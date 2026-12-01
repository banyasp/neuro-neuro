"""
Latency report from the harness's cycles.csv (streams the file, so multi-GB traces are fine).

Usage (from hardware/sim/):
    python3 latency.py results/chb01_test [--clock-mhz 100]

Measures, in clock cycles and in time at --clock-mhz:
  step latency     per member: clock that accepted timestep t -> clock its output spike for t appears
  decision latency per window: clock the last member accepted the window's last timestep -> window_valid
  window span      per window: first accepted timestep -> window_valid
  window period    window_valid -> next window_valid (sets the throughput)
and compares against the real-time budget of one decision every 0.5 s (STEP = 64 samples at 128 Hz).

Writes <results>/latency_windows.csv (one row per window) and prints a summary.
"""

import argparse
import csv
from collections import deque
from pathlib import Path

MEMBERS = ("lif", "alif", "scnn")
T = 128
REALTIME_BUDGET_S = 64 / 128     # a new window every STEP samples


def summary(name, xs, mhz):
    if not xs:
        return f"  {name:28s} (none)"
    xs = sorted(xs)
    pct = lambda p: xs[min(len(xs) - 1, int(p / 100 * len(xs)))]
    us = lambda c: c / mhz
    return (f"  {name:28s} min {xs[0]:6d}  median {pct(50):6d}  p99 {pct(99):6d}  max {xs[-1]:6d} cycles"
            f"   ({us(xs[0]):.2f} / {us(pct(50)):.2f} / {us(pct(99)):.2f} / {us(xs[-1]):.2f} us)")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("results", type=Path, help="harness --out folder holding cycles.csv")
    ap.add_argument("--clock-mhz", type=float, default=100.0)
    a = ap.parse_args()

    pending = {m: deque() for m in MEMBERS}       # accept cycles of steps whose output hasn't appeared
    step_lat = {m: [] for m in MEMBERS}
    last_accept = {m: None for m in MEMBERS}      # cycle of the most recent accepted step T-1
    first_accept = None
    rows, prev_done = [], None

    with open(a.results / "cycles.csv", newline="") as f:
        for r in csv.DictReader(f):
            cycle = int(r["cycle"])
            for m in MEMBERS:
                step = int(r[f"{m}_step"])
                if step >= 0:
                    pending[m].append(cycle)
                    if first_accept is None and step == 0:
                        first_accept = cycle
                    if step == T - 1:
                        last_accept[m] = cycle
            mv = int(r["member_valid"])
            for i, m in enumerate(MEMBERS):
                if mv >> i & 1:
                    step_lat[m].append(cycle - pending[m].popleft())
            if r["window_valid"] == "1":
                last_in = max(last_accept.values())
                rows.append({
                    "window": len(rows), "first_accept": first_accept, "last_accept": last_in, "done": cycle,
                    "decision_latency": cycle - last_in, "window_span": cycle - first_accept + 1,
                    "period": "" if prev_done is None else cycle - prev_done,
                    "decision": r["window_decision"]})
                prev_done, first_accept = cycle, None
                last_accept = {m: None for m in MEMBERS}

    if not rows:
        raise SystemExit("no completed windows in cycles.csv")
    with open(a.results / "latency_windows.csv", "w", newline="") as f:
        w = csv.DictWriter(f, fieldnames=list(rows[0]))
        w.writeheader()
        w.writerows(rows)

    mhz = a.clock_mhz
    periods = [r["period"] for r in rows if r["period"] != ""]
    print(f"{len(rows)} windows, {rows[-1]['done'] + 1} cycles, clock {mhz:g} MHz\n")
    print("Per-member step latency (input step accepted -> its output spike):")
    for m in MEMBERS:
        print(summary(m, step_lat[m], mhz))
    print("\nPer window:")
    print(summary("decision latency (last in -> decision)", [r["decision_latency"] for r in rows], mhz))
    print(summary("window span (first in -> decision)", [r["window_span"] for r in rows], mhz))
    print(summary("window period (decision -> decision)", periods, mhz))
    worst = max(r["window_span"] for r in rows) / (mhz * 1e6)
    print(f"\nReal-time budget: one decision every {REALTIME_BUDGET_S * 1e3:.0f} ms. Worst window span "
          f"{worst * 1e6:.2f} us = {100 * worst / REALTIME_BUDGET_S:.4f}% of the budget at {mhz:g} MHz.")
    print(f"wrote {a.results / 'latency_windows.csv'}")


if __name__ == "__main__":
    main()
