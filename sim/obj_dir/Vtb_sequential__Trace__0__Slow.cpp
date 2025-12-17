// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_sequential__Syms.h"


VL_ATTR_COLD void Vtb_sequential___024root__trace_init_sub__TOP__0(Vtb_sequential___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sequential___024root__trace_init_sub__TOP__0\n"); );
    Vtb_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    tracep->pushPrefix("tb_sequential", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+98,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+99,0,"rst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+100,0,"start",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+101,0,"size",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->pushPrefix("a_mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+102+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("b_mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+118+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("c_mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+33+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->declBit(c+49,0,"done",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+50,0,"cycle_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+134,0,"DW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+135,0,"AW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+136,0,"MAX_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+98,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+99,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+100,0,"start",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+101,0,"size",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->pushPrefix("a_mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+1+i*1,0,"",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("b_mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+17+i*1,0,"",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("c_mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+51+i*1,0,"",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->declBit(c+49,0,"done",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+50,0,"cycle_count",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+67,0,"state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+68,0,"next_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+69,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+70,0,"j",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+71,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+72,0,"matrix_size",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+50,0,"cycles",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+73,0,"a_val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+74,0,"b_val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+75,0,"product",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+76,0,"accumulator",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("c_result", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+77+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+93,0,"a_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+94,0,"b_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+95,0,"c_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+96,0,"idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+97,0,"idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+137,0,"idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_sequential___024root__trace_init_top(Vtb_sequential___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sequential___024root__trace_init_top\n"); );
    Vtb_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_sequential___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_sequential___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_sequential___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_sequential___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_sequential___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_sequential___024root__trace_register(Vtb_sequential___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sequential___024root__trace_register\n"); );
    Vtb_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vtb_sequential___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vtb_sequential___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vtb_sequential___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vtb_sequential___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_sequential___024root__trace_const_0_sub_0(Vtb_sequential___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_sequential___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sequential___024root__trace_const_0\n"); );
    // Body
    Vtb_sequential___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_sequential___024root*>(voidSelf);
    Vtb_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vtb_sequential___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_sequential___024root__trace_const_0_sub_0(Vtb_sequential___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sequential___024root__trace_const_0_sub_0\n"); );
    Vtb_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullBit(oldp+98,(0U));
    bufp->fullBit(oldp+99,(vlSelfRef.tb_sequential__DOT__rst));
    bufp->fullBit(oldp+100,(vlSelfRef.tb_sequential__DOT__start));
    bufp->fullCData(oldp+101,(vlSelfRef.tb_sequential__DOT__size),4);
    bufp->fullSData(oldp+102,(vlSelfRef.tb_sequential__DOT__a_mem[0]),16);
    bufp->fullSData(oldp+103,(vlSelfRef.tb_sequential__DOT__a_mem[1]),16);
    bufp->fullSData(oldp+104,(vlSelfRef.tb_sequential__DOT__a_mem[2]),16);
    bufp->fullSData(oldp+105,(vlSelfRef.tb_sequential__DOT__a_mem[3]),16);
    bufp->fullSData(oldp+106,(vlSelfRef.tb_sequential__DOT__a_mem[4]),16);
    bufp->fullSData(oldp+107,(vlSelfRef.tb_sequential__DOT__a_mem[5]),16);
    bufp->fullSData(oldp+108,(vlSelfRef.tb_sequential__DOT__a_mem[6]),16);
    bufp->fullSData(oldp+109,(vlSelfRef.tb_sequential__DOT__a_mem[7]),16);
    bufp->fullSData(oldp+110,(vlSelfRef.tb_sequential__DOT__a_mem[8]),16);
    bufp->fullSData(oldp+111,(vlSelfRef.tb_sequential__DOT__a_mem[9]),16);
    bufp->fullSData(oldp+112,(vlSelfRef.tb_sequential__DOT__a_mem[10]),16);
    bufp->fullSData(oldp+113,(vlSelfRef.tb_sequential__DOT__a_mem[11]),16);
    bufp->fullSData(oldp+114,(vlSelfRef.tb_sequential__DOT__a_mem[12]),16);
    bufp->fullSData(oldp+115,(vlSelfRef.tb_sequential__DOT__a_mem[13]),16);
    bufp->fullSData(oldp+116,(vlSelfRef.tb_sequential__DOT__a_mem[14]),16);
    bufp->fullSData(oldp+117,(vlSelfRef.tb_sequential__DOT__a_mem[15]),16);
    bufp->fullSData(oldp+118,(vlSelfRef.tb_sequential__DOT__b_mem[0]),16);
    bufp->fullSData(oldp+119,(vlSelfRef.tb_sequential__DOT__b_mem[1]),16);
    bufp->fullSData(oldp+120,(vlSelfRef.tb_sequential__DOT__b_mem[2]),16);
    bufp->fullSData(oldp+121,(vlSelfRef.tb_sequential__DOT__b_mem[3]),16);
    bufp->fullSData(oldp+122,(vlSelfRef.tb_sequential__DOT__b_mem[4]),16);
    bufp->fullSData(oldp+123,(vlSelfRef.tb_sequential__DOT__b_mem[5]),16);
    bufp->fullSData(oldp+124,(vlSelfRef.tb_sequential__DOT__b_mem[6]),16);
    bufp->fullSData(oldp+125,(vlSelfRef.tb_sequential__DOT__b_mem[7]),16);
    bufp->fullSData(oldp+126,(vlSelfRef.tb_sequential__DOT__b_mem[8]),16);
    bufp->fullSData(oldp+127,(vlSelfRef.tb_sequential__DOT__b_mem[9]),16);
    bufp->fullSData(oldp+128,(vlSelfRef.tb_sequential__DOT__b_mem[10]),16);
    bufp->fullSData(oldp+129,(vlSelfRef.tb_sequential__DOT__b_mem[11]),16);
    bufp->fullSData(oldp+130,(vlSelfRef.tb_sequential__DOT__b_mem[12]),16);
    bufp->fullSData(oldp+131,(vlSelfRef.tb_sequential__DOT__b_mem[13]),16);
    bufp->fullSData(oldp+132,(vlSelfRef.tb_sequential__DOT__b_mem[14]),16);
    bufp->fullSData(oldp+133,(vlSelfRef.tb_sequential__DOT__b_mem[15]),16);
    bufp->fullIData(oldp+134,(0x00000010U),32);
    bufp->fullIData(oldp+135,(0x00000020U),32);
    bufp->fullIData(oldp+136,(4U),32);
    bufp->fullIData(oldp+137,(0x00000010U),32);
}

VL_ATTR_COLD void Vtb_sequential___024root__trace_full_0_sub_0(Vtb_sequential___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_sequential___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sequential___024root__trace_full_0\n"); );
    // Body
    Vtb_sequential___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_sequential___024root*>(voidSelf);
    Vtb_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vtb_sequential___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_sequential___024root__trace_full_0_sub_0(Vtb_sequential___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_sequential___024root__trace_full_0_sub_0\n"); );
    Vtb_sequential__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullSData(oldp+1,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[0]),16);
    bufp->fullSData(oldp+2,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[1]),16);
    bufp->fullSData(oldp+3,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[2]),16);
    bufp->fullSData(oldp+4,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[3]),16);
    bufp->fullSData(oldp+5,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[4]),16);
    bufp->fullSData(oldp+6,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[5]),16);
    bufp->fullSData(oldp+7,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[6]),16);
    bufp->fullSData(oldp+8,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[7]),16);
    bufp->fullSData(oldp+9,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[8]),16);
    bufp->fullSData(oldp+10,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[9]),16);
    bufp->fullSData(oldp+11,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[10]),16);
    bufp->fullSData(oldp+12,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[11]),16);
    bufp->fullSData(oldp+13,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[12]),16);
    bufp->fullSData(oldp+14,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[13]),16);
    bufp->fullSData(oldp+15,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[14]),16);
    bufp->fullSData(oldp+16,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_mem[15]),16);
    bufp->fullSData(oldp+17,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[0]),16);
    bufp->fullSData(oldp+18,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[1]),16);
    bufp->fullSData(oldp+19,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[2]),16);
    bufp->fullSData(oldp+20,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[3]),16);
    bufp->fullSData(oldp+21,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[4]),16);
    bufp->fullSData(oldp+22,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[5]),16);
    bufp->fullSData(oldp+23,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[6]),16);
    bufp->fullSData(oldp+24,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[7]),16);
    bufp->fullSData(oldp+25,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[8]),16);
    bufp->fullSData(oldp+26,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[9]),16);
    bufp->fullSData(oldp+27,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[10]),16);
    bufp->fullSData(oldp+28,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[11]),16);
    bufp->fullSData(oldp+29,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[12]),16);
    bufp->fullSData(oldp+30,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[13]),16);
    bufp->fullSData(oldp+31,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[14]),16);
    bufp->fullSData(oldp+32,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_mem[15]),16);
    bufp->fullIData(oldp+33,(vlSelfRef.tb_sequential__DOT__c_mem[0]),32);
    bufp->fullIData(oldp+34,(vlSelfRef.tb_sequential__DOT__c_mem[1]),32);
    bufp->fullIData(oldp+35,(vlSelfRef.tb_sequential__DOT__c_mem[2]),32);
    bufp->fullIData(oldp+36,(vlSelfRef.tb_sequential__DOT__c_mem[3]),32);
    bufp->fullIData(oldp+37,(vlSelfRef.tb_sequential__DOT__c_mem[4]),32);
    bufp->fullIData(oldp+38,(vlSelfRef.tb_sequential__DOT__c_mem[5]),32);
    bufp->fullIData(oldp+39,(vlSelfRef.tb_sequential__DOT__c_mem[6]),32);
    bufp->fullIData(oldp+40,(vlSelfRef.tb_sequential__DOT__c_mem[7]),32);
    bufp->fullIData(oldp+41,(vlSelfRef.tb_sequential__DOT__c_mem[8]),32);
    bufp->fullIData(oldp+42,(vlSelfRef.tb_sequential__DOT__c_mem[9]),32);
    bufp->fullIData(oldp+43,(vlSelfRef.tb_sequential__DOT__c_mem[10]),32);
    bufp->fullIData(oldp+44,(vlSelfRef.tb_sequential__DOT__c_mem[11]),32);
    bufp->fullIData(oldp+45,(vlSelfRef.tb_sequential__DOT__c_mem[12]),32);
    bufp->fullIData(oldp+46,(vlSelfRef.tb_sequential__DOT__c_mem[13]),32);
    bufp->fullIData(oldp+47,(vlSelfRef.tb_sequential__DOT__c_mem[14]),32);
    bufp->fullIData(oldp+48,(vlSelfRef.tb_sequential__DOT__c_mem[15]),32);
    bufp->fullBit(oldp+49,(vlSelfRef.tb_sequential__DOT__done));
    bufp->fullSData(oldp+50,(vlSelfRef.tb_sequential__DOT__dut__DOT__cycles),16);
    bufp->fullIData(oldp+51,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[0]),32);
    bufp->fullIData(oldp+52,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[1]),32);
    bufp->fullIData(oldp+53,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[2]),32);
    bufp->fullIData(oldp+54,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[3]),32);
    bufp->fullIData(oldp+55,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[4]),32);
    bufp->fullIData(oldp+56,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[5]),32);
    bufp->fullIData(oldp+57,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[6]),32);
    bufp->fullIData(oldp+58,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[7]),32);
    bufp->fullIData(oldp+59,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[8]),32);
    bufp->fullIData(oldp+60,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[9]),32);
    bufp->fullIData(oldp+61,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[10]),32);
    bufp->fullIData(oldp+62,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[11]),32);
    bufp->fullIData(oldp+63,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[12]),32);
    bufp->fullIData(oldp+64,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[13]),32);
    bufp->fullIData(oldp+65,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[14]),32);
    bufp->fullIData(oldp+66,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_mem[15]),32);
    bufp->fullCData(oldp+67,(vlSelfRef.tb_sequential__DOT__dut__DOT__state),2);
    bufp->fullCData(oldp+68,(vlSelfRef.tb_sequential__DOT__dut__DOT__next_state),2);
    bufp->fullCData(oldp+69,(vlSelfRef.tb_sequential__DOT__dut__DOT__i),4);
    bufp->fullCData(oldp+70,(vlSelfRef.tb_sequential__DOT__dut__DOT__j),4);
    bufp->fullCData(oldp+71,(vlSelfRef.tb_sequential__DOT__dut__DOT__k),4);
    bufp->fullCData(oldp+72,(vlSelfRef.tb_sequential__DOT__dut__DOT__matrix_size),4);
    bufp->fullSData(oldp+73,(vlSelfRef.tb_sequential__DOT__dut__DOT__a_val),16);
    bufp->fullSData(oldp+74,(vlSelfRef.tb_sequential__DOT__dut__DOT__b_val),16);
    bufp->fullIData(oldp+75,(vlSelfRef.tb_sequential__DOT__dut__DOT__product),32);
    bufp->fullIData(oldp+76,(vlSelfRef.tb_sequential__DOT__dut__DOT__accumulator),32);
    bufp->fullIData(oldp+77,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[0]),32);
    bufp->fullIData(oldp+78,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[1]),32);
    bufp->fullIData(oldp+79,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[2]),32);
    bufp->fullIData(oldp+80,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[3]),32);
    bufp->fullIData(oldp+81,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[4]),32);
    bufp->fullIData(oldp+82,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[5]),32);
    bufp->fullIData(oldp+83,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[6]),32);
    bufp->fullIData(oldp+84,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[7]),32);
    bufp->fullIData(oldp+85,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[8]),32);
    bufp->fullIData(oldp+86,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[9]),32);
    bufp->fullIData(oldp+87,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[10]),32);
    bufp->fullIData(oldp+88,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[11]),32);
    bufp->fullIData(oldp+89,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[12]),32);
    bufp->fullIData(oldp+90,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[13]),32);
    bufp->fullIData(oldp+91,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[14]),32);
    bufp->fullIData(oldp+92,(vlSelfRef.tb_sequential__DOT__dut__DOT__c_result[15]),32);
    bufp->fullCData(oldp+93,((0x0000000fU & (VL_SHIFTL_III(4,4,32, (IData)(vlSelfRef.tb_sequential__DOT__dut__DOT__i), 2U) 
                                             + (IData)(vlSelfRef.tb_sequential__DOT__dut__DOT__k)))),4);
    bufp->fullCData(oldp+94,((0x0000000fU & (VL_SHIFTL_III(4,4,32, (IData)(vlSelfRef.tb_sequential__DOT__dut__DOT__k), 2U) 
                                             + (IData)(vlSelfRef.tb_sequential__DOT__dut__DOT__j)))),4);
    bufp->fullCData(oldp+95,((0x0000000fU & (VL_SHIFTL_III(4,4,32, (IData)(vlSelfRef.tb_sequential__DOT__dut__DOT__i), 2U) 
                                             + (IData)(vlSelfRef.tb_sequential__DOT__dut__DOT__j)))),4);
    bufp->fullIData(oldp+96,(vlSelfRef.tb_sequential__DOT__dut__DOT__unnamedblk1__DOT__idx),32);
    bufp->fullIData(oldp+97,(vlSelfRef.tb_sequential__DOT__dut__DOT__unnamedblk2__DOT__idx),32);
}
