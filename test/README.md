# ASCAL Verification Test Suite

Test infrastructure for verifying the SystemVerilog port of ASCAL (Avalon Scaler) against the original VHDL reference implementation.

## Architecture

```
VHDL (ascal.vhd)          SystemVerilog (ascal.sv)
      │                           │
      ▼                           ▼
   GHDL                      Verilator
      │                           │
      ▼                           ▼
 vhdl_output.log ◄──Compare──► SV outputs
```

- **VHDL is the reference** - any mismatch means the SV port needs fixing
- **Cycle-accurate comparison** - outputs are compared every clock cycle
- **Same stimuli** - both models receive identical input patterns

## Quick Start

```bash
# Run comprehensive co-simulation (recommended - 63 tests)
make cosim-comprehensive

# Run basic co-simulation
make cosim

# Run unified test suite (Verilator only)
make test

# Check available tools
make check-tools

# Show all options
make help
```

## Requirements

### Minimum
- **Verilator** (>= 5.0) - SystemVerilog simulator
- **GHDL** (>= 2.0) - VHDL simulator
- **GNU Make**
- **g++/clang++** with C++17 support

### Optional
- **ModelSim/Questa** - mixed-language simulation
- **Synopsys VCS** - mixed-language simulation
- **Cadence Xcelium** - mixed-language simulation

### macOS Installation

```bash
brew install verilator
brew install --cask ghdl
```

### Linux Installation

```bash
# Ubuntu/Debian
sudo apt install verilator ghdl

# Arch
sudo pacman -S verilator ghdl
```

## Test Targets

### Primary Targets

| Target | Description |
|--------|-------------|
| `make cosim-comprehensive` | Full 63-test suite with VHDL comparison (recommended) |
| `make cosim` | Basic co-simulation |
| `make test` | Unified test suite (Verilator only) |
| `make ghdl-ref` | Generate VHDL reference outputs only |

### Development Targets

| Target | Description |
|--------|-------------|
| `make verilator` | Build and run Verilator standalone |
| `make verilator-lint` | Lint SystemVerilog (no simulation) |
| `make test-trace` | Run tests with VCD waveform output |
| `make test-group GROUP=NAME` | Run specific test group |
| `make coverage` | Run with code coverage instrumentation |

### Advanced Targets

| Target | Description |
|--------|-------------|
| `make compare` | Mixed-language comparison (requires ModelSim/Questa) |
| `make vcs-compare` | Mixed-language with VCS |
| `make xrun-compare` | Mixed-language with Xcelium |
| `make formal-setup` | Setup for formal equivalence checking |
| `make vcd-golden` | Generate golden VCD waveform reference |
| `make vcd-regression` | Compare current VCD against golden |

## Test Suite Overview

The comprehensive test suite includes **63 tests** organized into **16 groups**:

| Group | Tests | Description |
|-------|-------|-------------|
| 1. INTERPOLATION MODES | 1-5 | Nearest, bilinear, sharp bilinear, bicubic, polyphase |
| 2. FORMAT HANDLING | 6-8 | 16bpp 565, 24bpp, 32bpp formats |
| 3. SCALING RATIOS | 9-14 | 2x, 4x, 1x passthrough, downscale, non-integer, asymmetric |
| 4. BUFFER MODES | 15-16 | Single and triple buffering |
| 5. INTERLACED | 17-18 | Weave and bob deinterlacing |
| 6. SPECIAL FEATURES | 19-20 | Border color, VRR mode |
| 7. COMBINATIONS | 21-24 | Multi-feature combinations |
| 8. ALPHA CHANNEL | 25-26 | 32bpp alpha handling |
| 9. POLYPHASE FILTERS | 27-29 | Lanczos, soft, flat filter coefficients |
| 10. RESOLUTION CHANGES | 30-35 | Dynamic resolution, extreme aspect ratios |
| 11. MEMORY STRESS | 36-40 | Bus contention simulation |
| 12. POLYPHASE EDGE CASES | 54-58 | Coefficient extremes and reloading |
| 13. PALETTE MODES | 41-45 | 8-bit indexed color modes |
| 14. FRAMEBUFFER | 46-50 | Direct framebuffer read modes |
| 15. STABILITY | 51-53 | Long-running 100+ frame tests |
| 16. ADDITIONAL EDGE CASES | 59-63 | Clock gating, mode changes, format stress |

## Configuration Parameters

| Parameter | Default | Description |
|-----------|---------|-------------|
| `N_DW` | 128 | Data bus width (64 or 128) |
| `N_AW` | 32 | Address bus width |
| `FRAC` | 4 | Fractional bits for interpolation (4-8) |

Example:
```bash
make cosim-comprehensive N_DW=64 FRAC=8
```

## Directory Structure

```
test/
├── Makefile                    # Build system
├── README.md                   # This file
├── build/                      # Build artifacts (generated)
├── golden/                     # Golden reference outputs
├── verilator/
│   ├── comprehensive_cosim_tb.cpp  # Main 63-test suite
│   ├── cosim_tb.cpp               # Basic co-simulation
│   └── ascal_verilator_tb.cpp     # Standalone Verilator tests
├── tb/
│   ├── ascal_ref_tb.vhd          # VHDL reference testbench
│   ├── ascal_comprehensive_tb.vhd # VHDL comprehensive tests
│   └── ascal_tb.sv               # SystemVerilog testbench
├── src/
│   └── ascal_test.cpp            # Unified test framework
├── formal/
│   ├── ascal_equiv.sby          # SymbiYosys equivalence config
│   └── README.md                # Formal verification docs
└── scripts/
    └── run_cosim.sh             # Co-simulation helper script
```

## Interpreting Results

A successful run shows:
```
╔══════════════════════════════════════════════════════════════════╗
║              COMPREHENSIVE CO-SIMULATION RESULTS                 ║
...
║ TOTAL:  63 passed,   0 failed                                    ║
║ Comparisons: 396650        Pixel mismatches: 0                  ║
╚══════════════════════════════════════════════════════════════════╝

✓ Co-simulation PASSED - Full equivalence verified!
```

Key metrics:
- **Tests passed/failed**: All 63 tests should pass
- **Comparisons**: Total output sample comparisons (VHDL vs SV)
- **Pixel mismatches**: Should be 0 for full equivalence

## Code Coverage

```bash
make coverage
```

Coverage reports are generated in `build/coverage_annotate/`. Current coverage: approximately 69% line coverage, 80% branch coverage.

## Formal Verification

For formal equivalence checking between VHDL and SystemVerilog:

```bash
make formal-setup
```

See `formal/README.md` for detailed instructions. Open-source tooling uses SymbiYosys with GHDL; commercial options include Synopsys Formality and Cadence Conformal.

## Output Files

After running tests:

```
build/
├── vhdl_output.log              # VHDL reference cycle-by-cycle output
├── vhdl_comprehensive_output.log # VHDL comprehensive test output
├── vhdl_trace.vcd               # VHDL waveform
├── cosim.vcd                    # SV waveform
├── Vascal_comprehensive         # Comprehensive test executable
└── verilator_comprehensive/     # Verilator build artifacts
```

## Debugging Mismatches

If co-simulation reports mismatches:

1. **View waveforms:**
   ```bash
   gtkwave build/vhdl_trace.vcd build/cosim.vcd
   ```

2. **Check specific signals:**
   - `o_r`, `o_g`, `o_b` - pixel data
   - `o_hs`, `o_vs` - sync signals
   - `o_de` - display enable

3. **Compare state machines:**
   Look for divergence in internal FSM states

4. **Check arithmetic:**
   Interpolation calculations may have precision differences

## Troubleshooting

### GHDL not found
```bash
# macOS - GHDL is installed as a cask
brew install --cask ghdl
```

### Verilator warnings
Warnings during compilation are expected (width mismatches in legacy code). The `-Wno-fatal` flag allows the build to continue. Use `make verilator-lint` to see all warnings.

### Build failures
```bash
make clean
make cosim-comprehensive
```

### Memory errors
Large frame buffers may exceed default stack:
```bash
ulimit -s unlimited
```

## Adding New Tests

1. Add test to `verilator/comprehensive_cosim_tb.cpp`
2. Update test count in results summary
3. Run `make cosim-comprehensive` to verify
4. Update this README if adding new groups
