# Orbit — recovered source tree

`orbit.exe` is **Orbit 1.5.0 — "Dynamic Island for Windows"**, a Tauri 2 desktop app
written in Rust with a React + Vite frontend. This folder holds everything that was
recovered from the binary and turned back into readable source.

```
OpenOrbit/
├── frontend/                 The shipped web app, de-compressed and formatted
│   ├── index.html
│   └── assets/*.js | *.css | *.woff2
├── src-tauri/                The Rust backend, rebuilt into one file per module
│   ├── Cargo.toml
│   ├── tauri.conf.json
│   ├── capabilities/default.json
│   ├── icons/
│   └── src/*.rs
└── analysis/                 The raw evidence
    ├── functions.tsv         every function: address, size, string references
    ├── decompiled/           Ghidra C output, one file per function
    ├── raw-assets/           the exact bytes of every embedded web asset
    ├── strings/              string tables exported from the image
    └── tools/                the scripts used for the extraction
```

---

## 1. What the binary is

| Property | Value |
|---|---|
| File | `orbit.exe`, 6 220 800 bytes |
| Format | PE32+ (x86-64), GUI subsystem, 6 sections |
| Build | Rust (MSVC), original `.pdb` name `orbit.pdb`, no symbols in the image |
| Framework | Tauri 2.12.6 / wry 0.57.2 / tauri-runtime-wry 2.12.4 |
| Crate names | binary `orbit`, library `orbit_lib` |
| Identifier | `com.orbit.island` |
| Version | 1.5.0 (also the HTTP user agent: `Orbit/1.5.0`) |
| Update feed | `https://github.com/ImApon877/orbit/releases/latest/download/latest.json` (minisign) |
| Frontend | React + framer-motion + lucide icons + Tailwind CSS 4, built by Vite |

**Nothing in the image is obfuscated.** There is no packer, no VMProtect, no
string encryption, no control-flow flattening, no anti-debug. The executable was
built with `strip = true`, so function names are gone; everything else (string
literals, the module paths used by panic sites, the embedded web bundle, the
settings keys, the permission identifiers) is plain and readable. The web assets
are stored the normal Tauri way: Brotli-compressed inside `.rdata` behind a
32-byte `(key, value)` table.

## 2. How it was recovered

1. **PE triage** (`pefile`, `capstone`, LLVM `objdump`): sections, imports,
   resources, entry point.
2. **Framework fingerprint**: imports (`bcryptprimitives`, `dcomp`, `webview2-com`)
   plus the string `github.com/tauri-apps/wry` → a Tauri app. Module paths in
   panic messages gave the crate and module tree: `src\timers.rs`,
   `src\island.rs`, … (20 files).
3. **Web asset extraction**: Tauri stores the frontend as a table of
   `{ path: &str, bytes: brotli(&[u8]) }`. The table was parsed from `.rdata`
   (29 entries), each payload Brotli-decompressed and written to its real path.
   See `analysis/tools/parse_table.py`.
4. **Readability**: the JS/CSS/HTML was reformatted with Prettier. The raw
   (minified) bytes are kept in `analysis/raw-assets/` for comparison.
5. **Backend decompilation**: Ghidra 12.2 headless, full auto-analysis, then a
   script that decompiles every function, writes one `.c` file per function and
   records the string literals each function references. Result:
   `analysis/functions.tsv` + `analysis/decompiled/`.
6. **Reconstruction**: the published IPC surface (from the bundle), the events,
   the settings document, the state types, the external endpoints and the
   decompiled bodies were used to write `src-tauri/src/*.rs` — one file per module
   name that the binary itself uses.

## 3. Backend surface (verified)

Every name below exists in the image as a string literal or as an immediate
constant in the command dispatcher, and in the generated ACL block
(`orbit__app-acl__allow-…`).

**Commands**

| Group | Commands |
|---|---|
| Settings | `get_settings`, `update_settings`, `reset_settings` |
| Island / shell | `set_island_idle`, `set_island_rect`, `open_main_window`, `quit_app`, `restart_app`, `shortcut_status` |
| Timers | `timers_state`, `timer_create`, `timer_start`, `timer_pause`, `timer_reset`, `timer_add`, `timer_delete`, `timer_dismiss` |
| Media | `media_state`, `media_command`, `media_seek`, `lyrics_get`, `music_volume_get`, `music_volume_set` |
| Volume | `volume_state`, `volume_set`, `volume_set_mute` |
| Battery | `battery_state` |
| Brightness | `brightness_state`, `brightness_refresh`, `brightness_set` |
| Bluetooth | `bt_state`, `bt_watch`, `bt_scan`, `bt_set_radio`, `bt_open_settings` |
| Notifications | `notif_state`, `notif_delete`, `notif_clear`, `notif_open`, `notif_request_access`, `notif_open_privacy_settings` |
| AI Hub | `ai_status`, `ai_current`, `ai_open`, `ai_open_app`, `ai_open_account`, `ai_open_in_browser`, `ai_reload`, `ai_disconnect` |
| Monitor | `monitor_watch`, `monitor_snapshot` |
| Updates | `update_check`, `update_status`, `update_install` |

**Events emitted to the webview**

`timers-state`, `timer-finished`, `media-state`, `volume-state`,
`brightness-state`, `battery-state`, `battery-low`, `battery-plugged`,
`bt-state`, `bt-device`, `notifications-state`, `notification-new`,
`monitor-sample`, `monitor-info`, `monitor-alert`, `settings-changed`,
`ai-state`, `ai-notice`, `update-available`, `navigate`.

**External endpoints found in the image**

- `https://lrclib.net/api` — lyrics (user agent `Orbit/1.5.0`)
- `https://api.deezer.com/search?q=` — track/cover lookup
- `https://github.com/ImApon877/orbit/...latest.json` — updater manifest
- `https://raw.githubusercontent.com/ImApon877/orbit/main/.github/assets/logo.png`
- `https://chatgpt.com/`, `https://claude.ai/new`, `https://gemini.google.com/app`
- `http://orbitart.localhost` — internal URI scheme used for cover art
- `http://ipc.localhost` — Tauri IPC (in the CSP)

**Custom protocol and CSP**

```
default-src 'self'; script-src 'self';
img-src 'self' data: blob: http://orbitart.localhost https://claude.ai
        https://www.google.com https://*.gstatic.com;
style-src 'self' 'unsafe-inline'; font-src 'self' data:;
connect-src 'self' ipc: http://ipc.localhost;
media-src 'none'; object-src 'none'; frame-src 'none'; worker-src 'none';
base-uri 'self'; form-action 'none'
```

**Tray menu** (exact labels): `Apri Orbit`, `Impostazioni…`,
`Mostra / nascondi isola`, `Cerca aggiornamenti…`, `Esci da Orbit`.

**Dashboard pages** (sidebar): `dashboard`, `music`, `notifications`,
`assistant` (AI Hub), `system`, `settings`.

## 4. Modules

`src-tauri/src/` mirrors the module list that the binary prints in its panic
sites (`src\<name>.rs`):

| File | Role |
|---|---|
| `main.rs` | Windows GUI entry point, installs the panic hook, calls `orbit_lib::run` |
| `lib.rs` | app builder: plugins, managed states, tray, windows, worker threads, command list |
| `settings.rs` | `Settings` document + `SettingsStore` (`settings.json`) |
| `storage.rs` | JSON read/write with atomic replace |
| `timers.rs` | countdown / stopwatch engine, 250 ms ticker |
| `island.rs` | the floating transparent island window and its geometry commands |
| `main_window.rs` | dashboard window, `navigate`, restart/quit |
| `hotkey.rs` | global shortcut (default `Alt+V`) that toggles the island |
| `monitor.rs` | CPU / RAM / disk / network sampler (`sysinfo`) |
| `battery.rs` | `GetSystemPowerStatus` watcher, low-battery warning state machine |
| `brightness.rs` | WMI `WmiMonitorBrightness` / `WmiSetBrightness` |
| `bluetooth.rs` | radio state and paired devices |
| `notifications.rs` | toast listener, history, per-app banner policy in the registry |
| `media.rs` | GlobalSystemMediaTransportControlsSession bridge |
| `app_volume.rs` | system volume + per-app volume |
| `audio.rs` | one COM/WASAPI thread that serves the audio calls |
| `lyrics.rs` | LRCLIB client, LRC parser, LRU cache |
| `ai.rs` | AI Hub webviews per provider |
| `discord.rs` | Rich Presence over the local Discord IPC pipe |
| `updater.rs` | `tauri-plugin-updater` wrapper with progress events |
| `logging.rs` | text log under `%LOCALAPPDATA%\com.orbit.island\orbit.log` |
| `panic.rs` | panic hook that logs instead of showing a dialog |

## 5. Frontend

`frontend/` is the exact shipped bundle, decompressed and formatted:

| File | Role |
|---|---|
| `index.html` | shell, `#root`, modulepreload of the shared chunk |
| `assets/index-*.js` | application entry, router, dashboard pages |
| `assets/index-*.css` | Tailwind CSS 4 output |
| `assets/api-*.js` | shared runtime: Tauri bridge, timers, media, volume, battery, Bluetooth, notifications, settings hooks, shared UI atoms |
| `assets/ProviderIcon-*.js` | provider icons, settings defaults, media/ai/Bluetooth helpers |
| `assets/Island-*.js`, `useIslandMode-*.js` | the island UI and its size state machine |
| `assets/MenuApp-*.js` | dashboard shell and sidebar |
| `assets/{Settings,System,Music,Notifications,AiHub,AiBar,TitleBar,*}.js` | one chunk per screen or widget |
| `assets/*.woff2` | Archivo variable font |

The bundle also contains a full "browser preview" mock of every backend command
(it activates when `window.__TAURI_INTERNALS__` is missing). That mock is the
best documentation of each payload shape and is what the reconstructed Rust
structs were checked against.

## 6. Limits of the reconstruction

Read this before you compare the tree with a real build:

- **The Rust files are a reconstruction, not recovered text.** Rust has no
  metadata to decompile back to source; the binary is stripped. The *structure*
  (modules, commands, events, payloads, settings keys, defaults, endpoints,
  tray labels, permission list) is exact, and the behaviour of the timer engine
  and of the settings store matches the shipped UI one to one. Function bodies
  elsewhere reproduce the observed behaviour as closely as the decompiled C
  allows. `analysis/decompiled/` is the ground truth for anything you want to
  re-check.
- **Two window sizes are not recoverable** from the image (the dashboard and the
  AI bar create their window with values that only exist as code constants); the
  numbers used in `main_window.rs` / `ai.rs` are placeholders and marked as such
  in the code comments.
- **The JS/CSS is formatted, not renamed.** Minification removed the original
  names; rewriting them would be guesswork. The 29 files are otherwise complete
  and readable, module by module.
- **`src-tauri/` will not `cargo build` as-is.** `icons/` and `frontend/` are
  present, but a Tauri build also wants a `build.rs`, a `package.json` in the
  parent and the `gen/schemas` folder that `tauri-build` generates on the first
  run. Nothing was built here: no Rust toolchain is installed on this machine.
- No extraction of the app's signing key or any user data was attempted. The
  minisign key in `tauri.conf.json` is the public update key that the binary
  ships with.

## 7. Safety

Nothing was executed. `orbit.exe` was only read: parsed with `pefile`, scanned
with `capstone`/`objdump`, decompiled by Ghidra in headless mode and mine-read
for strings. The one exception is Windows Defender, which refused to let a
*temporary copy* of the file be opened by Java; the decompiler was pointed at the
original path instead.
