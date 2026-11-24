// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vblink_tb__Syms.h"


void Vblink_tb___024root__trace_chg_0_sub_0(Vblink_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vblink_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vblink_tb___024root__trace_chg_0\n"); );
    // Body
    Vblink_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vblink_tb___024root*>(voidSelf);
    Vblink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vblink_tb___024root__trace_chg_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

void Vblink_tb___024root__trace_chg_0_sub_0(Vblink_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vblink_tb___024root__trace_chg_0_sub_0\n"); );
    Vblink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    bufp->chgBit(oldp+0,(vlSelfRef.blink_tb__DOT__CLK));
    bufp->chgBit(oldp+1,(vlSelfRef.blink_tb__DOT__RST_N));
    bufp->chgCData(oldp+2,(vlSelfRef.blink_tb__DOT__dut__DOT__rledout),3);
    bufp->chgIData(oldp+3,(vlSelfRef.blink_tb__DOT__dut__DOT__count),25);
    bufp->chgCData(oldp+4,(vlSelfRef.blink_tb__DOT__dut__DOT__shift_cnt),2);
}

void Vblink_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vblink_tb___024root__trace_cleanup\n"); );
    // Locals
    ::VlUnpacked<::CData/*0:0*/, 1> __VtraceActivity;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        __VtraceActivity[__Vi0] = 0;
    }
    // Body
    Vblink_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vblink_tb___024root*>(voidSelf);
    Vblink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    __VtraceActivity[0U] = 0U;
}
