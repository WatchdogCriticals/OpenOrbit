# Evidence

Everything here comes straight out of `orbit.exe` (SHA-256 at the bottom). It is
the raw material the reconstructed source was checked against.

## `function_strings.tsv` — complete index

Produced independently of Ghidra, so it covers **all 8 357 functions** that the
exception table `.pdata` describes:

```
offset    size    strings
00100130  412     src\timers.rs | timers-state | poisoned timers lock
```

`strings` lists every string literal the function touches, found with Capstone by
following RIP-relative and immediate references into the read-only data. 542 of
the functions mention one of the application's own source files (`src\<module>.rs`),
which is how the module map was built:

| module | functions | module | functions |
|---|---|---|---|
| `lib` | 322 | `bluetooth` | 18 |
| `updater` | 73 | `logging` | 11 |
| `ai` | 50 | `lyrics` | 3 |
| `app_volume` | 33 | `commands` | 3 |
| `media` | 27 | `notifications` | 1 |
| `settings` | 21 | `audio` | 1 |
| | | `timers` | 1 |
| | | `monitor` | 1 |
| | | `discord` | 1 |
| | | `main_window` | 1 |

The remaining names in that list (`string`, `raw`, `path`, `host`, `conn`, …)
belong to dependencies that keep their own panic sites, not to Orbit.

## `functions.tsv`

One row per function that Ghidra found — 8 807 of them, 8 391 of which the
decompiler could finish (the 416 failures are tail-call thunks and data that the
loader mistook for code; their `.c` file says `// decompile failed`).

```
offset      name            size   refs
140001020   FUN_140001020   243    main
```

* `offset` — file-independent virtual offset (image base `0x140000000` removed).
* `name` — `FUN_…` because the binary is stripped. Functions that Ghidra could
  name from an imported symbol keep that name.
* `size` — bytes of code.
* `refs` — the string literals the function refers to, joined with ` | `,
  truncated to 700 characters. This column is how the app's own functions were
  identified: Rust keeps `panic!` site paths such as `src\timers.rs` in the image,
  so a function that mentions `src\lyrics.rs` belongs to the lyrics module.

## `decompiled/`

8 807 `.c` files, one per function, named `<offset>_<name>.c`, produced by
Ghidra 12.2's decompiler (headless, full auto-analysis, 48 MB total). This is
x86-64 Rust lowered to C-like pseudocode:

* Rust generics and traits are already inlined, so one source function can appear
  as several `FUN_…` bodies, and a single `FUN_…` can merge several inlined ones.
* `async fn` bodies are compiler generated state machines
  (`FUN_…(param_1, param_2)` with a jump table on the poll state), which is why
  the command handlers look like large switch blocks.
* `undefined8`, `longlong`, `puVar…` are Ghidra type names for untyped memory;
  they carry no meaning beyond the access width.

Use it to confirm a specific behaviour, not as reading material.

## `raw-assets/`

The exact bytes of the embedded web bundle: the Brotli streams decompressed, but
still minified. `frontend/` holds the same files after Prettier. Compare the two
when you want to be sure a reformat did not change anything.

## `strings/`

| File | Content |
|---|---|
| `ascii_strings_min4.txt` | every printable ASCII run of 4+ characters with its file offset (`strings -n 4`) |
| `rust_string_literals.tsv` | Rust `&str` literals recovered from `(pointer, length)` pairs found in `.rdata`, with the address and length |
| `app_strings.txt` | the subset of ASCII strings that mention application concepts (timers, island, lyrics, notifications, …) with file offsets |
| `snake_case_strings.txt` | every `snake_case` token in the image (command and field names) |

## `pe/`

`manifest.xml` (the common-controls v6 side-by-side manifest) and
`versioninfo.bin` (the VERSIONINFO resource: `Orbit`, `1.5.0`,
`© 2026 Orbit. Tutti i diritti riservati.`).

## `tools/`

The scripts used, unmodified:

| Script | Purpose |
|---|---|
| `triage.py` | section and import survey, runtime fingerprint, string statistics |
| `string_table.py` | recover Rust `&str` literals from `(ptr, len)` pairs |
| `parse_table.py` | parse the Tauri asset table and Brotli-decompress every entry |
| `extract_assets.py` | brute-force variant of the above (tries every 8-aligned pointer pair) |
| `find_keys.py` | locate the asset keys and the table layout |
| `string_table.py`, `ipc_names.py` | cross-check IPC names between bundle and binary |
| `crates.py` | recover the exact dependency list from `index.crates.io` paths |
| `dump.py` | annotated hex + qword dump of any file range |
| `extract_icons.py` | rebuild `icon.ico` / PNGs from the icon resources |
| `extract_ipc.py`, `verify_frontend.py`, `app_functions.py` | bundle analysis and consistency checks |
| `DecompileAll.java` | the Ghidra script that produced `functions.tsv` and `decompiled/` |
| `obfuscation_scan.py` | checks for packed/encoded content: `eval`, `atob`, long escape runs, high-entropy blobs |

To reproduce the decompilation:

```
analyzeHeadless <project> <name> -import orbit.exe -overwrite \
  -scriptPath <dir with DecompileAll.java> \
  -postScript DecompileAll.java <output dir>
```

(Ghidra 12.2 needs JDK 25+.)

## Result of the obfuscation scan

* Frontend: no `eval`, no `new Function`, no `atob`, no long `\x`/`\u` escape
  runs, no JavaScript-obfuscator string arrays, no base64 blobs.
* Binary: no high-entropy region of 4 KB or more, so there is no encrypted or
  compressed payload besides the (expected) Brotli web assets and the icon
  resources. The only encoded string in the image is the updater's public
  minisign key, which is base64 by design and decodes to
  `untrusted comment: minisign public key: 81A1E60CF4AD5D76 …`.

---

`orbit.exe` — 6 220 800 bytes, PE32+ x86-64, TimeDateStamp `0x6B070B68`
(2026-11-25 16:23:04 UTC), SHA-256
`4960f26a06c52b0f16c850230414a8e6e0b332898f7fb77cfcb6c6cf002e3594`.
