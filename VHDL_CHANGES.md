# VHDL Modifications from the MiSTer Source

`ascal.vhd` is `sys/ascal.vhd` of [Template_MiSTer](https://github.com/MiSTer-devel/Template_MiSTer) (commit 811fc6e) with one fix and a few changes for simulation.

## Merged Pull Requests

These changes were made for this scaler and are part of the MiSTer file since 2026-12-28:

| Pull request | Content |
|---|---|
| [130](https://github.com/MiSTer-devel/Template_MiSTer/pull/130) | Shorter timing paths. The picture is the same and comes three HDMI clocks later |
| [131](https://github.com/MiSTer-devel/Template_MiSTer/pull/131) | No flicker at small HDMI modes with a wide frame buffer or interlaced input |

## Fault Fixed Here

**16 bit frame memory (`format` = 00) lost every second line** at some widths, for example 264 and 320: a multiple of 8 that does not fill the last burst. The fault is in the MiSTer file, too. MiSTer does not meet it, because `sys_top.v` always uses 24 bit.

The burst counter `i_hbcpt` was cleared 16 clocks after the end of a line. The last words of a 16 bit line are pushed a little later and counted afterwards, so the next line seemed to be written already. The counter is now also cleared when the end of the line has been written. The memory accesses of a settled 24 bit picture are unchanged.

## Changes for Simulation

GHDL stops when a number leaves its range. Hardware wraps around instead. These lines now say explicitly what the hardware does, so the circuit does not change:

| Signal | Change |
|---|---|
| `o_pshift` | `(o_off(0)+15) MOD 16` and `(o_pshift+15) MOD 16` instead of `-1` |
| `o_readlev`, `o_copylev` | range 0 to 3, `MOD 4` |
| `avl_address` | `shift_right` and `resize` instead of slices, which leave the vector with `N_AW` = 32 |

They were compared with the port, which wraps in the same way: no difference in 60 lockstep runs and in one-clock checks with 5 sets of parameters.

## Differences from the Earlier Version

The earlier `ascal.vhd` of this repository had other changes, which are gone:

- `o_pshift` and `o_ihsizem` were held at 0 instead of wrapping. The hardware does not do that.
- The address was added first and shifted afterwards. That differs from the original if the low address bits are not 0.
- Extra reset values for synchronisation registers. The lockstep comparison does not need them.
- It was based on an older MiSTer version without the reset of the read state at VSync.
