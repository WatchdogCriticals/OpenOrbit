import re
data = open("orbit.exe", "rb").read()
i = data.find(b"index.crates.io-")
print("first at", hex(i), data[i-60:i+120])
crates = set()
pat = re.compile(rb"index\.crates\.io-[0-9a-f]+[\\/]([A-Za-z0-9_.\-]+?)-([0-9]+\.[0-9]+\.[0-9]+(?:[-+][A-Za-z0-9.\-]+)?)[\\/]")
for m in pat.finditer(data):
    crates.add((m.group(1).decode(), m.group(2).decode()))
print("crates:", len(crates))
for c, v in sorted(crates):
    print(f"{c} = {v}")
