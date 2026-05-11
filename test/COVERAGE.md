# ASCAL Test Coverage Matrix

This document maps test cases to features tested.

## Test Groups Summary

| Group | Tests | Description |
|-------|-------|-------------|
| 1 | 1-5 | Interpolation modes |
| 2 | 6-8 | Pixel formats |
| 3 | 9-14 | Scaling ratios |
| 4 | 15-16 | Buffer modes |
| 5 | 17-18 | Interlaced input |
| 6 | 19-20 | Special features |
| 7 | 21-24 | Feature combinations |
| 8 | 25-26 | Alpha channel |
| 9 | 27-29 | Polyphase filters |
| 10 | 30-35 | Resolution changes |
| 11 | 36-40 | Memory stress |
| 12 | 54-58 | Polyphase edge cases |
| 13 | 41-45 | Palette modes |
| 14 | 46-50 | Framebuffer mode |
| 15 | 51-53 | Long-running stability |
| 16 | 59-63 | Additional edge cases |
| 17 | 64-68 | DDR timing |
| 18 | 69-78 | Fuzz testing |
| 19 | 79-82 | Latency measurement |
| 20 | 83-84 | Buffer/FIFO analysis |
| 21 | 85-86 | Timing verification |
| 22 | 87-89 | Multi-clock domain |
| 23 | 90-94 | Bandwidth profiling |

## Feature Coverage Matrix

### Interpolation Modes

| Feature | Tests |
|---------|-------|
| Nearest neighbor | 1, 79 |
| Bilinear | 2, 24, 36-40, 51, 80 |
| Sharp bilinear | 3, 23 |
| Bicubic | 4, 21, 39, 81 |
| Polyphase | 5, 22, 27-29, 40, 54-58 |

### Pixel Formats

| Feature | Tests |
|---------|-------|
| 16bpp 565 | 6, 23, 49, 61 |
| 24bpp | 7, 24, 41-45 |
| 32bpp | 8, 21, 25-26 |

### Scaling

| Feature | Tests |
|---------|-------|
| 2x upscale | 9 |
| 4x upscale | 10, 21, 39, 68, 82 |
| 1x passthrough | 11 |
| Downscale | 12, 24 |
| Non-integer scale | 13 |
| Asymmetric scale | 14 |

### Buffering

| Feature | Tests |
|---------|-------|
| Single buffer | 15 |
| Triple buffer | 16, 22 |

### Input Handling

| Feature | Tests |
|---------|-------|
| Progressive | 1-16, most tests |
| Interlaced (weave) | 17 |
| Interlaced (bob) | 18 |
| Resolution change | 30-31 |
| Clock enable gating | 59 |

### Special Modes

| Feature | Tests |
|---------|-------|
| Border color | 19 |
| VRR mode | 20 |
| Framebuffer mode | 46-50 |
| Palette 1 | 41-42, 45 |
| Palette 2 | 43-45 |

### Polyphase Filters

| Feature | Tests |
|---------|-------|
| Lanczos coefficients | 27 |
| Soft filter | 28 |
| Flat filter | 29, 58 |
| Max coefficients | 54 |
| Zero coefficients | 55 |
| Alternating coefficients | 56 |
| Asymmetric filter | 57 |
| Coefficient reload | 58 |

### Frame Sizes

| Feature | Tests |
|---------|-------|
| Standard (320x240) | Most tests |
| Small (64x48) | 32 |
| Minimum (32x32) | 33 |
| Tall narrow (160x480) | 34 |
| Wide short (640x120) | 35 |
| Single line (320x1) | 62 |
| Very wide (640x32) | 63 |
| Random sizes | 69-78 |

### Memory Stress

| Feature | Tests |
|---------|-------|
| 10% contention | 36 |
| 25% contention | 37 |
| 50% contention | 38 |
| Stress + upscale | 39, 68 |
| Stress + polyphase | 40 |

### DDR Timing

| Feature | Tests |
|---------|-------|
| High CAS latency | 64 |
| Burst gap | 65 |
| R/W turnaround | 66 |
| Combined stress | 67, 68 |

### Stability

| Feature | Tests |
|---------|-------|
| 100 frames | 51 |
| Mode cycling | 52, 60 |
| Resolution cycling | 53 |
| Format switching | 61 |

### Fuzz Testing

| Feature | Tests |
|---------|-------|
| Random resolutions | 69-78 |
| Random modes | 69-78 |
| Random formats | 69-78 |
| Random memory stress | 69-78 |

### Latency Measurement

| Feature | Tests |
|---------|-------|
| Nearest neighbor latency | 79 |
| Bilinear latency | 80 |
| Bicubic latency | 81 |
| 4x upscale latency | 82 |

### Buffer Analysis

| Feature | Tests |
|---------|-------|
| Standard resolution | 83 |
| 4x upscale | 84 |

### Timing Verification

| Feature | Tests |
|---------|-------|
| 640x480 timing | 85 |
| 1280x720 timing | 86 |

### Multi-Clock Domain

| Feature | Tests |
|---------|-------|
| Input 2x faster | 87 |
| Output 2x faster | 88 |
| Asymmetric 3:2 | 89 |

### Bandwidth Profiling

| Feature | Tests |
|---------|-------|
| 2x upscale bandwidth | 90 |
| 4x upscale bandwidth | 91 |
| Bicubic filter bandwidth | 92 |
| 32bpp bandwidth | 93 |
| Triple buffer bandwidth | 94 |

## Signals Verified

### Input Signals

- `i_r`, `i_g`, `i_b` - Pixel data
- `i_hs`, `i_vs` - Sync signals
- `i_de` - Display enable
- `i_ce` - Clock enable
- `i_fl` - Field (interlaced)

### Output Signals

- `o_r`, `o_g`, `o_b` - Scaled pixel data
- `o_hs`, `o_vs` - Output sync
- `o_de` - Output display enable
- `o_vbl` - Vertical blank
- `o_brd` - Border indicator

### Avalon Bus

- `avl_address` - Memory address
- `avl_read`, `avl_write` - Bus operations
- `avl_readdata`, `avl_writedata` - Data buses
- `avl_burstcount` - Burst length
- `avl_waitrequest`, `avl_readdatavalid` - Flow control

### Configuration

- `mode` - Interpolation mode
- `format` - Pixel format
- `htotal`, `vtotal`, `hsstart`, `hsend`, `vsstart`, `vsend` - Timing
- `hmin`, `hmax`, `vmin`, `vmax` - Active region
- `poly_a`, `poly_dw`, `poly_wr` - Polyphase coefficients
- `pal1_*`, `pal2_*` - Palette interfaces
- `o_fb_*` - Framebuffer configuration

## Not Yet Covered

The following features have limited or no direct test coverage:

- `freeze` signal behavior
- `swblack` (software black) mode
- `iauto` (auto input detection) variations
- Specific `o_lltune` output verification
- Header mode (`HEADER` generic)
- Byteswap mode (`BYTESWAP` generic)
- Adaptive mode (`ADAPTIVE` generic)
- Downscale with nearest neighbor (`DOWNSCALE_NN` generic)
