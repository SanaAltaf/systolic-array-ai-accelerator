// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_parallel_simple__Syms.h"


void Vtb_parallel_simple___024root__trace_chg_0_sub_0(Vtb_parallel_simple___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_parallel_simple___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_parallel_simple___024root__trace_chg_0\n"); );
    // Body
    Vtb_parallel_simple___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_parallel_simple___024root*>(voidSelf);
    Vtb_parallel_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vtb_parallel_simple___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_parallel_simple___024root__trace_chg_0_sub_0(Vtb_parallel_simple___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_parallel_simple___024root__trace_chg_0_sub_0\n"); );
    Vtb_parallel_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U]))) {
        bufp->chgSData(oldp+0,(vlSelfRef.tb_parallel_simple__DOT__a_mem[0]),16);
        bufp->chgSData(oldp+1,(vlSelfRef.tb_parallel_simple__DOT__a_mem[1]),16);
        bufp->chgSData(oldp+2,(vlSelfRef.tb_parallel_simple__DOT__a_mem[2]),16);
        bufp->chgSData(oldp+3,(vlSelfRef.tb_parallel_simple__DOT__a_mem[3]),16);
        bufp->chgSData(oldp+4,(vlSelfRef.tb_parallel_simple__DOT__a_mem[4]),16);
        bufp->chgSData(oldp+5,(vlSelfRef.tb_parallel_simple__DOT__a_mem[5]),16);
        bufp->chgSData(oldp+6,(vlSelfRef.tb_parallel_simple__DOT__a_mem[6]),16);
        bufp->chgSData(oldp+7,(vlSelfRef.tb_parallel_simple__DOT__a_mem[7]),16);
        bufp->chgSData(oldp+8,(vlSelfRef.tb_parallel_simple__DOT__a_mem[8]),16);
        bufp->chgSData(oldp+9,(vlSelfRef.tb_parallel_simple__DOT__a_mem[9]),16);
        bufp->chgSData(oldp+10,(vlSelfRef.tb_parallel_simple__DOT__a_mem[10]),16);
        bufp->chgSData(oldp+11,(vlSelfRef.tb_parallel_simple__DOT__a_mem[11]),16);
        bufp->chgSData(oldp+12,(vlSelfRef.tb_parallel_simple__DOT__a_mem[12]),16);
        bufp->chgSData(oldp+13,(vlSelfRef.tb_parallel_simple__DOT__a_mem[13]),16);
        bufp->chgSData(oldp+14,(vlSelfRef.tb_parallel_simple__DOT__a_mem[14]),16);
        bufp->chgSData(oldp+15,(vlSelfRef.tb_parallel_simple__DOT__a_mem[15]),16);
        bufp->chgSData(oldp+16,(vlSelfRef.tb_parallel_simple__DOT__b_mem[0]),16);
        bufp->chgSData(oldp+17,(vlSelfRef.tb_parallel_simple__DOT__b_mem[1]),16);
        bufp->chgSData(oldp+18,(vlSelfRef.tb_parallel_simple__DOT__b_mem[2]),16);
        bufp->chgSData(oldp+19,(vlSelfRef.tb_parallel_simple__DOT__b_mem[3]),16);
        bufp->chgSData(oldp+20,(vlSelfRef.tb_parallel_simple__DOT__b_mem[4]),16);
        bufp->chgSData(oldp+21,(vlSelfRef.tb_parallel_simple__DOT__b_mem[5]),16);
        bufp->chgSData(oldp+22,(vlSelfRef.tb_parallel_simple__DOT__b_mem[6]),16);
        bufp->chgSData(oldp+23,(vlSelfRef.tb_parallel_simple__DOT__b_mem[7]),16);
        bufp->chgSData(oldp+24,(vlSelfRef.tb_parallel_simple__DOT__b_mem[8]),16);
        bufp->chgSData(oldp+25,(vlSelfRef.tb_parallel_simple__DOT__b_mem[9]),16);
        bufp->chgSData(oldp+26,(vlSelfRef.tb_parallel_simple__DOT__b_mem[10]),16);
        bufp->chgSData(oldp+27,(vlSelfRef.tb_parallel_simple__DOT__b_mem[11]),16);
        bufp->chgSData(oldp+28,(vlSelfRef.tb_parallel_simple__DOT__b_mem[12]),16);
        bufp->chgSData(oldp+29,(vlSelfRef.tb_parallel_simple__DOT__b_mem[13]),16);
        bufp->chgSData(oldp+30,(vlSelfRef.tb_parallel_simple__DOT__b_mem[14]),16);
        bufp->chgSData(oldp+31,(vlSelfRef.tb_parallel_simple__DOT__b_mem[15]),16);
        bufp->chgSData(oldp+32,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[0]),16);
        bufp->chgSData(oldp+33,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[1]),16);
        bufp->chgSData(oldp+34,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[2]),16);
        bufp->chgSData(oldp+35,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[3]),16);
        bufp->chgSData(oldp+36,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[4]),16);
        bufp->chgSData(oldp+37,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[5]),16);
        bufp->chgSData(oldp+38,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[6]),16);
        bufp->chgSData(oldp+39,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[7]),16);
        bufp->chgSData(oldp+40,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[8]),16);
        bufp->chgSData(oldp+41,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[9]),16);
        bufp->chgSData(oldp+42,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[10]),16);
        bufp->chgSData(oldp+43,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[11]),16);
        bufp->chgSData(oldp+44,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[12]),16);
        bufp->chgSData(oldp+45,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[13]),16);
        bufp->chgSData(oldp+46,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[14]),16);
        bufp->chgSData(oldp+47,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[15]),16);
        bufp->chgSData(oldp+48,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[0]),16);
        bufp->chgSData(oldp+49,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[1]),16);
        bufp->chgSData(oldp+50,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[2]),16);
        bufp->chgSData(oldp+51,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[3]),16);
        bufp->chgSData(oldp+52,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[4]),16);
        bufp->chgSData(oldp+53,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[5]),16);
        bufp->chgSData(oldp+54,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[6]),16);
        bufp->chgSData(oldp+55,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[7]),16);
        bufp->chgSData(oldp+56,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[8]),16);
        bufp->chgSData(oldp+57,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[9]),16);
        bufp->chgSData(oldp+58,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[10]),16);
        bufp->chgSData(oldp+59,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[11]),16);
        bufp->chgSData(oldp+60,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[12]),16);
        bufp->chgSData(oldp+61,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[13]),16);
        bufp->chgSData(oldp+62,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[14]),16);
        bufp->chgSData(oldp+63,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[15]),16);
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity
                      [2U])))) {
        bufp->chgCData(oldp+64,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__next_state),2);
        bufp->chgIData(oldp+65,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__products[0]),32);
        bufp->chgIData(oldp+66,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__products[1]),32);
        bufp->chgIData(oldp+67,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__products[2]),32);
        bufp->chgIData(oldp+68,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__products[3]),32);
        bufp->chgCData(oldp+69,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_idx[0]),4);
        bufp->chgCData(oldp+70,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_idx[1]),4);
        bufp->chgCData(oldp+71,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_idx[2]),4);
        bufp->chgCData(oldp+72,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_idx[3]),4);
        bufp->chgCData(oldp+73,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_idx[0]),4);
        bufp->chgCData(oldp+74,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_idx[1]),4);
        bufp->chgCData(oldp+75,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_idx[2]),4);
        bufp->chgCData(oldp+76,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_idx[3]),4);
        bufp->chgBit(oldp+77,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__valid[0]));
        bufp->chgBit(oldp+78,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__valid[1]));
        bufp->chgBit(oldp+79,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__valid[2]));
        bufp->chgBit(oldp+80,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__valid[3]));
        bufp->chgCData(oldp+81,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val),4);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[2U]))) {
        bufp->chgIData(oldp+82,(vlSelfRef.tb_parallel_simple__DOT__c_mem[0]),32);
        bufp->chgIData(oldp+83,(vlSelfRef.tb_parallel_simple__DOT__c_mem[1]),32);
        bufp->chgIData(oldp+84,(vlSelfRef.tb_parallel_simple__DOT__c_mem[2]),32);
        bufp->chgIData(oldp+85,(vlSelfRef.tb_parallel_simple__DOT__c_mem[3]),32);
        bufp->chgIData(oldp+86,(vlSelfRef.tb_parallel_simple__DOT__c_mem[4]),32);
        bufp->chgIData(oldp+87,(vlSelfRef.tb_parallel_simple__DOT__c_mem[5]),32);
        bufp->chgIData(oldp+88,(vlSelfRef.tb_parallel_simple__DOT__c_mem[6]),32);
        bufp->chgIData(oldp+89,(vlSelfRef.tb_parallel_simple__DOT__c_mem[7]),32);
        bufp->chgIData(oldp+90,(vlSelfRef.tb_parallel_simple__DOT__c_mem[8]),32);
        bufp->chgIData(oldp+91,(vlSelfRef.tb_parallel_simple__DOT__c_mem[9]),32);
        bufp->chgIData(oldp+92,(vlSelfRef.tb_parallel_simple__DOT__c_mem[10]),32);
        bufp->chgIData(oldp+93,(vlSelfRef.tb_parallel_simple__DOT__c_mem[11]),32);
        bufp->chgIData(oldp+94,(vlSelfRef.tb_parallel_simple__DOT__c_mem[12]),32);
        bufp->chgIData(oldp+95,(vlSelfRef.tb_parallel_simple__DOT__c_mem[13]),32);
        bufp->chgIData(oldp+96,(vlSelfRef.tb_parallel_simple__DOT__c_mem[14]),32);
        bufp->chgIData(oldp+97,(vlSelfRef.tb_parallel_simple__DOT__c_mem[15]),32);
        bufp->chgIData(oldp+98,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[0]),32);
        bufp->chgIData(oldp+99,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[1]),32);
        bufp->chgIData(oldp+100,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[2]),32);
        bufp->chgIData(oldp+101,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[3]),32);
        bufp->chgIData(oldp+102,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[4]),32);
        bufp->chgIData(oldp+103,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[5]),32);
        bufp->chgIData(oldp+104,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[6]),32);
        bufp->chgIData(oldp+105,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[7]),32);
        bufp->chgIData(oldp+106,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[8]),32);
        bufp->chgIData(oldp+107,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[9]),32);
        bufp->chgIData(oldp+108,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[10]),32);
        bufp->chgIData(oldp+109,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[11]),32);
        bufp->chgIData(oldp+110,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[12]),32);
        bufp->chgIData(oldp+111,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[13]),32);
        bufp->chgIData(oldp+112,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[14]),32);
        bufp->chgIData(oldp+113,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[15]),32);
        bufp->chgCData(oldp+114,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__state),2);
        bufp->chgCData(oldp+115,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__i),4);
        bufp->chgCData(oldp+116,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__j),4);
        bufp->chgCData(oldp+117,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__k),4);
        bufp->chgCData(oldp+118,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__matrix_size),4);
        bufp->chgSData(oldp+119,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__cycles),16);
        bufp->chgIData(oldp+120,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[0]),32);
        bufp->chgIData(oldp+121,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[1]),32);
        bufp->chgIData(oldp+122,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[2]),32);
        bufp->chgIData(oldp+123,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[3]),32);
        bufp->chgIData(oldp+124,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[4]),32);
        bufp->chgIData(oldp+125,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[5]),32);
        bufp->chgIData(oldp+126,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[6]),32);
        bufp->chgIData(oldp+127,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[7]),32);
        bufp->chgIData(oldp+128,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[8]),32);
        bufp->chgIData(oldp+129,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[9]),32);
        bufp->chgIData(oldp+130,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[10]),32);
        bufp->chgIData(oldp+131,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[11]),32);
        bufp->chgIData(oldp+132,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[12]),32);
        bufp->chgIData(oldp+133,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[13]),32);
        bufp->chgIData(oldp+134,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[14]),32);
        bufp->chgIData(oldp+135,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[15]),32);
        bufp->chgCData(oldp+136,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_idx),4);
        bufp->chgIData(oldp+137,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk3__DOT__idx),32);
        bufp->chgIData(oldp+138,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk4__DOT__idx),32);
    }
    bufp->chgBit(oldp+139,(vlSelfRef.clk));
    bufp->chgBit(oldp+140,(vlSelfRef.rst));
    bufp->chgBit(oldp+141,(vlSelfRef.start));
    bufp->chgCData(oldp+142,(vlSelfRef.size),4);
    bufp->chgSData(oldp+143,(vlSelfRef.a_mem[0]),16);
    bufp->chgSData(oldp+144,(vlSelfRef.a_mem[1]),16);
    bufp->chgSData(oldp+145,(vlSelfRef.a_mem[2]),16);
    bufp->chgSData(oldp+146,(vlSelfRef.a_mem[3]),16);
    bufp->chgSData(oldp+147,(vlSelfRef.a_mem[4]),16);
    bufp->chgSData(oldp+148,(vlSelfRef.a_mem[5]),16);
    bufp->chgSData(oldp+149,(vlSelfRef.a_mem[6]),16);
    bufp->chgSData(oldp+150,(vlSelfRef.a_mem[7]),16);
    bufp->chgSData(oldp+151,(vlSelfRef.a_mem[8]),16);
    bufp->chgSData(oldp+152,(vlSelfRef.a_mem[9]),16);
    bufp->chgSData(oldp+153,(vlSelfRef.a_mem[10]),16);
    bufp->chgSData(oldp+154,(vlSelfRef.a_mem[11]),16);
    bufp->chgSData(oldp+155,(vlSelfRef.a_mem[12]),16);
    bufp->chgSData(oldp+156,(vlSelfRef.a_mem[13]),16);
    bufp->chgSData(oldp+157,(vlSelfRef.a_mem[14]),16);
    bufp->chgSData(oldp+158,(vlSelfRef.a_mem[15]),16);
    bufp->chgSData(oldp+159,(vlSelfRef.b_mem[0]),16);
    bufp->chgSData(oldp+160,(vlSelfRef.b_mem[1]),16);
    bufp->chgSData(oldp+161,(vlSelfRef.b_mem[2]),16);
    bufp->chgSData(oldp+162,(vlSelfRef.b_mem[3]),16);
    bufp->chgSData(oldp+163,(vlSelfRef.b_mem[4]),16);
    bufp->chgSData(oldp+164,(vlSelfRef.b_mem[5]),16);
    bufp->chgSData(oldp+165,(vlSelfRef.b_mem[6]),16);
    bufp->chgSData(oldp+166,(vlSelfRef.b_mem[7]),16);
    bufp->chgSData(oldp+167,(vlSelfRef.b_mem[8]),16);
    bufp->chgSData(oldp+168,(vlSelfRef.b_mem[9]),16);
    bufp->chgSData(oldp+169,(vlSelfRef.b_mem[10]),16);
    bufp->chgSData(oldp+170,(vlSelfRef.b_mem[11]),16);
    bufp->chgSData(oldp+171,(vlSelfRef.b_mem[12]),16);
    bufp->chgSData(oldp+172,(vlSelfRef.b_mem[13]),16);
    bufp->chgSData(oldp+173,(vlSelfRef.b_mem[14]),16);
    bufp->chgSData(oldp+174,(vlSelfRef.b_mem[15]),16);
    bufp->chgIData(oldp+175,(vlSelfRef.c_mem[0]),32);
    bufp->chgIData(oldp+176,(vlSelfRef.c_mem[1]),32);
    bufp->chgIData(oldp+177,(vlSelfRef.c_mem[2]),32);
    bufp->chgIData(oldp+178,(vlSelfRef.c_mem[3]),32);
    bufp->chgIData(oldp+179,(vlSelfRef.c_mem[4]),32);
    bufp->chgIData(oldp+180,(vlSelfRef.c_mem[5]),32);
    bufp->chgIData(oldp+181,(vlSelfRef.c_mem[6]),32);
    bufp->chgIData(oldp+182,(vlSelfRef.c_mem[7]),32);
    bufp->chgIData(oldp+183,(vlSelfRef.c_mem[8]),32);
    bufp->chgIData(oldp+184,(vlSelfRef.c_mem[9]),32);
    bufp->chgIData(oldp+185,(vlSelfRef.c_mem[10]),32);
    bufp->chgIData(oldp+186,(vlSelfRef.c_mem[11]),32);
    bufp->chgIData(oldp+187,(vlSelfRef.c_mem[12]),32);
    bufp->chgIData(oldp+188,(vlSelfRef.c_mem[13]),32);
    bufp->chgIData(oldp+189,(vlSelfRef.c_mem[14]),32);
    bufp->chgIData(oldp+190,(vlSelfRef.c_mem[15]),32);
    bufp->chgBit(oldp+191,(vlSelfRef.done));
    bufp->chgSData(oldp+192,(vlSelfRef.cycle_count),16);
}

void Vtb_parallel_simple___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_parallel_simple___024root__trace_cleanup\n"); );
    // Body
    Vtb_parallel_simple___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_parallel_simple___024root*>(voidSelf);
    Vtb_parallel_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
}
