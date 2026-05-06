# ASCAL Formal Verification

This directory contains setup for formal equivalence checking between the VHDL reference implementation and SystemVerilog port.

## Requirements

For open-source formal verification:
- [SymbiYosys](https://github.com/YosysHQ/sby) - Formal verification front-end
- [Yosys](https://github.com/YosysHQ/yosys) - Synthesis framework
- [GHDL](https://github.com/ghdl/ghdl) - VHDL simulator with Yosys plugin
- [ghdl-yosys-plugin](https://github.com/ghdl/ghdl-yosys-plugin) - GHDL synthesis plugin
- SMT solver: [Boolector](https://boolector.github.io/), [Z3](https://github.com/Z3Prover/z3), or [Yices](https://yices.csl.sri.com/)

### macOS Installation (Homebrew)

```bash
# Install Yosys and SymbiYosys
brew install yosys
pip3 install sby

# Install GHDL with synthesis support
brew install ghdl

# Install SMT solver
brew install boolector
```

### Alternative: Commercial Tools

For commercial formal verification:
- **Synopsys Formality** - Run: `fm_shell -f formality.tcl`
- **Cadence Conformal** - Run: `lec -f conformal.tcl`
- **Mentor FormalPro**

## Usage

### SymbiYosys (Open Source)

```bash
# Run equivalence check
sby -f ascal_equiv.sby

# Run with specific engine
sby -f ascal_equiv.sby boolector
```

### Synopsys Formality (Commercial)

```bash
fm_shell -f formality.tcl
```

## Verification Approach

The equivalence checking verifies that for identical inputs, the VHDL and SystemVerilog implementations produce identical outputs. The verification:

1. Synthesizes both designs to gate-level netlists
2. Creates equivalence points for all outputs
3. Uses formal methods to prove all outputs match for all possible inputs

## Limitations

Full formal equivalence of ASCAL is challenging due to:
- Large state space (line buffers, frame buffers)
- Complex control logic
- Floating-point-like interpolation math

The verification focuses on:
- Combinational equivalence of core functions
- Bounded model checking for state machines
- Key path verification for critical signals

## Current Status

Co-simulation testing (53 tests, 0 pixel mismatches) provides practical equivalence verification. Formal verification setup is provided for additional assurance when tools are available.
