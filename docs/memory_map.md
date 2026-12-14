# 《斑鸠》Dreamcast → 初代 Xbox 内存映射与 Phase 0 逆向基线

## 1. 镜像与二进制核验

* **源版本**：Dreamcast 日版零售镜像 `IKARUGA`（`T-38706M` / IP.BIN `T38706M` / `V1.002`）
* **光盘内容**：共 737 个文件，合计 `36,924,977` 字节（35.21 MiB），完整元数据见 [disc_manifest.json](file:///home/humor/src/banjiu/docs/disc_manifest.json)。
* **主可执行文件**：`1ST_READ.BIN`，`1,027,892` 字节，加载基址 `0x8C010000`，SHA-256 `b3c9a2b98a4893a9de9436618c4bdeea3edaa9d774714ff05f8f47942ed855de`。

## 2. Phase 0 三大关键架构结论

1. **动态代码 Overlay：确认不存在（0 个 Overlay）**
   * 除 `1ST_READ.BIN` 外，全光盘其余 100 个 `.BIN` 文件总计仅 `44,913` 字节，最大文件仅 `2,600` 字节（`MISC/FONT24.BIN`）。
   * 全部 `.BIN` 文件均符合 96 字节/项精灵布局表（`size = 8 + count * 96`）或 `SD/SFX_*.BIN` 音频槽位索引表，不含任何 SH-4 可执行代码。
   * 全部可执行逻辑均位于 `1ST_READ.BIN` 的静态代码段 `0x8C010000`–`0x8C0CA2F4`。

2. **音频驱动架构：100% 标准 SEGA Katana SD2 / Manatee（无 CRI ADX）**
   * 使用 `sd2 for DC Ver 2.50.18` + 根目录 `MANATEE.DRV`（36,960 B，`SDRV` 固件）。
   * 全部音频资产位于 `SD/`（30 个文件，总计 ~3.7 MiB）：
     * 常驻包：`SFX_DEFAULT.MLT` (1.49 MiB) + `SFX_DEFAULT.BIN`
     * 7 组关卡/选单包：`SFX_MDSEL`、`SFX_ST01`、`SFX_ST02`、`SFX_ST03`、`SFX_ST04`、`SFX_ST05`、`SFX_ST05B`，每组包含 `.MPB`（乐器采样库）、`.MSB`（MIDI 序列 BGM）、`.OSB`（One-Shot SE 音效）及 `.BIN` 索引。
   * 工程决策：Phase 1 阶段先对 AICA 邮箱状态与 ARM7 握手做最小存根保证零阻塞启动；Phase 2 起可直接集成轻量 ARM7DI + 64 声道 AICA 混音器运行原版 `MANATEE.DRV`（确保 100% 原版 MIDI/DSP 音色保真，避免手写重实现 Manatee 合成器的音色偏差），或在 Xbox 端配合 MCPX 硬件声道输出。

3. **图形提交架构：SEGA Ninja2 + Kamui2 + KAMUI-Darkness（Store Queue 直推）**
   * 库版本：`Ninja2 Ver 2.01.011`、`kamui2 Ver 16,5,3,2`、`kmdk Ver 1,5,1,2`、`Shinobi Ver 2.25`。
   * 代码区间 `0x8C010138`–`0x8C0347E0` 包含 1,023 条 `PREF @Rn`、88 条 `FTRV`、59 条 `FIPR` 与 15 条 `FSCA`，通过 Store Queue（`0xE0000000`）向 TA FIFO（`0x10000000`）高频提交图元。
   * Opaque Polygon 列表配置了 `Direct Transfer`（`-1`，直推 TA FIFO），其余列表经 Kamui2 顶点缓冲提交。

## 3. Dreamcast 16 MB 主存地址布局

| 地址区间 | 大小 | 用途说明 |
| --- | --- | --- |
| `0x8C000000`–`0x8C0000FF` | 256 B | DC BIOS 系统调用跳转向量表（`0xB0`/`0xB4`/`0xB8`/`0xBC`/`0xC0`/`0xE0`） |
| `0x8C00C000`–`0x8C00F000` | 12 KiB | 主线程堆栈（CRT0 用 `"SEGA"` 魔数预填，`R15` 初始值 `0x8C00F000`） |
| `0x8C010000`–`0x8C0CA2F4` | 744.7 KiB | `.text` 静态代码区（CFG 实证 576.6 KiB 代码 + 63.3 KiB 内联常量池，0 `TRAPA`，0 `ILLEGAL`） |
| `0x8C0CA2F4`–`0x8C10AF34` | 259.1 KiB | `.rodata` / `.data`（字符串表、模型/纹理路径表、链接器节区表） |
| `0x8C10AF34`–`0x8C124C40` | 103.3 KiB | 1 字节对齐 `.bss`（含 `pd_peripheral_array` `0x8C10EE80` 等） |
| `0x8C124C40`–`0x8C1EA4F8` | 790.2 KiB | 4 字节对齐 `.bss`（含游戏全局状态、gdFs/Maple 工作区、KMSYSTEMCONFIG） |
| `0x8C1EA4F8`–`0x8C1EA520` | 40 B | CRT0 `"SEGA"` 末尾哨兵 |
| `0x8C1EA520`–`0x8D000000` | ~14.08 MiB | `syMalloc` 动态堆（由 `sbInitSystem` 在 `0x8C05677C` 计算并传入 `syMallocInit`） |

## 4. 代码模块地址区间

| 模块 | 地址区间 | 识别依据 |
| --- | --- | --- |
| CRT0 (`syStartCw 2.08`) | `0x8C010000`–`0x8C010137` | 栈/CCR/BSS 初始化，跳至 `main()` `0x8C056A20` |
| Ninja2 (`2.01.011`) | `0x8C010138`–`0x8C0347DF` | `njInitSystem`/`njPushMatrix`/`njPopMatrix`/`njWaitVSync`/SQ 推流 |
| Kamui2 (`16,5,3,2`) | `0x8C0347E0`–`0x8C03C41F` | PVR2/TA 驱动、帧翻转 `0x8C037080`、VRAM DMA |
| KAMUI-Darkness (`1,5,1,2`) | `0x8C03C420`–`0x8C03DBFF` | 调色板 RAM `0xA05F9000`、底层寄存器封装 |
| Shinobi (`2.25`) + BIOS | `0x8C03DC00`–`0x8C04CFFF` | `gdFs*`、`pd*`、`sy*`、`bu*` 及 26 个 BIOS 向量包装器 |
| AICA Init / `gdCi` / `cvFs` | `0x8C04D000`–`0x8C04EBFF` | AICA 复位、`gdCi 1.03`、`cvFs 1.03`、`memcpy32`/`memcpy8` |
| SD2 / Manatee (`2.50.18`) | `0x8C04EC00`–`0x8C056747` | `MANATEE.DRV` 上传与 AICA 通信驱动 |
| App 启动框架 | `0x8C056748`–`0x8C056CFF` | `sbInitSystem`、`sound_init/exit`、`main()` 主循环 |
| 游戏主逻辑 + libc | `0x8C056D00`–`0x8C0CA2F4` | `game_init`、`game_main_frame`、13 路状态机、5 大关逻辑 |

## 5. 主循环与 HLE 拦截边界

`main()` (`0x8C056A20`) 的核心主循环位于 `0x8C056B9A`–`0x8C056BD4`，结构极其规整：

```c
do {
    pdExecPeripheralServer();         // 0x8C041EC8: Maple 手柄/VMU 轮询
    if (game_main_frame() != 0)       // 0x8C066B84: 逻辑更新 + Ninja2 渲染提交
        exit_flag = 1;
    njWaitVSync();                    // 0x8C011272 -> 0x8C037080: TA 帧提交与等待 VBlank
    if (pdCheckSoftReset() == 1)      // 0x8C04196A: 软复位检查
        exit_flag = 1;
} while (!exit_flag || !ready_flag);
```

完整符号定义见 [symbols.toml](file:///home/humor/src/banjiu/tools/sh4_lifter/symbols.toml)，HLE 钩子表见 [hle_hooks.toml](file:///home/humor/src/banjiu/tools/sh4_lifter/hle_hooks.toml)。
