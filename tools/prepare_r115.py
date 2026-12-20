"""Build the R115 Xbox folder locally from a Japanese retail Track 3 dump."""
import argparse
import hashlib
from pathlib import Path
import shutil
import tempfile

from pack_gdrom import pack_track3

HERE = Path(__file__).resolve().parent
EXPECTED = {
    "default.xbe": "eae194301d93aa6fd5b6b445263b34c9afde6dcf78b2171fcb4d7d2c8be40fec",
    "1ST_READ.BIN": "b3c9a2b98a4893a9de9436618c4bdeea3edaa9d774714ff05f8f47942ed855de",
    "ikaruga.gdp": "49aedc425ea28fb96c09dc4e1c5e4ac57875c1f74791152a8b90e42d3f019a0a",
}


def verify(path):
    if hashlib.sha256(path.read_bytes()).hexdigest() != EXPECTED[path.name]:
        raise ValueError(f"{path.name} 校验失败 / SHA-256 mismatch")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("track", type=Path, help="Japanese V1.002 raw Track 3 BIN")
    parser.add_argument("--output", type=Path, default=HERE / "Banjiu")
    args = parser.parse_args()
    dest = args.output.absolute()
    if dest.exists():
        raise ValueError("输出目录已存在，请移走后重试 / Move the existing output folder first")
    if args.track.stat().st_size != 1185760800:
        raise ValueError("请选择日版原始第三轨 BIN / Select the Japanese raw Track 3 BIN")
    dest.parent.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(dir=dest.parent) as tmp:
        folder = Path(tmp) / "Banjiu"
        data = folder / "data"
        data.mkdir(parents=True)
        shutil.copyfile(HERE / "default.xbe", folder / "default.xbe")
        verify(folder / "default.xbe")
        # Fixed extent for T-38706M V1.002 only. Check both outputs before publishing.
        with args.track.open("rb") as src:
            src.seek(503498 * 2352)
            boot = b"".join(src.read(2352)[16:2064] for _ in range(502))
        binary = data / "1ST_READ.BIN"
        binary.write_bytes(boot[:1027892])
        verify(binary)
        gdp = data / "ikaruga.gdp"
        pack_track3(args.track, gdp, sector_order=HERE / "r115-order.txt")
        verify(gdp)
        folder.rename(dest)
    print(f"三个文件校验通过 / All three files verified — {dest}")


if __name__ == "__main__":
    try:
        main()
    except (ValueError, OSError) as exc:
        raise SystemExit(f"生成失败 / Build failed — {exc}") from None
