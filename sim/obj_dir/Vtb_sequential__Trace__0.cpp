// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_sequential__Syms.h"


void Vtb_sequential___024root__trace_chg_0_sub_0(Vtb_sequential___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_sequential___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sequential___024root__trace_chg_0\n"); );
    // Body
    Vtb_sequential___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_sequential___024root*>(voidSelf);
    Vtb_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vtb_sequential___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_sequential___024root__trace_chg_0_sub_0(Vtb_sequential___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sequential___024root__trace_chg_0_sub_0\n"); );
    Vtb_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[0U]))) {
        bufp->chgSData(oldp+0,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[0]),16);
        bufp->chgSData(oldp+1,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[1]),16);
        bufp->chgSData(oldp+2,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[2]),16);
        bufp->chgSData(oldp+3,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[3]),16);
        bufp->chgSData(oldp+4,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[4]),16);
        bufp->chgSData(oldp+5,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[5]),16);
        bufp->chgSData(oldp+6,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[6]),16);
        bufp->chgSData(oldp+7,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[7]),16);
        bufp->chgSData(oldp+8,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[8]),16);
        bufp->chgSData(oldp+9,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[9]),16);
        bufp->chgSData(oldp+10,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[10]),16);
        bufp->chgSData(oldp+11,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[11]),16);
        bufp->chgSData(oldp+12,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[12]),16);
        bufp->chgSData(oldp+13,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[13]),16);
        bufp->chgSData(oldp+14,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[14]),16);
        bufp->chgSData(oldp+15,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[15]),16);
        bufp->chgSData(oldp+16,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[0]),16);
        bufp->chgSData(oldp+17,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[1]),16);
        bufp->chgSData(oldp+18,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[2]),16);
        bufp->chgSData(oldp+19,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[3]),16);
        bufp->chgSData(oldp+20,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[4]),16);
        bufp->chgSData(oldp+21,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[5]),16);
        bufp->chgSData(oldp+22,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[6]),16);
        bufp->chgSData(oldp+23,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[7]),16);
        bufp->chgSData(oldp+24,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[8]),16);
        bufp->chgSData(oldp+25,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[9]),16);
        bufp->chgSData(oldp+26,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[10]),16);
        bufp->chgSData(oldp+27,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[11]),16);
        bufp->chgSData(oldp+28,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[12]),16);
        bufp->chgSData(oldp+29,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[13]),16);
        bufp->chgSData(oldp+30,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[14]),16);
        bufp->chgSData(oldp+31,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[15]),16);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U]))) {
        bufp->chgIData(oldp+32,(vlSelfRef.tb_sequential__DOT__c_mem[0]),32);
        bufp->chgIData(oldp+33,(vlSelfRef.tb_sequential__DOT__c_mem[1]),32);
        bufp->chgIData(oldp+34,(vlSelfRef.tb_sequential__DOT__c_mem[2]),32);
        bufp->chgIData(oldp+35,(vlSelfRef.tb_sequential__DOT__c_mem[3]),32);
        bufp->chgIData(oldp+36,(vlSelfRef.tb_sequential__DOT__c_mem[4]),32);
        bufp->chgIData(oldp+37,(vlSelfRef.tb_sequential__DOT__c_mem[5]),32);
        bufp->chgIData(oldp+38,(vlSelfRef.tb_sequential__DOT__c_mem[6]),32);
        bufp->chgIData(oldp+39,(vlSelfRef.tb_sequential__DOT__c_mem[7]),32);
        bufp->chgIData(oldp+40,(vlSelfRef.tb_sequential__DOT__c_mem[8]),32);
        bufp->chgIData(oldp+41,(vlSelfRef.tb_sequential__DOT__c_mem[9]),32);
        bufp->chgIData(oldp+42,(vlSelfRef.tb_sequential__DOT__c_mem[10]),32);
        bufp->chgIData(oldp+43,(vlSelfRef.tb_sequential__DOT__c_mem[11]),32);
        bufp->chgIData(oldp+44,(vlSelfRef.tb_sequential__DOT__c_mem[12]),32);
        bufp->chgIData(oldp+45,(vlSelfRef.tb_sequential__DOT__c_mem[13]),32);
        bufp->chgIData(oldp+46,(vlSelfRef.tb_sequential__DOT__c_mem[14]),32);
        bufp->chgIData(oldp+47,(vlSelfRef.tb_sequential__DOT__c_mem[15]),32);
        bufp->chgBit(oldp+48,(vlSelfRef.tb_sequential__DOT__done));
        bufp->chgSData(oldp+49,(vlSelfRef.tb_sequential__DOT__dut__DOT__cycles),16);
        bufp->chgIData(oldp+50,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[0]),32);
        bufp->chgIData(oldp+51,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[1]),32);
        bufp->chgIData(oldp+52,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[2]),32);
        bufp->chgIData(oldp+53,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[3]),32);
        bufp->chgIData(oldp+54,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[4]),32);
        bufp->chgIData(oldp+55,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[5]),32);
        bufp->chgIData(oldp+56,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[6]),32);
        bufp->chgIData(oldp+57,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[7]),32);
        bufp->chgIData(oldp+58,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[8]),32);
        bufp->chgIData(oldp+59,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[9]),32);
        bufp->chgIData(oldp+60,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[10]),32);
        bufp->chgIData(oldp+61,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[11]),32);
        bufp->chgIData(oldp+62,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[12]),32);
        bufp->chgIData(oldp+63,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[13]),32);
        bufp->chgIData(oldp+64,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[14]),32);
        bufp->chgIData(oldp+65,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[15]),32);
        bufp->chgCData(oldp+66,(vlSelfRef.tb_sequential__DOT__dut__DOT__state),2);
        bufp->chgCData(oldp+67,(vlSelfRef.tb_sequential__DOT__dut__DOT__next_state),2);
        bufp->chgCData(oldp+68,(vlSelfRef.tb_sequential__DOT__dut__DOT__i),4);
        bufp->chgCData(oldp+69,(vlSelfRef.tb_sequential__DOT__dut__DOT__j),4);
        bufp->chgCData(oldp+70,(vlSelfRef.tb_sequential__DOT__dut__DOT__k),4);
        bufp->chgCData(oldp+71,(vlSelfRef.tb_sequential__DOT__dut__DOT__matrix_size),4);
        bufp->chgSData(oldp+72,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_val),16);
        bufp->chgSData(oldp+73,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_val),16);
        bufp->chgIData(oldp+74,(vlSelfRef.tb_sequential__DOT__dut__DOT__product),32);
        bufp->chgIData(oldp+75,(vlSelfRef.tb_sequential__DOT__dut__DOT__accumulator),32);
        bufp->chgIData(oldp+76,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[0]),32);
        bufp->chgIData(oldp+77,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[1]),32);
        bufp->chgIData(oldp+78,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[2]),32);
        bufp->chgIData(oldp+79,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[3]),32);
        bufp->chgIData(oldp+80,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[4]),32);
        bufp->chgIData(oldp+81,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[5]),32);
        bufp->chgIData(oldp+82,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[6]),32);
        bufp->chgIData(oldp+83,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[7]),32);
        bufp->chgIData(oldp+84,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[8]),32);
        bufp->chgIData(oldp+85,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[9]),32);
        bufp->chgIData(oldp+86,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[10]),32);
        bufp->chgIData(oldp+87,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[11]),32);
        bufp->chgIData(oldp+88,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[12]),32);
        bufp->chgIData(oldp+89,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[13]),32);
        bufp->chgIData(oldp+90,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[14]),32);
        bufp->chgIData(oldp+91,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[15]),32);
        bufp->chgCData(oldp+92,((0x0000000fU & (VL_SHIFTL_III(4,4,32, (IData)(vlSelfRef.tb_sequential__DOT__dut__DOT__i), 2U) 
                                                + (IData)(vlSelfRef.tb_sequential__DOT__dut__DOT__k)))),4);
        bufp->chgCData(oldp+93,((0x0000000fU & (VL_SHIFTL_III(4,4,32, (IData)(vlSelfRef.tb_sequential__DOT__dut__DOT__k), 2U) 
                                                + (IData)(vlSelfRef.tb_sequential__DOT__dut__DOT__j)))),4);
        bufp->chgCData(oldp+94,((0x0000000fU & (VL_SHIFTL_III(4,4,32, (IData)(vlSelfRef.tb_sequential__DOT__dut__DOT__i), 2U) 
                                                + (IData)(vlSelfRef.tb_sequential__DOT__dut__DOT__j)))),4);
        bufp->chgIData(oldp+95,(vlSelfRef.tb_sequential__DOT__dut__DOT__unnamedblk1__DOT__idx),32);
        bufp->chgIData(oldp+96,(vlSelfRef.tb_sequential__DOT__dut__DOT__unnamedblk2__DOT__idx),32);
    }
}

void Vtb_sequential___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sequential___024root__trace_cleanup\n"); );
    // Body
    Vtb_sequential___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_sequential___024root*>(voidSelf);
    Vtb_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
}
