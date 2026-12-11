import {
  _ as e,
  f as t,
  i as n,
  m as r,
  p as i,
} from "./MotionConfigContext-B0iWS2D3.js";
import { K as a, q as o, y as s } from "./api-Cz3WcJby.js";
import { t as c } from "./volume-1-CddttIcS.js";
var l = e(r(), 1),
  u = i(),
  d = new Map(),
  f = 40,
  p = new Map(),
  m = {
    lines: [
      ``,
      `Luci della città che scorrono`,
      `Il motore canta piano`,
      `Non c'è niente da aspettare`,
      `Solo strada davanti a noi`,
      `E la notte che si accende`,
    ].flatMap((e, t) => [{ t: t * 4e3 + 2e3, text: e }]),
    plain: null,
    instrumental: !1,
  };
function h(e) {
  return `${e.title}\u001f${e.artist}\u001f${Math.round(e.durationMs / 1e3)}`;
}
function g(e) {
  let n = h(e);
  if (d.has(n)) return Promise.resolve(d.get(n) ?? null);
  let r = p.get(n);
  return (
    r ||
      ((r = (
        u
          ? t(`lyrics_get`, {
              title: e.title,
              artist: e.artist,
              album: e.album ?? ``,
              durationMs: Math.max(0, Math.round(e.durationMs)),
            })
          : Promise.resolve(m)
      )
        .then((e) => {
          for (d.set(n, e); d.size > f; ) d.delete(d.keys().next().value);
          return e;
        })
        .finally(() => p.delete(n))),
      p.set(n, r)),
    r
  );
}
function _(e, t) {
  let n = e && t && e.title && e.artist ? h(e) : null,
    [r, i] = (0, l.useState)({ status: `off` });
  return (
    (0, l.useEffect)(() => {
      if (!n || !e) return i({ status: `off` });
      let t = !0,
        r = d.get(n);
      if (r !== void 0)
        i(r ? { status: `ready`, lyrics: r } : { status: `none` });
      else
        return (
          i({ status: `loading` }),
          g(e)
            .then(
              (e) =>
                t && i(e ? { status: `ready`, lyrics: e } : { status: `none` }),
            )
            .catch(() => t && i({ status: `error` })),
          () => {
            t = !1;
          }
        );
    }, [n]),
    r
  );
}
function v(e, t) {
  let n = t + 200,
    r = 0,
    i = e.length - 1,
    a = -1;
  for (; r <= i; ) {
    let t = (r + i) >> 1;
    e[t].t <= n ? ((a = t), (r = t + 1)) : (i = t - 1);
  }
  return a;
}
var y = [],
  b = (e) => (e.status === `ready` ? e.lyrics.lines : y),
  x = (e) =>
    Math.min(
      e.durationMs,
      e.progressMs + (e.isPlaying ? Math.max(0, Date.now() - e.fetchedAt) : 0),
    );
function S(e, t, n = !0) {
  let r = () => (e && t.length ? v(t, x(e)) : -1),
    [i, a] = (0, l.useState)(r);
  return (
    (0, l.useEffect)(() => {
      let i = 0,
        o = () => {
          let s = r();
          if ((a(s), !e?.isPlaying || !n || !t.length)) return;
          let c = t[s + 1];
          if (!c) return;
          let l = c.t - 200 - x(e) + 30;
          i = window.setTimeout(o, Math.min(Math.max(l, 30), 6e4));
        };
      return (o(), () => window.clearTimeout(i));
    }, [e, t, n]),
    i
  );
}
var C = n(),
  w = i(),
  T = 2e3,
  E = 40,
  D = (e) => e.trackId.split(`|`)[0] ?? ``,
  O = 0.7;
function k(e, n = !0) {
  let r = e ? D(e) : ``,
    [i, a] = (0, l.useState)(null),
    o = (0, l.useRef)(!1),
    c = (0, l.useRef)(null),
    u = (0, l.useRef)(void 0);
  (0, l.useEffect)(() => {
    if (!n || !r) return a(null);
    let e = !0,
      i = () => {
        o.current ||
          (w
            ? t(`music_volume_get`, { appId: r })
            : Promise.resolve({ level: O, muted: !1 })
          )
            .then(async (t) => {
              let n =
                t ??
                (await s
                  .state()
                  .then((e) =>
                    e.available
                      ? { level: e.level, muted: e.muted, system: !0 }
                      : null,
                  ));
              e && !o.current && a(n);
            })
            .catch(() => {});
      };
    i();
    let c = window.setInterval(i, T);
    return () => {
      ((e = !1), window.clearInterval(c));
    };
  }, [n, r]);
  let d = (0, l.useRef)(!1);
  d.current = !!i?.system;
  let f = (0, l.useCallback)(() => {
    u.current = void 0;
    let e = c.current;
    ((c.current = null),
      e !== null &&
        r &&
        (d.current
          ? s.set(e)
          : w
            ? t(`music_volume_set`, { appId: r, level: e })
                .then((t) => {
                  t || s.set(e);
                })
                .catch(() => {})
            : (O = e)));
  }, [r]);
  return {
    vol: i,
    set: (0, l.useCallback)(
      (e) => {
        (a((t) => ({ level: e, muted: !1, system: t?.system })),
          (c.current = e),
          u.current === void 0 && (u.current = window.setTimeout(f, E)));
      },
      [f],
    ),
    dragging: o,
  };
}
function A({ pb: e, active: t = !0, className: n = `` }) {
  let { vol: r, set: i, dragging: s } = k(e, t),
    u = (0, l.useRef)(0.6);
  if (!r) return null;
  let d = r.muted ? 0 : r.level;
  d > 0.02 && (u.current = d);
  let f = Math.round(d * 100),
    p = f === 0 ? a : f < 50 ? c : o;
  return (0, C.jsxs)(`div`, {
    className: `flex items-center gap-[0.6em] ${n}`,
    onClick: (e) => e.stopPropagation(),
    children: [
      (0, C.jsx)(`button`, {
        type: `button`,
        "aria-label": f === 0 ? `Riattiva l'audio` : `Silenzia`,
        title: r.system
          ? `Volume del PC (il player non ha un audio attivo)`
          : f === 0
            ? `Riattiva la musica`
            : `Silenzia la musica`,
        onClick: () => i(f === 0 ? u.current : 0),
        className: `grid h-[1.6em] w-[1.6em] shrink-0 place-items-center rounded-full text-white/70 transition-colors hover:bg-hover-strong hover:text-white`,
        children: (0, C.jsx)(p, { className: `h-[0.95em] w-[0.95em]` }),
      }),
      (0, C.jsx)(`input`, {
        type: `range`,
        "aria-label": r.system ? `Volume del PC` : `Volume della musica`,
        title: r.system ? `Volume del PC` : `Volume della musica`,
        className: `orbit-range flex-1`,
        min: 0,
        max: 1,
        step: 0.01,
        value: d,
        onPointerDown: () => (s.current = !0),
        onPointerUp: () => (s.current = !1),
        onLostPointerCapture: () => (s.current = !1),
        onChange: (e) => i(Number(e.target.value)),
        style: { "--pct": `${f}%` },
      }),
      (0, C.jsxs)(`span`, {
        className: `w-[2.6em] text-right text-[max(12px,0.72em)] font-medium tabular-nums text-white/60`,
        children: [f, `%`],
      }),
    ],
  });
}
function j({ pb: e, className: t = `` }) {
  let { vol: n, set: r, dragging: i } = k(e, !0),
    s = (0, l.useRef)(null),
    u = (0, l.useRef)(0.6),
    [d, f] = (0, l.useState)(!1);
  if (!n) return null;
  let p = n.muted ? 0 : n.level;
  p > 0.02 && (u.current = p);
  let m = Math.round(p * 100),
    h = m === 0 ? a : m < 50 ? c : o,
    g = n.system ? `Volume del PC` : `Volume della musica`,
    _ = (e) => Math.min(1, Math.max(0, e)),
    v = (e) => {
      let t = s.current?.getBoundingClientRect();
      return t ? _(1 - (e - t.top) / t.height) : p;
    },
    y = () => {
      ((i.current = !1), f(!1));
    };
  return (0, C.jsxs)(`div`, {
    className: `flex flex-col items-center gap-[0.3em] ${t}`,
    onClick: (e) => e.stopPropagation(),
    children: [
      (0, C.jsx)(`div`, {
        ref: s,
        role: `slider`,
        tabIndex: 0,
        "aria-label": g,
        "aria-orientation": `vertical`,
        "aria-valuemin": 0,
        "aria-valuemax": 100,
        "aria-valuenow": m,
        title: `${g}: ${m}%`,
        className: `relative w-[0.62em] min-h-0 flex-1 cursor-pointer touch-none overflow-hidden rounded-full bg-white/15 outline-none focus-visible:ring-2 focus-visible:ring-focus`,
        onPointerDown: (e) => {
          ((i.current = !0),
            f(!0),
            e.currentTarget.setPointerCapture(e.pointerId),
            r(v(e.clientY)));
        },
        onPointerMove: (e) => {
          e.currentTarget.hasPointerCapture(e.pointerId) && r(v(e.clientY));
        },
        onPointerUp: y,
        onLostPointerCapture: y,
        onWheel: (e) => r(_(p - Math.sign(e.deltaY) * 0.05)),
        onKeyDown: (e) => {
          if (e.key === `ArrowUp` || e.key === `ArrowRight`) r(_(p + 0.05));
          else if (e.key === `ArrowDown` || e.key === `ArrowLeft`)
            r(_(p - 0.05));
          else return;
          e.preventDefault();
        },
        children: (0, C.jsx)(`div`, {
          className: `absolute inset-x-0 bottom-0 rounded-full`,
          style: {
            height: `${m}%`,
            background: `#fff`,
            transition: d ? `none` : `height 160ms ease-out`,
          },
        }),
      }),
      (0, C.jsx)(`button`, {
        type: `button`,
        "aria-label": m === 0 ? `Riattiva l'audio` : `Silenzia`,
        title: m === 0 ? `Riattiva` : `Silenzia (${m}%)`,
        onClick: () => r(m === 0 ? u.current : 0),
        className: `grid h-[1.4em] w-[1.4em] shrink-0 place-items-center rounded-full text-white/70 transition-colors hover:bg-hover-strong hover:text-white`,
        children: (0, C.jsx)(h, { className: `h-[0.85em] w-[0.85em]` }),
      }),
    ],
  });
}
export { S as a, b as i, j as n, _ as o, v as r, A as t };
