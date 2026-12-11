"""Extract the executable's icon resources (RT_ICON/RT_GROUP_ICON) to PNG/ICO files."""
import os, struct
import pefile

pe = pefile.PE("orbit.exe")
out_dir = "OpenOrbit/src-tauri/icons"
os.makedirs(out_dir, exist_ok=True)

if not hasattr(pe, "DIRECTORY_ENTRY_RESOURCE"):
    raise SystemExit("no resources")

icons = {}   # id -> raw image bytes
groups = []  # (name, entries)

for entry in pe.DIRECTORY_ENTRY_RESOURCE.entries:
    type_id = entry.id
    for res in entry.directory.entries:
        name = res.id if res.id is not None else res.name
        for lang in res.directory.entries:
            data_rva = lang.data.struct.OffsetToData
            size = lang.data.struct.Size
            blob = pe.get_memory_mapped_image()[data_rva:data_rva + size]
            if type_id == 3:      # RT_ICON
                icons[res.id] = blob
            elif type_id == 14:   # RT_GROUP_ICON
                groups.append((name, blob))

print("icons:", sorted(icons)[:20], "groups:", [g[0] for g in groups])

# Build .ico files from each group
for name, blob in groups:
    count = struct.unpack_from("<HH", blob, 4)[0]
    entries = []
    images = []
    for i in range(count):
        off = 6 + i * 14
        w, h, colors, r, planes, bpp, size, icon_id = struct.unpack_from("<BBBBHHIH", blob, off)
        data = icons.get(icon_id)
        if data is None:
            continue
        entries.append((w, h, colors, r, planes, bpp, len(data)))
        images.append(data)

    header = struct.pack("<HHH", 0, 1, len(entries))
    offset = 6 + 16 * len(entries)
    directory = b""
    for (w, h, colors, r, planes, bpp, size) in entries:
        directory += struct.pack("<BBBBHHII", w, h, colors, r, planes, bpp, size, offset)
        offset += size
    ico = header + directory + b"".join(images)
    path = os.path.join(out_dir, "icon.ico")
    open(path, "wb").write(ico)
    print("wrote", path, len(ico), "bytes,", len(entries), "images")

# Write the individual PNG entries the config references.
import io
try:
    from PIL import Image
    have_pil = True
except Exception:
    have_pil = False
print("pillow:", have_pil)

if have_pil:
    ico_path = os.path.join(out_dir, "icon.ico")
    img = Image.open(ico_path)
    for (size, filename) in [(32, "32x32.png"), (128, "128x128.png"), (256, "128x128@2x.png")]:
        try:
            img.size = (size, size)
            icon = Image.open(ico_path)
            icon.size = (size, size)
            icon.load()
            icon.save(os.path.join(out_dir, filename))
            print("wrote", filename)
        except Exception as e:
            print("skip", filename, e)
else:
    # No Pillow: write the first PNG-encoded image of the group under each name.
    for (size, filename) in [(32, "32x32.png"), (128, "128x128.png"), (256, "128x128@2x.png")]:
        best = None
        for data in images:
            if data[:8] == b"\x89PNG\r\n\x1a\n":
                try:
                    w = struct.unpack_from(">I", data, 16)[0]
                except Exception:
                    continue
                if best is None or abs(w - size) < abs(best[0] - size):
                    best = (w, data)
        if best:
            open(os.path.join(out_dir, filename), "wb").write(best[1])
            print("wrote", filename, best[0])
