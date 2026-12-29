# Lockstep comparison

Both scalers run in one Verilator model: `ascal.vhd` is turned into Verilog by `ghdl --synth`, `ascal.sv` is read as it is.
They get the same inputs and the same memory answers in every clock. Every output and the memory bus are compared in every clock.
There is no log file between the two, so nothing can be skipped without being noticed.

| Target (in `test/`) | What it does |
|---|---|
| `make lockstep-quick` | 40 random runs, and 100,000 one-clock checks |
| `make lockstep` | 1880 random runs, 567 runs with other parameters and large pictures, 21 sets of parameters x 300,000 one-clock checks |

The **one-clock check** (`onestep.*`) sets all registers of both versions to the same random state, runs one clock and compares all registers and outputs.
It finds differences that short pictures do not reach.

`gate.py` gives the verdict. It fails on any difference, on a missing or failed run and on an empty result. Results are in `results/`.

`JOBS=8 make lockstep` sets the number of runs side by side (default 5). Needs `zsh`, `python3`, GHDL and Verilator 5.

## Limits

- Simulation and random states, not a formal proof.
- Both versions get the same clock edges, so metastability between clocks is not covered.
- Faults that are in both versions are not found.
