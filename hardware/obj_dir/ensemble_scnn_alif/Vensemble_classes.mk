# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Make include file with class lists
#
# This file lists generated Verilated files, for including in higher level makefiles.
# See Vensemble.mk for the caller.

### Switches...
# C11 constructs required?  0/1 (always on now)
VM_C11 = 1
# Timing enabled?  0/1
VM_TIMING = 0
# Coverage output mode?  0/1 (from --coverage)
VM_COVERAGE = 0
# Parallel builds?  0/1 (from --output-split)
VM_PARALLEL_BUILDS = 1
# Tracing output mode?  0/1 (from --trace-fst/--trace-saif/--trace-vcd)
VM_TRACE = 0
# Tracing output mode in FST format?  0/1 (from --trace-fst)
VM_TRACE_FST = 0
# Tracing output mode in SAIF format?  0/1 (from --trace-saif)
VM_TRACE_SAIF = 0
# Tracing output mode in VCD format?  0/1 (from --trace-vcd)
VM_TRACE_VCD = 0
# VPI enabled?  0/1 (from --vpi)
VM_VPI = 0

### Object file lists...
# Generated module classes, fast-path, compile with highest optimization
VM_CLASSES_FAST += \
  Vensemble \
  Vensemble___024root__0 \
  Vensemble___024root__1 \
  Vensemble___024root__2 \
  Vensemble___024root__3 \
  Vensemble___024root__4 \
  Vensemble___024root__5 \
  Vensemble___024root__6 \
  Vensemble___024root__7 \
  Vensemble___024root__8 \
  Vensemble___024root__9 \
  Vensemble___024root__10 \
  Vensemble___024root__11 \
  Vensemble_alif_layer__N20_NB4_Uz461fae86__0 \
  Vensemble_alif_layer__N20_NB4_Uz461fae86__1 \
  Vensemble_alif_layer__N20_NB4_Uz461fae86__2 \
  Vensemble_alif_layer__N20_NB4_Uz461fae86__3 \
  Vensemble_alif_layer__N20_NB4_Uz461fae86__4 \
  Vensemble_alif_layer__N20_NB4_Uz461fae86__5 \
  Vensemble_alif_layer__N20_NB4_Uz461fae86__6 \
  Vensemble_alif_layer__N20_NB4_Uz461fae86__7 \
  Vensemble_alif_layer__N20_NB4_Uz461fae86__8 \
  Vensemble_alif_layer__N20_NB4_Uz461fae86__9 \
  Vensemble_alif_layer__N20_NB4_Uz461fae86__10 \
  Vensemble_alif_layer__N20_NB4_Uz461fae86__11 \

# Generated module classes, non-fast-path, compile with low/medium optimization
VM_CLASSES_SLOW += \
  Vensemble___024root__Slow \
  Vensemble___024root__0__Slow \
  Vensemble___024root__1__Slow \
  Vensemble___024root__2__Slow \
  Vensemble___024root__3__Slow \
  Vensemble___024root__4__Slow \
  Vensemble___024root__5__Slow \
  Vensemble___024root__6__Slow \
  Vensemble___024root__7__Slow \
  Vensemble___024root__8__Slow \
  Vensemble_alif_layer__N20_NB4_Uz461fae86__Slow \
  Vensemble_alif_layer__N20_NB4_Uz461fae86__0__Slow \
  Vensemble_alif_layer__N20_NB4_Uz461fae86__1__Slow \
  Vensemble_alif_layer__N20_NB4_Uz461fae86__2__Slow \
  Vensemble_alif_layer__N20_NB4_Uz461fae86__3__Slow \
  Vensemble_alif_layer__N20_NB4_Uz461fae86__4__Slow \
  Vensemble_alif_layer__N20_NB4_Uz461fae86__5__Slow \
  Vensemble_alif_layer__N20_NB4_Uz461fae86__6__Slow \
  Vensemble_alif_layer__N20_NB4_Uz461fae86__7__Slow \
  Vensemble_alif_layer__N20_NB4_Uz461fae86__8__Slow \
  Vensemble_alif_layer__N20_NB4_Uz461fae86__9__Slow \
  Vensemble_alif_layer__N20_NB4_Uz461fae86__10__Slow \
  Vensemble_alif_layer__N20_NB4_Uz461fae86__11__Slow \

# Generated support classes, fast-path, compile with highest optimization
VM_SUPPORT_FAST += \

# Generated support classes, non-fast-path, compile with low/medium optimization
VM_SUPPORT_SLOW += \
  Vensemble__Syms__Slow \

# Global classes, need linked once per executable, fast-path, compile with highest optimization
VM_GLOBAL_FAST += \
  verilated \
  verilated_threads \

# Global classes, need linked once per executable, non-fast-path, compile with low/medium optimization
VM_GLOBAL_SLOW += \

# Verilated -*- Makefile -*-
