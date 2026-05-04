# ASCAL Verification Test Suite

This test suite verifies that the SystemVerilog port of ASCAL produces **identical outputs** to the original VHDL reference implementation.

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
# Run full co-simulation (recommended)
make cosim

# Generate VHDL reference only
make ghdl-ref

# Run Verilator-only tests
make verilator

# Show all options
make help
```

## Requirements

### Minimum
- **GHDL** (>= 2.0) - VHDL simulator
- **Verilator** (>= 5.0) - SystemVerilog simulator
- **GNU Make**
- **g++** with C++17 support

### Optional (for mixed-language simulation)
- **ModelSim/Questa** - mixed VHDL/SV simulation
- **Synopsys VCS** - mixed simulation
- **Cadence Xcelium** - mixed simulation

### Installing GHDL (macOS)
```bash
brew install ghdl
```

### Installing Verilator (macOS)
```bash
brew install verilator
```

## Test Modes

### 1. Co-Simulation (Primary)

Runs both GHDL and Verilator, comparing outputs cycle-by-cycle:

```bash
make cosim
```

This:
1. Compiles and runs VHDL with GHDL, generating `build/vhdl_output.log`
2. Compiles and runs SystemVerilog with Verilator
3. Compares outputs and reports any mismatches

Output:
```
=== Comparison Statistics ===
Total comparisons:  2000000
Total mismatches:   0
  - Output signals: 0
  - Sync signals:   0
  - Pixel data:     0
Match rate:         100.0000%

RESULT: PASS - VHDL and SystemVerilog match exactly!
```

### 2. VHDL-Only (GHDL)

Test the reference implementation alone:

```bash
make ghdl-run
```

### 3. SystemVerilog-Only (Verilator)

Test the SV port without comparison:

```bash
make verilator
```

### 4. Mixed-Language (ModelSim/Questa)

For simulators that support both VHDL and SV:

```bash
make compare
```

## Test Patterns

The testbench generates these input patterns:
- **Color bars** - 8 vertical bars (white, yellow, cyan, green, magenta, red, blue, black)
- **Gradient** - horizontal and vertical gradients
- **Checkerboard** - 16x16 pixel blocks
- **Solid** - uniform color fill

## Scaling Modes Tested

| Mode | Value | Description |
|------|-------|-------------|
| Nearest | 0b00000 | Nearest-neighbor interpolation |
| Bilinear | 0b00001 | Bilinear interpolation |
| Sharp Bilinear | 0b00010 | Sharp bilinear interpolation |
| Bicubic | 0b00011 | Bicubic interpolation |
| Polyphase | 0b00100 | Polyphase filter |

## Resolution Configurations

| Input | Output | Scale Factor |
|-------|--------|--------------|
| 320x240 | 640x480 | 2x |
| 320x240 | 1280x720 | 4x/3x |
| 640x480 | 1920x1080 | 3x/2.25x |

## Output Files

After running tests:

```
build/
├── vhdl_output.log      # VHDL reference cycle-by-cycle output
├── vhdl_trace.vcd       # VHDL waveform (VCD format)
├── cosim.vcd            # SV waveform (VCD format)
├── Vascal_cosim         # Co-simulation executable
└── verilator_cosim/     # Verilator build artifacts

golden/
├── *_output.ppm         # Reference frame captures (PPM format)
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

## Formal Verification

For formal equivalence checking (Synopsys Formality):

```bash
make formal-setup
fm_shell -f build/formality.tcl
```

## Adding New Tests

1. Add test pattern to `tb/ascal_tb_pkg.sv`
2. Add test case in `verilator/cosim_tb.cpp`
3. Ensure VHDL testbench uses same pattern
4. Run `make cosim`

## Troubleshooting

### GHDL: "cannot find library ieee"
```bash
# On macOS, reinstall with:
brew reinstall ghdl
```

### Verilator: "Unsupported: ..."
Check Verilator version. Some SV constructs require v5.0+.

### Timeout during simulation
Increase simulation time in testbench or Makefile.

### Memory errors
Large frame buffers may exceed default stack. Try:
```bash
ulimit -s unlimited
```
