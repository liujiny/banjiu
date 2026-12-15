#!/usr/bin/env python3
"""
Build OG Xbox `default.xbe` using Legacy XDK 5849.17 (VC7.1 CL.Exe / Link.Exe / imagebld.exe).

Works directly from WSL2 (invoking Windows XDK executables via wslpath) or native Windows.
Outputs `default.xbe` into `build_xbox/` (or `--out` / `BANJIU_OUT`) and reports exact PE/XBE
section sizes for 64 MB retail Xbox memory budget verification.
"""

from __future__ import annotations

import argparse
import concurrent.futures
import os
import re
import shutil
import struct
import subprocess
import sys
import time
from pathlib import Path
from typing import List, Optional, Tuple

REPO_ROOT = Path(__file__).resolve().parent.parent
DEFAULT_XDK = Path(os.environ.get("BANJIU_XDK", str(REPO_ROOT / "xdk")))
DEFAULT_OUT = Path(os.environ.get("BANJIU_OUT", str(REPO_ROOT / "build_xbox")))
DEFAULT_XBEPATCH = Path(os.environ["BANJIU_XBEPATCH"]) if os.environ.get("BANJIU_XBEPATCH") else None


def to_win_path(p: Path) -> str:
    if os.name == "nt":
        return str(p.resolve())
    res = subprocess.run(["wslpath", "-w", str(p.resolve())], capture_output=True, text=True, check=True)
    return res.stdout.strip()


def quote(s: str) -> str:
    return f'"{s}"'


def parse_xbe_header(xbe_path: Path) -> None:
    data = xbe_path.read_bytes()
    if data[:4] != b"XBEH":
        raise RuntimeError(f"Invalid XBE magic in {xbe_path}")
    base_addr, hdr_sz, img_sz = struct.unpack_from("<III", data, 0x104)
    sec_cnt, sec_hdrs_va, init_flags = struct.unpack_from("<III", data, 0x11C)
    stack_sz = struct.unpack_from("<I", data, 0x134)[0]
    print(f"\n=== XBE IMAGE AUDIT: {xbe_path.name} ({len(data):,} bytes) ===")
    print(f"  BaseAddr   : 0x{base_addr:08X}")
    print(f"  ImageSize  : {img_sz:,} bytes ({img_sz / (1024*1024):.2f} MiB)")
    print(f"  StackSize  : 0x{stack_sz:X} ({stack_sz // 1024} KiB)")
    print(f"  InitFlags  : 0x{init_flags:08X} (Limit64MB={bool(init_flags & 4)})")
    print(f"  Sections   : {sec_cnt}")

    sec_off = sec_hdrs_va - base_addr
    if hdr_sz > len(data) or sec_off < 0 or sec_off + sec_cnt * 56 > hdr_sz:
        raise RuntimeError(f"Incomplete XBE headers in {xbe_path}")
    total_vsize = 0
    for i in range(sec_cnt):
        off = sec_off + i * 56
        sflags, vaddr, vsize, raw_addr, raw_sz, name_va = struct.unpack_from("<6I", data, off)
        if raw_sz and raw_addr + raw_sz > len(data):
            raise RuntimeError(f"XBE section {i} extends past the end of {xbe_path}")
        name_off = name_va - base_addr
        end_nul = data.find(b"\x00", name_off)
        sname = data[name_off:end_nul].decode("ascii", errors="replace")
        total_vsize += vsize
        print(f"    [{i:2d}] {sname:12s} VA=0x{vaddr:08X} VSize={vsize:9,d} ({vsize/(1024*1024):5.2f} MiB) Raw={raw_sz:9,d}")
    print(f"  Total Virtual Footprint: {total_vsize:,} bytes ({total_vsize / (1024*1024):.2f} MiB)")
    if img_sz > 10 * 1024 * 1024:
        print("  WARNING: ImageSize exceeds 10 MiB target budget!")
    else:
        print("  OK: Fits comfortably inside 64 MB retail Xbox XBE budget (<= 10 MiB)!")


def main() -> None:
    ap = argparse.ArgumentParser(description="Build OG Xbox default.xbe via XDK 5849.17")
    ap.add_argument("--xdk", type=Path, default=DEFAULT_XDK)
    ap.add_argument("--out", type=Path, default=DEFAULT_OUT)
    ap.add_argument("--jobs", type=int, default=os.cpu_count() or 4)
    ap.add_argument("--rebuild", action="store_true")
    ap.add_argument("--ltcg", action="store_true", help="Enable VC7.1 Whole Program Optimization (/GL + /LTCG) on runtime + hot TUs")
    ap.add_argument("--native-profile", type=Path, metavar="PROFILE.json",
                    help="Build validated SH-4 regions and ARM blocks outside the source tree")
    ap.add_argument("--prof", action="store_true", help="Enable real-hardware Pentium III RDTSC per-function profiler (writes U:\\prof.log)")
    ap.add_argument("--aica-clang", metavar="COMPILER",
                    help="Build the AICA audio unit with a host Clang C++ driver (tested with clang++-21)")
    ap.add_argument("--guest-clang", metavar="COMPILER",
                    help="Build the SH-4 dispatch and HLE unit with a host Clang C++ driver")
    ap.add_argument("--ta-clang", metavar="COMPILER",
                    help="Build the PowerVR tile accelerator unit with a host Clang C++ driver")
    ap.add_argument("--asm-clang", metavar="COMPILER",
                    help="Assemble platform/xbox/aica_spacer.S with a host Clang driver (auto-detected if omitted)")
    ap.add_argument("--xbepatch", type=Path, default=DEFAULT_XBEPATCH,
                    help="Optional path to retail Habibi xbepatch.exe (or set BANJIU_XBEPATCH)")
    ap.add_argument("--clang-profile", type=Path, metavar="PROFDATA",
                    help="Use a merged LLVM instruction profile for the units built with Clang")
    args = ap.parse_args()
    if args.clang_profile:
        if not any((args.aica_clang, args.guest_clang, args.ta_clang)):
            ap.error("--clang-profile requires at least one Clang compiler option")
        if not args.clang_profile.is_file():
            ap.error(f"Missing Clang profile: {args.clang_profile}")

    sdk = args.xdk
    cl_exe = sdk / "xbox/bin/vc71/CL.Exe"
    link_exe = sdk / "xbox/bin/vc71/Link.Exe"
    imagebld_exe = sdk / "xbox/bin/imagebld.exe"
    for tool in (cl_exe, link_exe, imagebld_exe):
        if not tool.is_file():
            raise SystemExit(f"Missing XDK tool: {tool}")

    gen_dir = REPO_ROOT / "generated"
    if not (gen_dir / "jump_table.c").is_file():
        raise SystemExit("Missing generated/jump_table.c — run `python3 -m tools.sh4_lifter.lift` first!")

    out_dir = args.out
    obj_name = "obj"
    if args.ltcg:
        obj_name += "_ltcg"
    if args.prof:
        obj_name += "_prof"
    native = {}
    if args.native_profile:
        sys.path.insert(0, str(REPO_ROOT / "tools"))
        from sh4_lifter.native import generate
        try:
            native = generate(REPO_ROOT, args.native_profile, out_dir / "native")
        except (OSError, ValueError, KeyError) as exc:
            ap.error(f"Invalid native profile {exc}")
        obj_name += "_native"
    obj_dir = out_dir / obj_name
    log_dir = out_dir / "logs"
    obj_dir.mkdir(parents=True, exist_ok=True)
    log_dir.mkdir(parents=True, exist_ok=True)

    inc_dirs = [
        REPO_ROOT / "platform/xbox/compat_vc71",
        REPO_ROOT / "runtime",
        REPO_ROOT / "generated",
        REPO_ROOT / "platform/xbox",
        sdk / "xbox/include",
    ]
    inc_flags = [f"/I{quote(to_win_path(d))}" for d in inc_dirs]

    # Collect sources with per-category optimization flags
    runtime_srcs = [
        REPO_ROOT / "runtime/sh4_mem.c",
        REPO_ROOT / "runtime/hle_bios.c",
        REPO_ROOT / "runtime/hle_maple.c",
        REPO_ROOT / "runtime/aica_audio.c",
        REPO_ROOT / "runtime/pvr2_ta.c",
        REPO_ROOT / "runtime/pvr2_tex.c",
        REPO_ROOT / "runtime/sh4_interp.c",
        REPO_ROOT / "runtime/sh4_recomp.c",
    ]
    xbox_srcs = [
        REPO_ROOT / "platform/xbox/video_xbox.c",
        REPO_ROOT / "platform/xbox/audio_xbox.c",
        REPO_ROOT / "platform/xbox/input_xbox.c",
        REPO_ROOT / "platform/xbox/gd_prefetch_xbox.c",
        REPO_ROOT / "platform/xbox/main_xbox.c",
    ]
    hot_srcs = sorted(gen_dir.glob("funcs_hot_*.c"))
    cold_srcs = sorted(gen_dir.glob("funcs_cold_*.c"))
    jt_srcs = [gen_dir / "jump_table.c"]

    base_flags = ["/nologo", "/c", "/X", "/Oi", "/Oy", "/GF", "/Gy", "/G6", "/MT", "/TP", "/D_XBOX", "/DNDEBUG"]
    if args.prof:
        base_flags.append("/DBANJIU_XBOX_PROF")
    gl_flag    = ["/GL"] if args.ltcg else []
    hot_flags  = base_flags + ["/W0", "/O2", "/arch:SSE"] + gl_flag
    cold_flags = base_flags + ["/W0", "/O1", "/Os", "/arch:SSE"]
    rt_flags   = base_flags + ["/W3", "/O2", "/arch:SSE", "/wd4996", "/wd4244", "/wd4146", "/wd4127"] + gl_flag

    clang_for_source = {
        "aica_audio.c": args.aica_clang,
        "sh4_recomp.c": args.guest_clang,
        "pvr2_ta.c": args.ta_clang,
    }
    tasks: List[Tuple[Path, Path, List[str]]] = []
    for src in runtime_srcs + xbox_srcs:
        src = native.get(src.name, src)
        stem = src.stem + "_clang" if clang_for_source.get(src.name) else src.stem
        tasks.append((src, obj_dir / (stem + ".obj"), rt_flags))
    for src in hot_srcs:
        tasks.append((src, obj_dir / (src.stem + ".obj"), hot_flags))
    for src in cold_srcs + jt_srcs:
        # These two units contain frequently executed Dreamcast driver routines.
        # Use a distinct object name so older size-optimized objects cannot be reused.
        if args.ltcg and src.stem in {"funcs_cold_00", "funcs_cold_01"}:
            tasks.append((src, obj_dir / (src.stem + "_speed.obj"), hot_flags))
        else:
            tasks.append((src, obj_dir / (src.stem + ".obj"), cold_flags))

    t0 = time.monotonic()
    compilers = " and ".join(["VC7.1"] + sorted({c for c in clang_for_source.values() if c}))
    print(f"[XDK] Compiling {len(tasks)} translation units with {compilers} (jobs={args.jobs})...", flush=True)

    def compile_one(item: Tuple[Path, Path, List[str]]) -> Tuple[Path, int, str]:
        src, obj, cflags = item
        clang = clang_for_source.get(src.name)
        if clang:
            # A different driver can be selected when reusing an output directory.
            cmd = [clang, "--target=i686-pc-windows-msvc", "-x", "c++", "-std=c++11",
                   "-fms-compatibility-version=13.10", "-march=pentium3", "-mno-sse2",
                   "-ffp-contract=off", "-fno-strict-aliasing", "-fwrapv", "-fno-exceptions",
                   "-fno-rtti", "-fno-stack-protector", "-D_XBOX", "-DNDEBUG", "-D_MT",
                   *(f"-I{path}" for path in inc_dirs[:-1]), "-idirafter", str(inc_dirs[-1]),
                   "-O2", "-fno-unroll-loops", "-c", str(src), "-o", str(obj)]
            if args.prof:
                cmd.insert(1, "-DBANJIU_XBOX_PROF")
            if args.clang_profile:
                cmd.insert(1, f"-fprofile-instr-use={args.clang_profile.resolve()}")
            if src.name in {"pvr2_ta.c", "sh4_recomp.c"}:
                cmd.insert(1, "-fasm-blocks")
            result = subprocess.run(cmd, stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
            output = result.stdout.decode("utf-8", errors="replace")
            (log_dir / (obj.stem + ".log")).write_text(output, encoding="utf-8")
            return src, result.returncode, output
        if src.name not in native and not args.rebuild and obj.is_file() and obj.stat().st_mtime >= src.stat().st_mtime:
            return src, 0, ""
        rsp = log_dir / (src.stem + ".rsp")
        rsp_lines = cflags + inc_flags + [f"/Fo{quote(to_win_path(obj))}", quote(to_win_path(src))]
        rsp.write_text("\n".join(rsp_lines) + "\n", encoding="ascii")
        res = subprocess.run([str(cl_exe), "@" + to_win_path(rsp)], capture_output=True)
        out_txt = (res.stdout + res.stderr).decode("latin-1", errors="replace")
        (log_dir / (src.stem + ".log")).write_text(out_txt, encoding="utf-8")
        return src, res.returncode, out_txt

    failures = []
    with concurrent.futures.ThreadPoolExecutor(max_workers=args.jobs) as pool:
        for idx, (src, rc, out_txt) in enumerate(pool.map(compile_one, tasks), 1):
            if rc != 0:
                failures.append((src, out_txt))
                print(f"[FAIL] {src.name}:\n{out_txt}", flush=True)
            else:
                if idx % 10 == 0 or idx == len(tasks):
                    print(f"[XDK] Compiled {idx}/{len(tasks)}", flush=True)

    if failures:
        raise SystemExit(f"[XDK] {len(failures)} compilation failure(s)!")

    # Assemble platform/xbox/aica_spacer.S (L2 cache-coloring lock) via Clang, or fall back to a VC7.1 stub
    spacer_src = REPO_ROOT / "platform/xbox/aica_spacer.S"
    spacer_obj = obj_dir / "aica_spacer.obj"
    asm_clang: Optional[str] = args.asm_clang
    if not asm_clang:
        for cand in (args.aica_clang, args.guest_clang, args.ta_clang, "clang-21", "clang"):
            if cand and shutil.which(cand):
                asm_clang = cand
                break
    if spacer_src.is_file() and asm_clang:
        asm_res = subprocess.run(
            [asm_clang, "--target=i686-pc-windows-msvc", "-c", str(spacer_src), "-o", str(spacer_obj)],
            stdout=subprocess.PIPE, stderr=subprocess.STDOUT,
        )
        asm_out = asm_res.stdout.decode("utf-8", errors="replace")
        (log_dir / "aica_spacer.log").write_text(asm_out, encoding="utf-8")
        if asm_res.returncode != 0:
            print(f"[FAIL] aica_spacer.S:\n{asm_out}", flush=True)
            raise SystemExit("[XDK] Failed to assemble aica_spacer.S!")
    else:
        stub_src = out_dir / "aica_spacer_stub.c"
        stub_src.write_text(
            'extern "C" void r95_spacer_keep(void) {}\n'
            'extern "C" void r111_dz_keep(void) {}\n'
            'extern "C" void r111_zzz_keep(void) {}\n'
            'extern "C" const unsigned char r111_rdata_pad[1] = { 0 };\n',
            encoding="ascii",
        )
        stub_rsp = log_dir / "aica_spacer_stub.rsp"
        stub_rsp.write_text(
            "\n".join(cold_flags + inc_flags + [f"/Fo{quote(to_win_path(spacer_obj))}", quote(to_win_path(stub_src))]) + "\n",
            encoding="ascii",
        )
        stub_res = subprocess.run([str(cl_exe), "@" + to_win_path(stub_rsp)], capture_output=True)
        stub_out = (stub_res.stdout + stub_res.stderr).decode("latin-1", errors="replace")
        (log_dir / "aica_spacer_stub.log").write_text(stub_out, encoding="utf-8")
        if stub_res.returncode != 0:
            print(f"[FAIL] aica_spacer_stub.c:\n{stub_out}", flush=True)
            raise SystemExit("[XDK] Failed to compile aica_spacer_stub.c!")

    # Link PE -> banjiu.exe
    exe_path = out_dir / "banjiu.exe"
    map_path = out_dir / "banjiu.map"
    link_rsp = out_dir / "link.rsp"
    link_flags = [
        "/NOLOGO",
        "/INCREMENTAL:NO",
        "/SUBSYSTEM:XBOX",
        "/MACHINE:X86",
        "/FIXED:NO",
        "/OPT:REF",
        "/OPT:ICF",
        "/OPT:NOWIN98",
        "/RELEASE",
    ] + (["/LTCG"] if args.ltcg else []) + [
        f"/OUT:{quote(to_win_path(exe_path))}",
        f"/MAP:{quote(to_win_path(map_path))}",
        f"/LIBPATH:{quote(to_win_path(sdk / 'xbox/lib'))}",
    ]
    link_flags.append(quote(to_win_path(spacer_obj)))
    for _, obj, _ in tasks:
        link_flags.append(quote(to_win_path(obj)))
    link_flags.extend([
        "d3d8.lib",
        "xgraphics.lib",
        "dsound.lib",
        "xapilib.lib",
        "xboxkrnl.lib",
        "libcmt.lib",
        "oldnames.lib",
    ])
    link_rsp.write_text("\n".join(link_flags) + "\n", encoding="ascii")

    print("[XDK] Linking banjiu.exe...", flush=True)
    res = subprocess.run([str(link_exe), "@" + to_win_path(link_rsp)], capture_output=True)
    link_txt = (res.stdout + res.stderr).decode("latin-1", errors="replace")
    (log_dir / "link.log").write_text(link_txt, encoding="utf-8")
    if link_txt.strip():
        print(link_txt, flush=True)
    if res.returncode != 0:
        raise SystemExit("[XDK] Link failed!")

    # Build XBE -> default.xbe (64 MB retail memory limit flag /LIMITMEM)
    xbe_path = out_dir / "default.xbe"
    img_args = [
        f"/IN:{to_win_path(exe_path)}",
        f"/OUT:{to_win_path(xbe_path)}",
        "/STACK:0x40000",
        "/TESTID:0x54520001",
        "/TESTNAME:Ikaruga (Banjiu)",
        "/TESTMEDIATYPES:0x800000FF",
        "/TESTREGION:0x00000007",
        "/LIMITMEM",
        "/NOLIBWARN",
    ]
    print("[XDK] Building default.xbe via imagebld.exe...", flush=True)
    res = subprocess.run([str(imagebld_exe), *img_args], capture_output=True)
    img_txt = (res.stdout + res.stderr).decode("latin-1", errors="replace")
    (log_dir / "imagebld.log").write_text(img_txt, encoding="utf-8")
    if img_txt.strip():
        print(img_txt, flush=True)
    if res.returncode != 0 or not xbe_path.is_file():
        raise SystemExit("[XDK] imagebld failed!")

    # Optional retail Habibi XBE signature patch (for retail modded OG Xbox & xemu retail BIOS)
    xbepatch = args.xbepatch
    if xbepatch and xbepatch.is_file():
        bak = xbe_path.with_suffix(".bak")
        if bak.exists():
            bak.unlink()
        print("[XDK] Applying retail XBE patch via xbepatch.exe...", flush=True)
        if os.name == "nt":
            patch_env = dict(os.environ)
            patch_env["__COMPAT_LAYER"] = "RunAsInvoker"
            pres = subprocess.run([str(xbepatch), to_win_path(xbe_path)], env=patch_env, capture_output=True)
        else:
            cmd_line = f"set __COMPAT_LAYER=RunAsInvoker&& {to_win_path(xbepatch)} {xbe_path.name}"
            pres = subprocess.run(["cmd.exe", "/c", cmd_line], cwd=str(out_dir), capture_output=True)
        ptxt = (pres.stdout + pres.stderr).decode("latin-1", errors="replace").strip()
        if ptxt:
            print(f"[XDK] xbepatch: {ptxt}")
        if pres.returncode != 0:
            print("[XDK] WARNING: xbepatch returned non-zero:", pres.returncode)
        if bak.exists():
            bak.unlink()

    dt = time.monotonic() - t0
    parse_xbe_header(xbe_path)
    print(f"\n[XDK] SUCCESS in {dt:.2f}s -> {xbe_path}")


if __name__ == "__main__":
    main()
