# Cycle-accurate harness for the verilated ensemble (../ensemble.sv).
#
#   make                       build build/<config>/ensemble_harness
#   make data PATIENT=chb01    download + preprocess (ML/colab.ipynb sections 3 and 4), cut test windows
#   make run  PATIENT=chb01    run the harness on data/<PATIENT>_<SPLIT>, results in results/<PATIENT>_<SPLIT>
#
# Options:
#   SCNN_ALIF=1       use model_scnn_alif as member 2 (default model_scnn_lif)
#   PATIENT=chb01     patient: selects the data, the weights <HANDOFF_DIR><model>_final/patient_<PATIENT>/
#                     and the fitted accumulator rule ../accumulator_weights/<PATIENT>/ (one build per patient)
#   HANDOFF_DIR=<dir> weights root (default ../../ML/handoff/)
#   TRACE=1           build with VCD tracing (pass VCD=wave.vcd to `make run`)
#   SPLIT=test        which split prepare_inputs.py cuts (train / val / test / all)
#   MAX_WINDOWS=N     limit the windows simulated; NO_CYCLES=1 skips the per-clock cycles.csv

SCNN_ALIF   ?= 0
TRACE       ?= 0
HANDOFF_DIR ?= ../../ML/handoff/
PATIENT     ?= chb01
SPLIT       ?= test
MAX_WINDOWS ?= 0
NO_CYCLES   ?= 0
VCD         ?=

HW       := ..
RTL      := ensemble.sv ensemble_accumulator_top.sv ensemble_accumulator.sv \
            model_snn_lif.v model_snn_alif.v model_scnn_lif.v model_scnn_alif.v \
            lif_layer.v lif.v alif_layer.v alif.v
HDIR_ABS := $(abspath $(HANDOFF_DIR))/
ACC_ABS  := $(abspath $(HW)/accumulator_weights/$(PATIENT))/
CONFIG   := $(PATIENT)_$(if $(filter 1,$(SCNN_ALIF)),scnn_alif,scnn_lif)$(if $(filter 1,$(TRACE)),_trace,)
BUILD    := $(abspath build/$(CONFIG))
BIN      := $(BUILD)/ensemble_harness
DATA     := data/$(PATIENT)_$(SPLIT)
RESULTS  := results/$(PATIENT)_$(SPLIT)$(if $(filter 1,$(SCNN_ALIF)),_scnn_alif,)
PY       := uv run --with numpy==2.5.4 --with scipy==1.18.1 --with mne==1.13.2 python

# Same warning set the rest of the hardware flow uses; only the existing RTL trips these.
VFLAGS := --cc --exe --build -j 0 -O3 \
          -Wno-WIDTHEXPAND -Wno-WIDTHTRUNC -Wno-PINMISSING -Wno-TIMESCALEMOD -Wno-CASEINCOMPLETE \
          -GSCNN_ALIF=$(SCNN_ALIF) -GHANDOFF_DIR='"$(HDIR_ABS)"' -GPATIENT='"$(PATIENT)"' -GACC_DIR='"$(ACC_ABS)"' \
          -CFLAGS '-DSCNN_ALIF=$(SCNN_ALIF) -DHANDOFF_DIR=\"$(HDIR_ABS)\" -DPATIENT=\"$(PATIENT)\" -DACC_DIR=\"$(ACC_ABS)\"' \
          $(if $(filter 1,$(TRACE)),--trace,) \
          --top-module ensemble --Mdir $(BUILD) -o ensemble_harness

.PHONY: all data run clean
all: $(BIN)

$(BIN): ensemble_harness.cpp $(addprefix $(HW)/,$(RTL))
	@mkdir -p $(BUILD)
	cd $(HW) && verilator $(VFLAGS) $(RTL) $(abspath ensemble_harness.cpp)

data:
	$(PY) prepare_inputs.py $(PATIENT) --download --preprocess --split $(SPLIT) --out $(DATA) \
	    $(if $(filter-out 0,$(MAX_WINDOWS)),--max-windows $(MAX_WINDOWS),)

run: $(BIN)
	$(BIN) --windows $(DATA)/windows.hex --labels $(DATA)/windows.csv --out $(RESULTS) \
	    $(if $(filter-out 0,$(MAX_WINDOWS)),--max-windows $(MAX_WINDOWS),) \
	    $(if $(filter 1,$(NO_CYCLES)),--no-cycles,) $(if $(VCD),--vcd $(VCD),)

clean:
	rm -rf build
