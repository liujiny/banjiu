from pathlib import Path
import subprocess as sp, hashlib

r54 = Path('/mnt/d/banjiuwork/exp54-r54')
r56 = Path('/mnt/d/banjiuwork/exp113-r113')
l53 = Path('/mnt/d/banjiuwork/semantic-20261212/offline50-window-1713/phase/local53')
s49 = Path('/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series49')
root = s49.parents[3]
n = root.parents[1] / 'natural-local'
proj = Path('/home/humor/src/banjiu')
pc = proj / 'build_pc'
pad = root / 'test-invincible/boss-route/five/offset9.pad'

drv = (r54 / 'driver_cand54.c').read_text().replace('choose54', 'choose56')
(r56 / 'driver_cand56.c').write_text(drv)
(r56 / 'test_invariants.c').write_text((r54 / 'test_invariants.c').read_text().replace('choose54', 'choose56'))

cc = ['clang-21', '-O2', '-fno-strict-aliasing', '-ffp-contract=off', '-fwrapv',
      '-I'+str(r56), '-I'+str(s49.parent), '-I'+str(proj/'runtime'), '-I'+str(proj/'generated')]
xo = ['-D_XBOX', '-D__forceinline=inline __attribute__((always_inline))', '-fasm-blocks', '-fdeclspec', '-include', 'xmmintrin.h']

sp.run(cc + xo + ['-c', r56/'sh4_recomp.c', '-o', r56/'sh4_pc.o'], check=True)
sp.run(cc + xo + ['-c', r56/'pvr2_ta.c', '-o', r56/'ta_pc.o'], check=True)
sp.run(cc + xo + ['-c', r56/'sh4_mem.c', '-o', r56/'mem_pc.o'], check=True)
sp.run(cc + xo + ['-c', r56/'pvr2_tex.c', '-o', r56/'tex_pc.o'], check=True)
sp.run(cc + ['-DBENCH_RATE', '-c', r56/'aica_audio.c', '-o', r56/'aica_pc.o'], check=True)
sp.run(cc + ['-c', r56/'driver_cand56.c', '-o', r56/'driver_cand56.o'], check=True)

hot=[]
for stem in ('funcs_cold_00','funcs_cold_01','funcs_hot_00','funcs_hot_01','funcs_hot_02','funcs_hot_03','funcs_hot_04'):
    hot.append(r56/(stem+'.o'))
    sp.run(cc+['-c',r56/(stem+'.c'),'-o',hot[-1]],check=True)
objs = [r56/'sh4_pc.o', r56/'ta_pc.o', r56/'mem_pc.o', r56/'tex_pc.o', r56/'aica_pc.o']
sp.run(cc + ['-DBENCH_RATE', *objs, r56/'driver_cand56.o',
             *hot, n/'fork-gd.c', n/'fork-maple.c',
             pc/'libbanjiu_recomp_core.a', pc/'libbanjiu_runtime.a', '-Wl,--allow-multiple-definition',
             '-lm', '-lxxhash', '-o', r56/'cand56'], check=True)

sp.run(cc + [*objs, r56/'test_invariants.c',
             n/'fork-gd.c', n/'fork-maple.c',
             pc/'libbanjiu_recomp_core.a', pc/'libbanjiu_runtime.a', '-Wl,--allow-multiple-definition',
             '-lm', '-lxxhash', '-o', r56/'test_inv'], check=True)
print(sp.check_output([r56/'test_inv'], text=True).strip())

scenes = [51861, 22915, 45807, 71789, 55980, 89981]
for mode in (4, 7):
    args = [str(x) for f in scenes for x in (f, mode)]
    tag = f'm{mode}'
    sp.run([r56/'cand56', '0', 'test.vmu', f'actual{mode}.pad', '0', str(pad), *args],
           cwd=r56, env={'RESTORE':'1','SIDE':tag,'PATH':'/usr/bin:/bin'}, stdout=sp.DEVNULL, check=True)
    for i, f in enumerate(scenes):
        b = (r56 / f'mode{tag}-seg{i}.hash').read_bytes()
        ref = (l53 / f'ref/moderef-seg{i}.hash').read_bytes()
        assert b == ref, f'MISMATCH mode={mode} seg={i} F{f}'
    print(f'mode={mode}: 6x800 (4800/4800 frames) BIT-EXACT MATCH!')

# Also verify pvr2_tex_decode_nv2a_16bit parity across VQ, PAL4, PAL8, 16bpp linear/twiddled!
(r56 / 'test_tex.c').write_text('''
#include "pvr2_tex.h"
#include "sh4_mem.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void ref_decode(const PVR2TexDesc *desc, uint16_t *dst);
int main(void) {
    dc_bus_init();
    for (uint32_t i = 0; i < DC_VRAM_SIZE; ++i) g_dc_bus.vram[i] = (uint8_t)((i * 73u + 19u) ^ (i >> 9));
    for (uint32_t i = 0; i < 1024; ++i) g_dc_bus.pvr_pal_ram[i] = (i * 0x01010101u) ^ 0x12345678u;
    g_dc_bus.pvr_regs[0x108u >> 2] = 2u;
    static uint16_t a[512*512], b[512*512];
    PVR2TexDesc d;
    uint32_t tcws[] = {
        (0u << 27) | (1u << 30) | 0x100u,  // VQ
        (5u << 27) | 0x200u,               // PAL4
        (6u << 27) | 0x300u,               // PAL8
        (1u << 27) | (1u << 26) | 0x400u,  // scan_order
        (2u << 27) | 0x500u,               // twiddled 16bpp
    };
    uint32_t tsps[] = { (5u<<3)|4u, (4u<<3)|5u, (5u<<3)|5u };
    for (int t = 0; t < 5; ++t) {
        for (int s = 0; s < 3; ++s) {
            pvr2_tex_parse_desc(tsps[s], tcws[t], &d);
            memset(a, 0xAA, sizeof(a));
            memset(b, 0xAA, sizeof(b));
            pvr2_tex_decode_nv2a_16bit(&d, a);
            ref_decode(&d, b);
            if (memcmp(a, b, d.width * d.height * 2u) != 0) {
                printf("TEX MISMATCH t=%d s=%d\\n", t, s);
                return 1;
            }
        }
    }
    printf("pvr2_tex_decode_nv2a_16bit 15/15 BIT-EXACT!\\n");
    return 0;
}
''')
ref_tex = (r54 / 'pvr2_tex.c').read_text().replace('void pvr2_tex_decode_nv2a_16bit(', 'void ref_decode(')
# Rename other globals/functions in ref_tex to avoid clashes
ref_tex = ref_tex.replace('pvr2_tex_parse_desc', 'ref_parse_desc').replace('pvr2_tex_format_16bit', 'ref_fmt16').replace('pvr2_tex_compute_version', 'ref_ver').replace('pvr2_tex_decode_rgba', 'ref_rgba')
(r56 / 'ref_tex.c').write_text(ref_tex)
sp.run(cc + xo + ['-c', r56/'ref_tex.c', '-o', r56/'ref_tex.o'], check=True)
sp.run(cc + xo + [r56/'test_tex.c', r56/'tex_pc.o', r56/'ref_tex.o', r56/'mem_pc.o',
                  pc/'libbanjiu_runtime.a', '-Wl,--allow-multiple-definition', '-lm', '-lxxhash', '-o', r56/'test_tex'], check=True)
print(sp.check_output([r56/'test_tex'], text=True).strip())
