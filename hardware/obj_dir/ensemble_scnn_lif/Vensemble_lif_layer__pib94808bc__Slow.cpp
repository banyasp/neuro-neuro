// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vensemble.h for the primary calling header

#include "Vensemble__pch.h"

void Vensemble_lif_layer__pib94808bc___ctor_var_reset(Vensemble_lif_layer__pib94808bc* vlSelf);

void Vensemble_lif_layer__pib94808bc__ctor(Vensemble_lif_layer__pib94808bc* vlSelf, Vensemble__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    // Reset structure values
    Vensemble_lif_layer__pib94808bc___ctor_var_reset(vlSelf);
}

Vensemble_lif_layer__pib94808bc::Vensemble_lif_layer__pib94808bc(Vensemble__Syms* symsp, const char* namep) {
    Vensemble_lif_layer__pib94808bc__ctor(this, symsp, namep);
}

void Vensemble_lif_layer__pib94808bc__dtor(Vensemble_lif_layer__pib94808bc* vlSelf) {
    // Destroy members
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vensemble_lif_layer__pib94808bc::~Vensemble_lif_layer__pib94808bc() {
    Vensemble_lif_layer__pib94808bc__dtor(this);
}
