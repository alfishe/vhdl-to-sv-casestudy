# Makefile for ASCAL verification tests
# Supports: Verilator, GHDL, Co-simulation, ModelSim/Questa (mixed-language)
#
# Primary workflow (VHDL is reference, SV must match):
#   make cosim      - Run GHDL + Verilator co-simulation comparison
#   make verilator  - Run Verilator-only tests
#   make ghdl       - Run GHDL-only tests

TOP_DIR := ..
SRC_DIR := $(TOP_DIR)
TB_DIR := tb
VERILATOR_DIR := verilator
GOLDEN_DIR := golden
BUILD_DIR := build

# Source files
SV_SRC := $(SRC_DIR)/ascal.sv
VHDL_SRC := $(SRC_DIR)/ascal.vhd
VHDL_TB := $(TB_DIR)/ascal_tb.vhd
SV_TB := $(TB_DIR)/ascal_tb_pkg.sv $(TB_DIR)/ascal_tb.sv
COMPARE_TB := $(TB_DIR)/ascal_tb_pkg.sv $(TB_DIR)/ascal_compare_tb.sv
VERILATOR_TB := $(VERILATOR_DIR)/ascal_verilator_tb.cpp
COMPREHENSIVE_COSIM_TB := $(VERILATOR_DIR)/comprehensive_cosim_tb.cpp
UNIFIED_TEST := src/ascal_test.cpp
# VHDL reference and port side by side
PAIR_SRC := $(SV_SRC) $(TB_DIR)/ascal_pair.sv $(BUILD_DIR)/ascal_ref.v

# Parameters
N_DW ?= 128
N_AW ?= 32
FRAC ?= 4

# Tools
VERILATOR := verilator
GHDL := $(shell ls -d $(shell brew --prefix)/Caskroom/ghdl/*/ghdl-*/bin/ghdl 2>/dev/null | head -1 || echo ghdl)
VSIM := vsim
VCS := vcs

# Verilator flags
VERILATOR_FLAGS := \
	--cc \
	--exe \
	--build \
	--trace \
	-Wall \
	-Wno-fatal \
	--top-module ascal \
	-CFLAGS "-std=c++17 -O2" \
	-DN_DW=$(N_DW) \
	-DN_AW=$(N_AW)

# GHDL flags
GHDL_FLAGS := --std=08 --workdir=$(BUILD_DIR)
GHDL_ELAB_FLAGS := -fsynopsys -fexplicit -frelaxed

.PHONY: all clean verilator ghdl ghdl-run cosim cosim-comprehensive cosim-trace test-full compare help dirs test lockstep lockstep-quick

all: lockstep-quick

help:
	@echo "ASCAL Verification Test Suite"
	@echo ""
	@echo "VHDL is the REFERENCE implementation."
	@echo "SystemVerilog must produce identical outputs."
	@echo ""
	@echo "Primary Targets:"
	@echo "  test          - Run unified test suite (all test groups)"
	@echo "  test-trace    - Run tests with VCD waveform output"
	@echo "  test-group    - Run specific group: make test-group GROUP=INTERPOLATION"
	@echo "  lockstep-quick - Compare VHDL and SV clock by clock, short"
	@echo "  lockstep      - Compare VHDL and SV clock by clock, all runs"
	@echo "  cosim         - 94 named tests on VHDL and SV together"
	@echo "  verilator     - Build and run Verilator standalone tests"
	@echo "  ghdl          - Build VHDL with GHDL"
	@echo "  compare       - Compare VHDL and SV (requires mixed-language sim)"
	@echo "  clean         - Remove build artifacts"
	@echo ""
	@echo "Golden Data (synthesizable, with disk space checks):"
	@echo "  golden-ensure - Lazy load: restore from cache or generate if needed"
	@echo "  golden        - Force regenerate golden data (use QUICK=1 for faster)"
	@echo "  golden-compress - Compress VCD to cache (~576MB from 27GB)"
	@echo "  golden-clean  - Remove uncompressed VCD, keep cache"
	@echo "  golden-check  - Verify golden data availability"
	@echo ""
	@echo "Test Groups: INTERPOLATION, RESOLUTION, FORMAT, BUFFERING,"
	@echo "             INTERLACE, SPECIAL, STRESS"
	@echo ""
	@echo "Parameters:"
	@echo "  N_DW=64|128   - Data bus width (default: 128)"
	@echo "  N_AW=32       - Address bus width (default: 32)"
	@echo "  FRAC=4-8      - Fractional bits (default: 4)"
	@echo "  QUICK=1       - Use smaller outputs for faster runs"

dirs:
	@mkdir -p $(BUILD_DIR) $(GOLDEN_DIR)

#------------------------------------------------------------------------------
# Verilator (SystemVerilog only)
#------------------------------------------------------------------------------

verilator: dirs $(BUILD_DIR)/Vascal
	@echo "Running Verilator simulation..."
	cd $(BUILD_DIR) && ./Vascal

$(BUILD_DIR)/Vascal: $(SV_SRC) $(VERILATOR_TB)
	@echo "Building with Verilator..."
	$(VERILATOR) $(VERILATOR_FLAGS) \
		--Mdir $(BUILD_DIR) \
		-o Vascal \
		$(SV_SRC) \
		$(VERILATOR_TB)

verilator-trace: dirs $(BUILD_DIR)/Vascal
	@echo "Running Verilator with trace..."
	cd $(BUILD_DIR) && ./Vascal --trace

verilator-lint:
	@echo "Linting SystemVerilog with Verilator..."
	$(VERILATOR) --lint-only -Wall $(SV_SRC)

#------------------------------------------------------------------------------
# Unified Test Suite (primary target)
#------------------------------------------------------------------------------

test: dirs $(BUILD_DIR)/ascal_test
	@echo ""
	@echo "=== Running Unified ASCAL Test Suite ==="
	@echo ""
	cd $(BUILD_DIR) && ./ascal_test

# Every test compares the port with the VHDL
test-full: test cosim lockstep-quick
	@echo ""
	@echo "=== Full Test Suite Complete ==="
	@echo "  - Unified tests: PASS"
	@echo "  - Co-simulation: PASS"
	@echo "  - Lockstep comparison: PASS"

$(BUILD_DIR)/ascal_test: $(PAIR_SRC) $(UNIFIED_TEST) $(VERILATOR_DIR)/avalon_memory.h
	@echo "Building unified test suite..."
	$(VERILATOR) $(PAIR_FLAGS) \
		--Mdir $(BUILD_DIR)/verilator_test \
		-o ../ascal_test \
		$(PAIR_SRC) \
		$(UNIFIED_TEST)

test-trace: dirs $(BUILD_DIR)/ascal_test
	@echo "Running test suite with VCD trace..."
	cd $(BUILD_DIR) && ./ascal_test --trace

test-group: dirs $(BUILD_DIR)/ascal_test
	@echo "Running test group: $(GROUP)"
	cd $(BUILD_DIR) && ./ascal_test --group $(GROUP)

#------------------------------------------------------------------------------
# GHDL (VHDL only)
#------------------------------------------------------------------------------

ghdl: dirs $(BUILD_DIR)/ascal-vhdl

$(BUILD_DIR)/ascal-vhdl: $(VHDL_SRC)
	@echo "Analyzing VHDL with GHDL..."
	$(GHDL) -a $(GHDL_FLAGS) $(VHDL_SRC)
	@echo "Elaborating VHDL..."
	$(GHDL) -e $(GHDL_FLAGS) $(GHDL_ELAB_FLAGS) ascal
	@touch $@

ghdl-run: ghdl $(BUILD_DIR)/ascal_tb-vhdl
	@echo "Running VHDL simulation..."
	cd $(BUILD_DIR) && ./ascal_tb-vhdl --stop-time=20ms --vcd=vhdl_trace.vcd

$(BUILD_DIR)/ascal_tb-vhdl: $(VHDL_SRC) $(VHDL_TB)
	@echo "Building VHDL testbench..."
	$(GHDL) -a $(GHDL_FLAGS) $(VHDL_TB)
	$(GHDL) -e $(GHDL_FLAGS) $(GHDL_ELAB_FLAGS) ascal_tb
	@mv ascal_tb $(BUILD_DIR)/ascal_tb-vhdl || true

#------------------------------------------------------------------------------
# VHDL reference and port side by side in one model (tb/ascal_pair.sv)
#------------------------------------------------------------------------------

PAIR_FLAGS = $(subst --top-module ascal,--top-module ascal_pair --prefix Vascal,$(VERILATOR_FLAGS)) -Wno-WIDTH -Wno-UNUSED -Wno-UNOPTFLAT -CFLAGS -DASCAL_PAIR --x-initial fast --x-assign fast

$(BUILD_DIR)/ascal_ref.v: $(VHDL_SRC)
	@mkdir -p $(BUILD_DIR)/ghdl_ref
	$(GHDL) --synth --std=08 -fsynopsys -frelaxed --workdir=$(BUILD_DIR)/ghdl_ref --out=verilog --warn-no-hide \
		-gRAMBASE=00000000000000000000000000000000 $(VHDL_SRC) -e ascal > $@.tmp
	sed 's/^module ascal$$/module ascal_ref/' $@.tmp > $@

#------------------------------------------------------------------------------
# Lockstep: both versions in one Verilator model, compared in every clock
#------------------------------------------------------------------------------

LOCKSTEP_DIR := lockstep
LOCKSTEP_ENV := REF=$(abspath $(VHDL_SRC)) OUT=results
LOCKSTEP_SV := $(abspath $(SV_SRC))

lockstep-quick:
	@mkdir -p $(LOCKSTEP_DIR)/results $(LOCKSTEP_DIR)/run $(LOCKSTEP_DIR)/tmp
	cd $(LOCKSTEP_DIR) && ./mksv.sh run/quick $(abspath $(VHDL_SRC)) $(LOCKSTEP_SV) && ./seeds.sh run/quick 1 40 SUBS=3 | tee results/quick.txt
	cd $(LOCKSTEP_DIR) && $(LOCKSTEP_ENV) TAG=-quick ./oneall.sh $(LOCKSTEP_SV) 100000 default
	cd $(LOCKSTEP_DIR) && ./gate.py results/quick.txt results/onestep-quick.txt

lockstep:
	@mkdir -p $(LOCKSTEP_DIR)/results $(LOCKSTEP_DIR)/run $(LOCKSTEP_DIR)/tmp
	cd $(LOCKSTEP_DIR) && $(LOCKSTEP_ENV) ./accept.sh port $(LOCKSTEP_SV)
	cd $(LOCKSTEP_DIR) && $(LOCKSTEP_ENV) FULL=1 GROUPS_FILE=groups-extra.txt ./accept.sh port-extra $(LOCKSTEP_SV)
	cd $(LOCKSTEP_DIR) && $(LOCKSTEP_ENV) ./configs.sh $(LOCKSTEP_SV)
	cd $(LOCKSTEP_DIR) && $(LOCKSTEP_ENV) TAG=-port ./oneall.sh $(LOCKSTEP_SV) 300000
	cd $(LOCKSTEP_DIR) && ./gate.py results/acc-port.txt results/acc-port-extra.txt results/configs.txt results/onestep-port.txt

#------------------------------------------------------------------------------
# Co-Simulation: 94 named tests on VHDL and port together, all outputs compared
#------------------------------------------------------------------------------

cosim: cosim-comprehensive

cosim-comprehensive: dirs $(BUILD_DIR)/Vascal_pair
	cd $(BUILD_DIR) && ./Vascal_pair

cosim-trace: dirs $(BUILD_DIR)/Vascal_pair
	cd $(BUILD_DIR) && mkdir -p build && ./Vascal_pair --trace

$(BUILD_DIR)/Vascal_pair: $(PAIR_SRC) $(COMPREHENSIVE_COSIM_TB) $(VERILATOR_DIR)/avalon_memory.h
	$(VERILATOR) $(PAIR_FLAGS) \
		--Mdir $(BUILD_DIR)/verilator_pair \
		-o ../Vascal_pair \
		$(PAIR_SRC) \
		$(COMPREHENSIVE_COSIM_TB)

# The port alone, for waveforms and speed
$(BUILD_DIR)/Vascal_comprehensive: $(SV_SRC) $(COMPREHENSIVE_COSIM_TB)
	@echo "Building Verilator comprehensive testbench..."
	$(VERILATOR) $(VERILATOR_FLAGS) \
		--Mdir $(BUILD_DIR)/verilator_comprehensive \
		-o ../Vascal_comprehensive \
		$(SV_SRC) \
		$(COMPREHENSIVE_COSIM_TB)

#------------------------------------------------------------------------------
# Mixed-Language Comparison (ModelSim/Questa)
#------------------------------------------------------------------------------

compare: dirs
	@echo "Running comparison test (requires ModelSim/Questa)..."
	@echo "Compile VHDL..."
	vlib $(BUILD_DIR)/work || true
	vcom -work $(BUILD_DIR)/work -2008 $(VHDL_SRC)
	@echo "Compile SystemVerilog..."
	vlog -work $(BUILD_DIR)/work -sv $(SV_SRC) $(COMPARE_TB)
	@echo "Run simulation..."
	$(VSIM) -batch -L $(BUILD_DIR)/work \
		-do "run -all; quit" \
		+define+MIXED_LANGUAGE_SIM \
		ascal_compare_tb

#------------------------------------------------------------------------------
# Synopsys VCS (mixed-language)
#------------------------------------------------------------------------------

vcs-compare: dirs
	@echo "Running comparison with VCS..."
	$(VCS) -full64 -sverilog -debug_access+all \
		-CFLAGS "-DVCS" \
		+define+MIXED_LANGUAGE_SIM \
		-vhdl $(VHDL_SRC) \
		$(SV_SRC) $(COMPARE_TB) \
		-o $(BUILD_DIR)/simv
	$(BUILD_DIR)/simv

#------------------------------------------------------------------------------
# Cadence Xcelium (mixed-language)
#------------------------------------------------------------------------------

xrun-compare: dirs
	@echo "Running comparison with Xcelium..."
	xrun -64bit -sv -vhdl -access +rwc \
		+define+MIXED_LANGUAGE_SIM \
		$(VHDL_SRC) \
		$(SV_SRC) $(COMPARE_TB)

#------------------------------------------------------------------------------
# Golden Data Management (synthesizable, with caching)
#------------------------------------------------------------------------------

GOLDEN_SCRIPT := $(GOLDEN_DIR)/synthesize.sh
VCD_GOLDEN := $(GOLDEN_DIR)/sv_comprehensive.vcd
VCD_CACHE := $(VCD_GOLDEN).xz
BENCHMARKS := $(GOLDEN_DIR)/benchmarks.json

.PHONY: golden golden-check golden-ensure golden-compress golden-clean golden-space-check

# Check disk space before operations that need it
golden-space-check:
	@$(GOLDEN_SCRIPT) --space-check || \
		(echo ""; echo "ERROR: Insufficient disk space"; \
		 echo "  Use 'make golden-ensure --quick' for smaller output"; \
		 echo "  Or free up disk space and retry"; exit 2)

# Check if golden data is available (VCD or cache)
golden-check:
	@$(GOLDEN_SCRIPT) --check && echo "Golden data: OK" || \
		(echo "Golden data: NOT AVAILABLE"; \
		 echo "  Run 'make golden-ensure' to generate or restore from cache"; exit 3)

# Ensure golden data exists (lazy: restore from cache or generate)
golden-ensure: dirs
	@$(GOLDEN_SCRIPT) --ensure $(if $(QUICK),--quick)

# Generate fresh golden data (force regeneration)
golden: dirs golden-space-check
	@echo "=== Generating Golden Reference Data ==="
	@$(GOLDEN_SCRIPT) --force $(if $(QUICK),--quick) --compress

# Compress golden data to cache (for distribution/CI)
golden-compress:
	@$(GOLDEN_SCRIPT) --cache-only

# Remove uncompressed golden data (keep cache)
golden-clean:
	@echo "Removing uncompressed golden data (keeping cache)..."
	@rm -f $(VCD_GOLDEN)
	@ls -lh $(GOLDEN_DIR)/ 2>/dev/null || true

# Legacy compatibility
regression: golden-ensure verilator
	@echo "Running regression tests..."
	@cd $(BUILD_DIR) && ./Vascal
	@echo "Comparing outputs against golden references..."
	@for f in $(GOLDEN_DIR)/*.ppm; do \
		name=$$(basename $$f); \
		if diff -q $$f $(BUILD_DIR)/$$name > /dev/null 2>&1; then \
			echo "PASS: $$name"; \
		else \
			echo "FAIL: $$name"; \
		fi \
	done

#------------------------------------------------------------------------------
# VCD Waveform Regression
#------------------------------------------------------------------------------

vcd-golden: dirs golden-space-check $(BUILD_DIR)/Vascal_comprehensive
	@echo "Generating golden VCD waveform..."
	@mkdir -p $(GOLDEN_DIR)
	$(BUILD_DIR)/Vascal_comprehensive --trace
	@mv $(BUILD_DIR)/sv_comprehensive.vcd $(VCD_GOLDEN)
	@echo "Golden VCD saved: $(VCD_GOLDEN)"

vcd-regression: dirs golden-ensure $(BUILD_DIR)/Vascal_comprehensive
	@echo "Running VCD waveform regression..."
	$(BUILD_DIR)/Vascal_comprehensive --trace
	@echo "Comparing VCD waveforms..."
	@if diff -q $(VCD_GOLDEN) $(BUILD_DIR)/sv_comprehensive.vcd > /dev/null 2>&1; then \
		echo "VCD REGRESSION: PASS - Waveforms match exactly"; \
	else \
		echo "VCD REGRESSION: DIFFER - Waveforms have differences"; \
		echo "Run: diff $(VCD_GOLDEN) $(BUILD_DIR)/sv_comprehensive.vcd | head -100"; \
	fi

#------------------------------------------------------------------------------
# Performance Regression
#------------------------------------------------------------------------------

PERF_GOLDEN := $(GOLDEN_DIR)/benchmarks.json

perf-golden: dirs $(BUILD_DIR)/Vascal_comprehensive
	@echo "Generating golden performance benchmarks..."
	@mkdir -p $(GOLDEN_DIR)
	$(BUILD_DIR)/Vascal_comprehensive --save-benchmarks $(PERF_GOLDEN)
	@echo "Golden benchmarks saved: $(PERF_GOLDEN)"

perf-regression: dirs golden-ensure $(BUILD_DIR)/Vascal_comprehensive
	@echo "Running performance regression..."
	$(BUILD_DIR)/Vascal_comprehensive --compare-benchmarks $(PERF_GOLDEN)

#------------------------------------------------------------------------------
# Parameterized Test Sweep
#------------------------------------------------------------------------------

# Test all parameter combinations
test-sweep: dirs
	@echo "=== ASCAL Parameterized Test Sweep ==="
	@echo ""
	@failed=0; passed=0; \
	for dw in 64 128; do \
		for frac in 4 6 8; do \
			echo "Testing N_DW=$$dw FRAC=$$frac ..."; \
			rm -rf $(BUILD_DIR)/sweep_$${dw}_$${frac}; \
			$(VERILATOR) --cc --exe --build --trace -Wall -Wno-fatal \
				--top-module ascal -CFLAGS "-std=c++17 -O2" \
				-DN_DW=$$dw -DN_AW=32 -DFRAC=$$frac \
				--Mdir $(BUILD_DIR)/sweep_$${dw}_$${frac} \
				-o Vascal_sweep \
				$(SV_SRC) \
				$(VERILATOR_TB) 2>/dev/null && \
			if cd $(BUILD_DIR)/sweep_$${dw}_$${frac} && ./Vascal_sweep 2>/dev/null; then \
				echo "  PASS: N_DW=$$dw FRAC=$$frac"; \
				passed=$$((passed + 1)); \
				cd ../..; \
			else \
				echo "  FAIL: N_DW=$$dw FRAC=$$frac"; \
				failed=$$((failed + 1)); \
				cd ../..; \
			fi; \
		done; \
	done; \
	echo ""; \
	echo "=== Sweep Results: $$passed passed, $$failed failed ==="; \
	if [ $$failed -gt 0 ]; then exit 1; fi

# Quick sweep with just core configurations
test-sweep-quick: dirs
	@echo "=== Quick Parameter Sweep (N_DW=64,128 FRAC=4) ==="
	@failed=0; \
	for dw in 64 128; do \
		echo "Testing N_DW=$$dw ..."; \
		rm -rf $(BUILD_DIR)/sweep_$${dw}; \
		$(VERILATOR) --cc --exe --build -Wall -Wno-fatal \
			--top-module ascal -CFLAGS "-std=c++17 -O2" \
			-DN_DW=$$dw -DN_AW=32 \
			--Mdir $(BUILD_DIR)/sweep_$${dw} \
			-o Vascal_sweep \
			$(SV_SRC) \
			$(VERILATOR_TB) 2>/dev/null && \
		if cd $(BUILD_DIR)/sweep_$${dw} && ./Vascal_sweep 2>/dev/null; then \
			echo "  PASS: N_DW=$$dw"; \
			cd ../..; \
		else \
			echo "  FAIL: N_DW=$$dw"; \
			failed=$$((failed + 1)); \
			cd ../..; \
		fi; \
	done; \
	if [ $$failed -gt 0 ]; then exit 1; fi; \
	echo "Quick sweep passed"

#------------------------------------------------------------------------------
# Formal Verification Setup
#------------------------------------------------------------------------------

FORMAL_DIR := formal

formal-setup: dirs
	@echo "=== ASCAL Formal Verification Setup ==="
	@echo ""
	@echo "Open-source (SymbiYosys):"
	@echo "  Config: $(FORMAL_DIR)/ascal_equiv.sby"
	@echo "  Run:    sby -f $(FORMAL_DIR)/ascal_equiv.sby"
	@echo "  Docs:   $(FORMAL_DIR)/README.md"
	@echo ""
	@echo "Commercial (Synopsys Formality):"
	@echo "# Synopsys Formality script" > $(BUILD_DIR)/formality.tcl
	@echo "set_ref_design -vhdl {$(VHDL_SRC)}" >> $(BUILD_DIR)/formality.tcl
	@echo "set_impl_design -sv {$(SV_SRC)}" >> $(BUILD_DIR)/formality.tcl
	@echo "set_top ascal" >> $(BUILD_DIR)/formality.tcl
	@echo "verify" >> $(BUILD_DIR)/formality.tcl
	@echo "  Script: $(BUILD_DIR)/formality.tcl"
	@echo "  Run:    fm_shell -f $(BUILD_DIR)/formality.tcl"
	@echo ""
	@echo "Note: Full formal equivalence requires significant compute resources."
	@echo "Co-simulation (make cosim) provides practical equivalence verification."

#------------------------------------------------------------------------------
# Code Coverage
#------------------------------------------------------------------------------

coverage: dirs
	@echo "Building with coverage instrumentation..."
	$(VERILATOR) --cc --exe --build --coverage --trace \
		-Wall -Wno-fatal --top-module ascal \
		-CFLAGS "-std=c++17 -O2" \
		-DN_DW=128 -DN_AW=32 \
		--Mdir $(BUILD_DIR)/verilator_coverage \
		-o ../Vascal_coverage \
		$(SV_SRC) \
		$(COMPREHENSIVE_COSIM_TB)
	@echo "Running simulation with coverage..."
	cd $(BUILD_DIR) && ./Vascal_coverage
	@echo "Generating coverage report..."
	cd $(BUILD_DIR) && verilator_coverage --annotate coverage_annotate coverage.dat || true
	@echo ""
	@echo "=== Coverage Summary ==="
	@cd $(BUILD_DIR) && verilator_coverage --rank coverage.dat 2>/dev/null | head -30 || echo "Run 'verilator_coverage --annotate coverage_annotate coverage.dat' in build/ for details"
	@echo ""
	@echo "Detailed annotated source in: $(BUILD_DIR)/coverage_annotate/"

#------------------------------------------------------------------------------
# Utilities
#------------------------------------------------------------------------------

clean:
	rm -rf $(BUILD_DIR)
	rm -f *.vcd *.fst *.log

distclean: clean
	rm -rf $(GOLDEN_DIR)

# Check tools
check-tools:
	@echo "Checking available tools..."
	@which $(VERILATOR) > /dev/null 2>&1 && echo "  Verilator: OK" || echo "  Verilator: NOT FOUND"
	@which $(GHDL) > /dev/null 2>&1 && echo "  GHDL: OK" || echo "  GHDL: NOT FOUND"
	@which $(VSIM) > /dev/null 2>&1 && echo "  ModelSim/Questa: OK" || echo "  ModelSim/Questa: NOT FOUND"
	@which $(VCS) > /dev/null 2>&1 && echo "  VCS: OK" || echo "  VCS: NOT FOUND"
	@which xrun > /dev/null 2>&1 && echo "  Xcelium: OK" || echo "  Xcelium: NOT FOUND"
	@which ffmpeg > /dev/null 2>&1 && echo "  FFmpeg: OK" || echo "  FFmpeg: NOT FOUND"

#------------------------------------------------------------------------------
# Extended Video Testing
#------------------------------------------------------------------------------

VIDEO_TEST := $(VERILATOR_DIR)/video_test.cpp
VIDEO_IO_H := $(VERILATOR_DIR)/video_io.h

# Build video test binary
$(BUILD_DIR)/video_test: $(SV_SRC) $(VIDEO_TEST) $(VIDEO_IO_H)
	@echo "Building video test suite..."
	$(VERILATOR) $(VERILATOR_FLAGS) \
		--Mdir $(BUILD_DIR)/verilator_video \
		-o ../video_test \
		$(SV_SRC) \
		$(VIDEO_TEST)

# Run extended test suite (stability, coverage, filter sweep)
video-test: dirs $(BUILD_DIR)/video_test
	@echo ""
	@echo "=== Extended Video Test Suite ==="
	cd $(BUILD_DIR) && ./video_test

# 1000+ frame stability test
stability-1000: dirs $(BUILD_DIR)/video_test
	@echo "Running 1000-frame stability test..."
	cd $(BUILD_DIR) && ./video_test --frames 1000

# 10000 frame endurance test
stability-long: dirs $(BUILD_DIR)/video_test
	@echo "Running 10000-frame endurance test..."
	cd $(BUILD_DIR) && ./video_test --frames 10000

# Polyphase filter sweep (all presets + random)
filter-sweep: dirs $(BUILD_DIR)/video_test
	@echo "Running polyphase filter sweep..."
	cd $(BUILD_DIR) && ./video_test --mode 4

# Mode cycling stability test
mode-cycling: dirs $(BUILD_DIR)/video_test
	@echo "Running mode cycling test..."
	cd $(BUILD_DIR) && ./video_test --mode-cycling --frames 500

# Resolution change corner case test
resolution-stress: dirs $(BUILD_DIR)/video_test
	@echo "Running resolution change stress test..."
	cd $(BUILD_DIR) && ./video_test --resolution-change

# Process video file with all filter presets
# Usage: make video-process INPUT=video.mp4 OUTPUT_DIR=output/
VIDEO_FILTERS := flat lanczos2 lanczos3 gaussian sharp bilinear box cubic

video-process: dirs $(BUILD_DIR)/video_test
	@if [ -z "$(INPUT)" ]; then echo "Usage: make video-process INPUT=video.mp4 [OUTPUT_DIR=output/]"; exit 1; fi
	@mkdir -p $(or $(OUTPUT_DIR),output)
	@echo "Processing $(INPUT) with all filter presets..."
	@for filter in $(VIDEO_FILTERS); do \
		echo "  Filter: $$filter"; \
		cd $(BUILD_DIR) && ./video_test \
			--input ../$(INPUT) \
			--output ../$(or $(OUTPUT_DIR),output)/$$filter.mp4 \
			--mode 4 --filter $$filter --frames 0; \
	done
	@echo "Output files in $(or $(OUTPUT_DIR),output)/"

# Quick video scale test (single filter)
# Usage: make video-scale INPUT=video.mp4 OUTPUT=scaled.mp4 [FILTER=lanczos2]
video-scale: dirs $(BUILD_DIR)/video_test
	@if [ -z "$(INPUT)" ] || [ -z "$(OUTPUT)" ]; then \
		echo "Usage: make video-scale INPUT=video.mp4 OUTPUT=scaled.mp4 [FILTER=lanczos2]"; \
		exit 1; \
	fi
	cd $(BUILD_DIR) && ./video_test \
		--input ../$(INPUT) \
		--output ../$(OUTPUT) \
		--mode 4 --filter $(or $(FILTER),lanczos2) --frames 0

# Memory stress test with video output
video-stress: dirs $(BUILD_DIR)/video_test
	@echo "Running video test with memory stress..."
	cd $(BUILD_DIR) && ./video_test \
		--output stress_test.mp4 \
		--frames 100 \
		--mem-stress --stress-prob 30 \
		--mode 1
	@echo "Output: $(BUILD_DIR)/stress_test.mp4"

#------------------------------------------------------------------------------
# Coverage Enhancement
#------------------------------------------------------------------------------

# Run tests specifically to increase coverage
coverage-enhance: dirs $(BUILD_DIR)/video_test
	@echo "Running coverage enhancement tests..."
	cd $(BUILD_DIR) && ./video_test --frames 100
	@echo ""
	@echo "Now run 'make coverage' for updated coverage report"

# Combined coverage run (comprehensive + video tests)
coverage-full: dirs
	@echo "Building with full coverage instrumentation..."
	$(VERILATOR) --cc --exe --build --coverage --trace \
		-Wall -Wno-fatal --top-module ascal \
		-CFLAGS "-std=c++17 -O2" \
		-DN_DW=128 -DN_AW=32 \
		--Mdir $(BUILD_DIR)/verilator_coverage_full \
		-o ../Vascal_coverage_full \
		$(SV_SRC) \
		$(VIDEO_TEST)
	@echo "Running extended coverage tests..."
	cd $(BUILD_DIR) && ./Vascal_coverage_full --frames 500
	@echo "Generating coverage report..."
	cd $(BUILD_DIR) && verilator_coverage --annotate coverage_annotate_full coverage.dat || true
	@cd $(BUILD_DIR) && verilator_coverage --rank coverage.dat 2>/dev/null | head -30
	@echo ""
	@echo "Detailed annotated source in: $(BUILD_DIR)/coverage_annotate_full/"

#------------------------------------------------------------------------------
# Help for new features
#------------------------------------------------------------------------------

help-video:
	@echo "ASCAL Video Testing"
	@echo ""
	@echo "Extended Tests:"
	@echo "  video-test        - Run full extended test suite"
	@echo "  stability-1000    - 1000-frame stability test"
	@echo "  stability-long    - 10000-frame endurance test"
	@echo "  filter-sweep      - Test all polyphase filter presets"
	@echo "  mode-cycling      - Test mode changes during operation"
	@echo "  resolution-stress - Test resolution changes mid-stream"
	@echo ""
	@echo "Video File Processing:"
	@echo "  video-scale INPUT=in.mp4 OUTPUT=out.mp4 [FILTER=lanczos2]"
	@echo "  video-process INPUT=in.mp4 [OUTPUT_DIR=output/]"
	@echo "  video-stress      - Memory stress test with video output"
	@echo ""
	@echo "Coverage:"
	@echo "  coverage-enhance  - Run tests to improve coverage"
	@echo "  coverage-full     - Combined coverage with video tests"
	@echo ""
	@echo "Filters: flat, lanczos2, lanczos3, gaussian, sharp, bilinear, box, cubic"
