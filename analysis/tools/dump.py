import struct, sys
data = open("orbit.exe", "rb").read()
start = int(sys.argv[1], 16)
size = int(sys.argv[2], 16) if len(sys.argv) > 2 else 0x200
base = 0x140000000
blob = data[start:start+size]
# hex+ascii dump 16 bytes per line
for i in range(0, len(blob), 16):
    chunk = blob[i:i+16]
    hexs = ' '.join(f"{b:02x}" for b in chunk)
    asc = ''.join(chr(b) if 32 <= b < 127 else '.' for b in chunk)
    print(f"{start+i:08x}  {hexs:<47}  {asc}")
print("\n--- qwords ---")
for i in range(0, len(blob) - 8, 8):
    q = struct.unpack_from("<Q", blob, i)[0]
    va = start + i + base
    note = ""
    if 0x140001000 <= q <= 0x1405f5200:
        off = q - base
        if 0 <= off < len(data) - 40:
            s = data[off:off+60].split(b'\x00')[0]
            if all(32 <= c < 127 for c in s) and len(s) > 2:
                note = f"-> str {s!r}"
            else:
                note = "-> data/other"
    print(f"{va:012x}  {q:016x}  {note}")
