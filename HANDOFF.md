# 《斑鸠》初代 Xbox 项目交接

**2026-12-12 第 46 轮更新。** 第 44 轮内联基础上启用可选的 SH-4 地址范围检查。实机六段 3,000 帧里超时从 1,011 减为 966 帧，最慢仍 25.638 毫秒。见[配置和回归](/mnt/d/banjiuwork/semantic-20261212/production46/README.md)与[实机对照](/mnt/d/banjiuwork/Banjiu-20261212-series46.md)。第 45 轮连续调用实验未采用。未替换实机普通版，仍需全程测试。

**2026-12-12 第 44 轮更新。** 22 个回调内联目标可通过外部配置启用。构建命令、哈希、差分与备份见 [production44/README.md](/mnt/d/banjiuwork/semantic-20261212/production44/README.md)。[实机六段对照](/mnt/d/banjiuwork/Banjiu-20261212-series44-AB.md)累计超时减少约 22%，最慢仍需 26.035 毫秒。未覆盖 Xbox 普通版。[五关基线](/mnt/d/banjiuwork/Banjiu-20261212-55fps.md)同时排除 GD 请求与前台物理读盘，和下文仅排除物理读盘的统计口径不同。尚未用本配置复测五关全程。

**2026-12-12 15:08 第 29 轮实机五关与结局回放完成。** 五关没有前台物理读盘的 88,599 帧平均 59.444 FPS，未达标 4,358 帧。最慢是 F13322，耗时 32.925 毫秒，折合 30.372 FPS。见[完整统计](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series29/results-gmyxu313/REPORT.md)、[最慢帧分解](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series29/results-gmyxu313/details.csv)、[连续慢帧](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series29/results-gmyxu313/late-bursts.csv)和[原始记录](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series29/results-gmyxu313/banjiu.log)。普通版未替换。

**2026-12-12 第 36 轮实机 A/B 和第 37 轮慢帧采样。** 构建时加 `--native-profile /mnt/d/banjiuwork/semantic-20261212/production36/native.json` 可生成 SH-4 热点函数和 ARM7 指令块。四种模式都用第 32 轮绘制，第二至第五关六段合计 3,000 帧均无读盘。合用时未达 55 FPS 的帧从 1,027 降至 983，最慢从 27.463 降至 26.165 毫秒，仍未达标。未加参数时使用原路径。[生成与复测](/mnt/d/banjiuwork/semantic-20261212/production36/README.md) · [实机对照](/mnt/d/banjiuwork/Banjiu-20261212-series36.md) · [慢帧采样](/mnt/d/banjiuwork/Banjiu-20261212-series37.md) · [调色板](/mnt/d/banjiuwork/Banjiu-20261212-series33.md)

**2026-12-12 13:28 第 32 轮实机回放完成。** 为不写深度且无雾和高光的加色图层单独缓存两种尺寸的 PAL4 纹理，只对滤波范围内全黑的内部区域提前剔除。四种模式各 24 帧真机 RGB 摘要一致。该优化已合入源码。第二至第五关六个片段共 3,000 个无读盘帧，同批平均 55.24 → 55.32 FPS，最慢 33.080 → 27.240 毫秒，未达 55 FPS 的帧数 1130 → 1115。普通版仅在本机编译，未替换实机默认程序。见[实机统计](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series32/results-8d9qm26g/REPORT.md)、[慢帧清单](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series32/results-8d9qm26g/slow.csv)、[一千万指令回归](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series32/ordinary3/verify.txt)、[混合编译版](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series32/ordinary3/normal.txt)和[VC7.1 版](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series32/ordinary3/vc.txt)。

**2026-12-12 12:51 第 26 轮实机回放完成。** 图形 DMA 数据预取已合入源码。第二至第五关六个片段共 3,000 个无读盘帧，同批平均 55.13 → 55.89 FPS，最慢 33.320 → 33.202 毫秒，未达 55 FPS 的帧数 1139 → 1043。普通版仅在本机编译，未替换实机默认程序。见[实机统计](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series26/results-7nb2t2yl/REPORT.md)、[慢帧清单](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series26/results-7nb2t2yl/slow.csv)、[一千万指令回归](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series26/ordinary1/verify.txt)、[混合编译版](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series26/ordinary1/normal.txt)和[VC7.1 版](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series26/ordinary1/vc.txt)。

**2026-12-12 12:38 第 25 轮实机回放完成。** 特效矩阵更新及绘制调度已合入源码。第二至第五关六个片段共 3,000 个无读盘帧，同批平均 55.34 → 55.41 FPS，最慢 33.191 → 33.296 毫秒，未达 55 FPS 的帧数 1095 → 1087。普通版仅在本机编译，未替换实机默认程序。见[实机统计](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series25/results-h7iw4xaa/REPORT.md)、[慢帧清单](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series25/results-h7iw4xaa/slow.csv)、[一千万指令回归](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series25/ordinary3/verify.txt)、[混合编译版](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series25/ordinary3/normal.txt)和[VC7.1 版](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series25/ordinary3/vc.txt)。

**2026-12-12 12:11 第 23 轮实机回放完成。** 对指定透明混合模式跳过透明纹素已合入源码。第二至第五关六个片段共 3,000 个无读盘帧，同批平均 55.17 → 55.21 FPS，最慢 33.237 → 33.048 毫秒，未达 55 FPS 的帧数 1135 → 1110。普通版仅在本机编译，未替换实机默认程序。见[实机统计](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series23/results-27vo11iv/REPORT.md)、[慢帧清单](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series23/results-27vo11iv/slow.csv)、[一千万指令回归](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series23/ordinary2/verify.txt)、[混合编译版](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series23/ordinary2/normal.txt)和[VC7.1 版](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series23/ordinary2/vc.txt)。

**2026-12-12 11:37 第 20 轮实机回放完成。** 顶点投影、队列提交、矩阵及雾表传送优化已合入源码。第二至第五关六个片段共 3,000 个无读盘帧，同批平均 54.55 → 55.13 FPS，最慢 33.261 → 33.274 毫秒，未达 55 FPS 的帧数 1177 → 1122。普通版仅在本机编译，未替换实机默认程序。见[实机统计](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series20/results-spqg_p3o/REPORT.md)、[慢帧清单](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series20/results-spqg_p3o/slow.csv)、[一千万指令回归](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series20/ordinary3/verify.txt)、[混合编译版](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series20/ordinary3/normal.txt)和[VC7.1 版](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series20/ordinary3/vc.txt)。

**2026-12-12 11:21 第 19 轮实机回放完成。** 纹理缓存查找及分散上传已合入源码。第二至第五关六个片段共 3,000 个无读盘帧，同批平均 56.76 → 56.93 FPS，最慢 27.371 → 24.052 毫秒，未达 55 FPS 的帧数 648 → 559。普通版仅在本机编译，未替换实机默认程序。见[实机统计](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series19/results-k_4n44ve/REPORT.md)、[慢帧清单](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series19/results-k_4n44ve/slow.csv)、[一千万指令回归](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series19/ordinary3/verify.txt)、[混合编译版](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series19/ordinary3/normal.txt)和[VC7.1 版](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series19/ordinary3/vc.txt)。

**2026-12-12 10:45 第 17 轮实机五关与结局回放完成。** 五关没有前台物理读盘的 91,039 帧平均 59.155 FPS，未达标 6,371 帧。最慢是 F13319，耗时 33.335 毫秒，折合 29.999 FPS。见[完整统计](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series17/results-m_9th8dl/REPORT.md)、[最慢帧分解](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series17/results-m_9th8dl/details.csv)、[连续慢帧](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series17/results-m_9th8dl/late-bursts.csv)和[原始记录](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series17/results-m_9th8dl/banjiu.log)。普通版未替换。

**2026-12-12 10:06 第 16 轮实机回放完成。** 绘制批次复用、颜色打包和 TMU0 计时优化已合入源码。五关六个慢场景共 3,000 个无读盘帧，同批平均 53.24 → 54.25 FPS，最慢 24.556 → 23.927 毫秒，未达 55 FPS 的帧数 1666 → 1395。普通版仅在本机编译，未替换实机默认程序。见[实机统计](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series16/results-i1_0sxi8/REPORT.md)、[慢帧清单](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series16/results-i1_0sxi8/slow.csv)、[一千万指令回归](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series16/ordinary3/verify.txt)、[混合编译版](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series16/ordinary3/normal.txt)和[VC7.1 版](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series16/ordinary3/vc.txt)。

**2026-12-12 09:37 第 14 轮实机回放完成。** 整倍步长及左右声道增益相同时的 ADPCM 混音优化已合入源码。五关六个慢场景共 3,000 个无读盘帧，同批平均 54.10 → 54.42 FPS，最慢 24.186 → 24.017 毫秒，未达 55 FPS 的帧数 1418 → 1337。普通版仅在本机编译，未替换实机默认程序。见[实机统计](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series14/results-k70ttfny/REPORT.md)、[慢帧清单](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series14/results-k70ttfny/slow.csv)、[一千万指令回归](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series14/ordinary2/verify.txt)、[混合编译版](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series14/ordinary2/normal.txt)和[VC7.1 版](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series14/ordinary2/vc.txt)。

**2026-12-12 09:23 第 12 轮实机回放完成。** G2 通道标志、碰撞检测和随机数优化已合入源码。五关六个慢场景共 3,000 个无读盘帧，同批平均 51.90 → 53.07 FPS，最慢 25.248 → 24.594 毫秒，未达 55 FPS 的帧数 1931 → 1644。普通版仅在本机编译，未替换实机默认程序。见[实机统计](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series12/results-mmi6bg4v/REPORT.md)、[慢帧清单](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series12/results-mmi6bg4v/slow.csv)、[一千万指令回归](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series12/ordinary3/verify.txt)、[混合编译版](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series12/ordinary3/normal.txt)和[VC7.1 版](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series12/ordinary3/vc.txt)。

**2026-12-12 09:06 第 11 轮实机回放完成。** 骨骼姿态和动画通道优化已合入源码。五关六个慢场景共 3,000 个无读盘帧，同批平均 51.48 → 52.29 FPS，最慢 25.201 → 24.977 毫秒，未达 55 FPS 的帧数 2000 → 1792。普通版仅在本机编译，未替换实机默认程序。见[实机统计](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series11/results-ofx6_nxz/REPORT.md)、[慢帧清单](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series11/results-ofx6_nxz/slow.csv)、[一千万指令回归](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series11/ordinary3/verify.txt)、[混合编译版](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series11/ordinary3/normal.txt)和[VC7.1 版](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series11/ordinary3/vc.txt)。

**2026-12-12 08:52 第 10 轮实机回放完成。** 任务绘制、更新、调度表、三角形裁剪和动画插值已合入源码。五关六个慢场景共 3,000 个无读盘帧，同批平均 50.51 → 51.93 FPS，最慢 25.735 → 25.139 毫秒，未达 55 FPS 的帧数 2151 → 1898。普通版仅在本机编译，未替换实机默认程序。见[实机统计](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series10/results-0zzpwxpc/REPORT.md)、[慢帧清单](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series10/results-0zzpwxpc/slow.csv)、[一千万指令回归](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series10/ordinary3/verify.txt)、[混合编译版](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series10/ordinary3/normal.txt)和[VC7.1 版](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series10/ordinary3/vc.txt)。

**2026-12-12 07:51 第五轮自动测试完成 28/28 段。** 精灵旋转、投影和中断计数优化已合入源码，实机普通版保留原样。五关六个慢场景同批 3,000 个无读盘帧，平均 49.89 → 50.91 FPS，最慢 26.957 → 25.753 毫秒，未达 55 FPS 的有 2,073 帧。重点看第四关 F52220 和第五关 F72238。用户允许连续自动测试，卡住即停。 见[报告](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series5/results-r_oyyot6/REPORT.md)与[逐帧记录](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series5/results-r_oyyot6/slow.csv)。

**2026-12-12 07:29 自动测试 28 段完成。** 实机五关六个慢场景，每版 3,000 个无 GD 帧，平均 47.79 → 50.69 FPS，最慢 31.429 → 26.729 毫秒，仍有 2,132 帧未达 55 FPS。合入 5 项 SH-4 优化和 PCM8 混音，普通版仅在本机编好。实机优化前后的固定音频和顶点摘要一致，跨平台顶点内容及第五关 CPU 差异仍在。用户允许后续连续自动测试，卡住就停。保留实机普通版及系统，独立程序一次启动后断开，回放结束再收取。见[报告](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series4/results-oehl3lms/REPORT.md)与[逐帧清单](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series4/results-oehl3lms/slow.csv)。

**2026-12-12 07:06 实机自动启动，完成 28 段。** 采用 SH-4 分组优化，五关六组慢场景共 3,000 个计时帧，平均 46.21 → 47.45 FPS，最慢 33.199 → 31.305 毫秒。仍有 2,447 帧未达 55 FPS。普通版两种构建只保存在本机。各模式在实机上顶点数量相同，PC 与 Xbox 之间仍有顶点数量差异，第五关还出现 CPU 和声音差异。下一轮优先测第四及第五关，四项候选已通过本机组合回放。见[实机报告](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series3/results-n_ifecy2/REPORT.md)和[慢帧清单](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series3/results-n_ifecy2/mode2-slow.csv)。

**2026-12-12 06:20 单次远程启动完成 14 段。** 这一轮已收齐 11,200 帧。六组慢场景中，每版各测 3,000 帧，平均 45.40 → 46.30 FPS，未达 55 FPS 的帧从 2,563 降至 2,539。第四关 F57871 的上传从 44 张降至 0，整帧 35.27 → 19.81 毫秒。新普通版已在本机编好，实机 default.xbe 未替换。实机综合摘要含累计指令数，不能据此认定寄存器完全一致。下次优先拆开记录寄存器、指令数和音频样本数，单独测模型分派。一次成功无法证明 dashboard 卡死已解决。[实机报告与本机候选](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series2/results-tbd51_7a/REPORT.md)

**2026-12-12 单次手动启动已通过。** 独立测试文件 `F:\Games\Banjiu\bnjbatch.xbe` 连续完成 13 段，自动退出。六个慢场景共 3,000 个计时帧，均无 GD 请求，平均 44.88 → 46.44 FPS，仍有 2,448 帧未达到 55 FPS。优先处理第四关持续性 SH-4 开销及 F57871 纹理集中上传的可能性。实机普通版未改。后续实机操作需另行安排，勿远程自动启动。[实机结果和候选代码](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series/results-qy8g1xao/REPORT.md)。

**12 月 12 日 05:55 启动现场已取回。** 玩家确认 05:43 卡在 dashboard。重启后只读比对发现，当前和上一份日志都与此前两轮完成记录逐字节一致，未见本次日志轮换。故障最可能发生在远程启动交接至 XBE 最早期初始化阶段。复测优先从 dashboard 手动打开已核验的测试程序，单独记录启动结果。[只读核对](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/retail-audit-new/retail-rwuwdwoe/postreset-gg2ehcjg/incident.md)

普通实机版为 7,208,960 字节，含第五关画面定格修复及第二关 Boss 纹理预备优化，已逐字节回读。独立的实机无敌测试版击破五关 Boss，经过结局，在 F96620 自动退出。五关无前台读盘的 89,113 帧平均 52.50 FPS，其中 38,331 帧未达到 55 FPS。第四关 F51270～51449 是持续最慢的 180 帧，平均 30.41 FPS。早期回放 F100650 的数字对应另一条路线。详见[实机性能和版本记录](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/RESULTS.md)及[五关慢帧清单](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/adaptive/adaptive-full/long-99pwj_gg/slow-frames.csv)。


**2026-12-11 五关实机与画面定格**。117,715 帧原始记录已回收。F097021～100440 在无 GD 读盘期间，实际经过 126.414 秒且连续 19 个窗口没有提交顶点。第五关同时存在较高 CPU 开销，单帧最差 F100778 为 53.705 ms。旧路线第二关有自动暂停，前两个 Boss 超时。新的无敌路线本机已击破五关 Boss，使用独立测试 XBE；普通版含双人左摇杆支持，已经实机回读。局部 TA 列表修复和余量须以定点实机结果为准。[数据与复测索引](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/RESULTS.md)。

## 2026-12-11 左摇杆、全五关输入与真机性能

普通版支持 1P、2P 左摇杆和十字键，横屏与两种 TATE 朝向都按同一套方向规则旋转。XDK 普通游玩版已构建，标准本地部署文件在 `D:\banjiuwork\xbox_deploy\default.xbe`。本机实测第一关摇杆右转左上，与十字键的画面几何连续 50 帧一致。[手柄回归](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/stick/poll.txt) · [游戏内对照](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/stick/motion.txt) · [普通版](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/stick/out/default.xbe)

最新任务目标为完整通关所有非读盘慢帧均快于 18.182 毫秒，周额度剩余不高于 2% 时停止。普通输入实机在第一关有 545 帧超时，第二关开场有 6 帧超时。本机独立测试已找到日版 Dreamcast 对应的受击分支无敌码，五关输入已保存，可在独立 VMU 下无人值守复现。[实机性能与分项说明](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/RESULTS.md) · [完整关卡与剩余生命记录](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/test-invincible/verified.txt)


## 2026-12-11 零售机无前台读盘帧进度

第一关 14,981 个无前台读盘帧平均 58.96 FPS，最慢 F008393 为 29.962 ms，仍有 1,396 帧超出 55 FPS 预算。第二关开场 899 个同类帧平均 59.80 FPS，最慢 F015781 为 42.320 ms，仍有 29 帧超时。两关交接自然通过。下一步优先处理第一关 F7741～7920 的持续掉帧和两个最慢单帧。第 2 关后段及第 3～5 关待推进，实际读盘排在最后。[实机计时](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/exception-vector/replay-vtqy_pa6/nonio.txt) · [固定窗口](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/exception-vector/replay-vtqy_pa6/windows.txt)

主树已包含中断入口快速路径和光照顶点颜色优化。使用 Clang 分别编译 SH-4 执行循环、TA 和 AICA，并读取普通主树的 LLVM 分支统计。保留 VC7.1 默认构建。普通游戏版与无人值守回放版各自构建。使用原绘制方式的优化回放版与此前基线在 12 个零售机抽样帧的全屏 RGB 双摘要一致。[构建命令与分项结果](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/RESULTS.md) · [普通版](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/ordinary/fast-out/default.xbe) · [实机画面对照](/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/fast-rgb.txt)


## 2026-12-11 已测非读盘帧 55 FPS

按最新优先级，先将无读盘帧优化到 55 FPS 以上，然后推进第 2 至第 5 关，最后处理读盘。纹理提前准备已使第一关 F8704 在零售 Xbox 上从 59.939 降至 14.617 毫秒。选择版仍有 3,281 个第一关无请求帧和 104 个第二关开场无请求帧未达标，下一步处理 F8393 的资源表查找和 F16042 的模型处理。各版本、完整统计及同步读盘口径见[实机报告](/mnt/d/banjiuwork/goal50-Q6hLeXaH/texture-reserve-01xauoy5/RESULTS.md)。

## 2026-12-11 零售机无人值守回放

主机已开机并停在 dashboard 时，可以从 Windows 用主动 FTP 远程启动已安装的 Banjiu。实机接受原始 FTP 命令 `EXECUTE F:\Games\Banjiu\default.xbe`，关闭连接后，游戏自行跑完 16,680 帧并返回 dashboard。与手动启动相比，第一关平均 56.70 对 56.71 FPS，第二关开场 56.13 对 56.15 FPS，两轮状态、绘制和 GD 事件均匹配基准。[启动回执](/mnt/d/banjiuwork/goal50-Q6hLeXaH/dashboard-launch/execute.txt) · [手动对照](/mnt/d/banjiuwork/goal50-Q6hLeXaH/dashboard-launch/inspect-zhtuzc97/timing.txt) · [无人值守结果](/mnt/d/banjiuwork/goal50-Q6hLeXaH/dashboard-launch/execute-s678sfjn/timing.txt)

[Windows 回放工具](tools/run_xbox_replay.py) 接收本地自动回放 XBE 和测量结果目录两个位置参数。它逐字节核对已安装的游戏，只发一次启动命令，在游戏自行退出后取回新的逐帧数据和日志。运行普通游玩版本时退出时间由玩家决定。XBDM 启动与重启命令仍有已记录的 dashboard 冻结问题。这个测试未更换系统文件。[原 XBDM 测试](/mnt/d/banjiuwork/goal50-Q6hLeXaH/retail-hybrid-6vx9fsm1/monitor-test.md)

四次远程启动均取得新的完整回放。当前安装的自动测试版第一关平均 56.92 FPS，最慢 59.939 毫秒。第二关开场 900 帧平均 56.12 FPS，最慢 50.243 毫秒。当前实机 XBE、四轮对照、同步读盘和纹理准备耗时见[无人值守测试汇总](/mnt/d/banjiuwork/goal50-Q6hLeXaH/dashboard-launch/RESULTS.md)。

## 2026-12-11 森林炮口贴图、雾层闪帧与速度

炮口下方直边已在纹理上传路径修正，另在 TA 端处理了 F004419 把未画完的列表送上屏的问题。保留原有游戏速度与中断计数。实机顺序数据包对照的第一关平均为 57.14 FPS，第二关开场为 55.69 FPS，最慢帧仍超过 100 毫秒。画面验证和当前实机安装版本请查阅[本轮记录](/mnt/d/banjiuwork/goal50-Q6hLeXaH/retail-gd-w1aksnxf/RESULTS.md)。

## 2026-12-11 真机屏幕帧号

真机 F004461 显示炮火而机身被雾盖住。日版原盘在 Flycast 对齐后的画面也出现这一效果，两边出雾时机身均渐显。实机保留左上角帧号。同步读盘计时另已确认 F798 耗时 211.560 毫秒，原资产包已备份并换成逐扇区等价的需求顺序排列版。详见[实机画面对照](/mnt/d/banjiuwork/goal50-Q6hLeXaH/retail-gd-w1aksnxf/forest/4461-retail-dreamcast.png)和[验收记录](/mnt/d/banjiuwork/goal50-Q6hLeXaH/retail-gd-w1aksnxf/RESULTS.md)。

## 2026-12-11 真机文件传输

在 dashboard 状态下，192.168.2.162 的 FTP 服务能登录，对 PASV 返回 502。Windows 客户端启用主动 FTP 后，LIST 和 RETR 成功；已回读校验 7,917,568 字节的 Banjiu 基准 XBE，并用临时文件验证 STOR、RETR 和删除。日常文件传输可用主动 FTP，单连接操作完毕后退出连接。游戏仍使用 Xbox 游戏内的 IGR 或测试版的自动退出。同一 XBE 手动启动成功；仅发 title/go 和单独发 reboot wait 均在 dashboard 卡住。该主机的 XBDM 远程启动入口已停用。[真机对照](/mnt/d/banjiuwork/goal50-Q6hLeXaH/retail-hybrid-6vx9fsm1/monitor-test.md) [被动模式返回](/mnt/d/banjiuwork/goal50-Q6hLeXaH/retail-hybrid-6vx9fsm1/ftp-session.txt) · [主动模式测试](/mnt/d/banjiuwork/goal50-Q6hLeXaH/retail-hybrid-6vx9fsm1/ftp-active-test.txt) · [Windows 文件工具](/mnt/d/banjiuwork/goal50-Q6hLeXaH/retail-hybrid-6vx9fsm1/banjiu_ftp.py)


## 2026-12-11 开场模型热点复测

继续使用[混合编译试玩 ISO](/mnt/d/banjiuwork/goal50-Q6hLeXaH/release-packet-hybridcompiler/Banjiu-local.iso)。将三个模型函数的生成代码单独以两种编译参数重建，六次短测都通过 3,061 帧事件核对。完整 16,680 帧回放中，速度优先候选第一关 F800 花了 61.153 毫秒，已有试玩版此前为 53.379 毫秒。第二关候选最慢 27.340 毫秒，仍超过 20 毫秒。[六次短测](/mnt/d/banjiuwork/goal50-Q6hLeXaH/t7-compiler-hex_y8gl/short-timing.txt) · [完整回放](/mnt/d/banjiuwork/goal50-Q6hLeXaH/t7-compiler-hex_y8gl/t7speed-full.txt)

在已有试玩版的插桩对照中，第一关 F800 的 23 次 0x8C01BFC4 和 2 次 0x8C019CD0 全部走运行时原生实现。0x8C01BFC4 扣除其他被计时的子调用后耗时 7.636 毫秒。第一关 F2988 与第二关 F16102 的 0x8C019CD0 扣除这些子调用后分别耗时 4.645 和 5.875 毫秒。下次从 runtime/sh4_recomp.c 中这两个原生模型函数着手。插桩时间仅用于定位。[分层计时](/mnt/d/banjiuwork/goal50-Q6hLeXaH/t7-compiler-hex_y8gl/model-calls.txt) · [用量](/mnt/d/banjiuwork/goal50-Q6hLeXaH/t7-compiler-hex_y8gl/quota.txt)

## 2026-12-11 本机混合编译试玩

[本机试玩 ISO](/mnt/d/banjiuwork/goal50-Q6hLeXaH/release-packet-hybridcompiler/Banjiu-local.iso) 在 64 MiB xemu 通过手柄入关和退出。完整自然回放中，第一关最慢 180 帧由 40.17 提升到 44.66 FPS，第二关由 53.41 提升到 54.88 FPS。第一关最慢单帧为 53.379 毫秒，第二关为 28.151 毫秒，逐帧 50 FPS 目标仍未达到。仅三个 SH-4 生成文件更换编译器，普通 XBE 虚拟占用 8.93 MiB。实机按要求关机。[完整回放](/mnt/d/banjiuwork/goal50-Q6hLeXaH/opening-t7-f07dn1v5/hybridcompiler-full.txt) · [构建与验收](/mnt/d/banjiuwork/goal50-Q6hLeXaH/opening-t7-f07dn1v5/RESULTS.md)

独立配对复测中，第一关最慢 180 帧从 36.12 提升到 38.83 FPS，第二关从 34.13 提升到 46.38 FPS。混合编译版两关最慢单帧分别为 53.607 和 32.610 毫秒。xemu 两次完整测量波动明显。最近一次七天额度记录剩余 22%。[配对复测](/mnt/d/banjiuwork/goal50-Q6hLeXaH/opening-t7-f07dn1v5/compiler-paired-full.txt) · [额度](/mnt/d/banjiuwork/goal50-Q6hLeXaH/opening-t7-f07dn1v5/quota.txt)

同输入的两次 Xbox 固定音频回放在 16,680 帧的客机状态、PCM、内存和顶点抽样上均匹配。普通音频的第一关 195 帧及第二关开场、退出前 359 帧 RGB 均与参考一致。操作者在最近一轮 xemu 未见异常，之前报告的间歇破图仍待复现。两关重复出现的无读盘慢帧 F2988、F16102 上，T7 模型入口 0x8C019CD0 占所测分派耗时 15.4% 和 23.6%。[状态与音频](/mnt/d/banjiuwork/goal50-Q6hLeXaH/opening-t7-f07dn1v5/fixed-audit.txt) · [画面](/mnt/d/banjiuwork/goal50-Q6hLeXaH/opening-t7-f07dn1v5/hybridcompiler-pixels.txt) · [分派计时](/mnt/d/banjiuwork/goal50-Q6hLeXaH/opening-t7-f07dn1v5/slow-dispatch.txt)


## 2026-12-11 本机浮点模式优化试玩与回放

本机已生成可手动操作的[试玩 ISO](/mnt/d/banjiuwork/goal50-Q6hLeXaH/release-packet-fpguard/Banjiu-local.iso)。在 64 MiB xemu 首轮完整回放，第一关与第二关开场最慢单帧分别为 48.749 和 33.256 毫秒，仍超过 20 毫秒目标。通过 16,680 帧关卡、绘制与读盘事件，另核对了玩家报告画面问题附近的 554 帧 RGB 和 Xbox 工具链的 2,560 组数值及状态。独立复测第一关最慢帧由 49.446 缩至 47.080 毫秒，第二关由 38.718 缩至 34.640 毫秒。第二关超时帧从 77 增至 97。详见[本轮回放报告](/mnt/d/banjiuwork/goal50-Q6hLeXaH/packet-work/RESULTS.md)。实机按要求保持关机。[完整帧时间](/mnt/d/banjiuwork/goal50-Q6hLeXaH/packet-work/fpguard-full.txt) · [画面对照](/mnt/d/banjiuwork/goal50-Q6hLeXaH/packet-work/fpguard-pixels.txt) · [数值核验](/mnt/d/banjiuwork/goal50-Q6hLeXaH/fp-xdk-check/values.txt) · [普通镜像与资源散列](/mnt/d/banjiuwork/goal50-Q6hLeXaH/release-packet-fpguard/xiso.txt)

采样版第一关 F800 与下一帧有 2,551 次可配对的 SH-4 分派，分别耗时 32.105 和 13.560 毫秒。差值最大的入口为 T7 模型解析 `0x8C019CD0`。第二关退出前最亮的一次闪动在两边同帧均可见爆炸，实机间歇破图仍待复现。[开场调用](/mnt/d/banjiuwork/goal50-Q6hLeXaH/packet-work/opening-calls.txt) · [原版与移植版连续画面](/mnt/d/banjiuwork/goal50-Q6hLeXaH/packet-work/temporal-tiles.png)

## 2026-12-11 本机第二轮完整自然回放

SH-4 lifter 的 `--fold-ram-addresses` 可把已知的 Dreamcast RAM 地址直接传入访存函数。与 `--group-stack` 组合后，生成结果逐字节重现已测版本，默认生成结果也已复核。普通 Xbox 编译参数下，16,680 帧的关卡、绘制和读盘事件均与对照一致。第一关最慢连续 180 帧为 42.75 FPS，装载帧 F800 仍需 51.985 ms。全热单元按体积编译则在 F10624 出现不同的读盘与关卡流程，仅用于调试。[完整回放](/mnt/d/banjiuwork/goal50-Q6hLeXaH/packet-work/fold-full.txt) · [首次偏离](/mnt/d/banjiuwork/goal50-Q6hLeXaH/packet-work/foldcompact-full.txt) · [选项回归](/mnt/d/banjiuwork/goal50-Q6hLeXaH/packet-work/fold-option.txt)

## 2026-12-11 本机慢帧回归与重新生成

本机继续使用[普通试玩镜像](/mnt/d/banjiuwork/goal50-Q6hLeXaH/release-scenes-stack/Banjiu-local.iso)。第一关含装载最慢帧为 51.289 ms，第二关开场后 900 帧内为 38.350 ms。新测的浮点成对搬运将第二关装载降至 34.076 ms，但第一关开场增至 58.674 ms。另一个按体积编译三个单元的版本通过两轮 3,061 帧短测，在完整回放的 F10624 多出 8 次读盘，随后偏离正常流程。两项均保留在实验目录。[长程帧时间](/mnt/d/banjiuwork/goal50-Q6hLeXaH/packet-work/fmov-full.txt) · [长回放首个差异](/mnt/d/banjiuwork/goal50-Q6hLeXaH/packet-work/hybrid-full.txt)

主树的 SH-4 lifter 现支持 `--group-stack`，可直接重新生成试玩版用过的成组整数寄存器压栈和出栈代码。19 个生成文件匹配已测版本，主树通过 10M 指令回归。本轮只在本机测，实机保持关机。[重建命令与本轮实验](/mnt/d/banjiuwork/goal50-Q6hLeXaH/packet-work/RESULTS.md) · [逐字节校验](/mnt/d/banjiuwork/goal50-Q6hLeXaH/packet-work/lifter-check.txt)

## 2026-12-11 第一、二关本机试玩版

在 64 MiB xemu 挂载[寄存器与资源排列优化镜像](/mnt/d/banjiuwork/goal50-Q6hLeXaH/release-scenes-stack/Banjiu-local.iso)。从标题自然通关到第二关开场后 900 帧，第一关最慢连续 180 帧为 39.98 FPS，含装载最慢帧 F800 为 51.289 ms。第二关切入帧 F15781 为 38.350 ms。每帧超过 50 FPS 的目标仍未达到。另保留[仅重排资源的镜像](/mnt/d/banjiuwork/goal50-Q6hLeXaH/local-disc-layout/Banjiu-local.iso)，其第一关最慢连续 180 帧为 38.46 FPS、第二关切入帧为 36.208 ms。两版第一关抽查 195 帧、第二关开场和退出前抽查 359 帧，画面均与对应参考相符。普通版通过手柄进退测试。零售机已关机，本轮只用本机。打包工具新增可选的 `--sector-order` 参数，相关排列清单、源文件和构建产物均在外部目录。[本轮记录与重建方式](/mnt/d/banjiuwork/goal50-Q6hLeXaH/lit-submit-work/RESULTS.md) · [逐入口计时](/mnt/d/banjiuwork/goal50-Q6hLeXaH/lit-submit-work/blocks.txt)

## 2026-12-11 第一关顶点颜色优化试玩版

在本机 xemu 挂载[顶点颜色优化镜像](/mnt/d/banjiuwork/goal50-Q6hLeXaH/release-palette/Banjiu-local.iso)。完整第一关中，最慢连续 180 帧从 37.00 提高到 39.14 FPS，达到或超过 20 ms 的帧从 3,274 减到 2,817。第二关已测的 900 帧中，最慢连续 180 帧为 50.25 FPS，但装载帧从 41.091 增到 43.780 ms。第一关含装载最慢帧仍为 52.054 ms。第一关的 195 个渲染帧与基线一致，第二关开场和退出前的 359 个渲染帧与同步参考一致。普通版通过 10M 指令回归、镜像回读和本机手柄进退。实机关闭，优化版及其完整源码位于独立目录。第一关 F800 及 F2988 是下一轮继续压低单帧时间的固定观察点。[实验与帧时间](/mnt/d/banjiuwork/goal50-Q6hLeXaH/node-clip-work/RESULTS.md) · [可移植回主树的源码改动](/mnt/d/banjiuwork/goal50-Q6hLeXaH/node-clip-work/vertex-colors.patch)

## 2026-12-11 第一关 F2988 及第二关开场复测

本机 xemu 用相同输入完成十二轮第一关短测。五种改法均通过 PC 16,680 帧逐帧对照。骨骼与裁剪合并版的两关装载峰值降到了 52.493 和 37.859 ms，但第一关最慢连续 180 帧由 37.00 降至 35.68 FPS，第二关也由 49.91 降至 49.22 FPS。本轮继续使用[原试玩镜像](/mnt/d/banjiuwork/goal50-Q6hLeXaH/release-header-disc/Banjiu-local.iso)。新候选在第二关开场和自动退出前 359 个渲染帧的全画面摘要均与同步参考相同。第一关 F2988 在四轮基线都超出 32 ms，且无读盘。后续可用该帧的 195 次模型提交及 F800 的 23 次带光照模型提交做定点优化。[本轮记录](/mnt/d/banjiuwork/goal50-Q6hLeXaH/node-clip-work/RESULTS.md) · [逐帧对照](/mnt/d/banjiuwork/goal50-Q6hLeXaH/node-clip-work/full-timing.txt) · [逐函数计时](/mnt/d/banjiuwork/goal50-Q6hLeXaH/nodeclip-stall-dispatch/profile.txt)

## 2026-12-11 第一、二关本机复测

Xbox 已关机，本轮只测本机。可用 xemu 直接挂载[合并试玩镜像](/mnt/d/banjiuwork/goal50-Q6hLeXaH/release-header-disc/Banjiu-local.iso)。第二关开场与退出前一共 359 个实际渲染帧，旧版有 91 帧和同步参考不同，合并版全部一致。自然流程 F15781 切入第二关时，基线、模型头优化、再加 128 KiB 读盘缓冲分别用了 57.945、65.623 和 41.091 毫秒。合并版第一关 F800 仍需 58.027 毫秒，F2832 至 F3011 平均为 37.00 FPS。下一轮优先测这 180 帧中的模型提交 `0x8C019CD0` 和骨骼变换 `0x8C017160`。普通 XBE 通过 PC 10M 回归与本机手柄启动、退出。主树继续使用原画面修正版。[本轮证据与源码](/mnt/d/banjiuwork/goal50-Q6hLeXaH/release-model-header/RESULTS.md) · [第一关函数计时](/mnt/d/banjiuwork/goal50-Q6hLeXaH/natural-first-profile/profile.txt)

## 2026-12-10 深夜几何与特效复测

三种本机候选均通过 16,680 帧自然回放和 44 帧 xemu 全屏抽查。长短三角带共用绘制方式时，第一关装载帧 F800 从 59.398 / 57.680 毫秒降至 52.860 / 52.915 毫秒，但六个游玩区间的最慢帧升至 41.570 / 40.257 毫秒。默认镜像继续使用画面修正版。第一关 F800 的 19 次客机三角形近裁剪共用 4.275 / 5.368 毫秒，约四分之三集中在最后一次调用。第二关 F2166 的 T7 模型处理耗时约 7.4–7.9 毫秒。后续可在本机独立测这两条路径。[本轮结果](/mnt/d/banjiuwork/goal50-Q6hLeXaH/geometry-traffic/RESULTS.md) · [十二轮配对数据](/mnt/d/banjiuwork/goal50-Q6hLeXaH/geometry-traffic/windows.txt)

## 2026-12-10 本机慢帧复测

默认试玩镜像仍为[画面修正版](/mnt/d/banjiuwork/goal50-Q6hLeXaH/local-release/Banjiu-local.iso)。另有一个[切关优化候选](/mnt/d/banjiuwork/goal50-Q6hLeXaH/release-record-flag/Banjiu-local.iso)，本机 xemu 中 F1879 从 27.578 / 30.036 毫秒降到 19.767 / 20.447 毫秒。该函数在游玩段最慢帧 F2166 及装载最慢帧 F800 的调用数均为零。候选在 F2166 为 35.262 / 39.261 毫秒，含装载仍达 53.245 / 59.126 毫秒。源码与同帧证据见[本轮记录](/mnt/d/banjiuwork/goal50-Q6hLeXaH/release-record-flag/RESULTS.md)。这轮只使用本机。

## 2026-12-10 深夜本机验证

本机可直接挂载 [Banjiu-local.iso](/mnt/d/banjiuwork/goal50-Q6hLeXaH/local-release/Banjiu-local.iso)，普通 XBE 的 SHA-256 为 `8e41afb3b53abc0a28267ff6066a6fa1f9004277af5d3b8a37c76bc949de3ec0`。本轮 Xbox 已关机。实机关机前最后回读的是 `43e1191f…` 截图诊断版，常用本地部署文件仍为 `81ef4807…`。版本、源文件备份和校验值见[本机验收记录](/mnt/d/banjiuwork/goal50-Q6hLeXaH/local-release/RESULTS.md)及[上次实机回读](/mnt/d/banjiuwork/goal50-Q6hLeXaH/screen/deploy.txt)。

修正了 PVR 顶点列表追加后再次重置时，CPU 覆盖 GPU 在用顶点的问题。Windows xemu 的两轮旧版分别出现 18 和 20 个 HUD 白块帧。新版在相同的 1,256 个渲染帧中与同步版两条采样带的颜色全部一致，另有 35 个重点帧的全画面 RGB 校验一致。PC 和 xemu 用同一份手柄输入自然经过第一关 Results，均在 F15780 进入第二关，再运行 900 帧。普通版另外通过了本机手柄进游戏、旋转和 IGR 测试。[同帧画面](/mnt/d/banjiuwork/goal50-Q6hLeXaH/local-release/frame-comparison.png) · [GPU 校验](/mnt/d/banjiuwork/goal50-Q6hLeXaH/local-release/full-rgb.txt) · [长程 xemu 日志](/mnt/d/banjiuwork/goal50-Q6hLeXaH/local-release/natural-xemu.txt) · [普通版日志](/mnt/d/banjiuwork/goal50-Q6hLeXaH/xemu/release-controller/serial.log)

第二关最慢的 180 帧游玩区间中，取关闭逐函数计时的帧，本机两轮新版平均为 44.12 和 44.61 FPS。六个固定区间中最慢单帧 F2166 仍为 38.509 和 38.792 毫秒。新版零售机最低 50 FPS 尚待验收。PC 10M 回归和全程 16,680 帧的状态、音频与可见三角形对照通过。[配对计时](/mnt/d/banjiuwork/goal50-Q6hLeXaH/local-release/performance.txt) · [10M 回归](/mnt/d/banjiuwork/goal50-Q6hLeXaH/local-release/verify.txt) · [长程逐帧对照](/mnt/d/banjiuwork/goal50-Q6hLeXaH/natural-local/full-check.txt)

## 2026-12-10 晚间实机画面排查

正式游玩包在 `/mnt/d/banjiuwork/xbox_deploy/default.xbe`，SHA-256 为 `81ef4807ff7693bda99ad65245855ac403d2bc14f9547e93923d462a5bb89787`。以下性能和画面取样采用单独构建的诊断 XBE。[正式包](</mnt/d/banjiuwork/xbox_deploy/default.xbe>) · [回读记录](/mnt/d/banjiuwork/goal50-Q6hLeXaH/restore-visual-baseline.txt)

在这台实机上，使用 dashboard 手动启动游戏。一次远程启动收到 200 回执后，操作者看到主机卡在 dashboard；同一个已核验的 XBE 在重启后手动启动，跑完了第 2 关的 900 帧取样。部署脚本已移除远程启动，回到 dashboard 后才按目录中的文件名和大小读取数据。[现场记录](/mnt/d/banjiuwork/goal50-Q6hLeXaH/screen/dashboard.md) · [手动启动日志](/mnt/d/banjiuwork/goal50-Q6hLeXaH/screen/pixels/banjiu.log)

手动启动性能候选时，操作者看到破碎色块和背景闪烁，dashboard 图标和背景正常。无截图的手动轮与此前自动轮有相同的 2,779 帧几何计数，均结束于 F2779。手动轮在六个固定游戏窗口内最慢的未插桩帧为 F2171，24.530 ms。取样版实机与 xemu 的 13 张 640×480 帧覆盖菜单、第 1 关、Results 和第 2 关；源 VRAM 摘要全部一致。取样时第一关未见闪烁，第二关开场和退出前仍可见。单帧抓图没有覆盖操作者所见的整段问题。[手动结果](/mnt/d/banjiuwork/goal50-Q6hLeXaH/manual-packed/observation.md) · [实机与 xemu 画面对照](/mnt/d/banjiuwork/goal50-Q6hLeXaH/screen/pixels/comparison.jpg) · [逐帧数值](/mnt/d/banjiuwork/goal50-Q6hLeXaH/screen/pixels/comparison.txt)

## 2026-12-10 性能版

64 MiB 零售机的 `F:\Games\Banjiu\default.xbe` 已装回普通游玩版。可部署的 XBE 为 6,967,296 字节，SHA-256 为 `81ef4807ff7693bda99ad65245855ac403d2bc14f9547e93923d462a5bb89787`。本地构建、部署副本和实机回读一致。xemu 常用镜像为 `/mnt/d/banjiuwork/banjiu_ikaruga.iso`，镜像内三个文件均已回读验证。[XBE](/mnt/d/banjiuwork/xbox_deploy/default.xbe) · [实机回读](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/perf-ab/clean/deploy.txt) · [镜像校验](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/perf-ab/clean/canonical-xiso.txt)

同一台实机，以相同输入在第 1 关运行 600 帧后提前触发 Results，再经游戏原流程进入第 2 关。各窗口的帧号、渲染次数、GD 读数和几何计数相符，六段均为零丢弃顶点。下表为各窗口总帧数除以总墙钟时间，每版各测一轮。[取样协议](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/perf-ab/PROTOCOL.md) · [实机对照](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/perf-ab/combined/summary.txt)

| 开场样本 | 优化前 FPS | 优化后 FPS | 每帧 CPU 耗时 |
| --- | ---: | ---: | ---: |
| 第 1 关，360 帧 | 52.78 | 53.03 | 16.53 → 16.39 ms |
| 第 2 关，720 帧 | 28.80 | 32.21 | 31.15 → 27.60 ms |

- 第 2 关四个窗口均变快。最慢的 +420..599 窗口由 25.02 提到 29.96 FPS。单独启用顶点复制时，第 2 关为 29.92 FPS。第 1 关的整包差异约 0.5%，目前只有一次配对样本。[基线](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/perf-ab/base/hardware.log) · [顶点版](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/perf-ab/ta/summary.txt) · [整包](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/perf-ab/combined/hardware.log)
- 修改了 Xbox 不透明及 PunchThrough 三角带的顶点复制、等值 RGB 强度计算、T5 四通道颜色打包和 Ninja2 的 `0x8C019890` 投影。投影快路径保持原程序每 256 个顶点让出一次，不符合快路径条件的输入交回原函数。发布版的 STATE、STALL 日志还改用 VC7.1 支持的 64 位整数格式，xemu 验证了 STALL 中 ARM 计数后面的内存字段。[渲染对照](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/perf-ab/combined/RESULTS.txt) · [投影边界](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/perf-hle/SUMMARY.txt) · [普通启动日志](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/perf-ab/clean/xemu/serial.log)
- 洁净版重新全量构建，XBE ImageSize 为 8,451,456 字节，PC 10M 回归通过。自动版与普通版使用相同的两个运行时源文件。PC 重放比对了 4,244 次完整 TA 渲染输出，另对照了第 3 至 5 关开场共 1,923 帧的 CPU、内存与音频状态。[源码核验](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/perf-ab/clean/source-check.txt) · [全量构建](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/perf-ab/clean/build-xdk.log) · [10M 回归](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/perf-ab/clean/verify.txt) · [后续关卡对照](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/perf-ab/tour-hle/summary-v5.txt)
- 上一版已由操作者在真机自然打通第 1 关并进入第 2 关。本轮性能版在真机走了自动 Results 切关，普通发行镜像在 xemu 启动到 F=540。本轮普通发行版的全程手打、零售机后续关卡和持续 60 FPS 仍待测。[上一版自然通关](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/clean-banjiu.log) · [本轮实机流程](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/perf-ab/combined/hardware.log) · [xemu 启动](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/perf-ab/clean/xemu-boot.txt)

## 2026-12-10 切关死机修复记录

本轮性能测试的基线是已通过自然切关的洁净版，大小 6,963,200 字节，SHA-256 为 `25364fd939fc5293c2fab9c14119cdbdb872ce163c4934dd9cea8b514d0a9683`。[基线 XBE 备份](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/perf-ab/pre-perf-clean/default.xbe) · [当时的实机记录](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr)

- 洁净版已通过自然通关验收。操作者正常击破第 1 关 Boss，经过 Results 后在第 2 关移动和射击至少 15 秒。实机 F=12682 请求状态 7，当时纹理 7.15/8.50 MiB、余量 9.01 MiB；F=13140 仍在渲染，测得 28.7 FPS，最后取得 F=28800、SR=28721。[自然通关日志](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/clean-banjiu.log:86)
- 实机从第 1 关 Results 切入第 2 关后，第 23 个客体帧有 66,486 个顶点。原路径在 Present 返回后失去响应。修正版保留各三角形和提交顺序，通过顶点流的字节偏移降低局部顶点编号；同一帧有 79 次绘制使用了此路径。自动 Results 对照通过，操作者确认第 2 关可移动并射击至少 15 秒。另已修正重复 STARTRENDER 时双缓冲丢失上一份顶点列表的问题。[修前](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/window-B-banjiu.log:560) · [修后](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/low-B-banjiu.log:556) · [顶点比对](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/vb-candidate/comparison.txt)
- 主树和洁净 XBE 已移除跳关热键、自动输入、watchdog、临时视频与 VMU 跟踪，保留常规遥测、IGR 和 TATE。PC 回归 10,000,049 条指令、277,049 次分派逐位一致。XBE 内存映像为 8,449,504 字节。[回归](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/release-verify.txt) · [构建](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/release-build.txt) · [回读](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/release-deployment.txt)
- RAM 偏移 `0x15C564` 是状态请求，`0x15C560` 是当前状态。PC 对照确认请求 8、9、10 加载第 3、4、5 关资源。在本次直接请求 11 的条件下进入了操作说明。PC 检查包含二号玩家加入与独立操作，主线自然通关及结局另行验收。[PC 分关和双人记录](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/pc-stage-tour/summary.txt)
- 该切关修复版的镜像留存在 [release-ikaruga.iso](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/release-ikaruga.iso)，镜像中三个文件已按目录读回比对。零售机上的 `vmu_a1.bin` 和 `.bak` 各为 128 KiB，读回的根块签名正确；仍需通过游戏读档检验存档内容。[镜像校验](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/release-xiso.txt) · [VMU 检查](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/clean-vmu-check.txt)
- 当前 64 MiB 版本选择 640×480，实际扫描方式由主机视频标志决定。现行 720p 入口要求内存超过 80 MiB 且主机允许 720p。PC 720p 与 TATE 检查见[显示证据](/mnt/d/banjiuwork/hardware-20261210-yfDEW1Sr/pc-video/EVIDENCE.md)。稳定 60 FPS、Boss Rush 和零售机连续一小时仍待验收。
- 实机传输使用 `192.168.2.162:731` 的 XBDM。先等 sendfile 的 204 回执，再用 socket.sendall 发送实际文件长度的数据，取得 200 后核对 dirlist。getfile 按四字节小端头循环读满后再发 bye。使用 dashboard 启动，避开 FTP、magicboot 及系统目录。

## 2026-12-08 历史记录

截至 2026 年 12 月 8 日，已完成工程方案整理和源镜像核验。工作区为 `/home/humor/src/banjiu`，现有交付是 [PLAN.md](PLAN.md) 和本交接文档。实现源码、PC 构建、Xbox `default.xbe` 及验收记录均待交付。

原目标是将 Dreamcast 日版《斑鸠》移植到 64 MB 零售版初代 Xbox。方案要求 480p 和 720p、横屏和 TATE 竖屏、五关主线、Boss Rush、双人同屏和存档。60 FPS 及内存目标仍需实测。完整要求见 [PLAN.md 第 1 节和第 8 节](PLAN.md)。

## 已核验的输入

| 项目 | 核验结果 |
| --- | --- |
| Windows 路径 | `D:\banjiuwork\Ikaruga (Japan).7z` |
| WSL 路径 | `/mnt/d/banjiuwork/Ikaruga (Japan).7z` |
| 游戏及版本 | `IKARUGA`，Dreamcast 日版，`T-38706M`，`V1.002`。启动头中的编号写作 `T38706M`。 |
| 压缩包内容 | `Ikaruga (Japan).gdi` 和 `Ikaruga (Japan) (Track 1).bin` 至 `Ikaruga (Japan) (Track 3).bin`。三条轨道的 SHA-1 均与参考值一致。[Redump 轨道校验值](https://titlescreen.org/release/rdx1efwv/ikaruga) |
| 压缩包 SHA-256 | `f58cd2beccca7443c5c6e6068dcfdc2acc35968bc866b4b548696a84282fc6fc` |
| 镜像内 `1ST_READ.BIN` | 1,027,892 字节，实测 SHA-256 为 `b3c9a2b98a4893a9de9436618c4bdeea3edaa9d774714ff05f8f47942ed855de`。 |

源镜像保存在工作区外。项目方案规定镜像和游戏资源由持有人本地提供。[PLAN.md](PLAN.md)

## 接手起点

1. 在接手环境确认能访问上述压缩包。若收到的是复制件，先对照压缩包 SHA-256。
2. 以 [PLAN.md 第 8 节](PLAN.md#8-分阶段实施路线图milestones) 的 Phase 0 为起点。镜像身份和文件校验已完成，Phase 0 的运行时分析和样本采集尚未验收。

| 阶段 | 待交付的验收证据 |
| --- | --- |
| Phase 0 | 符号记录和实际使用的图形数据格式清单。 |
| Phase 1 | PC 无头启动结果及与参考运行的状态比对。 |
| Phase 2 | PC 全关卡画面、声音、输入和存档验证。 |
| Phase 3 | `default.xbe`、xemu 64 MB 模式下的启动和音画结果、全流程峰值内存记录。 |
| Phase 4 | 64 MB 实机的 480p、720p、TATE、双人模式、帧时间及连续一小时运行记录。 |
