import { _ as e, i as t, m as n } from "./MotionConfigContext-B0iWS2D3.js";
import {
  d as r,
  f as i,
  h as a,
  l as o,
  m as s,
  n as c,
  p as l,
  r as u,
  t as d,
  u as f,
} from "./ProviderIcon-DsKPiIWb.js";
import {
  A as p,
  B as m,
  D as h,
  E as g,
  F as _,
  H as v,
  I as y,
  K as b,
  L as x,
  M as S,
  O as C,
  Q as w,
  R as T,
  U as E,
  V as D,
  W as O,
  X as k,
  Y as A,
  Z as j,
  _ as M,
  a as N,
  at as P,
  b as F,
  c as I,
  et as L,
  f as R,
  g as z,
  h as B,
  i as V,
  it as H,
  j as U,
  k as ee,
  m as te,
  o as ne,
  q as re,
  rt as ie,
  s as ae,
  t as W,
  tt as G,
  v as oe,
  y as K,
  z as q,
} from "./api-Cz3WcJby.js";
import {
  a as se,
  i as ce,
  o as le,
  r as ue,
  s as de,
  t as J,
} from "./brightness--AkPleBn.js";
import { t as fe } from "./volume-1-CddttIcS.js";
import { a as pe, n as Y, r as me } from "./MusicVolume-BO8oB9dK.js";
var X = e(n(), 1);
function he() {
  !s.current && l();
  let [e] = (0, X.useState)(a.current);
  return e;
}
var ge = {
  name: `alarm-clock`,
  size: 24,
  node: [
    [`circle`, { cx: `12`, cy: `13`, r: `8`, key: `3y4lt7` }],
    [`path`, { d: `M12 9v4l2 2`, key: `1c63tq` }],
    [`path`, { d: `M5 3 2 6`, key: `18tl5t` }],
    [`path`, { d: `m22 6-3-3`, key: `1opdir` }],
    [`path`, { d: `M6.38 18.7 4 21`, key: `17xu3x` }],
    [`path`, { d: `M17.64 18.67 20 21`, key: `kv2oe2` }],
  ],
};
ge.node;
var _e = f(ge),
  ve = {
    name: `battery-low`,
    size: 24,
    node: [
      [`path`, { d: `M22 14v-4`, key: `14q9d5` }],
      [`path`, { d: `M6 14v-4`, key: `14a6bd` }],
      [
        `rect`,
        { x: `2`, y: `6`, width: `16`, height: `12`, rx: `2`, key: `13zb55` },
      ],
    ],
  };
ve.node;
var ye = f(ve),
  be = {
    name: `layout-grid`,
    size: 24,
    node: [
      [
        `rect`,
        { width: `7`, height: `7`, x: `3`, y: `3`, rx: `1`, key: `1g98yp` },
      ],
      [
        `rect`,
        { width: `7`, height: `7`, x: `14`, y: `3`, rx: `1`, key: `6d4xhi` },
      ],
      [
        `rect`,
        { width: `7`, height: `7`, x: `14`, y: `14`, rx: `1`, key: `nxv5o0` },
      ],
      [
        `rect`,
        { width: `7`, height: `7`, x: `3`, y: `14`, rx: `1`, key: `1bb6yr` },
      ],
    ],
  };
be.node;
var Z = f(be),
  xe = {
    name: `message-square-quote`,
    size: 24,
    node: [
      [`path`, { d: `M14 14a2 2 0 0 0 2-2V8h-2`, key: `1r06pg` }],
      [
        `path`,
        {
          d: `M22 17a2 2 0 0 1-2 2H6.828a2 2 0 0 0-1.414.586l-2.202 2.202A.71.71 0 0 1 2 21.286V5a2 2 0 0 1 2-2h16a2 2 0 0 1 2 2z`,
          key: `18887p`,
        },
      ],
      [`path`, { d: `M8 14a2 2 0 0 0 2-2V8H8`, key: `1jzu5j` }],
    ],
  };
xe.node;
var Se = f(xe),
  Ce = {
    compact: { width: 124, height: 30, radius: 12 },
    media: { width: 320, height: 40, radius: 20 },
    lyrics: { width: 380, height: 40, radius: 20 },
    timer: { width: 260, height: 40, radius: 20 },
    alert: { width: 384, height: 104, radius: 32 },
    battery: { width: 360, height: 88, radius: 30 },
    charging: { width: 270, height: 40, radius: 20 },
    bluetooth: { width: 300, height: 40, radius: 20 },
    perf: { width: 280, height: 40, radius: 20 },
    brightness: { width: 312, height: 44, radius: 22 },
    volume: { width: 312, height: 44, radius: 22 },
    notification: { width: 388, height: 86, radius: 30 },
    peek: { width: 372, height: 78, radius: 30 },
    ai: { width: 400, height: 128, radius: 34 },
    expanded: { width: 400, height: 186, radius: 38 },
    expandedLyrics: { width: 620, height: 196, radius: 40 },
    expandedIdle: { width: 400, height: 214, radius: 38 },
  },
  we = 0.8,
  Te = 0.88;
function Ee(e, t = !1, n = !1) {
  return e === `expanded` ? (n && !t ? we : Te) : 1;
}
function De(e, t, n = !1, r = !1) {
  let i =
      Ce[
        e === `expanded`
          ? n
            ? `expandedLyrics`
            : r
              ? `expandedIdle`
              : `expanded`
          : e
      ],
    a = t * Ee(e, n, r);
  return { width: i.width * a, height: i.height * a, radius: i.radius * a };
}
function Oe(e) {
  return { type: `spring`, stiffness: 420 * e * e, damping: 20.5 * e, mass: 1 };
}
function ke(e) {
  return { duration: 0.26 / e, ease: [0.32, 0.72, 0, 1] };
}
function Ae(e, t) {
  let n = /^#?([0-9a-f]{6})$/i.exec(e);
  if (!n) return `rgba(0,0,0,${t})`;
  let r = parseInt(n[1], 16);
  return `rgba(${(r >> 16) & 255}, ${(r >> 8) & 255}, ${r & 255}, ${t})`;
}
var Q = t();
function je({
  mode: e,
  settings: t,
  now: n,
  onNavigate: a,
  onActivate: o,
  onHoldCompact: s,
  notification: c,
  onOpenNotification: l,
  onDismissNotification: u,
  onOpenAi: d,
  onCloseAi: f,
  runningTimer: p,
  timerAlert: m,
  onStopAlert: h,
  onSnoozeAlert: g,
  volumeHud: _,
  brightnessHud: v,
  batteryAlert: y,
  onDismissBatteryAlert: b,
  chargingHud: x,
  bluetoothHud: S,
  perfAlert: C,
  stats: w,
  lyricLines: T = [],
}) {
  let D = e === `expanded` && !!n.playback && T.length > 0,
    O = De(e, t.size, D, e === `expanded` && !n.playback),
    k = t.animationSpeed,
    A = e === `expanded`,
    j = Ee(e, D, A && !n.playback),
    M = n.playback,
    N = E(M?.artUrl, t.accentColor),
    P = e !== `compact` && !!M?.isPlaying,
    F =
      t.islandTint &&
      !!M &&
      (e === `media` || e === `lyrics` || e === `peek` || e === `expanded`),
    I = Ae(t.islandColor, t.opacity),
    L = F ? `color-mix(in srgb, ${N} 24%, ${I})` : I,
    R = Math.round(10 * t.size),
    z = (e) => ({
      width: R,
      height: R,
      [e]: -R + 0.5,
      background: `radial-gradient(circle at ${e === `left` ? `0` : `100%`} 100%, transparent ${R - 0.5}px, ${L} ${R}px)`,
      transition: `background 700ms ease`,
    });
  return (0, Q.jsxs)(`div`, {
    className: `relative`,
    children: [
      (0, Q.jsx)(`span`, {
        "aria-hidden": !0,
        className: `pointer-events-none absolute top-0`,
        style: z(`left`),
      }),
      (0, Q.jsx)(`span`, {
        "aria-hidden": !0,
        className: `pointer-events-none absolute top-0`,
        style: z(`right`),
      }),
      (0, Q.jsxs)(r.div, {
        role: `region`,
        "aria-label": `Orbit island`,
        onClick: () => !A && o?.(),
        initial: !1,
        animate: {
          width: O.width,
          height: O.height,
          borderRadius: `0px 0px ${O.radius}px ${O.radius}px`,
          boxShadow:
            A || e === `peek` || e === `notification`
              ? `0 22px 50px -18px rgba(0,0,0,0.75)`
              : `0 6px 16px -8px rgba(0,0,0,0.5)`,
        },
        transition: Oe(k),
        className: `relative overflow-hidden text-white select-none ${(e === `media` || e === `lyrics`) && M?.isPlaying ? `orbit-beat` : ``}`,
        style: {
          backgroundColor: L,
          transition: `background-color 700ms ease`,
          backdropFilter: t.opacity < 1 ? `blur(24px) saturate(160%)` : void 0,
          fontSize: 16 * t.size,
          "--accent": t.accentColor,
        },
        children: [
          (0, Q.jsx)(`span`, {
            "aria-hidden": !0,
            className: `orbit-ring pointer-events-none absolute inset-0 z-10 ${A && P ? `is-live` : ``}`,
            style: { borderRadius: `inherit` },
          }),
          (0, Q.jsx)(r.div, {
            "aria-hidden": !0,
            className: `pointer-events-none absolute inset-0`,
            initial: !1,
            animate: {
              opacity: (A || e === `peek`) && M && t.islandTint ? 1 : 0,
            },
            transition: { duration: 0.6 },
            style: {
              background: `linear-gradient(0deg, rgba(6,5,12,0.72) 0%, rgba(6,5,12,0.15) 70%), linear-gradient(135deg, color-mix(in oklab, ${N} 68%, black) 0%, color-mix(in oklab, ${N} 28%, #07060d) 75%)`,
              transition: `background 900ms ease`,
            },
          }),
          (0, Q.jsx)(i, {
            initial: !1,
            children: (0, Q.jsxs)(
              r.div,
              {
                className: `absolute top-0 left-1/2`,
                style: {
                  x: `-50%`,
                  width: O.width / j,
                  height: O.height / j,
                  zoom: j,
                  transformOrigin: `50% 0%`,
                },
                initial: {
                  opacity: 0,
                  scale: A ? 0.9 : 1.06,
                  filter: `blur(8px)`,
                },
                animate: {
                  opacity: 1,
                  scale: 1,
                  filter: `blur(0px)`,
                  transition: {
                    ...ke(k),
                    delay: (A || e === `peek` ? 0.07 : 0.04) / k,
                  },
                },
                exit: {
                  opacity: 0,
                  scale: A ? 0.94 : 1.04,
                  filter: `blur(6px)`,
                  transition: { duration: 0.14 / k },
                },
                children: [
                  e === `compact` && (0, Q.jsx)(Me, {}),
                  e === `media` &&
                    M &&
                    (0, Q.jsx)(Ne, {
                      playback: M,
                      color: N,
                      now: n,
                      onHold: s,
                    }),
                  e === `lyrics` &&
                    M &&
                    (0, Q.jsx)(Pe, {
                      playback: M,
                      color: N,
                      lines: T,
                      now: n,
                      onHold: s,
                    }),
                  e === `ai` && (0, Q.jsx)(Ue, { onClose: f }),
                  e === `timer` && p && (0, Q.jsx)(Ve, { timer: p }),
                  e === `volume` && _ && (0, Q.jsx)(Fe, { state: _ }),
                  e === `brightness` && v && (0, Q.jsx)(Be, { display: v }),
                  e === `battery` &&
                    y &&
                    (0, Q.jsx)(Ie, { state: y, onDismiss: b }),
                  e === `charging` && x && (0, Q.jsx)(ze, { state: x }),
                  e === `bluetooth` && S && (0, Q.jsx)(Re, { event: S }),
                  e === `perf` && C && (0, Q.jsx)(Le, { alert: C }),
                  e === `alert` &&
                    m &&
                    (0, Q.jsx)(He, { timer: m, onStop: h, onSnooze: g }),
                  e === `notification` &&
                    c &&
                    (0, Q.jsx)(Ge, { item: c, onOpen: l, onDismiss: u }),
                  e === `peek` &&
                    M &&
                    (0, Q.jsx)(Ke, { playback: M, color: N }),
                  A &&
                    (M
                      ? D
                        ? (0, Q.jsx)(Je, {
                            playback: M,
                            now: n,
                            color: N,
                            lines: T,
                            onNavigate: a,
                          })
                        : (0, Q.jsx)(Xe, {
                            playback: M,
                            now: n,
                            color: N,
                            onNavigate: a,
                            onAi: d,
                          })
                      : (0, Q.jsx)(Ze, {
                          now: n,
                          onNavigate: a,
                          onAi: d,
                          stats: w,
                        })),
                ],
              },
              D ? `expanded-wide` : e,
            ),
          }),
        ],
      }),
    ],
  });
}
function Me() {
  return (0, Q.jsx)(`div`, {
    className: `flex h-full items-center justify-center`,
    children: (0, Q.jsx)(F, { className: `h-[1.45em] w-[2em]` }),
  });
}
function Ne({ playback: e, color: t, now: n, onHold: a }) {
  return (0, Q.jsxs)(`div`, {
    className: `flex h-full items-center gap-[0.6em] pr-[0.95em] pl-[0.4em]`,
    children: [
      (0, Q.jsx)(v, {
        url: e.artUrl,
        trackKey: e.trackId,
        playing: e.isPlaying,
        className: `h-[1.85em] w-[1.85em]`,
      }),
      (0, Q.jsx)(`div`, {
        className: `relative min-w-0 flex-1 overflow-hidden`,
        children: (0, Q.jsx)(i, {
          mode: `popLayout`,
          initial: !1,
          children: (0, Q.jsxs)(
            r.div,
            {
              initial: { opacity: 0, y: `0.9em` },
              animate: { opacity: 1, y: 0 },
              exit: { opacity: 0, y: `-0.9em` },
              transition: { duration: 0.38, ease: [0.32, 0.72, 0, 1] },
              className: `truncate text-[0.74em] leading-tight`,
              children: [
                (0, Q.jsx)(`span`, {
                  className: `font-semibold text-white/92`,
                  children: e.title,
                }),
                e.artist &&
                  (0, Q.jsxs)(`span`, {
                    className: `text-white/60`,
                    children: [` · `, e.artist],
                  }),
              ],
            },
            e.trackId,
          ),
        }),
      }),
      (0, Q.jsx)(q, { playing: e.isPlaying, onCommand: n.command, onUse: a }),
      (0, Q.jsx)(T, { playing: e.isPlaying, color: t }),
    ],
  });
}
function Pe({ playback: e, color: t, lines: n, now: a, onHold: o }) {
  let s = (0, X.useContext)(y),
    c = pe(e, n, !s),
    l = c < 0 ? e.title : n[c].text || `♪`;
  return (0, Q.jsxs)(`div`, {
    className: `flex h-full items-center gap-[0.6em] pr-[0.95em] pl-[0.4em]`,
    children: [
      (0, Q.jsx)(v, {
        url: e.artUrl,
        trackKey: e.trackId,
        playing: e.isPlaying,
        className: `h-[1.85em] w-[1.85em]`,
      }),
      (0, Q.jsx)(`div`, {
        className: `relative h-full min-w-0 flex-1 overflow-hidden [mask-image:linear-gradient(to_right,black_88%,transparent)]`,
        children: (0, Q.jsx)(i, {
          mode: `popLayout`,
          initial: !1,
          children: (0, Q.jsx)(
            r.div,
            {
              initial: { opacity: 0, y: `0.9em` },
              animate: { opacity: 1, y: 0 },
              exit: { opacity: 0, y: `-0.9em` },
              transition: { duration: 0.38, ease: [0.32, 0.72, 0, 1] },
              className: `absolute inset-0 flex items-center truncate text-[0.78em] font-semibold whitespace-nowrap`,
              style: {
                color: e.isPlaying
                  ? `rgba(255,255,255,0.95)`
                  : `rgba(255,255,255,0.62)`,
                transition: `color 400ms`,
              },
              children: l,
            },
            `${e.trackId}-${c}`,
          ),
        }),
      }),
      (0, Q.jsx)(q, { playing: e.isPlaying, onCommand: a.command, onUse: o }),
      (0, Q.jsx)(T, { playing: e.isPlaying, color: t }),
    ],
  });
}
function Fe({ state: e }) {
  let t = oe(e),
    n = Math.round(t.value * 100),
    a = e.muted || n === 0 ? b : n < 50 ? fe : re;
  return (0, Q.jsxs)(`div`, {
    className: `flex h-full items-center gap-[0.7em] px-[0.75em]`,
    children: [
      (0, Q.jsx)(r.button, {
        type: `button`,
        "aria-label": e.muted ? `Riattiva audio` : `Disattiva audio`,
        title: e.muted ? `Riattiva audio` : `Disattiva audio`,
        onClick: (t) => (t.stopPropagation(), void K.setMute(!e.muted)),
        whileHover: { scale: 1.1, backgroundColor: `rgba(255,255,255,0.14)` },
        whileTap: { scale: 0.86 },
        className: `grid h-[1.9em] w-[1.9em] shrink-0 place-items-center rounded-full bg-white/[0.07]`,
        children: (0, Q.jsx)(i, {
          mode: `popLayout`,
          initial: !1,
          children: (0, Q.jsx)(
            r.span,
            {
              initial: { scale: 0.5, opacity: 0 },
              animate: { scale: 1, opacity: 1 },
              exit: { scale: 0.5, opacity: 0 },
              className: `grid place-items-center`,
              children: (0, Q.jsx)(a, {
                className: `h-[1em] w-[1em]`,
                style: {
                  color: e.muted ? `rgba(255,255,255,0.45)` : `var(--accent)`,
                },
              }),
            },
            a.displayName ?? String(n === 0 || e.muted),
          ),
        }),
      }),
      (0, Q.jsx)(`input`, {
        type: `range`,
        "aria-label": `Volume`,
        className: `orbit-range min-w-0 flex-1`,
        min: 0,
        max: 1,
        step: 0.01,
        value: t.value,
        onClick: (e) => e.stopPropagation(),
        onChange: (e) => t.onChange(Number(e.target.value)),
        onPointerUp: t.onCommit,
        onKeyUp: t.onCommit,
        style: { "--pct": `${e.muted ? 0 : n}%` },
      }),
      (0, Q.jsxs)(`span`, {
        className: `w-[2.8em] text-right text-[0.9em] font-semibold tabular-nums`,
        style: { opacity: e.muted ? 0.6 : 1 },
        children: [n, `%`],
      }),
    ],
  });
}
function Ie({ state: e, onDismiss: t }) {
  return (0, Q.jsxs)(`div`, {
    className: `flex h-full items-center gap-[0.85em] px-[1.1em]`,
    children: [
      (0, Q.jsx)(r.div, {
        animate: { opacity: [1, 0.55, 1] },
        transition: { duration: 1.4, repeat: 1 / 0 },
        className: `grid h-[2.7em] w-[2.7em] shrink-0 place-items-center rounded-[0.85em] bg-[#ff453a]/20`,
        children: (0, Q.jsx)(ye, {
          className: `h-[1.4em] w-[1.4em] text-[#ff6961]`,
        }),
      }),
      (0, Q.jsxs)(`div`, {
        className: `min-w-0 flex-1`,
        children: [
          (0, Q.jsx)(`div`, {
            className: `text-[0.95em] font-semibold`,
            children: `Batteria scarica`,
          }),
          (0, Q.jsxs)(`div`, {
            className: `text-[max(12px,0.72em)] text-white/60`,
            children: [
              e.percent,
              `%`,
              e.minutesLeft == null ? `` : ` · circa ${te(e.minutesLeft)}`,
              ` · collega l'alimentatore`,
            ],
          }),
        ],
      }),
      (0, Q.jsx)(r.button, {
        type: `button`,
        onClick: (e) => (e.stopPropagation(), t?.()),
        whileHover: { scale: 1.05, backgroundColor: `rgba(255,255,255,0.16)` },
        whileTap: { scale: 0.92 },
        className: `rounded-full bg-white/[0.08] px-[0.9em] py-[0.35em] text-[0.76em] font-semibold`,
        children: `OK`,
      }),
    ],
  });
}
function Le({ alert: e }) {
  return (0, Q.jsxs)(`div`, {
    className: `flex h-full items-center gap-[0.6em] px-[0.85em]`,
    children: [
      (0, Q.jsx)(G, { className: `h-[1.1em] w-[1.1em] text-[#ff9f0a]` }),
      (0, Q.jsxs)(`span`, {
        className: `flex-1 truncate text-[0.78em] text-white/80`,
        children: [e.metric === `cpu` ? `CPU` : `Memoria`, ` sotto sforzo`],
      }),
      (0, Q.jsxs)(`span`, {
        className: `display w-[2.8em] text-right text-[0.95em] tabular-nums text-[#ff9f0a]`,
        children: [Math.round(e.value), `%`],
      }),
    ],
  });
}
function Re({ event: e }) {
  let t = I[e.device.kind],
    n = e.connected ? `#4fa3ff` : `rgba(255,255,255,0.45)`;
  return (0, Q.jsxs)(`div`, {
    className: `flex h-full items-center gap-[0.6em] px-[0.85em]`,
    children: [
      (0, Q.jsx)(r.span, {
        initial: { scale: 0.4 },
        animate: { scale: 1 },
        transition: { type: `spring`, stiffness: 420, damping: 14 },
        children: (0, Q.jsx)(t, {
          className: `h-[1.15em] w-[1.15em]`,
          style: { color: n },
        }),
      }),
      (0, Q.jsx)(`span`, {
        className: `min-w-0 flex-1 truncate text-[0.8em] font-medium text-white/85`,
        children: e.device.name,
      }),
      e.connected && e.device.battery != null
        ? (0, Q.jsxs)(`span`, {
            className: `w-[2.8em] text-right text-[0.9em] font-semibold tabular-nums text-white/85`,
            children: [e.device.battery, `%`],
          })
        : (0, Q.jsx)(`span`, {
            className: `text-[max(12px,0.72em)] text-white/60`,
            children: e.connected ? `Connesso` : `Disconnesso`,
          }),
    ],
  });
}
function ze({ state: e }) {
  return (0, Q.jsxs)(`div`, {
    className: `flex h-full items-center gap-[0.6em] px-[0.85em]`,
    children: [
      (0, Q.jsx)(r.span, {
        initial: { scale: 0.4, rotate: -20 },
        animate: { scale: 1, rotate: 0 },
        transition: { type: `spring`, stiffness: 420, damping: 14 },
        children: (0, Q.jsx)(H, {
          className: `h-[1.2em] w-[1.2em] text-[#30d158]`,
        }),
      }),
      (0, Q.jsx)(`span`, {
        className: `text-[0.8em] font-medium text-white/80`,
        children: `In carica`,
      }),
      (0, Q.jsx)(`div`, {
        className: `relative h-[0.42em] min-w-0 flex-1 overflow-hidden rounded-full bg-white/[0.12]`,
        children: (0, Q.jsx)(r.div, {
          className: `absolute inset-y-0 left-0 overflow-hidden rounded-full bg-[#30d158]`,
          initial: { width: 0 },
          animate: { width: `${Math.max(4, e.percent)}%` },
          transition: { duration: 1.1, delay: 0.15, ease: [0.32, 0.72, 0, 1] },
          children: (0, Q.jsx)(`span`, {
            className: `orbit-charge-sheen absolute inset-y-0 w-[40%]`,
          }),
        }),
      }),
      (0, Q.jsxs)(`span`, {
        className: `display w-[2.8em] text-right text-[0.95em] tabular-nums text-[#30d158]`,
        children: [e.percent, `%`],
      }),
    ],
  });
}
function Be({ display: e }) {
  let t = ue(e),
    n = Math.round(t.value);
  return (0, Q.jsxs)(`div`, {
    className: `flex h-full items-center gap-[0.7em] px-[0.75em]`,
    children: [
      (0, Q.jsx)(`span`, {
        className: `grid h-[1.9em] w-[1.9em] shrink-0 place-items-center rounded-full bg-white/[0.07]`,
        title: e.name,
        children: (0, Q.jsx)(r.span, {
          animate: { rotate: n * 1.8 },
          transition: { type: `spring`, stiffness: 200, damping: 20 },
          className: `grid place-items-center`,
          children: (0, Q.jsx)(le, {
            className: `h-[1em] w-[1em]`,
            style: { color: `#ffd60a`, opacity: 0.45 + n / 180 },
          }),
        }),
      }),
      (0, Q.jsx)(`input`, {
        type: `range`,
        "aria-label": `Luminosità ${e.name}`,
        className: `orbit-range min-w-0 flex-1`,
        min: 0,
        max: 100,
        step: 1,
        value: t.value,
        onClick: (e) => e.stopPropagation(),
        onChange: (e) => t.onChange(Number(e.target.value)),
        onPointerUp: t.onCommit,
        onKeyUp: t.onCommit,
        style: { "--pct": `${n}%` },
      }),
      (0, Q.jsxs)(`span`, {
        className: `w-[2.8em] text-right text-[0.9em] font-semibold tabular-nums`,
        children: [n, `%`],
      }),
    ],
  });
}
function Ve({ timer: e }) {
  let t = (0, X.useContext)(y),
    n = S(!t, e.kind === `stopwatch` ? 250 : 500),
    i = h(e, n),
    a = p(e, n),
    o = e.kind === `countdown`;
  return (0, Q.jsxs)(`div`, {
    className: `relative flex h-full items-center gap-[0.6em] pr-[0.6em] pl-[0.75em]`,
    children: [
      (0, Q.jsx)(`span`, {
        className: `grid h-[1.55em] w-[1.55em] shrink-0 place-items-center rounded-full`,
        style: {
          background: `color-mix(in oklab, var(--accent) 28%, transparent)`,
        },
        children: (0, Q.jsx)(se, {
          className: `h-[0.85em] w-[0.85em]`,
          style: { color: `var(--accent)` },
        }),
      }),
      (0, Q.jsx)(`span`, {
        className: `min-w-0 flex-1 truncate text-[max(12px,0.72em)] text-white/60`,
        children: e.label || (o ? `Timer` : `Cronometro`),
      }),
      (0, Q.jsx)(`span`, {
        className: `display text-[1em] tabular-nums`,
        children: C(i),
      }),
      (0, Q.jsx)(r.button, {
        type: `button`,
        "aria-label": `Pausa`,
        title: `Pausa`,
        onClick: (t) => (t.stopPropagation(), void U.pause(e.id)),
        whileHover: { scale: 1.12, backgroundColor: `rgba(255,255,255,0.14)` },
        whileTap: { scale: 0.85 },
        className: `grid h-[1.6em] w-[1.6em] place-items-center rounded-full bg-white/[0.07] text-white/80`,
        children: (0, Q.jsx)(w, {
          className: `h-[0.75em] w-[0.75em]`,
          fill: `currentColor`,
        }),
      }),
      o &&
        (0, Q.jsx)(`div`, {
          className: `absolute inset-x-[1em] bottom-[0.16em] h-[0.18em] overflow-hidden rounded-full bg-white/[0.08]`,
          children: (0, Q.jsx)(`div`, {
            className: `h-full rounded-full`,
            style: {
              width: `${(1 - a) * 100}%`,
              background: `var(--accent)`,
              transition: `width 500ms linear`,
            },
          }),
        }),
    ],
  });
}
function He({ timer: e, onStop: t, onSnooze: n }) {
  let i = he();
  return (0, Q.jsxs)(`div`, {
    className: `flex h-full items-center gap-[0.9em] px-[1.1em]`,
    children: [
      (0, Q.jsx)(r.div, {
        animate: i ? void 0 : { rotate: [0, -14, 12, -10, 8, -4, 0] },
        transition: { duration: 0.9, repeat: 1 / 0, repeatDelay: 1.1 },
        className: `grid h-[3em] w-[3em] shrink-0 place-items-center rounded-[0.9em]`,
        style: { background: `color-mix(in oklab, var(--accent) 80%, black)` },
        children: (0, Q.jsx)(_e, {
          className: `h-[1.4em] w-[1.4em] text-white`,
        }),
      }),
      (0, Q.jsxs)(`div`, {
        className: `min-w-0 flex-1`,
        children: [
          (0, Q.jsx)(`div`, {
            className: `text-[max(12px,0.72em)] font-medium text-white/60`,
            children: `Tempo scaduto`,
          }),
          (0, Q.jsx)(`div`, {
            className: `display truncate text-[1.15em]`,
            children: e.label || `Timer`,
          }),
          (0, Q.jsx)(`div`, {
            className: `text-[max(12px,0.72em)] text-white/60 tabular-nums`,
            children: C(e.durationMs),
          }),
        ],
      }),
      (0, Q.jsxs)(`div`, {
        className: `flex flex-col gap-[0.35em]`,
        children: [
          (0, Q.jsx)(r.button, {
            type: `button`,
            onClick: (e) => (e.stopPropagation(), t?.()),
            whileHover: { scale: 1.05 },
            whileTap: { scale: 0.92 },
            className: `rounded-full px-[0.9em] py-[0.35em] text-[0.8em] font-semibold text-white`,
            style: {
              background: `color-mix(in oklab, var(--accent) 84%, black)`,
            },
            children: `Stop`,
          }),
          (0, Q.jsxs)(r.button, {
            type: `button`,
            onClick: (e) => (e.stopPropagation(), n?.(6e4)),
            whileHover: {
              scale: 1.05,
              backgroundColor: `rgba(255,255,255,0.16)`,
            },
            whileTap: { scale: 0.92 },
            className: `flex items-center gap-[0.3em] rounded-full bg-white/[0.08] px-[0.9em] py-[0.35em] text-[0.8em] font-semibold text-white/85`,
            children: [
              (0, Q.jsx)(j, {
                className: `h-[0.8em] w-[0.8em]`,
                fill: `currentColor`,
              }),
              ` +1 min`,
            ],
          }),
        ],
      }),
    ],
  });
}
function Ue({ onClose: e }) {
  return (0, Q.jsxs)(`div`, {
    className: `flex h-full flex-col px-[1.1em] pt-[0.85em] pb-[0.9em]`,
    children: [
      (0, Q.jsxs)(`div`, {
        className: `flex items-center justify-between`,
        children: [
          (0, Q.jsxs)(`span`, {
            className: `flex items-center gap-[0.4em] text-[0.74em] font-semibold text-white/60`,
            children: [
              (0, Q.jsx)(A, {
                className: `h-[1em] w-[1em]`,
                style: { color: `var(--accent)` },
              }),
              ` Assistenti`,
            ],
          }),
          (0, Q.jsx)(r.button, {
            type: `button`,
            "aria-label": `Chiudi`,
            onClick: (t) => (t.stopPropagation(), e?.()),
            whileHover: {
              scale: 1.12,
              backgroundColor: `rgba(255,255,255,0.16)`,
            },
            whileTap: { scale: 0.85 },
            className: `grid h-[1.6em] w-[1.6em] place-items-center rounded-full bg-white/[0.08] text-white/70`,
            children: (0, Q.jsx)(o, {
              className: `h-[0.8em] w-[0.8em]`,
              strokeWidth: 2.6,
            }),
          }),
        ],
      }),
      (0, Q.jsx)(`div`, {
        className: `mt-[0.6em] grid flex-1 grid-cols-3 gap-[0.5em]`,
        children: c.map((t, n) =>
          (0, Q.jsxs)(
            r.button,
            {
              type: `button`,
              initial: { opacity: 0, y: `0.6em`, scale: 0.9 },
              animate: { opacity: 1, y: 0, scale: 1 },
              transition: {
                type: `spring`,
                stiffness: 460,
                damping: 26,
                delay: 0.06 + n * 0.05,
              },
              whileHover: {
                y: `-0.15em`,
                backgroundColor: `rgba(255,255,255,0.1)`,
              },
              whileTap: { scale: 0.94 },
              onClick: (n) => {
                (n.stopPropagation(), u.open(t.id).catch(() => {}), e?.());
              },
              className: `flex items-center gap-[0.55em] rounded-[0.95em] bg-white/[0.055] px-[0.6em] text-left outline-none`,
              children: [
                (0, Q.jsx)(d, {
                  provider: t.id,
                  className: `h-[2.1em] w-[2.1em]`,
                  radius: `0.6em`,
                }),
                (0, Q.jsxs)(`span`, {
                  className: `min-w-0`,
                  children: [
                    (0, Q.jsxs)(`span`, {
                      className: `flex items-center gap-[0.2em] text-[0.8em] font-semibold`,
                      children: [
                        t.name,
                        t.id === `gemini` &&
                          (0, Q.jsx)(P, {
                            className: `h-[0.9em] w-[0.9em] opacity-60`,
                          }),
                      ],
                    }),
                    (0, Q.jsx)(`span`, {
                      className: `block truncate text-[max(12px,0.72em)] text-white/60`,
                      children: t.company,
                    }),
                  ],
                }),
              ],
            },
            t.id,
          ),
        ),
      }),
    ],
  });
}
var We = [2.6, 0.3];
function Ge({ item: e, onOpen: t, onDismiss: n }) {
  return (0, Q.jsxs)(`div`, {
    role: `button`,
    tabIndex: 0,
    onClick: (e) => (e.stopPropagation(), t?.()),
    className: `group flex h-full cursor-pointer items-center gap-[0.95em] pr-[0.9em] pl-[1.15em]`,
    children: [
      (0, Q.jsx)(F, { gaze: We, className: `h-[1.55em] w-[2.15em] shrink-0` }),
      (0, Q.jsxs)(`div`, {
        className: `min-w-0 flex-1`,
        children: [
          (0, Q.jsxs)(`div`, {
            className: `flex items-center gap-[0.4em] text-[max(12px,0.7em)] font-semibold text-white/55`,
            children: [
              e.icon &&
                (0, Q.jsx)(`img`, {
                  src: e.icon,
                  alt: ``,
                  draggable: !1,
                  className: `h-[1.25em] w-[1.25em] shrink-0 rounded-[0.3em] object-contain`,
                }),
              (0, Q.jsx)(`span`, {
                className: `truncate`,
                children: e.appName,
              }),
            ],
          }),
          (0, Q.jsx)(`div`, {
            className: `mt-[0.12em] truncate text-[0.96em] leading-tight font-bold text-white`,
            children: e.title || e.appName,
          }),
          e.body &&
            (0, Q.jsx)(`div`, {
              className: `mt-[0.08em] line-clamp-2 text-[0.78em] leading-snug text-white/70`,
              children: e.body,
            }),
        ],
      }),
      (0, Q.jsx)(r.button, {
        type: `button`,
        "aria-label": `Chiudi notifica`,
        title: `Chiudi`,
        onClick: (e) => (e.stopPropagation(), n?.()),
        whileTap: { scale: 0.85 },
        className: `grid h-[1.6em] w-[1.6em] shrink-0 place-items-center self-start rounded-full bg-white/[0.1] text-white/75 opacity-0 transition-[opacity,background-color] outline-none group-focus-within:opacity-100 group-hover:opacity-100 hover:bg-white/20 focus-visible:ring-2 focus-visible:ring-white/70`,
        children: (0, Q.jsx)(o, {
          className: `h-[0.8em] w-[0.8em]`,
          strokeWidth: 2.6,
        }),
      }),
    ],
  });
}
function Ke({ playback: e, color: t }) {
  return (0, Q.jsxs)(`div`, {
    className: `flex h-full items-center gap-[0.8em] px-[0.75em]`,
    children: [
      (0, Q.jsx)(
        r.div,
        {
          initial: { opacity: 0, rotate: -16, scale: 0.7 },
          animate: { opacity: 1, rotate: -4, scale: 1 },
          transition: { type: `spring`, stiffness: 300, damping: 17 },
          className: `shrink-0 shadow-[0_0.7em_1.4em_-0.5em_rgba(0,0,0,0.85)]`,
          style: { borderRadius: `0.6em` },
          children: (0, Q.jsx)(_, {
            url: e.artUrl,
            trackKey: e.trackId,
            className: `h-[3.2em] w-[3.2em]`,
            radius: `0.6em`,
          }),
        },
        e.trackId,
      ),
      (0, Q.jsx)(D, {
        playback: e,
        titleClass: `text-[1.08em] font-extrabold leading-[1.15] tracking-[-0.01em]`,
        artistClass: `mt-[0.3em] text-[0.78em] font-semibold text-white/75`,
      }),
      (0, Q.jsx)(`div`, {
        className: `pr-[0.4em]`,
        children: (0, Q.jsx)(T, { playing: e.isPlaying, color: t }),
      }),
    ],
  });
}
function qe() {
  let [e, t] = (0, X.useState)(null);
  return (
    (0, X.useEffect)(() => {
      if (!e) return;
      let n = window.setTimeout(() => t(null), 3500);
      return () => window.clearTimeout(n);
    }, [e]),
    [e, t]
  );
}
function Je({ playback: e, now: t, color: n, lines: i, onNavigate: a }) {
  let o = O(e, !0, 250),
    [s, c] = qe(),
    l = i.length ? me(i, o) : -1;
  return (0, Q.jsxs)(`div`, {
    className: `flex h-full gap-[1.1em] py-[1em] pr-[0.6em] pl-[1.1em]`,
    children: [
      (0, Q.jsxs)(`div`, {
        className: `flex w-[15.5em] shrink-0 flex-col justify-between`,
        children: [
          (0, Q.jsxs)(`div`, {
            className: `flex items-center gap-[0.75em]`,
            children: [
              (0, Q.jsx)(
                r.div,
                {
                  initial: { opacity: 0, rotate: -16, scale: 0.7 },
                  animate: { opacity: 1, rotate: -4, scale: 1 },
                  transition: { type: `spring`, stiffness: 300, damping: 17 },
                  className: `shrink-0 shadow-[0_0.7em_1.4em_-0.5em_rgba(0,0,0,0.85)]`,
                  style: { borderRadius: `0.6em` },
                  children: (0, Q.jsx)(_, {
                    url: e.artUrl,
                    trackKey: e.trackId,
                    className: `h-[3.6em] w-[3.6em]`,
                    radius: `0.6em`,
                  }),
                },
                e.trackId,
              ),
              (0, Q.jsx)(D, {
                playback: e,
                note: s,
                titleClass: `text-[1.08em] font-extrabold leading-[1.15] tracking-[-0.01em]`,
                artistClass: `mt-[0.3em] text-[0.76em] font-semibold text-white/75`,
              }),
            ],
          }),
          (0, Q.jsxs)(`div`, {
            className: `flex items-stretch gap-[0.8em]`,
            children: [
              (0, Q.jsxs)(`div`, {
                className: `flex min-w-0 flex-1 flex-col justify-between gap-[0.6em]`,
                children: [
                  (0, Q.jsx)(m, {
                    progress: o,
                    duration: e.durationMs,
                    color: `#fff`,
                    remaining: !0,
                    onSeek: e.canSeek ? (e) => void t.seek(e) : void 0,
                  }),
                  (0, Q.jsxs)(`div`, {
                    className: `flex items-center justify-between`,
                    children: [
                      (0, Q.jsx)($, {
                        label: `Testo nella pagina Musica`,
                        onClick: () => a(`music`),
                        children: (0, Q.jsx)(Se, {
                          className: `h-[0.9em] w-[0.9em]`,
                          strokeWidth: 2.2,
                        }),
                      }),
                      (0, Q.jsx)(x, {
                        playing: e.isPlaying,
                        onCommand: t.command,
                        onError: c,
                      }),
                      (0, Q.jsx)($, {
                        label: `Apri Orbit`,
                        onClick: () => a(`music`),
                        children: (0, Q.jsx)(Z, {
                          className: `h-[0.9em] w-[0.9em]`,
                          strokeWidth: 2.2,
                        }),
                      }),
                    ],
                  }),
                ],
              }),
              (0, Q.jsx)(Y, { pb: e, className: `h-[4.6em]` }),
            ],
          }),
        ],
      }),
      (0, Q.jsx)(Ye, { lines: i, index: l }),
    ],
  });
}
function Ye({ lines: e, index: t }) {
  let n = 1.62,
    i = Math.max(0, t);
  return (0, Q.jsx)(`div`, {
    className: `relative min-w-0 flex-1 overflow-hidden [mask-image:linear-gradient(to_bottom,transparent_0%,black_18%,black_70%,transparent_100%)]`,
    children: (0, Q.jsx)(r.div, {
      className: `absolute inset-x-0 top-[28%] text-[0.9em]`,
      initial: !1,
      animate: { y: `${-i * n}em` },
      transition: { type: `spring`, stiffness: 140, damping: 22 },
      children: e.map((e, r) => {
        let i = r - t;
        return (0, Q.jsx)(
          `div`,
          {
            className: `origin-left truncate pr-[0.6em] font-bold tracking-[-0.01em] transition-[color,transform] duration-500`,
            style: {
              height: `${n}em`,
              lineHeight: `${n}em`,
              transform: i === 0 ? `scale(1.08)` : `scale(1)`,
              color:
                i === 0
                  ? `#fff`
                  : i < 0
                    ? `rgba(255,255,255,0.4)`
                    : `rgba(255,255,255,${Math.max(0.34, 0.66 - i * 0.1)})`,
            },
            children: e.text || `♪`,
          },
          `${e.t}-${r}`,
        );
      }),
    }),
  });
}
function Xe({ playback: e, now: t, color: n, onNavigate: i, onAi: a }) {
  let o = O(e),
    [s, c] = qe(),
    l = s;
  return (0, Q.jsxs)(`div`, {
    className: `flex h-full flex-col justify-between px-[1.2em] pt-[1.05em] pb-[0.85em]`,
    children: [
      (0, Q.jsxs)(`div`, {
        className: `flex items-center gap-[0.85em]`,
        children: [
          (0, Q.jsx)(
            r.div,
            {
              initial: { opacity: 0, rotate: -16, scale: 0.7 },
              animate: { opacity: 1, rotate: -4, scale: 1 },
              transition: { type: `spring`, stiffness: 300, damping: 17 },
              className: `shrink-0 shadow-[0_0.7em_1.4em_-0.5em_rgba(0,0,0,0.85)]`,
              style: { borderRadius: `0.6em` },
              children: (0, Q.jsx)(_, {
                url: e.artUrl,
                trackKey: e.trackId,
                className: `h-[4.1em] w-[4.1em]`,
                radius: `0.6em`,
              }),
            },
            e.trackId,
          ),
          (0, Q.jsx)(D, {
            playback: e,
            note: l,
            titleClass: `text-[1.18em] font-extrabold leading-[1.15] tracking-[-0.01em]`,
            artistClass: `mt-[0.3em] text-[0.8em] font-semibold text-white/75`,
          }),
          (0, Q.jsxs)(`div`, {
            className: `flex gap-[0.4em] self-start`,
            children: [
              (0, Q.jsx)($, {
                label: `Assistenti AI`,
                onClick: () => a?.(),
                children: (0, Q.jsx)(A, {
                  className: `h-[0.9em] w-[0.9em]`,
                  strokeWidth: 2.2,
                }),
              }),
              (0, Q.jsx)($, {
                label: `Apri Orbit`,
                onClick: () => i(`music`),
                children: (0, Q.jsx)(Z, {
                  className: `h-[0.9em] w-[0.9em]`,
                  strokeWidth: 2.2,
                }),
              }),
              (0, Q.jsx)($, {
                label: `Impostazioni`,
                onClick: () => i(`settings`),
                children: (0, Q.jsx)(k, {
                  className: `h-[0.9em] w-[0.9em]`,
                  strokeWidth: 2.2,
                }),
              }),
            ],
          }),
        ],
      }),
      (0, Q.jsxs)(`div`, {
        className: `flex items-stretch gap-[0.9em]`,
        children: [
          (0, Q.jsxs)(`div`, {
            className: `flex min-w-0 flex-1 flex-col justify-between gap-[0.6em]`,
            children: [
              (0, Q.jsx)(m, {
                progress: o,
                duration: e.durationMs,
                color: `#fff`,
                onSeek: e.canSeek ? (e) => void t.seek(e) : void 0,
              }),
              (0, Q.jsx)(x, {
                playing: e.isPlaying,
                onCommand: t.command,
                onError: c,
              }),
            ],
          }),
          (0, Q.jsx)(Y, { pb: e, className: `h-[4.6em]` }),
        ],
      }),
    ],
  });
}
function Ze({ now: e, onNavigate: t, onAi: n, stats: i }) {
  let a = ae(),
    [o, s] = N(a).split(`:`),
    c = B(),
    l = M(),
    u = i && i.memTotal > 0 ? (i.memUsed / i.memTotal) * 100 : null,
    d = [];
  return (
    i &&
      (d.push({ label: `CPU`, value: i.cpu, color: `#7b9dff`, icon: G }),
      d.push({ label: `RAM`, value: u, color: `#4fb2ff`, icon: de })),
    c.present &&
      d.push({
        label: c.status === `charging` ? `In carica` : `Batteria`,
        icon: c.status === `charging` ? H : ie,
        value: c.percent,
        color:
          c.status === `charging`
            ? `#30d158`
            : c.percent <= 20
              ? `#ff9f0a`
              : `#30d158`,
      }),
    l.available &&
      d.push({
        label: l.muted ? `Muto` : `Volume`,
        value: l.muted ? 0 : l.level * 100,
        color: `#f5f5f7`,
        icon: l.muted ? b : re,
      }),
    (0, Q.jsxs)(`div`, {
      className: `flex h-full flex-col justify-between px-[1.25em] pt-[1.2em] pb-[1.05em]`,
      children: [
        (0, Q.jsxs)(`div`, {
          className: `flex items-start justify-between`,
          children: [
            (0, Q.jsxs)(`div`, {
              children: [
                (0, Q.jsxs)(`div`, {
                  className: `display flex items-baseline text-[2.5em] tabular-nums`,
                  children: [
                    o,
                    (0, Q.jsx)(`span`, {
                      className: `orbit-blink mx-[0.03em] text-white/60`,
                      children: `:`,
                    }),
                    s,
                  ],
                }),
                (0, Q.jsxs)(`div`, {
                  className: `mt-[0.4em] text-[max(12px,0.72em)] font-medium text-white/60`,
                  children: [
                    (0, Q.jsx)(`span`, {
                      className: `first-letter:uppercase`,
                      children: ne(a),
                    }),
                    ` · `,
                    V(a),
                  ],
                }),
              ],
            }),
            (0, Q.jsxs)(`div`, {
              className: `flex gap-[0.45em]`,
              children: [
                (0, Q.jsx)($, {
                  label: `Assistenti AI`,
                  onClick: () => n?.(),
                  big: !0,
                  children: (0, Q.jsx)(A, {
                    className: `h-[1em] w-[1em]`,
                    strokeWidth: 2.2,
                  }),
                }),
                (0, Q.jsx)($, {
                  label: `Apri Orbit`,
                  onClick: () => t(`dashboard`),
                  big: !0,
                  children: (0, Q.jsx)(Z, {
                    className: `h-[1em] w-[1em]`,
                    strokeWidth: 2.2,
                  }),
                }),
                (0, Q.jsx)($, {
                  label: `Impostazioni`,
                  onClick: () => t(`settings`),
                  big: !0,
                  children: (0, Q.jsx)(k, {
                    className: `h-[1em] w-[1em]`,
                    strokeWidth: 2.2,
                  }),
                }),
              ],
            }),
          ],
        }),
        d.length > 0 &&
          (0, Q.jsx)(`div`, {
            className: `grid rounded-[1em] bg-white/[0.045] py-[0.6em] ring-1 ring-white/[0.06]`,
            style: {
              gridTemplateColumns: `repeat(${d.length}, minmax(0, 1fr))`,
            },
            children: d.map((e, t) =>
              (0, Q.jsx)(Qe, { ...e, delay: 0.05 * t }, t),
            ),
          }),
        (0, Q.jsxs)(r.button, {
          type: `button`,
          onClick: (e) => (e.stopPropagation(), t(`music`)),
          whileHover: { backgroundColor: `rgba(255,255,255,0.085)` },
          whileTap: { scale: 0.98 },
          className: `group flex w-full items-center gap-[0.75em] rounded-[1em] bg-white/[0.045] p-[0.45em] pr-[0.85em] text-left ring-1 ring-white/[0.06] outline-none focus-visible:ring-white/40`,
          children: [
            (0, Q.jsx)(`div`, {
              className: `grid h-[2.5em] w-[2.5em] shrink-0 place-items-center rounded-[0.75em] shadow-[0_0.3em_0.8em_-0.3em_rgba(0,0,0,0.8)]`,
              style: {
                background: `linear-gradient(145deg, var(--accent), #1a2a6b 85%)`,
              },
              children: e.available
                ? (0, Q.jsx)(L, { className: `h-[1.1em] w-[1.1em] text-white` })
                : (0, Q.jsx)(ce, {
                    className: `h-[1.05em] w-[1.05em] text-white`,
                  }),
            }),
            (0, Q.jsxs)(`div`, {
              className: `min-w-0 flex-1`,
              children: [
                (0, Q.jsx)(`div`, {
                  className: `truncate text-[0.85em] font-bold`,
                  children: `Niente in riproduzione`,
                }),
                (0, Q.jsx)(`div`, {
                  className: `truncate text-[max(12px,0.72em)] text-white/60`,
                  children: e.idleHint,
                }),
              ],
            }),
            (0, Q.jsx)(P, {
              "aria-hidden": !0,
              className: `h-[1em] w-[1em] shrink-0 text-white/40 transition-[color,transform] duration-200 group-hover:translate-x-[0.1em] group-hover:-translate-y-[0.1em] group-hover:text-white/85`,
              strokeWidth: 2.2,
            }),
          ],
        }),
      ],
    })
  );
}
function Qe({ label: e, value: t, color: n, icon: i, delay: a }) {
  let o = t == null ? 0 : Math.min(100, Math.max(0, t));
  return (0, Q.jsxs)(`div`, {
    className: `min-w-0 border-l border-white/[0.07] px-[0.8em] first:border-l-0`,
    children: [
      (0, Q.jsxs)(`div`, {
        className: `flex min-w-0 items-center gap-[0.35em] text-[max(11px,0.66em)] font-medium text-white/60`,
        children: [
          (0, Q.jsx)(i, {
            className: `h-[1.15em] w-[1.15em] shrink-0`,
            style: { color: n },
            strokeWidth: 2.3,
            "aria-hidden": !0,
          }),
          (0, Q.jsx)(`span`, { className: `truncate`, children: e }),
        ],
      }),
      (0, Q.jsxs)(`div`, {
        className: `mt-[0.1em] text-[1.1em] font-semibold leading-tight tabular-nums`,
        children: [
          t == null ? `—` : Math.round(o),
          t != null &&
            (0, Q.jsx)(`span`, {
              className: `ml-[0.06em] text-[0.62em] font-medium text-white/50`,
              children: `%`,
            }),
        ],
      }),
      (0, Q.jsx)(`div`, {
        className: `mt-[0.4em] h-[3px] overflow-hidden rounded-full bg-white/10`,
        children: (0, Q.jsx)(r.div, {
          className: `h-full origin-left rounded-full`,
          style: { background: n },
          initial: { scaleX: 0 },
          animate: { scaleX: o / 100 },
          transition: { type: `spring`, stiffness: 120, damping: 20, delay: a },
        }),
      }),
    ],
  });
}
function $({ label: e, onClick: t, big: n, children: i }) {
  return (0, Q.jsx)(r.button, {
    type: `button`,
    "aria-label": e,
    title: e,
    onClick: (e) => (e.stopPropagation(), t()),
    whileHover: { scale: 1.08, backgroundColor: `rgba(255,255,255,0.16)` },
    whileTap: { scale: 0.9 },
    transition: { type: `spring`, stiffness: 500, damping: 28 },
    className: `grid place-items-center rounded-full bg-white/[0.08] text-white/85 outline-none ${n ? `h-[2.1em] w-[2.1em]` : `h-[1.85em] w-[1.85em]`}`,
    children: i,
  });
}
var $e = 280,
  et = 2500;
function tt(e, t, n) {
  let [r, i] = (0, X.useState)([]),
    [a, o] = (0, X.useState)(null),
    s = (0, X.useRef)(0);
  ((0, X.useEffect)(() => {
    let e = !0,
      t;
    return (
      W.onNew((t) => {
        e && i((e) => (e.some((e) => e.id === t.id) ? e : [...e, t].slice(-6)));
      }).then((n) => (e ? (t = n) : n())),
      () => {
        ((e = !1), t?.());
      }
    );
  }, []),
    (0, X.useEffect)(() => {
      (!e.notificationsEnabled || e.notifDnd) && (i([]), o(null));
    }, [e.notificationsEnabled, e.notifDnd]),
    (0, X.useEffect)(() => {
      if (a || n || r.length === 0) return;
      let [e, ...t] = r,
        c = window.setTimeout(() => {
          ((s.current = Date.now()), o(e), i(t));
        }, $e);
      return () => window.clearTimeout(c);
    }, [a, n, r]),
    (0, X.useEffect)(() => {
      if (!a || t) return;
      let n = Date.now() - s.current,
        r = Math.max(et, e.notifDuration - n),
        i = window.setTimeout(() => o(null), r);
      return () => window.clearTimeout(i);
    }, [a, t, e.notifDuration]));
  let c = (0, X.useCallback)(() => o(null), []),
    l = (0, X.useCallback)(() => {
      (a && W.open(a.appId).catch(() => {}), o(null));
    }, [a]);
  return { current: a, pending: r.length, dismiss: c, open: l };
}
var nt = 6e4;
function rt(e, t, n = !0, r) {
  let [i, a] = (0, X.useState)([]),
    [o, s] = (0, X.useState)(null);
  return (
    (0, X.useEffect)(() => {
      if (!r) return;
      let e = (e) =>
        r.timers.some((t) => t.id === e.id && t.status === `finished`);
      (s((t) => (t && !e(t) ? null : t)),
        a((t) => (t.every(e) ? t : t.filter(e))));
    }, [r]),
    (0, X.useEffect)(() => {
      if (!n) return;
      let t = !0,
        r;
      return (
        U.onFinished((n) => {
          t &&
            (e.timerSound && ee(),
            a((e) => (e.some((e) => e.id === n.id) ? e : [...e, n])));
        }).then((e) => (t ? (r = e) : e())),
        () => {
          ((t = !1), r?.());
        }
      );
    }, [n, e.timerSound]),
    (0, X.useEffect)(() => {
      if (o || t || i.length === 0) return;
      let [e, ...n] = i;
      (s(e), a(n));
    }, [o, t, i]),
    (0, X.useEffect)(() => {
      if (!o) return;
      let e = window.setTimeout(() => s(null), nt);
      return () => window.clearTimeout(e);
    }, [o]),
    {
      alert: o,
      stop: (0, X.useCallback)(() => {
        (o && U.dismiss(o.id), s(null));
      }, [o]),
      snooze: (0, X.useCallback)(
        (e) => {
          (o && U.add(o.id, e), s(null));
        },
        [o],
      ),
    }
  );
}
var it = 1800;
function at(e, t, n, r = !0) {
  let [i, a] = (0, X.useState)(null),
    [o, s] = (0, X.useState)(!1),
    [c, l] = (0, X.useState)(0),
    u = (0, X.useRef)(!0);
  return (
    (0, X.useEffect)(() => {
      if (!r) return;
      let e = !0,
        t;
      return (
        K.state().then((t) => e && a(t)),
        K.onState((t) => {
          e &&
            (a(t),
            u.current
              ? (u.current = !1)
              : !t.fromOrbit && t.available && (s(!0), l((e) => e + 1)));
        }).then((n) => (e ? (t = n) : n())),
        () => {
          ((e = !1), t?.());
        }
      );
    }, [r]),
    (0, X.useEffect)(() => {
      if (!o || t) return;
      let e = window.setTimeout(() => s(!1), it);
      return () => window.clearTimeout(e);
    }, [o, t, c]),
    (0, X.useEffect)(() => {
      n && s(!1);
    }, [n]),
    { volumeHud: r && e.volumeHud && o && !n ? i : null }
  );
}
var ot = 1800;
function st(e, t, n, r = !0) {
  let [i, a] = (0, X.useState)(null),
    [o, s] = (0, X.useState)(!1),
    [c, l] = (0, X.useState)(0),
    u = (0, X.useRef)(!1);
  return (
    (0, X.useEffect)(() => {
      if (!r) return;
      let e = !0,
        t;
      return (
        J.state().then(() => (u.current = !0)),
        J.onState((t) => {
          if (!e) return;
          let n = t.changed ? t.displays.find((e) => e.id === t.changed) : null;
          (n && a(n),
            u.current && n && !t.fromOrbit && (s(!0), l((e) => e + 1)));
        }).then((n) => (e ? (t = n) : n())),
        () => {
          ((e = !1), t?.());
        }
      );
    }, [r]),
    (0, X.useEffect)(() => {
      if (!o || t) return;
      let e = window.setTimeout(() => s(!1), ot);
      return () => window.clearTimeout(e);
    }, [o, t, c]),
    (0, X.useEffect)(() => {
      n && s(!1);
    }, [n]),
    { brightnessHud: r && e.brightnessHud && o && !n ? i : null }
  );
}
function ct(e, t, n = 0, r = !1) {
  let [i, a] = (0, X.useState)(!1),
    [o, s] = (0, X.useState)(!1),
    { expandOnHover: c, collapseDelay: l } = t,
    u = Math.max(t.expandDelay, n);
  return (
    (0, X.useEffect)(() => {
      e || s(!1);
    }, [e]),
    (0, X.useEffect)(() => {
      if ((e && (!c || i || o || r)) || (!e && !i)) return;
      let t = window.setTimeout(() => a(e), e ? u : l);
      return () => window.clearTimeout(t);
    }, [e, i, o, r, c, u, l]),
    {
      expanded: i,
      activate: (0, X.useCallback)(() => a(!0), []),
      hold: (0, X.useCallback)(() => s(!0), []),
      setExpanded: a,
    }
  );
}
var lt = 15e3,
  ut = 12e4;
function dt(
  e,
  t,
  n,
  { notifications: r = !0, timersState: i, hasLyrics: a = !1 } = {},
) {
  let [o, s] = (0, X.useState)(!1),
    c = n?.isPlaying ?? !1,
    l = n?.trackId ?? null;
  (0, X.useEffect)(() => {
    if (!l || c) return s(!1);
    let e = window.setTimeout(() => s(!0), lt);
    return () => window.clearTimeout(e);
  }, [l, c]);
  let u = t.spotifyInIsland && !o ? n : null,
    d = (0, X.useRef)(new Map()),
    [f, p] = (0, X.useState)(!1),
    { expanded: m, activate: h, hold: _ } = ct(e, t, u ? 500 : 0, f),
    v = t.timerInIsland && i ? ft(i.timers) : null,
    [y, b] = (0, X.useState)(!1);
  (0, X.useEffect)(() => {
    if (!y || e) return;
    let n = window.setTimeout(() => b(!1), Math.max(t.collapseDelay, 600));
    return () => window.clearTimeout(n);
  }, [y, e, t.collapseDelay]);
  let x = rt(t, m || y, r, i),
    S = r ? x.alert : null,
    C = z(t, e, m || y || !!S, m || y || !!S || f, r),
    w = r ? C.batteryAlert : null,
    T = tt(r ? t : { ...t, notificationsEnabled: !1 }, e, m || y || !!S || !!w),
    E = r ? T.current : null,
    D = !!S || !!w,
    { volumeHud: O } = at(t, e, m || y || D || !!E, r),
    { brightnessHud: k } = st(t, e, m || y || D || !!E || !!O, r),
    A = r ? C.chargingHud : null,
    j = R(t, e, m || y || D || !!E || !!O || !!k || !!A, r);
  (0, X.useEffect)(
    () => p(!!E || D || !!O || !!k || !!A || !!j),
    [E, D, O, k, A, j],
  );
  let [M, N] = (0, X.useState)(!1),
    [P, F] = (0, X.useState)(!0),
    I = (0, X.useRef)(null),
    L = u?.trackId ?? null;
  ((0, X.useEffect)(() => {
    if (!L) return;
    let n = I.current;
    if (
      ((I.current = L),
      n === null || n === L || !t.spotifyPeek || m || e || !u?.isPlaying)
    )
      return;
    let r = Date.now(),
      i = d.current.get(L);
    if (i && r - i < ut) return;
    (d.current.set(L, r), d.current.size > 50 && d.current.clear());
    let a = !1,
      o = () => !a && N(!0),
      s = u?.artUrl;
    if (s) {
      let e = new Image();
      ((e.src = s),
        Promise.race([e.decode(), new Promise((e) => setTimeout(e, 700))]).then(
          o,
          o,
        ));
    } else o();
    return () => {
      a = !0;
    };
  }, [L]),
    (0, X.useEffect)(() => {
      if (!M) return;
      if (e || m) return N(!1);
      let n = window.setTimeout(() => N(!1), t.spotifyPeekDuration);
      return () => window.clearTimeout(n);
    }, [M, e, m, t.spotifyPeekDuration]));
  let B =
    e ||
    m ||
    y ||
    M ||
    !!E ||
    D ||
    !!O ||
    !!k ||
    !!A ||
    !!j ||
    v?.kind === `countdown`;
  (0, X.useEffect)(() => {
    if (!t.autoHide || B) return F(!0);
    let e = window.setTimeout(() => F(!1), t.autoHideAfter);
    return () => window.clearTimeout(e);
  }, [B, t.autoHide, t.autoHideAfter]);
  let V = g(e || m || y || f || M, r && t.monitorAlerts),
    H = t.autoHide && !P;
  return {
    mode: y
      ? `ai`
      : m
        ? `expanded`
        : S
          ? `alert`
          : w
            ? `battery`
            : E
              ? `notification`
              : O
                ? `volume`
                : k
                  ? `brightness`
                  : A
                    ? `charging`
                    : j
                      ? `bluetooth`
                      : M && u
                        ? `peek`
                        : V
                          ? `perf`
                          : v
                            ? `timer`
                            : u
                              ? a && u.isPlaying
                                ? `lyrics`
                                : `media`
                              : `compact`,
    hidden: H,
    activate: h,
    hold: _,
    playback: u,
    notification: E,
    openNotification: T.open,
    dismissNotification: T.dismiss,
    openAiPicker: () => b(!0),
    closeAiPicker: () => b(!1),
    runningTimer: v,
    timerAlert: S,
    volumeHud: O,
    brightnessHud: k,
    batteryAlert: w,
    dismissBatteryAlert: C.dismissBatteryAlert,
    chargingHud: A,
    bluetoothHud: j,
    perfAlert: V,
    stopAlert: x.stop,
    snoozeAlert: x.snooze,
  };
}
function ft(e) {
  let t = e.filter((e) => e.status === `running`),
    n = (e) => (e.startedAt ?? 0) + e.durationMs - e.accumulatedMs;
  return (
    t.filter((e) => e.kind === `countdown`).sort((e, t) => n(e) - n(t))[0] ??
    t[0] ??
    null
  );
}
export { je as n, De as r, dt as t };
