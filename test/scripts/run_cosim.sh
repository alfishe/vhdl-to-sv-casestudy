#!/bin/bash
# run_cosim.sh - Co-simulation script: GHDL (VHDL reference) + Verilator (SV under test)
#
# This script:
# 1. Runs GHDL simulation of VHDL to generate reference outputs
# 2. Runs Verilator simulation of SystemVerilog
# 3. Compares outputs cycle-by-cycle

set -e

SCRIPT_DIR="$(cd "$(dirname "$0")" && pwd)"
TEST_DIR="$(dirname "$SCRIPT_DIR")"
TOP_DIR="$(dirname "$TEST_DIR")"
BUILD_DIR="$TEST_DIR/build"

VHDL_SRC="$TOP_DIR/ascal.vhd"
SV_SRC="$TOP_DIR/ascal.sv"

echo "=== ASCAL Co-Simulation: VHDL (reference) vs SystemVerilog ==="
echo ""
echo "VHDL Source: $VHDL_SRC"
echo "SV Source:   $SV_SRC"
echo ""

mkdir -p "$BUILD_DIR"
cd "$BUILD_DIR"

# Check for required tools
check_tool() {
    if ! command -v "$1" &> /dev/null; then
        echo "ERROR: $1 not found. Please install it."
        exit 1
    fi
}

check_tool ghdl
check_tool verilator

echo "Step 1: Compiling VHDL with GHDL..."
ghdl -a --std=08 "$VHDL_SRC"
ghdl -a --std=08 "$TEST_DIR/tb/ascal_ref_tb.vhd"
ghdl -e --std=08 -fsynopsys -fexplicit -frelaxed ascal_ref_tb

echo ""
echo "Step 2: Running VHDL simulation to generate reference output..."
./ascal_ref_tb --stop-time=20ms --vcd=vhdl_trace.vcd 2>&1 | tee vhdl_sim.log || true

if [ ! -f "vhdl_output.log" ]; then
    echo "ERROR: VHDL simulation did not produce output file"
    exit 1
fi

VHDL_LINES=$(wc -l < vhdl_output.log)
echo "VHDL output: $VHDL_LINES cycles recorded"

echo ""
echo "Step 3: Building SystemVerilog with Verilator..."
verilator --cc --exe --build --trace \
    -Wall -Wno-fatal \
    --top-module ascal \
    -CFLAGS "-std=c++17 -O2" \
    --Mdir verilator_obj \
    -o Vascal_cosim \
    "$SV_SRC" \
    "$TEST_DIR/verilator/cosim_tb.cpp"

echo ""
echo "Step 4: Running SystemVerilog simulation and comparing..."
./verilator_obj/Vascal_cosim --trace 2>&1 | tee sv_sim.log

echo ""
echo "Step 5: Analysis complete. Check logs for details."

# Additional VCD comparison (if waveform comparison needed)
if [ -f "vhdl_trace.vcd" ] && [ -f "cosim.vcd" ]; then
    echo ""
    echo "VCD files generated:"
    echo "  VHDL: $BUILD_DIR/vhdl_trace.vcd"
    echo "  SV:   $BUILD_DIR/cosim.vcd"
    echo ""
    echo "View with: gtkwave vhdl_trace.vcd cosim.vcd"
fi
