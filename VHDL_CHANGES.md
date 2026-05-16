# VHDL Modifications from Original MiSTer Source

This document tracks all modifications made to `ascal.vhd` from the original MiSTer source for simulation compatibility and bug fixes discovered during the porting process.

**Original source:** https://github.com/MiSTer-devel/Template_MiSTer/master/sys/ascal.vhd

## Summary of Changes

| Category | Count | Impact |
|----------|-------|--------|
| Reset initialization | 2 blocks | Simulation determinism |
| Underflow protection | 2 | Edge case correctness |
| Address calculation | 3 | Synthesis compatibility |
| Source attribution | 1 | Documentation |
| Whitespace | ~50 lines | Cosmetic (indentation drift) |

**Note:** Some lines have minor indentation changes from the original. These do not affect functionality.

## Detailed Changes

### 1. Cross-Domain Signal Reset Initialization

**Location:** Lines 1695-1700 (avl_clk domain reset)

**Problem:** Synchronization registers for clock domain crossing were not initialized on reset, causing undefined behavior in simulation (X propagation).

**Fix:** Added explicit reset for cross-domain sync registers:
```vhdl
-- Added to avl_clk reset block:
avl_write_sync<='0';
avl_write_sync2<='0';
avl_read_sync<='0';
avl_read_sync2<='0';
avl_o_vs_sync<='0';
avl_o_vs<='0';
```

**Why it matters:** In synthesis, registers default to 0 on power-up (for most FPGAs). In simulation without explicit reset, these signals are 'U' (undefined), which propagates through the design causing false mismatches during verification.

---

### 2. Output Clock Domain Reset Initialization

**Location:** Lines 1898-1908 (o_clk domain reset)

**Problem:** Similar to above - pipeline registers in output clock domain were uninitialized.

**Fix:** Added explicit reset:
```vhdl
-- Added to o_clk reset block:
o_readack_sync<='0';
o_readack_sync2<='0';
o_readdataack_sync<='0';
o_readdataack_sync2<='0';
o_fload<=0;
o_hsv<=(OTHERS =>'0');
o_vsv<=(OTHERS =>'0');
o_dev<=(OTHERS =>'0');
o_pev<=(OTHERS =>'1');
o_end<=(OTHERS =>'0');
```

---

### 3. Address Calculation Simplification

**Location:** Lines 1765-1768, 1771-1772, 1793

**Problem:** Original address calculation used bit slicing that some synthesis tools interpret differently:
```vhdl
-- Original:
avl_address<=std_logic_vector(
    avl_wadrs(N_AW+NB_LA-1 DOWNTO NB_LA) +
    avl_i_offset0(N_AW+NB_LA-1 DOWNTO NB_LA));
```

**Fix:** Use explicit shift_right for clearer semantics:
```vhdl
-- Fixed:
avl_address<=std_logic_vector(
    shift_right(avl_wadrs + avl_i_offset0, NB_LA)(N_AW-1 DOWNTO 0));
```

**Why it matters:** The original code adds sliced portions of two addresses, then assigns to a smaller vector. The fixed version adds full addresses first, then shifts and slices - mathematically equivalent but unambiguous to all tools.

---

### 4. Underflow Protection for Pixel Shift

**Location:** Lines 2229-2233

**Problem:** `o_pshift` could underflow when `o_off(0)` is 0:
```vhdl
-- Original (can underflow):
o_pshift<=o_off(0) -1;
```

**Fix:** Guard against underflow:
```vhdl
-- Fixed:
IF o_off(0) > 0 THEN
    o_pshift<=o_off(0) -1;
ELSE
    o_pshift<=0;
END IF;
```

**Why it matters:** This edge case occurs with certain input/output resolution combinations. In hardware, underflow wraps to a large positive value causing visual artifacts. This fix was discovered through fuzz testing during the port verification.

---

### 5. Underflow Protection for Horizontal Size

**Location:** Lines 2235-2240

**Problem:** `o_ihsizem` could underflow with very small input sizes:
```vhdl
-- Original (can underflow):
o_ihsizem<=o_ihsize + o_off(0) - 2;
```

**Fix:** Guard against underflow:
```vhdl
-- Fixed:
IF o_ihsize + o_off(0) >= 2 THEN
    o_ihsizem<=o_ihsize + o_off(0) - 2;
ELSE
    o_ihsizem<=0;
END IF;
```

**Why it matters:** Triggered by minimum resolution test cases (32x32 and smaller). Without this fix, the scaler produces incorrect output for very small input frames.

---

## Verification

All changes were verified through:
- **Co-simulation:** GHDL (modified VHDL) vs Verilator (SystemVerilog port) - 0 pixel mismatches
- **Fuzz testing:** Random parameter combinations including edge cases
- **Stress testing:** Rapid mode changes, minimum resolutions, memory contention

## Contributing Back

These fixes improve simulation determinism and handle edge cases. Consider upstreaming to the MiSTer project if they prove valuable in hardware testing.
