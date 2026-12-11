import { n as e } from "./index-B-54egDA.js";
import {
  d as t,
  f as n,
  l as r,
  n as i,
  o as a,
  r as o,
  t as s,
  u as c,
} from "./ProviderIcon-DsKPiIWb.js";
import { t as l } from "./external-link-CULTfxY9.js";
import { t as u } from "./info-_Wrf8xW4.js";
import { a as d, i as f, n as p, r as m } from "./TitleBar-DGa6W-F0.js";
import { _ as h, i as g, m as _ } from "./MotionConfigContext-B0iWS2D3.js";
var v = {
  name: `rotate-cw`,
  size: 24,
  node: [
    [
      `path`,
      { d: `M21 12a9 9 0 1 1-9-9c2.52 0 4.93 1 6.74 2.74L21 8`, key: `1p45f6` },
    ],
    [`path`, { d: `M21 3v5h-5`, key: `1q7to0` }],
  ],
};
v.node;
var y = c(v),
  b = h(_(), 1),
  x = g(),
  S = () => e();
function C() {
  let [e, c] = (0, b.useState)(null),
    [h, g] = (0, b.useState)(null);
  return (
    (0, b.useEffect)(() => {
      let e = !0,
        t = [];
      return (
        o.current().then((t) => e && c(t.current)),
        o.onState((e) => c(e.current)).then((n) => (e ? t.push(n) : n())),
        o
          .onNotice((e) => {
            e.kind === `google-rejected` &&
              g(
                `Google ha rifiutato l'accesso dentro Orbit. Nell'AI Hub spegni «Dentro Orbit» per questo servizio: si aprirà nell'app o nel browser, dove Google funziona.`,
              );
          })
          .then((n) => (e ? t.push(n) : n())),
        () => {
          ((e = !1), t.forEach((e) => e()));
        }
      );
    }, []),
    (0, b.useEffect)(() => {
      if (!h) return;
      let e = window.setTimeout(() => g(null), 9e3);
      return () => window.clearTimeout(e);
    }, [h]),
    (0, x.jsxs)(`div`, {
      "data-tauri-drag-region": !0,
      className: `relative flex h-screen items-center gap-3 bg-[#111018] pr-1.5 pl-4 text-white select-none`,
      children: [
        (0, x.jsx)(p, {}),
        (0, x.jsxs)(`div`, {
          "data-tauri-drag-region": !0,
          className: `flex items-center gap-2 pl-2`,
          children: [
            (0, x.jsx)(`img`, {
              src: m,
              alt: ``,
              className: `h-5 w-5`,
              draggable: !1,
            }),
            (0, x.jsx)(`span`, {
              className: `text-[13px] font-semibold tracking-tight text-white/80`,
              children: `Orbit AI`,
            }),
          ],
        }),
        (0, x.jsx)(`div`, {
          className: `mx-auto flex rounded-tile bg-white/[0.06] p-[3px]`,
          children: i.map((n) => {
            let r = n.id === e;
            return (0, x.jsxs)(
              `button`,
              {
                type: `button`,
                onClick: () => void o.open(n.id).catch((e) => g(String(e))),
                title:
                  n.id === `gemini`
                    ? `Gemini si apre nell'app ufficiale o nel browser`
                    : `Apri ${n.name}`,
                className: `relative flex items-center gap-2 rounded-control px-3 py-1.5 text-[12.5px] font-medium transition-colors`,
                style: { color: r ? `#fff` : `rgba(255,255,255,0.55)` },
                children: [
                  r &&
                    (0, x.jsx)(t.span, {
                      layoutId: `ai-tab`,
                      transition: {
                        type: `spring`,
                        stiffness: 500,
                        damping: 36,
                      },
                      className: `absolute inset-0 rounded-control bg-white/[0.13] shadow-[0_1px_3px_rgba(0,0,0,0.35)]`,
                    }),
                  (0, x.jsx)(`span`, {
                    className: `relative`,
                    style: { fontSize: 9 },
                    children: (0, x.jsx)(s, {
                      provider: n.id,
                      className: `h-[2em] w-[2em]`,
                      radius: `0.55em`,
                    }),
                  }),
                  (0, x.jsx)(`span`, {
                    className: `relative`,
                    children: n.name,
                  }),
                  n.id === `gemini` &&
                    (0, x.jsx)(l, { className: `relative h-3 w-3 opacity-60` }),
                ],
              },
              n.id,
            );
          }),
        }),
        (0, x.jsxs)(`div`, {
          className: `flex items-center`,
          children: [
            (0, x.jsx)(w, {
              label: `Ricarica`,
              onClick: () => void o.reload(),
              children: (0, x.jsx)(y, { className: `h-[15px] w-[15px]` }),
            }),
            (0, x.jsx)(w, {
              label: `Apri nel browser`,
              onClick: () => void o.openInBrowser(),
              children: (0, x.jsx)(l, { className: `h-[15px] w-[15px]` }),
            }),
            (0, x.jsx)(`span`, { className: `mx-1.5 h-4 w-px bg-white/10` }),
            (0, x.jsx)(w, {
              label: `Riduci a icona`,
              onClick: () => a && void S().minimize(),
              children: (0, x.jsx)(d, { className: `h-4 w-4` }),
            }),
            (0, x.jsx)(w, {
              label: `Ingrandisci`,
              onClick: () => a && void S().toggleMaximize(),
              children: (0, x.jsx)(f, { className: `h-3.5 w-3.5` }),
            }),
            (0, x.jsx)(w, {
              label: `Chiudi`,
              danger: !0,
              onClick: () => a && void S().close(),
              children: (0, x.jsx)(r, { className: `h-4 w-4` }),
            }),
          ],
        }),
        (0, x.jsx)(n, {
          children:
            h &&
            (0, x.jsxs)(t.div, {
              initial: { opacity: 0, y: -6 },
              animate: { opacity: 1, y: 0 },
              exit: { opacity: 0, y: -6 },
              className: `absolute inset-x-0 top-0 z-10 flex h-full items-center justify-center gap-2 bg-[#2a1d0a] px-6 text-[12.5px] text-[#ffd59a]`,
              onClick: () => g(null),
              children: [
                (0, x.jsx)(u, { className: `h-4 w-4 shrink-0` }),
                ` `,
                h,
              ],
            }),
        }),
      ],
    })
  );
}
function w({ label: e, onClick: t, danger: n, children: r }) {
  return (0, x.jsx)(`button`, {
    type: `button`,
    "aria-label": e,
    title: e,
    onClick: t,
    className: `grid h-8 w-9 place-items-center rounded-lg text-white/55 transition-colors duration-150 hover:text-white ${n ? `hover:bg-[#e81123]` : `hover:bg-hover-strong`}`,
    children: r,
  });
}
export { C as default };
