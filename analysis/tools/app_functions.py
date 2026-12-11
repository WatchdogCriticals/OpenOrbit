import json, re, sys, collections

rows = [line.rstrip("\n").split("\t") for line in open("C:/Users/Lorenzo/AppData/Local/Temp/orbit_decomp/functions.tsv", encoding="utf-8", errors="replace")][1:]
rows = [r for r in rows if len(r) >= 3]

mod_re = re.compile(r"src\\([a-z_]+)\.rs")
by_mod = collections.defaultdict(list)
for r in rows:
    off, name, size = r[0], r[1], r[2]
    refs = r[3] if len(r) > 3 else ""
    mods = set(mod_re.findall(refs))
    for m in mods:
        by_mod[m].append((off, name, int(size), refs))

print("total functions:", len(rows))
print("modules found in string refs:")
for m, items in sorted(by_mod.items(), key=lambda kv: -len(kv[1])):
    print(f"  {m:<14} {len(items):>4} functions, {sum(i[2] for i in items):>8} bytes")

print("\n=== functions that reference a command or event name ===")
keys = ["timer_create","timer_start","timer_pause","timer_reset","timer_add","timer_delete","timer_dismiss","timers_state",
        "timers-state","timer-finished","media_state","media-state","media_command","media_seek","lyrics_get",
        "volume_state","volume-state","volume_set","music_volume_get","music_volume_set",
        "battery_state","battery-state","battery-low","battery-plugged",
        "brightness_state","brightness-state","brightness_set","brightness_refresh",
        "bt_state","bt-state","bt_watch","bt_scan","bt_set_radio","bt_open_settings","bt-device",
        "notif_state","notifications-state","notification-new","notif_delete","notif_clear","notif_open",
        "notif_request_access","notif_open_privacy_settings",
        "ai_status","ai-state","ai-notice","ai_current","ai_open","ai_reload","ai_disconnect",
        "monitor_watch","monitor_snapshot","monitor-sample","monitor-info","monitor-alert",
        "get_settings","update_settings","reset_settings","settings-changed",
        "set_island_idle","set_island_rect","open_main_window","quit_app","restart_app","shortcut_status",
        "update_check","update_status","update_install","update-available"]
hits = 0
for r in rows:
    refs = r[3] if len(r) > 3 else ""
    found = [k for k in keys if k in refs]
    if found:
        hits += 1
        print(f"  {r[0]} {r[1]:<22} size={r[2]:<7} {', '.join(found[:6])}")
print("matching functions:", hits)
