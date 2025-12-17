// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmatmul_sequential.h for the primary calling header

#include "Vmatmul_sequential__pch.h"

VL_ATTR_COLD void Vmatmul_sequential___024root___eval_static(Vmatmul_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatmul_sequential___024root___eval_static\n"); );
    Vmatmul_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
}

VL_ATTR_COLD void Vmatmul_sequential___024root___eval_initial(Vmatmul_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatmul_sequential___024root___eval_initial\n"); );
    Vmatmul_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vmatmul_sequential___024root___eval_final(Vmatmul_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatmul_sequential___024root___eval_final\n"); );
    Vmatmul_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmatmul_sequential___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vmatmul_sequential___024root___eval_phase__stl(Vmatmul_sequential___024root* vlSelf);

VL_ATTR_COLD void Vmatmul_sequential___024root___eval_settle(Vmatmul_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatmul_sequential___024root___eval_settle\n"); );
    Vmatmul_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00000064U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vmatmul_sequential___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("../rtl/matmul_sequential.sv", 5, "", "Settle region did not converge after 100 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
    } while (Vmatmul_sequential___024root___eval_phase__stl(vlSelf));
}

VL_ATTR_COLD void Vmatmul_sequential___024root___eval_triggers__stl(Vmatmul_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatmul_sequential___024root___eval_triggers__stl\n"); );
    Vmatmul_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered
                                      [0U]) | (IData)((IData)(vlSelfRef.__VstlFirstIteration)));
    vlSelfRef.__VstlFirstIteration = 0U;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vmatmul_sequential___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
}

VL_ATTR_COLD bool Vmatmul_sequential___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmatmul_sequential___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatmul_sequential___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vmatmul_sequential___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vmatmul_sequential___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatmul_sequential___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vmatmul_sequential___024root___stl_sequent__TOP__0(Vmatmul_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatmul_sequential___024root___stl_sequent__TOP__0\n"); );
    Vmatmul_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.c_out[0U][0U] = vlSelfRef.matmul_sequential__DOT__c_matrix
        [0U][0U];
    vlSelfRef.c_out[0U][1U] = vlSelfRef.matmul_sequential__DOT__c_matrix
        [0U][1U];
    vlSelfRef.c_out[0U][2U] = vlSelfRef.matmul_sequential__DOT__c_matrix
        [0U][2U];
    vlSelfRef.c_out[0U][3U] = vlSelfRef.matmul_sequential__DOT__c_matrix
        [0U][3U];
    vlSelfRef.c_out[1U][0U] = vlSelfRef.matmul_sequential__DOT__c_matrix
        [1U][0U];
    vlSelfRef.c_out[1U][1U] = vlSelfRef.matmul_sequential__DOT__c_matrix
        [1U][1U];
    vlSelfRef.c_out[1U][2U] = vlSelfRef.matmul_sequential__DOT__c_matrix
        [1U][2U];
    vlSelfRef.c_out[1U][3U] = vlSelfRef.matmul_sequential__DOT__c_matrix
        [1U][3U];
    vlSelfRef.c_out[2U][0U] = vlSelfRef.matmul_sequential__DOT__c_matrix
        [2U][0U];
    vlSelfRef.c_out[2U][1U] = vlSelfRef.matmul_sequential__DOT__c_matrix
        [2U][1U];
    vlSelfRef.c_out[2U][2U] = vlSelfRef.matmul_sequential__DOT__c_matrix
        [2U][2U];
    vlSelfRef.c_out[2U][3U] = vlSelfRef.matmul_sequential__DOT__c_matrix
        [2U][3U];
    vlSelfRef.c_out[3U][0U] = vlSelfRef.matmul_sequential__DOT__c_matrix
        [3U][0U];
    vlSelfRef.c_out[3U][1U] = vlSelfRef.matmul_sequential__DOT__c_matrix
        [3U][1U];
    vlSelfRef.c_out[3U][2U] = vlSelfRef.matmul_sequential__DOT__c_matrix
        [3U][2U];
    vlSelfRef.c_out[3U][3U] = vlSelfRef.matmul_sequential__DOT__c_matrix
        [3U][3U];
    vlSelfRef.cycle_count = vlSelfRef.matmul_sequential__DOT__cycles;
    vlSelfRef.matmul_sequential__DOT__next_state = vlSelfRef.matmul_sequential__DOT__state;
    if ((0U == (IData)(vlSelfRef.matmul_sequential__DOT__state))) {
        if (vlSelfRef.start) {
            vlSelfRef.matmul_sequential__DOT__next_state = 1U;
        }
    } else if ((1U == (IData)(vlSelfRef.matmul_sequential__DOT__state))) {
        if (((IData)(vlSelfRef.matmul_sequential__DOT__i) 
             >= (IData)(vlSelfRef.matmul_sequential__DOT__matrix_size))) {
            vlSelfRef.matmul_sequential__DOT__next_state = 2U;
        }
    } else if ((2U == (IData)(vlSelfRef.matmul_sequential__DOT__state))) {
        if (vlSelfRef.start) {
            vlSelfRef.matmul_sequential__DOT__next_state = 1U;
        }
    } else {
        vlSelfRef.matmul_sequential__DOT__next_state = 0U;
    }
}

VL_ATTR_COLD void Vmatmul_sequential___024root___eval_stl(Vmatmul_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatmul_sequential___024root___eval_stl\n"); );
    Vmatmul_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
        Vmatmul_sequential___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD bool Vmatmul_sequential___024root___eval_phase__stl(Vmatmul_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatmul_sequential___024root___eval_phase__stl\n"); );
    Vmatmul_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    Vmatmul_sequential___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = Vmatmul_sequential___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        Vmatmul_sequential___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

bool Vmatmul_sequential___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmatmul_sequential___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatmul_sequential___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(Vmatmul_sequential___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vmatmul_sequential___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmatmul_sequential___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatmul_sequential___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vmatmul_sequential___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vmatmul_sequential___024root___ctor_var_reset(Vmatmul_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatmul_sequential___024root___ctor_var_reset\n"); );
    Vmatmul_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->name());
    vlSelf->clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16707436170211756652ull);
    vlSelf->rst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18209466448985614591ull);
    vlSelf->start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9867861323841650631ull);
    vlSelf->size = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7387879788838415890ull);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->a_in[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 13389479046651284173ull);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->b_in[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 13248153975629471093ull);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->c_out[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10291307665961766168ull);
        }
    }
    vlSelf->done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10296494685231209730ull);
    vlSelf->cycle_count = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 812857792956672393ull);
    vlSelf->matmul_sequential__DOT__state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 12623160650730906784ull);
    vlSelf->matmul_sequential__DOT__next_state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 187428845106173319ull);
    vlSelf->matmul_sequential__DOT__i = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7621948207663511697ull);
    vlSelf->matmul_sequential__DOT__j = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 6790773879552640476ull);
    vlSelf->matmul_sequential__DOT__k = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 12654569166165333577ull);
    vlSelf->matmul_sequential__DOT__matrix_size = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 8560053587854571021ull);
    vlSelf->matmul_sequential__DOT__cycles = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 5619698720463922517ull);
    vlSelf->matmul_sequential__DOT__a_reg = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 10225350317761282082ull);
    vlSelf->matmul_sequential__DOT__b_reg = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 16557901193970084280ull);
    vlSelf->matmul_sequential__DOT__product = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5708288558601220231ull);
    vlSelf->matmul_sequential__DOT__accumulator = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10564906290526575890ull);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->matmul_sequential__DOT__c_matrix[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5979320895569430011ull);
        }
    }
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
}
