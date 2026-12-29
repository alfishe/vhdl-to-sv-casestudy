# ASCAL: VHDL to SystemVerilog Porting Case Study

A comprehensive educational example demonstrating proper methodology for porting complex RTL designs from VHDL to SystemVerilog with rigorous verification.

## What is ASCAL?

**ASCAL** (Avalon Scaler) is a high-performance, real-time video scaling engine used in the [MiSTer FPGA](https://github.com/MiSTer-devel/Main_MiSTer) retro gaming platform. It transforms video output from emulated arcade and console cores into properly scaled signals for modern displays.

### The Problem ASCAL Solves

Retro gaming systems output non-standard video timings that modern displays cannot accept:

| System | Native Output | Issue |
|--------|--------------|-------|
| NES | 256×240 @ 60.1Hz | Non-standard resolution and refresh |
| Genesis | 320×224 @ 59.92Hz | Unusual refresh rate |
| Arcade | 384×224 @ 57.5Hz | Variable timing per game |
| Amiga | 320×256 @ 50Hz | Interlaced PAL timing |

ASCAL bridges this gap by buffering frames in DDR3 memory and outputting at standard HDMI timings (720p, 1080p, 4K) while preserving aspect ratio and applying high-quality interpolation.

### Key Specifications

| Parameter | Value |
|-----------|-------|
| Source | TEMLIB 2018-2020 |
| Code Size | ~3,000 lines (VHDL/SV each) |
| Max Input Resolution | 2048 × 2048 |
| Max Output Resolution | 4096 × 4096 |
| Memory Bus Width | 64 or 128 bits |
| Color Depth | 24-bit RGB (8:8:8) |
| Clock Domains | 5 independent |
| Interpolation Modes | 5 (Nearest, Bilinear, Sharp, Bicubic, Polyphase) |
| Polyphase Filter Taps | 4 |
| Fractional Precision | 4–8 bits configurable |

---

## Architecture Overview

### Multi-Clock Domain Design

ASCAL operates across five independent clock domains to decouple input timing from output timing:

| Clock | Purpose | Typical Frequency |
|-------|---------|-------------------|
| `i_clk` | Input pixel clock (from core) | 5–50 MHz |
| `avl_clk` | DDR3 memory interface | 166.6 MHz |
| `o_clk` | Output pixel clock (HDMI) | 148.5 MHz (1080p) |
| `poly_clk` | Polyphase coefficient updates | 100 MHz |
| `pal_clk` | Palette RAM updates | Variable |

### System Block Diagram

```
┌────────────────────────────────────────────────────────────────────────────────┐
│                              ASCAL TOP LEVEL                                   │
├────────────────────────────────────────────────────────────────────────────────┤
│                                                                                │
│  ┌──────────────┐    ┌──────────────┐    ┌──────────────┐    ┌──────────────┐  │
│  │   i_clk      │    │   avl_clk    │    │   o_clk      │    │  poly_clk    │  │
│  │   Domain     │    │   Domain     │    │   Domain     │    │  Domain      │  │
│  ├──────────────┤    ├──────────────┤    ├──────────────┤    └─────────────-┘  │
│  │              │    │              │    │              │                  │   │
│  │  ┌────────┐  │    │  ┌────────┐  │    │  ┌────────┐  │       ┌────────┐ │   │
│  │  │ Input  │  │    │  │ Avalon │  │    │  │ State  │  │       │ Coeff  │ │   │
│  │  │Capture │──┼────┼─▶│ Bus IF │──┼────┼─▶│Machine │  │       │ Load   │ │   │
│  │  └────────┘  │    │  └────────┘  │    │  └────────┘  │       └────────┘ │   │
│  │      │       │    │      ▲       │    │      │       │           │      │   │
│  │      ▼       │    │      │       │    │      ▼       │           │      │   │
│  │  ┌────────┐  │    │    DDR3      │    │  ┌────────┐  │           │      │   │
│  │  │Downscl │  │    │   Memory     │    │  │ HSCAL  │◀─┼───────────┘      │   │
│  │  │Divider │  │    │   Buffer     │    │  │  Horiz │  │                  │   │
│  │  └────────┘  │    │              │    │  │ Scaler │  │                  │   │
│  │      │       │    │              │    │  └────────┘  │                  │   │
│  │      ▼       │    │              │    │      │       │                  │   │
│  │  ┌────────┐  │    │              │    │      ▼       │                  │   │
│  │  │ Input  │──┼────┼──────────────┼────┼─▶┌────────┐  │                  │   │
│  │  │ Buffer │  │    │              │    │  │4×Line  │  │                  │   │
│  │  └────────┘  │    │              │    │  │Buffers │  │                  │   │
│  │              │    │              │    │  └────────┘  │                  │   │
│  │              │    │              │    │      │       │                  │   │
│  │              │    │              │    │      ▼       │                  │   │
│  │              │    │              │    │  ┌────────┐  │                  │   │
│  │              │    │              │    │  │ VSCAL  │◀─┼──────────────────┘   │
│  │              │    │              │    │  │  Vert  │  │                      │
│  │              │    │              │    │  │ Scaler │  │                      │
│  │              │    │              │    │  └────────┘  │                      │
│  │              │    │              │    │      │       │                      │
│  │              │    │              │    │      ▼       │                      │
│  │              │    │              │    │  ┌────────┐  │                      │
│  │              │    │              │    │  │ Output │──┼──▶ o_r, o_g, o_b     │
│  │              │    │              │    │  │ Timing │──┼──▶ o_hs, o_vs, o_de  │
│  │              │    │              │    │  └────────┘  │                      │
│  └──────────────┘    └──────────────┘    └──────────────┘                      │
└────────────────────────────────────────────────────────────────────────────────┘
```

### Data Flow Pipeline

The scaling process has three major stages:

#### Stage 1: Input Processing (`i_clk` domain)
- **Resolution Detection**: Counts pixel enable pulses to determine frame size
- **Interlace Handling**: Detects progressive vs interlaced input
- **Optional Downscaling**: Pre-processes oversized inputs
- **Framebuffer Packing**: Packs pixels into 64/128-bit words for DDR3

#### Stage 2: Memory Interface (`avl_clk` domain)
- **Double/Triple Buffering**: Prevents screen tearing
- **Avalon Burst Transfers**: Maximizes DDR3 throughput
- **Bank Switching**: Toggles read/write buffers at frame boundaries

#### Stage 3: Scaling Engine (`o_clk` domain)
- **Horizontal Scaler (HSCAL)**: 4-tap FIR filter with polyphase coefficients
- **Line Buffers**: 4× scanline cache in block RAM
- **Vertical Scaler (VSCAL)**: 4-tap vertical convolution
- **Output Timing (OSWEEP)**: Generates HDMI sync signals

### Interpolation Modes

```
┌─────────────────────────────────────────────────────────────────┐
│                    4-Tap FIR Convolution                        │
├─────────────────────────────────────────────────────────────────┤
│                                                                 │
│   Coeff[-1]    Coeff[0]    Coeff[1]    Coeff[2]                 │
│       │           │           │           │                     │
│       ▼           ▼           ▼           ▼                     │
│   ┌───────┐   ┌───────┐   ┌───────┐   ┌───────┐                 │
│   │  ×    │   │  ×    │   │  ×    │   │  ×    │                 │
│   └───┬───┘   └───┬───┘   └───┬───┘   └───┬───┘                 │
│       │           │           │           │                     │
│   Pixel[-1]   Pixel[0]    Pixel[1]    Pixel[2]                  │
│       │           │           │           │                     │
│       └───────────┴─────┬─────┴───────────┘                     │
│                         ▼                                       │
│                    ┌─────────┐                                  │
│                    │   Σ     │                                  │
│                    └────┬────┘                                  │
│                         ▼                                       │
│                   Output Pixel                                  │
└─────────────────────────────────────────────────────────────────┘
```

| Mode | Algorithm | Quality | DSP Usage |
|------|-----------|---------|-----------|
| 0 | Nearest Neighbor | Sharp pixels, aliasing | None |
| 1 | Bilinear | Smooth, some blur | Low |
| 2 | Sharp Bilinear | Enhanced edges | Low |
| 3 | Bicubic | High quality | Medium |
| 4 | Polyphase | Best quality, configurable | High |

---

## Polyphase Filtering Deep Dive

Understanding polyphase filtering is essential for porting and testing ASCAL, as it represents the core mathematical operation and the most complex verification challenge.

### The Scaling Problem

When scaling 240p to 1080p, output pixels land *between* source pixels:

```
Source pixels:   S0        S1        S2        S3
                 |         |         |         |
Output pixels:  O0  O1  O2  O3  O4  O5  O6  O7  O8 ...
```

Output pixel O3 falls between S0 and S1. What color should it be?

- **Nearest Neighbor**: Snap to closest → blocky
- **Bilinear**: Blend two neighbors → blurry
- **Polyphase**: Convolve four neighbors with configurable weights → sharp and customizable

### Phase Accumulator

The scaler tracks position with a **phase accumulator**:

```
Step size = source_width / output_width (e.g., 240/1080 ≈ 0.222)

Output pixel:    0     1     2     3     4     5     6
Accumulator:   0.00  0.22  0.44  0.67  0.89  1.11  1.33
                 ↓     ↓     ↓     ↓     ↓     ↓     ↓
Center pixel:   S0    S0    S0    S0    S0    S1    S1
Phase index:     0     4     7    11    14     2     5
```

- **Integer part** → which source pixel to center on
- **Fractional part** → index into coefficient lookup table (16 or 256 entries)

### Coefficient Lookup Table

Each phase has a 4-tap coefficient vector stored in Block RAM:

```
Source:  ···  P[-1]────────P[0]────────P[1]────────P[2]  ···
                │              │              │              │
              Tap -1         Tap 0         Tap 1         Tap 2
                ←─────────── 4-tap window ──────────────────►

Phase  0 (on pixel):     [ C-1,  C0,   C1,   C2  ]
Phase  8 (halfway):      [ C-1,  C0,   C1,   C2  ]  ← different weights
Phase 15 (near next):    [ C-1,  C0,   C1,   C2  ]
```

Output = P[-1]×C[-1] + P[0]×C[0] + P[1]×C[1] + P[2]×C[2]

### Coefficient Examples

Weights must sum to **256** (fixed-point 1.0):

```
Nearest Neighbor (all phases identical):
  [ 0, 256, 0, 0 ]  → 100% of center pixel

Bilinear (phase 8 = halfway):
  [ 0, 128, 128, 0 ]  → 50/50 blend of P0 and P1

Bicubic (phase 8 = halfway, with negative lobes):
  [ -32, 160, 160, -32 ]  → sharpening via subtraction
       ↑              ↑
   Negative lobes create edge enhancement
```

### Why Negative Coefficients Matter

Negative outer taps create **sharpening** by subtracting neighboring pixel influence:

```
Source pixels:  P-1=10   P0=10   P1=200   P2=200  (dark-to-bright edge)

Bilinear at 50%:
  10×0 + 10×128 + 200×128 + 200×0 = 26880/256 = 105  (gradual blend)

Bicubic at 50%:
  10×(-32) + 10×160 + 200×160 + 200×(-32)
  = -320 + 1600 + 32000 - 6400 = 26880/256 = 105  (same average)

But at the edge transition, bicubic produces STEEPER slope → sharper image
```

**Trade-off**: Too-strong negative lobes cause "ringing" (dark halos around bright edges).

### Scanline Simulation

Polyphase enables CRT scanline effects without extra hardware:

```
At 2× vertical scale, phases alternate: 0, 8, 0, 8, ...

Phase 0 (row center):  [ 0, 256, 0, 0 ]  → full brightness
Phase 8 (row gap):     [ 0,   0, 0, 0 ]  → black gap

Result:
  Source row S0:   ████████████████
  Output row 0:    ████████████████  ← phase 0: bright
  Output row 1:    ░░░░░░░░░░░░░░░░  ← phase 8: dark
  Output row 2:    ████████████████
  Output row 3:    ░░░░░░░░░░░░░░░░
```

Soft scanlines use gradual weight curves instead of hard 256/0 transitions.

### Implications for Porting and Testing

The polyphase filter creates specific verification challenges:

| Challenge | Why It Matters | Test Strategy |
|-----------|---------------|---------------|
| Coefficient precision | 10-bit signed fixed-point math | Test max/min/alternating coefficients |
| Phase accumulator | Fractional division across clock domains | Test non-integer scale ratios |
| Negative coefficients | Signed arithmetic, potential overflow | Test bicubic/Lanczos modes specifically |
| LUT addressing | Block RAM timing, coefficient reload | Test coefficient reload mid-frame |
| Sum normalization | Brightness accuracy | Verify output levels match VHDL exactly |

### Test Cases Specifically for Polyphase

The test suite includes dedicated polyphase verification:

```
GROUP 9: POLYPHASE FILTER VARIANTS
  [27] Polyphase Lanczos filter      ← negative lobes, sharpening
  [28] Polyphase soft filter         ← smooth interpolation
  [29] Polyphase flat (restored)     ← nearest-neighbor via polyphase path

GROUP 12B: POLYPHASE COEFFICIENT EDGE CASES
  [54] Polyphase max coefficients    ← all taps at +255
  [55] Polyphase zero coefficients   ← all taps at 0
  [56] Polyphase alternating coeffs  ← +max/-max alternation
  [57] Polyphase asymmetric filter   ← unbalanced left/right weights
  [58] Polyphase coeff reload        ← change coefficients mid-stream
```

These tests specifically exercise the signed arithmetic, overflow handling, and coefficient loading paths that are most likely to differ between VHDL and SystemVerilog implementations.

### Resource Utilization (Cyclone V)

| Resource | Usage |
|----------|-------|
| ALMs | 2,500–4,000 |
| DSP Blocks | 8–12 |
| M10K RAM | 20–40 blocks |

---

## The Porting Case Study

### Executive Summary

This repository contains ASCAL implemented in both **VHDL** (original) and **SystemVerilog** (port), and a lockstep comparison of both in every clock.

| Metric | Value |
|--------|-------|
| Lockstep runs, all outputs in every clock | 2447 |
| Memory words compared | 105 million |
| One-clock checks from random states | 6.3 million |
| Differences | **0** |
| Named tests on VHDL and port together | 151 |

This is simulation, not a formal proof. See [test/lockstep](test/lockstep/README.md) for its limits.

### The Challenge

Porting 3,000 lines of complex RTL between languages requires:

1. **Language translation** – VHDL constructs to SV equivalents
2. **Behavioral preservation** – Identical functionality
3. **Timing equivalence** – Cycle-accurate output matching
4. **Edge case handling** – All operating modes verified

### Why This Matters

Hardware design porting is error-prone. Subtle differences in:
- Signal initialization (`'0'` vs `'U'` vs `1'b0`)
- Operator precedence
- Type coercion
- Reset behavior
- Clock domain crossings

...can cause functional failures that only manifest in specific conditions.

---

## Project Structure

```
ascal/
├── README.md              # This document
├── .gitignore             # Repository ignore rules
│
├── ascal.vhd              # VHDL reference (see VHDL_CHANGES.md)
├── ascal.sv               # SystemVerilog port (verified)
│
└── test/                  # Verification infrastructure
    ├── README.md          # Test strategy documentation
    ├── Makefile           # Build and test orchestration
    │
    ├── src/               # Unified test framework (57 tests)
    ├── lockstep/          # Clock by clock comparison of VHDL and SV
    ├── verilator/         # Named co-simulation tests (94)
    ├── tb/                # HDL testbenches
    ├── golden/            # Reference data with synthesis
    └── formal/            # Formal verification setup (open for contribution)
```

---

## Verification Strategy

### Approach: Reference-Based Co-Simulation

The VHDL implementation is treated as the **golden reference**. The verification proves the SystemVerilog port produces **identical outputs** for any input.

```
┌─────────────────────────────────────────────────────────────────┐
│                     Test Stimulus Generator                     │
│  - Video frames (patterns, gradients, noise)                    │
│  - Control signals (mode, format, resolution)                   │
│  - Memory responses (normal, delayed, contended)                │
└───────────────────────────┬─────────────────────────────────────┘
                            │
           ┌────────────────┴────────────────┐
           ▼                                 ▼
    ┌─────────────┐                   ┌─────────────┐
    │    GHDL     │                   │  Verilator  │
    │  (VHDL ref) │                   │  (SV port)  │
    └──────┬──────┘                   └──────┬──────┘
           │                                 │
           ▼                                 ▼
    ┌─────────────┐                   ┌─────────────┐
    │   Outputs   │                   │   Outputs   │
    │ R,G,B,DE,HS │                   │ R,G,B,DE,HS │
    └──────┬──────┘                   └──────┬──────┘
           │                                 │
           └────────────┬────────────────────┘
                        ▼
              ┌─────────────────┐
              │   Comparator    │
              │ Cycle-by-cycle  │
              │ Bit-by-bit      │
              └────────┬────────┘
                       │
            ┌──────────┴──────────┐
            ▼                     ▼
      ┌──────────┐          ┌──────────┐
      │  PASS    │          │  FAIL    │
      │ 0 diffs  │          │ N diffs  │
      └──────────┘          └──────────┘
```

### Test Categories

| Category | Count | Purpose |
|----------|-------|---------|
| Interpolation Modes | 5 | Nearest, bilinear, bicubic, polyphase |
| Pixel Formats | 5 | 8/16/24/32-bit color depths |
| Scale Factors | 8 | 1x to 4x, downscaling, asymmetric |
| Buffering Modes | 3 | Single/triple buffer, freeze |
| Interlace Handling | 2 | Bob and weave deinterlacing |
| Special Features | 7 | VRR, borders, palettes, framebuffer |
| Stress Tests | 12 | Memory contention, rapid changes |
| Edge Cases | 6 | Minimum size, odd dimensions |
| DDR Timing | 5 | CAS latency, burst timing |
| Fuzz Testing | 10 | Random parameter combinations |
| Stability | 3 | 100+ frame endurance |
| Verification | 5 | Timing, sync accuracy |
| Latency/Bandwidth | 9 | Performance profiling |
| Multi-Clock | 3 | Clock domain crossing |

These are the 57 tests of `make test` and the 94 tests of `make cosim`. All run on VHDL and port together, see [test/README.md](test/README.md). Nine of them also check the colours of the picture itself.

### Pass/Fail Criteria

| Signal | Requirement | Tolerance |
|--------|-------------|-----------|
| Pixel data (R,G,B) | Exact match | 0 |
| Display enable (DE) | Exact match | 0 |
| Sync signals (HS,VS) | Exact match | 0 |
| Memory bus | Exact match | 0 |

**Primary criterion**: zero differences in the lockstep comparison.

---

## Quick Start

### Prerequisites

```bash
# macOS
brew install verilator ghdl

# Linux (Ubuntu/Debian)
sudo apt install verilator ghdl make g++

# Windows (via WSL - recommended)
# 1. Install WSL with Ubuntu:
wsl --install -d Ubuntu
# 2. Restart, then in WSL terminal:
sudo apt update && sudo apt install verilator ghdl make g++
```

### Run Verification

```bash
cd test

make test                    # 57 tests on VHDL and port together, 9 check the picture itself
make cosim                   # 94 more tests on VHDL and port together
make lockstep-quick          # VHDL against SV in every clock, short
make lockstep                # The same, all runs and parameters
```

### Expected Output

```
40/40 runs SUBS=3: settled 0 all 0 avalon 0 lltune 0 side 0 ...
default FRAC=8 : ONESTEP 100000 trials, 479 registers, 498 compared: 0 loads differ, 0 steps differ
...
GATE PASSED
```

### Use in a MiSTer Core

Replace `ascal.vhd` with `ascal.sv` in `sys/sys.qip` (as `SYSTEMVERILOG_FILE`) and connect the port `format` in `sys/sys_top.v`:

```verilog
.format     (2'b01),   // 24 bit frame memory
```

The VHDL entity has this value as a default, and `sys_top.v` leaves the port open. An open SystemVerilog input reads 0, which selects 16 bit.

---

## Porting Methodology

### Phase 1: Structural Translation

1. **Module structure** – Translate entity/architecture to module
2. **Port declarations** – Map VHDL types to SV equivalents
3. **Signal declarations** – Preserve widths and signedness
4. **Process blocks** – Convert to always_ff/always_comb

### Phase 2: Behavioral Translation

1. **Operators** – Map VHDL operators to SV
2. **Type conversions** – Handle signed/unsigned explicitly
3. **Attributes** – Translate 'range, 'length, etc.
4. **Generate blocks** – Convert to SV generate syntax

### Phase 3: Verification

1. **Compilation** – Fix syntax errors, warnings
2. **Basic tests** – Smoke test each feature
3. **Co-simulation** – Compare against VHDL reference
4. **Debug mismatches** – Fix behavioral differences
5. **Regression** – Ensure fixes don't break other tests

### Critical Bug Found: Pipeline Initialization

The most significant bug was in pipeline register initialization:

```vhdl
-- VHDL: o_pev initialized to all-1s prevents border override
PROCESS (o_clk) IS
BEGIN
  IF rising_edge(o_clk) THEN
    IF o_reset='1' THEN
      o_pev <= (OTHERS => '1');  -- Critical: must be '1'
```

```systemverilog
// SV: Initially had no explicit initialization
// Bug: o_pev started as 0, triggering border override
// Fix: Match VHDL initialization
always_ff @(posedge o_clk) begin
  if (!o_reset_na) begin
    o_pev <= '1;  // Must match VHDL
```

This single initialization difference caused visible artifacts in bilinear interpolation mode. Reference-based co-simulation caught it immediately.

---

## Conclusion

### Verification Confidence

| Aspect | Status | Evidence |
|--------|--------|----------|
| Functional equivalence | ✓ Tested | 0 differences in 2447 lockstep runs, all outputs in every clock |
| Parameters | ✓ Tested | 21 sets of parameters, one-clock checks from random states |
| Edge cases | ✓ Tested | Slow memory, resets, irregular clock enables, large pictures |
| Formal proof | Not done | |

### Lessons Learned

1. **Reference-based verification is essential** – Unit tests alone miss subtle behavioral differences
2. **Initialization matters** – VHDL `'U'` vs SV `1'b0` caused the most significant bug
3. **Compare every output in every clock** – with one common stimulus for both versions
4. **Automate golden data management** – Large files need synthesis scripts, not storage
5. **Check the checker** – earlier test benches here printed PASS with 1.5 million mismatches. Insert a deliberate error and see the test fail

### Recommendations for Similar Projects

1. Set up co-simulation infrastructure early
2. Start with simple tests, add complexity progressively
3. When debugging, compare waveforms side-by-side
4. Document all behavioral differences found
5. Maintain test infrastructure alongside RTL

---

## References

- [Test Suite Documentation](test/README.md) – Complete test strategy and targets
- [VHDL Modifications](VHDL_CHANGES.md) – Changes made to original MiSTer source for simulation
- [Coverage Analysis](test/COVERAGE.md) – Code coverage reports
- [Formal Verification Setup](test/formal/README.md) – SymbiYosys config (contribution opportunity)
- [MiSTer FPGA Project](https://github.com/MiSTer-devel/Main_MiSTer) – Platform using ASCAL

---

*This project demonstrates that rigorous verification methodology enables confident RTL porting between languages. The investment in test infrastructure pays dividends in bug detection and maintenance confidence.*
