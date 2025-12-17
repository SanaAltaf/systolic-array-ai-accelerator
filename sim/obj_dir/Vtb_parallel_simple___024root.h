// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_parallel_simple.h for the primary calling header

#ifndef VERILATED_VTB_PARALLEL_SIMPLE___024ROOT_H_
#define VERILATED_VTB_PARALLEL_SIMPLE___024ROOT_H_  // guard

#include "verilated.h"


class Vtb_parallel_simple__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_parallel_simple___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(rst,0,0);
    VL_IN8(start,0,0);
    VL_IN8(size,3,0);
    VL_OUT8(done,0,0);
    CData/*1:0*/ tb_parallel_simple__DOT__dut__DOT__state;
    CData/*1:0*/ tb_parallel_simple__DOT__dut__DOT__next_state;
    CData/*3:0*/ tb_parallel_simple__DOT__dut__DOT__i;
    CData/*3:0*/ tb_parallel_simple__DOT__dut__DOT__j;
    CData/*3:0*/ tb_parallel_simple__DOT__dut__DOT__k;
    CData/*3:0*/ tb_parallel_simple__DOT__dut__DOT__matrix_size;
    CData/*3:0*/ tb_parallel_simple__DOT__dut__DOT__c_idx;
    CData/*3:0*/ tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    VL_OUT16(cycle_count,15,0);
    SData/*15:0*/ tb_parallel_simple__DOT__dut__DOT__cycles;
    IData/*31:0*/ tb_parallel_simple__DOT__dut__DOT__unnamedblk3__DOT__idx;
    IData/*31:0*/ tb_parallel_simple__DOT__dut__DOT__unnamedblk4__DOT__idx;
    IData/*31:0*/ __VactIterCount;
    VL_IN16(a_mem[16],15,0);
    VL_IN16(b_mem[16],15,0);
    VL_OUT(c_mem[16],31,0);
    VlUnpacked<SData/*15:0*/, 16> tb_parallel_simple__DOT__a_mem;
    VlUnpacked<SData/*15:0*/, 16> tb_parallel_simple__DOT__b_mem;
    VlUnpacked<IData/*31:0*/, 16> tb_parallel_simple__DOT__c_mem;
    VlUnpacked<SData/*15:0*/, 16> tb_parallel_simple__DOT__dut__DOT__a_mem;
    VlUnpacked<SData/*15:0*/, 16> tb_parallel_simple__DOT__dut__DOT__b_mem;
    VlUnpacked<IData/*31:0*/, 16> tb_parallel_simple__DOT__dut__DOT__c_mem;
    VlUnpacked<IData/*31:0*/, 16> tb_parallel_simple__DOT__dut__DOT__c_result;
    VlUnpacked<IData/*31:0*/, 4> tb_parallel_simple__DOT__dut__DOT__products;
    VlUnpacked<CData/*3:0*/, 4> tb_parallel_simple__DOT__dut__DOT__a_idx;
    VlUnpacked<CData/*3:0*/, 4> tb_parallel_simple__DOT__dut__DOT__b_idx;
    VlUnpacked<CData/*0:0*/, 4> tb_parallel_simple__DOT__dut__DOT__valid;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlUnpacked<CData/*0:0*/, 3> __Vm_traceActivity;

    // INTERNAL VARIABLES
    Vtb_parallel_simple__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_parallel_simple___024root(Vtb_parallel_simple__Syms* symsp, const char* v__name);
    ~Vtb_parallel_simple___024root();
    VL_UNCOPYABLE(Vtb_parallel_simple___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
