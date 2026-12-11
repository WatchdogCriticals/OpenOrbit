import json, re, collections, os

rows = json.load(open("function_index.json"))
mod = collections.Counter()
for r in rows:
    for s in r["strings"]:
        for m in re.findall(r"src\\([a-z_]+)\.rs", s):
            mod[m] += 1

print("modules by function count:")
for m, c in mod.most_common():
    print(f"  {m:<14}{c}")

have = {f[:-3] for f in os.listdir("OpenOrbit/src-tauri/src")}
print("\nmissing module files:", sorted(set(mod) - have))
print("extra module files:", sorted(have - set(mod)))
