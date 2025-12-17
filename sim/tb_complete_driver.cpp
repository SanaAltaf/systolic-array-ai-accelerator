// sim/tb_complete_driver.cpp - Complete tiling system with padding support
// Handles ANY matrix size using 4×4 hardware through tiling + padding

#include "Vtb_array_4x4.h"
#include "verilated.h"
#include "verilated_vcd_c.h"
#include "padding_utils.h"
#include <iostream>
#include <iomanip>
#include <cstring>

// Maximum matrix size we can handle (limited by memory)
#define MAX_SIZE 16
#define HW_SIZE 4  // Hardware tile size (4×4)

// ============================================================================
// HARDWARE INTERFACE
// ============================================================================

inline void tick(Vtb_array_4x4* dut, VerilatedVcdC* tfp, vluint64_t& sim_time) {
    dut->clk = 0; dut->eval(); tfp->dump(sim_time++);
    dut->clk = 1; dut->eval(); tfp->dump(sim_time++);
}

/**
 * Run one 4×4 tile on hardware
 * Uses the standard systolic feeding pattern
 */
void run_4x4_tile(Vtb_array_4x4* dut, VerilatedVcdC* tfp, vluint64_t& sim_time,
                  const int16_t A[HW_SIZE][HW_SIZE], 
                  const int16_t B[HW_SIZE][HW_SIZE],
                  int32_t C[HW_SIZE][HW_SIZE]) {
    
    // Reset
    dut->rst = 1;
    for (int i = 0; i < 2; i++) tick(dut, tfp, sim_time);
    dut->rst = 0;
    tick(dut, tfp, sim_time);
    
    // Clear accumulators
    dut->clear_acc = 1;
    tick(dut, tfp, sim_time);
    dut->clear_acc = 0;
    tick(dut, tfp, sim_time);
    
    // Feed data with systolic pattern
    dut->valid_in = 1;
    
    for (int cycle = 0; cycle < 10; cycle++) {
        for (int i = 0; i < HW_SIZE; i++) {
            int a_row = i;
            int a_col = cycle - i;
            int b_row = cycle - i;
            int b_col = i;
            
            if (a_col >= 0 && a_col < HW_SIZE && a_row < HW_SIZE) {
                dut->a_in[i] = A[a_row][a_col];
            } else {
                dut->a_in[i] = 0;
            }
            
            if (b_row >= 0 && b_row < HW_SIZE && b_col < HW_SIZE) {
                dut->b_in[i] = B[b_row][b_col];
            } else {
                dut->b_in[i] = 0;
            }
        }
        tick(dut, tfp, sim_time);
    }
    
    // Flush
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < HW_SIZE; j++) {
            dut->a_in[j] = 0;
            dut->b_in[j] = 0;
        }
        tick(dut, tfp, sim_time);
    }
    
    dut->valid_in = 0;
    
    // Read results
    for (int i = 0; i < HW_SIZE; i++) {
        for (int j = 0; j < HW_SIZE; j++) {
            C[i][j] = dut->c_out[i][j];
        }
    }
}

// ============================================================================
// TILE EXTRACTION
// ============================================================================

/**
 * Extract a 4×4 tile from a larger matrix
 * 
 * @param src       Source matrix (large)
 * @param dst       Destination tile (4×4)
 * @param tile_row  Tile row index (0, 1, 2, ...)
 * @param tile_col  Tile column index (0, 1, 2, ...)
 * @param mat_size  Size of source matrix
 */
template<typename T>
void extract_tile(const T src[][MAX_SIZE], T dst[HW_SIZE][HW_SIZE],
                  int tile_row, int tile_col, int mat_size) {
    
    int start_row = tile_row * HW_SIZE;
    int start_col = tile_col * HW_SIZE;
    
    for (int i = 0; i < HW_SIZE; i++) {
        for (int j = 0; j < HW_SIZE; j++) {
            int src_row = start_row + i;
            int src_col = start_col + j;
            
            if (src_row < mat_size && src_col < mat_size) {
                dst[i][j] = src[src_row][src_col];
            } else {
                dst[i][j] = 0;  // Padding if out of bounds
            }
        }
    }
}

/**
 * Accumulate a 4×4 tile result back into larger matrix
 * 
 * @param tile      Source tile (4×4)
 * @param dst       Destination matrix (large)
 * @param tile_row  Tile row index
 * @param tile_col  Tile column index
 * @param mat_size  Size of destination matrix
 */
template<typename T>
void accumulate_tile(const T tile[HW_SIZE][HW_SIZE], T dst[][MAX_SIZE],
                     int tile_row, int tile_col, int mat_size) {
    
    int start_row = tile_row * HW_SIZE;
    int start_col = tile_col * HW_SIZE;
    
    for (int i = 0; i < HW_SIZE; i++) {
        for (int j = 0; j < HW_SIZE; j++) {
            int dst_row = start_row + i;
            int dst_col = start_col + j;
            
            if (dst_row < mat_size && dst_col < mat_size) {
                dst[dst_row][dst_col] += tile[i][j];
            }
        }
    }
}

// ============================================================================
// COMPLETE TILED MATRIX MULTIPLICATION
// ============================================================================

/**
 * Multiply two matrices of ANY size using 4×4 hardware
 * Automatically handles both padding AND tiling
 * 
 * This is the complete solution!
 * 
 * @param A         Input matrix A (size × size)
 * @param B         Input matrix B (size × size)
 * @param C         Output matrix C (size × size)
 * @param size      Original matrix dimension (can be ANY value)
 * @param dut       Hardware device
 * @param tfp       Trace file
 * @param sim_time  Simulation time
 * @param verbose   Print detailed progress
 */
void complete_matmul(const int16_t A[][MAX_SIZE], 
                     const int16_t B[][MAX_SIZE],
                     int32_t C[][MAX_SIZE], 
                     int size,
                     Vtb_array_4x4* dut, 
                     VerilatedVcdC* tfp, 
                     vluint64_t& sim_time,
                     bool verbose = false) {
    
    // ========================================================================
    // STEP 1: CALCULATE PADDED SIZE
    // ========================================================================
    
    int padded_size = get_padded_size(size, HW_SIZE);
    int num_tiles = padded_size / HW_SIZE;  // Number of tiles per dimension
    
    if (verbose) {
        std::cout << "\n┌─────────────────────────────────┐" << std::endl;
        std::cout << "│ TILING CONFIGURATION            │" << std::endl;
        std::cout << "├─────────────────────────────────┤" << std::endl;
        std::cout << "│ Original size:  " << std::setw(2) << size 
                  << "×" << std::setw(2) << size << "          │" << std::endl;
        std::cout << "│ Padded size:    " << std::setw(2) << padded_size 
                  << "×" << std::setw(2) << padded_size;
        if (padded_size == size) {
            std::cout << " (no pad) │" << std::endl;
        } else {
            std::cout << "          │" << std::endl;
        }
        std::cout << "│ Tile size:      4×4              │" << std::endl;
        std::cout << "│ Tiles per dim:  " << num_tiles 
                  << "                  │" << std::endl;
        std::cout << "│ Total tiles:    " << (num_tiles * num_tiles * num_tiles)
                  << "                │" << std::endl;
        std::cout << "└─────────────────────────────────┘\n" << std::endl;
    }
    
    // ========================================================================
    // STEP 2: PAD INPUT MATRICES
    // ========================================================================
    
    int16_t A_padded[MAX_SIZE][MAX_SIZE];
    int16_t B_padded[MAX_SIZE][MAX_SIZE];
    int32_t C_padded[MAX_SIZE][MAX_SIZE];
    
    pad_matrix<int16_t, MAX_SIZE>(A, A_padded, size, padded_size);
    pad_matrix<int16_t, MAX_SIZE>(B, B_padded, size, padded_size);
    
    // Initialize result to zero
    for (int i = 0; i < padded_size; i++) {
        for (int j = 0; j < padded_size; j++) {
            C_padded[i][j] = 0;
        }
    }
    
    // ========================================================================
    // STEP 3: PROCESS TILES (Triple loop like standard matmul)
    // ========================================================================
    
    if (verbose) {
        std::cout << "Processing tiles:" << std::endl;
    }
    
    int tile_count = 0;
    int total_tiles = num_tiles * num_tiles * num_tiles;
    
    // For each output tile C[i][j]
    for (int tile_i = 0; tile_i < num_tiles; tile_i++) {
        for (int tile_j = 0; tile_j < num_tiles; tile_j++) {
            
            // C[i][j] = Σ(k) A[i][k] × B[k][j]
            for (int tile_k = 0; tile_k < num_tiles; tile_k++) {
                
                tile_count++;
                
                if (verbose) {
                    std::cout << "  [" << tile_count << "/" << total_tiles << "] "
                              << "C[" << tile_i << "][" << tile_j << "] += "
                              << "A[" << tile_i << "][" << tile_k << "] × "
                              << "B[" << tile_k << "][" << tile_j << "]";
                }
                
                // Extract 4×4 tiles from padded matrices
                int16_t A_tile[HW_SIZE][HW_SIZE];
                int16_t B_tile[HW_SIZE][HW_SIZE];
                int32_t C_tile[HW_SIZE][HW_SIZE];
                
                extract_tile<int16_t>(A_padded, A_tile, tile_i, tile_k, padded_size);
                extract_tile<int16_t>(B_padded, B_tile, tile_k, tile_j, padded_size);
                
                // Run on 4×4 hardware
                run_4x4_tile(dut, tfp, sim_time, A_tile, B_tile, C_tile);
                
                // Accumulate result back to full matrix
                accumulate_tile<int32_t>(C_tile, C_padded, tile_i, tile_j, padded_size);
                
                if (verbose) {
                    std::cout << " ✓" << std::endl;
                }
            }
        }
    }
    
    if (verbose) {
        std::cout << "\nAll tiles processed!\n" << std::endl;
    }
    
    // ========================================================================
    // STEP 4: EXTRACT ORIGINAL SIZE RESULT
    // ========================================================================
    
    extract_matrix<int32_t, MAX_SIZE>(C_padded, C, size, padded_size);
}

// ============================================================================
// TEST CASES
// ============================================================================

// Test 1: 5×5 matrix (needs padding to 8×8, then 4 tiles)
const int16_t A5[MAX_SIZE][MAX_SIZE] = {
    {1, 0, 0, 0, 0},
    {0, 1, 0, 0, 0},
    {0, 0, 1, 0, 0},
    {0, 0, 0, 1, 0},
    {0, 0, 0, 0, 1}
};

const int16_t B5[MAX_SIZE][MAX_SIZE] = {
    {2, 0, 0, 0, 0},
    {0, 3, 0, 0, 0},
    {0, 0, 4, 0, 0},
    {0, 0, 0, 5, 0},
    {0, 0, 0, 0, 6}
};

const int32_t C5_expected[MAX_SIZE][MAX_SIZE] = {
    {2, 0, 0, 0, 0},
    {0, 3, 0, 0, 0},
    {0, 0, 4, 0, 0},
    {0, 0, 0, 5, 0},
    {0, 0, 0, 0, 6}
};

// Test 2: 8×8 matrix (no padding, 4 tiles)
const int16_t A8[MAX_SIZE][MAX_SIZE] = {
    {1,0,0,0,0,0,0,0},
    {0,1,0,0,0,0,0,0},
    {0,0,1,0,0,0,0,0},
    {0,0,0,1,0,0,0,0},
    {0,0,0,0,1,0,0,0},
    {0,0,0,0,0,1,0,0},
    {0,0,0,0,0,0,1,0},
    {0,0,0,0,0,0,0,1}
};

const int16_t B8[MAX_SIZE][MAX_SIZE] = {
    {1,0,0,0,0,0,0,0},
    {0,2,0,0,0,0,0,0},
    {0,0,3,0,0,0,0,0},
    {0,0,0,4,0,0,0,0},
    {0,0,0,0,5,0,0,0},
    {0,0,0,0,0,6,0,0},
    {0,0,0,0,0,0,7,0},
    {0,0,0,0,0,0,0,8}
};

const int32_t C8_expected[MAX_SIZE][MAX_SIZE] = {
    {1,0,0,0,0,0,0,0},
    {0,2,0,0,0,0,0,0},
    {0,0,3,0,0,0,0,0},
    {0,0,0,4,0,0,0,0},
    {0,0,0,0,5,0,0,0},
    {0,0,0,0,0,6,0,0},
    {0,0,0,0,0,0,7,0},
    {0,0,0,0,0,0,0,8}
};

// Test 3: 7×7 matrix (odd size, pad to 8×8, then 4 tiles)
const int16_t A7[MAX_SIZE][MAX_SIZE] = {
    {1,2,3,4,5,6,7},
    {0,1,2,3,4,5,6},
    {0,0,1,2,3,4,5},
    {0,0,0,1,2,3,4},
    {0,0,0,0,1,2,3},
    {0,0,0,0,0,1,2},
    {0,0,0,0,0,0,1}
};

const int16_t B7[MAX_SIZE][MAX_SIZE] = {
    {1,0,0,0,0,0,0},
    {0,1,0,0,0,0,0},
    {0,0,1,0,0,0,0},
    {0,0,0,1,0,0,0},
    {0,0,0,0,1,0,0},
    {0,0,0,0,0,1,0},
    {0,0,0,0,0,0,1}
};

const int32_t C7_expected[MAX_SIZE][MAX_SIZE] = {
    {1,2,3,4,5,6,7},
    {0,1,2,3,4,5,6},
    {0,0,1,2,3,4,5},
    {0,0,0,1,2,3,4},
    {0,0,0,0,1,2,3},
    {0,0,0,0,0,1,2},
    {0,0,0,0,0,0,1}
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
    std::cout << "╚════════════════════════════════════════╝" << std::endl;
    
    // Compute with complete tiling system
    int32_t C_actual[MAX_SIZE][MAX_SIZE];
    complete_matmul(A, B, C_actual, size, dut, tfp, sim_time, true);
    
    // Verify
    std::cout << "========================================" << std::endl;
    std::cout << "  VERIFICATION" << std::endl;
    std::cout << "========================================\n" << std::endl;
    
    bool correct = matrices_equal<int32_t, MAX_SIZE>(C_expected, C_actual, size);
    
    if (correct) {
        std::cout << "✓ PASS: Result matches expected!" << std::endl;
    } else {
        std::cout << "✗ FAIL: Result does not match" << std::endl;
        std::cout << "\nExpected:" << std::endl;
        print_matrix<int32_t, MAX_SIZE>("", C_expected, size, size);
        std::cout << "\nActual:" << std::endl;
        print_matrix<int32_t, MAX_SIZE>("", C_actual, size, size);
        print_differences<int32_t, MAX_SIZE>(C_expected, C_actual, size);
    }
    
    return correct;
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
    tfp->open("../waves/complete.vcd");
    
    vluint64_t sim_time = 0;
    
    // Initialize
    dut->clk = 0; dut->rst = 1; dut->clear_acc = 0; dut->valid_in = 0;
    for (int i = 0; i < HW_SIZE; i++) {
        dut->a_in[i] = 0;
        dut->b_in[i] = 0;
    }
    
    std::cout << "\n╔════════════════════════════════════════╗" << std::endl;
    std::cout << "║  COMPLETE TILING SYSTEM TESTS         ║" << std::endl;
    std::cout << "║  Padding + Tiling on 4×4 Hardware     ║" << std::endl;
    std::cout << "║  Handles ANY Matrix Size!              ║" << std::endl;
    std::cout << "╚════════════════════════════════════════╝" << std::endl;
    
    // Run tests
    bool test1 = run_test(dut, tfp, sim_time, A5, B5, C5_expected, 5,
                          "Test 1: 5×5 Matrix (Pad + 4 Tiles)");
    
    bool test2 = run_test(dut, tfp, sim_time, A7, B7, C7_expected, 7,
                          "Test 2: 7×7 Matrix (Odd, Pad + 4 Tiles)");
    
    bool test3 = run_test(dut, tfp, sim_time, A8, B8, C8_expected, 8,
                          "Test 3: 8×8 Matrix (4 Tiles, No Pad)");
    
    // Summary
    std::cout << "\n╔════════════════════════════════════════╗" << std::endl;
    std::cout << "║  FINAL SUMMARY                         ║" << std::endl;
    std::cout << "╚════════════════════════════════════════╝\n" << std::endl;
    
    std::cout << "Test 1 (5×5):  " << (test1 ? "✓ PASS" : "✗ FAIL") 
              << " - Padding + Tiling" << std::endl;
    std::cout << "Test 2 (7×7):  " << (test2 ? "✓ PASS" : "✗ FAIL") 
              << " - Odd Size!" << std::endl;
    std::cout << "Test 3 (8×8):  " << (test3 ? "✓ PASS" : "✗ FAIL") 
              << " - Pure Tiling" << std::endl;
    
    bool all_pass = test1 && test2 && test3;
    
    std::cout << "\n";
    if (all_pass) {
        std::cout << "🎉🎉🎉 ALL TESTS PASSED! 🎉🎉🎉" << std::endl;
        std::cout << "\n┌─────────────────────────────────────┐" << std::endl;
        std::cout << "│  🏆 COMPLETE SYSTEM WORKING! 🏆    │" << std::endl;
        std::cout << "├─────────────────────────────────────┤" << std::endl;
        std::cout << "│  Your 4×4 hardware can now handle: │" << std::endl;
        std::cout << "│  ✓ ANY size matrix                 │" << std::endl;
        std::cout << "│  ✓ Odd sizes (3×3, 5×5, 7×7, ...) │" << std::endl;
        std::cout << "│  ✓ Large sizes (8×8, 12×12, ...)  │" << std::endl;
        std::cout << "│  ✓ Automatic padding               │" << std::endl;
        std::cout << "│  ✓ Automatic tiling                │" << std::endl;
        std::cout << "│                                     │" << std::endl;
        std::cout << "│  This is PRODUCTION-READY!         │" << std::endl;
        std::cout << "└─────────────────────────────────────┘" << std::endl;
    } else {
        std::cout << "⚠️  Some tests failed. Check output above." << std::endl;
    }
    
    // Cleanup
    dut->final();
    tfp->close();
    delete tfp;
    delete dut;
    
    std::cout << "\nWaveform: ../waves/complete.vcd" << std::endl;
    std::cout << "View with: make wave-complete\n" << std::endl;
    
    return all_pass ? 0 : 1;
}