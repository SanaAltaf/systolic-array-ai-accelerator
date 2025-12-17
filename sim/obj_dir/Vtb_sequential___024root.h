// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_sequential.h for the primary calling header

#ifndef VERILATED_VTB_SEQUENTIAL___024ROOT_H_
#define VERILATED_VTB_SEQUENTIAL___024ROOT_H_  // guard

#include "verilated.h"


class Vtb_sequential__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_sequential___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_sequential__DOT__clk;
    CData/*0:0*/ tb_sequential__DOT__rst;
    CData/*0:0*/ tb_sequential__DOT__start;
    CData/*3:0*/ tb_sequential__DOT__size;
    CData/*0:0*/ tb_sequential__DOT__done;
    CData/*1:0*/ tb_sequential__DOT__dut__DOT__state;
    CData/*1:0*/ tb_sequential__DOT__dut__DOT__next_state;
    CData/*3:0*/ tb_sequential__DOT__dut__DOT__i;
    CData/*3:0*/ tb_sequential__DOT__dut__DOT__j;
    CData/*3:0*/ tb_sequential__DOT__dut__DOT__k;
    CData/*3:0*/ tb_sequential__DOT__dut__DOT__matrix_size;
    CData/*3:0*/ tb_sequential__DOT__dut__DOT__a_idx;
    CData/*3:0*/ tb_sequential__DOT__dut__DOT__b_idx;
    CData/*3:0*/ tb_sequential__DOT__dut__DOT__c_idx;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_sequential__DOT__clk__0;
    SData/*15:0*/ tb_sequential__DOT__dut__DOT__cycles;
    SData/*15:0*/ tb_sequential__DOT__dut__DOT__a_val;
    SData/*15:0*/ tb_sequential__DOT__dut__DOT__b_val;
    IData/*31:0*/ tb_sequential__DOT__dut__DOT__product;
    IData/*31:0*/ tb_sequential__DOT__dut__DOT__accumulator;
    IData/*31:0*/ tb_sequential__DOT__dut__DOT__unnamedblk1__DOT__idx;
    IData/*31:0*/ tb_sequential__DOT__dut__DOT__unnamedblk2__DOT__idx;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<SData/*15:0*/, 16> tb_sequential__DOT__a_mem;
    VlUnpacked<SData/*15:0*/, 16> tb_sequential__DOT__b_mem;
    VlUnpacked<IData/*31:0*/, 16> tb_sequential__DOT__c_mem;
    VlUnpacked<SData/*15:0*/, 16> tb_sequential__DOT__dut__DOT__a_mem;
    VlUnpacked<SData/*15:0*/, 16> tb_sequential__DOT__dut__DOT__b_mem;
    VlUnpacked<IData/*31:0*/, 16> tb_sequential__DOT__dut__DOT__c_mem;
    VlUnpacked<IData/*31:0*/, 16> tb_sequential__DOT__dut__DOT__c_result;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;

    // INTERNAL VARIABLES
    Vtb_sequential__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_sequential___024root(Vtb_sequential__Syms* symsp, const char* v__name);
    ~Vtb_sequential___024root();
    VL_UNCOPYABLE(Vtb_sequential___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
