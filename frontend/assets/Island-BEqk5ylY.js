import { a as e, d as t, o as n } from "./ProviderIcon-DsKPiIWb.js";
import { _ as r, i, m as a } from "./MotionConfigContext-B0iWS2D3.js";
import { I as ee, N as te, P as o, T as s, x as c } from "./api-Cz3WcJby.js";
import { i as l, o as u } from "./MusicVolume-BO8oB9dK.js";
import { n as d, r as f, t as p } from "./useIslandMode-BXcQLMjW.js";
var m = r(a(), 1),
  h = i(),
  ne = 15e3,
  re = 300;
function g() {
  let { settings: r, update: i, ready: a } = c(),
    g = o(),
    ie = te(),
    ae = u(r.lyricsInIsland ? g.playback : null, r.lyricsEnabled),
    _ = l(ae),
    [v, y] = (0, m.useState)(!1),
    {
      mode: b,
      hidden: x,
      activate: oe,
      hold: se,
      notification: S,
      openNotification: C,
      dismissNotification: w,
      openAiPicker: T,
      closeAiPicker: E,
      runningTimer: D,
      timerAlert: O,
      stopAlert: k,
      snoozeAlert: A,
      volumeHud: j,
      brightnessHud: M,
      batteryAlert: N,
      dismissBatteryAlert: P,
      chargingHud: F,
      bluetoothHud: I,
      perfAlert: ce,
    } = p(v, r, g.playback, { timersState: ie, hasLyrics: _.length > 0 }),
    L = b === `expanded` && !!g.playback && _.length > 0,
    R = f(b, r.size, L, b === `expanded` && !g.playback),
    z = s(r.monitorInIsland && b === `expanded`),
    [B, V] = (0, m.useState)(!1);
  (0, m.useEffect)(() => {
    x || V(!1);
  }, [x]);
  let [H, U] = (0, m.useState)(!1),
    W = B || H;
  ((0, m.useEffect)(() => {
    let t = [],
      n = !0,
      r = (e) => (n ? t.push(e) : e());
    return (
      e.onIslandHover(y).then(r),
      e.onIslandFullscreen(U).then(r),
      () => {
        ((n = !1), t.forEach((e) => e()));
      }
    );
  }, []),
    (0, m.useEffect)(() => {
      e.setIslandIdle(x || H);
    }, [x, H]));
  let G = (0, m.useRef)(null),
    [K, q] = (0, m.useState)(null),
    J = (0, m.useRef)(!1),
    Y = Math.max(0, (window.innerWidth - R.width) / 2),
    le = (e) => {
      e.button !== 0 ||
        e.target.closest(`button, a, input, [role=slider]`) ||
        (G.current = { x: e.clientX, id: e.pointerId, moved: !1 });
    },
    ue = (e) => {
      let t = G.current;
      if (!t || t.id !== e.pointerId) return;
      let n = e.clientX - t.x;
      if (!t.moved) {
        if (Math.abs(n) < 6) return;
        ((t.moved = !0), e.currentTarget.setPointerCapture(e.pointerId));
      }
      q(Math.max(-Y, Math.min(Y, n)));
    },
    de = (e) => {
      let t = G.current;
      if (((G.current = null), !t?.moved)) return;
      ((J.current = !0), window.setTimeout(() => (J.current = !1), 0));
      let n = Math.max(-Y, Math.min(Y, e.clientX - t.x));
      (i({ offsetX: Math.round(r.offsetX + n) }),
        window.setTimeout(() => q(null), 120));
    },
    X = K !== null;
  (0, m.useEffect)(() => {
    let t = () => {
      if (X) {
        e.setIslandRect({
          x: 0,
          y: 0,
          width: window.innerWidth,
          height: window.innerHeight,
        });
        return;
      }
      let t = x ? re * r.size : R.width;
      e.setIslandRect({
        x: (window.innerWidth - t) / 2,
        y: 0,
        width: t,
        height: x ? 2 : R.height,
      });
    };
    return (
      t(),
      window.addEventListener(`resize`, t),
      () => window.removeEventListener(`resize`, t)
    );
  }, [x, R.width, R.height, r.size, X]);
  let Z = g.playback,
    [fe, Q] = (0, m.useState)(!1);
  if (
    ((0, m.useEffect)(() => {
      if ((Q(!1), !Z?.isPlaying || v || b === `expanded`)) return;
      let e = window.setTimeout(() => Q(!0), ne);
      return () => window.clearTimeout(e);
    }, [Z?.trackId, Z?.isPlaying, v, b]),
    !a)
  )
    return null;
  let $ = r.animationSpeed;
  return (0, h.jsx)(`div`, {
    className: `flex h-screen w-screen justify-center`,
    children: (0, h.jsx)(`div`, {
      onPointerDown: le,
      onPointerMove: ue,
      onPointerUp: de,
      onPointerCancel: () => ((G.current = null), q(null)),
      onClickCapture: (e) =>
        J.current && (e.stopPropagation(), e.preventDefault()),
      className: `h-fit ${X ? `cursor-grabbing` : ``}`,
      style: { transform: K ? `translateX(${K}px)` : void 0 },
      children: (0, h.jsx)(t.div, {
        initial: { opacity: 0, y: -60, scale: 0.85 },
        animate: x
          ? { opacity: 0, y: -(R.height + 24), scale: 0.9 }
          : { opacity: 1, y: 0, scale: 1 },
        transition: { type: `spring`, stiffness: 330 * $ * $, damping: 30 * $ },
        style: {
          transformOrigin: `50% 0%`,
          visibility: B ? `hidden` : `visible`,
        },
        onAnimationComplete: () => x && V(!0),
        onMouseEnter: n ? void 0 : () => y(!0),
        onMouseLeave: n ? void 0 : () => y(!1),
        className: `h-fit ${W ? `orbit-paused` : ``} ${fe ? `orbit-calm` : ``}`,
        children: (0, h.jsx)(ee.Provider, {
          value: W,
          children: (0, h.jsx)(d, {
            mode: b,
            settings: r,
            now: g,
            onNavigate: e.openMainWindow,
            onActivate: oe,
            onHoldCompact: se,
            notification: S,
            onOpenNotification: C,
            onDismissNotification: w,
            onOpenAi: T,
            onCloseAi: E,
            runningTimer: D,
            timerAlert: O,
            onStopAlert: k,
            onSnoozeAlert: A,
            volumeHud: j,
            brightnessHud: M,
            batteryAlert: N,
            onDismissBatteryAlert: P,
            chargingHud: F,
            bluetoothHud: I,
            perfAlert: ce,
            lyricLines: _,
            stats: r.monitorInIsland && b === `expanded` ? z.latest : null,
          }),
        }),
      }),
    }),
  });
}
export { g as default };
