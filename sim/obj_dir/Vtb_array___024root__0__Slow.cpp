// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_array.h for the primary calling header

#include "Vtb_array__pch.h"

VL_ATTR_COLD void Vtb_array___024root___eval_static(Vtb_array___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array___024root___eval_static\n"); );
    Vtb_array__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
}

VL_ATTR_COLD void Vtb_array___024root___eval_initial(Vtb_array___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array___024root___eval_initial\n"); );
    Vtb_array__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_array___024root___eval_final(Vtb_array___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array___024root___eval_final\n"); );
    Vtb_array__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_array___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_array___024root___eval_phase__stl(Vtb_array___024root* vlSelf);

VL_ATTR_COLD void Vtb_array___024root___eval_settle(Vtb_array___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array___024root___eval_settle\n"); );
    Vtb_array__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00000064U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vtb_array___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("../tb/tb_array.sv", 4, "", "Settle region did not converge after 100 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
    } while (Vtb_array___024root___eval_phase__stl(vlSelf));
}

VL_ATTR_COLD void Vtb_array___024root___eval_triggers__stl(Vtb_array___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array___024root___eval_triggers__stl\n"); );
    Vtb_array__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered
                                      [0U]) | (IData)((IData)(vlSelfRef.__VstlFirstIteration)));
    vlSelfRef.__VstlFirstIteration = 0U;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_array___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
}

VL_ATTR_COLD bool Vtb_array___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_array___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_array___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtb_array___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vtb_array___024root___stl_sequent__TOP__0(Vtb_array___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array___024root___stl_sequent__TOP__0\n"); );
    Vtb_array__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_array__DOT__a_in[1U] = vlSelfRef.a_in
        [1U];
    vlSelfRef.tb_array__DOT__a_in[0U] = vlSelfRef.a_in
        [0U];
    vlSelfRef.tb_array__DOT__b_in[1U] = vlSelfRef.b_in
        [1U];
    vlSelfRef.tb_array__DOT__b_in[0U] = vlSelfRef.b_in
        [0U];
    vlSelfRef.tb_array__DOT__dut__DOT__a_in[1U] = vlSelfRef.a_in
        [1U];
    vlSelfRef.tb_array__DOT__dut__DOT__a_in[0U] = vlSelfRef.a_in
        [0U];
    vlSelfRef.tb_array__DOT__dut__DOT__b_in[1U] = vlSelfRef.b_in
        [1U];
    vlSelfRef.tb_array__DOT__dut__DOT__b_in[0U] = vlSelfRef.b_in
        [0U];
    vlSelfRef.tb_array__DOT__dut__DOT__a_wire[0U][0U] 
        = vlSelfRef.a_in[0U];
    vlSelfRef.tb_array__DOT__dut__DOT__a_wire[1U][0U] 
        = vlSelfRef.a_in[1U];
    vlSelfRef.tb_array__DOT__dut__DOT__b_wire[0U][0U] 
        = vlSelfRef.b_in[0U];
    vlSelfRef.tb_array__DOT__dut__DOT__b_wire[0U][1U] 
        = vlSelfRef.b_in[1U];
    vlSelfRef.tb_array__DOT__dut__DOT__b_wire[1U][0U] 
        = vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out;
    vlSelfRef.tb_array__DOT__dut__DOT__a_wire[0U][1U] 
        = vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out;
    vlSelfRef.tb_array__DOT__dut__DOT__b_wire[1U][1U] 
        = vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out;
    vlSelfRef.tb_array__DOT__dut__DOT__a_wire[0U][2U] 
        = vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out;
    vlSelfRef.tb_array__DOT__dut__DOT__b_wire[2U][0U] 
        = vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out;
    vlSelfRef.tb_array__DOT__dut__DOT__a_wire[1U][1U] 
        = vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out;
    vlSelfRef.tb_array__DOT__dut__DOT__b_wire[2U][1U] 
        = vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out;
    vlSelfRef.tb_array__DOT__dut__DOT__a_wire[1U][2U] 
        = vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out;
    vlSelfRef.tb_array__DOT__dut__DOT__valid_wire[0U][0U] 
        = vlSelfRef.valid_in;
    vlSelfRef.tb_array__DOT__dut__DOT__valid_wire[0U][1U] 
        = vlSelfRef.valid_in;
    vlSelfRef.tb_array__DOT__dut__DOT__valid_wire[1U][0U] 
        = vlSelfRef.valid_in;
    vlSelfRef.tb_array__DOT__dut__DOT__valid_wire[1U][1U] 
        = vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__valid_out;
    vlSelfRef.tb_array__DOT__dut__DOT__valid_wire[1U][2U] 
        = vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__valid_out;
    vlSelfRef.tb_array__DOT__dut__DOT__valid_wire[2U][1U] 
        = vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__valid_out;
    vlSelfRef.tb_array__DOT__dut__DOT__valid_wire[2U][2U] 
        = vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__valid_out;
    vlSelfRef.c_out[0U][0U] = vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out;
    vlSelfRef.c_out[0U][1U] = vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out;
    vlSelfRef.c_out[1U][0U] = vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out;
    vlSelfRef.c_out[1U][1U] = vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out;
    vlSelfRef.tb_array__DOT__c_out[1U][1U] = vlSelfRef.c_out
        [1U][1U];
    vlSelfRef.tb_array__DOT__c_out[1U][0U] = vlSelfRef.c_out
        [1U][0U];
    vlSelfRef.tb_array__DOT__c_out[0U][1U] = vlSelfRef.c_out
        [0U][1U];
    vlSelfRef.tb_array__DOT__c_out[0U][0U] = vlSelfRef.c_out
        [0U][0U];
    vlSelfRef.tb_array__DOT__dut__DOT__c_out[1U][1U] 
        = vlSelfRef.c_out[1U][1U];
    vlSelfRef.tb_array__DOT__dut__DOT__c_out[1U][0U] 
        = vlSelfRef.c_out[1U][0U];
    vlSelfRef.tb_array__DOT__dut__DOT__c_out[0U][1U] 
        = vlSelfRef.c_out[0U][1U];
    vlSelfRef.tb_array__DOT__dut__DOT__c_out[0U][0U] 
        = vlSelfRef.c_out[0U][0U];
}

VL_ATTR_COLD void Vtb_array___024root____Vm_traceActivitySetAll(Vtb_array___024root* vlSelf);

VL_ATTR_COLD void Vtb_array___024root___eval_stl(Vtb_array___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array___024root___eval_stl\n"); );
    Vtb_array__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
        Vtb_array___024root___stl_sequent__TOP__0(vlSelf);
        Vtb_array___024root____Vm_traceActivitySetAll(vlSelf);
    }
}

VL_ATTR_COLD bool Vtb_array___024root___eval_phase__stl(Vtb_array___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array___024root___eval_phase__stl\n"); );
    Vtb_array__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_array___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = Vtb_array___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        Vtb_array___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

bool Vtb_array___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_array___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_array___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vtb_array___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_array___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_array___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_array___024root____Vm_traceActivitySetAll(Vtb_array___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array___024root____Vm_traceActivitySetAll\n"); );
    Vtb_array__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

VL_ATTR_COLD void Vtb_array___024root___ctor_var_reset(Vtb_array___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array___024root___ctor_var_reset\n"); );
    Vtb_array__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->name());
    vlSelf->clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16707436170211756652ull);
    vlSelf->rst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18209466448985614591ull);
    vlSelf->clear_acc = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4239948062963117412ull);
    vlSelf->valid_in = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16540271516330450727ull);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->a_in[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 13389479046651284173ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->b_in[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 13248153975629471093ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 2; ++__Vi1) {
            vlSelf->c_out[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10291307665961766168ull);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->tb_array__DOT__a_in[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 679861331934656131ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->tb_array__DOT__b_in[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 13452768667901974529ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 2; ++__Vi1) {
            vlSelf->tb_array__DOT__c_out[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7298078725030348843ull);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->tb_array__DOT__dut__DOT__a_in[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 7700648665756624205ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->tb_array__DOT__dut__DOT__b_in[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 7778172828621797487ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 2; ++__Vi1) {
            vlSelf->tb_array__DOT__dut__DOT__c_out[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2641656588248304870ull);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 3; ++__Vi1) {
            vlSelf->tb_array__DOT__dut__DOT__a_wire[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12907057768998724746ull);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 2; ++__Vi1) {
            vlSelf->tb_array__DOT__dut__DOT__b_wire[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 11129556681950005525ull);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 3; ++__Vi1) {
            vlSelf->tb_array__DOT__dut__DOT__valid_wire[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14544619109728429345ull);
        }
    }
    vlSelf->tb_array__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__valid_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7125402548851265656ull);
    vlSelf->tb_array__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16188742205808324354ull);
    vlSelf->tb_array__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 3580372346063133705ull);
    vlSelf->tb_array__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 4735089546161716387ull);
    vlSelf->tb_array__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__valid_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16787601541882072413ull);
    vlSelf->tb_array__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10945201753071170405ull);
    vlSelf->tb_array__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 1109320212292004120ull);
    vlSelf->tb_array__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 3758334348271348426ull);
    vlSelf->tb_array__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__valid_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5815442075226897635ull);
    vlSelf->tb_array__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10354409249879439097ull);
    vlSelf->tb_array__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12111345916132360928ull);
    vlSelf->tb_array__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 2603704877769609176ull);
    vlSelf->tb_array__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__valid_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15339739596372823867ull);
    vlSelf->tb_array__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16267265732507498694ull);
    vlSelf->tb_array__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 3094128670790538111ull);
    vlSelf->tb_array__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 3839901214458871882ull);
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
