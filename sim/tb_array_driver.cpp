// CORRECTED: B values must be fed for 2 cycles each!
#include "Vtb_array.h"
#include "verilated.h"
#include "verilated_vcd_c.h"
#include <iostream>
#include <iomanip>

const int16_t A[2][2] = {{1, 2}, {3, 4}};
const int16_t B[2][2] = {{5, 6}, {7, 8}};
const int32_t C_expected[2][2] = {{19, 22}, {43, 50}};

inline void tick(Vtb_array* dut, VerilatedVcdC* tfp, vluint64_t& sim_time) {
    dut->clk = 0; dut->eval(); tfp->dump(sim_time++);
    dut->clk = 1; dut->eval(); tfp->dump(sim_time++);
}

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);
    Verilated::traceEverOn(true);
    
    Vtb_array* dut = new Vtb_array;
    VerilatedVcdC* tfp = new VerilatedVcdC;
    dut->trace(tfp, 99);
    tfp->open("../waves/array.vcd");
    
    vluint64_t sim_time = 0;
    
    dut->clk = 0; dut->rst = 1; dut->clear_acc = 0; dut->valid_in = 0;
    for (int i = 0; i < 2; i++) { dut->a_in[i] = 0; dut->b_in[i] = 0; }
    
    std::cout << "\n========================================" << std::endl;
    std::cout << "  2x2 Systolic Array Testbench" << std::endl;
    std::cout << "========================================\n" << std::endl;
    
    // Reset
    for (int i = 0; i < 4; i++) tick(dut, tfp, sim_time);
    dut->rst = 0;
    tick(dut, tfp, sim_time);
    
    // Clear
    dut->clear_acc = 1;
    tick(dut, tfp, sim_time);
    dut->clear_acc = 0;
    tick(dut, tfp, sim_time);
    
    std::cout << "A=[1 2; 3 4], B=[5 6; 7 8]\n" << std::endl;
    
    dut->valid_in = 1;
    
    // Cycle 0: Feed first values
    // B column 1 (value 6) must be fed for TWO cycles!
    std::cout << "Cycle 0: a=[1,0], b=[5,6]" << std::endl;
    dut->a_in[0] = 1; dut->a_in[1] = 0;
    dut->b_in[0] = 5; dut->b_in[1] = 6;  // Keep 6 here!
    tick(dut, tfp, sim_time);
    std::cout << "  C=[" << (int)dut->c_out[0][0] << "," << (int)dut->c_out[0][1] 
              << "," << (int)dut->c_out[1][0] << "," << (int)dut->c_out[1][1] << "]\n" << std::endl;
    
    // Cycle 1: Keep feeding B[0][1]=6 so PE[0][1] gets it!
    std::cout << "Cycle 1: a=[2,3], b=[7,6]  (keep b[1]=6!)" << std::endl;
    dut->a_in[0] = 2; dut->a_in[1] = 3;
    dut->b_in[0] = 7; dut->b_in[1] = 6;  // KEEP 6 for one more cycle!
    tick(dut, tfp, sim_time);
    std::cout << "  C=[" << (int)dut->c_out[0][0] << "," << (int)dut->c_out[0][1] 
              << "," << (int)dut->c_out[1][0] << "," << (int)dut->c_out[1][1] << "]\n" << std::endl;
    
    // Cycle 2: Now feed B[1][1]=8
    std::cout << "Cycle 2: a=[0,4], b=[0,8]" << std::endl;
    dut->a_in[0] = 0; dut->a_in[1] = 4;
    dut->b_in[0] = 0; dut->b_in[1] = 8;
    tick(dut, tfp, sim_time);
    std::cout << "  C=[" << (int)dut->c_out[0][0] << "," << (int)dut->c_out[0][1] 
              << "," << (int)dut->c_out[1][0] << "," << (int)dut->c_out[1][1] << "]\n" << std::endl;
    
    // Cycle 3: Keep feeding 8 for PE[1][1]
    std::cout << "Cycle 3: a=[0,0], b=[0,8]  (keep b[1]=8!)" << std::endl;
    dut->a_in[0] = 0; dut->a_in[1] = 0;
    dut->b_in[0] = 0; dut->b_in[1] = 8;  // Keep 8!
    tick(dut, tfp, sim_time);
    std::cout << "  C=[" << (int)dut->c_out[0][0] << "," << (int)dut->c_out[0][1] 
              << "," << (int)dut->c_out[1][0] << "," << (int)dut->c_out[1][1] << "]\n" << std::endl;
    
    // Continue with zeros
    for (int i = 4; i < 8; i++) {
        dut->a_in[0] = 0; dut->a_in[1] = 0;
        dut->b_in[0] = 0; dut->b_in[1] = 0;
        tick(dut, tfp, sim_time);
        std::cout << "Cycle " << i << ": C=[" << (int)dut->c_out[0][0] << "," 
                  << (int)dut->c_out[0][1] << "," << (int)dut->c_out[1][0] << "," 
                  << (int)dut->c_out[1][1] << "]" << std::endl;
    }
    
    dut->valid_in = 0;
    for (int i = 0; i < 4; i++) tick(dut, tfp, sim_time);
    
    // Verify
    std::cout << "\n========================================" << std::endl;
    std::cout << "  VERIFICATION" << std::endl;
    std::cout << "========================================\n" << std::endl;
    
    bool all_correct = true;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            bool ok = (dut->c_out[i][j] == C_expected[i][j]);
            all_correct &= ok;
            std::cout << "C[" << i << "][" << j << "]: " << (int)dut->c_out[i][j] 
                      << " (expect " << C_expected[i][j] << ") " 
                      << (ok ? "✓" : "✗") << std::endl;
        }
    }
    
    if (all_correct) {
        std::cout << "\n✓✓✓ ALL TESTS PASSED! ✓✓✓\n" << std::endl;
        std::cout << "🎉 Your 2x2 systolic array works!\n" << std::endl;
    } else {
        std::cout << "\nTests failed.\n" << std::endl;
    }
    
    dut->final();
    tfp->close();
    delete tfp;
    delete dut;
    
    return all_correct ? 0 : 1;
}
