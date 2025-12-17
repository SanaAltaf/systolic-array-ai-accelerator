// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_array_4x4.h for the primary calling header

#include "Vtb_array_4x4__pch.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_array_4x4___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

void Vtb_array_4x4___024root___eval_triggers__ico(Vtb_array_4x4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root___eval_triggers__ico\n"); );
    Vtb_array_4x4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered
                                      [0U]) | (IData)((IData)(vlSelfRef.__VicoFirstIteration)));
    vlSelfRef.__VicoFirstIteration = 0U;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_array_4x4___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
}

bool Vtb_array_4x4___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root___trigger_anySet__ico\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vtb_array_4x4___024root___ico_sequent__TOP__0(Vtb_array_4x4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root___ico_sequent__TOP__0\n"); );
    Vtb_array_4x4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_array_4x4__DOT__a_in[3U] = vlSelfRef.a_in
        [3U];
    vlSelfRef.tb_array_4x4__DOT__a_in[2U] = vlSelfRef.a_in
        [2U];
    vlSelfRef.tb_array_4x4__DOT__a_in[1U] = vlSelfRef.a_in
        [1U];
    vlSelfRef.tb_array_4x4__DOT__a_in[0U] = vlSelfRef.a_in
        [0U];
    vlSelfRef.tb_array_4x4__DOT__b_in[3U] = vlSelfRef.b_in
        [3U];
    vlSelfRef.tb_array_4x4__DOT__b_in[2U] = vlSelfRef.b_in
        [2U];
    vlSelfRef.tb_array_4x4__DOT__b_in[1U] = vlSelfRef.b_in
        [1U];
    vlSelfRef.tb_array_4x4__DOT__b_in[0U] = vlSelfRef.b_in
        [0U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_in[3U] 
        = vlSelfRef.a_in[3U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_in[2U] 
        = vlSelfRef.a_in[2U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_in[1U] 
        = vlSelfRef.a_in[1U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_in[0U] 
        = vlSelfRef.a_in[0U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_in[3U] 
        = vlSelfRef.b_in[3U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_in[2U] 
        = vlSelfRef.b_in[2U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_in[1U] 
        = vlSelfRef.b_in[1U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_in[0U] 
        = vlSelfRef.b_in[0U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire[0U][0U] 
        = vlSelfRef.a_in[0U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire[1U][0U] 
        = vlSelfRef.a_in[1U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire[2U][0U] 
        = vlSelfRef.a_in[2U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire[3U][0U] 
        = vlSelfRef.a_in[3U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire[0U][0U] 
        = vlSelfRef.b_in[0U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire[0U][1U] 
        = vlSelfRef.b_in[1U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire[0U][2U] 
        = vlSelfRef.b_in[2U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire[0U][3U] 
        = vlSelfRef.b_in[3U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire[0U][0U] 
        = vlSelfRef.valid_in;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire[0U][1U] 
        = vlSelfRef.valid_in;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire[0U][2U] 
        = vlSelfRef.valid_in;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire[0U][3U] 
        = vlSelfRef.valid_in;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire[1U][0U] 
        = vlSelfRef.valid_in;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire[2U][0U] 
        = vlSelfRef.valid_in;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire[3U][0U] 
        = vlSelfRef.valid_in;
}

void Vtb_array_4x4___024root___eval_ico(Vtb_array_4x4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root___eval_ico\n"); );
    Vtb_array_4x4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered[0U])) {
        Vtb_array_4x4___024root___ico_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[1U] = 1U;
    }
}

bool Vtb_array_4x4___024root___eval_phase__ico(Vtb_array_4x4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root___eval_phase__ico\n"); );
    Vtb_array_4x4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VicoExecute;
    // Body
    Vtb_array_4x4___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = Vtb_array_4x4___024root___trigger_anySet__ico(vlSelfRef.__VicoTriggered);
    if (__VicoExecute) {
        Vtb_array_4x4___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_array_4x4___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

void Vtb_array_4x4___024root___eval_triggers__act(Vtb_array_4x4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root___eval_triggers__act\n"); );
    Vtb_array_4x4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                    ((IData)(vlSelfRef.clk) 
                                                     & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk__0)))));
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_array_4x4___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
}

bool Vtb_array_4x4___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root___trigger_anySet__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vtb_array_4x4___024root___nba_sequent__TOP__0(Vtb_array_4x4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root___nba_sequent__TOP__0\n"); );
    Vtb_array_4x4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out = 0;
    IData/*31:0*/ __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out = 0;
    IData/*31:0*/ __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out = 0;
    IData/*31:0*/ __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out = 0;
    IData/*31:0*/ __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out = 0;
    IData/*31:0*/ __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out = 0;
    IData/*31:0*/ __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out = 0;
    IData/*31:0*/ __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out = 0;
    IData/*31:0*/ __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out = 0;
    IData/*31:0*/ __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out = 0;
    IData/*31:0*/ __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out = 0;
    IData/*31:0*/ __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out = 0;
    IData/*31:0*/ __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out = 0;
    IData/*31:0*/ __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out = 0;
    IData/*31:0*/ __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out = 0;
    IData/*31:0*/ __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out = 0;
    // Body
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out;
    __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out;
    if (vlSelfRef.rst) {
        __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out = 0U;
        __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out = 0U;
        __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out = 0U;
        __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out = 0U;
        __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out = 0U;
        __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out = 0U;
        __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out = 0U;
        __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out = 0U;
        __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out = 0U;
        __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out = 0U;
        __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out = 0U;
        __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out = 0U;
        __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out = 0U;
        __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out = 0U;
        __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out = 0U;
        __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__b_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__a_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__b_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__a_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__b_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__a_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__b_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__a_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__b_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__a_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__b_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__a_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__b_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__a_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__b_out = 0U;
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__a_out = 0U;
    } else {
        if (vlSelfRef.clear_acc) {
            __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out = 0U;
            __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out = 0U;
            __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out = 0U;
            __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out = 0U;
            __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out = 0U;
            __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out = 0U;
            __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out = 0U;
            __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out = 0U;
            __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out = 0U;
            __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out = 0U;
            __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out = 0U;
            __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out = 0U;
            __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out = 0U;
            __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out = 0U;
            __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out = 0U;
            __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out = 0U;
        } else {
            if (vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                [0U][0U]) {
                __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out 
                    = (vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out 
                       + VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                       vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                       [0U]
                                                       [0U]), 
                                     VL_EXTENDS_II(32,16, 
                                                   vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                   [0U]
                                                   [0U])));
            }
            if (vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                [0U][1U]) {
                __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out 
                    = (vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out 
                       + VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                       vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                       [0U]
                                                       [1U]), 
                                     VL_EXTENDS_II(32,16, 
                                                   vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                   [0U]
                                                   [1U])));
            }
            if (vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                [0U][2U]) {
                __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out 
                    = (vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out 
                       + VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                       vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                       [0U]
                                                       [2U]), 
                                     VL_EXTENDS_II(32,16, 
                                                   vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                   [0U]
                                                   [2U])));
            }
            if (vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                [0U][3U]) {
                __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out 
                    = (vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out 
                       + VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                       vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                       [0U]
                                                       [3U]), 
                                     VL_EXTENDS_II(32,16, 
                                                   vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                   [0U]
                                                   [3U])));
            }
            if (vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                [1U][0U]) {
                __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out 
                    = (vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out 
                       + VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                       vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                       [1U]
                                                       [0U]), 
                                     VL_EXTENDS_II(32,16, 
                                                   vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                   [1U]
                                                   [0U])));
            }
            if (vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                [1U][1U]) {
                __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out 
                    = (vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out 
                       + VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                       vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                       [1U]
                                                       [1U]), 
                                     VL_EXTENDS_II(32,16, 
                                                   vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                   [1U]
                                                   [1U])));
            }
            if (vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                [1U][2U]) {
                __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out 
                    = (vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out 
                       + VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                       vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                       [1U]
                                                       [2U]), 
                                     VL_EXTENDS_II(32,16, 
                                                   vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                   [1U]
                                                   [2U])));
            }
            if (vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                [1U][3U]) {
                __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out 
                    = (vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out 
                       + VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                       vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                       [1U]
                                                       [3U]), 
                                     VL_EXTENDS_II(32,16, 
                                                   vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                   [1U]
                                                   [3U])));
            }
            if (vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                [2U][0U]) {
                __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out 
                    = (vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out 
                       + VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                       vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                       [2U]
                                                       [0U]), 
                                     VL_EXTENDS_II(32,16, 
                                                   vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                   [2U]
                                                   [0U])));
            }
            if (vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                [2U][1U]) {
                __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out 
                    = (vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out 
                       + VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                       vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                       [2U]
                                                       [1U]), 
                                     VL_EXTENDS_II(32,16, 
                                                   vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                   [2U]
                                                   [1U])));
            }
            if (vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                [2U][2U]) {
                __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out 
                    = (vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out 
                       + VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                       vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                       [2U]
                                                       [2U]), 
                                     VL_EXTENDS_II(32,16, 
                                                   vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                   [2U]
                                                   [2U])));
            }
            if (vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                [2U][3U]) {
                __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out 
                    = (vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out 
                       + VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                       vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                       [2U]
                                                       [3U]), 
                                     VL_EXTENDS_II(32,16, 
                                                   vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                   [2U]
                                                   [3U])));
            }
            if (vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                [3U][0U]) {
                __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out 
                    = (vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out 
                       + VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                       vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                       [3U]
                                                       [0U]), 
                                     VL_EXTENDS_II(32,16, 
                                                   vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                   [3U]
                                                   [0U])));
            }
            if (vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                [3U][1U]) {
                __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out 
                    = (vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out 
                       + VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                       vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                       [3U]
                                                       [1U]), 
                                     VL_EXTENDS_II(32,16, 
                                                   vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                   [3U]
                                                   [1U])));
            }
            if (vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                [3U][2U]) {
                __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out 
                    = (vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out 
                       + VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                       vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                       [3U]
                                                       [2U]), 
                                     VL_EXTENDS_II(32,16, 
                                                   vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                   [3U]
                                                   [2U])));
            }
            if (vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                [3U][3U]) {
                __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out 
                    = (vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out 
                       + VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                       vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                       [3U]
                                                       [3U]), 
                                     VL_EXTENDS_II(32,16, 
                                                   vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                   [3U]
                                                   [3U])));
            }
        }
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
            [0U][0U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
            [0U][0U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
            [0U][1U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
            [0U][1U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__b_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
            [0U][2U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__a_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
            [0U][2U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__b_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
            [0U][3U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__a_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
            [0U][3U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
            [1U][0U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
            [1U][0U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
            [1U][1U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
            [1U][1U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__b_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
            [1U][2U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__a_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
            [1U][2U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__b_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
            [1U][3U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__a_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
            [1U][3U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
            [2U][0U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
            [2U][0U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
            [2U][1U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
            [2U][1U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__b_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
            [2U][2U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__a_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
            [2U][2U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__b_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
            [2U][3U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__a_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
            [2U][3U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
            [3U][0U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
            [3U][0U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
            [3U][1U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
            [3U][1U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__b_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
            [3U][2U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__a_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
            [3U][2U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__b_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
            [3U][3U];
        vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__a_out 
            = vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
            [3U][3U];
    }
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__valid_out 
        = ((1U & (~ (IData)(vlSelfRef.rst))) && vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
           [0U][0U]);
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__valid_out 
        = ((1U & (~ (IData)(vlSelfRef.rst))) && vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
           [0U][1U]);
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__valid_out 
        = ((1U & (~ (IData)(vlSelfRef.rst))) && vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
           [0U][2U]);
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__valid_out 
        = ((1U & (~ (IData)(vlSelfRef.rst))) && vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
           [0U][3U]);
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__valid_out 
        = ((1U & (~ (IData)(vlSelfRef.rst))) && vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
           [1U][0U]);
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__valid_out 
        = ((1U & (~ (IData)(vlSelfRef.rst))) && vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
           [1U][1U]);
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__valid_out 
        = ((1U & (~ (IData)(vlSelfRef.rst))) && vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
           [1U][2U]);
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__valid_out 
        = ((1U & (~ (IData)(vlSelfRef.rst))) && vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
           [1U][3U]);
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__valid_out 
        = ((1U & (~ (IData)(vlSelfRef.rst))) && vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
           [2U][0U]);
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__valid_out 
        = ((1U & (~ (IData)(vlSelfRef.rst))) && vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
           [2U][1U]);
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__valid_out 
        = ((1U & (~ (IData)(vlSelfRef.rst))) && vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
           [2U][2U]);
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__valid_out 
        = ((1U & (~ (IData)(vlSelfRef.rst))) && vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
           [2U][3U]);
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__valid_out 
        = ((1U & (~ (IData)(vlSelfRef.rst))) && vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
           [3U][0U]);
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__valid_out 
        = ((1U & (~ (IData)(vlSelfRef.rst))) && vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
           [3U][1U]);
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__valid_out 
        = ((1U & (~ (IData)(vlSelfRef.rst))) && vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
           [3U][2U]);
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__valid_out 
        = ((1U & (~ (IData)(vlSelfRef.rst))) && vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
           [3U][3U]);
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out 
        = __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out 
        = __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out 
        = __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out 
        = __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out 
        = __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out 
        = __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out 
        = __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out 
        = __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out 
        = __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out 
        = __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out 
        = __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out 
        = __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out 
        = __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out 
        = __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out 
        = __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out 
        = __Vdly__tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out;
    vlSelfRef.c_out[0U][0U] = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out;
    vlSelfRef.c_out[0U][1U] = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out;
    vlSelfRef.c_out[0U][2U] = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out;
    vlSelfRef.c_out[0U][3U] = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out;
    vlSelfRef.c_out[1U][0U] = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out;
    vlSelfRef.c_out[1U][1U] = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out;
    vlSelfRef.c_out[1U][2U] = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out;
    vlSelfRef.c_out[1U][3U] = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out;
    vlSelfRef.c_out[2U][0U] = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out;
    vlSelfRef.c_out[2U][1U] = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out;
    vlSelfRef.c_out[2U][2U] = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out;
    vlSelfRef.c_out[2U][3U] = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out;
    vlSelfRef.c_out[3U][0U] = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out;
    vlSelfRef.c_out[3U][1U] = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out;
    vlSelfRef.c_out[3U][2U] = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out;
    vlSelfRef.c_out[3U][3U] = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire[1U][0U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire[0U][1U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire[1U][1U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire[0U][2U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire[1U][2U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__b_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire[0U][3U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__a_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire[1U][3U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__b_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire[0U][4U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__a_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire[2U][0U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire[1U][1U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire[2U][1U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire[1U][2U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire[2U][2U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__b_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire[1U][3U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__a_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire[2U][3U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__b_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire[1U][4U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__a_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire[3U][0U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire[2U][1U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire[3U][1U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire[2U][2U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire[3U][2U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__b_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire[2U][3U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__a_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire[3U][3U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__b_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire[2U][4U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__a_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire[4U][0U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire[3U][1U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire[4U][1U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire[3U][2U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire[4U][2U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__b_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire[3U][3U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__a_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire[4U][3U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__b_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire[3U][4U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__a_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire[1U][1U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__valid_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire[1U][2U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__valid_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire[1U][3U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__valid_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire[1U][4U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__valid_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire[2U][1U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__valid_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire[2U][2U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__valid_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire[2U][3U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__valid_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire[2U][4U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__valid_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire[3U][1U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__valid_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire[3U][2U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__valid_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire[3U][3U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__valid_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire[3U][4U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__valid_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire[4U][1U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__valid_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire[4U][2U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__valid_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire[4U][3U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__valid_out;
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire[4U][4U] 
        = vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__valid_out;
    vlSelfRef.tb_array_4x4__DOT__c_out[3U][3U] = vlSelfRef.c_out
        [3U][3U];
    vlSelfRef.tb_array_4x4__DOT__c_out[3U][2U] = vlSelfRef.c_out
        [3U][2U];
    vlSelfRef.tb_array_4x4__DOT__c_out[3U][1U] = vlSelfRef.c_out
        [3U][1U];
    vlSelfRef.tb_array_4x4__DOT__c_out[3U][0U] = vlSelfRef.c_out
        [3U][0U];
    vlSelfRef.tb_array_4x4__DOT__c_out[2U][3U] = vlSelfRef.c_out
        [2U][3U];
    vlSelfRef.tb_array_4x4__DOT__c_out[2U][2U] = vlSelfRef.c_out
        [2U][2U];
    vlSelfRef.tb_array_4x4__DOT__c_out[2U][1U] = vlSelfRef.c_out
        [2U][1U];
    vlSelfRef.tb_array_4x4__DOT__c_out[2U][0U] = vlSelfRef.c_out
        [2U][0U];
    vlSelfRef.tb_array_4x4__DOT__c_out[1U][3U] = vlSelfRef.c_out
        [1U][3U];
    vlSelfRef.tb_array_4x4__DOT__c_out[1U][2U] = vlSelfRef.c_out
        [1U][2U];
    vlSelfRef.tb_array_4x4__DOT__c_out[1U][1U] = vlSelfRef.c_out
        [1U][1U];
    vlSelfRef.tb_array_4x4__DOT__c_out[1U][0U] = vlSelfRef.c_out
        [1U][0U];
    vlSelfRef.tb_array_4x4__DOT__c_out[0U][3U] = vlSelfRef.c_out
        [0U][3U];
    vlSelfRef.tb_array_4x4__DOT__c_out[0U][2U] = vlSelfRef.c_out
        [0U][2U];
    vlSelfRef.tb_array_4x4__DOT__c_out[0U][1U] = vlSelfRef.c_out
        [0U][1U];
    vlSelfRef.tb_array_4x4__DOT__c_out[0U][0U] = vlSelfRef.c_out
        [0U][0U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out[3U][3U] 
        = vlSelfRef.c_out[3U][3U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out[3U][2U] 
        = vlSelfRef.c_out[3U][2U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out[3U][1U] 
        = vlSelfRef.c_out[3U][1U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out[3U][0U] 
        = vlSelfRef.c_out[3U][0U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out[2U][3U] 
        = vlSelfRef.c_out[2U][3U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out[2U][2U] 
        = vlSelfRef.c_out[2U][2U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out[2U][1U] 
        = vlSelfRef.c_out[2U][1U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out[2U][0U] 
        = vlSelfRef.c_out[2U][0U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out[1U][3U] 
        = vlSelfRef.c_out[1U][3U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out[1U][2U] 
        = vlSelfRef.c_out[1U][2U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out[1U][1U] 
        = vlSelfRef.c_out[1U][1U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out[1U][0U] 
        = vlSelfRef.c_out[1U][0U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out[0U][3U] 
        = vlSelfRef.c_out[0U][3U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out[0U][2U] 
        = vlSelfRef.c_out[0U][2U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out[0U][1U] 
        = vlSelfRef.c_out[0U][1U];
    vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out[0U][0U] 
        = vlSelfRef.c_out[0U][0U];
}

void Vtb_array_4x4___024root___eval_nba(Vtb_array_4x4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root___eval_nba\n"); );
    Vtb_array_4x4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtb_array_4x4___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
    }
}

void Vtb_array_4x4___024root___trigger_orInto__act(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root___trigger_orInto__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vtb_array_4x4___024root___eval_phase__act(Vtb_array_4x4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root___eval_phase__act\n"); );
    Vtb_array_4x4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_array_4x4___024root___eval_triggers__act(vlSelf);
    Vtb_array_4x4___024root___trigger_orInto__act(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    return (0U);
}

void Vtb_array_4x4___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vtb_array_4x4___024root___eval_phase__nba(Vtb_array_4x4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root___eval_phase__nba\n"); );
    Vtb_array_4x4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_array_4x4___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vtb_array_4x4___024root___eval_nba(vlSelf);
        Vtb_array_4x4___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vtb_array_4x4___024root___eval(Vtb_array_4x4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root___eval\n"); );
    Vtb_array_4x4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VicoIterCount;
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VicoIterCount = 0U;
    vlSelfRef.__VicoFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00000064U < __VicoIterCount)))) {
#ifdef VL_DEBUG
            Vtb_array_4x4___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
            VL_FATAL_MT("../tb/tb_array_4x4.sv", 2, "", "Input combinational region did not converge after 100 tries");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
    } while (Vtb_array_4x4___024root___eval_phase__ico(vlSelf));
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00000064U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vtb_array_4x4___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("../tb/tb_array_4x4.sv", 2, "", "NBA region did not converge after 100 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00000064U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vtb_array_4x4___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                VL_FATAL_MT("../tb/tb_array_4x4.sv", 2, "", "Active region did not converge after 100 tries");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
        } while (Vtb_array_4x4___024root___eval_phase__act(vlSelf));
    } while (Vtb_array_4x4___024root___eval_phase__nba(vlSelf));
}

#ifdef VL_DEBUG
void Vtb_array_4x4___024root___eval_debug_assertions(Vtb_array_4x4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root___eval_debug_assertions\n"); );
    Vtb_array_4x4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.clk & 0xfeU)))) {
        Verilated::overWidthError("clk");
    }
    if (VL_UNLIKELY(((vlSelfRef.rst & 0xfeU)))) {
        Verilated::overWidthError("rst");
    }
    if (VL_UNLIKELY(((vlSelfRef.clear_acc & 0xfeU)))) {
        Verilated::overWidthError("clear_acc");
    }
    if (VL_UNLIKELY(((vlSelfRef.valid_in & 0xfeU)))) {
        Verilated::overWidthError("valid_in");
    }
}
#endif  // VL_DEBUG
