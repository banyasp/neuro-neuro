"""Export a completed fit_accumulator.py run and its member order for FPGA use."""
import argparse
import json
from pathlib import Path

import numpy as np


def export(run, out):
    report = json.loads((run/"results.json").read_text())
    members = report["members"]
    chosen = report["chosen"]
    with np.load(run/"params_int8.npz", allow_pickle=False) as data:
        regs = {key: data[key] for key in ("shift", "margin", "mode")}
    for key, value in regs.items():
        shape = (len(members), 1) if key=="shift" else (1, 1)
        if value.dtype != np.int8 or value.shape != shape:
            raise ValueError(f"{key}: expected {shape} signed int8")
    shifts = regs["shift"][:, 0].tolist()
    mode, margin = (int(regs[k][0, 0]) for k in ("mode", "margin"))
    max_shift = report["config"]["max_shift"]
    window = report["config"]["window_len"]
    if not members or mode not in (0, 1) or any(s<0 or s>max_shift for s in shifts):
        raise ValueError("invalid ensemble parameters")
    if not (0 <= max_shift <= 14 and window > 0 and len(members) * window * (1 << max_shift) <= 32767):
        raise ValueError("configuration exceeds signed int16 tally range")
    if (mode, margin, shifts) != (chosen["mode"], chosen["margin"], chosen["shift"]):
        raise ValueError("params_int8.npz does not match the chosen rule in results.json")
    meta = {"fit_run": run.name, "patient": report["patient"], "seed": report["seed"],
            "members_in_bus_order": members, "member_runs": report.get("member_runs", []),
            "N_MEMBERS": len(members), "WINDOW_LEN": window, "MAX_SHIFT": max_shift,
            "mode": mode, "margin": margin, "shift": shifts, "alarm_n": chosen["alarm_n"]}
    out.mkdir(parents=True, exist_ok=True)
    for key, values in regs.items():
        (out/f"weights_{key}.mem").write_text("".join(f"{int(x)&255:02x}\n" for x in values.flat))
    (out/"accumulator_provenance.json").write_text(json.dumps(meta, indent=2)+"\n")


if __name__ == "__main__":
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("run", type=Path)
    p.add_argument("output", type=Path)
    a = p.parse_args()
    export(a.run, a.output)
