# Banjiu — *Ikaruga* (Dreamcast) Static Recompilation Port for Original Xbox

Native static recompilation port of Sega Dreamcast *Ikaruga* (`T-38706M`, Japanese Retail `V1.002`) targeting **64 MB retail Original Xbox** (733 MHz Pentium III Coppermine + NV2A Direct3D 8 + MCPX APU).

[初代 Xbox 安装指南 / Original Xbox setup](https://github.com/liujiny/banjiu/releases/tag/R115)

The **R113 baseline** achieved **0 / 0 slow frames (`> 55 FPS` on all 12,000 non-disc-read measured frames across all 6 full-playthrough stress scenes in both `m0` and `m3` modes)** on real retail Xbox hardware while maintaining **100% bit-exact parity**.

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

## R115 · 初代 Xbox / Original Xbox

**首次安装 / First install** — [Banjiu-R115-Setup.zip](https://github.com/liujiny/banjiu/releases/download/R115/Banjiu-R115-Setup.zip)<br>
已含公开版 XBE、离线生成工具和中英文指南。需要自己转储的日版第三轨。<br>
Includes the XBE, offline preparation tools and bilingual instructions. Supply your own Japanese retail Track 3 dump.

**已有完整安装 / Upgrade** — [default.xbe](https://github.com/liujiny/banjiu/releases/download/R115/default.xbe)<br>
只替换可执行文件，保留原有数据和存档。<br>
Replace only the executable. Keep your game data and saves.

### 1. 准备 / Requirements

需要能运行自制 XBE 的初代 Xbox（64 MB 即可）、电脑、Python 3.10 或更新版本，以及自己转储的日版 Dreamcast《斑鸠》T-38706M V1.002。安装包不含原版游戏或存档。<br>
Use an Original Xbox capable of launching homebrew XBE files (64 MB is enough), a computer with Python 3.10 or newer, and your own dump of the Japanese Dreamcast game T-38706M V1.002. No game data or saves are included.

### 2. 在电脑上生成 / Prepare on your computer

解压整个安装包到可写目录。选择 GDI 镜像中的原始第三轨 BIN（1,185,760,800 字节，每扇区 2352 字节）。请勿选择 .gdi、.7z 或前两轨。<br>
Extract the entire setup ZIP into a writable folder. Select the raw Track 3 BIN from the GDI dump (1,185,760,800 bytes, 2352 bytes per sector). Do not select the .gdi, .7z or the first two tracks.

Windows：将第三轨 BIN 拖到 prepare_r115.cmd 上。也可在安装包目录打开终端运行下方命令，替换引号内的路径。<br>
Windows — Drag the Track 3 BIN onto prepare_r115.cmd or run this command in the extracted folder with your own file path.

```sh
py -3 prepare_r115.py "Ikaruga (Japan) (Track 3).bin"
```

Linux / macOS：在解压目录运行 / Run in the extracted folder

```sh
python3 prepare_r115.py "Ikaruga (Japan) (Track 3).bin"
```

工具会离线生成并校验三个文件。校验失败时请检查版本和镜像完整性。若已有 Banjiu 目录，请先移走或使用 --output Banjiu-new。<br>
The offline tool creates and verifies three files. If verification fails, check your dump and version. Move an existing Banjiu folder first or use --output Banjiu-new.

### 3. 复制和启动 / Copy and launch

只把生成的 Banjiu 文件夹复制到 Xbox 游戏目录，例如下方结构。用主菜单或文件管理器启动 default.xbe。<br>
Copy only the generated Banjiu folder to your Xbox games directory as shown below. Launch default.xbe from the dashboard or file manager.

```text
F:\Games\Banjiu\
    default.xbe
    data\1ST_READ.BIN
    data\ikaruga.gdp
```

不要把脚本或完整镜像传到 Xbox。存档由程序管理，通常位于 `E:\UDATA\54520001\`。从已有完整安装升级时，只替换 default.xbe，保留 data 和存档。<br>
Keep scripts and the disc image on your PC. The game manages saves, normally under `E:\UDATA\54520001\`. To upgrade a working installation, replace only default.xbe and keep your data and saves.

### 4. 操作 / Controls

十字键或左摇杆移动，A 射击，B 或 X 切换极性，Y 或 RT 释放追踪激光，Start 开始或暂停。<br>
Move with the D-pad or left stick. A fires, B or X switches polarity, Y or RT releases homing lasers, and Start starts or pauses play.

1P 手柄 Back + White 切换画面方向，Back + Black + LT + RT 保存并返回主菜单。<br>
On controller 1, Back + White cycles screen orientation. Back + Black + LT + RT flushes saves and returns to the dashboard.

### 5. 补充说明 / Additional notes

- 64 MB 主机默认 480p，128 MB 主机默认 720p。 / The default is 480p on 64 MB consoles and 720p on 128 MB consoles.
- LT 对应 Dreamcast 左扳机。竖屏时方向自动旋转。 / LT maps to the Dreamcast left trigger. Movement rotates automatically in TATE mode.
- 存档文件为 `vmu_a1.bin`，日志为 `banjiu.log` 和 `crash.log`。 / Saves use `vmu_a1.bin`. Diagnostic files are `banjiu.log` and `crash.log`.
- 手动安装时也可用 `data/track03.bin` 替代 GDP，仍需 `1ST_READ.BIN`。 / For manual installs, raw `data/track03.bin` can replace the GDP. You still need `1ST_READ.BIN`.
- 如果从仓库运行脚本，先把 R115 发布页的 `default.xbe` 放到 `tools/`。 / When running from this repository, put the R115 release `default.xbe` in `tools/` first.

## PC Reference Build (`banjiu_pc`)

| Keyboard / Gamepad | Game Action |
| :--- | :--- |
| **Arrow Keys** / **WASD** / **Gamepad D-Pad or Left Stick** | Move |
| **Z** / **J** / **Gamepad A** | Fire |
| **X** / **K** / **Gamepad B** | Switch Polarity |
| **C** / **L** | Release Homing Laser (`A + B + R`) |
| **Enter** / **Space** / **Gamepad Start** | Start / Pause |

Launch flags: `--bin <1ST_READ.BIN> --track3 <ikaruga.gdp|track03.bin> [--vmu <vmu_a1.bin>] [--720p] [--tate|--tate270] [--mute]`.

## Building from Source

### 5. 补充说明 / Additional notes

- 64 MB 主机默认 480p，128 MB 主机默认 720p。 / The default is 480p on 64 MB consoles and 720p on 128 MB consoles.
- LT 对应 Dreamcast 左扳机。竖屏时方向自动旋转。 / LT maps to the Dreamcast left trigger. Movement rotates automatically in TATE mode.
- 存档文件为 `vmu_a1.bin`，日志为 `banjiu.log` 和 `crash.log`。 / Saves use `vmu_a1.bin`. Diagnostic files are `banjiu.log` and `crash.log`.
- 手动安装时也可用 `data/track03.bin` 替代 GDP，仍需 `1ST_READ.BIN`。 / For manual installs, raw `data/track03.bin` can replace the GDP. You still need `1ST_READ.BIN`.
- 如果从仓库运行脚本，先把 R115 发布页的 `default.xbe` 放到 `tools/`。 / When running from this repository, put the R115 release `default.xbe` in `tools/` first.

## PC Reference Build (Linux / WSL2 — CMake + Ninja + SDL2 + OpenGL)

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
