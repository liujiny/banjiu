# Banjiu — *Ikaruga* (Dreamcast) Static Recompilation Port for Original Xbox

Native static recompilation port of Sega Dreamcast *Ikaruga* (`T-38706M`) targeting **64 MB retail Original Xbox** (733 MHz Pentium III Coppermine + NV2A Direct3D 8 + MCPX APU).

This repository contains the complete source tree merged with the **R113 optimal build**, which achieved **0 / 0 slow frames (`> 55 FPS` on all 12,000 non-disc-read measured frames across all 6 full-playthrough stress scenes in both `m0` and `m3` modes)** on real retail Xbox hardware while maintaining **100% bit-exact parity**.

## Real Retail Xbox Verification (R113)

- **Bit-exact Strict Audit** ([`bench/r113/summary113.txt`](bench/r113/summary113.txt), [`bench/r113/strict113.txt`](bench/r113/strict113.txt)):
  - `AB 36/36` · `48/48 RGB references matched` · `audio hold False`
  - `R51 shared 36/36 (fixed PCM + geometry + insn 2/2)`
  - `R53 shared 36/36 (fixed PCM + geometry + insn 12/12)`
  - Clang-21 LTO + PGO (`2961 matched, 0 unmatched`), `SizeOfImage = 9.26 MiB`, `Limit64MB = True`
  - Verified XBE SHA256: `d7bdc29b3ee815b38e66fbe3bbb95638ac907b0ab63c094b5fb13dc72de9c642`

| Scene | Mode | Measured Frames | Slow Frames (`>18.182 ms`) | Excess | Worst Frame (FPS) | Avg Guest | Avg Draw | Avg Audio |
| :--- | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: |
| `51861` (Ch.4) | `m0` / `m3` | 1000 / 1000 | **0 / 0** | `0 / 0` | `17.712 / 17.705 ms` (`56.46 / 56.48 FPS`) | `13.715 / 13.732` | `0.882 / 0.874` | `1.177 / 1.177` |
| `22915` (Ch.2) | `m0` / `m3` | 1000 / 1000 | **0 / 0** | `0 / 0` | `16.729 / 16.921 ms` (`59.78 / 59.10 FPS`) | `12.885 / 12.869` | `0.923 / 0.917` | `0.862 / 0.859` |
| `45807` (Ch.3) | `m0` / `m3` | 1000 / 1000 | **0 / 0** | `0 / 0` | `17.964 / 17.901 ms` (`55.67 / 55.86 FPS`) | `7.717 / 7.713` | `0.359 / 0.357` | `0.844 / 0.835` |
| `71789` (Ch.5) | `m0` / `m3` | 1000 / 1000 | **0 / 0** | `0 / 0` | `17.540 / 17.537 ms` (`57.01 / 57.02 FPS`) | `11.810 / 11.815` | `0.370 / 0.371` | `0.888 / 0.886` |
| `55980` (Ch.4 Boss) | `m0` / `m3` | 1000 / 1000 | **0 / 0** | `0 / 0` | `18.039 / 18.165 ms` (`55.44 / 55.05 FPS`) | `11.273 / 11.253` | `0.690 / 0.695` | `1.091 / 1.097` |
| `89981` (Ch.5 End) | `m0` / `m3` | 1000 / 1000 | **0 / 0** | `0 / 0` | `16.740 / 16.728 ms` (`59.74 / 59.78 FPS`) | `4.085 / 4.095` | `0.137 / 0.135` | `0.703 / 0.702` |
| **Total (All 6)** | **`m0` / `m3`** | **6000 / 6000** | **0 / 0** | **`0.00 / 0.00 ms`** | **`18.039 / 18.165 ms` (`55.44 / 55.05 FPS`)** | **`10.247 / 10.246`** | **`0.560 / 0.558`** | **`0.928 / 0.926`** |

## Key Optimizations (R113)

- **SH-4 Static Recompilation & PGO (`runtime/sh4_recomp.c`, `generated/funcs_*.c`)**: Pure-integer & control-flow fast paths with zero floating-point semantic drift, hot/cold section partitioning (`.text$a/.text$b/.text$c/.text$z`), and Clang-21 0-unmatched PGO.
- **AICA Audio Engine (`runtime/aica_audio.c`)**:
  - Compact hand-written local-register ARM7 superblocks for Sega sound driver hot loops, Voice Allocator, and Note-On bursts, with cold Note-On & interpreter paths isolated into `.text$zz` (explicit `case` dispatch, zero L2 cache pollution on normal frames).
  - Pure-integer mixer accelerations: `mix_c[128]` mono-center accumulator (halving mix memory traffic across 45.5% of active voices), direct-store ADPCM decoding, unsigned-remainder resonant LPF (`adpcm_feg`) with integral-pitch fast path.
- **PVR2 Tile Accelerator (`runtime/pvr2_ta.c`)**:
  - 16-byte aligned 1-uop SSE1 `movaps` writes to NV2A Write-Combined vertex buffers with register-carried sliding-window strip assembly (eliminating 5-uop `movups` and redundant vertex reloads).
  - Single-pass fused translucent `sum_w` accumulation, `noinline` zero-spill `emit_packed_fog_strip` (removing serializing `stmxcsr` and `iw` stack forwarding stalls), SSE1 vertex position vectorization, and a 128-byte branchless polygon header LUT.
- **Pentium III 128 KB L2 Cache Coloring Lock (`platform/xbox/aica_spacer.S`)**:
  - Locks `_sh4_recomp_run` (`0x006634B0`), `_aica_audio_generate_samples` (`0x007E0CB0`), `.text$z` start (`0x007EF950`), `D3D8` (`mod 32K = 0x7250`), and `_g_dc_bus` (`mod 32K = 0x6930`) to optimal 32 KB L2-way set alignment.

## Directory Layout

- `runtime/` — SH-4 recompiler runtime, memory bus, PVR2 TA/texture decoder, AICA audio + ARM7 engine, HLE BIOS/Maple.
- `generated/` — Static recompiled SH-4 C translation units (`funcs_hot_00..09.c`, `funcs_cold_00..05.c`, `jump_table.c`, `recomp_funcs.h`).
- `platform/xbox/` — Original Xbox D3D8 video, DirectSound audio, XInput, GD-ROM prefetch, VC71 compat headers, `aica_spacer.S`.
- `platform/pc/` — PC OpenGL/headless reference runner and verification harness.
- `tools/` — SH-4 & AICA lifters, binary analysis, GD-ROM/XISO packaging scripts.
- `build/` — CMake & XDK build scripts.
- `bench/r113/` — R113 benchmark harness, build/verification scripts, and strict real-Xbox audit logs.
