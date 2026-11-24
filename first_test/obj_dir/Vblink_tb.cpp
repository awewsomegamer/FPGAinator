// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vblink_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vblink_tb::Vblink_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vblink_tb{_vcontextp__, _vcname__, true} {}

Vblink_tb::Vblink_tb(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vblink_tb__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vblink_tb::Vblink_tb(const char* _vcname__)
    : Vblink_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vblink_tb::~Vblink_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vblink_tb___024root___eval_debug_assertions(Vblink_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vblink_tb___024root___eval_static(Vblink_tb___024root* vlSelf);
void Vblink_tb___024root___eval_initial(Vblink_tb___024root* vlSelf);
VL_ATTR_COLD bool Vblink_tb___024root___eval_stl(Vblink_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vblink_tb___024root___eval_sample(Vblink_tb___024root* vlSelf);
bool Vblink_tb___024root___eval_ico(Vblink_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vblink_tb___024root___eval_act(Vblink_tb___024root* vlSelf);
bool Vblink_tb___024root___eval_inact(Vblink_tb___024root* vlSelf);
bool Vblink_tb___024root___eval_nba(Vblink_tb___024root* vlSelf);
bool Vblink_tb___024root___eval_obs(Vblink_tb___024root* vlSelf);
bool Vblink_tb___024root___eval_react(Vblink_tb___024root* vlSelf);
void Vblink_tb___024root___eval_postponed(Vblink_tb___024root* vlSelf);
VL_ATTR_COLD void Vblink_tb___024root___eval_final(Vblink_tb___024root* vlSelf);
VL_ATTR_COLD void Vblink_tb___024root___eval_dump_triggers__stl(Vblink_tb___024root* vlSelf);
VL_ATTR_COLD void Vblink_tb___024root___eval_dump_triggers__ico(Vblink_tb___024root* vlSelf);
VL_ATTR_COLD void Vblink_tb___024root___eval_dump_triggers__act(Vblink_tb___024root* vlSelf);
VL_ATTR_COLD void Vblink_tb___024root___eval_dump_triggers__nba(Vblink_tb___024root* vlSelf);
VL_ATTR_COLD void Vblink_tb___024root___eval_dump_triggers__obs(Vblink_tb___024root* vlSelf);
VL_ATTR_COLD void Vblink_tb___024root___eval_dump_triggers__react(Vblink_tb___024root* vlSelf);

void Vblink_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vblink_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vblink_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vblink_tb___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vblink_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vblink_tb::evalStatic() {
    Vblink_tb___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vblink_tb::evalInitial() {
    Vblink_tb___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vblink_tb::evalStl(bool firstIteration) {
    return Vblink_tb___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vblink_tb::evalSample() {
    Vblink_tb___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vblink_tb::evalIco(bool firstIteration) {
    return Vblink_tb___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vblink_tb::evalAct() {
    return Vblink_tb___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vblink_tb::evalInact() {
    return Vblink_tb___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vblink_tb::evalNba() {
    return Vblink_tb___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vblink_tb::evalObs() {
    return Vblink_tb___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vblink_tb::evalReact() {
    return Vblink_tb___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vblink_tb::evalPostponed() {
    Vblink_tb___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vblink_tb::evalFinal() {
    Vblink_tb___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vblink_tb::dumpTriggersStl() {
    Vblink_tb___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vblink_tb::dumpTriggersIco() {
    Vblink_tb___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vblink_tb::dumpTriggersAct() {
    Vblink_tb___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vblink_tb::dumpTriggersNba() {
    Vblink_tb___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vblink_tb::dumpTriggersObs() {
    Vblink_tb___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vblink_tb::dumpTriggersReact() {
    Vblink_tb___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

void Vblink_tb::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vblink_tb::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vblink_tb::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vblink_tb::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vblink_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vblink_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vblink_tb::hierName() const { return vlSymsp->name(); }
const char* Vblink_tb::modelName() const { return "Vblink_tb"; }
unsigned Vblink_tb::threads() const { return 1; }
void Vblink_tb::prepareClone() const { contextp()->prepareClone(); }
void Vblink_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vblink_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vblink_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vblink_tb___024root__trace_init_top(Vblink_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vblink_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vblink_tb___024root*>(voidSelf);
    Vblink_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vblink_tb___024root__trace_decl_types(tracep);
    Vblink_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vblink_tb___024root__trace_register(Vblink_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vblink_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vblink_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->vlInst.TOP), name(), false, 6);
    Vblink_tb___024root__trace_register(&(vlSymsp->vlInst.TOP), stfp->spTrace());
}
