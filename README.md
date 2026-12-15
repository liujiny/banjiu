# Banjiu — *Ikaruga* (Dreamcast) Static Recompilation Port for Original Xbox

Native static recompilation port of Sega Dreamcast *Ikaruga* (`T-38706M`, Japanese Retail `V1.002`) targeting **64 MB retail Original Xbox** (733 MHz Pentium III Coppermine + NV2A Direct3D 8 + MCPX APU).

This repository contains the complete source tree merged with the **R113 optimal build**, which achieved **0 / 0 slow frames (`> 55 FPS` on all 12,000 non-disc-read measured frames across all 6 full-playthrough stress scenes in both `m0` and `m3` modes)** on real retail Xbox hardware while maintaining **100% bit-exact parity**.

## Real Retail Xbox Verification (R113)

- **Bit-exact Strict Audit** ([`bench/r113/summary113.txt`](bench/r113/summary113.txt), [`bench/r113/strict113.txt`](bench/r113/strict113.txt)):
  - `AB 36/36` · `48/48 RGB references matched` · `audio hold False`
  - `R51 shared 36/36 (fixed PCM + geometry + insn 2/2)`
  - `R53 shared 36/36 (fixed PCM + geometry + insn 12/12)`
  - Clang-21 LTO + PGO (`2961 matched, 0 unmatched`), `Limit64MB = True`
- **Verified R113 XBE Digests**:
  - **Playable Retail Release (`default.xbe`)**: `7,426,048 B`, `SizeOfImage = 9.10 MiB`, `Limit64MB = True`, SHA-256: `c769daa78b951c87c7ce7aa8910de9bcabf0b0833950cde240c91509d48b6875`
  - **Benchmark Harness (`bnjfast113.xbe`)**: `SizeOfImage = 9.26 MiB`, `Limit64MB = True`, SHA-256: `d7bdc29b3ee815b38e66fbe3bbb95638ac907b0ab63c094b5fb13dc72de9c642`

| Scene | Mode | Measured Frames | Slow Frames (`>18.182 ms`) | Excess | Worst Frame (FPS) | Avg Guest | Avg Draw | Avg Audio |
| :--- | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: |
| `51861` (Ch.4) | `m0` / `m3` | 1000 / 1000 | **0 / 0** | `0 / 0` | `17.712 / 17.705 ms` (`56.46 / 56.48 FPS`) | `13.715 / 13.732` | `0.882 / 0.874` | `1.177 / 1.177` |
| `22915` (Ch.2) | `m0` / `m3` | 1000 / 1000 | **0 / 0** | `0 / 0` | `16.729 / 16.921 ms` (`59.78 / 59.10 FPS`) | `12.885 / 12.869` | `0.923 / 0.917` | `0.862 / 0.859` |
| `45807` (Ch.3) | `m0` / `m3` | 1000 / 1000 | **0 / 0** | `0 / 0` | `17.964 / 17.901 ms` (`55.67 / 55.86 FPS`) | `7.717 / 7.713` | `0.359 / 0.357` | `0.844 / 0.835` |
| `71789` (Ch.5) | `m0` / `m3` | 1000 / 1000 | **0 / 0** | `0 / 0` | `17.540 / 17.537 ms` (`57.01 / 57.02 FPS`) | `11.810 / 11.815` | `0.370 / 0.371` | `0.888 / 0.886` |
| `55980` (Ch.4 Boss) | `m0` / `m3` | 1000 / 1000 | **0 / 0** | `0 / 0` | `18.039 / 18.165 ms` (`55.44 / 55.05 FPS`) | `11.273 / 11.253` | `0.690 / 0.695` | `1.091 / 1.097` |
| `89981` (Ch.5 End) | `m0` / `m3` | 1000 / 1000 | **0 / 0** | `0 / 0` | `16.740 / 16.728 ms` (`59.74 / 59.78 FPS`) | `4.085 / 4.095` | `0.137 / 0.135` | `0.703 / 0.702` |
| **Total (All 6)** | **`m0` / `m3`** | **6000 / 6000** | **0 / 0** | **`0.00 / 0.00 ms`** | **`18.039 / 18.165 ms` (`55.44 / 55.05 FPS`)** | **`10.247 / 10.246`** | **`0.560 / 0.558`** | **`0.928 / 0.926`** |

## Original Xbox Deployment Guide (`default.xbe`)

No commercial game assets are included in this repository. Supply your own legally dumped Japanese retail Dreamcast *Ikaruga* (`T-38706M`, `V1.002`) GDI image.

### 1. Prepare Game Data

1. Extract `1ST_READ.BIN` from Track 3 (expected size `1,027,892 B`, SHA-256 `b3c9a2b98a4893a9de9436618c4bdeea3edaa9d774714ff05f8f47942ed855de`).
2. Pack Track 3 (~1.18 GB raw) into a compact ~36 MiB `GDP1` sparse-sector container (recommended for Xbox HDD & async GD-ROM prefetch):
   ```bash
   python3 tools/pack_gdrom.py "Ikaruga (Japan) (Track 3).bin" ikaruga.gdp
   ```

### 2. Copy to Xbox HDD

Place `default.xbe` and the `data/` folder in your Xbox game directory (e.g. `F:\Games\Banjiu\` — on Xbox, `D:\` maps to the folder containing `default.xbe`):

```text
F:\Games\Banjiu\
├── default.xbe
└── data\
    ├── 1ST_READ.BIN
    └── ikaruga.gdp        # or raw track03.bin
```

- **Resolution**: Automatically selects **480p** on 64 MB retail consoles (preserving RAM headroom) and **720p** on 128 MB modded consoles.
- **VMU Saves & Logs**: Automatically stored in Xbox Title Save directory `E:\UDATA\54520001\` (`U:\`, fallback `T:\`):
  - `vmu_a1.bin` — 128 KiB Dreamcast VMU image with FATX atomic flush (`.tmp` + `.bak` recovery).
  - `banjiu.log` / `crash.log` — Runtime diagnostics and crash dump (rotated to `*_prev.log`).

## Controls

### Original Xbox Controller (Port 1 & Port 2)

| Xbox Input | Game Action / Function |
| :--- | :--- |
| **D-Pad** / **Left Stick** | Move (8-way mapping with 28% radial deadzone; auto-rotates in TATE mode) |
| **A** | Fire |
| **B** / **X** | Switch Polarity |
| **Y** / **Right Trigger (RT)** | Release Homing Laser (`A + B + R`) |
| **Left Trigger (LT)** | Dreamcast L-Trigger |
| **Start** | Start / Pause |
| **Back + White** *(Port 1)* | Cycle Screen Orientation (`YOKO` → `TATE 90°` → `TATE 270°`) |
| **Back + Black + LT + RT** *(Port 1)* | In-Game Reset (IGR) — flush saves/logs and return to Dashboard |

### PC Reference Build (`banjiu_pc`)

| Keyboard / Gamepad | Game Action |
| :--- | :--- |
| **Arrow Keys** / **WASD** / **Gamepad D-Pad or Left Stick** | Move |
| **Z** / **J** / **Gamepad A** | Fire |
| **X** / **K** / **Gamepad B** | Switch Polarity |
| **C** / **L** | Release Homing Laser (`A + B + R`) |
| **Enter** / **Space** / **Gamepad Start** | Start / Pause |

Launch flags: `--bin <1ST_READ.BIN> --track3 <ikaruga.gdp|track03.bin> [--vmu <vmu_a1.bin>] [--720p] [--tate|--tate270] [--mute]`.

## Building from Source

### PC Reference Build (Linux / WSL2 — CMake + Ninja + SDL2 + OpenGL)

```bash
cmake -S build -B build_pc -G Ninja
cmake --build build_pc -j
```

Produces `build_pc/banjiu_pc`, `banjiu_recomp`, `banjiu_verify`, and `banjiu_headless`.

### Original Xbox Build (XDK 5849.17 + Clang-21)

```bash
python3 build/build_xdk.py \
  --xdk /path/to/XDK \
  --out build_xbox \
  --aica-clang clang++-21 \
  --guest-clang clang++-21 \
  --ta-clang clang++-21 \
  --ltcg
```

- Set `--xbepatch /path/to/xbepatch.exe` (or `BANJIU_XBEPATCH`) to apply retail XBE signing if required by your BIOS.
- `BANJIU_XDK` and `BANJIU_OUT` environment variables can be used in place of `--xdk` / `--out`.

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
- `docs/` — Dreamcast memory map, disc manifest, and PVR2/TA rendering notes.
- `bench/r113/` — R113 benchmark harness, build/verification scripts, and strict real-Xbox audit logs.
