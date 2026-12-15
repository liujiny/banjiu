# 《斑鸠》图形数据格式清单与 PVR2/TA 渲染分析（Phase 0）

本清单基于对《斑鸠》日版全光盘 **357 个 `.PVR`、93 个 `.PVM`（共 2,358 张 `PVRT` 纹理）、4 个 `.PVP` 调色板、159 个 `.NJ` 模型（984 个节点、926 个子模型）** 以及 `1ST_READ.BIN` 中 Ninja2/Kamui2 配置代码的穷举分析生成。

## 1. 全盘纹理格式清单（2,358 张实测统计）

### 1.1 像素格式（仅 3 种，全部与 NV2A 原生 16-bit 格式一一对应）

| 像素格式 | PVR 代码 | 数量 | NV2A / OpenGL 对应格式 |
| --- | --- | ---: | --- |
| `RGB565` | `0x01` | 2,003 | `D3DFMT_R5G6B5` / `GL_RGB565` |
| `ARGB1555` | `0x00` | 168 | `D3DFMT_A1R5G5B5` / `GL_RGB5_A1` |
| `ARGB4444` | `0x02` | 187 | `D3DFMT_A4R4G4B4` / `GL_RGBA4` |
| `YUV422` / `BUMP` | `0x03`/`0x04` | **0** | **无需实现** |

### 1.2 存储排布格式（仅 9 种 PVR 变体，归并 4 类解码器）

| 解码类别 | PVR Data Format | 代码 | 数量 | 典型尺寸示例 | 实现要点 |
| --- | --- | --- | ---: | --- | --- |
| **VQ 矢量量化** | `SMALL_VQ` | `0x10` | 1,109 | `32×32` (528 B) | 按尺寸使用缩减码本（`32×32` 为 32/64 项等），解码至 16-bit |
| | `VQ_MIPMAP` | `0x04` | 278 | `256×256` (23,904 B) | 2048 B 256 项码本 + Morton 索引（跳至最大级或生成 Mipmap） |
| | `VQ` | `0x03` | 219 | `256×256` (18,448 B) | 2048 B 码本 + 2×2 块 Morton 索引 |
| **Twiddled** | `RECTANGLE_TWIDDLED` | `0x0D` | 554 | `32×16` (1,040 B) | 非方图按最小边方块 Morton 交错排布 |
| | `SQUARE_TWIDDLED_MIPMAP_ALT` | `0x12` | 76 | `32×32` (2,736 B) | 方图 Morton 交错 + Mipmap 偏移 |
| | `SQUARE_TWIDDLED` | `0x01` | 61 | `512×512` (524,288 B) | 方图 Morton 交错（NV2A Swizzled 同为 Morton，可极速转换） |
| **Paletted** | `PAL4_TWIDDLED` | `0x05` | 55 | `256×128` (`FONT16.PVR`) | 4 bpp Morton 交错，查 PVR2 调色板 RAM (`0xA05F9000`) |
| | `PAL8_TWIDDLED` | `0x07` | 2 | `64×64` (`KUROM01.PVR`) | 8 bpp Morton 交错，查 PVR2 调色板 RAM |
| **Linear** | `RECTANGLE` | `0x09` | 4 | `256×128` (`MISC/ESP.PVR`) | 线性 16-bit 像素直拷 |

### 1.3 调色板（`.PVP`）

全盘仅 4 个调色板文件：`PAL_0.PVP`、`PAL_1.PVP`、`PAL_2.PVP`、`PAL_3.PVP`，全部为 **256 项 `ARGB4444`（`pix_fmt = 2`）**。

### 1.4 纹理尺寸分布

全盘纹理尺寸均在 `8×8` 至 `1024×512` / `512×1024` 之间，其中 `128×128`（111）、`64×64`（79）、`256×256`（54）、`32×32`（43）、`512×512`（33）占绝对主力，极度契合 OG Xbox 64 MB 内存中的 8.5–14.0 MB 纹理缓存池。

---

## 2. 3D 模型与图元/混合模式清单（全盘 159 个 `.NJ` 模型）

| 维度 | 实际使用类型 | 出现次数 | 说明 |
| --- | --- | ---: | --- |
| **顶点列表 (VLIST)** | `NJ_CV_VN` (Pos + Normal 3f) | 496 | 3D 场景、敌机、Boss 主力 |
| | `NJ_CV_D8` (Pos + Diffuse BGRA8888) | 237 | 顶点着色特效、光束、背景 |
| | `NJ_CV_VN_D8` (Pos + Normal + Diffuse) | 1 | 少量混合着色模型 |
| **图元列表 (PLIST)** | `NJ_CS_UVN` (Textured Strip, UV 0..255) | 2,896 | 几乎全部 3D 网格 |
| | `NJ_CS` (Non-Textured Strip) | 27 | 纯色面片/遮罩 |
| | `CB_CP` / `CB_DP` (Cache/Draw Poly List) | 16 对 | 骨架层级缓存绘制 |
| **Modifier Volume** | `MODIFIER_VOLUME_*` (`56..58`) | **0** | **全盘模型零使用 Modifier Volume** |
| **Strip 渲染标记** | `Opaque` | 2,488 | Pass 1 不透明列表 |
| | `IgnoreLight` | 1,433 | 自发光/忽略光照 |
| | `UseAlpha` | 435 | Pass 4 半透明列表 |
| | `DoubleSide` | 395 | 关闭背面剔除 |
| | `EnvMap` | 11 | 少量环境反射贴图 |
| **Alpha 混合模式** | `(SRC_ALPHA, INV_SRC_ALPHA)` | 842 | 标准半透明混合 |
| | `(SRC_ALPHA, ONE)` | 52 | 加法发光（激光、护盾、爆炸，满足交换律） |

---

## 3. Kamui2 / TA 列表与硬件配置（来自 `main()` `0x8C056A5C` & `njInitVertexBuffer` `0x8C010F28`）

* **显示模式**：`njInitSystem(0x80000038, 0, 1)` — `640×480` 60 Hz 逐行/隔行自动适配（支持游戏内原生 `HORIZONTAL 1/2` 与 `VERTICAL 1/2` 模式）。
* **5 类 TA List 配置**：
  * List 0 (`Opaque Polygon`)：`-1` → 开启 **Kamui2 Direct Transfer（`KM_CONFIGFLAG_ENABLE_DIRECT_TRANSFER`）**，通过 SH-4 Store Queue（`0xE0000000` + `PREF`）直推 TA FIFO（`0x10000000`）。
  * List 1 (`Opaque Modifier Volume`)：分配缓冲 `0x40000`（静态模型核查未实际提交 Modifier Volume，运行期采集阶段再做实测确认）。
  * List 2 (`Translucent Polygon`)：分配最大缓冲 `0x80000`（2 MiB 级，主力承载弹幕、光束、护盾与 2D 精灵）。
  * List 3 (`Translucent Modifier Volume`)：分配缓冲 `0x40000`。
  * List 4 (`Punch-Through Polygon`)：分配缓冲 `0x40000`。
* **背景清屏色**：`njSetBackColor(0xFF000000, 0xFF000000, 0xFF000000)`（纯黑背景）。

---

## 4. Phase 0 运行时实测采集结果（PC 无头启动 1,500 帧）

已使用自研跨平台运行时（`banjiu_headless`：完整 SH-4 核心 + SH-4 MMU UTLB Store Queue + Holly IRL/DMA + GD-ROM/Maple/AICA HLE + TA 解析器）完成 **1,500 帧 / 4.97 亿条指令** 无头运行验证：

* **运行稳定性**：`Halted=0`、`illegal=0`、`391` 次 GD-ROM 扇区读取、`1,327` 次 Maple DMA、`1,264` 次 `STARTRENDER`、`37,695` 个实测执行 PC、`1,299` 条实测间接跳转边（可由 `banjiu_headless --funcs-out / --ind-out` 导出为 `trace_funcs.json` 与 `trace_indirect.json`）。
* **实测 TA 数据包统计（共 171,067 包）**：
  * `EndOfList`: 6,325（每帧严格关闭 5 个 TA 列表：`1,265 × 5 = 6,325`）
  * `Poly`: 22,766、`Sprite`: 11,394、`Vertex`: 73,612、`UserTileClip`: 18,990
* **实测 TA 顶点类型与硬件注意事项**：
  * 已实测：`T0_NonTex_Packed` (3,795)、`T3_Tex_Packed_UV32` (8,845)、`T15_Sprite_NonTex` (11,394，含 Kamui2 列表头占位)、`T17_ModVol` (10,126，Kamui2 空列表占位)。
  * **关键硬件行为验证**：
    1. Kamui2 开启了 **SH-4 MMU UTLB**（`syMmu`）映射 Store Queue 虚地址（`0xE1xxxxxx → 0x10xxxxxx` TA FIFO，`0xE0B00000..0xE0F00000 → 0x0CB00000..0x0CF00000` 主存顶点缓冲）。
    2. PowerVR2 TA 必须对首个全局头的 `ListType` 进行**锁存（Latch）**直到收到 `EndOfList`，避免 Kamui2 尾随占位 Sprite（`0xA0800000`）覆盖当前列表类型。
    3. SH-4 小端序下 64-bit `FMOV`（`FPSCR.SZ=1`）为 `mem[addr+0] ↔ FR[even]`、`mem[addr+4] ↔ FR[even+1]`，修正后实测抓到 `FONT16.PVR` 完整屏幕坐标顶点流。
* **后续 Phase 2 补充**：接通 PC OpenGL 渲染窗口与手柄输入后，实机通关 Chapter 1–5 继续补全 3D 关卡与密集弹幕场景下的运行时 TA 统计（如 VQ 纹理、加法混合 `(SRC_ALPHA, ONE)` 与 Punch-Through）。
