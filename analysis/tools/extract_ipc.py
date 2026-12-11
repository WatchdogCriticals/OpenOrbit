import re, glob

events, commands, seen = set(), set(), set()
for f in glob.glob("OpenOrbit/frontend/assets/*.js"):
    s = open(f, encoding="utf-8", errors="replace").read()
    # event names look like `foo-bar` (backtick or quote literals with a dash, lowercase)
    for m in re.finditer(r"[`\"']([a-z][a-z0-9]*(?:-[a-z0-9]+)+)[`\"']", s):
        events.add(m.group(1))
    # invoke command names: snake_case literals
    for m in re.finditer(r"[`\"']([a-z][a-z0-9]*(?:_[a-z0-9]+)+)[`\"']", s):
        commands.add(m.group(1))

print("=== kebab (events) ===")
for e in sorted(events):
    print(" ", e)
print("=== snake (invoke commands) ===")
for c in sorted(commands):
    print(" ", c)
