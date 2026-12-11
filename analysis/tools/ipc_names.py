import re, glob, json, os
data = open("orbit.exe", "rb").read()

names = set()
for f in glob.glob("_work/assets_raw/*.js"):
    s = open(f, "r", errors="replace").read()
    for m in re.finditer(r"[`\"']([a-z][a-z0-9]*(?:_[a-z0-9]+)+)[`\"']", s):
        names.add(m.group(1))
    for m in re.finditer(r"[`\"']([a-z][a-z0-9]{3,24})[`\"']", s):
        pass

print("snake_case candidates:", len(names))
found, missing = {}, []
for n in sorted(names):
    i = data.find(n.encode())
    if i >= 0:
        found[n] = hex(i)
    else:
        missing.append(n)
print("=== present in binary (likely IPC commands / events) ===")
for n, o in sorted(found.items()):
    print(f"  {n:<32} {o}")
print("=== not in binary ===", missing)

# Also collect all plausible IPC names from binary: look for strings that look like commands
cands = set()
for m in re.finditer(rb"[a-z][a-z0-9]{1,20}(?:_[a-z0-9]{1,20}){1,4}", data):
    s = m.group(0).decode()
    if 4 <= len(s) <= 40:
        cands.add(s)
print("total snake strings in binary:", len(cands))
open("_work/snake_binary.txt", "w").write("\n".join(sorted(cands)))
