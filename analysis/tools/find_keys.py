import re, struct
data = open("orbit.exe", "rb").read()
BASE = 0x140000000
import pefile
pe = pefile.PE("orbit.exe")
secs = [(s.Name.decode(errors='replace').strip('\x00'), s.VirtualAddress, s.Misc_VirtualSize, s.PointerToRawData, s.SizeOfRawData) for s in pe.sections]

def va_to_off(va):
    r = va - BASE
    for n, v, vs, raw, rs in secs:
        if v <= r < v + max(vs, rs):
            return raw + (r - v)
    return None

# find all long asset path strings
for m in re.finditer(rb"/(?:assets/)?[A-Za-z0-9_\-]{2,60}\.(?:js|css|html|woff2|png|svg|ico)", data):
    s = m.group(0)
    off = m.start()
    va = None
    for n, v, vs, raw, rs in secs:
        if raw <= off < raw + rs:
            va = BASE + v + (off - raw)
    print(f"str off {off:#08x} va {va:#x} {s.decode()}")
    # look for pointer to this va in .rdata
    target = struct.pack("<Q", va)
    idx = data.find(target, 0x489800, 0x5c7200)
    if idx >= 0:
        print("   ptr at", hex(idx), "ctx:", data[idx-16:idx+80].hex())
print("---- sample window around /assets/index-B-54egDA.js")
i = data.find(b"/assets/index-B-54egDA.js")
print(hex(i))
print(data[i-120:i+260])
