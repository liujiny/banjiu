from pathlib import Path
import concurrent.futures as cf, hashlib, os, re, shutil, struct, sys, subprocess as sp

r56 = Path('/mnt/d/banjiuwork/exp113-r113')
r106 = Path('/mnt/d/banjiuwork/exp106-r106')
r111 = Path('/mnt/d/banjiuwork/exp111-r111')
proj = Path('/home/humor/src/banjiu')
l53 = Path('/mnt/d/banjiuwork/semantic-20261212/offline50-window-1713/phase/local53')
s49 = Path('/mnt/d/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/series49')
root = s49.parents[3]
tree = root / 'exception-vector/tree'
n = root.parents[1] / 'natural-local'
pc = proj / 'build_pc'
pad = root / 'test-invincible/boss-route/five/offset9.pad'
sdk = Path('/mnt/d/Tools/ogxbox_legacy/XDK')
xbepatch = Path('/mnt/d/ogxbox/FinalBurnLegends/xbox/xbepatch.exe')

def win(p: Path) -> str:
    return sp.check_output(['wslpath', '-w', str(p)], text=True).strip()

tdir = r56 / 'training'
tdir.mkdir(parents=True, exist_ok=True)
stems = ['sh4_recomp', 'pvr2_ta', 'sh4_mem', 'pvr2_tex', 'aica_audio',
         'funcs_cold_00', 'funcs_cold_01', 'funcs_hot_00', 'funcs_hot_01', 'funcs_hot_02', 'funcs_hot_03', 'funcs_hot_04']

host_cc = ['clang-21', '-O2', '-fno-strict-aliasing', '-ffp-contract=off', '-fwrapv',
           '-fprofile-instr-generate',
           '-I'+str(r56), '-I'+str(s49.parent), '-I'+str(proj/'runtime'), '-I'+str(proj/'generated')]
host_xo = ['-D_XBOX', '-D__forceinline=inline __attribute__((always_inline))', '-fasm-blocks', '-fdeclspec', '-include', 'xmmintrin.h']

cross_flags = ['clang++-21', '--target=i686-pc-windows-msvc', '-x', 'c++', '-std=c++11',
               '-fms-compatibility-version=13.10', '-march=pentium3', '-mno-sse2',
               '-ffp-contract=off', '-fno-strict-aliasing', '-fwrapv', '-fno-exceptions',
               '-fno-rtti', '-fno-stack-protector', '-Wno-everything', '-D_XBOX', '-DNDEBUG', '-D_MT',
               '-I'+str(r56), '-I'+str(proj/'platform/xbox/compat_vc71'),
               '-I'+str(proj/'runtime'), '-I'+str(proj/'generated'), '-I'+str(tree/'platform/xbox'),
               '-idirafter', str(sdk/'xbox/include'), '-O2', '-fno-unroll-loops', '-fasm-blocks']

def build_pgo_unit(stem: str):
    donor_tr = r111/'training' if stem == 'aica_audio' else r106/'training'
    if stem != 'pvr2_ta' and (donor_tr/f'{stem}.o').is_file() and (donor_tr/f'{stem}.ll').is_file():
        shutil.copyfile(donor_tr/f'{stem}.o', tdir/f'{stem}.o')
        shutil.copyfile(donor_tr/f'{stem}.ll', tdir/f'{stem}.ll')
        return
    src = r56 / f'{stem}.c'
    extra = ['-DBENCH_RATE'] if stem == 'aica_audio' else host_xo
    sp.run(host_cc + extra + ['-c', src, '-o', tdir/f'{stem}.o'], check=True)
    sp.run(cross_flags + ['-fprofile-instr-generate', '-mllvm', '-enable-name-compression=false',
                          '-S', '-emit-llvm', src, '-o', tdir/f'{stem}.ll'], check=True)

scenes = [51861, 22915, 45807, 71789, 55980, 89981]
if '--reuse-pgo' not in sys.argv or not (tdir / 'target.profdata').is_file():
    with cf.ThreadPoolExecutor(6) as pool:
        list(pool.map(build_pgo_unit, stems))

    sp.run(host_cc + ['-DBENCH_RATE', *[tdir/f'{s}.o' for s in stems], r56/'driver_cand56.o',
                      n/'fork-gd.c', n/'fork-maple.c',
                      pc/'libbanjiu_recomp_core.a', pc/'libbanjiu_runtime.a', '-Wl,--allow-multiple-definition',
                      '-lm', '-lxxhash', '-o', tdir/'trainer'], check=True)

    profraws = []
    for run_idx, args_list in enumerate([
        [str(x) for f in scenes for x in (f, 7)],
        [str(x) for f in [51861, 55980, 45807, 71789] for x in (f, 7)],
        [str(x) for f in scenes for x in (f, 0)],
    ]):
        pr = tdir / f'run{run_idx}.profraw'
        sp.run([tdir/'trainer', '0', 'test.vmu', f'train{run_idx}.pad', '0', str(pad), *args_list],
               cwd=r56, env={'RESTORE':'1','SIDE':f't{run_idx}','LLVM_PROFILE_FILE':str(pr),'PATH':'/usr/bin:/bin'},
               stdout=sp.DEVNULL, check=True)
        profraws.append(pr)

    sp.run(['llvm-profdata-21', 'merge', '--text', *profraws, '-o', tdir/'host.txt'], check=True)

    mask = (1 << 64) - 1
    def decode_ir(raw: str) -> bytes:
        return re.sub(rb'\\([0-9A-Fa-f]{2})', lambda m: bytes([int(m[1], 16)]), raw.encode())

    def ir_names(ir: str):
        m = re.search(r'^@__llvm_prf_nm = .*? c"(.*?)",', ir, re.M)
        if not m:
            return []
        encoded = decode_ir(m[1])
        end = 0
        while encoded[end] & 128:
            end += 1
        assert encoded[end + 1] == 0
        return encoded[end + 2:].decode().split('\x01')

    def name_hash(name_str: str) -> int:
        return int.from_bytes(hashlib.md5(name_str.encode()).digest()[:8], 'little')

    def normalized(n_str: str, unit: str) -> str:
        if ':?' in n_str:
            return unit + ':' + n_str.split(':?')[1].split('@@')[0]
        if n_str.startswith('?'):
            return n_str[1:].split('@@')[0]
        return n_str

    host = {}
    for block in (tdir / 'host.txt').read_text().strip().split('\n\n'):
        a = block.splitlines()
        if a[0].startswith('#'):
            continue
        host[a[0]] = (int(a[2]), int(a[4]), a)

    matches, unmatched, mapping = [], [], {}
    for unit in stems:
        ir = (tdir / f'{unit}.ll').read_text()
        by_hash = {name_hash(nm): nm for nm in ir_names(ir)}
        for line in ir.splitlines():
            if '__profd_' not in line or ' = private global ' not in line:
                continue
            m = re.search(r'\} \{ i64 (-?\d+), i64 (-?\d+),.* ptr null, i32 (\d+), \[3 x i16\]', line)
            assert m, line[:250]
            id_, func, cnt = map(int, m.groups())
            target = by_hash[id_ & mask]
            short = normalized(target, unit + '.c')
            found = host.get(short)
            if not found or found[:2] != (func & mask, cnt):
                unmatched.append((unit, target, short, (func & mask, cnt), found[:2] if found else None))
                continue
            a = found[2]
            mapping[target] = '\n'.join([target] + a[1:])
            matches.append((unit, short, int(a[6])))

    print(f'PGO map: {len(matches)} matched, {len(unmatched)} unmatched')
    if unmatched:
        print('Unmatched:', unmatched[:10])
    assert not unmatched, f'Unmatched PGO entries: {len(unmatched)}'
    (tdir / 'matched.txt').write_text(f'{len(matches)} matched, 0 unmatched.\n')
    (tdir / 'target.txt').write_text('\n\n'.join(mapping.values()) + '\n')
    sp.run(['llvm-profdata-21', 'merge', tdir/'target.txt', '-o', tdir/'target.profdata'], check=True)

out = r56 / 'out'
obj = out / 'obj_ltcg'
obj.mkdir(parents=True, exist_ok=True)
# Byte-lock sh4_recomp.obj + sh4_mem.obj to R106 AND aica_audio.obj to R111 (all-time 0.926ms audio record!)
shutil.copyfile(r106 / 'out/obj_ltcg/sh4_recomp.obj', obj / 'sh4_recomp.obj')
shutil.copyfile(r106 / 'out/obj_ltcg/sh4_mem.obj', obj / 'sh4_mem.obj')
shutil.copyfile(r111 / 'out/obj_ltcg/aica_audio.obj', obj / 'aica_audio.obj')

# Compile freshly optimized pvr2_ta.c with PGO!
prof_flag = '-fprofile-instr-use=' + str(tdir / 'target.profdata')
sp.run(cross_flags + [prof_flag, '-c', r56/'pvr2_ta.c', '-o', obj/'pvr2_ta.obj'], check=True)

replaced = {'sh4_recomp', 'pvr2_tex', 'aica_audio', 'pvr2_ta', 'sh4_mem',
            'funcs_cold_00', 'funcs_cold_01', 'funcs_hot_00', 'funcs_hot_01', 'funcs_hot_02', 'funcs_hot_03', 'funcs_hot_04', 'main_xbox', 'video_xbox'}
donor = l53 / 'out/obj_ltcg'
kept_objs = []
for f in sorted(donor.glob('*.obj')):
    if f.stem in replaced:
        continue
    dst = obj / f.name
    shutil.copyfile(f, dst)
    kept_objs.append(dst)

vc_flags = [
    '/nologo', '/c', '/X', '/Oi', '/Oy', '/GF', '/Gy', '/G6', '/MT', '/TP',
    '/D_XBOX', '/DNDEBUG', '/W0', '/O2', '/arch:SSE', '/GL',
    '/I"' + win(r56) + '"',
    '/I"' + win(tree / 'platform/xbox/compat_vc71') + '"',
    '/I"' + win(tree / 'runtime') + '"',
    '/I"' + win(tree / 'generated') + '"',
    '/I"' + win(tree / 'platform/xbox') + '"',
    '/I"' + win(sdk / 'xbox/include') + '"',
    '/I"' + win(proj / 'platform/xbox') + '"',
]
for name in ('main_xbox', 'video_xbox'):
    rsp = out / f'{name}.rsp'
    rsp.write_text('\n'.join(vc_flags + [f'/Fo"{win(obj / (name + ".obj"))}"', f'"{win(r56 / (name + ".c"))}"']) + '\n', encoding='ascii')
    with (out / f'{name}.log').open('w') as log, open('/dev/null', 'rb') as devnull:
        sp.run([str(sdk/'xbox/bin/vc71/CL.Exe'), '@' + win(rsp)], cwd=r56, stdin=devnull, stdout=log, stderr=log, check=True)

exe_path = out / 'banjiu.exe'
map_path = out / 'banjiu.map'
link_rsp = out / 'link.rsp'

def write_spacer_and_link(base_pad: int, dz_pad: int, zzz_pad: int, rdata_pad: int):
    asm = f""".section .text,"xr"
.globl _r95_spacer_keep
_r95_spacer_keep:
    ret
    .fill 0x{base_pad:X}, 1, 0xCC

.section .text$dz,"xr"
.globl _r111_dz_keep
_r111_dz_keep:
    ret
"""
    if dz_pad > 0:
        asm += f"    .fill 0x{dz_pad:X}, 1, 0xCC\n"
    asm += """
.section .text$zzz,"xr"
.globl _r111_zzz_keep
_r111_zzz_keep:
    ret
"""
    if zzz_pad > 0:
        asm += f"    .fill 0x{zzz_pad:X}, 1, 0xCC\n"
    asm += """
.section .rdata$z,"dr"
.globl _r111_rdata_pad
_r111_rdata_pad:
    .byte 0x00
"""
    if rdata_pad > 0:
        asm += f"    .fill 0x{rdata_pad:X}, 1, 0x00\n"
    (r56 / 'aica_spacer.S').write_text(asm)
    sp.run(['clang-21', '--target=i686-pc-windows-msvc', '-c', r56/'aica_spacer.S', '-o', obj/'aica_spacer.obj'], check=True)
    all_objs = sorted([obj/'sh4_recomp.obj', obj/'aica_audio.obj', obj/'aica_spacer.obj', obj/'pvr2_ta.obj', obj/'sh4_mem.obj',
                       obj/'main_xbox.obj', obj/'video_xbox.obj', *kept_objs], key=lambda p: p.name)
    assert len(all_objs) == 23
    link_flags = [
        '/NOLOGO', '/INCREMENTAL:NO', '/SUBSYSTEM:XBOX', '/MACHINE:X86',
        '/FIXED:NO', '/OPT:REF', '/OPT:ICF', '/OPT:NOWIN98', '/RELEASE', '/LTCG',
        f'/OUT:"{win(exe_path)}"',
        f'/MAP:"{win(map_path)}"',
        f'/LIBPATH:"{win(sdk / "xbox/lib")}"',
        *[f'"{win(p)}"' for p in all_objs],
        'd3d8.lib', 'xgraphics.lib', 'dsound.lib', 'xapilib.lib', 'xboxkrnl.lib', 'libcmt.lib', 'oldnames.lib',
    ]
    link_rsp.write_text('\n'.join(link_flags) + '\n', encoding='ascii')
    with (out / 'link.log').open('w') as log, open('/dev/null', 'rb') as devnull:
        sp.run([str(sdk/'xbox/bin/vc71/LINK.Exe'), '@' + win(link_rsp)], cwd=r56, stdin=devnull, stdout=log, stderr=log, check=True)
    mp = map_path.read_text(errors='replace')
    syms = {}
    order = []
    for ln in mp.splitlines():
        m = re.match(r'\s+000[1-9]:([0-9a-fA-F]+)\s+(\S+)\s+([0-9a-fA-F]+)\s+', ln)
        if m:
            va = int(m.group(3), 16)
            syms[m.group(2)] = va
            if ln.strip().startswith('0001:'):
                order.append((va, m.group(2)))
    order.sort()
    return syms, order

_ta_obj_sz = (obj / 'pvr2_ta.obj').stat().st_size
_sh4_obj_sz = (obj / 'sh4_recomp.obj').stat().st_size
_aica_obj_sz = (obj / 'aica_audio.obj').stat().st_size
print(f'OBJ SIZE AUDIT: pvr2_ta={_ta_obj_sz} sh4_recomp={_sh4_obj_sz} aica_audio={_aica_obj_sz}')
assert _sh4_obj_sz == 4995123
assert _aica_obj_sz == 148240

# Pass 1: measure base VAs with R111's starting pads
base_pad, dz_pad, zzz_pad, rdata_pad = 0xB0BB, 0x11A0, 0x700, 0x6EE0
syms, order = write_spacer_and_link(base_pad, dz_pad, zzz_pad, rdata_pad)
print(f'Pass 1: sh4=0x{syms["_sh4_recomp_run"]:08X} z=0x{syms["_sh4_recomp_get_stats"]:08X} d3d=0x{syms["_D3DDevice_DrawVertices@12"]:08X} bus=0x{syms["_g_dc_bus"]:08X}')

# Pass 2: lock _sh4_recomp_run == 0x006634B0 (compensates for any pvr2_ta.obj size delta!)
if syms['_sh4_recomp_run'] != 0x006634B0:
    base_pad = base_pad + (0x006634B0 - syms['_sh4_recomp_run'])
    assert base_pad > 0
    syms, order = write_spacer_and_link(base_pad, dz_pad, zzz_pad, rdata_pad)
    if syms['_sh4_recomp_run'] != 0x006634B0:
        base_pad += (0x006634B0 - syms['_sh4_recomp_run'])
        syms, order = write_spacer_and_link(base_pad, dz_pad, zzz_pad, rdata_pad)

# Pass 3: lock .text$z == 0x007EF950
if syms['_sh4_recomp_get_stats'] != 0x007EF950:
    dz_pad = max(0, dz_pad + (0x007EF950 - syms['_sh4_recomp_get_stats']))
    syms, order = write_spacer_and_link(base_pad, dz_pad, zzz_pad, rdata_pad)

# Pass 4: lock D3D8 mod 32K == 0x7250
if (syms['_D3DDevice_DrawVertices@12'] & 0x7FFF) != 0x7250:
    zzz_pad = (zzz_pad + ((0x7250 - (syms['_D3DDevice_DrawVertices@12'] & 0x7FFF)) & 0x7FFF)) & 0x7FFF
    syms, order = write_spacer_and_link(base_pad, dz_pad, zzz_pad, rdata_pad)

# Pass 5: lock _g_dc_bus mod 32K == 0x6930
if (syms['_g_dc_bus'] & 0x7FFF) != 0x6930:
    rdata_pad = (rdata_pad + ((0x6930 - (syms['_g_dc_bus'] & 0x7FFF)) & 0x7FFF)) & 0x7FFF
    syms, order = write_spacer_and_link(base_pad, dz_pad, zzz_pad, rdata_pad)

print(f'QUAD VA+L2 LOCK (base=0x{base_pad:X}, dz=0x{dz_pad:X}, zzz=0x{zzz_pad:X}, rdata=0x{rdata_pad:X}):')
print(f'  _sh4_recomp_run           = 0x{syms["_sh4_recomp_run"]:08X} (target 0x006634B0)')
print(f'  _aica_audio_generate      = 0x{syms["_aica_audio_generate_samples"]:08X} (target 0x007E0CB0)')
print(f'  _sh4_recomp_get_stats     = 0x{syms["_sh4_recomp_get_stats"]:08X} (target 0x007EF950)')
print(f'  _D3DDevice_DrawVertices   = 0x{syms["_D3DDevice_DrawVertices@12"]:08X} (mod32K=0x{syms["_D3DDevice_DrawVertices@12"]&0x7FFF:04X}, target 0x7250)')
print(f'  _g_dc_bus                 = 0x{syms["_g_dc_bus"]:08X} (mod32K=0x{syms["_g_dc_bus"]&0x7FFF:04X}, target 0x6930)')

assert syms.get('_sh4_recomp_run') == 0x006634B0
assert syms.get('_fn_8C079554') == 0x00663EA0
assert syms.get('_aica_audio_generate_samples') == 0x007E0CB0
assert syms.get('_sh4_recomp_get_stats') == 0x007EF950
assert (syms.get('_D3DDevice_DrawVertices@12') & 0x7FFF) == 0x7250
assert (syms.get('_g_dc_bus') & 0x7FFF) == 0x6930

xbe_path = out / 'bnjfast113.xbe'
img_args = [
    f'/IN:{win(exe_path)}',
    f'/OUT:{win(xbe_path)}',
    '/STACK:0x40000',
    '/TESTID:0x54520001',
    '/TESTNAME:Ikaruga (Banjiu)',
    '/TESTMEDIATYPES:0x800000FF',
    '/TESTREGION:0x00000007',
    '/LIMITMEM',
    '/NOLIBWARN',
]
with (out / 'imagebld.log').open('w') as log, open('/dev/null', 'rb') as devnull:
    sp.run([str(sdk/'xbox/bin/IMAGEBLD.EXE'), *img_args], cwd=r56, stdin=devnull, stdout=log, stderr=log, check=True)

if xbepatch.is_file():
    bak = xbe_path.with_suffix('.bak')
    if bak.exists():
        bak.unlink()
    cmd_line = f'set __COMPAT_LAYER=RunAsInvoker&& {win(xbepatch)} {xbe_path.name}'
    with (out / 'xbepatch.log').open('w') as log, open('/dev/null', 'rb') as devnull:
        sp.run(['cmd.exe', '/c', cmd_line], cwd=out, stdin=devnull, stdout=log, stderr=log, check=True)

raw = xbe_path.read_bytes()
assert raw[:4] == b'XBEH'
base = struct.unpack_from('<I', raw, 0x104)[0]
sizeof_img = struct.unpack_from('<I', raw, 0x10C)[0]
init_flags = struct.unpack_from('<I', raw, 0x118)[0]
print(f'bnjfast113.xbe: {len(raw)} B, SizeOfImage={sizeof_img/1048576:.2f} MiB, Limit64MB={bool(init_flags & 4)}')
assert (init_flags & 4) != 0
assert sizeof_img <= 12 * 1024 * 1024
print('SHA256:', hashlib.sha256(raw).hexdigest())
