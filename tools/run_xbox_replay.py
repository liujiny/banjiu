"""Launch the installed Banjiu benchmark once and collect its fresh retail results."""
import argparse
from datetime import datetime
import ftplib
import hashlib
import io
import os
from pathlib import Path
import struct
import tempfile
import time

GAME = '/F/Games/Banjiu'
SAVE = '/E/UDATA/54520001'
LAUNCH = r'EXECUTE F:\Games\Banjiu\default.xbe'
HOST = '192.168.2.162'
FRAMES = 16680


def connect():
    ftp = ftplib.FTP(timeout=8, encoding='latin-1')
    try:
        ftp.connect(HOST)
        ftp.login(os.getenv('BANJIU_FTP_USER', 'xbox'), os.getenv('BANJIU_FTP_PASSWORD', 'xbox'))
        ftp.set_pasv(False)
        return ftp
    except BaseException:
        ftp.close()
        raise


def receive(ftp, filename):
    data = io.BytesIO()
    ftp.retrbinary('RETR ' + filename, data.write, blocksize=65536)
    return data.getvalue()


def digest(data):
    return hashlib.sha256(data).hexdigest()


def validate(frames, log):
    if len(frames) != 16 + 32 * FRAMES:
        raise ValueError('Incomplete natural.bin')
    magic, count, freq, stride = struct.unpack_from('<4I', frames)
    if (magic, count, stride) != (0x3146544E, FRAMES, 32) or not freq:
        raise ValueError('Unexpected frame header')
    rows = list(struct.iter_unpack('<8I', memoryview(frames)[16:]))
    if any(r[0] != i or not r[4] for i, r in enumerate(rows, 1)):
        raise ValueError('Incomplete frame sequence')
    if b'[MOVIE] done F=16680 state=7' not in log or b'[NATURAL] count=16680 bytes=533760 written=533760 ok=1' not in log:
        raise ValueError('Replay did not finish in chapter 2')
    return freq, rows


def collect_after_launch(directory, previous, timeout=600, quiet_seconds=245):
    deadline = time.monotonic() + timeout
    time.sleep(quiet_seconds)
    while time.monotonic() < deadline:
        ftp = None
        try:
            ftp = connect()
            ftp.cwd(SAVE)
            frames = receive(ftp, 'natural.bin')
            if not frames or digest(frames) == previous:
                ftp.quit()
            else:
                log = receive(ftp, 'banjiu.log')
                (directory / 'natural.bin').write_bytes(frames)
                (directory / 'banjiu.log').write_bytes(log)
                freq, rows = validate(frames, log)
                if b'[GDIO]' in log:
                    disk = receive(ftp, 'gdperf.bin')
                    if len(disk) < 20:
                        raise ValueError('Missing disk timing records')
                    magic, count, disk_freq, stride, overflow = struct.unpack_from('<5I', disk)
                    if ((magic, disk_freq, stride, overflow) != (0x314F4947, freq, 40, 0)
                            or len(disk) != 20 + count * stride):
                        raise ValueError('Invalid disk timing records')
                    (directory / 'gdperf.bin').write_bytes(disk)
                ftp.quit()
                result = [f'{FRAMES} fresh frames; SHA256 {digest(frames)}']
                for stage in (6, 7):
                    times = [(r[4] / freq, r[0]) for r in rows if r[1] == stage]
                    if not times:
                        raise ValueError('Missing chapter '+str(stage-5))
                    seconds, frame = max(times)
                    result.append(f'Chapter {stage-5}: {len(times)} frames, '
                                  f'{len(times)/sum(t for t, _ in times):.2f} FPS mean, '
                                  f'{1000*seconds:.3f} ms worst at F{frame}.')
                (directory / 'result.txt').write_text('\n'.join(result)+'\n', encoding='utf8')
                print('\n'.join(result), flush=True)
                return
        except (ConnectionError, TimeoutError, EOFError, ftplib.error_temp):
            pass
        finally:
            if ftp is not None:
                ftp.close()
        time.sleep(15)
    raise TimeoutError('No fresh complete replay. Check the console before another launch.')


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument('xbe', type=Path, help='Local copy of the installed auto-replay XBE')
    p.add_argument('output', type=Path, help='Parent directory for a new run folder')
    a = p.parse_args()
    expected = a.xbe.read_bytes()
    if not expected.startswith(b'XBEH'):
        p.error('Expected an XBE file')
    a.output.mkdir(parents=True, exist_ok=True)
    directory = Path(tempfile.mkdtemp(prefix='replay-', dir=a.output))
    print(directory, flush=True)
    ftp = connect()
    try:
        ftp.cwd(GAME)
        if expected != receive(ftp, 'default.xbe'):
            raise ValueError('Installed XBE differs from supplied local copy')
        ftp.cwd(SAVE)
        try:
            before = receive(ftp, 'natural.bin')
        except ftplib.error_perm as exc:
            if not str(exc).startswith('550'):
                raise
            before = b''
        previous = digest(before)
        receipt = directory / 'launch.txt'
        with receipt.open('x', encoding='utf8') as output:
            print(datetime.now().isoformat(), 'XBE', digest(expected), 'previous frames', previous,
                  LAUNCH, sep='\n', file=output, flush=True)
            try:
                reply = ftp.sendcmd(LAUNCH)
            except (OSError, EOFError) as exc:
                reply = f'Connection closed during launch ({type(exc).__name__})'
            print(reply, file=output)
            print(reply, flush=True)
    finally:
        ftp.close()
    collect_after_launch(directory, previous)


if __name__ == '__main__':
    main()
