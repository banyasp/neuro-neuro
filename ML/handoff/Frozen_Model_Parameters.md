# Frozen model parameters (ML → hardware)

**Frozen Nov 29, 2026**, after the ablation study (202 training runs, 5 patients). These are the
four SNNs we will report. The settings below won't change again before the final presentation
unless we tell you first.

Read **Shared by every model**, then jump to the section for the model you're building. Each model
section is self-contained. The full bit-level contract (file addressing, test-case descriptions) is
in that model's `spec.md`.

| Model | Section | Changed from the random-weight vectors (`handoff/old/`)? |
|---|---|---|
| A: LIF | [Model A](#model-a-lif) | yes: `K_LEAK` 5 → **4** |
| B: ALIF | [Model B](#model-b-alif) | yes: `K_LEAK` 5 → **4** |
| C: SCNN | [Model C](#model-c-scnn) | yes: `K_LEAK` 5 → **4** |
| C-ALIF: SCNN with ALIF neurons | [Model C-ALIF](#model-c-alif-scnn-with-alif-neurons) | no |

The leak shift is the only change. If `K_LEAK` is a Verilog parameter, the random-weight golden
vectors in `handoff/old/` still test your math (at k = 5); the trained-weight vectors in `handoff/<model>_final/` test the final value.

## Shared by every model

| Parameter | Value |
|---|---|
| Input lines `N_IN` | **46** = 23 EEG channels × (UP, DOWN). Line `2*ch` = UP, `2*ch + 1` = DOWN |
| Input spike density (measured, real EEG) | **18–27%** of lines per step (chb01 0.19, chb03 0.20, chb05 0.27, chb08 0.18, chb10 0.18). Use this, not 5%, for cycle estimates |
| Timesteps per window `T` | **128** (1 s at 128 Hz; one step = 7.81 ms) |
| Window step | **64** samples (0.5 s): one decision every 0.5 s |
| Weights | signed int8 |
| Membranes, adaptation registers | signed int16, **saturate after every add** to [-32768, 32767] |
| Firing threshold `THETA` | **64**, every layer |
| Reset | subtract `THETA` |
| Bias | none |
| Layer order | each layer uses the previous layer's spikes **from the same timestep** |
| State reset | all membranes, adaptation registers and spike history = 0 at the start of every window |
| Decision | seizure (1) if output neuron 1 spiked **more** times than output neuron 0 over the window. Tie = 0 |
| Output neurons | 2 in every model: neuron 0 = non-seizure, neuron 1 = seizure. Always plain LIF |

**Weights are per patient.** The architecture of each model is fixed; each patient gets their own
weight files (same shapes, same `.mem` format), so switching patients means loading different `.mem`
files. Patient **chb01** is the default for demos and verification.

**Trained-weight golden vectors, one folder per patient.** Each model has a `<model>_final/` folder
with one subfolder per patient (all seed 0):

```
handoff/lif_final/         (Model A)
handoff/alif_final/        (Model B)
handoff/scnn_lif_final/    (Model C)
handoff/scnn_alif_final/   (Model C-ALIF)
    each with: patient_chb01/  patient_chb03/  patient_chb05/  patient_chb08/  patient_chb10/
```

`handoff/old/` holds the earlier random-weight golden vectors (extra edge cases such as
`saturation/` and `dense/`, generated at k = 5).

Each `patient_chbXX/` holds that patient's trained int8 weights (`weights_*.mem`) and two real EEG
windows from that patient's validation recordings: one that decides seizure (top level of the
folder) and one non-seizure (`background/`, same weights). Same file format as the folders you have;
its `spec.md` names the recording and start sample of each window, and its `reference_*.py`
re-checks every case. All 20 folders pass, every one has a seizure (1) and a background (0) case,
and the weights match the trained runs exactly. For every final run, the integer reference matched
the trained model on 500 of 500 checked validation windows (0 mismatches), as it did for all 182
int8 runs.

**Cycle estimates** below assume one adder doing one add per cycle, so cycles per window ≈ adds per
window. "Worst case" assumes at most one of UP/DOWN per channel per step (true for the encoder).
"Measured" is on real validation EEG: mean, and min–max over the 10 final runs (5 patients × 2 seeds).
Even the worst case is under 5 ms per window at 100 MHz, against 0.5 s between decisions.

**Not changing:** 46 inputs (no channel trim), 1 s windows (2 s scored better in a 2-patient screen
but would double cycles per window and hurt latency; reported as an ablation only), and the
delta-encoder threshold (alpha = 0.3).

---

## Model A: LIF

Fully connected spiking network, **46 → 64 → 2**, LIF neurons in both layers.

**Files:** spec `handoff/lif_final/patient_chbXX/spec.md` (random-weight extra cases: `handoff/old/lif/`). Trained vectors `handoff/lif_final/patient_chbXX/` (from runs `chbXX_lif_s0_leak_shift4`).

### Parameters

| Name | Value |
|---|---|
| `N_IN` | 46 |
| `N_HIDDEN` | 64 |
| `N_OUT` | 2 |
| **`K_LEAK`** | **4** (was 5) |
| `THETA` | 64 |

### Neuron math (both layers, per timestep)

1. **Leak:** `v = v - (v >>> 4)` (arithmetic shift)
2. **Integrate:** for each input `i` that spiked, **in increasing `i`**: `v = sat16(v + W[i][j])`
3. **Fire:** `s = (v >= 64)`
4. **Reset:** `v = v - 64` where `s == 1`

Layer 2 reads layer 1's spikes from the same step. With k = 4: decay ≈ 6.25% per step (time constant
≈ 16 steps ≈ 0.125 s); positive `v` in 1..15 never leaks, negative `v` leaks all the way to 0.

### Weights and state

| Item | Size |
|---|---|
| W1 | [46][64] int8, `weights_l1.mem`, address `i*64 + j` (by input, suits event-driven fetch) |
| W2 | [64][2] int8, `weights_l2.mem`, address `i*2 + j` |
| Total weights | 3,072 |
| int16 membranes | 66 (64 hidden + 2 output) |
| Adaptation registers | none |
| Input spike history | none (current frame only) |

### Cost

| | Adds per step | Adds per window (× 128) |
|---|---|---|
| Worst case | 1,600 | 204,800 |
| Measured | 635 (565–831) | ≈ 81k |

---

## Model B: ALIF

Same network as Model A (**46 → 64 → 2**, fully connected), but the **64 hidden neurons are ALIF**:
each has an adaptive threshold that rises every time it fires and decays back. The output layer is
plain LIF.

**Files:** spec `handoff/alif_final/patient_chbXX/spec.md` (random-weight extra cases: `handoff/old/alif/`). Trained vectors `handoff/alif_final/patient_chbXX/` (from runs `chbXX_alif_s0_leak_shift4`).

### Parameters

| Name | Value |
|---|---|
| `N_IN` | 46 |
| `N_HIDDEN` | 64 |
| `N_OUT` | 2 |
| **`K_LEAK`** | **4** (was 5), both layers |
| `THETA` | 64, both layers |
| `K_ADAPT` (adaptation shift; `K_A` in `alif/spec.md`) | 7, hidden layer only |
| `ADAPT_INC` (`A_INC` in `alif/spec.md`) | 16, hidden layer only |

### Neuron math (per timestep)

**Hidden layer (ALIF)**, membrane `v` and adaptation register `a`:
1. **Leak:** `v = v - (v >>> 4)` and `a = a - (a >>> 7)`
2. **Integrate:** for each input `i` that spiked, **in increasing `i`**: `v = sat16(v + W1[i][j])`
3. **Fire:** `s = (v >= 64 + a)`
4. **Reset and adapt:** where `s == 1`: `v = v - 64` (the base threshold) and `a = a + 16`

`a` stays below `(16 + 1) << 7 = 2176`, so `64 + a` never overflows.

**Output layer (LIF):** steps 1–4 without `a` (leak `v >>> 4`, fire at `v >= 64`, reset by 64),
reading the hidden spikes from the same step.

### Weights and state

| Item | Size |
|---|---|
| W1 | [46][64] int8, `weights_l1.mem`, address `i*64 + j` |
| W2 | [64][2] int8, `weights_l2.mem`, address `i*2 + j` |
| Total weights | 3,072 |
| int16 membranes | 66 (64 hidden + 2 output) |
| int16 adaptation registers | 64 (one per hidden neuron) |
| Input spike history | none (current frame only) |
| Extra trace | `expected_adapt_l1.mem` (T × 64): `a` after the increment |

### Cost

| | Adds per step | Adds per window (× 128) |
|---|---|---|
| Worst case | 1,600 | 204,800 |
| Measured | 631 (560–829) | ≈ 81k |

(Plus one adaptation leak and one possible increment per hidden neuron per step; these are not counted as weight adds.)

---

## Model C: SCNN

Spiking convolutional network, EEGNet-style:
**46 inputs → layer 1 temporal (23 channels × 8 filters = 184 LIF) → layer 2 depthwise spatial
(8 filters × 2 = 16 LIF) → layer 3 output (2 LIF)**. The temporal convolution is built as delayed
synapses over a spike-history buffer.

**Files:** spec `handoff/scnn_lif_final/patient_chbXX/spec.md` (random-weight extra cases, including a `taps/` case for the tap
mapping: `handoff/old/scnn/`). Trained vectors `handoff/scnn_lif_final/patient_chbXX/` (from runs `chbXX_scnn_s0_leak_shift4`).

### Parameters

| Name | Value |
|---|---|
| `N_CH` | 23 (channel `ch` owns input lines `2*ch` UP and `2*ch + 1` DOWN) |
| `K` (taps per filter) | 16 |
| `C` (temporal filters) | 8: filters 0–3 at dilation 1, filters 4–7 at dilation 3 |
| `D` (spatial units per filter) | 2 |
| Readout | depthwise |
| Filter sharing | one W1 shared by all 23 channels |
| **`K_LEAK`** | **4** (was 5), every layer |
| `THETA` | 64, every layer |

Filter groups (tap `k` of filter `f` reads the input frame from `k * d_f` steps ago; tap 0 = now):

| Filters | Dilation `d` | Frames read | Span |
|---|---|---|---|
| 0–3 | 1 | t, t-1, ..., t-15 | 125 ms |
| 4–7 | 3 | t, t-3, ..., t-45 | 359 ms |

### Neuron math (every layer is LIF, per timestep)

1. **Leak:** `v = v - (v >>> 4)`
2. **Integrate:** active inputs in the order below, `v = sat16(v + w)` after **every** add
3. **Fire:** `s = (v >= 64)`
4. **Reset:** `v = v - 64` where `s == 1`

Layers run 1, then 2, then 3 within one step, each reading the previous layer's spikes from the same step.

**Layer 1 (temporal)**, neuron `(ch, f)`: its 32 inputs are `x[2k + p] = s_in[t - k*d][2*ch + p]`
for tap `k = 0..15` and polarity `p` (0 = UP, 1 = DOWN). For each `i = 2k + p` with `x[i] == 1`, in
**increasing `i`** (tap ascending, UP before DOWN): `v = sat16(v + W1[2k + p][f])`.

**Layer 2 (depthwise spatial)**, unit `u = f*2 + j` (`j < 2`): inputs are the 23 layer-1 neurons of
filter `f` only. For each `ch` with `s1[ch][f] == 1`, in **increasing `ch`**: `v = sat16(v + W2[ch][u])`.

**Layer 3 (output)**, neuron `o`: inputs are the 16 layer-2 units. For each `u` with `s2[u] == 1`, in
**increasing `u`**: `v = sat16(v + W3[u][o])`.

**Spike history:** layer 1 needs the last **46 input frames** (current included): a 46-deep × 46-bit
shift register. Frames before the window start are all-zero (clear it every window, like the membranes).

Layer-1 neuron `(ch, f)` is index `n = ch*8 + f` in every trace.

### Weights and state

| Item | Size |
|---|---|
| W1 | [32][8] int8, `weights_l1.mem`, address `(2k + p)*8 + f`, **shared by every channel** |
| W2 | [23][16] int8, `weights_l2.mem`, address `ch*16 + u` |
| W3 | [16][2] int8, `weights_l3.mem`, address `u*2 + o` |
| Total weights | 656 |
| int16 membranes | 202 (184 + 16 + 2) |
| Adaptation registers | none |
| Input spike history | 46 frames × 46 bits |

### Cost

| | Adds per step | Adds per window (× 128) |
|---|---|---|
| Worst case | 3,344 (layer 1: 2,944 = 23 × 8 × 16) | 428,032 |
| Measured | 1,160 (997–1,535) | ≈ 148k |

---

## Model C-ALIF: SCNN with ALIF neurons

**Exactly Model C's network** (same layers, taps, dilations, addressing, add order and weight
shapes), but the **hidden layers (layer 1 and layer 2) are ALIF** neurons, as in Model B. The output
layer stays plain LIF. **Nothing changed** from the random-weight vectors in `handoff/old/scnn_alif/`.

**Files:** spec `handoff/scnn_alif_final/patient_chbXX/spec.md` (random-weight extra cases: `handoff/old/scnn_alif/`). Trained vectors `handoff/scnn_alif_final/patient_chbXX/` (from runs `chbXX_scnn_alif_s0`).

### Parameters

| Name | Value |
|---|---|
| `N_CH`, `K`, `C`, `D`, dilations, readout, sharing | same as Model C (23, 16, 8, 2, filters 0–3 at d = 1 and 4–7 at d = 3, depthwise, shared) |
| **`K_LEAK`** | **5** (unchanged), every layer |
| `THETA` | 64, every layer |
| `K_ADAPT` (adaptation shift) | 7, hidden layers only |
| `ADAPT_INC` | 16, hidden layers only |

### Neuron math (per timestep)

**Hidden layers 1 and 2 (ALIF)**, membrane `v` and adaptation register `a`:
1. **Leak:** `v = v - (v >>> 5)` and `a = a - (a >>> 7)`
2. **Integrate:** active inputs in Model C's order (layer 1 taps ascending, UP before DOWN; layer 2
   channels ascending), `v = sat16(v + w)` after every add
3. **Fire:** `s = (v >= 64 + a)`
4. **Reset and adapt:** where `s == 1`: `v = v - 64` and `a = a + 16`

`a` stays below `(16 + 1) << 7 = 2176`, so `64 + a` never overflows.

**Output layer 3 (LIF):** leak `v >>> 5`, integrate layer-2 units in increasing `u`, fire at `v >= 64`,
reset by 64.

Layer-1 inputs, layer-2 connectivity and the 46-frame spike history are exactly as in Model C.

### Weights and state

| Item | Size |
|---|---|
| W1, W2, W3 | same shapes and addressing as Model C |
| Total weights | 656 |
| int16 membranes | 202 |
| int16 adaptation registers | 200 (184 layer 1 + 16 layer 2) |
| Input spike history | 46 frames × 46 bits |
| Extra traces | `expected_adapt_l1.mem` (T × 184), `expected_adapt_l2.mem` (T × 16): `a` after the increment |

### Cost

| | Adds per step | Adds per window (× 128) |
|---|---|---|
| Worst case | 3,344 | 428,032 |
| Measured | 1,153 (1,033–1,500) | ≈ 148k |

(Plus one adaptation leak and one possible increment per hidden neuron per step.)

---

## Not in this file

- **Alarm logic** (N consecutive positive windows → alarm) and the **ensemble voter** run downstream of
  each model's per-window decision bit and are owned separately.
- The decision **margin** (seizure if `count1 - count0 > m`) is 0 in this spec. A nonzero margin was
  evaluated in software only; keep it a parameter if that's free, but the golden vectors use 0.
