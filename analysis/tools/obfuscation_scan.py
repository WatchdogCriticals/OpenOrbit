"""Look for anything that is still obfuscated: packed/encoded blobs, eval, escapes."""
import base64, glob, math, re, struct

def entropy(b):
    if not b:
        return 0.0
    counts = {}
    for byte in b:
        counts[byte] = counts.get(byte, 0) + 1
    return -sum((c / len(b)) * math.log2(c / len(b)) for c in counts.values())

print("=== frontend: suspicious constructs ===")
patterns = {
    "eval(": rb"eval\(",
    "new Function": rb"new Function",
    "atob(": rb"atob\(",
    "fromCharCode": rb"fromCharCode",
    "unescape(": rb"unescape\(",
    "long \\x escapes": rb"(?:\\x[0-9a-fA-F]{2}){8,}",
    "long \\u escapes": rb"(?:\\u[0-9a-fA-F]{4}){6,}",
    "webpack lazy chunk": rb"__webpack_require__",
    "javascript-obfuscator string array": rb"_0x[a-f0-9]{4,}",
}
for name, pat in patterns.items():
    hits = 0
    for f in glob.glob("OpenOrbit/frontend/assets/*.js"):
        data = open(f, "rb").read()
        hits += len(re.findall(pat, data))
    print(f"  {name}: {hits}")

print("\n=== frontend: long high entropy string literals ===")
for f in glob.glob("OpenOrbit/frontend/assets/*.js"):
    text = open(f, encoding="utf-8", errors="replace").read()
    for m in re.finditer(r"[`\"']([A-Za-z0-9+/=]{80,})[`\"']", text):
        s = m.group(1)
        try:
            dec = base64.b64decode(s, validate=True)
        except Exception:
            continue
        if entropy(dec) > 6.5:
            print(f"  {f.split('/')[-1]}: {s[:40]}... ({len(s)} chars)")

print("\n=== binary: long high entropy runs (candidate encrypted blobs) ===")
data = open("orbit.exe", "rb").read()
run = 0
start = 0
found = 0
for i in range(0, len(data) - 256, 256):
    if entropy(data[i:i+256]) > 7.6:
        if run == 0:
            start = i
        run += 256
    else:
        if run >= 4096:
            print(f"  {start:#08x}..{start+run:#08x} ({run} bytes)")
            found += 1
        run = 0
print(f"  high entropy regions >=4KB: {found}")

print("\n=== resources ===")
import pefile
pe = pefile.PE("orbit.exe")
for entry in pe.DIRECTORY_ENTRY_RESOURCE.entries:
    for res in entry.directory.entries:
        for lang in res.directory.entries:
            print(f"  type={entry.id} name={res.id} size={lang.data.struct.Size}")

print("\n=== printable strings that look encoded (base64 with padding, >60 chars) ===")
for m in re.finditer(rb"[A-Za-z0-9+/]{60,}={0,2}", data):
    s = m.group(0)
    try:
        dec = base64.b64decode(s, validate=True)
    except Exception:
        continue
    printable = sum(32 <= b < 127 for b in dec) / max(1, len(dec))
    if printable > 0.9 and entropy(dec) < 5.5:
        print(f"  {m.start():#08x} -> {dec[:80]!r}")
