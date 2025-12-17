// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmatmul_sequential.h for the primary calling header

#include "Vmatmul_sequential__pch.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmatmul_sequential___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

void Vmatmul_sequential___024root___eval_triggers__ico(Vmatmul_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatmul_sequential___024root___eval_triggers__ico\n"); );
    Vmatmul_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered
                                      [0U]) | (IData)((IData)(vlSelfRef.__VicoFirstIteration)));
    vlSelfRef.__VicoFirstIteration = 0U;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vmatmul_sequential___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
}

bool Vmatmul_sequential___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatmul_sequential___024root___trigger_anySet__ico\n"); );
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

void Vmatmul_sequential___024root___ico_sequent__TOP__0(Vmatmul_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatmul_sequential___024root___ico_sequent__TOP__0\n"); );
    Vmatmul_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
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

void Vmatmul_sequential___024root___eval_ico(Vmatmul_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatmul_sequential___024root___eval_ico\n"); );
    Vmatmul_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered[0U])) {
        Vmatmul_sequential___024root___ico_sequent__TOP__0(vlSelf);
    }
}

bool Vmatmul_sequential___024root___eval_phase__ico(Vmatmul_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatmul_sequential___024root___eval_phase__ico\n"); );
    Vmatmul_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VicoExecute;
    // Body
    Vmatmul_sequential___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = Vmatmul_sequential___024root___trigger_anySet__ico(vlSelfRef.__VicoTriggered);
    if (__VicoExecute) {
        Vmatmul_sequential___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmatmul_sequential___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

void Vmatmul_sequential___024root___eval_triggers__act(Vmatmul_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatmul_sequential___024root___eval_triggers__act\n"); );
    Vmatmul_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                    ((IData)(vlSelfRef.clk) 
                                                     & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk__0)))));
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vmatmul_sequential___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
}

bool Vmatmul_sequential___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatmul_sequential___024root___trigger_anySet__act\n"); );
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

void Vmatmul_sequential___024root___nba_sequent__TOP__0(Vmatmul_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatmul_sequential___024root___nba_sequent__TOP__0\n"); );
    Vmatmul_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*3:0*/ __Vdly__matmul_sequential__DOT__i;
    __Vdly__matmul_sequential__DOT__i = 0;
    CData/*3:0*/ __Vdly__matmul_sequential__DOT__j;
    __Vdly__matmul_sequential__DOT__j = 0;
    CData/*3:0*/ __Vdly__matmul_sequential__DOT__k;
    __Vdly__matmul_sequential__DOT__k = 0;
    SData/*15:0*/ __Vdly__matmul_sequential__DOT__cycles;
    __Vdly__matmul_sequential__DOT__cycles = 0;
    IData/*31:0*/ __Vdly__matmul_sequential__DOT__accumulator;
    __Vdly__matmul_sequential__DOT__accumulator = 0;
    CData/*3:0*/ __Vdly__matmul_sequential__DOT__matrix_size;
    __Vdly__matmul_sequential__DOT__matrix_size = 0;
    IData/*31:0*/ __Vdly__matmul_sequential__DOT__product;
    __Vdly__matmul_sequential__DOT__product = 0;
    CData/*0:0*/ __VdlySet__matmul_sequential__DOT__c_matrix__v0;
    __VdlySet__matmul_sequential__DOT__c_matrix__v0 = 0;
    CData/*0:0*/ __VdlySet__matmul_sequential__DOT__c_matrix__v16;
    __VdlySet__matmul_sequential__DOT__c_matrix__v16 = 0;
    IData/*31:0*/ __VdlyVal__matmul_sequential__DOT__c_matrix__v32;
    __VdlyVal__matmul_sequential__DOT__c_matrix__v32 = 0;
    CData/*1:0*/ __VdlyDim0__matmul_sequential__DOT__c_matrix__v32;
    __VdlyDim0__matmul_sequential__DOT__c_matrix__v32 = 0;
    CData/*1:0*/ __VdlyDim1__matmul_sequential__DOT__c_matrix__v32;
    __VdlyDim1__matmul_sequential__DOT__c_matrix__v32 = 0;
    CData/*0:0*/ __VdlySet__matmul_sequential__DOT__c_matrix__v32;
    __VdlySet__matmul_sequential__DOT__c_matrix__v32 = 0;
    // Body
    __Vdly__matmul_sequential__DOT__j = vlSelfRef.matmul_sequential__DOT__j;
    __Vdly__matmul_sequential__DOT__k = vlSelfRef.matmul_sequential__DOT__k;
    __Vdly__matmul_sequential__DOT__accumulator = vlSelfRef.matmul_sequential__DOT__accumulator;
    __Vdly__matmul_sequential__DOT__product = vlSelfRef.matmul_sequential__DOT__product;
    __Vdly__matmul_sequential__DOT__cycles = vlSelfRef.matmul_sequential__DOT__cycles;
    __Vdly__matmul_sequential__DOT__i = vlSelfRef.matmul_sequential__DOT__i;
    __Vdly__matmul_sequential__DOT__matrix_size = vlSelfRef.matmul_sequential__DOT__matrix_size;
    __VdlySet__matmul_sequential__DOT__c_matrix__v0 = 0U;
    __VdlySet__matmul_sequential__DOT__c_matrix__v16 = 0U;
    __VdlySet__matmul_sequential__DOT__c_matrix__v32 = 0U;
    if (vlSelfRef.rst) {
        __Vdly__matmul_sequential__DOT__i = 0U;
        __Vdly__matmul_sequential__DOT__j = 0U;
        __Vdly__matmul_sequential__DOT__k = 0U;
        __Vdly__matmul_sequential__DOT__cycles = 0U;
        __Vdly__matmul_sequential__DOT__accumulator = 0U;
        __Vdly__matmul_sequential__DOT__matrix_size = 0U;
        vlSelfRef.done = 0U;
        __VdlySet__matmul_sequential__DOT__c_matrix__v0 = 1U;
        vlSelfRef.matmul_sequential__DOT__state = 0U;
    } else {
        if ((0U == (IData)(vlSelfRef.matmul_sequential__DOT__state))) {
            vlSelfRef.done = 0U;
            __Vdly__matmul_sequential__DOT__cycles = 0U;
            if (vlSelfRef.start) {
                __Vdly__matmul_sequential__DOT__i = 0U;
                __Vdly__matmul_sequential__DOT__j = 0U;
                __Vdly__matmul_sequential__DOT__k = 0U;
                __Vdly__matmul_sequential__DOT__accumulator = 0U;
                __Vdly__matmul_sequential__DOT__matrix_size 
                    = vlSelfRef.size;
                __VdlySet__matmul_sequential__DOT__c_matrix__v16 = 1U;
            }
        } else if ((1U == (IData)(vlSelfRef.matmul_sequential__DOT__state))) {
            __Vdly__matmul_sequential__DOT__cycles 
                = (0x0000ffffU & ((IData)(1U) + (IData)(vlSelfRef.matmul_sequential__DOT__cycles)));
            __Vdly__matmul_sequential__DOT__product 
                = VL_MULS_III(32, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.matmul_sequential__DOT__a_reg)), 
                              VL_EXTENDS_II(32,16, (IData)(vlSelfRef.matmul_sequential__DOT__b_reg)));
            vlSelfRef.matmul_sequential__DOT__a_reg 
                = vlSelfRef.a_in[(3U & (IData)(vlSelfRef.matmul_sequential__DOT__i))]
                [(3U & (IData)(vlSelfRef.matmul_sequential__DOT__k))];
            vlSelfRef.matmul_sequential__DOT__b_reg 
                = vlSelfRef.b_in[(3U & (IData)(vlSelfRef.matmul_sequential__DOT__k))]
                [(3U & (IData)(vlSelfRef.matmul_sequential__DOT__j))];
            __Vdly__matmul_sequential__DOT__accumulator 
                = (vlSelfRef.matmul_sequential__DOT__accumulator 
                   + vlSelfRef.matmul_sequential__DOT__product);
            if (((IData)(vlSelfRef.matmul_sequential__DOT__k) 
                 < ((IData)(vlSelfRef.matmul_sequential__DOT__matrix_size) 
                    - (IData)(1U)))) {
                __Vdly__matmul_sequential__DOT__k = 
                    (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.matmul_sequential__DOT__k)));
            } else {
                __VdlyVal__matmul_sequential__DOT__c_matrix__v32 
                    = vlSelfRef.matmul_sequential__DOT__accumulator;
                __VdlyDim0__matmul_sequential__DOT__c_matrix__v32 
                    = (3U & (IData)(vlSelfRef.matmul_sequential__DOT__j));
                __VdlyDim1__matmul_sequential__DOT__c_matrix__v32 
                    = (3U & (IData)(vlSelfRef.matmul_sequential__DOT__i));
                __VdlySet__matmul_sequential__DOT__c_matrix__v32 = 1U;
                __Vdly__matmul_sequential__DOT__k = 0U;
                if (((IData)(vlSelfRef.matmul_sequential__DOT__j) 
                     < ((IData)(vlSelfRef.matmul_sequential__DOT__matrix_size) 
                        - (IData)(1U)))) {
                    __Vdly__matmul_sequential__DOT__j 
                        = (0x0000000fU & ((IData)(1U) 
                                          + (IData)(vlSelfRef.matmul_sequential__DOT__j)));
                } else {
                    __Vdly__matmul_sequential__DOT__i 
                        = (0x0000000fU & (((IData)(vlSelfRef.matmul_sequential__DOT__i) 
                                           < ((IData)(vlSelfRef.matmul_sequential__DOT__matrix_size) 
                                              - (IData)(1U)))
                                           ? ((IData)(1U) 
                                              + (IData)(vlSelfRef.matmul_sequential__DOT__i))
                                           : (IData)(vlSelfRef.matmul_sequential__DOT__matrix_size)));
                    __Vdly__matmul_sequential__DOT__j = 0U;
                }
                __Vdly__matmul_sequential__DOT__accumulator = 0U;
            }
        } else if ((2U == (IData)(vlSelfRef.matmul_sequential__DOT__state))) {
            vlSelfRef.done = 1U;
        }
        vlSelfRef.matmul_sequential__DOT__state = vlSelfRef.matmul_sequential__DOT__next_state;
    }
    vlSelfRef.matmul_sequential__DOT__j = __Vdly__matmul_sequential__DOT__j;
    vlSelfRef.matmul_sequential__DOT__k = __Vdly__matmul_sequential__DOT__k;
    vlSelfRef.matmul_sequential__DOT__accumulator = __Vdly__matmul_sequential__DOT__accumulator;
    vlSelfRef.matmul_sequential__DOT__product = __Vdly__matmul_sequential__DOT__product;
    vlSelfRef.matmul_sequential__DOT__cycles = __Vdly__matmul_sequential__DOT__cycles;
    vlSelfRef.matmul_sequential__DOT__i = __Vdly__matmul_sequential__DOT__i;
    vlSelfRef.matmul_sequential__DOT__matrix_size = __Vdly__matmul_sequential__DOT__matrix_size;
    if (__VdlySet__matmul_sequential__DOT__c_matrix__v0) {
        vlSelfRef.matmul_sequential__DOT__c_matrix[0U][0U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[0U][1U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[0U][2U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[0U][3U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[1U][0U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[1U][1U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[1U][2U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[1U][3U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[2U][0U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[2U][1U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[2U][2U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[2U][3U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[3U][0U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[3U][1U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[3U][2U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[3U][3U] = 0U;
    }
    if (__VdlySet__matmul_sequential__DOT__c_matrix__v16) {
        vlSelfRef.matmul_sequential__DOT__c_matrix[0U][0U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[0U][1U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[0U][2U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[0U][3U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[1U][0U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[1U][1U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[1U][2U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[1U][3U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[2U][0U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[2U][1U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[2U][2U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[2U][3U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[3U][0U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[3U][1U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[3U][2U] = 0U;
        vlSelfRef.matmul_sequential__DOT__c_matrix[3U][3U] = 0U;
    }
    if (__VdlySet__matmul_sequential__DOT__c_matrix__v32) {
        vlSelfRef.matmul_sequential__DOT__c_matrix[__VdlyDim1__matmul_sequential__DOT__c_matrix__v32][__VdlyDim0__matmul_sequential__DOT__c_matrix__v32] 
            = __VdlyVal__matmul_sequential__DOT__c_matrix__v32;
    }
    vlSelfRef.cycle_count = vlSelfRef.matmul_sequential__DOT__cycles;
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

void Vmatmul_sequential___024root___eval_nba(Vmatmul_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatmul_sequential___024root___eval_nba\n"); );
    Vmatmul_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vmatmul_sequential___024root___nba_sequent__TOP__0(vlSelf);
    }
}

void Vmatmul_sequential___024root___trigger_orInto__act(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatmul_sequential___024root___trigger_orInto__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vmatmul_sequential___024root___eval_phase__act(Vmatmul_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatmul_sequential___024root___eval_phase__act\n"); );
    Vmatmul_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vmatmul_sequential___024root___eval_triggers__act(vlSelf);
    Vmatmul_sequential___024root___trigger_orInto__act(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    return (0U);
}

void Vmatmul_sequential___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatmul_sequential___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vmatmul_sequential___024root___eval_phase__nba(Vmatmul_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatmul_sequential___024root___eval_phase__nba\n"); );
    Vmatmul_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vmatmul_sequential___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vmatmul_sequential___024root___eval_nba(vlSelf);
        Vmatmul_sequential___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vmatmul_sequential___024root___eval(Vmatmul_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatmul_sequential___024root___eval\n"); );
    Vmatmul_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
            Vmatmul_sequential___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
            VL_FATAL_MT("../rtl/matmul_sequential.sv", 5, "", "Input combinational region did not converge after 100 tries");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
    } while (Vmatmul_sequential___024root___eval_phase__ico(vlSelf));
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00000064U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vmatmul_sequential___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("../rtl/matmul_sequential.sv", 5, "", "NBA region did not converge after 100 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00000064U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vmatmul_sequential___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                VL_FATAL_MT("../rtl/matmul_sequential.sv", 5, "", "Active region did not converge after 100 tries");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
        } while (Vmatmul_sequential___024root___eval_phase__act(vlSelf));
    } while (Vmatmul_sequential___024root___eval_phase__nba(vlSelf));
}

#ifdef VL_DEBUG
void Vmatmul_sequential___024root___eval_debug_assertions(Vmatmul_sequential___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatmul_sequential___024root___eval_debug_assertions\n"); );
    Vmatmul_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
