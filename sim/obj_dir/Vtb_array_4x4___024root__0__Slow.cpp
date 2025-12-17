// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_array_4x4.h for the primary calling header

#include "Vtb_array_4x4__pch.h"

VL_ATTR_COLD void Vtb_array_4x4___024root___eval_static(Vtb_array_4x4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root___eval_static\n"); );
    Vtb_array_4x4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
}

VL_ATTR_COLD void Vtb_array_4x4___024root___eval_initial(Vtb_array_4x4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root___eval_initial\n"); );
    Vtb_array_4x4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_array_4x4___024root___eval_final(Vtb_array_4x4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root___eval_final\n"); );
    Vtb_array_4x4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_array_4x4___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_array_4x4___024root___eval_phase__stl(Vtb_array_4x4___024root* vlSelf);

VL_ATTR_COLD void Vtb_array_4x4___024root___eval_settle(Vtb_array_4x4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root___eval_settle\n"); );
    Vtb_array_4x4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00000064U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vtb_array_4x4___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("../tb/tb_array_4x4.sv", 2, "", "Settle region did not converge after 100 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
    } while (Vtb_array_4x4___024root___eval_phase__stl(vlSelf));
}

VL_ATTR_COLD void Vtb_array_4x4___024root___eval_triggers__stl(Vtb_array_4x4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root___eval_triggers__stl\n"); );
    Vtb_array_4x4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered
                                      [0U]) | (IData)((IData)(vlSelfRef.__VstlFirstIteration)));
    vlSelfRef.__VstlFirstIteration = 0U;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_array_4x4___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
}

VL_ATTR_COLD bool Vtb_array_4x4___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_array_4x4___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_array_4x4___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtb_array_4x4___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vtb_array_4x4___024root___stl_sequent__TOP__0(Vtb_array_4x4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root___stl_sequent__TOP__0\n"); );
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

VL_ATTR_COLD void Vtb_array_4x4___024root____Vm_traceActivitySetAll(Vtb_array_4x4___024root* vlSelf);

VL_ATTR_COLD void Vtb_array_4x4___024root___eval_stl(Vtb_array_4x4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root___eval_stl\n"); );
    Vtb_array_4x4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
        Vtb_array_4x4___024root___stl_sequent__TOP__0(vlSelf);
        Vtb_array_4x4___024root____Vm_traceActivitySetAll(vlSelf);
    }
}

VL_ATTR_COLD bool Vtb_array_4x4___024root___eval_phase__stl(Vtb_array_4x4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root___eval_phase__stl\n"); );
    Vtb_array_4x4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_array_4x4___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = Vtb_array_4x4___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        Vtb_array_4x4___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

bool Vtb_array_4x4___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_array_4x4___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_array_4x4___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vtb_array_4x4___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_array_4x4___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_array_4x4___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_array_4x4___024root____Vm_traceActivitySetAll(Vtb_array_4x4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root____Vm_traceActivitySetAll\n"); );
    Vtb_array_4x4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

VL_ATTR_COLD void Vtb_array_4x4___024root___ctor_var_reset(Vtb_array_4x4___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root___ctor_var_reset\n"); );
    Vtb_array_4x4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->name());
    vlSelf->clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16707436170211756652ull);
    vlSelf->rst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18209466448985614591ull);
    vlSelf->clear_acc = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4239948062963117412ull);
    vlSelf->valid_in = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16540271516330450727ull);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->a_in[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 13389479046651284173ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->b_in[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 13248153975629471093ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->c_out[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10291307665961766168ull);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->tb_array_4x4__DOT__a_in[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 15971552485748247664ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->tb_array_4x4__DOT__b_in[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 349704135614640975ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->tb_array_4x4__DOT__c_out[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4848105795659639168ull);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->tb_array_4x4__DOT__dut__DOT__a_in[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 651293477606631276ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->tb_array_4x4__DOT__dut__DOT__b_in[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 5997490944283104467ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->tb_array_4x4__DOT__dut__DOT__c_out[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5912620632119335038ull);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 5; ++__Vi1) {
            vlSelf->tb_array_4x4__DOT__dut__DOT__a_wire[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12474691627832568349ull);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 5; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->tb_array_4x4__DOT__dut__DOT__b_wire[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 17695256822274655868ull);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 5; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 5; ++__Vi1) {
            vlSelf->tb_array_4x4__DOT__dut__DOT__valid_wire[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5777373747329088035ull);
        }
    }
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__valid_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9558952748137678656ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4220496314757506441ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 8950572584331379678ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 11312491723808069847ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__valid_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1497845186882097950ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10008556476548346194ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 8019365012213356646ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 462817707716359750ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__valid_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17237217767457344309ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6744100282901666838ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__b_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 5715667008034471423ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__a_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 5239971557251651018ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__valid_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6579154949002814054ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11175945797821202703ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__b_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 2912053490951400887ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__a_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12659903010725803812ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__valid_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14360616429605180551ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10763082326839425827ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 5129621832497105463ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 5084327254728799295ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__valid_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8394855329267348127ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5275327797769915551ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 1168234334539285255ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 92531261927959742ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__valid_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 153387736450822669ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7210945325519179584ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__b_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 13696837096102319960ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__a_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 7459265116304290437ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__valid_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1160578862231817074ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12060963358198083767ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__b_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12570305411989664477ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__a_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12240661989703062898ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__valid_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15016518764119145418ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15826222032989899342ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 2692570076681673944ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 9387771073936474585ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__valid_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5098481595258007789ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18015423073879151457ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 14394492379260404230ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 2242634896719029427ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__valid_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7056666482286863346ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3376014221919465318ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__b_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 1693758400629049602ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__a_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 7020037640949794230ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__valid_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7799057540700374981ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17231783516197439056ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__b_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 895465886246776714ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__a_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 17169110683707177097ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__valid_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16900292169632237053ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4554042095808042137ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 17240156853223589813ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 9685576904940916068ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__valid_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13097751824619641528ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10394773081072965355ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 17588228663079961146ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 8165887976747620357ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__valid_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4690887856331650180ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1099335722015860644ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__b_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 5545771677771910470ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__a_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12472052773493571485ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__valid_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1100969441925028542ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9493381646831710480ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__b_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12965844188959012895ull);
    vlSelf->tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__a_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 9058738150830757545ull);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VicoTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9526919608049418986ull);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
