import re, sys, struct
data = open("orbit.exe", "rb").read()
print("size", len(data))

print("=== rust/native markers ===")
pats = {
    "rustc commithash": rb"/rustc/[0-9a-f]{20,}",
    "core::panicking": rb"core::panicking",
    "std src path": rb"library[\\/]std[\\/]src",
    "src .rs paths": rb"src[\\/][A-Za-z0-9_.\-]{1,60}[\\/][A-Za-z0-9_.\-/]{1,80}\.rs",
    "registry crates": rb"\.cargo[\\/]registry[\\/]src[\\/][A-Za-z0-9_\-.]+",
    "mangled _ZN": rb"_ZN[0-9]{1,3}[A-Za-z0-9_]{5,}",
    "mangled _R": rb"_R[A-Z][A-Za-z0-9_]{5,}",
    "pdb": rb"[A-Za-z0-9_\-/]+\.pdb",
}
for name, pat in pats.items():
    ms = re.findall(pat, data)
    print(f"  {name}: {len(ms)} -> {list(dict.fromkeys(ms))[:8]}")

print("=== frontend plaintext clues ===")
for pat in [rb"document\.getElementById", rb"addEventListener", rb"__TAURI_INTERNALS__", rb"invoke\(", rb"<!DOCTYPE html", rb"<html", rb"function ", rb"window\.__TAURI", rb"createRoot", rb"React", rb"tailwind", rb"@tauri-apps/api"]:
    ms = re.findall(pat, data)
    print(f"  {pat}: {len(ms)}")

print("=== asset path strings ===")
paths = re.findall(rb"/[A-Za-z0-9_\-./]{2,80}\.(?:html|js|css|svg|png|jpg|woff2|ttf|ico|json|wasm)", data)
print(len(paths), sorted(set(paths))[:40])

print("=== locate /index.html occurrences ===")
for m in re.finditer(rb"/index\.html", data):
    print("  offset", hex(m.start()), data[m.start()-24:m.start()+40])
