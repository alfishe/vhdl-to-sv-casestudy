# ASCAL Verification Test Suite

Comprehensive test infrastructure for verifying the SystemVerilog port of ASCAL (Avalon Scaler) against the original VHDL reference implementation.

## Verification Philosophy

This test suite implements **reference-based verification**: the original VHDL implementation is treated as the golden reference, and the SystemVerilog port must produce **bit-identical outputs** for identical inputs.

### Why Reference-Based Verification?

When porting RTL between languages, traditional testing approaches have limitations:

| Approach | Limitation |
|----------|------------|
| Unit tests | May not catch subtle behavioral differences |
| Waveform inspection | Manual, doesn't scale |
| Formal verification | Complex setup, may not cover all features |

Reference-based co-simulation solves these problems by running both implementations in parallel and comparing outputs cycle-by-cycle.

### Verification Architecture

```
                    ┌─────────────────────────────────────────────┐
                    │            Shared Test Stimulus             │
                    │  (video frames, control signals, memory)    │
                    └──────────────────┬──────────────────────────┘
                                       │
              ┌────────────────────────┴────────────────────────┐
              ▼                                                 ▼
    ┌─────────────────┐                               ┌─────────────────┐
    │   VHDL (GHDL)   │                               │  SV (Verilator) │
    │   ascal.vhd     │                               │   ascal.sv      │
    │   REFERENCE     │                               │   UNDER TEST    │
    └────────┬────────┘                               └────────┬────────┘
             │                                                  │
             ▼                                                  ▼
    ┌─────────────────┐                               ┌─────────────────┐
    │  Output Capture │                               │  Output Capture │
    │  - Pixel RGB    │                               │  - Pixel RGB    │
    │  - Sync signals │                               │  - Sync signals │
    │  - Memory ops   │                               │  - Memory ops   │
    └────────┬────────┘                               └────────┬────────┘
             │                                                 │
             └──────────────────┬──────────────────────────────┘
                                ▼
                    ┌─────────────────────┐
                    │   Cycle-by-Cycle    │
                    │     Comparator      │
                    └──────────┬──────────┘
                               │
                               ▼
                    ┌─────────────────────┐
                    │   PASS: 0 mismatches│
                    │   FAIL: N mismatches│
                    └─────────────────────┘
```

## Quick Start for Students

**First time?** Run everything with one command:

```bash
# Cross-platform scripts (no make knowledge required)
./run_tests.sh          # macOS/Linux
.\run_tests.ps1         # Windows (PowerShell)
```

This runs 142 tests in ~3 minutes and reports PASS/FAIL. If everything passes, the SystemVerilog port is verified correct.

### What Just Happened?

The test suite:
1. Built both VHDL (reference) and SystemVerilog (port) simulators
2. Ran 94 comprehensive tests comparing outputs cycle-by-cycle
3. Ran 48 additional standalone tests
4. Verified pixel-perfect equivalence across all configurations

### Going Deeper

Once you're comfortable, use granular targets:

```bash
# Quick smoke test (~15s) - just SystemVerilog
./run_tests.sh quick

# Co-simulation only (~30s) - VHDL vs SV comparison  
./run_tests.sh cosim

# Or use make directly for full control
make test-group GROUP=INTERPOLATION   # Run one test category
make test-trace                        # Generate waveforms for debugging
make coverage                          # Code coverage report
make help                              # Show all options
```

### Test Categories at a Glance

| Category | What it Tests |
|----------|---------------|
| INTERPOLATION | nearest, bilinear, bicubic, polyphase algorithms |
| RESOLUTION | 1x-4x scaling, downscale, asymmetric |
| FORMAT | 8/16/24/32-bit pixel formats |
| STRESS | Memory contention, rapid mode changes |
| EDGE_CASE | Minimum resolution, clock gating, odd dimensions |

See [Test Categories](#test-categories) below for full list.

## Test Organization

### Directory Status

| Directory | Status | Description |
|-----------|--------|-------------|
| `src/` | ✅ Active | Unified test framework (48 tests) - **executed, passing** |
| `verilator/` | ✅ Active | Co-simulation testbenches (94 tests) - **executed, passing** |
| `tb/` | ✅ Active | HDL testbenches for GHDL/Verilator - **executed, passing** |
| `golden/` | ✅ Active | Reference data with synthesis script - **working** |
| `formal/` | 📋 Setup only | SymbiYosys config - **not executed**, contribution opportunity |
| `build/` | 🔧 Generated | Build artifacts, gitignored |

### Test Hierarchy

```
test/
├── Makefile                 # Build orchestration (primary interface)
├── README.md                # This file
│
├── src/                     # ✅ Unified test framework
│   └── ascal_test.cpp       # 48 standalone tests (52KB)
│
├── verilator/               # ✅ Co-simulation testbenches
│   ├── comprehensive_cosim_tb.cpp  # 94-test full suite (89KB)
│   ├── cosim_tb.cpp               # Basic 23-test co-simulation (14KB)
│   ├── video_test.cpp             # Extended video testing (17KB)
│   └── video_io.h                 # FFmpeg video I/O integration (23KB)
│
├── tb/                      # ✅ HDL testbenches
│   ├── ascal_ref_tb.vhd          # VHDL reference output generator
│   ├── ascal_comprehensive_tb.vhd # VHDL comprehensive (57KB)
│   ├── ascal_tb.vhd              # VHDL standalone testbench
│   ├── ascal_tb.sv               # SV standalone testbench
│   ├── ascal_tb_pkg.sv           # SV testbench package
│   └── ascal_compare_tb.sv       # Mixed-language comparison (ModelSim)
│
├── golden/                  # ✅ Reference data management
│   ├── synthesize.sh            # Lazy generation with disk space checks
│   ├── benchmarks.json          # Performance baselines (63 tests)
│   └── .gitignore               # Excludes large VCD files
│
├── formal/                  # 📋 Setup only - NOT EXECUTED
│   ├── ascal_equiv.sby          # SymbiYosys equivalence config
│   └── README.md                # Contribution guide
│
└── build/                   # 🔧 Generated (gitignored)
    ├── ascal_test             # Unified test executable
    ├── Vascal_comprehensive   # 94-test co-simulation
    ├── Vascal_cosim           # Basic co-simulation
    ├── video_test             # Extended video tests
    └── *.vcd, *.log           # Simulation outputs
```

### Test Categories

| Category | Tests | Purpose |
|----------|-------|---------|
| **Interpolation** | 5 | Verify all scaling algorithms (nearest, bilinear, bicubic, polyphase) |
| **Resolution** | 8 | Scale factors from 1x to 4x, downscaling, asymmetric |
| **Format** | 5 | Pixel formats: 8/16/24/32-bit |
| **Buffering** | 3 | Single/triple buffer, freeze mode |
| **Interlace** | 2 | Bob and weave deinterlacing |
| **Special** | 7 | VRR, borders, framebuffer mode, palettes |
| **Stress** | 7 | Memory contention, rapid mode changes |
| **Edge Cases** | 6 | Minimum resolution, clock gating, odd dimensions |
| **Verification** | 5 | Timing accuracy, sync generation |
| **DDR Timing** | 5 | CAS latency, burst gaps, turnaround |
| **Fuzz** | 10 | Random parameter combinations |
| **Latency** | 4 | Pipeline latency measurement |
| **Bandwidth** | 5 | Memory bandwidth profiling |
| **Multi-Clock** | 3 | Cross-clock domain verification |
| **Stability** | 3 | 100+ frame endurance runs |

## Pass/Fail Criteria

### Primary Criterion: Pixel-Perfect Match

```
PASS: All output pixels match between VHDL and SV
FAIL: Any pixel mismatch (R, G, or B channel)
```

### Secondary Criteria

| Signal | Tolerance | Notes |
|--------|-----------|-------|
| `o_r`, `o_g`, `o_b` | **0** (exact) | Pixel data must match exactly |
| `o_de` | **0** (exact) | Display enable timing critical |
| `o_hs`, `o_vs` | ±1 cycle | Sync timing may have testbench jitter |
| `avl_*` | Behavioral | Memory interface functionally equivalent |

### Result Interpretation

```
╔══════════════════════════════════════════════════════════════════╗
║              COMPREHENSIVE CO-SIMULATION RESULTS                 ║
╠══════════════════════════════════════════════════════════════════╣
║ TOTAL:  94 passed,   0 failed                                    ║
║ Comparisons: 1799950       Pixel mismatches: 0                  ║  ← CRITICAL
╚══════════════════════════════════════════════════════════════════╝

✓ Co-simulation PASSED - Full equivalence verified!
```

- **Pixel mismatches: 0** = Port is correct
- **Pixel mismatches: N** = Port has bugs, investigate

## Test Targets Reference

### Primary Targets

| Target | Tests | Time | Description |
|--------|-------|------|-------------|
| `make test-full` | 142 | ~3 min | Complete suite: unified + co-sim + golden |
| `make cosim-comprehensive` | 94 | ~30s | Full VHDL/SV comparison |
| `make test` | 48 | ~15s | Unified tests (SV only) |
| `make cosim` | 23 | ~20s | Basic co-simulation |

### Development Targets

| Target | Description |
|--------|-------------|
| `make test-trace` | Run with VCD waveform output |
| `make test-group GROUP=X` | Run specific group (INTERPOLATION, STRESS, etc.) |
| `make verilator-lint` | Lint SV without simulation |
| `make coverage` | Generate code coverage report |

### Golden Data Management

| Target | Description |
|--------|-------------|
| `make golden-ensure` | Lazy load: restore from cache or generate |
| `make golden` | Force regenerate reference data |
| `make golden-compress` | Compress VCD to cache (~576MB from 27GB) |
| `make golden-check` | Verify golden data availability |

### Advanced/Commercial Tools

| Target | Tool Required | Description |
|--------|---------------|-------------|
| `make compare` | ModelSim/Questa | Mixed-language sim |
| `make vcs-compare` | Synopsys VCS | Mixed-language sim |
| `make xrun-compare` | Cadence Xcelium | Mixed-language sim |
| `make formal-setup` | SymbiYosys | Formal equivalence |

## Requirements

### Minimum (Open Source)

| Tool | Version | Purpose |
|------|---------|---------|
| Verilator | >= 5.0 | SystemVerilog simulation |
| GHDL | >= 2.0 | VHDL simulation |
| GNU Make | any | Build orchestration |
| g++/clang++ | C++17 | Testbench compilation |

### Installation

**macOS** (Homebrew)
```bash
brew install verilator ghdl make
```

**Ubuntu/Debian**
```bash
sudo apt update
sudo apt install verilator ghdl ghdl-llvm make g++
```

**Fedora/RHEL**
```bash
sudo dnf install verilator ghdl make gcc-c++
```

**Arch Linux**
```bash
sudo pacman -S verilator ghdl make gcc
```

**Windows** (MSYS2 recommended)
```powershell
# 1. Install MSYS2 from https://www.msys2.org/

# 2. Open MSYS2 UCRT64 terminal and run:
pacman -Syu
pacman -S mingw-w64-ucrt-x86_64-verilator mingw-w64-ucrt-x86_64-ghdl make mingw-w64-ucrt-x86_64-gcc

# 3. Add to PATH: C:\msys64\ucrt64\bin
```

**Windows** (WSL alternative)
```powershell
# Install WSL with Ubuntu, then follow Ubuntu instructions above
wsl --install -d Ubuntu
```

### Verify Installation

```bash
verilator --version   # Should show >= 5.0
ghdl --version        # Should show >= 2.0
make --version        # Any version
```

### Optional Tools

- **FFmpeg** - Video file I/O for extended tests
- **GTKWave** - Waveform viewing
- **ModelSim/Questa/VCS/Xcelium** - Commercial mixed-language

## Configuration Parameters

| Parameter | Default | Options | Description |
|-----------|---------|---------|-------------|
| `N_DW` | 128 | 64, 128 | Memory data bus width |
| `N_AW` | 32 | any | Memory address width |
| `FRAC` | 4 | 4-8 | Interpolation precision |
| `QUICK` | 0 | 0, 1 | Fast mode (smaller outputs) |

```bash
# Example: Test with 64-bit bus and 8-bit fraction
make test-full N_DW=64 FRAC=8
```

## Debugging Failures

### 1. Identify Failing Test

```bash
make cosim-comprehensive 2>&1 | grep FAIL
```

### 2. Generate Waveforms

```bash
make test-trace
gtkwave build/cosim.vcd
```

### 3. Compare Signals

Key signals to examine:
- `o_r`, `o_g`, `o_b` - Output pixels
- `o_de` - Display enable (active region)
- Internal FSM states
- Memory request/response timing

### 4. Common Issues

| Symptom | Likely Cause |
|---------|--------------|
| Pixel offset | Pipeline depth mismatch |
| Color shift | Arithmetic precision difference |
| Timing drift | Clock domain crossing issue |
| Random failures | Uninitialized registers |

## Extending the Test Suite

### Adding a New Test

1. Add test function in `verilator/comprehensive_cosim_tb.cpp`:
```cpp
bool test_my_feature() {
    setup_input(...);
    run_cycles(N);
    return verify_output(...);
}
```

2. Register in test list and update count

3. Run and verify:
```bash
make cosim-comprehensive
```

### Adding a New Test Group

1. Define group in `src/ascal_test.cpp`
2. Add to Makefile `test-group` target
3. Document in this README

## Performance Benchmarks

Typical execution times (M1 Mac):

| Test Suite | Cycles | Time | Speed |
|------------|--------|------|-------|
| Unified (48 tests) | 45M | 15s | 3.0 MHz |
| Comprehensive (94 tests) | 63M | 21s | 3.0 MHz |
| Full (142 tests + co-sim) | 68M | 180s | 0.4 MHz |

## See Also

- [Root README](../README.md) - Project overview and porting methodology
- [COVERAGE.md](COVERAGE.md) - Code coverage analysis
- [formal/README.md](formal/README.md) - Formal verification setup
- [golden/synthesize.sh](golden/synthesize.sh) - Reference data management
