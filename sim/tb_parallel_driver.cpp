// sim/tb_parallel_driver.cpp - Test parallel matrix multiplier

#include "Vtb_parallel_simple.h"
#include "verilated.h"
#include <iostream>
#include <iomanip>

#define MAX_SIZE 4

// Test matrices
const int16_t A_test[MAX_SIZE][MAX_SIZE] = {
    {1, 2, 3, 4},
    {5, 6, 7, 8},
    {9, 10, 11, 12},
    {13, 14, 15, 16}
};

const int16_t B_test[MAX_SIZE][MAX_SIZE] = {
    {1, 0, 0, 0},
    {0, 1, 0, 0},
    {0, 0, 1, 0},
    {0, 0, 0, 1}
};

const int32_t C_expected[MAX_SIZE][MAX_SIZE] = {
    {1, 2, 3, 4},
    {5, 6, 7, 8},
    {9, 10, 11, 12},
    {13, 14, 15, 16}
};

void print_matrix(const char* name, const int32_t mat[MAX_SIZE][MAX_SIZE], int size) {
    std::cout << name << " (" << size << "×" << size << "):" << std::endl;
    for (int i = 0; i < size; i++) {
        std::cout << "  [";
        for (int j = 0; j < size; j++) {
            std::cout << std::setw(4) << mat[i][j];
            if (j < size-1) std::cout << ",";
        }
        std::cout << "]" << std::endl;
    }
}

bool verify_result(const int32_t actual[MAX_SIZE][MAX_SIZE], 
                   const int32_t expected[MAX_SIZE][MAX_SIZE], 
                   int size) {
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            if (actual[i][j] != expected[i][j]) {
                return false;
            }
        }
    }
    return true;
}

int test_size(Vtb_parallel_simple* dut, int size) {
    std::cout << "\n━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━" << std::endl;
    std::cout << "  Testing " << size << "×" << size << " Matrix" << std::endl;
    std::cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━\n" << std::endl;
    
    // Load matrices
    for (int i = 0; i < MAX_SIZE; i++) {
        for (int j = 0; j < MAX_SIZE; j++) {
            int idx = i * MAX_SIZE + j;
            dut->a_mem[idx] = A_test[i][j];
            dut->b_mem[idx] = B_test[i][j];
        }
    }
    
    dut->size = size;
    dut->clk = 0;
    dut->rst = 1;
    dut->start = 0;
    dut->eval();
    
    // Reset
    for (int i = 0; i < 4; i++) {
        dut->clk = 0; dut->eval();
        dut->clk = 1; dut->eval();
    }
    dut->rst = 0;
    dut->eval();
    
    // Start
    dut->start = 1;
    dut->clk = 0; dut->eval();
    dut->clk = 1; dut->eval();
    dut->start = 0;
    
    // Run until done
    int max_cycles = 1000;
    int sim_cycles = 0;
    while (!dut->done && sim_cycles < max_cycles) {
        dut->clk = 0; dut->eval();
        dut->clk = 1; dut->eval();
        sim_cycles++;
    }
    
    if (!dut->done) {
        std::cout << "ERROR: Timeout!" << std::endl;
        return -1;
    }
    
    int hw_cycles = dut->cycle_count;
    
    // Read result
    int32_t result[MAX_SIZE][MAX_SIZE];
    for (int i = 0; i < MAX_SIZE; i++) {
        for (int j = 0; j < MAX_SIZE; j++) {
            int idx = i * MAX_SIZE + j;
            result[i][j] = dut->c_mem[idx];
        }
    }
    
    // Verify
    bool correct = verify_result(result, C_expected, size);
    
    int expected_cycles = (size * size * size + 3) / 4;  // Divide by 4 MACs
    std::cout << "Hardware cycles: " << hw_cycles << std::endl;
    std::cout << "Expected cycles: ~" << expected_cycles << " (N³/4)" << std::endl;
    std::cout << std::endl;
    
    if (correct) {
        std::cout << "✓ Result CORRECT" << std::endl;
    } else {
        std::cout << "✗ Result INCORRECT" << std::endl;
        print_matrix("Expected", C_expected, size);
        print_matrix("Actual", result, size);
    }
    
    return correct ? hw_cycles : -1;
}

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);
    
    Vtb_parallel_simple* dut = new Vtb_parallel_simple;
    
    std::cout << "\n╔═══════════════════════════════════════════╗" << std::endl;
    std::cout << "║  PARALLEL MATRIX MULTIPLIER TEST         ║" << std::endl;
    std::cout << "║  4 MAC Units in Parallel                 ║" << std::endl;
    std::cout << "╚═══════════════════════════════════════════╝" << std::endl;
    
    bool all_pass = true;
    int cycles[5] = {0};
    
    // Test sizes 2, 3, 4
    for (int size = 2; size <= 4; size++) {
        int result = test_size(dut, size);
        if (result < 0) {
            all_pass = false;
        } else {
            cycles[size] = result;
        }
    }
    
    // Summary
    std::cout << "\n╔═══════════════════════════════════════════╗" << std::endl;
    std::cout << "║  PERFORMANCE SUMMARY                     ║" << std::endl;
    std::cout << "╚═══════════════════════════════════════════╝\n" << std::endl;
    
    std::cout << "┌──────┬──────┬──────────┬────────────┐" << std::endl;
    std::cout << "│ Size │ MACs │  Cycles  │ MACs/cycle │" << std::endl;
    std::cout << "├──────┼──────┼──────────┼────────────┤" << std::endl;
    
    for (int size = 2; size <= 4; size++) {
        int macs = size * size * size;
        if (cycles[size] > 0) {
            double throughput = (double)macs / cycles[size];
            std::cout << "│  " << size << "×" << size << " │ " 
                      << std::setw(4) << macs << " │ "
                      << std::setw(8) << cycles[size] << " │   "
                      << std::fixed << std::setprecision(2) << throughput
                      << "     │" << std::endl;
        }
    }
    std::cout << "└──────┴──────┴──────────┴────────────┘" << std::endl;
    
    std::cout << "\nNote: Parallel design uses 4 MAC units." << std::endl;
    std::cout << "Theoretical: 4 MACs/cycle" << std::endl;
    std::cout << "Achieved: ~" << std::fixed << std::setprecision(2) 
              << ((double)(64) / cycles[4]) << " MACs/cycle for 4×4\n" << std::endl;
    
    if (all_pass) {
        std::cout << "🎉 All tests passed!" << std::endl;
    } else {
        std::cout << "⚠️  Some tests failed." << std::endl;
    }
    
    delete dut;
    return all_pass ? 0 : 1;
}