// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_array__Syms.h"


void Vtb_array___024root__trace_chg_0_sub_0(Vtb_array___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_array___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array___024root__trace_chg_0\n"); );
    // Body
    Vtb_array___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_array___024root*>(voidSelf);
    Vtb_array__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vtb_array___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_array___024root__trace_chg_0_sub_0(Vtb_array___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array___024root__trace_chg_0_sub_0\n"); );
    Vtb_array__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U]))) {
        bufp->chgSData(oldp+0,(vlSelfRef.tb_array__DOT__a_in[0]),16);
        bufp->chgSData(oldp+1,(vlSelfRef.tb_array__DOT__a_in[1]),16);
        bufp->chgSData(oldp+2,(vlSelfRef.tb_array__DOT__b_in[0]),16);
        bufp->chgSData(oldp+3,(vlSelfRef.tb_array__DOT__b_in[1]),16);
        bufp->chgSData(oldp+4,(vlSelfRef.tb_array__DOT__dut__DOT__a_in[0]),16);
        bufp->chgSData(oldp+5,(vlSelfRef.tb_array__DOT__dut__DOT__a_in[1]),16);
        bufp->chgSData(oldp+6,(vlSelfRef.tb_array__DOT__dut__DOT__b_in[0]),16);
        bufp->chgSData(oldp+7,(vlSelfRef.tb_array__DOT__dut__DOT__b_in[1]),16);
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity
                      [2U])))) {
        bufp->chgSData(oldp+8,(vlSelfRef.tb_array__DOT__dut__DOT__a_wire
                               [0U][0U]),16);
        bufp->chgSData(oldp+9,(vlSelfRef.tb_array__DOT__dut__DOT__a_wire
                               [0U][1U]),16);
        bufp->chgSData(oldp+10,(vlSelfRef.tb_array__DOT__dut__DOT__a_wire
                                [0U][2U]),16);
        bufp->chgSData(oldp+11,(vlSelfRef.tb_array__DOT__dut__DOT__a_wire
                                [1U][0U]),16);
        bufp->chgSData(oldp+12,(vlSelfRef.tb_array__DOT__dut__DOT__a_wire
                                [1U][1U]),16);
        bufp->chgSData(oldp+13,(vlSelfRef.tb_array__DOT__dut__DOT__a_wire
                                [1U][2U]),16);
        bufp->chgSData(oldp+14,(vlSelfRef.tb_array__DOT__dut__DOT__b_wire
                                [0U][0U]),16);
        bufp->chgSData(oldp+15,(vlSelfRef.tb_array__DOT__dut__DOT__b_wire
                                [0U][1U]),16);
        bufp->chgSData(oldp+16,(vlSelfRef.tb_array__DOT__dut__DOT__b_wire
                                [1U][0U]),16);
        bufp->chgSData(oldp+17,(vlSelfRef.tb_array__DOT__dut__DOT__b_wire
                                [1U][1U]),16);
        bufp->chgSData(oldp+18,(vlSelfRef.tb_array__DOT__dut__DOT__b_wire
                                [2U][0U]),16);
        bufp->chgSData(oldp+19,(vlSelfRef.tb_array__DOT__dut__DOT__b_wire
                                [2U][1U]),16);
        bufp->chgBit(oldp+20,(vlSelfRef.tb_array__DOT__dut__DOT__valid_wire
                              [0U][0U]));
        bufp->chgBit(oldp+21,(vlSelfRef.tb_array__DOT__dut__DOT__valid_wire
                              [0U][1U]));
        bufp->chgBit(oldp+22,(vlSelfRef.tb_array__DOT__dut__DOT__valid_wire
                              [0U][2U]));
        bufp->chgBit(oldp+23,(vlSelfRef.tb_array__DOT__dut__DOT__valid_wire
                              [1U][0U]));
        bufp->chgBit(oldp+24,(vlSelfRef.tb_array__DOT__dut__DOT__valid_wire
                              [1U][1U]));
        bufp->chgBit(oldp+25,(vlSelfRef.tb_array__DOT__dut__DOT__valid_wire
                              [1U][2U]));
        bufp->chgBit(oldp+26,(vlSelfRef.tb_array__DOT__dut__DOT__valid_wire
                              [2U][0U]));
        bufp->chgBit(oldp+27,(vlSelfRef.tb_array__DOT__dut__DOT__valid_wire
                              [2U][1U]));
        bufp->chgBit(oldp+28,(vlSelfRef.tb_array__DOT__dut__DOT__valid_wire
                              [2U][2U]));
        bufp->chgBit(oldp+29,(vlSelfRef.tb_array__DOT__dut__DOT__valid_wire
                              [0U][0U]));
        bufp->chgSData(oldp+30,(vlSelfRef.tb_array__DOT__dut__DOT__a_wire
                                [0U][0U]),16);
        bufp->chgSData(oldp+31,(vlSelfRef.tb_array__DOT__dut__DOT__b_wire
                                [0U][0U]),16);
        bufp->chgIData(oldp+32,(VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                              vlSelfRef.tb_array__DOT__dut__DOT__a_wire
                                                              [0U]
                                                              [0U]), 
                                            VL_EXTENDS_II(32,16, 
                                                          vlSelfRef.tb_array__DOT__dut__DOT__b_wire
                                                          [0U]
                                                          [0U]))),32);
        bufp->chgBit(oldp+33,(vlSelfRef.tb_array__DOT__dut__DOT__valid_wire
                              [0U][1U]));
        bufp->chgSData(oldp+34,(vlSelfRef.tb_array__DOT__dut__DOT__a_wire
                                [0U][1U]),16);
        bufp->chgSData(oldp+35,(vlSelfRef.tb_array__DOT__dut__DOT__b_wire
                                [0U][1U]),16);
        bufp->chgIData(oldp+36,(VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                              vlSelfRef.tb_array__DOT__dut__DOT__a_wire
                                                              [0U]
                                                              [1U]), 
                                            VL_EXTENDS_II(32,16, 
                                                          vlSelfRef.tb_array__DOT__dut__DOT__b_wire
                                                          [0U]
                                                          [1U]))),32);
        bufp->chgBit(oldp+37,(vlSelfRef.tb_array__DOT__dut__DOT__valid_wire
                              [1U][0U]));
        bufp->chgSData(oldp+38,(vlSelfRef.tb_array__DOT__dut__DOT__a_wire
                                [1U][0U]),16);
        bufp->chgSData(oldp+39,(vlSelfRef.tb_array__DOT__dut__DOT__b_wire
                                [1U][0U]),16);
        bufp->chgIData(oldp+40,(VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                              vlSelfRef.tb_array__DOT__dut__DOT__a_wire
                                                              [1U]
                                                              [0U]), 
                                            VL_EXTENDS_II(32,16, 
                                                          vlSelfRef.tb_array__DOT__dut__DOT__b_wire
                                                          [1U]
                                                          [0U]))),32);
        bufp->chgBit(oldp+41,(vlSelfRef.tb_array__DOT__dut__DOT__valid_wire
                              [1U][1U]));
        bufp->chgSData(oldp+42,(vlSelfRef.tb_array__DOT__dut__DOT__a_wire
                                [1U][1U]),16);
        bufp->chgSData(oldp+43,(vlSelfRef.tb_array__DOT__dut__DOT__b_wire
                                [1U][1U]),16);
        bufp->chgIData(oldp+44,(VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                              vlSelfRef.tb_array__DOT__dut__DOT__a_wire
                                                              [1U]
                                                              [1U]), 
                                            VL_EXTENDS_II(32,16, 
                                                          vlSelfRef.tb_array__DOT__dut__DOT__b_wire
                                                          [1U]
                                                          [1U]))),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[2U]))) {
        bufp->chgIData(oldp+45,(vlSelfRef.tb_array__DOT__c_out
                                [0U][0U]),32);
        bufp->chgIData(oldp+46,(vlSelfRef.tb_array__DOT__c_out
                                [0U][1U]),32);
        bufp->chgIData(oldp+47,(vlSelfRef.tb_array__DOT__c_out
                                [1U][0U]),32);
        bufp->chgIData(oldp+48,(vlSelfRef.tb_array__DOT__c_out
                                [1U][1U]),32);
        bufp->chgIData(oldp+49,(vlSelfRef.tb_array__DOT__dut__DOT__c_out
                                [0U][0U]),32);
        bufp->chgIData(oldp+50,(vlSelfRef.tb_array__DOT__dut__DOT__c_out
                                [0U][1U]),32);
        bufp->chgIData(oldp+51,(vlSelfRef.tb_array__DOT__dut__DOT__c_out
                                [1U][0U]),32);
        bufp->chgIData(oldp+52,(vlSelfRef.tb_array__DOT__dut__DOT__c_out
                                [1U][1U]),32);
        bufp->chgSData(oldp+53,(vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out),16);
        bufp->chgSData(oldp+54,(vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out),16);
        bufp->chgIData(oldp+55,(vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out),32);
        bufp->chgBit(oldp+56,(vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__valid_out));
        bufp->chgSData(oldp+57,(vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out),16);
        bufp->chgSData(oldp+58,(vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out),16);
        bufp->chgIData(oldp+59,(vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out),32);
        bufp->chgBit(oldp+60,(vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__valid_out));
        bufp->chgSData(oldp+61,(vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out),16);
        bufp->chgSData(oldp+62,(vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out),16);
        bufp->chgIData(oldp+63,(vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out),32);
        bufp->chgBit(oldp+64,(vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__valid_out));
        bufp->chgSData(oldp+65,(vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out),16);
        bufp->chgSData(oldp+66,(vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out),16);
        bufp->chgIData(oldp+67,(vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out),32);
        bufp->chgBit(oldp+68,(vlSelfRef.tb_array__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__valid_out));
    }
    bufp->chgBit(oldp+69,(vlSelfRef.clk));
    bufp->chgBit(oldp+70,(vlSelfRef.rst));
    bufp->chgBit(oldp+71,(vlSelfRef.clear_acc));
    bufp->chgBit(oldp+72,(vlSelfRef.valid_in));
    bufp->chgSData(oldp+73,(vlSelfRef.a_in[0]),16);
    bufp->chgSData(oldp+74,(vlSelfRef.a_in[1]),16);
    bufp->chgSData(oldp+75,(vlSelfRef.b_in[0]),16);
    bufp->chgSData(oldp+76,(vlSelfRef.b_in[1]),16);
    bufp->chgIData(oldp+77,(vlSelfRef.c_out[0U][0U]),32);
    bufp->chgIData(oldp+78,(vlSelfRef.c_out[0U][1U]),32);
    bufp->chgIData(oldp+79,(vlSelfRef.c_out[1U][0U]),32);
    bufp->chgIData(oldp+80,(vlSelfRef.c_out[1U][1U]),32);
}

void Vtb_array___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array___024root__trace_cleanup\n"); );
    // Body
    Vtb_array___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_array___024root*>(voidSelf);
    Vtb_array__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
}
