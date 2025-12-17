// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vmatmul_sequential.h for the primary calling header

#ifndef VERILATED_VMATMUL_SEQUENTIAL___024ROOT_H_
#define VERILATED_VMATMUL_SEQUENTIAL___024ROOT_H_  // guard

#include "verilated.h"


class Vmatmul_sequential__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vmatmul_sequential___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(rst,0,0);
    VL_IN8(start,0,0);
    VL_IN8(size,3,0);
    VL_OUT8(done,0,0);
    CData/*1:0*/ matmul_sequential__DOT__state;
    CData/*1:0*/ matmul_sequential__DOT__next_state;
    CData/*3:0*/ matmul_sequential__DOT__i;
    CData/*3:0*/ matmul_sequential__DOT__j;
    CData/*3:0*/ matmul_sequential__DOT__k;
    CData/*3:0*/ matmul_sequential__DOT__matrix_size;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    VL_OUT16(cycle_count,15,0);
    SData/*15:0*/ matmul_sequential__DOT__cycles;
    SData/*15:0*/ matmul_sequential__DOT__a_reg;
    SData/*15:0*/ matmul_sequential__DOT__b_reg;
    IData/*31:0*/ matmul_sequential__DOT__product;
    IData/*31:0*/ matmul_sequential__DOT__accumulator;
    IData/*31:0*/ __VactIterCount;
    VL_IN16(a_in[4][4],15,0);
    VL_IN16(b_in[4][4],15,0);
    VL_OUT(c_out[4][4],31,0);
    VlUnpacked<VlUnpacked<IData/*31:0*/, 4>, 4> matmul_sequential__DOT__c_matrix;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vmatmul_sequential__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vmatmul_sequential___024root(Vmatmul_sequential__Syms* symsp, const char* v__name);
    ~Vmatmul_sequential___024root();
    VL_UNCOPYABLE(Vmatmul_sequential___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
