"""Check that every asset referenced by the bundle exists, and that no file is empty."""
import os, re, sys

root = "OpenOrbit/frontend"
assets = os.path.join(root, "assets")
present = set(os.listdir(assets))
missing = []
refs = set()

index = open(os.path.join(root, "index.html"), encoding="utf-8").read()
for m in re.finditer(r'["\'\(](?:\./)?(?:assets/)?([A-Za-z0-9_@.\-]+\.(?:js|css|woff2))', index):
    refs.add(m.group(1))

for name in present:
    if not name.endswith(".js"):
        continue
    text = open(os.path.join(assets, name), encoding="utf-8", errors="replace").read()
    for m in re.finditer(r'from\s*"\./([A-Za-z0-9_@.\-]+\.js)"', text):
        refs.add(m.group(1))
    for m in re.finditer(r'import\("\./([A-Za-z0-9_@.\-]+\.js)"\)', text):
        refs.add(m.group(1))
    # vite preload helper arrays
    for m in re.finditer(r'"(assets/[A-Za-z0-9_@.\-]+\.(?:js|css|woff2))"', text):
        refs.add(m.group(1).split("/")[-1])
    for m in re.finditer(r'assets/([A-Za-z0-9_@.\-]+\.(?:js|css|woff2))', text):
        refs.add(m.group(1))

for ref in sorted(refs):
    if ref not in present:
        missing.append(ref)

empty = [n for n in present if os.path.getsize(os.path.join(assets, n)) == 0]

print("files in assets/:", len(present))
print("referenced:", len(refs))
print("missing references:", missing if missing else "none")
print("empty files:", empty if empty else "none")

# sanity: every js file must parse (prettier already parsed them, double check with a quick brace balance)
bad = []
for name in sorted(present):
    if not name.endswith(".js"):
        continue
    text = open(os.path.join(assets, name), encoding="utf-8", errors="replace").read()
    depth = 0
    for ch in text:
        if ch == "{":
            depth += 1
        elif ch == "}":
            depth -= 1
    if depth != 0:
        bad.append((name, depth))
print("unbalanced braces:", bad if bad else "none")
sys.exit(1 if missing or empty or bad else 0)
