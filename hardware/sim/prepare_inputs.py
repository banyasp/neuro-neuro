"""
Get CHB-MIT data into the form the verilated ensemble harness reads.

Same steps as ML/colab.ipynb:
  section 3  download a patient from PhysioNet's AWS mirror   (--download)
  section 4  python data/preprocess.py <patients>               (--preprocess)
then cut the cached spike recordings into windows exactly as ML/data/dataset.py does
(WINDOW samples, new window every STEP samples, never across files; label = 1 if more
than half the window is inside a seizure) and write them for the harness.

Usage (from hardware/sim/):
    uv run --with numpy==2.5.4 --with scipy==1.18.1 --with mne==1.13.2 \
        python prepare_inputs.py chb01 --download --preprocess --split test --out data/chb01_test

Writes <out>/windows.hex   one line per timestep, WINDOW lines per window, 12 hex digits:
                           bit i = input line i (2*ch = UP, 2*ch + 1 = DOWN), the same
                           layout as ML/handoff/*/input_spikes.mem
       <out>/windows.csv   one row per window: index, patient, recording, split,
                           start_sample, seizure_frac, label
"""

import argparse
import subprocess
import sys
from pathlib import Path

import numpy as np

ML = Path(__file__).resolve().parents[2] / "ML"
sys.path.insert(0, str(ML))
from common import CHANNELS, N_IN, STEP, WINDOW  # noqa: E402

S3 = "s3://physionet-open/chbmit/1.0.0"


def download(patients, raw):
    """Notebook section 3: aws s3 sync, no credentials needed (about 1-2 GB per patient)."""
    for p in patients:
        print(f"downloading {p} -> {raw / p}")
        subprocess.run(["aws", "s3", "sync", "--no-sign-request", "--only-show-errors",
                        f"{S3}/{p}/", str(raw / p) + "/"], check=True)


def preprocess(patients, raw, cache):
    """Notebook section 4: data/preprocess.py with its default settings."""
    subprocess.run([sys.executable, str(ML / "data" / "preprocess.py"), *patients,
                    "--raw", str(raw), "--cache", str(cache)], check=True, cwd=ML)


def recordings(patients, cache, split, names):
    """Cached recordings in time order (as data/dataset.py load_recordings), filtered."""
    for patient in patients:
        meta = np.load(cache / patient / "scales.npz")
        for name in meta["recordings"]:
            z = np.load(cache / patient / f"{name}.npz")
            if list(z["channels"]) != CHANNELS:
                raise ValueError(f"{patient}/{name}.npz has other channels; re-run preprocess.py {patient}")
            if split != "all" and str(z["split"]) != split:
                continue
            if names and str(name) not in names:
                continue
            yield patient, str(name), str(z["split"]), z["spikes"], z["seizure_mask"]


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("patients", nargs="+", help="e.g. chb01")
    ap.add_argument("--download", action="store_true", help="notebook section 3: fetch the raw EDFs")
    ap.add_argument("--preprocess", action="store_true", help="notebook section 4: build the spike cache")
    ap.add_argument("--raw", type=Path, default=ML / "data" / "raw")
    ap.add_argument("--cache", type=Path, default=ML / "data" / "cache")
    ap.add_argument("--split", default="test", choices=["train", "val", "test", "all"])
    ap.add_argument("--recordings", nargs="*", default=[], help="only these, e.g. chb01_03")
    ap.add_argument("--seizure-only", action="store_true", help="only recordings that contain a seizure")
    ap.add_argument("--max-windows", type=int, default=0, help="stop after this many windows (0 = all)")
    ap.add_argument("--out", type=Path, required=True)
    a = ap.parse_args()

    if a.download:
        download(a.patients, a.raw)
    if a.preprocess:
        preprocess(a.patients, a.raw, a.cache)

    a.out.mkdir(parents=True, exist_ok=True)
    weights = (np.uint64(1) << np.arange(N_IN, dtype=np.uint64))
    n = 0
    with open(a.out / "windows.hex", "w") as hx, open(a.out / "windows.csv", "w") as meta:
        meta.write("index,patient,recording,split,start_sample,seizure_frac,label\n")
        for patient, name, split, spikes, mask in recordings(a.patients, a.cache, a.split, a.recordings):
            if a.seizure_only and not mask.any():
                continue
            words = (spikes.astype(np.uint64) * weights).sum(axis=1, dtype=np.uint64)
            cum = np.concatenate([[0], np.cumsum(mask, dtype=np.int64)])
            for start in range(0, len(mask) - WINDOW + 1, STEP):
                if a.max_windows and n >= a.max_windows:
                    break
                frac = (cum[start + WINDOW] - cum[start]) / WINDOW
                hx.writelines(f"{int(w):012x}\n" for w in words[start:start + WINDOW])
                meta.write(f"{n},{patient},{name},{split},{start},{frac:.4f},{int(frac > 0.5)}\n")
                n += 1
            print(f"  {name} ({split}): windows so far {n}")
    if n == 0:
        sys.exit("no windows written: check --split / --recordings and that the cache exists")
    print(f"wrote {n} windows ({n * WINDOW} timesteps) to {a.out}")


if __name__ == "__main__":
    main()
