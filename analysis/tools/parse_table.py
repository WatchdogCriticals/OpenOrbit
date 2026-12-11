import struct, os, re, json
import brotli, pefile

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

def q(off):
    return struct.unpack_from("<Q", data, off)[0]

entries = []
off = 0x489800  # .rdata start
end = 0x5c7200
while off < end - 32:
    kp, kl = q(off), q(off + 8)
    ko = va_to_off(kp)
    if ko and 1 <= kl <= 120 and data[ko:ko+1] == b'/' and data[ko+kl-1:ko+kl].isalnum():
        try:
            key = data[ko:ko+kl].decode('ascii')
        except UnicodeDecodeError:
            off += 8; continue
        dp, dl = q(off + 16), q(off + 24)
        do = va_to_off(dp)
        if do is not None and 0 < dl <= 5_000_000:
            entries.append({"key": key, "data_off": do, "data_len": dl, "entry_off": off})
            off += 32
            continue
    off += 8

print("entries:", len(entries))
for e in entries:
    print(f"  {e['key']:<60} {e['data_len']:>8} entry@{e['entry_off']:#x}")

os.makedirs("_work/assets_raw", exist_ok=True)
manifest = []
for e in entries:
    blob = data[e["data_off"]:e["data_off"] + e["data_len"]]
    out = None
    if blob[:4] == b'wOF2':
        out = blob
    else:
        try:
            out = brotli.decompress(blob)
        except Exception:
            out = blob
    name = e["key"].lstrip("/").replace("/", "_")
    path = os.path.join("_work/assets_raw", name)
    open(path, "wb").write(out)
    manifest.append({"key": e["key"], "file": path, "size": len(out), "method": "raw" if blob[:4] == b'wOF2' else ("brotli" if out != blob else "none")})
json.dump(manifest, open("_work/assets_manifest.json", "w"), indent=1)
print("manifest written")
