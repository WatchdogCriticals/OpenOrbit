import re, struct, os, sys, json
import brotli

data = open("orbit.exe", "rb").read()
BASE = 0x140000000

import pefile
pe = pefile.PE("orbit.exe")
secs = []
for s in pe.sections:
    name = s.Name.decode(errors='replace').strip('\x00')
    secs.append((name, s.VirtualAddress, s.Misc_VirtualSize, s.PointerToRawData, s.SizeOfRawData))

def off_to_va(off):
    for name, va, vs, raw, rs in secs:
        if raw <= off < raw + rs:
            return BASE + va + (off - raw)
    return None

def va_to_off(va):
    r = va - BASE
    for name, v, vs, raw, rs in secs:
        if v <= r < v + max(vs, rs):
            return raw + (r - v)
    return None

rdata = next(s for s in secs if s[0] == '.rdata')
rd_start, rd_raw, rd_size = rdata[2], rdata[3], rdata[4]

results = []
seen = set()
step = 8
for i in range(rd_raw, rd_raw + rd_size - 16, step):
    ptr = struct.unpack_from("<Q", data, i)[0]
    ln = struct.unpack_from("<Q", data, i + 8)[0]
    if not (0 < ln <= 4_000_000):
        continue
    off = va_to_off(ptr)
    if off is None or off + ln > len(data):
        continue
    blob = data[off:off+ln]
    if blob[:1] in (b'<', b'{', b'('):
        continue
    try:
        dec = brotli.decompress(blob)
    except Exception:
        continue
    if len(dec) < 8:
        continue
    key = (off, ln, len(dec))
    if key in seen:
        continue
    seen.add(key)
    # search context for key path string
    ctx = data[max(0, i-260):i+320]
    paths = re.findall(rb"/[A-Za-z0-9_\-./]{1,90}\.(?:html|js|css|svg|png|jpg|jpeg|woff2|ttf|ico|json|txt)", ctx)
    mimes = re.findall(rb"(?:text|image|application|font)/[a-zA-Z0-9.+\-]+", ctx)
    results.append({
        "ptr": hex(ptr), "off": hex(off), "clen": ln, "ulen": len(dec),
        "paths": [p.decode() for p in dict.fromkeys(paths)],
        "mimes": [m.decode() for m in dict.fromkeys(mimes)],
        "head": dec[:80].decode('utf-8', 'replace'),
    })

print("found", len(results))
for r in results:
    print(json.dumps(r))
