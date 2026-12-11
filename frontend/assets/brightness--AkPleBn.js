import {
  _ as e,
  c as t,
  f as n,
  m as r,
  p as i,
} from "./MotionConfigContext-B0iWS2D3.js";
import { u as a } from "./ProviderIcon-DsKPiIWb.js";
var o = {
  name: `memory-stick`,
  size: 24,
  node: [
    [`path`, { d: `M12 12v-2`, key: `fwoke6` }],
    [`path`, { d: `M12 18v-2`, key: `qj6yno` }],
    [`path`, { d: `M16 12v-2`, key: `heuere` }],
    [`path`, { d: `M16 18v-2`, key: `s1ct0w` }],
    [`path`, { d: `M2 11h1.5`, key: `15p63e` }],
    [`path`, { d: `M20 18v-2`, key: `12ehxp` }],
    [`path`, { d: `M20.5 11H22`, key: `khsy7a` }],
    [`path`, { d: `M4 18v-2`, key: `1c3oqr` }],
    [`path`, { d: `M8 12v-2`, key: `1mwtfd` }],
    [`path`, { d: `M8 18v-2`, key: `qcmpov` }],
    [
      `rect`,
      { x: `2`, y: `6`, width: `20`, height: `10`, rx: `2`, key: `1qcswk` },
    ],
  ],
};
o.node;
var s = a(o),
  c = {
    name: `sun`,
    size: 24,
    node: [
      [`circle`, { cx: `12`, cy: `12`, r: `4`, key: `4exip2` }],
      [`path`, { d: `M12 2v2`, key: `tus03m` }],
      [`path`, { d: `M12 20v2`, key: `1lh1kg` }],
      [`path`, { d: `m4.93 4.93 1.41 1.41`, key: `149t6j` }],
      [`path`, { d: `m17.66 17.66 1.41 1.41`, key: `ptbguv` }],
      [`path`, { d: `M2 12h2`, key: `1t8f8n` }],
      [`path`, { d: `M20 12h2`, key: `1q8mjw` }],
      [`path`, { d: `m6.34 17.66-1.41 1.41`, key: `1m8zz5` }],
      [`path`, { d: `m19.07 4.93-1.41 1.41`, key: `1shlcs` }],
    ],
  };
c.node;
var l = a(c),
  u = {
    name: `timer`,
    size: 24,
    node: [
      [`line`, { x1: `10`, x2: `14`, y1: `2`, y2: `2`, key: `14vaq8` }],
      [`line`, { x1: `12`, x2: `15`, y1: `14`, y2: `11`, key: `17fdiu` }],
      [`circle`, { cx: `12`, cy: `14`, r: `8`, key: `1e1u0o` }],
    ],
  };
u.node;
var d = a(u),
  f = {
    name: `wifi-off`,
    size: 24,
    node: [
      [`path`, { d: `M12 20h.01`, key: `zekei9` }],
      [`path`, { d: `M8.5 16.429a5 5 0 0 1 7 0`, key: `1bycff` }],
      [`path`, { d: `M5 12.859a10 10 0 0 1 5.17-2.69`, key: `1dl1wf` }],
      [`path`, { d: `M19 12.859a10 10 0 0 0-2.007-1.523`, key: `4k23kn` }],
      [`path`, { d: `M2 8.82a15 15 0 0 1 4.177-2.643`, key: `1grhjp` }],
      [`path`, { d: `M22 8.82a15 15 0 0 0-11.288-3.764`, key: `z3jwby` }],
      [`path`, { d: `m2 2 20 20`, key: `1ooewy` }],
    ],
  };
f.node;
var p = a(f),
  m = e(r(), 1),
  h = i(),
  g = { displays: [], unsupportedExternal: 0, changed: null, fromOrbit: !0 },
  _ = {
    displays: [
      {
        id: `preview`,
        name: `Display integrato`,
        kind: `integrated`,
        brightness: 70,
      },
    ],
    unsupportedExternal: 0,
    changed: null,
    fromOrbit: !0,
  },
  v = new Set(),
  y = {
    state: () => (h ? n(`brightness_state`) : Promise.resolve(_)),
    onState: (e) =>
      h
        ? t(`brightness-state`, (t) => e(t.payload))
        : (v.add(e), Promise.resolve(() => v.delete(e))),
    refresh: () => (h ? n(`brightness_refresh`) : Promise.resolve()),
    set: (e, t) =>
      h
        ? n(`brightness_set`, { id: e, value: Math.round(t) })
        : ((_ = {
            ..._,
            displays: _.displays.map((n) =>
              n.id === e ? { ...n, brightness: Math.round(t) } : n,
            ),
            changed: e,
            fromOrbit: !0,
          }),
          v.forEach((e) => e(_)),
          Promise.resolve()),
  };
function b(e = !1) {
  let [t, n] = (0, m.useState)(g);
  return (
    (0, m.useEffect)(() => {
      let t = !0,
        r;
      return (
        y
          .state()
          .then((e) => t && n(e))
          .catch(console.error),
        y.onState((e) => t && n(e)).then((e) => (t ? (r = e) : e())),
        e && y.refresh().catch(() => {}),
        () => {
          ((t = !1), r?.());
        }
      );
    }, [e]),
    t
  );
}
function x(e) {
  let [t, n] = (0, m.useState)(null),
    r = (0, m.useRef)(null),
    i = (0, m.useRef)(void 0),
    a = e?.id,
    o = (0, m.useCallback)(() => {
      ((i.current = void 0),
        r.current != null && a && y.set(a, r.current),
        (r.current = null));
    }, [a]),
    s = (0, m.useCallback)(
      (e) => {
        (n(e),
          (r.current = e),
          i.current === void 0 && (i.current = window.setTimeout(o, 60)));
      },
      [o],
    ),
    c = (0, m.useCallback)(() => {
      (window.clearTimeout(i.current), o(), n(null));
    }, [o]);
  return { value: t ?? e?.brightness ?? 0, onChange: s, onCommit: c };
}
export { d as a, p as i, b as n, l as o, x as r, s, y as t };
