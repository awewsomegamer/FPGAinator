// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vblink_tb.h for the primary calling header

#include "Vblink_tb__pch.h"

VlCoroutine Vblink_tb___024root___eval_initial__TOP__Vtiming__0(Vblink_tb___024root* vlSelf);
VlCoroutine Vblink_tb___024root___eval_initial__TOP__Vtiming__1(Vblink_tb___024root* vlSelf);

void Vblink_tb___024root___eval_initial(Vblink_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vblink_tb___024root___eval_initial\n"); );
    Vblink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        vlSelfRef.blink_tb__DOT__CLK = 0U;
        vlSelfRef.blink_tb__DOT__dut__DOT__count = 0U;
        vlSelfRef.blink_tb__DOT__dut__DOT__rledout = 1U;
        vlSelfRef.blink_tb__DOT__dut__DOT__shift_cnt = 0U;
    }
    Vblink_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vblink_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vblink_tb___024root___eval_sample(Vblink_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vblink_tb___024root___eval_sample\n"); );
    Vblink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vblink_tb___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vblink_tb___024root___eval_ico(Vblink_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vblink_tb___024root___eval_ico\n"); );
    Vblink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vblink_tb___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vblink_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vblink_tb___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vblink_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

bool Vblink_tb___024root___eval_act(Vblink_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vblink_tb___024root___eval_act\n"); );
    Vblink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(
                                                            ((vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime() 
                                                              << 1U) 
                                                             | ((::IData)(vlSelfRef.blink_tb__DOT__CLK) 
                                                                & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__blink_tb__DOT__CLK__0))))));
        vlSelfRef.__Vtrigprevexpr___TOP__blink_tb__DOT__CLK__0 
            = vlSelfRef.blink_tb__DOT__CLK;
    }
    Vblink_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vblink_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vblink_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vblink_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        {
            // Inlined CFunc: _timing_resume
            if ((((2ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                vlSelfRef.__Vnontrivs.__VdlySched.resume();
            }
        }
    }
    return (__VactExecute);
}

bool Vblink_tb___024root___eval_inact(Vblink_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vblink_tb___024root___eval_inact\n"); );
    Vblink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("tb.v", 3, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vblink_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vblink_tb___024root___eval_nba(Vblink_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vblink_tb___024root___eval_nba\n"); );
    Vblink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vblink_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__0
                    ::IData/*24:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__blink_tb__DOT__dut__DOT__count_0;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__blink_tb__DOT__dut__DOT__count_0 = 0;
                    ::CData/*2:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__blink_tb__DOT__dut__DOT__rledout_1;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__blink_tb__DOT__dut__DOT__rledout_1 = 0;
                    ::CData/*1:0*/ __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__blink_tb__DOT__dut__DOT__shift_cnt_2;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__blink_tb__DOT__dut__DOT__shift_cnt_2 = 0;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__blink_tb__DOT__dut__DOT__count_0 
                        = vlSelfRef.blink_tb__DOT__dut__DOT__count;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__blink_tb__DOT__dut__DOT__shift_cnt_2 
                        = vlSelfRef.blink_tb__DOT__dut__DOT__shift_cnt;
                    __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__blink_tb__DOT__dut__DOT__rledout_1 
                        = vlSelfRef.blink_tb__DOT__dut__DOT__rledout;
                    if ((1U & (~ (::IData)(vlSelfRef.blink_tb__DOT__RST_N)))) {
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__blink_tb__DOT__dut__DOT__count_0 = 0U;
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__blink_tb__DOT__dut__DOT__shift_cnt_2 = 0U;
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__blink_tb__DOT__dut__DOT__rledout_1 = 1U;
                    }
                    if ((0x016e3600U == vlSelfRef.blink_tb__DOT__dut__DOT__count)) {
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__blink_tb__DOT__dut__DOT__count_0 = 0U;
                        if ((2U == (::IData)(vlSelfRef.blink_tb__DOT__dut__DOT__shift_cnt))) {
                            __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__blink_tb__DOT__dut__DOT__shift_cnt_2 = 0U;
                            __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__blink_tb__DOT__dut__DOT__rledout_1 = 1U;
                        } else {
                            __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__blink_tb__DOT__dut__DOT__shift_cnt_2 
                                = (3U & ((::IData)(1U) 
                                         + (::IData)(vlSelfRef.blink_tb__DOT__dut__DOT__shift_cnt)));
                            __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__blink_tb__DOT__dut__DOT__rledout_1 
                                = (6U & ((::IData)(vlSelfRef.blink_tb__DOT__dut__DOT__rledout) 
                                         << 1U));
                        }
                    } else {
                        __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__blink_tb__DOT__dut__DOT__count_0 
                            = (0x01ffffffU & ((::IData)(1U) 
                                              + vlSelfRef.blink_tb__DOT__dut__DOT__count));
                    }
                    vlSelfRef.blink_tb__DOT__dut__DOT__rledout 
                        = __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__blink_tb__DOT__dut__DOT__rledout_1;
                    vlSelfRef.blink_tb__DOT__dut__DOT__shift_cnt 
                        = __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__blink_tb__DOT__dut__DOT__shift_cnt_2;
                    vlSelfRef.blink_tb__DOT__dut__DOT__count 
                        = __Vinline_0__eval_body__nba___Vinline_0__nba_sequent__TOP__0___Vdly__blink_tb__DOT__dut__DOT__count_0;
                }
            }
        }
        Vblink_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vblink_tb___024root___eval_obs(Vblink_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vblink_tb___024root___eval_obs\n"); );
    Vblink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vblink_tb___024root___eval_react(Vblink_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vblink_tb___024root___eval_react\n"); );
    Vblink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vblink_tb___024root___eval_postponed(Vblink_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vblink_tb___024root___eval_postponed\n"); );
    Vblink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vblink_tb___024root___eval_initial__TOP__Vtiming__0(Vblink_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vblink_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vblink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSymsp->_vm_contextp__->dumpfile("waveform.vcd"s);
    vlSymsp->_traceDumpOpen();
    vlSelfRef.blink_tb__DOT__RST_N = 0U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000004e20ULL, 
                                                     nullptr, 
                                                     "tb.v", 
                                                     22);
    vlSelfRef.blink_tb__DOT__RST_N = 1U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x00000000000186a0ULL, 
                                                     nullptr, 
                                                     "tb.v", 
                                                     25);
    VL_WRITEF_NX("LED = %d\n",1, '#',3,vlSelfRef.blink_tb__DOT__dut__DOT__rledout);
    VL_FINISH_MT("tb.v", 28, "");
    co_return;
}

VlCoroutine Vblink_tb___024root___eval_initial__TOP__Vtiming__1(Vblink_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vblink_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vblink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000001388ULL, 
                                                         nullptr, 
                                                         "tb.v", 
                                                         15);
        vlSelfRef.blink_tb__DOT__CLK = (1U & (~ (::IData)(vlSelfRef.blink_tb__DOT__CLK)));
    }
    co_return;
}

bool Vblink_tb___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vblink_tb___024root___trigger_anySet__ico\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

bool Vblink_tb___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vblink_tb___024root___trigger_anySet__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vblink_tb___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vblink_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vblink_tb___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vblink_tb___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

#ifdef VL_DEBUG
void Vblink_tb___024root___eval_debug_assertions(Vblink_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vblink_tb___024root___eval_debug_assertions\n"); );
    Vblink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
