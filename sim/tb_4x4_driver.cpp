// sim/tb_4x4_driver.cpp - Test driver for 4×4 Systolic Array
// This testbench verifies 4×4 matrix multiplication in hardware

#include "Vtb_array_4x4.h"
#include "verilated.h"
#include "verilated_vcd_c.h"
#include <iostream>
#include <iomanip>

// ============================================================================
// TEST MATRICES (4×4)
// ============================================================================

// Test Case 1: Simple Identity Matrix (A × I = A)
const int16_t A_test1[4][4] = {
    {1,  2,  3,  4},
    {5,  6,  7,  8},
    {9,  10, 11, 12},
    {13, 14, 15, 16}
};

const int16_t B_test1[4][4] = {
    {1, 0, 0, 0},
    {0, 1, 0, 0},
    {0, 0, 1, 0},
    {0, 0, 0, 1}
};

// Expected: Same as A (since B is identity)
const int32_t C_expected1[4][4] = {
    {1,  2,  3,  4},
    {5,  6,  7,  8},
    {9,  10, 11, 12},
    {13, 14, 15, 16}
};

// Test Case 2: Small Values (easy to verify manually)
const int16_t A_test2[4][4] = {
    {1, 0, 0, 0},
    {0, 1, 0, 0},
    {0, 0, 1, 0},
    {0, 0, 0, 1}
};

const int16_t B_test2[4][4] = {
    {2, 0, 0, 0},
    {0, 3, 0, 0},
    {0, 0, 4, 0},
    {0, 0, 0, 5}
};

// Expected: Diagonal multiplication
const int32_t C_expected2[4][4] = {
    {2, 0, 0, 0},
    {0, 3, 0, 0},
    {0, 0, 4, 0},
    {0, 0, 0, 5}
};

// ============================================================================
// HELPER FUNCTIONS
// ============================================================================

// Clock tick (low → high → low)
inline void tick(Vtb_array_4x4* dut, VerilatedVcdC* tfp, vluint64_t& sim_time) {
    dut->clk = 0;
    dut->eval();
    tfp->dump(sim_time++);
    
    dut->clk = 1;
    dut->eval();
    tfp->dump(sim_time++);
}

// Print 4×4 matrix
void print_matrix(const char* name, int32_t mat[4][4]) {
    std::cout << name << ":" << std::endl;
    for (int i = 0; i < 4; i++) {
        std::cout << "  [";
        for (int j = 0; j < 4; j++) {
            std::cout << std::setw(4) << mat[i][j];
            if (j < 3) std::cout << ",";
        }
        std::cout << "]" << std::endl;
    }
}

// Print current state of array accumulators
void print_array_state(Vtb_array_4x4* dut, const char* label) {
    std::cout << label << std::endl;
    for (int i = 0; i < 4; i++) {
        std::cout << "  [";
        for (int j = 0; j < 4; j++) {
            std::cout << std::setw(4) << (int32_t)dut->c_out[i][j];
            if (j < 3) std::cout << ",";
        }
        std::cout << "]" << std::endl;
    }
}

// ============================================================================
// CORE TEST FUNCTION
// ============================================================================

bool run_test(Vtb_array_4x4* dut, VerilatedVcdC* tfp, vluint64_t& sim_time,
              const int16_t A[4][4], const int16_t B[4][4], 
              const int32_t C_expected[4][4], const char* test_name) {
    
    std::cout << "\n========================================" << std::endl;
    std::cout << "  " << test_name << std::endl;
    std::cout << "========================================\n" << std::endl;
    
    // Reset
    std::cout << "Resetting array..." << std::endl;
    dut->rst = 1;
    for (int i = 0; i < 4; i++) tick(dut, tfp, sim_time);
    dut->rst = 0;
    tick(dut, tfp, sim_time);
    
    // Clear accumulators
    std::cout << "Clearing accumulators..." << std::endl;
    dut->clear_acc = 1;
    tick(dut, tfp, sim_time);
    dut->clear_acc = 0;
    tick(dut, tfp, sim_time);
    
    std::cout << "\nFeeding data to 4×4 array...\n" << std::endl;
    
    // Enable valid signal (keep high throughout)
    dut->valid_in = 1;
    
    // ========================================================================
    // DATA FEEDING PATTERN FOR 4×4 ARRAY
    // ========================================================================
    
    // For a 4×4 array, we need to feed data with proper skewing.
    // Each column of B needs to be fed for SIZE cycles (4 cycles)
    // This is similar to the 2×2 case but scaled up.
    
    // Simplified feeding pattern:
    // We'll feed row by row with B columns held steady
    
    // Cycle 0: Feed first row of A and all columns of B
    std::cout << "Cycle 0:" << std::endl;
    dut->a_in[0] = A[0][0]; dut->a_in[1] = 0; dut->a_in[2] = 0; dut->a_in[3] = 0;
    dut->b_in[0] = B[0][0]; dut->b_in[1] = B[0][1]; 
    dut->b_in[2] = B[0][2]; dut->b_in[3] = B[0][3];
    tick(dut, tfp, sim_time);
    print_array_state(dut, "  State:");
    
    // Cycle 1: Continue feeding with delays
    std::cout << "\nCycle 1:" << std::endl;
    dut->a_in[0] = A[0][1]; dut->a_in[1] = A[1][0]; 
    dut->a_in[2] = 0; dut->a_in[3] = 0;
    dut->b_in[0] = B[1][0]; dut->b_in[1] = B[0][1]; 
    dut->b_in[2] = B[0][2]; dut->b_in[3] = B[0][3];
    tick(dut, tfp, sim_time);
    print_array_state(dut, "  State:");
    
    // Cycle 2
    std::cout << "\nCycle 2:" << std::endl;
    dut->a_in[0] = A[0][2]; dut->a_in[1] = A[1][1]; 
    dut->a_in[2] = A[2][0]; dut->a_in[3] = 0;
    dut->b_in[0] = B[2][0]; dut->b_in[1] = B[1][1]; 
    dut->b_in[2] = B[0][2]; dut->b_in[3] = B[0][3];
    tick(dut, tfp, sim_time);
    print_array_state(dut, "  State:");
    
    // Cycle 3
    std::cout << "\nCycle 3:" << std::endl;
    dut->a_in[0] = A[0][3]; dut->a_in[1] = A[1][2]; 
    dut->a_in[2] = A[2][1]; dut->a_in[3] = A[3][0];
    dut->b_in[0] = B[3][0]; dut->b_in[1] = B[2][1]; 
    dut->b_in[2] = B[1][2]; dut->b_in[3] = B[0][3];
    tick(dut, tfp, sim_time);
    print_array_state(dut, "  State:");
    
    // Continue feeding remaining elements
    for (int cycle = 4; cycle < 10; cycle++) {
        std::cout << "\nCycle " << cycle << ":" << std::endl;
        
        // Feed remaining elements with proper delays
        // (This is simplified - in practice you'd calculate indices)
        for (int i = 0; i < 4; i++) {
            int a_row = i;
            int a_col = cycle - i;
            if (a_col >= 0 && a_col < 4 && a_row < 4) {
                dut->a_in[i] = A[a_row][a_col];
            } else {
                dut->a_in[i] = 0;
            }
            
            int b_row = cycle - i;
            int b_col = i;
            if (b_row >= 0 && b_row < 4 && b_col < 4) {
                dut->b_in[i] = B[b_row][b_col];
            } else {
                dut->b_in[i] = 0;
            }
        }
        
        tick(dut, tfp, sim_time);
        print_array_state(dut, "  State:");
    }
    
    // Feed zeros and let computation finish
    std::cout << "\nFlushing pipeline..." << std::endl;
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 4; j++) {
            dut->a_in[j] = 0;
            dut->b_in[j] = 0;
        }
        tick(dut, tfp, sim_time);
    }
    
    dut->valid_in = 0;
    
    // ========================================================================
    // VERIFICATION
    // ========================================================================
    
    std::cout << "\n========================================" << std::endl;
    std::cout << "  VERIFICATION" << std::endl;
    std::cout << "========================================\n" << std::endl;
    
    // Read results
    int32_t C_actual[4][4];
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            C_actual[i][j] = dut->c_out[i][j];
        }
    }
    
    // Print matrices
    print_matrix("Expected", (int32_t(*)[4])C_expected);
    std::cout << std::endl;
    print_matrix("Actual", C_actual);
    
    // Check correctness
    bool all_correct = true;
    int errors = 0;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            if (C_actual[i][j] != C_expected[i][j]) {
                if (errors == 0) std::cout << "\nMismatches:" << std::endl;
                std::cout << "  C[" << i << "][" << j << "]: expected " 
                          << C_expected[i][j] << ", got " << C_actual[i][j] 
                          << std::endl;
                all_correct = false;
                errors++;
            }
        }
    }
    
    std::cout << "\n========================================" << std::endl;
    if (all_correct) {
        std::cout << "  ✓✓✓ TEST PASSED! ✓✓✓" << std::endl;
    } else {
        std::cout << "  ✗✗✗ TEST FAILED ✗✗✗" << std::endl;
        std::cout << "  Errors: " << errors << " / 16" << std::endl;
    }
    std::cout << "========================================\n" << std::endl;
    
    return all_correct;
}

// ============================================================================
// MAIN
// ============================================================================

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);
    Verilated::traceEverOn(true);
    
    // Create DUT
    Vtb_array_4x4* dut = new Vtb_array_4x4;
    
    // Create trace
    VerilatedVcdC* tfp = new VerilatedVcdC;
    dut->trace(tfp, 99);
    tfp->open("../waves/array_4x4.vcd");
    
    vluint64_t sim_time = 0;
    
    // Initialize
    dut->clk = 0;
    dut->rst = 1;
    dut->clear_acc = 0;
    dut->valid_in = 0;
    for (int i = 0; i < 4; i++) {
        dut->a_in[i] = 0;
        dut->b_in[i] = 0;
    }
    
    std::cout << "\n╔════════════════════════════════════════╗" << std::endl;
    std::cout << "║   4×4 SYSTOLIC ARRAY TESTBENCH        ║" << std::endl;
    std::cout << "╚════════════════════════════════════════╝\n" << std::endl;
    
    // Run tests
    bool test1_pass = run_test(dut, tfp, sim_time, A_test1, B_test1, 
                                C_expected1, "Test 1: Identity Matrix");
    
    bool test2_pass = run_test(dut, tfp, sim_time, A_test2, B_test2, 
                                C_expected2, "Test 2: Diagonal Matrices");
    
    // Final summary
    std::cout << "\n╔════════════════════════════════════════╗" << std::endl;
    std::cout << "║         FINAL RESULTS                  ║" << std::endl;
    std::cout << "╚════════════════════════════════════════╝\n" << std::endl;
    std::cout << "Test 1 (Identity):  " << (test1_pass ? "✓ PASS" : "✗ FAIL") << std::endl;
    std::cout << "Test 2 (Diagonal):  " << (test2_pass ? "✓ PASS" : "✗ FAIL") << std::endl;
    
    bool all_pass = test1_pass && test2_pass;
    
    if (all_pass) {
        std::cout << "\n🎉 All tests passed! 4×4 array works!\n" << std::endl;
    } else {
        std::cout << "\n⚠️  Some tests failed. Check output above.\n" << std::endl;
    }
    
    // Cleanup
    dut->final();
    tfp->close();
    delete tfp;
    delete dut;
    
    std::cout << "Waveform saved to: ../waves/array_4x4.vcd" << std::endl;
    std::cout << "View with: make wave-4x4\n" << std::endl;
    
    return all_pass ? 0 : 1;
}
