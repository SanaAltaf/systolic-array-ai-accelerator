// sim/tb_padded_driver.cpp - Test driver with automatic padding support
// Demonstrates variable-size matrix multiplication on fixed 4×4 hardware

#include "Vtb_array_4x4.h"
#include "verilated.h"
#include "verilated_vcd_c.h"
#include "padding_utils.h"
#include <iostream>
#include <iomanip>

// Maximum matrix size we support
#define MAX_SIZE 8
#define HW_SIZE 4  // Hardware is 4×4

// ============================================================================
// HARDWARE INTERFACE FUNCTIONS
// ============================================================================

// Clock tick
inline void tick(Vtb_array_4x4* dut, VerilatedVcdC* tfp, vluint64_t& sim_time) {
    dut->clk = 0; dut->eval(); tfp->dump(sim_time++);
    dut->clk = 1; dut->eval(); tfp->dump(sim_time++);
}

/**
 * Run matrix multiplication on 4×4 hardware
 * Input matrices must be exactly 4×4 (use padding if needed)
 * 
 * @param dut      Device under test
 * @param tfp      Trace file
 * @param sim_time Simulation time
 * @param A        4×4 input matrix A
 * @param B        4×4 input matrix B
 * @param C        4×4 output matrix C
 */
void run_4x4_matmul(Vtb_array_4x4* dut, VerilatedVcdC* tfp, vluint64_t& sim_time,
                    const int16_t A[HW_SIZE][HW_SIZE], 
                    const int16_t B[HW_SIZE][HW_SIZE],
                    int32_t C[HW_SIZE][HW_SIZE]) {
    
    // Reset
    dut->rst = 1;
    for (int i = 0; i < 4; i++) tick(dut, tfp, sim_time);
    dut->rst = 0;
    tick(dut, tfp, sim_time);
    
    // Clear accumulators
    dut->clear_acc = 1;
    tick(dut, tfp, sim_time);
    dut->clear_acc = 0;
    tick(dut, tfp, sim_time);
    
    // Enable valid signal
    dut->valid_in = 1;
    
    // ========================================================================
    // DATA FEEDING PATTERN FOR 4×4
    // ========================================================================
    // This follows the same pattern as tb_4x4_driver.cpp
    // We feed data with proper skewing for systolic flow
    
    // Feed all elements with diagonal wavefront pattern
    for (int cycle = 0; cycle < 10; cycle++) {
        // For each input row/column
        for (int i = 0; i < HW_SIZE; i++) {
            // Calculate which A and B elements to feed
            int a_row = i;
            int a_col = cycle - i;
            int b_row = cycle - i;
            int b_col = i;
            
            // Feed A if valid indices
            if (a_col >= 0 && a_col < HW_SIZE && a_row < HW_SIZE) {
                dut->a_in[i] = A[a_row][a_col];
            } else {
                dut->a_in[i] = 0;
            }
            
            // Feed B if valid indices
            if (b_row >= 0 && b_row < HW_SIZE && b_col < HW_SIZE) {
                dut->b_in[i] = B[b_row][b_col];
            } else {
                dut->b_in[i] = 0;
            }
        }
        
        tick(dut, tfp, sim_time);
    }
    
    // Flush pipeline (feed zeros)
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < HW_SIZE; j++) {
            dut->a_in[j] = 0;
            dut->b_in[j] = 0;
        }
        tick(dut, tfp, sim_time);
    }
    
    dut->valid_in = 0;
    
    // Read results from hardware
    for (int i = 0; i < HW_SIZE; i++) {
        for (int j = 0; j < HW_SIZE; j++) {
            C[i][j] = dut->c_out[i][j];
        }
    }
}

// ============================================================================
// VARIABLE-SIZE MATRIX MULTIPLICATION (with automatic padding)
// ============================================================================

/**
 * Multiply two matrices of arbitrary size using 4×4 hardware
 * Automatically handles padding if needed
 * 
 * @param A         Input matrix A (size × size)
 * @param B         Input matrix B (size × size)
 * @param C         Output matrix C (size × size)
 * @param size      Original matrix dimension (1, 2, 3, or 4)
 * @param dut       Hardware device
 * @param tfp       Trace file
 * @param sim_time  Simulation time
 * @param verbose   Print intermediate steps if true
 */
void variable_size_matmul(const int16_t A[][MAX_SIZE], 
                          const int16_t B[][MAX_SIZE],
                          int32_t C[][MAX_SIZE], 
                          int size,
                          Vtb_array_4x4* dut, 
                          VerilatedVcdC* tfp, 
                          vluint64_t& sim_time,
                          bool verbose = false) {
    
    // Calculate padded size (round up to 4)
    int padded_size = get_padded_size(size, HW_SIZE);
    
    if (verbose) {
        std::cout << "  Original size: " << size << "×" << size << std::endl;
        std::cout << "  Padded size:   " << padded_size << "×" << padded_size;
        if (padded_size == size) {
            std::cout << " (no padding needed)";
        }
        std::cout << "\n" << std::endl;
    }
    
    // ========================================================================
    // STEP 1: PAD INPUT MATRICES
    // ========================================================================
    
    int16_t A_padded[MAX_SIZE][MAX_SIZE];
    int16_t B_padded[MAX_SIZE][MAX_SIZE];
    
    pad_matrix<int16_t, MAX_SIZE>(A, A_padded, size, padded_size);
    pad_matrix<int16_t, MAX_SIZE>(B, B_padded, size, padded_size);
    
    if (verbose && size != padded_size) {
        std::cout << "  Padded A:" << std::endl;
        print_matrix<int16_t, MAX_SIZE>("", A_padded, padded_size, padded_size);
        std::cout << std::endl;
        
        std::cout << "  Padded B:" << std::endl;
        print_matrix<int16_t, MAX_SIZE>("", B_padded, padded_size, padded_size);
        std::cout << std::endl;
    }
    
    // ========================================================================
    // STEP 2: RUN ON HARDWARE (always 4×4)
    // ========================================================================
    
    int32_t C_padded[MAX_SIZE][MAX_SIZE];
    
    if (verbose) {
        std::cout << "  Running on 4×4 hardware..." << std::endl;
    }
    
    // Cast to 4×4 for hardware (safe since we padded to 4×4)
    int16_t A_hw[HW_SIZE][HW_SIZE];
    int16_t B_hw[HW_SIZE][HW_SIZE];
    int32_t C_hw[HW_SIZE][HW_SIZE];
    
    for (int i = 0; i < HW_SIZE; i++) {
        for (int j = 0; j < HW_SIZE; j++) {
            A_hw[i][j] = A_padded[i][j];
            B_hw[i][j] = B_padded[i][j];
        }
    }
    
    run_4x4_matmul(dut, tfp, sim_time, A_hw, B_hw, C_hw);
    
    // Copy back to padded array
    for (int i = 0; i < HW_SIZE; i++) {
        for (int j = 0; j < HW_SIZE; j++) {
            C_padded[i][j] = C_hw[i][j];
        }
    }
    
    if (verbose && size != padded_size) {
        std::cout << "  Hardware result (4×4):" << std::endl;
        print_matrix<int32_t, MAX_SIZE>("", C_padded, padded_size, padded_size);
        std::cout << std::endl;
    }
    
    // ========================================================================
    // STEP 3: EXTRACT ORIGINAL SIZE RESULT
    // ========================================================================
    
    extract_matrix<int32_t, MAX_SIZE>(C_padded, C, size, padded_size);
    
    if (verbose) {
        std::cout << "  Extracted result (" << size << "×" << size << "):" << std::endl;
        print_matrix<int32_t, MAX_SIZE>("", C, size, size);
        std::cout << std::endl;
    }
}

// ============================================================================
// TEST CASES
// ============================================================================

// Test 1: 1×1 matrix (extreme case)
const int16_t A1[MAX_SIZE][MAX_SIZE] = {{5}};
const int16_t B1[MAX_SIZE][MAX_SIZE] = {{7}};
const int32_t C1_expected[MAX_SIZE][MAX_SIZE] = {{35}};  // 5 × 7 = 35

// Test 2: 2×2 matrix
const int16_t A2[MAX_SIZE][MAX_SIZE] = {
    {1, 2},
    {3, 4}
};
const int16_t B2[MAX_SIZE][MAX_SIZE] = {
    {5, 6},
    {7, 8}
};
const int32_t C2_expected[MAX_SIZE][MAX_SIZE] = {
    {19, 22},   // [1×5+2×7, 1×6+2×8]
    {43, 50}    // [3×5+4×7, 3×6+4×8]
};

// Test 3: 3×3 matrix (THE KEY TEST - odd size!)
const int16_t A3[MAX_SIZE][MAX_SIZE] = {
    {1, 2, 3},
    {4, 5, 6},
    {7, 8, 9}
};
const int16_t B3[MAX_SIZE][MAX_SIZE] = {
    {1, 0, 0},
    {0, 1, 0},
    {0, 0, 1}
};
const int32_t C3_expected[MAX_SIZE][MAX_SIZE] = {
    {1, 2, 3},    // A × I = A
    {4, 5, 6},
    {7, 8, 9}
};

// Test 4: 4×4 matrix (no padding needed)
const int16_t A4[MAX_SIZE][MAX_SIZE] = {
    {1, 0, 0, 0},
    {0, 1, 0, 0},
    {0, 0, 1, 0},
    {0, 0, 0, 1}
};
const int16_t B4[MAX_SIZE][MAX_SIZE] = {
    {2, 0, 0, 0},
    {0, 3, 0, 0},
    {0, 0, 4, 0},
    {0, 0, 0, 5}
};
const int32_t C4_expected[MAX_SIZE][MAX_SIZE] = {
    {2, 0, 0, 0},
    {0, 3, 0, 0},
    {0, 0, 4, 0},
    {0, 0, 0, 5}
};

// ============================================================================
// TEST RUNNER
// ============================================================================

bool run_test(Vtb_array_4x4* dut, VerilatedVcdC* tfp, vluint64_t& sim_time,
              const int16_t A[][MAX_SIZE], const int16_t B[][MAX_SIZE],
              const int32_t C_expected[][MAX_SIZE], int size, 
              const char* test_name) {
    
    std::cout << "\n╔════════════════════════════════════════╗" << std::endl;
    std::cout << "║  " << std::left << std::setw(38) << test_name << "║" << std::endl;
    std::cout << "╚════════════════════════════════════════╝\n" << std::endl;
    
    // Show input matrices
    print_matrix<int16_t, MAX_SIZE>("Input A", A, size, size);
    std::cout << std::endl;
    print_matrix<int16_t, MAX_SIZE>("Input B", B, size, size);
    std::cout << std::endl;
    
    // Compute using hardware with automatic padding
    int32_t C_actual[MAX_SIZE][MAX_SIZE];
    variable_size_matmul(A, B, C_actual, size, dut, tfp, sim_time, true);
    
    // Also compute reference result for verification
    int32_t C_reference[MAX_SIZE][MAX_SIZE];
    matmul_reference<int16_t, int32_t, MAX_SIZE>(A, B, C_reference, size);
    
    // Verify
    std::cout << "========================================" << std::endl;
    std::cout << "  VERIFICATION" << std::endl;
    std::cout << "========================================\n" << std::endl;
    
    print_matrix<int32_t, MAX_SIZE>("Expected", C_expected, size, size);
    std::cout << std::endl;
    print_matrix<int32_t, MAX_SIZE>("Actual (HW)", C_actual, size, size);
    std::cout << std::endl;
    print_matrix<int32_t, MAX_SIZE>("Reference (SW)", C_reference, size, size);
    std::cout << std::endl;
    
    bool hw_correct = matrices_equal<int32_t, MAX_SIZE>(C_expected, C_actual, size);
    bool ref_correct = matrices_equal<int32_t, MAX_SIZE>(C_expected, C_reference, size);
    
    if (hw_correct && ref_correct) {
        std::cout << "✓ PASS: Hardware and reference both match expected!" << std::endl;
    } else if (hw_correct) {
        std::cout << "✓ PASS: Hardware matches (reference differs)" << std::endl;
    } else {
        std::cout << "✗ FAIL: Hardware does not match expected" << std::endl;
        print_differences<int32_t, MAX_SIZE>(C_expected, C_actual, size);
    }
    
    return hw_correct;
}

// ============================================================================
// MAIN
// ============================================================================

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);
    Verilated::traceEverOn(true);
    
    Vtb_array_4x4* dut = new Vtb_array_4x4;
    VerilatedVcdC* tfp = new VerilatedVcdC;
    dut->trace(tfp, 99);
    tfp->open("../waves/padded.vcd");
    
    vluint64_t sim_time = 0;
    
    // Initialize
    dut->clk = 0; dut->rst = 1; dut->clear_acc = 0; dut->valid_in = 0;
    for (int i = 0; i < HW_SIZE; i++) {
        dut->a_in[i] = 0;
        dut->b_in[i] = 0;
    }
    
    std::cout << "\n╔════════════════════════════════════════╗" << std::endl;
    std::cout << "║  PADDED MATRIX MULTIPLICATION TESTS   ║" << std::endl;
    std::cout << "║  Variable sizes on 4×4 hardware       ║" << std::endl;
    std::cout << "╚════════════════════════════════════════╝" << std::endl;
    
    // Run all tests
    bool test1 = run_test(dut, tfp, sim_time, A1, B1, C1_expected, 1, 
                          "Test 1: 1×1 Matrix");
    bool test2 = run_test(dut, tfp, sim_time, A2, B2, C2_expected, 2, 
                          "Test 2: 2×2 Matrix");
    bool test3 = run_test(dut, tfp, sim_time, A3, B3, C3_expected, 3, 
                          "Test 3: 3×3 Matrix (ODD SIZE!)");
    bool test4 = run_test(dut, tfp, sim_time, A4, B4, C4_expected, 4, 
                          "Test 4: 4×4 Matrix (No Padding)");
    
    // Summary
    std::cout << "\n╔════════════════════════════════════════╗" << std::endl;
    std::cout << "║  FINAL SUMMARY                         ║" << std::endl;
    std::cout << "╚════════════════════════════════════════╝\n" << std::endl;
    
    std::cout << "Test 1 (1×1):  " << (test1 ? "✓ PASS" : "✗ FAIL") << std::endl;
    std::cout << "Test 2 (2×2):  " << (test2 ? "✓ PASS" : "✗ FAIL") << std::endl;
    std::cout << "Test 3 (3×3):  " << (test3 ? "✓ PASS" : "✗ FAIL") << " ← ODD SIZE!" << std::endl;
    std::cout << "Test 4 (4×4):  " << (test4 ? "✓ PASS" : "✗ FAIL") << std::endl;
    
    bool all_pass = test1 && test2 && test3 && test4;
    
    std::cout << "\n";
    if (all_pass) {
        std::cout << "🎉 All tests passed!" << std::endl;
        std::cout << "   Your 4×4 hardware now handles ANY size ≤ 4!" << std::endl;
    } else {
        std::cout << "⚠️  Some tests failed." << std::endl;
    }
    
    // Cleanup
    dut->final();
    tfp->close();
    delete tfp;
    delete dut;
    
    std::cout << "\nWaveform: ../waves/padded.vcd" << std::endl;
    std::cout << "View with: make wave-padded\n" << std::endl;
    
    return all_pass ? 0 : 1;
}