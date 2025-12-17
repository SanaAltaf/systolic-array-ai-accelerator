// sim/tb_driver.cpp - C++ testbench driver
#include "Vtb_pe_simple.h"
#include "verilated.h"
#include "verilated_vcd_c.h"
#include <iostream>
#include <iomanip>

int main(int argc, char** argv) {
    // Initialize Verilator
    Verilated::commandArgs(argc, argv);
    Verilated::traceEverOn(true);
    
    // Create DUT instance
    Vtb_pe_simple* dut = new Vtb_pe_simple;
    
    // Create VCD trace file
    VerilatedVcdC* tfp = new VerilatedVcdC;
    dut->trace(tfp, 99);
    tfp->open("../waves/pe.vcd");
    
    // Initialize signals
    vluint64_t sim_time = 0;
    dut->clk = 0;
    dut->rst = 1;
    dut->valid_in = 0;
    dut->clear_acc = 0;
    dut->a_in = 0;
    dut->b_in = 0;
    
    std::cout << "\n========================================" << std::endl;
    std::cout << "  PE (Processing Element) Testbench" << std::endl;
    std::cout << "========================================\n" << std::endl;
    
    // Helper function to toggle clock
    auto tick = [&]() {
        dut->clk = 0;
        dut->eval();
        tfp->dump(sim_time++);
        
        dut->clk = 1;
        dut->eval();
        tfp->dump(sim_time++);
    };
    
    // Reset for 4 cycles
    std::cout << "Resetting PE..." << std::endl;
    for (int i = 0; i < 4; i++) {
        tick();
    }
    dut->rst = 0;
    tick();
    
    std::cout << "Reset complete.\n" << std::endl;
    
    // Clear accumulator
    std::cout << "Clearing accumulator..." << std::endl;
    dut->clear_acc = 1;
    tick();
    dut->clear_acc = 0;
    std::cout << "Accumulator cleared.\n" << std::endl;
    
    // Test case: (1*5) + (2*7) = 5 + 14 = 19
    std::cout << "Running test: (1*5) + (2*7) = 19\n" << std::endl;
    
    // Cycle 1: a=1, b=5
    std::cout << "Cycle 1: a=1, b=5" << std::endl;
    dut->valid_in = 1;
    dut->a_in = 1;
    dut->b_in = 5;
    tick();
    std::cout << "  acc_out = " << (int)dut->acc_out << std::endl;
    
    // Cycle 2: a=2, b=7
    std::cout << "\nCycle 2: a=2, b=7" << std::endl;
    dut->a_in = 2;
    dut->b_in = 7;
    tick();
    std::cout << "  acc_out = " << (int)dut->acc_out << std::endl;
    
    // Stop driving inputs
    dut->valid_in = 0;
    dut->a_in = 0;
    dut->b_in = 0;
    tick();
    tick();
    
    // Check result
    std::cout << "\n========================================" << std::endl;
    std::cout << "  TEST RESULTS" << std::endl;
    std::cout << "========================================" << std::endl;
    std::cout << "  Expected: 19" << std::endl;
    std::cout << "  Got:      " << (int)dut->acc_out << std::endl;
    
    if (dut->acc_out == 19) {
        std::cout << "\n  ✓ TEST PASSED!" << std::endl;
    } else {
        std::cout << "\n  ✗ TEST FAILED!" << std::endl;
    }
    std::cout << "========================================\n" << std::endl;
    
    // Cleanup
    dut->final();
    tfp->close();
    delete tfp;
    delete dut;
    
    std::cout << "Waveform saved to: ../waves/pe.vcd" << std::endl;
    std::cout << "View with: make wave\n" << std::endl;
    
    return (dut->acc_out == 19) ? 0 : 1;
}