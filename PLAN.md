# 《斑鸠（Ikaruga）》初代 Xbox 静态重编译原生移植工程方案

## 1. 项目定位与硬性约束

### 1.1 目标选型

* **源版本**：Dreamcast 零售版（JP `T-38706M` 优先，GDI 原始镜像）。[GameFAQs 发行资料](https://gamefaqs.gamespot.com/dreamcast/561887-ikaruga/data)
* **原因**：CPU 为 200 MHz SH-4（**小端序**，与 x86 零字节序转换成本）；原始硬件内存仅 **26 MB**（16 MB 主存 + 8 MB 显存 + 2 MB 音频 RAM），可在 64 MB 零售机内完整映射并留出高清帧缓冲与纹理缓存空间。
* **排除项**：NAOMI 街机版（56 MB 原始内存，64 MB 零售机过紧且多出 JVS/DIMM 协议）；GameCube 版（PowerPC 大端序 + Flipper TEV 管线映射成本高）。


* **运行目标**：
* **最低硬件**：未改内存的 **64 MB 零售版初代 Xbox**（733 MHz Pentium III Coppermine-128、NV2A 233 MHz GPU、MCPX APU）。
* **增强适配**：自动检测 128 MB 改装机（扩大纹理缓存与预读池，但 64 MB 必须全程不 OOM）。


* **核心指标**：
* 全程 **60.0 FPS 锁定**（每帧严格 ≤ 16.67 ms，无掉帧、无音频撕裂）。
* 支持 **480p（640×480）** 与 **720p（1280×720）** 原生渲染输出。
* 原生支持 **YOKO（横屏）** 与 **TATE（90° / 270° 竖屏旋转）**，含可开关的左右边框与画面比例微调。
* 完整保留 5 大关主线、Boss Rush、双人同屏、成绩存档（写入 `E:\UDATA\`）。
* **合规原则**：仓库仅包含重编译工具链、运行时桥接代码与补丁脚本，**不含任何游戏二进制或版权资源**，由用户自行提供正版 DC 镜像提取资源。



### 1.2 工具链选型对比

| 方案 | 编译器 / 图形后端 | 优势 | 劣势 | 定位建议 |
| --- | --- | --- | --- | --- |
| **方案 A：nxdk（推荐主线）** | LLVM/Clang（现代 C11/C++17）+ `pbkit`（NV2A 底层） | 现代优化器对静态重编译代码优化极强，原生支持 `-msse`、`LTO`、冷热分区（`-Os`/`-O2`），可直接精准控制 NV2A 显存与推流缓冲，社区活跃 | 无现成 D3D8 封装，需手写 NV2A 渲染状态与音频推流封装 | **长期最优**，对 P3 128 KB L2 缓存友好 |
| **方案 B：Legacy XDK 5849.17** | VC7.1（cl 13.10）+ Direct3D 8 + DirectSound 8 | D3D8 / DirectSound8 / XInput API 现成，上手快，调试图形状态机和 Stencil/Alpha 混合最省时间 | 编译器较老（C89/老式 C++），大型重编译文件优化与 SSE1 代码生成不如 Clang | **快速原型验证首选**，可用同一套 C89 风格重编译核心双端编译 |

> **工程策略**：重编译生成的 C 代码严格遵循 **C99 子集（兼容 VC7.1 与 Clang）**，先在 **PC（Windows/Linux）** 上跑通全流程，再接入 Xbox 后端；渲染层与平台层通过统一 HAL 接口隔离，允许先用 XDK D3D8 快速出首版可玩 XBE，或直接基于 `nxdk + pbkit` 一步到位。

---

## 2. 系统分层架构

系统划分为五层，确保 **85% 以上代码在 PC 与 OG Xbox 之间完全共享**：

1. **游戏逻辑层（Recompiled Game Core）**
* 由 `1ST_READ.BIN` 经 SH-4 静态提升器（Lifter）生成的纯 C 代码函数集。
* 仅操作统一结构体 `SH4Context`（通用寄存器、浮点双组寄存器、SR/FPSCR/GBR/PR/MACH/MACL）与全局客户机内存基址。


2. **SH-4 运行时与总线层（SH-4 Runtime & Bus）**
* 固定 16 MB 主存平坦映射、MMIO 寄存器分发（Holly / PVR2 / G1 / G2 / Maple）、Store Queue 写拦截、VBlank/TA 完成中断回调、间接跳转分发器（Indirect Call Dispatcher）。


3. **高阶模拟层（HLE Subsystems）**
* 拦截 DC BIOS 系统调用（`0x8C0000B0`–`0x8C0000E0`）及可识别的 Katana/Shinobi SDK 函数：
* **GD-ROM / 文件系统 HLE**：直接重定向到硬盘目录（`D:\data\`），零光驱寻道延迟。
* **Maple 输入/VMU HLE**：手柄轮询与存档读写直接映射至宿主机手柄与本地文件。
* **音频 HLE**：拦截音轨流与音效触发（如 CRI ADX / AICA 邮箱命令），跳过 ARM7 模拟，直通硬件混音。




4. **图形桥接层（PVR2/TA → GPU Bridge）**
* 解析通过 Store Queue 送入 Tile Accelerator（`0x10000000`）的 Polygon/Sprite/Modifier 顶点包。
* 维护 VRAM 纹理哈希缓存（VQ / Twiddled 解码 → Swizzled / DXT 转换）。
* 按 Opaque → Punch-Through → Modifier Volume → Translucent（深度排序）管线提交渲染。


5. **平台抽象层（PAL）**
* **PC 调试端**：SDL2 + OpenGL 3.3 / D3D11 + 实时调试面板（帧捕获、TA 列表查看、寄存器断点）。
* **OG Xbox 实机端**：XDK（D3D8 + DSound8）或 nxdk（pbkit + XAudio/AC97）。



---

## 3. 64 MB 零售机内存预算账本

初代 Xbox 64 MB 统一内存扣除内核占用后，可用空间约为 **58–60 MB**。必须采用静态预分配 + 固定池（Arena / Slab）策略，禁止在游戏主循环中频繁 `malloc/free` 造成内存碎片。

| 内存分区 | 480p 模式预算 | 720p 模式预算 | 技术说明与硬性上限 |
| --- | --- | --- | --- |
| **内核与 XBE 基础开销** | 4.0 MB | 4.0 MB | Xbox 内核、驱动、基础堆栈 |
| **客户机主存（DC Main RAM）** | **16.0 MB** | **16.0 MB** | 连续对齐分配，对应 `0x8C000000`–`0x8CFFFFFF` |
| **客户机显存镜像（DC VRAM）** | **8.0 MB** | **8.0 MB** | 对应 `0xA5000000`，供游戏读写及纹理源哈希校验 |
| **重编译代码段（`.text` + 跳转表）** | 8.0 MB | 8.0 MB | 冷路径 `-Os` 控体积，严格控制在 10 MB 以内 |
| **TA 顶点与命令缓冲区** | 3.0 MB | 3.0 MB | 双缓冲接收单帧解析后的顶点数万级图元与排序索引 |
| **帧缓冲 + Z/Stencil（双缓冲）** | **2.4 MB** | **10.5 MB** | 480p：`640×480×4×2`（或 16-bit 更省）+ 24-bit Z/8-bit Stencil；720p：`1280×720×4×2` + `1280×720×4`（约 10.5 MB） |
| **NV2A 纹理缓存池（LRU）** | **14.0 MB** | **8.5 MB** | 存放转换后的 Swizzled / DXT 纹理，超上限按帧号 LRU 淘汰；128 MB 改机自动扩至 32 MB |
| **音频流与音效缓存** | 2.5 MB | 2.5 MB | ADX 双缓冲解码 + 驻留 PCM/ADPCM 音效（替代 2 MB AICA RAM） |
| **系统安全余量** | **6.1 MB** | **3.5 MB** | 应对瞬时峰值与驱动内部缓冲 |
| **总计** | **64.0 MB** | **64.0 MB** | **64 MB 零售机可同时跑通 480p 与 720p** |

> **720p 内存兜底策略**：若 720p 下全关卡纹理峰值超过 8.5 MB 导致换入频繁，优先将不透明 3D 场景大贴图转码为 **DXT1（4 bpp，体积直接砍至 1/4）**，UI 与高对比度弹幕贴图保持 **ARGB4444 / ARGB1555（16 bpp）** 不失真。

---

## 4. 逆向分析与 SH-4 静态重编译管线

### 4.1 阶段 A：二进制提取与静态分析

1. **提取核心镜像**：从正版 GDI 镜像（Track 03）提取未加扰的 `1ST_READ.BIN` 与全部资源文件（若输入为自引导 CDI 镜像，需先检测并执行标准 Dreamcast descramble）。
2. **Ghidra 自动分析**：
* 处理器：`SuperH:LE:32:SH4`，加载基址 `0x8C010000`。
* 导入 **Katana / Shinobi SDK** 与 **CRI ADX** 函数签名库（FIDB），区分出游戏业务代码、官方 SDK 库函数与标准 C 运行时（`memcpy`/`memset`/`sin`/`cos` 等——这些直接替换成宿主机原生内联函数，能大幅缩小 `.text` 体积并提速）。


3. **动态覆盖率采集（Trace-Guided Discovery）**：
* 在改造后的 **Flycast** 模拟器中挂钩执行追踪器（Execution Tracer），完整通关 1–5 关、Boss Rush、双人模式、演示动画与全部菜单。
* 导出两份关键数据：
* `discovered_functions.json`：所有实际到达过的函数入口与基本块边界。
* `indirect_targets.json`：所有 `JMP @Rn`、`JSR @Rn`、`BRAF` 的实测跳转目标地址（彻底消除静态分析漏掉虚函数表和状态机跳转表的隐患）。





### 4.2 阶段 B：SH-4 → C 静态提升器（Lifter）设计要点

#### 1. 内存访问快速路径

利用 DC 主存连续特性，将绝大多数常规访存折叠为单条基址偏移指令：

```c
extern uint8_t* g_dc_ram;   // 16 MB 对齐主存
extern uint8_t* g_dc_vram;  // 8 MB 显存镜像

static inline uint32_t mem_read32_fast(uint32_t addr) {
    uint32_t phys = addr & 0x1FFFFFFF;
    if ((phys & 0x1C000000) == 0x0C000000) {
        return *(const uint32_t*)(g_dc_ram + (phys & 0x00FFFFFF));
    }
    return mmio_read32(phys); // 冷路径：VRAM / AICA / Holly 寄存器
}

```

* **进阶优化**：静态分析确认指针只指向主存栈（`R15`）或静态数据区（`.data`/`.bss`）时，直接省略分支检查，生成裸 `*(T*)(g_dc_ram + offset)`。

#### 2. SH-4 特有指令处理

* **延迟槽（Delay Slot）**：对 `BT/S`、`BF/S`、`BRA`、`BSR`、`JSR`、`JMP`、`RTS` 等带延迟槽的指令，先求值跳转条件/目标地址存入临时变量，再发射延迟槽指令的 C 语句，最后执行 `goto` 或函数调用。
* **PC 相对常量池**：`MOV.L @(disp,PC), Rn` 与 `MOV.W @(disp,PC), Rn` 在提升阶段直接从只读镜像解析出立即数常量（仅当目标位于可写区时保留动态读），显著减少内存读取次数。
* **FPU 双组寄存器与模式切换**：
* `SH4Context` 中保留 `float fr[16]` 与 `float xf[16]`，或用 `float fbank[2][16]` + `uint32_t bank_idx` 实现零拷贝 `FRCHG`（切换 `bank_idx ^= 1`）。
* 根据 `FPSCR.PR`（单/双精度）与 `FPSCR.SZ`（32/64 位传输）在函数入口做静态状态传播；对绝大多数纯单精度函数生成直接浮点运算，仅在状态不确定时按运行期标志分发。


* **向量指令映射到 Pentium III SSE1**：
* 《斑鸠》3D 变换与弹幕坐标计算重度依赖 SH-4 的 `FIPR`（4D 点积）和 `FTRV`（4×4 矩阵乘 4D 向量）。
* 将 `xf[0..15]` 与 `fr[0..15]` 16 字节对齐，直接用 SSE1 内联汇编 / `_mm_*` 替换：



```c
// SH-4 FTRV XMTRX, FVn -> Pentium III SSE1 (4 cycles 级吞吐)
static inline void sh4_ftrv_sse1(const float* __restrict xm, float* __restrict fv) {
    __m128 c0 = _mm_load_ps(xm + 0);
    __m128 c1 = _mm_load_ps(xm + 4);
    __m128 c2 = _mm_load_ps(xm + 8);
    __m128 c3 = _mm_load_ps(xm + 12);

    __m128 x = _mm_set1_ps(fv[0]);
    __m128 y = _mm_set1_ps(fv[1]);
    __m128 z = _mm_set1_ps(fv[2]);
    __m128 w = _mm_set1_ps(fv[3]);

    __m128 res = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(c0, x), _mm_mul_ps(c1, y)),
        _mm_add_ps(_mm_mul_ps(c2, z), _mm_mul_ps(c3, w))
    );
    _mm_store_ps(fv, res);
}

```

#### 3. Store Queue（SQ0 / SQ1）拦截

Dreamcast 游戏提交 3D 顶点的主要通道是向 `0xE0000000`–`0xE3FFFFFF` 写入 32 字节数据块后执行 `PREF @Rn`：

* 在 `SH4Context` 中保留两个 32 字节对齐缓冲区 `uint32_t sq[2][8]` 及寄存器 `qacr0`/`qacr1`。
* 对 `0xE0000000` 区间写操作直接落入 `sq[(addr >> 5) & 1][(addr >> 2) & 7]`。
* 遇到 `PREF @Rn` 且地址落在 `0xE0000000` 区间时，根据 `QACR` 计算目标地址：
* 指向 `0x10000000`（TA FIFO）→ 直接调用 `ta_submit_packet(sq_ptr)`。
* 指向 `0x04000000`/`0x05000000`（VRAM 直写）→ 直接拷贝到 `g_dc_vram` 并标记脏页，触发纹理缓存失效。



#### 4. Pentium III 128 KB L2 缓存防膨胀策略

初代 Xbox 的 P3 只有 **16 KB L1I + 128 KB L2**，重编译代码若膨胀过大会导致 I-Cache 抖动：

* 按调用频度将重编译生成的 `.c` 文件拆为 **热模块（主循环、弹幕更新、碰撞、渲染提交）** 与 **冷模块（初始化、菜单、过场、错误处理）**。
* 冷模块编译选项：`-Os -fomit-frame-pointer`；热模块编译选项：`-O2 -msse -mfpmath=sse -march=pentium3`。
* 禁止无条件内联大函数；公共的间接跳转分发器 `sh4_dispatch_indirect(uint32_t pc)` 使用扁平哈希表或分段数组查表（`O(1)` 跳转）。

---

## 5. 图形子系统：PowerVR2 (TA) → NV2A 专用桥接

这是整个项目最核心、工作量最大的模块。原则是**只实现《斑鸠》实际用到的 TA 特性，不做全兼容通用 DC GPU 模拟器**。

### 5.1 TA 数据包解析器

拦截 `ta_submit_packet(const uint32_t pkt[8])` 后，按首字 `PCW`（ParaControl Word）分类状态机：

* **List Type（5 类列表）**：
* `0`：Opaque（不透明多边形）
* `1`：Opaque Modifier Volume（不透明阴影/光效修饰体）
* `2`：Translucent（半透明多边形——《斑鸠》弹幕、护盾、光束主力）
* `3`：Translucent Modifier Volume
* `4`：Punch-Through（镂空 Alpha Test 多边形）


* **顶点解码**：识别并展开《斑鸠》实际使用的顶点格式（通常集中在 Packed/Floating Color、16-bit/32-bit UV、Non-Textured/Textured Strip 这几种），统一转换为面向 NV2A 的紧凑宿主机顶点格式（约 32–36 字节/顶点，含 `x, y, z, rhw, diffuse, specular, u, v`），同时将 DC 的 `1/W` 深度值线性化/归一化映射到 NV2A 的 24-bit 浮点/定点 Z-Buffer。
* 收到 `End of List` 与 `STARTRENDER`（`0xA05F8014` 写触发）后，一次性执行本帧 NV2A 渲染提交，并在垂直同步后触发 `PVR_RENDER_DONE` 与 `VBLANK_IN` 中断信号。

### 5.2 半透明排序与 OIT 近似方案

PowerVR2 在像素级自动对半透明多边形排序，NV2A 无硬件 OIT。针对《斑鸠》场景采取**双策略融合**：

1. **渲染顺序严格分层**：
* Pass 1：**Opaque**（Z-Test ON, Z-Write ON, Alpha Blend OFF）
* Pass 2：**Punch-Through**（Alpha Test ≥ 阈值, Z-Test ON, Z-Write ON）
* Pass 3：**Modifier Volumes**（若《斑鸠》某关探照灯/阴影使用：写入 8-bit Stencil Buffer，用两遍 Front/Back 面加减模板计数，再对受影响区域叠加调色/阴影参数）
* Pass 4：**Translucent**（Z-Test ON, Z-Write OFF, 按原始 Src/Dst 混合模式渲染）


2. **半透明图元快速深度排序**：
* 将 Translucent 列表按 **Triangle Strip / Sprite 批次** 计算代表深度（平均或最大 `1/W`），使用 **16-bit 基数排序（Radix Sort，耗时小于 0.3 ms）** 按由远及近重排；同深度保持提交顺序（保留游戏原本的 2D HUD 与弹幕层次）。
* 对于加法混合（`SRC_ALPHA + ONE`，如激光、吸收特效、爆炸光晕），满足交换律，允许按纹理与状态合并批次以减少 Draw Call。



### 5.3 纹理转换与缓存管理

* **VRAM 脏追踪**：将 8 MB `g_dc_vram` 划分为 4 KB 页（共 2048 页）。DMA 或 Store Queue 写入 VRAM 时将对应页标记为 Dirty，并递增版本号。
* **延迟解码 + 哈希缓存**：
* 仅在 TA 顶点引用某个 `TCW`（Texture Control Word）时，以 `(tex_addr, width, height, pixel_format, twiddled, vq, pal_id)` 为键查询纹理缓存。
* 若未命中或所在页版本号变更，执行实时解码：
* **Twiddled（Morton 交错）**：使用预计算 256 项查找表快速解交错，或直接按 NV2A Swizzled 规则（同为 Morton 排布！）做零开销/极低开销映射。
* **VQ（矢量量化 2×2 Codebook）**：按 2048 字节码本表解包为 ARGB1555/RGB565/ARGB4444，再按需转成 NV2A Swizzled 表面。
* **Paletted（PAL4/PAL8）**：结合 PVR2 调色板 RAM（`0xA05F9000`）展开为 16-bit 纹理（检测调色板变更自动失效）。




* **像素格式直通**：NV2A 原生支持 `A1R5G5B5`、`R5G6B5`、`A4R4G4B4`，与 Dreamcast 像素格式一一对应，**无需扩成 32-bit ARGB8888**，直接省下 50% 显存与带宽。

### 5.4 高清化与 TATE 竖屏支持

* **分辨率缩放**：TA 输出的屏幕空间坐标原本基于 `640×480`。在顶点上传阶段乘以目标视口矩阵：
* 480p YOKO：1:1 原生输出。
* 720p YOKO：等比缩放至 `960×720` 居中，两侧渲染黑边或自定义边框贴图。
* 480p / 720p TATE：将视口投影矩阵旋转 90° 或 270°，充分利用纵屏像素，且同步将方向键/摇杆输入自动旋转对应角度。



---

## 6. 音频、输入与文件 I/O（纯 HLE 路线）

### 6.1 音频系统（跳过 ARM7 模拟）

* **Phase 0 摸底确认**：先在 Ghidra 中确认《斑鸠》DC 版的音频驱动架构（通常为 Katana SndDrv / CRI ADX 流播 BGM + AICA 通道触发 SE）。
* **BGM 音乐流**：拦截流播放函数，直接读取硬盘上的原版音轨文件（如 ADX / PCM），在宿主机软解码 ADX（算法极简，单核 P3 占用低于 1% CPU）并送入 **MCPX APU / DirectSound8** 环形缓冲。
* **SE 音效**：拦截音效 ID 触发与音量/声像（Pan）控制接口，提前将关卡音效槽位映射到 OG Xbox 硬件声道（MCPX 原生支持 64+ 硬件混音声道与 ADPCM 硬件解码，几乎零 CPU 占用）。
* **兜底方案**：若逆向发现 Treasure 写了高度自定义的 AICA 内存通信协议，则在主机端写一个轻量的 64 声道 AICA 寄存器直读混音器，仅拦截 ARM7 写入 AICA 通道寄存器后的最终状态，依然无需周期级模拟 ARM7。

### 6.2 GD-ROM 文件系统 HLE

* 拦截 Dreamcast BIOS 的 GD-ROM 系统调用向量（`0x8C0000BC`）或 Katana `gdFs*` 函数族。
* 所有扇区读请求按 LBA 偏移映射到本地解压后的文件或 `track03.iso`（存放于 Xbox 硬盘 `D:\data\`），DMA 传输直接用 `memcpy` 瞬间写入 `g_dc_ram`。
* 收益：读盘时间从数秒缩短至毫秒级，且彻底避开 GD-ROM 时序状态机 Bug。

### 6.3 输入与 VMU 存档 HLE

* **手柄映射**：拦截 Maple 协议轮询（或 `pdGetPeripheral`），将初代 Xbox 手柄映射到 DC 控制器：
* `A` = 射击（Fire）
* `B` / `X` = 切换黑白属性（Polarity）
* `Y` / `R Trigger` = 释放追踪激光（自动模拟 A+B 同按）
* `Start` = 暂停 / 菜单确认
* `Back + Black + LT + RT` = IGR 组合键快速返回 Xbox 主界面


* **VMU 存档**：拦截 `bu*`（Backup API）或 Maple 存储卡读写，将 128 KB 虚拟 VMU 镜像持久化到 `E:\UDATA\54520001\vmu_a1.bin`。

---

## 7. 推荐工程目录结构

```text
ikaruga-ogxbox/
├── tools/
│   ├── extract_assets.py        # 从正版 GDI/CDI 解包 1ST_READ.BIN 与资源校验 (SHA256)
│   ├── flycast_tracer/          # Flycast 覆盖率与间接跳转表采集补丁
│   ├── sh4_lifter/              # SH-4 -> C 静态重编译器 (Python/C++)
│   │   ├── decoder.py           # SH-4 16-bit 指令解码器
│   │   ├── cfg_builder.py       # 函数边界、常量池与跳转表分析
│   │   ├── emitter_c.py         # C99 代码发射器 (含 SSE1 与冷热标注)
│   │   └── hle_hooks.toml       # SDK/BIOS HLE 替换地址表
│   └── verify_trace.py          # 与 Flycast 逐帧寄存器/内存快照比对脚本
├── generated/                   # (gitignore) 自动生成的重编译 C 源码
│   ├── funcs_hot_*.c            # 热路径翻译单元 (-O2 -msse)
│   ├── funcs_cold_*.c           # 冷路径翻译单元 (-Os)
│   └── jump_table.c             # 间接跳转分发表
├── runtime/                     # 跨平台核心运行时 (PC 与 Xbox 100% 共享)
│   ├── sh4_ctx.h                # SH4Context 与 SSE1 数学内联
│   ├── sh4_mem.c                # 16MB 主存、8MB VRAM 与 MMIO 分发
│   ├── hle_bios.c               # DC BIOS Syscall & GD-ROM 文件系统 HLE
│   ├── hle_audio.c              # ADX/SE 音频 HLE 接口
│   ├── hle_maple.c              # 手柄与 VMU 存档 HLE
│   └── pvr2_ta.c                # Store Queue 接收、TA 顶点解码、深度排序与纹理缓存
├── platform/
│   ├── pc/                      # PC 调试宿主 (SDL2 + OpenGL 3.3 + ImGui 调试器)
│   └── xbox/                    # 初代 Xbox 宿主
│       ├── main_xbox.c          # 入口、64MB/128MB 内存池初始化、IGR
│       ├── video_nv2a.c         # NV2A / D3D8 渲染后端 (480p/720p/TATE)
│       ├── audio_mcpx.c         # DirectSound8 / MCPX 硬件混音后端
│       └── input_xid.c          # 手柄、震动与 E:\UDATA 存档
├── build/
│   ├── CMakeLists.txt           # PC 端构建配置
│   ├── Makefile.nxdk            # nxdk (Clang + pbkit) 构建配置
│   └── build_xdk.py             # Legacy XDK 5849.17 (VC7.1) 构建脚本
└── docs/
    ├── memory_map.md            # DC -> Xbox 地址与符号表记录
    └── render_notes.md          # 《斑鸠》各关卡特殊 TA/Modifier 特效分析

```

---

## 8. 分阶段实施路线图（Milestones）

### Phase 0：资产逆向与运行时摸底（预计 1–2 周）

* **任务**：解包 GDI 镜像；Ghidra 加载 `1ST_READ.BIN` 识别 Katana/CRI 库函数；用 Flycast 跑完 5 大关采集全量函数边界、间接跳转目标与 TA 顶点包样本。
* **验收标准**：
* 输出完整的 `symbols.toml`（覆盖所有 SDK/BIOS 入口与音频/输入/文件接口）。
* 统计出《斑鸠》实际用到的全部 TA 顶点类型、纹理格式与混合模式清单。



### Phase 1：SH-4 提升器与 PC 端无头启动（预计 2–3 周）

* **任务**：完成 SH-4 → C 静态重编译器；实现 16 MB 主存与 BIOS/GD-ROM HLE；在 PC 端链接运行，用自动化脚本与 Flycast 逐函数比对前 1000 万条指令的寄存器和内存状态。
* **验收标准**：
* PC 端零崩溃跑通启动初始化，稳定进入主循环并持续产生 `STARTRENDER` 和 `VBLANK` 请求。
* 无未命中的间接跳转或未实现指令异常。



### Phase 2：PC 端图形与音频点亮（预计 3–4 周）

* **任务**：完成 `pvr2_ta.c`（顶点解码、VQ/Twiddled 纹理缓存、半透明基数排序、Modifier Volume 模板通道）与 PC OpenGL 后端；接通音频 HLE 与键盘/手柄输入。
* **验收标准**：
* 在 PC 上从标题画面完整打通 **Chapter 1–5**，视觉效果与 Flycast 截帧对比无明显层级错乱或贴图异常。
* 音频同步、得分与 VMU 存档读写正常。



### Phase 3：初代 Xbox 后端移植与 xemu 验证（预计 2–3 周）

* **任务**：实现 `platform/xbox/` 内存固定池分配器、NV2A/D3D8 渲染后端、MCPX/DirectSound8 音频与 XInput 映射；产出首个可运行 `default.xbe`。
* **验收标准**：
* 在 **xemu（强制 64 MB 零售机配置）** 中正常启动、进入游戏、正常渲染与发声。
* 内存监控确认全流程峰值占用 ≤ 58 MB。



### Phase 4：实机调优与 60 FPS 锁定（预计 2–3 周）

* **任务**：上初代 Xbox 64 MB 实机跑帧时间分析（HUD 实时显示 `CPU Logic ms` / `TA Decode ms` / `NV2A GPU ms` / `Free RAM MB`）；启用 SSE1 `FIPR`/`FTRV`、调整冷热模块 `-Os`/`-O2`、完善 720p 与 TATE 旋转以及 2P 同屏压力测试。
* **验收标准**：
* 64 MB 零售机 **480p 与 720p 均全程锁定 60.0 FPS**（包含第 3/4/5 关密集弹幕与双人模式），连续运行 1 小时无内存泄漏或崩溃。



---

## 9. 核心技术风险与兜底预案

| 风险项 | 可能表现 | 预防与兜底方案 |
| --- | --- | --- |
| **漏掉间接跳转目标** | 某些隐藏彩蛋、第 5 关特定阶段或 Game Over 分支触发未知 `PC` | 1) Phase 0 务必覆盖所有分支模式采集 Trace；2) 运行时内嵌极简 SH-4 解释器作为 Cold Fallback，命中未编译地址时记录日志并继续运行而不崩溃，方便补编。 |
| **密集弹幕半透明层级瑕疵** | 黑白弹幕与大面积激光/爆炸叠加时出现穿插或闪烁 | 在 `pvr2_ta.c` 中区分加法混合（免严格排序）与常规 Alpha 混合；必要时针对特定 Z 范围或特殊 Boss 弹幕增加“按三角形级拆分排序”开关。 |
| **P3 128 KB L2 指令缓存抖动** | 某关弹幕爆炸时 CPU 逻辑时间突然从 4 ms 飙到 14 ms | 将冷路径全量 `-Os` 压缩并单独归入 `.text.cold` 段；用实机 `RDTSC` 周期计数器定位前 10 个最热 SH-4 函数，手动重写为原生手写 C/SSE1。 |
| **64 MB 720p 纹理池换页卡顿** | 切关或 Boss 变身时因频繁重解码 VQ 纹理导致瞬时掉帧 | 切关读盘阶段提前预热高频贴图；背景大贴图转 DXT1 压缩缓存；利用空闲帧时间做增量淘汰而非整池清空。 |
| **自修改代码 / 动态覆盖段（Overlay）** | 游戏在关卡切换时将新代码从光盘读入同一段 RAM | 在 GD-ROM 读盘 HLE 中监控写入地址是否落入代码区；若存在关卡 Overlay，则把每个 Overlay 单独提取重编译，并按 `(overlay_id, pc)` 索引分发。 |
| **音频时钟与 60 Hz 画面微漂移** | 长关卡 BGM 与演出节奏不同步 | 以 60.00 Hz 垂直同步作为主时钟驱动游戏帧，音频流通过动态微调采样率（±0.5% 内无感拉伸）对齐主循环时间轴。 |

---

## 10. 立项第一步执行清单

1. 准备日版 Dreamcast《斑鸠》GDI 镜像并验证 `1ST_READ.BIN` 的 SHA256。
   - 已核验本地 `D:\banjiuwork\Ikaruga (Japan).7z`。包内 GDI 的第三轨启动头标识为 `IKARUGA`，产品编号 `T38706M`，版本 `V1.002`。三条轨道的 SHA-1 均与参考记录一致。[Redump 轨道校验值](https://titlescreen.org/release/rdx1efwv/ikaruga)
   - 压缩包 SHA-256 为 `f58cd2beccca7443c5c6e6068dcfdc2acc35968bc866b4b548696a84282fc6fc`。
   - 镜像内 `1ST_READ.BIN` 共 1,027,892 字节，实测 SHA-256 为 `b3c9a2b98a4893a9de9436618c4bdeea3edaa9d774714ff05f8f47942ed855de`。
2. 用 Ghidra 打开 `1ST_READ.BIN`（基址 `0x8C010000`），先确认三件事：
* 是否存在关卡动态代码 Overlay；
* 音频驱动是标准 CRI ADX/Katana 还是自定义 AICA 驱动；
* 图形提交是直接写 Store Queue（`0xE0000000`）还是经过 Kamui2/Ninja 封装。


3. 确认以上三点后，锁定 `hle_hooks.toml` 边界，立即启动 `sh4_lifter` 最小可用版本。
