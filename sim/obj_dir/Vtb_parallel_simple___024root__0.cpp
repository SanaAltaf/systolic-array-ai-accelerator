// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_parallel_simple.h for the primary calling header

#include "Vtb_parallel_simple__pch.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_parallel_simple___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

void Vtb_parallel_simple___024root___eval_triggers__ico(Vtb_parallel_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_parallel_simple___024root___eval_triggers__ico\n"); );
    Vtb_parallel_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered
                                      [0U]) | (IData)((IData)(vlSelfRef.__VicoFirstIteration)));
    vlSelfRef.__VicoFirstIteration = 0U;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_parallel_simple___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
}

bool Vtb_parallel_simple___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_parallel_simple___024root___trigger_anySet__ico\n"); );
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

void Vtb_parallel_simple___024root___ico_sequent__TOP__0(Vtb_parallel_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_parallel_simple___024root___ico_sequent__TOP__0\n"); );
    Vtb_parallel_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_parallel_simple__DOT__a_mem[0U] = 
        vlSelfRef.a_mem[0U];
    vlSelfRef.tb_parallel_simple__DOT__a_mem[1U] = 
        vlSelfRef.a_mem[1U];
    vlSelfRef.tb_parallel_simple__DOT__a_mem[2U] = 
        vlSelfRef.a_mem[2U];
    vlSelfRef.tb_parallel_simple__DOT__a_mem[3U] = 
        vlSelfRef.a_mem[3U];
    vlSelfRef.tb_parallel_simple__DOT__a_mem[4U] = 
        vlSelfRef.a_mem[4U];
    vlSelfRef.tb_parallel_simple__DOT__a_mem[5U] = 
        vlSelfRef.a_mem[5U];
    vlSelfRef.tb_parallel_simple__DOT__a_mem[6U] = 
        vlSelfRef.a_mem[6U];
    vlSelfRef.tb_parallel_simple__DOT__a_mem[7U] = 
        vlSelfRef.a_mem[7U];
    vlSelfRef.tb_parallel_simple__DOT__a_mem[8U] = 
        vlSelfRef.a_mem[8U];
    vlSelfRef.tb_parallel_simple__DOT__a_mem[9U] = 
        vlSelfRef.a_mem[9U];
    vlSelfRef.tb_parallel_simple__DOT__a_mem[0x0000000aU] 
        = vlSelfRef.a_mem[0x0000000aU];
    vlSelfRef.tb_parallel_simple__DOT__a_mem[0x0000000bU] 
        = vlSelfRef.a_mem[0x0000000bU];
    vlSelfRef.tb_parallel_simple__DOT__a_mem[0x0000000cU] 
        = vlSelfRef.a_mem[0x0000000cU];
    vlSelfRef.tb_parallel_simple__DOT__a_mem[0x0000000dU] 
        = vlSelfRef.a_mem[0x0000000dU];
    vlSelfRef.tb_parallel_simple__DOT__a_mem[0x0000000eU] 
        = vlSelfRef.a_mem[0x0000000eU];
    vlSelfRef.tb_parallel_simple__DOT__a_mem[0x0000000fU] 
        = vlSelfRef.a_mem[0x0000000fU];
    vlSelfRef.tb_parallel_simple__DOT__b_mem[0U] = 
        vlSelfRef.b_mem[0U];
    vlSelfRef.tb_parallel_simple__DOT__b_mem[1U] = 
        vlSelfRef.b_mem[1U];
    vlSelfRef.tb_parallel_simple__DOT__b_mem[2U] = 
        vlSelfRef.b_mem[2U];
    vlSelfRef.tb_parallel_simple__DOT__b_mem[3U] = 
        vlSelfRef.b_mem[3U];
    vlSelfRef.tb_parallel_simple__DOT__b_mem[4U] = 
        vlSelfRef.b_mem[4U];
    vlSelfRef.tb_parallel_simple__DOT__b_mem[5U] = 
        vlSelfRef.b_mem[5U];
    vlSelfRef.tb_parallel_simple__DOT__b_mem[6U] = 
        vlSelfRef.b_mem[6U];
    vlSelfRef.tb_parallel_simple__DOT__b_mem[7U] = 
        vlSelfRef.b_mem[7U];
    vlSelfRef.tb_parallel_simple__DOT__b_mem[8U] = 
        vlSelfRef.b_mem[8U];
    vlSelfRef.tb_parallel_simple__DOT__b_mem[9U] = 
        vlSelfRef.b_mem[9U];
    vlSelfRef.tb_parallel_simple__DOT__b_mem[0x0000000aU] 
        = vlSelfRef.b_mem[0x0000000aU];
    vlSelfRef.tb_parallel_simple__DOT__b_mem[0x0000000bU] 
        = vlSelfRef.b_mem[0x0000000bU];
    vlSelfRef.tb_parallel_simple__DOT__b_mem[0x0000000cU] 
        = vlSelfRef.b_mem[0x0000000cU];
    vlSelfRef.tb_parallel_simple__DOT__b_mem[0x0000000dU] 
        = vlSelfRef.b_mem[0x0000000dU];
    vlSelfRef.tb_parallel_simple__DOT__b_mem[0x0000000eU] 
        = vlSelfRef.b_mem[0x0000000eU];
    vlSelfRef.tb_parallel_simple__DOT__b_mem[0x0000000fU] 
        = vlSelfRef.b_mem[0x0000000fU];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[0U] 
        = vlSelfRef.a_mem[0U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[1U] 
        = vlSelfRef.a_mem[1U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[2U] 
        = vlSelfRef.a_mem[2U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[3U] 
        = vlSelfRef.a_mem[3U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[4U] 
        = vlSelfRef.a_mem[4U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[5U] 
        = vlSelfRef.a_mem[5U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[6U] 
        = vlSelfRef.a_mem[6U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[7U] 
        = vlSelfRef.a_mem[7U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[8U] 
        = vlSelfRef.a_mem[8U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[9U] 
        = vlSelfRef.a_mem[9U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[0x0000000aU] 
        = vlSelfRef.a_mem[0x0000000aU];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[0x0000000bU] 
        = vlSelfRef.a_mem[0x0000000bU];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[0x0000000cU] 
        = vlSelfRef.a_mem[0x0000000cU];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[0x0000000dU] 
        = vlSelfRef.a_mem[0x0000000dU];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[0x0000000eU] 
        = vlSelfRef.a_mem[0x0000000eU];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[0x0000000fU] 
        = vlSelfRef.a_mem[0x0000000fU];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[0U] 
        = vlSelfRef.b_mem[0U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[1U] 
        = vlSelfRef.b_mem[1U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[2U] 
        = vlSelfRef.b_mem[2U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[3U] 
        = vlSelfRef.b_mem[3U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[4U] 
        = vlSelfRef.b_mem[4U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[5U] 
        = vlSelfRef.b_mem[5U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[6U] 
        = vlSelfRef.b_mem[6U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[7U] 
        = vlSelfRef.b_mem[7U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[8U] 
        = vlSelfRef.b_mem[8U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[9U] 
        = vlSelfRef.b_mem[9U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[0x0000000aU] 
        = vlSelfRef.b_mem[0x0000000aU];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[0x0000000bU] 
        = vlSelfRef.b_mem[0x0000000bU];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[0x0000000cU] 
        = vlSelfRef.b_mem[0x0000000cU];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[0x0000000dU] 
        = vlSelfRef.b_mem[0x0000000dU];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[0x0000000eU] 
        = vlSelfRef.b_mem[0x0000000eU];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[0x0000000fU] 
        = vlSelfRef.b_mem[0x0000000fU];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__next_state 
        = vlSelfRef.tb_parallel_simple__DOT__dut__DOT__state;
    if ((0U == (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__state))) {
        if (vlSelfRef.start) {
            vlSelfRef.tb_parallel_simple__DOT__dut__DOT__next_state = 1U;
        }
    } else if ((1U == (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__state))) {
        if (((IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__i) 
             >= (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__matrix_size))) {
            vlSelfRef.tb_parallel_simple__DOT__dut__DOT__next_state = 2U;
        }
    } else if ((2U == (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__state))) {
        if (vlSelfRef.start) {
            vlSelfRef.tb_parallel_simple__DOT__dut__DOT__next_state = 1U;
        }
    } else {
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__next_state = 0U;
    }
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val 
        = vlSelfRef.tb_parallel_simple__DOT__dut__DOT__k;
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_idx[0U] 
        = (0x0000000fU & (VL_SHIFTL_III(4,4,32, (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__i), 2U) 
                          + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val)));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_idx[0U] 
        = (0x0000000fU & (VL_SHIFTL_III(4,4,32, (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val), 2U) 
                          + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__j)));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__valid[0U] 
        = ((IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val) 
           < (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__matrix_size));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__products[0U] 
        = (vlSelfRef.tb_parallel_simple__DOT__dut__DOT__valid
           [0U] ? VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                vlSelfRef.a_mem
                                                [vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_idx
                                                [0U]]), 
                              VL_EXTENDS_II(32,16, 
                                            vlSelfRef.b_mem
                                            [vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_idx
                                            [0U]]))
            : 0U);
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val 
        = (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__k)));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_idx[1U] 
        = (0x0000000fU & (VL_SHIFTL_III(4,4,32, (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__i), 2U) 
                          + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val)));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_idx[1U] 
        = (0x0000000fU & (VL_SHIFTL_III(4,4,32, (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val), 2U) 
                          + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__j)));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__valid[1U] 
        = ((IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val) 
           < (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__matrix_size));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__products[1U] 
        = (vlSelfRef.tb_parallel_simple__DOT__dut__DOT__valid
           [1U] ? VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                vlSelfRef.a_mem
                                                [vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_idx
                                                [1U]]), 
                              VL_EXTENDS_II(32,16, 
                                            vlSelfRef.b_mem
                                            [vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_idx
                                            [1U]]))
            : 0U);
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val 
        = (0x0000000fU & ((IData)(2U) + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__k)));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_idx[2U] 
        = (0x0000000fU & (VL_SHIFTL_III(4,4,32, (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__i), 2U) 
                          + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val)));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_idx[2U] 
        = (0x0000000fU & (VL_SHIFTL_III(4,4,32, (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val), 2U) 
                          + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__j)));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__valid[2U] 
        = ((IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val) 
           < (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__matrix_size));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__products[2U] 
        = (vlSelfRef.tb_parallel_simple__DOT__dut__DOT__valid
           [2U] ? VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                vlSelfRef.a_mem
                                                [vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_idx
                                                [2U]]), 
                              VL_EXTENDS_II(32,16, 
                                            vlSelfRef.b_mem
                                            [vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_idx
                                            [2U]]))
            : 0U);
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val 
        = (0x0000000fU & ((IData)(3U) + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__k)));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_idx[3U] 
        = (0x0000000fU & (VL_SHIFTL_III(4,4,32, (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__i), 2U) 
                          + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val)));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_idx[3U] 
        = (0x0000000fU & (VL_SHIFTL_III(4,4,32, (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val), 2U) 
                          + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__j)));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__valid[3U] 
        = ((IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val) 
           < (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__matrix_size));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__products[3U] 
        = (vlSelfRef.tb_parallel_simple__DOT__dut__DOT__valid
           [3U] ? VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                vlSelfRef.a_mem
                                                [vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_idx
                                                [3U]]), 
                              VL_EXTENDS_II(32,16, 
                                            vlSelfRef.b_mem
                                            [vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_idx
                                            [3U]]))
            : 0U);
}

void Vtb_parallel_simple___024root___eval_ico(Vtb_parallel_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_parallel_simple___024root___eval_ico\n"); );
    Vtb_parallel_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered[0U])) {
        Vtb_parallel_simple___024root___ico_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[1U] = 1U;
    }
}

bool Vtb_parallel_simple___024root___eval_phase__ico(Vtb_parallel_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_parallel_simple___024root___eval_phase__ico\n"); );
    Vtb_parallel_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VicoExecute;
    // Body
    Vtb_parallel_simple___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = Vtb_parallel_simple___024root___trigger_anySet__ico(vlSelfRef.__VicoTriggered);
    if (__VicoExecute) {
        Vtb_parallel_simple___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_parallel_simple___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

void Vtb_parallel_simple___024root___eval_triggers__act(Vtb_parallel_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_parallel_simple___024root___eval_triggers__act\n"); );
    Vtb_parallel_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                    ((IData)(vlSelfRef.clk) 
                                                     & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk__0)))));
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_parallel_simple___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
}

bool Vtb_parallel_simple___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_parallel_simple___024root___trigger_anySet__act\n"); );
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

void Vtb_parallel_simple___024root___nba_sequent__TOP__0(Vtb_parallel_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_parallel_simple___024root___nba_sequent__TOP__0\n"); );
    Vtb_parallel_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*3:0*/ __Vdly__tb_parallel_simple__DOT__dut__DOT__i;
    __Vdly__tb_parallel_simple__DOT__dut__DOT__i = 0;
    CData/*3:0*/ __Vdly__tb_parallel_simple__DOT__dut__DOT__j;
    __Vdly__tb_parallel_simple__DOT__dut__DOT__j = 0;
    CData/*3:0*/ __Vdly__tb_parallel_simple__DOT__dut__DOT__k;
    __Vdly__tb_parallel_simple__DOT__dut__DOT__k = 0;
    SData/*15:0*/ __Vdly__tb_parallel_simple__DOT__dut__DOT__cycles;
    __Vdly__tb_parallel_simple__DOT__dut__DOT__cycles = 0;
    CData/*3:0*/ __Vdly__tb_parallel_simple__DOT__dut__DOT__matrix_size;
    __Vdly__tb_parallel_simple__DOT__dut__DOT__matrix_size = 0;
    CData/*0:0*/ __VdlySet__tb_parallel_simple__DOT__dut__DOT__c_result__v0;
    __VdlySet__tb_parallel_simple__DOT__dut__DOT__c_result__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_parallel_simple__DOT__dut__DOT__c_result__v16;
    __VdlySet__tb_parallel_simple__DOT__dut__DOT__c_result__v16 = 0;
    IData/*31:0*/ __VdlyVal__tb_parallel_simple__DOT__dut__DOT__c_result__v32;
    __VdlyVal__tb_parallel_simple__DOT__dut__DOT__c_result__v32 = 0;
    CData/*3:0*/ __VdlyDim0__tb_parallel_simple__DOT__dut__DOT__c_result__v32;
    __VdlyDim0__tb_parallel_simple__DOT__dut__DOT__c_result__v32 = 0;
    CData/*0:0*/ __VdlySet__tb_parallel_simple__DOT__dut__DOT__c_result__v32;
    __VdlySet__tb_parallel_simple__DOT__dut__DOT__c_result__v32 = 0;
    // Body
    __Vdly__tb_parallel_simple__DOT__dut__DOT__cycles 
        = vlSelfRef.tb_parallel_simple__DOT__dut__DOT__cycles;
    __VdlySet__tb_parallel_simple__DOT__dut__DOT__c_result__v0 = 0U;
    __VdlySet__tb_parallel_simple__DOT__dut__DOT__c_result__v16 = 0U;
    __VdlySet__tb_parallel_simple__DOT__dut__DOT__c_result__v32 = 0U;
    __Vdly__tb_parallel_simple__DOT__dut__DOT__k = vlSelfRef.tb_parallel_simple__DOT__dut__DOT__k;
    __Vdly__tb_parallel_simple__DOT__dut__DOT__j = vlSelfRef.tb_parallel_simple__DOT__dut__DOT__j;
    __Vdly__tb_parallel_simple__DOT__dut__DOT__matrix_size 
        = vlSelfRef.tb_parallel_simple__DOT__dut__DOT__matrix_size;
    __Vdly__tb_parallel_simple__DOT__dut__DOT__i = vlSelfRef.tb_parallel_simple__DOT__dut__DOT__i;
    if (vlSelfRef.rst) {
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk3__DOT__idx = 0x00000010U;
        __Vdly__tb_parallel_simple__DOT__dut__DOT__i = 0U;
        __Vdly__tb_parallel_simple__DOT__dut__DOT__j = 0U;
        __Vdly__tb_parallel_simple__DOT__dut__DOT__k = 0U;
        __Vdly__tb_parallel_simple__DOT__dut__DOT__cycles = 0U;
        __Vdly__tb_parallel_simple__DOT__dut__DOT__matrix_size = 0U;
        vlSelfRef.done = 0U;
        __VdlySet__tb_parallel_simple__DOT__dut__DOT__c_result__v0 = 1U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__state = 0U;
    } else {
        if ((0U == (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__state))) {
            vlSelfRef.done = 0U;
            __Vdly__tb_parallel_simple__DOT__dut__DOT__cycles = 0U;
            if (vlSelfRef.start) {
                vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk4__DOT__idx = 0x00000010U;
                __Vdly__tb_parallel_simple__DOT__dut__DOT__i = 0U;
                __Vdly__tb_parallel_simple__DOT__dut__DOT__j = 0U;
                __Vdly__tb_parallel_simple__DOT__dut__DOT__k = 0U;
                __Vdly__tb_parallel_simple__DOT__dut__DOT__matrix_size 
                    = vlSelfRef.size;
                __VdlySet__tb_parallel_simple__DOT__dut__DOT__c_result__v16 = 1U;
            }
        } else if ((1U == (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__state))) {
            __Vdly__tb_parallel_simple__DOT__dut__DOT__cycles 
                = (0x0000ffffU & ((IData)(1U) + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__cycles)));
            __VdlyVal__tb_parallel_simple__DOT__dut__DOT__c_result__v32 
                = ((0U == (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__k))
                    ? (((vlSelfRef.tb_parallel_simple__DOT__dut__DOT__products
                         [0U] + vlSelfRef.tb_parallel_simple__DOT__dut__DOT__products
                         [1U]) + vlSelfRef.tb_parallel_simple__DOT__dut__DOT__products
                        [2U]) + vlSelfRef.tb_parallel_simple__DOT__dut__DOT__products
                       [3U]) : ((((vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result
                                   [vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_idx] 
                                   + vlSelfRef.tb_parallel_simple__DOT__dut__DOT__products
                                   [0U]) + vlSelfRef.tb_parallel_simple__DOT__dut__DOT__products
                                  [1U]) + vlSelfRef.tb_parallel_simple__DOT__dut__DOT__products
                                 [2U]) + vlSelfRef.tb_parallel_simple__DOT__dut__DOT__products
                                [3U]));
            __VdlyDim0__tb_parallel_simple__DOT__dut__DOT__c_result__v32 
                = vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_idx;
            __VdlySet__tb_parallel_simple__DOT__dut__DOT__c_result__v32 = 1U;
            if (((0x0000000fU & ((IData)(4U) + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__k))) 
                 < (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__matrix_size))) {
                __Vdly__tb_parallel_simple__DOT__dut__DOT__k 
                    = (0x0000000fU & ((IData)(4U) + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__k)));
            } else {
                if (((0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__j))) 
                     < (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__matrix_size))) {
                    __Vdly__tb_parallel_simple__DOT__dut__DOT__j 
                        = (0x0000000fU & ((IData)(1U) 
                                          + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__j)));
                } else {
                    __Vdly__tb_parallel_simple__DOT__dut__DOT__i 
                        = (0x0000000fU & (((0x0000000fU 
                                            & ((IData)(1U) 
                                               + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__i))) 
                                           < (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__matrix_size))
                                           ? ((IData)(1U) 
                                              + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__i))
                                           : (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__matrix_size)));
                    __Vdly__tb_parallel_simple__DOT__dut__DOT__j = 0U;
                }
                __Vdly__tb_parallel_simple__DOT__dut__DOT__k = 0U;
            }
        } else {
            vlSelfRef.done = (2U == (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__state));
        }
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__state 
            = vlSelfRef.tb_parallel_simple__DOT__dut__DOT__next_state;
    }
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__cycles 
        = __Vdly__tb_parallel_simple__DOT__dut__DOT__cycles;
    if (__VdlySet__tb_parallel_simple__DOT__dut__DOT__c_result__v0) {
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[0U] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[1U] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[2U] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[3U] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[4U] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[5U] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[6U] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[7U] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[8U] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[9U] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[0x0aU] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[0x0bU] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[0x0cU] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[0x0dU] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[0x0eU] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[0x0fU] = 0U;
    }
    if (__VdlySet__tb_parallel_simple__DOT__dut__DOT__c_result__v16) {
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[0U] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[1U] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[2U] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[3U] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[4U] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[5U] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[6U] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[7U] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[8U] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[9U] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[0x0aU] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[0x0bU] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[0x0cU] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[0x0dU] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[0x0eU] = 0U;
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[0x0fU] = 0U;
    }
    if (__VdlySet__tb_parallel_simple__DOT__dut__DOT__c_result__v32) {
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[__VdlyDim0__tb_parallel_simple__DOT__dut__DOT__c_result__v32] 
            = __VdlyVal__tb_parallel_simple__DOT__dut__DOT__c_result__v32;
    }
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__k 
        = __Vdly__tb_parallel_simple__DOT__dut__DOT__k;
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__j 
        = __Vdly__tb_parallel_simple__DOT__dut__DOT__j;
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__matrix_size 
        = __Vdly__tb_parallel_simple__DOT__dut__DOT__matrix_size;
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__i 
        = __Vdly__tb_parallel_simple__DOT__dut__DOT__i;
    vlSelfRef.cycle_count = vlSelfRef.tb_parallel_simple__DOT__dut__DOT__cycles;
    vlSelfRef.c_mem[0U] = vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result
        [0U];
    vlSelfRef.c_mem[1U] = vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result
        [1U];
    vlSelfRef.c_mem[2U] = vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result
        [2U];
    vlSelfRef.c_mem[3U] = vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result
        [3U];
    vlSelfRef.c_mem[4U] = vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result
        [4U];
    vlSelfRef.c_mem[5U] = vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result
        [5U];
    vlSelfRef.c_mem[6U] = vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result
        [6U];
    vlSelfRef.c_mem[7U] = vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result
        [7U];
    vlSelfRef.c_mem[8U] = vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result
        [8U];
    vlSelfRef.c_mem[9U] = vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result
        [9U];
    vlSelfRef.c_mem[0x0aU] = vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result
        [0x0aU];
    vlSelfRef.c_mem[0x0bU] = vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result
        [0x0bU];
    vlSelfRef.c_mem[0x0cU] = vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result
        [0x0cU];
    vlSelfRef.c_mem[0x0dU] = vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result
        [0x0dU];
    vlSelfRef.c_mem[0x0eU] = vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result
        [0x0eU];
    vlSelfRef.c_mem[0x0fU] = vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result
        [0x0fU];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_idx 
        = (0x0000000fU & (VL_SHIFTL_III(4,4,32, (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__i), 2U) 
                          + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__j)));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val 
        = vlSelfRef.tb_parallel_simple__DOT__dut__DOT__k;
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_idx[0U] 
        = (0x0000000fU & (VL_SHIFTL_III(4,4,32, (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__i), 2U) 
                          + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val)));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_idx[0U] 
        = (0x0000000fU & (VL_SHIFTL_III(4,4,32, (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val), 2U) 
                          + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__j)));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__valid[0U] 
        = ((IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val) 
           < (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__matrix_size));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__products[0U] 
        = (vlSelfRef.tb_parallel_simple__DOT__dut__DOT__valid
           [0U] ? VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                vlSelfRef.a_mem
                                                [vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_idx
                                                [0U]]), 
                              VL_EXTENDS_II(32,16, 
                                            vlSelfRef.b_mem
                                            [vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_idx
                                            [0U]]))
            : 0U);
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val 
        = (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__k)));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_idx[1U] 
        = (0x0000000fU & (VL_SHIFTL_III(4,4,32, (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__i), 2U) 
                          + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val)));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_idx[1U] 
        = (0x0000000fU & (VL_SHIFTL_III(4,4,32, (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val), 2U) 
                          + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__j)));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__valid[1U] 
        = ((IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val) 
           < (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__matrix_size));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__products[1U] 
        = (vlSelfRef.tb_parallel_simple__DOT__dut__DOT__valid
           [1U] ? VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                vlSelfRef.a_mem
                                                [vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_idx
                                                [1U]]), 
                              VL_EXTENDS_II(32,16, 
                                            vlSelfRef.b_mem
                                            [vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_idx
                                            [1U]]))
            : 0U);
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val 
        = (0x0000000fU & ((IData)(2U) + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__k)));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_idx[2U] 
        = (0x0000000fU & (VL_SHIFTL_III(4,4,32, (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__i), 2U) 
                          + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val)));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_idx[2U] 
        = (0x0000000fU & (VL_SHIFTL_III(4,4,32, (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val), 2U) 
                          + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__j)));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__valid[2U] 
        = ((IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val) 
           < (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__matrix_size));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__products[2U] 
        = (vlSelfRef.tb_parallel_simple__DOT__dut__DOT__valid
           [2U] ? VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                vlSelfRef.a_mem
                                                [vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_idx
                                                [2U]]), 
                              VL_EXTENDS_II(32,16, 
                                            vlSelfRef.b_mem
                                            [vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_idx
                                            [2U]]))
            : 0U);
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val 
        = (0x0000000fU & ((IData)(3U) + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__k)));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_idx[3U] 
        = (0x0000000fU & (VL_SHIFTL_III(4,4,32, (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__i), 2U) 
                          + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val)));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_idx[3U] 
        = (0x0000000fU & (VL_SHIFTL_III(4,4,32, (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val), 2U) 
                          + (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__j)));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__valid[3U] 
        = ((IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val) 
           < (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__matrix_size));
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__products[3U] 
        = (vlSelfRef.tb_parallel_simple__DOT__dut__DOT__valid
           [3U] ? VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                vlSelfRef.a_mem
                                                [vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_idx
                                                [3U]]), 
                              VL_EXTENDS_II(32,16, 
                                            vlSelfRef.b_mem
                                            [vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_idx
                                            [3U]]))
            : 0U);
    vlSelfRef.tb_parallel_simple__DOT__c_mem[0U] = 
        vlSelfRef.c_mem[0U];
    vlSelfRef.tb_parallel_simple__DOT__c_mem[1U] = 
        vlSelfRef.c_mem[1U];
    vlSelfRef.tb_parallel_simple__DOT__c_mem[2U] = 
        vlSelfRef.c_mem[2U];
    vlSelfRef.tb_parallel_simple__DOT__c_mem[3U] = 
        vlSelfRef.c_mem[3U];
    vlSelfRef.tb_parallel_simple__DOT__c_mem[4U] = 
        vlSelfRef.c_mem[4U];
    vlSelfRef.tb_parallel_simple__DOT__c_mem[5U] = 
        vlSelfRef.c_mem[5U];
    vlSelfRef.tb_parallel_simple__DOT__c_mem[6U] = 
        vlSelfRef.c_mem[6U];
    vlSelfRef.tb_parallel_simple__DOT__c_mem[7U] = 
        vlSelfRef.c_mem[7U];
    vlSelfRef.tb_parallel_simple__DOT__c_mem[8U] = 
        vlSelfRef.c_mem[8U];
    vlSelfRef.tb_parallel_simple__DOT__c_mem[9U] = 
        vlSelfRef.c_mem[9U];
    vlSelfRef.tb_parallel_simple__DOT__c_mem[0x0000000aU] 
        = vlSelfRef.c_mem[0x0000000aU];
    vlSelfRef.tb_parallel_simple__DOT__c_mem[0x0000000bU] 
        = vlSelfRef.c_mem[0x0000000bU];
    vlSelfRef.tb_parallel_simple__DOT__c_mem[0x0000000cU] 
        = vlSelfRef.c_mem[0x0000000cU];
    vlSelfRef.tb_parallel_simple__DOT__c_mem[0x0000000dU] 
        = vlSelfRef.c_mem[0x0000000dU];
    vlSelfRef.tb_parallel_simple__DOT__c_mem[0x0000000eU] 
        = vlSelfRef.c_mem[0x0000000eU];
    vlSelfRef.tb_parallel_simple__DOT__c_mem[0x0000000fU] 
        = vlSelfRef.c_mem[0x0000000fU];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[0U] 
        = vlSelfRef.c_mem[0U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[1U] 
        = vlSelfRef.c_mem[1U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[2U] 
        = vlSelfRef.c_mem[2U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[3U] 
        = vlSelfRef.c_mem[3U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[4U] 
        = vlSelfRef.c_mem[4U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[5U] 
        = vlSelfRef.c_mem[5U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[6U] 
        = vlSelfRef.c_mem[6U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[7U] 
        = vlSelfRef.c_mem[7U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[8U] 
        = vlSelfRef.c_mem[8U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[9U] 
        = vlSelfRef.c_mem[9U];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[0x0000000aU] 
        = vlSelfRef.c_mem[0x0000000aU];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[0x0000000bU] 
        = vlSelfRef.c_mem[0x0000000bU];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[0x0000000cU] 
        = vlSelfRef.c_mem[0x0000000cU];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[0x0000000dU] 
        = vlSelfRef.c_mem[0x0000000dU];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[0x0000000eU] 
        = vlSelfRef.c_mem[0x0000000eU];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[0x0000000fU] 
        = vlSelfRef.c_mem[0x0000000fU];
    vlSelfRef.tb_parallel_simple__DOT__dut__DOT__next_state 
        = vlSelfRef.tb_parallel_simple__DOT__dut__DOT__state;
    if ((0U == (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__state))) {
        if (vlSelfRef.start) {
            vlSelfRef.tb_parallel_simple__DOT__dut__DOT__next_state = 1U;
        }
    } else if ((1U == (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__state))) {
        if (((IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__i) 
             >= (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__matrix_size))) {
            vlSelfRef.tb_parallel_simple__DOT__dut__DOT__next_state = 2U;
        }
    } else if ((2U == (IData)(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__state))) {
        if (vlSelfRef.start) {
            vlSelfRef.tb_parallel_simple__DOT__dut__DOT__next_state = 1U;
        }
    } else {
        vlSelfRef.tb_parallel_simple__DOT__dut__DOT__next_state = 0U;
    }
}

void Vtb_parallel_simple___024root___eval_nba(Vtb_parallel_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_parallel_simple___024root___eval_nba\n"); );
    Vtb_parallel_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtb_parallel_simple___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
    }
}

void Vtb_parallel_simple___024root___trigger_orInto__act(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_parallel_simple___024root___trigger_orInto__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vtb_parallel_simple___024root___eval_phase__act(Vtb_parallel_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_parallel_simple___024root___eval_phase__act\n"); );
    Vtb_parallel_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_parallel_simple___024root___eval_triggers__act(vlSelf);
    Vtb_parallel_simple___024root___trigger_orInto__act(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    return (0U);
}

void Vtb_parallel_simple___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_parallel_simple___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vtb_parallel_simple___024root___eval_phase__nba(Vtb_parallel_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_parallel_simple___024root___eval_phase__nba\n"); );
    Vtb_parallel_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_parallel_simple___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vtb_parallel_simple___024root___eval_nba(vlSelf);
        Vtb_parallel_simple___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vtb_parallel_simple___024root___eval(Vtb_parallel_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_parallel_simple___024root___eval\n"); );
    Vtb_parallel_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
            Vtb_parallel_simple___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
            VL_FATAL_MT("../tb/tb_parallel_simple.sv", 3, "", "Input combinational region did not converge after 100 tries");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
    } while (Vtb_parallel_simple___024root___eval_phase__ico(vlSelf));
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00000064U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vtb_parallel_simple___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("../tb/tb_parallel_simple.sv", 3, "", "NBA region did not converge after 100 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00000064U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vtb_parallel_simple___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                VL_FATAL_MT("../tb/tb_parallel_simple.sv", 3, "", "Active region did not converge after 100 tries");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
        } while (Vtb_parallel_simple___024root___eval_phase__act(vlSelf));
    } while (Vtb_parallel_simple___024root___eval_phase__nba(vlSelf));
}

#ifdef VL_DEBUG
void Vtb_parallel_simple___024root___eval_debug_assertions(Vtb_parallel_simple___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_parallel_simple___024root___eval_debug_assertions\n"); );
    Vtb_parallel_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.clk & 0xfeU)))) {
        Verilated::overWidthError("clk");
    }
    if (VL_UNLIKELY(((vlSelfRef.rst & 0xfeU)))) {
        Verilated::overWidthError("rst");
    }
    if (VL_UNLIKELY(((vlSelfRef.start & 0xfeU)))) {
        Verilated::overWidthError("start");
    }
    if (VL_UNLIKELY(((vlSelfRef.size & 0xf0U)))) {
        Verilated::overWidthError("size");
    }
}
#endif  // VL_DEBUG
