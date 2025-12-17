// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_array_4x4.h for the primary calling header

#ifndef VERILATED_VTB_ARRAY_4X4___024ROOT_H_
#define VERILATED_VTB_ARRAY_4X4___024ROOT_H_  // guard

#include "verilated.h"


class Vtb_array_4x4__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_array_4x4___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(rst,0,0);
        VL_IN8(clear_acc,0,0);
        VL_IN8(valid_in,0,0);
        CData/*0:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__valid_out;
        CData/*0:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__valid_out;
        CData/*0:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__valid_out;
        CData/*0:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__valid_out;
        CData/*0:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__valid_out;
        CData/*0:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__valid_out;
        CData/*0:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__valid_out;
        CData/*0:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__valid_out;
        CData/*0:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__valid_out;
        CData/*0:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__valid_out;
        CData/*0:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__valid_out;
        CData/*0:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__valid_out;
        CData/*0:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__valid_out;
        CData/*0:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__valid_out;
        CData/*0:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__valid_out;
        CData/*0:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__valid_out;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VicoFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__b_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__a_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__b_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__a_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__b_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__a_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__b_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__a_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__b_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__a_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__b_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__a_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__b_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__a_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__b_out;
        SData/*15:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__a_out;
        IData/*31:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out;
        IData/*31:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out;
        IData/*31:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out;
        IData/*31:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out;
        IData/*31:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out;
        IData/*31:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out;
        IData/*31:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out;
        IData/*31:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out;
        IData/*31:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out;
    };
    struct {
        IData/*31:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out;
        IData/*31:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out;
        IData/*31:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out;
        IData/*31:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out;
        IData/*31:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out;
        IData/*31:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out;
        IData/*31:0*/ tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out;
        IData/*31:0*/ __VactIterCount;
        VL_IN16(a_in[4],15,0);
        VL_IN16(b_in[4],15,0);
        VL_OUT(c_out[4][4],31,0);
        VlUnpacked<SData/*15:0*/, 4> tb_array_4x4__DOT__a_in;
        VlUnpacked<SData/*15:0*/, 4> tb_array_4x4__DOT__b_in;
        VlUnpacked<VlUnpacked<IData/*31:0*/, 4>, 4> tb_array_4x4__DOT__c_out;
        VlUnpacked<SData/*15:0*/, 4> tb_array_4x4__DOT__dut__DOT__a_in;
        VlUnpacked<SData/*15:0*/, 4> tb_array_4x4__DOT__dut__DOT__b_in;
        VlUnpacked<VlUnpacked<IData/*31:0*/, 4>, 4> tb_array_4x4__DOT__dut__DOT__c_out;
        VlUnpacked<VlUnpacked<SData/*15:0*/, 5>, 4> tb_array_4x4__DOT__dut__DOT__a_wire;
        VlUnpacked<VlUnpacked<SData/*15:0*/, 4>, 5> tb_array_4x4__DOT__dut__DOT__b_wire;
        VlUnpacked<VlUnpacked<CData/*0:0*/, 5>, 5> tb_array_4x4__DOT__dut__DOT__valid_wire;
        VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
        VlUnpacked<CData/*0:0*/, 3> __Vm_traceActivity;
    };

    // INTERNAL VARIABLES
    Vtb_array_4x4__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_array_4x4___024root(Vtb_array_4x4__Syms* symsp, const char* v__name);
    ~Vtb_array_4x4___024root();
    VL_UNCOPYABLE(Vtb_array_4x4___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
