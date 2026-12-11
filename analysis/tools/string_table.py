"""Recover exact Rust string literals using (ptr,len) pairs stored in .rdata/.data."""
import struct, re, json
import pefile

data = open("orbit.exe", "rb").read()
BASE = 0x140000000
pe = pefile.PE("orbit.exe")
secs = [(s.Name.decode(errors='replace').strip('\x00'), s.VirtualAddress, s.Misc_VirtualSize, s.PointerToRawData, s.SizeOfRawData) for s in pe.sections]

def va_to_off(va):
    r = va - BASE
    for n, v, vs, raw, rs in secs:
        if v <= r < v + max(vs, rs):
            return raw + (r - v)
    return None

def off_to_va(off):
    for n, v, vs, raw, rs in secs:
        if raw <= off < raw + rs:
            return BASE + v + (off - raw)
    return None

rdata = next(s for s in secs if s[0] == '.rdata')
rd_raw, rd_size = rdata[3], rdata[4]

out = {}
for off in range(rd_raw, rd_raw + rd_size - 16, 4):
    ptr, ln = struct.unpack_from("<QQ", data, off)
    if not (1 <= ln <= 400):
        continue
    to = va_to_off(ptr)
    if to is None:
        continue
    s = data[to:to+ln]
    if len(s) != ln:
        continue
    try:
        txt = s.decode('utf-8')
    except UnicodeDecodeError:
        continue
    if not all(32 <= ord(c) < 127 for c in txt):
        continue
    out[(hex(ptr), ln)] = txt

print("recovered strings:", len(out))
with open("_work/rust_strings.tsv", "w", encoding="utf-8") as f:
    for (p, ln), t in sorted(out.items()):
        f.write(f"{p}\t{ln}\t{t}\n")

# group for inspection: app-looking
kw = re.compile(r"(orbit|island|Island|timer|Timer|lyric|Lyric|bluetooth|Bluetooth|brightness|Brightness|notif|volume|Volume|music|Music|settings|Settings|discord|Discord|hotkey|Hotkey|spectrum|media|Media|countdown|pomodoro|peek|Peek)", re.I)
app = {k: v for k, v in out.items() if kw.search(v)}
print("app-looking:", len(app))
with open("_work/rust_strings_app.tsv", "w", encoding="utf-8") as f:
    for (p, ln), t in sorted(app.items(), key=lambda kv: int(kv[0][0], 16)):
        f.write(f"{p}\t{ln}\t{t}\n")
