"""Rebuild the frontend tree from the extracted assets."""
import json, os, shutil, subprocess, sys

manifest = json.load(open("_work/assets_manifest.json", encoding="utf-8"))
raw_dir = "_work/assets_raw"
out_front = "OpenOrbit/frontend"
out_raw = "OpenOrbit/analysis/raw-assets"
os.makedirs(out_front + "/assets", exist_ok=True)
os.makedirs(out_raw + "/assets", exist_ok=True)

for item in manifest:
    key = item["key"]                      # e.g. /assets/index-xxx.js or /index.html
    src = item["file"]
    base = os.path.basename(src)
    dst_name = base.replace("assets_", "", 1)
    if key == "/index.html":
        shutil.copyfile(src, out_front + "/index.html")
        shutil.copyfile(src, out_raw + "/index.html")
    else:
        shutil.copyfile(src, out_front + "/assets/" + dst_name)
        shutil.copyfile(src, out_raw + "/assets/" + dst_name)

print("copied", len(manifest), "files")
