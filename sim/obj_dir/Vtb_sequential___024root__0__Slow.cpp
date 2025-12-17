// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_sequential.h for the primary calling header

#include "Vtb_sequential__pch.h"

VL_ATTR_COLD void Vtb_sequential___024root___eval_static(Vtb_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sequential___024root___eval_static\n"); );
    Vtb_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__tb_sequential__DOT__clk__0 
        = vlSelfRef.tb_sequential__DOT__clk;
}

VL_ATTR_COLD void Vtb_sequential___024root___eval_initial__TOP(Vtb_sequential___024root* vlSelf);

VL_ATTR_COLD void Vtb_sequential___024root___eval_initial(Vtb_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sequential___024root___eval_initial\n"); );
    Vtb_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_sequential___024root___eval_initial__TOP(vlSelf);
}

VL_ATTR_COLD void Vtb_sequential___024root___eval_initial__TOP(Vtb_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sequential___024root___eval_initial__TOP\n"); );
    Vtb_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_sequential__DOT__clk = 0U;
}

VL_ATTR_COLD void Vtb_sequential___024root___eval_final(Vtb_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sequential___024root___eval_final\n"); );
    Vtb_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_sequential___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_sequential___024root___eval_phase__stl(Vtb_sequential___024root* vlSelf);

VL_ATTR_COLD void Vtb_sequential___024root___eval_settle(Vtb_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sequential___024root___eval_settle\n"); );
    Vtb_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00000064U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vtb_sequential___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("../tb/tb_sequential.sv", 3, "", "Settle region did not converge after 100 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
    } while (Vtb_sequential___024root___eval_phase__stl(vlSelf));
}

VL_ATTR_COLD void Vtb_sequential___024root___eval_triggers__stl(Vtb_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sequential___024root___eval_triggers__stl\n"); );
    Vtb_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered
                                      [0U]) | (IData)((IData)(vlSelfRef.__VstlFirstIteration)));
    vlSelfRef.__VstlFirstIteration = 0U;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_sequential___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
}

VL_ATTR_COLD bool Vtb_sequential___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_sequential___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sequential___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_sequential___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtb_sequential___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sequential___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vtb_sequential___024root___stl_sequent__TOP__0(Vtb_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sequential___024root___stl_sequent__TOP__0\n"); );
    Vtb_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[0U] 
        = vlSelfRef.tb_sequential__DOT__a_mem[0U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[1U] 
        = vlSelfRef.tb_sequential__DOT__a_mem[1U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[2U] 
        = vlSelfRef.tb_sequential__DOT__a_mem[2U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[3U] 
        = vlSelfRef.tb_sequential__DOT__a_mem[3U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[4U] 
        = vlSelfRef.tb_sequential__DOT__a_mem[4U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[5U] 
        = vlSelfRef.tb_sequential__DOT__a_mem[5U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[6U] 
        = vlSelfRef.tb_sequential__DOT__a_mem[6U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[7U] 
        = vlSelfRef.tb_sequential__DOT__a_mem[7U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[8U] 
        = vlSelfRef.tb_sequential__DOT__a_mem[8U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[9U] 
        = vlSelfRef.tb_sequential__DOT__a_mem[9U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[0x0000000aU] 
        = vlSelfRef.tb_sequential__DOT__a_mem[0x0000000aU];
    vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[0x0000000bU] 
        = vlSelfRef.tb_sequential__DOT__a_mem[0x0000000bU];
    vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[0x0000000cU] 
        = vlSelfRef.tb_sequential__DOT__a_mem[0x0000000cU];
    vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[0x0000000dU] 
        = vlSelfRef.tb_sequential__DOT__a_mem[0x0000000dU];
    vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[0x0000000eU] 
        = vlSelfRef.tb_sequential__DOT__a_mem[0x0000000eU];
    vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[0x0000000fU] 
        = vlSelfRef.tb_sequential__DOT__a_mem[0x0000000fU];
    vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[0U] 
        = vlSelfRef.tb_sequential__DOT__b_mem[0U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[1U] 
        = vlSelfRef.tb_sequential__DOT__b_mem[1U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[2U] 
        = vlSelfRef.tb_sequential__DOT__b_mem[2U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[3U] 
        = vlSelfRef.tb_sequential__DOT__b_mem[3U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[4U] 
        = vlSelfRef.tb_sequential__DOT__b_mem[4U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[5U] 
        = vlSelfRef.tb_sequential__DOT__b_mem[5U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[6U] 
        = vlSelfRef.tb_sequential__DOT__b_mem[6U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[7U] 
        = vlSelfRef.tb_sequential__DOT__b_mem[7U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[8U] 
        = vlSelfRef.tb_sequential__DOT__b_mem[8U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[9U] 
        = vlSelfRef.tb_sequential__DOT__b_mem[9U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[0x0000000aU] 
        = vlSelfRef.tb_sequential__DOT__b_mem[0x0000000aU];
    vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[0x0000000bU] 
        = vlSelfRef.tb_sequential__DOT__b_mem[0x0000000bU];
    vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[0x0000000cU] 
        = vlSelfRef.tb_sequential__DOT__b_mem[0x0000000cU];
    vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[0x0000000dU] 
        = vlSelfRef.tb_sequential__DOT__b_mem[0x0000000dU];
    vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[0x0000000eU] 
        = vlSelfRef.tb_sequential__DOT__b_mem[0x0000000eU];
    vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[0x0000000fU] 
        = vlSelfRef.tb_sequential__DOT__b_mem[0x0000000fU];
    vlSelfRef.tb_sequential__DOT__dut__DOT__a_idx = 
        (0x0000000fU & (VL_SHIFTL_III(4,4,32, (IData)(vlSelfRef.tb_sequential__DOT__dut__DOT__i), 2U) 
                        + (IData)(vlSelfRef.tb_sequential__DOT__dut__DOT__k)));
    vlSelfRef.tb_sequential__DOT__dut__DOT__b_idx = 
        (0x0000000fU & (VL_SHIFTL_III(4,4,32, (IData)(vlSelfRef.tb_sequential__DOT__dut__DOT__k), 2U) 
                        + (IData)(vlSelfRef.tb_sequential__DOT__dut__DOT__j)));
    vlSelfRef.tb_sequential__DOT__dut__DOT__c_idx = 
        (0x0000000fU & (VL_SHIFTL_III(4,4,32, (IData)(vlSelfRef.tb_sequential__DOT__dut__DOT__i), 2U) 
                        + (IData)(vlSelfRef.tb_sequential__DOT__dut__DOT__j)));
    vlSelfRef.tb_sequential__DOT__dut__DOT__next_state 
        = vlSelfRef.tb_sequential__DOT__dut__DOT__state;
    if ((0U == (IData)(vlSelfRef.tb_sequential__DOT__dut__DOT__state))) {
        if (vlSelfRef.tb_sequential__DOT__start) {
            vlSelfRef.tb_sequential__DOT__dut__DOT__next_state = 1U;
        }
    } else if ((1U == (IData)(vlSelfRef.tb_sequential__DOT__dut__DOT__state))) {
        if (((IData)(vlSelfRef.tb_sequential__DOT__dut__DOT__i) 
             >= (IData)(vlSelfRef.tb_sequential__DOT__dut__DOT__matrix_size))) {
            vlSelfRef.tb_sequential__DOT__dut__DOT__next_state = 2U;
        }
    } else if ((2U == (IData)(vlSelfRef.tb_sequential__DOT__dut__DOT__state))) {
        if (vlSelfRef.tb_sequential__DOT__start) {
            vlSelfRef.tb_sequential__DOT__dut__DOT__next_state = 1U;
        }
    } else {
        vlSelfRef.tb_sequential__DOT__dut__DOT__next_state = 0U;
    }
    vlSelfRef.tb_sequential__DOT__c_mem[0U] = vlSelfRef.tb_sequential__DOT__dut__DOT__c_result
        [0U];
    vlSelfRef.tb_sequential__DOT__c_mem[1U] = vlSelfRef.tb_sequential__DOT__dut__DOT__c_result
        [1U];
    vlSelfRef.tb_sequential__DOT__c_mem[2U] = vlSelfRef.tb_sequential__DOT__dut__DOT__c_result
        [2U];
    vlSelfRef.tb_sequential__DOT__c_mem[3U] = vlSelfRef.tb_sequential__DOT__dut__DOT__c_result
        [3U];
    vlSelfRef.tb_sequential__DOT__c_mem[4U] = vlSelfRef.tb_sequential__DOT__dut__DOT__c_result
        [4U];
    vlSelfRef.tb_sequential__DOT__c_mem[5U] = vlSelfRef.tb_sequential__DOT__dut__DOT__c_result
        [5U];
    vlSelfRef.tb_sequential__DOT__c_mem[6U] = vlSelfRef.tb_sequential__DOT__dut__DOT__c_result
        [6U];
    vlSelfRef.tb_sequential__DOT__c_mem[7U] = vlSelfRef.tb_sequential__DOT__dut__DOT__c_result
        [7U];
    vlSelfRef.tb_sequential__DOT__c_mem[8U] = vlSelfRef.tb_sequential__DOT__dut__DOT__c_result
        [8U];
    vlSelfRef.tb_sequential__DOT__c_mem[9U] = vlSelfRef.tb_sequential__DOT__dut__DOT__c_result
        [9U];
    vlSelfRef.tb_sequential__DOT__c_mem[0x0aU] = vlSelfRef.tb_sequential__DOT__dut__DOT__c_result
        [0x0aU];
    vlSelfRef.tb_sequential__DOT__c_mem[0x0bU] = vlSelfRef.tb_sequential__DOT__dut__DOT__c_result
        [0x0bU];
    vlSelfRef.tb_sequential__DOT__c_mem[0x0cU] = vlSelfRef.tb_sequential__DOT__dut__DOT__c_result
        [0x0cU];
    vlSelfRef.tb_sequential__DOT__c_mem[0x0dU] = vlSelfRef.tb_sequential__DOT__dut__DOT__c_result
        [0x0dU];
    vlSelfRef.tb_sequential__DOT__c_mem[0x0eU] = vlSelfRef.tb_sequential__DOT__dut__DOT__c_result
        [0x0eU];
    vlSelfRef.tb_sequential__DOT__c_mem[0x0fU] = vlSelfRef.tb_sequential__DOT__dut__DOT__c_result
        [0x0fU];
    vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[0U] 
        = vlSelfRef.tb_sequential__DOT__c_mem[0U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[1U] 
        = vlSelfRef.tb_sequential__DOT__c_mem[1U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[2U] 
        = vlSelfRef.tb_sequential__DOT__c_mem[2U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[3U] 
        = vlSelfRef.tb_sequential__DOT__c_mem[3U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[4U] 
        = vlSelfRef.tb_sequential__DOT__c_mem[4U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[5U] 
        = vlSelfRef.tb_sequential__DOT__c_mem[5U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[6U] 
        = vlSelfRef.tb_sequential__DOT__c_mem[6U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[7U] 
        = vlSelfRef.tb_sequential__DOT__c_mem[7U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[8U] 
        = vlSelfRef.tb_sequential__DOT__c_mem[8U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[9U] 
        = vlSelfRef.tb_sequential__DOT__c_mem[9U];
    vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[0x0000000aU] 
        = vlSelfRef.tb_sequential__DOT__c_mem[0x0000000aU];
    vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[0x0000000bU] 
        = vlSelfRef.tb_sequential__DOT__c_mem[0x0000000bU];
    vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[0x0000000cU] 
        = vlSelfRef.tb_sequential__DOT__c_mem[0x0000000cU];
    vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[0x0000000dU] 
        = vlSelfRef.tb_sequential__DOT__c_mem[0x0000000dU];
    vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[0x0000000eU] 
        = vlSelfRef.tb_sequential__DOT__c_mem[0x0000000eU];
    vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[0x0000000fU] 
        = vlSelfRef.tb_sequential__DOT__c_mem[0x0000000fU];
}

VL_ATTR_COLD void Vtb_sequential___024root____Vm_traceActivitySetAll(Vtb_sequential___024root* vlSelf);

VL_ATTR_COLD void Vtb_sequential___024root___eval_stl(Vtb_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sequential___024root___eval_stl\n"); );
    Vtb_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
        Vtb_sequential___024root___stl_sequent__TOP__0(vlSelf);
        Vtb_sequential___024root____Vm_traceActivitySetAll(vlSelf);
    }
}

VL_ATTR_COLD bool Vtb_sequential___024root___eval_phase__stl(Vtb_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sequential___024root___eval_phase__stl\n"); );
    Vtb_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_sequential___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = Vtb_sequential___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        Vtb_sequential___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

bool Vtb_sequential___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_sequential___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sequential___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_sequential___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge tb_sequential.clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_sequential___024root____Vm_traceActivitySetAll(Vtb_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sequential___024root____Vm_traceActivitySetAll\n"); );
    Vtb_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
}

VL_ATTR_COLD void Vtb_sequential___024root___ctor_var_reset(Vtb_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sequential___024root___ctor_var_reset\n"); );
    Vtb_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->name());
    vlSelf->tb_sequential__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10582241880526353238ull);
    vlSelf->tb_sequential__DOT__rst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14113813106736180193ull);
    vlSelf->tb_sequential__DOT__start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8106106985581159368ull);
    vlSelf->tb_sequential__DOT__size = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 18257249304842804504ull);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->tb_sequential__DOT__a_mem[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12762592538448751401ull);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->tb_sequential__DOT__b_mem[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 9890344406431250824ull);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->tb_sequential__DOT__c_mem[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9905499238623949330ull);
    }
    vlSelf->tb_sequential__DOT__done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15844804870537760698ull);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->tb_sequential__DOT__dut__DOT__a_mem[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 5439687170779986086ull);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->tb_sequential__DOT__dut__DOT__b_mem[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12707051600830109520ull);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->tb_sequential__DOT__dut__DOT__c_mem[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13751558599714699776ull);
    }
    vlSelf->tb_sequential__DOT__dut__DOT__state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 10900683684010594029ull);
    vlSelf->tb_sequential__DOT__dut__DOT__next_state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 2111716981252576835ull);
    vlSelf->tb_sequential__DOT__dut__DOT__i = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 9022110783010084338ull);
    vlSelf->tb_sequential__DOT__dut__DOT__j = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 17012662660592519725ull);
    vlSelf->tb_sequential__DOT__dut__DOT__k = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 16558467242231484372ull);
    vlSelf->tb_sequential__DOT__dut__DOT__matrix_size = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 15300828310058976961ull);
    vlSelf->tb_sequential__DOT__dut__DOT__cycles = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 14483533938240615318ull);
    vlSelf->tb_sequential__DOT__dut__DOT__a_val = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 7745264513470855088ull);
    vlSelf->tb_sequential__DOT__dut__DOT__b_val = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 4616938283781159656ull);
    vlSelf->tb_sequential__DOT__dut__DOT__product = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12446678734855905050ull);
    vlSelf->tb_sequential__DOT__dut__DOT__accumulator = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17985806684687898394ull);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->tb_sequential__DOT__dut__DOT__c_result[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17099290872137199359ull);
    }
    vlSelf->tb_sequential__DOT__dut__DOT__a_idx = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 15029316748483540689ull);
    vlSelf->tb_sequential__DOT__dut__DOT__b_idx = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 9216316622191152821ull);
    vlSelf->tb_sequential__DOT__dut__DOT__c_idx = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 18202925297434711009ull);
    vlSelf->tb_sequential__DOT__dut__DOT__unnamedblk1__DOT__idx = 0;
    vlSelf->tb_sequential__DOT__dut__DOT__unnamedblk2__DOT__idx = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__tb_sequential__DOT__clk__0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4188914857224534097ull);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
