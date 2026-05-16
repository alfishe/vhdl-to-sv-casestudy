# ASCAL Formal Verification

> **Status**: Setup only - not yet executed. This is an **open contribution opportunity** for students and researchers interested in formal methods.

This directory contains configuration for formal equivalence checking between the VHDL reference implementation and SystemVerilog port.

## Contribution Opportunity

Formal verification of ASCAL would be a valuable addition to this case study. Potential contributions:

1. **Tool Installation Guide** - Document working setup for ghdl-yosys-plugin on various platforms
2. **Subset Verification** - Formally verify isolated submodules (HSCAL, VSCAL) before full design
3. **Bounded Model Checking** - Prove equivalence for N cycles on critical paths
4. **Property Specification** - Define SVA/PSL assertions for key invariants
5. **Results Documentation** - Record any equivalence proofs or counterexamples found

If you successfully run formal verification on this design, please submit a PR with your results!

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

| Method | Status | Result |
|--------|--------|--------|
| Co-simulation | ✅ Complete | 142 tests, 1.8M comparisons, 0 pixel mismatches |
| Formal (SymbiYosys) | ⏳ Setup only | Awaiting ghdl-yosys-plugin integration |
| Formal (Commercial) | ⏳ Not attempted | Scripts provided for Formality/Conformal |

**What's proven**: Co-simulation provides strong practical equivalence evidence.

**What's open**: Formal verification would provide mathematical proof. This is an excellent student project for those interested in formal methods applied to real-world RTL.

## Getting Started (Contributors)

1. Install prerequisites (see Requirements above)
2. Try running on a simplified testcase first
3. Document any tool version issues encountered
4. Submit findings via PR, even partial results are valuable
