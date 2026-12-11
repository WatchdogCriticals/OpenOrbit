import { n as e, t } from "./rotate-ccw-B2N37TeR.js";
import { a as n, d as r, f as i, u as a } from "./ProviderIcon-DsKPiIWb.js";
import {
  _ as o,
  c as s,
  f as c,
  i as l,
  m as u,
  p as d,
} from "./MotionConfigContext-B0iWS2D3.js";
import { n as f, r as p, t as m } from "./useIslandMode-BXcQLMjW.js";
import {
  a as h,
  c as g,
  i as _,
  n as v,
  o as y,
  r as b,
  s as x,
} from "./MenuApp-CP78KadA.js";
import { t as S } from "./loader-circle-CahA2A5g.js";
import { t as C } from "./shield-check-DUcp7EtF.js";
import { t as w } from "./errors-JwQlCAbV.js";
import { t as T } from "./PageHeader-CNbu3SVj.js";
import { t as E } from "./PrimaryButton-DvIephlE.js";
var D = {
  name: `circle-check`,
  size: 24,
  node: [
    [`circle`, { cx: `12`, cy: `12`, r: `10`, key: `1mglay` }],
    [`path`, { d: `m16 9-5.5 5.5L8 12`, key: `xofnsj` }],
  ],
  aliases: [`check-circle-2`],
};
D.node;
var O = a(D),
  k = {
    name: `download`,
    size: 24,
    node: [
      [`path`, { d: `M12 15V3`, key: `m9g1x1` }],
      [
        `path`,
        { d: `M21 15v4a2 2 0 0 1-2 2H5a2 2 0 0 1-2-2v-4`, key: `ih7n3h` },
      ],
      [`path`, { d: `m7 10 5 5 5-5`, key: `brsn70` }],
    ],
  };
k.node;
var A = a(k),
  j = o(u(), 1),
  M = l();
function N({ settings: e, now: t, onNavigate: n, height: r = 300 }) {
  let [i, a] = (0, j.useState)(!1),
    {
      mode: o,
      activate: s,
      hold: c,
      openAiPicker: l,
      closeAiPicker: u,
    } = m(i, { ...e, autoHide: !1 }, t.playback, { notifications: !1 }),
    d = { left: `flex-start`, center: `center`, right: `flex-end` }[e.position],
    h = e.position === `center` ? 0 : 24,
    g = p(`compact`, e.size),
    _ = (0, j.useRef)(null),
    [v, y] = (0, j.useState)(0);
  (0, j.useEffect)(() => {
    let e = _.current;
    if (!e) return;
    let t = new ResizeObserver(([e]) => y(e.contentRect.width));
    return (t.observe(e), () => t.disconnect());
  }, []);
  let b = p(`expanded`, e.size).width,
    x = v > 0 ? Math.min(1, (v - 2 * Math.max(h, 12)) / b) : 1;
  return (0, M.jsxs)(`div`, {
    ref: _,
    className: `relative overflow-hidden rounded-card ring-1 ring-[var(--line)] shadow-[inset_0_1px_0_rgba(255,255,255,0.05)]`,
    style: {
      height: r,
      background: `linear-gradient(180deg, #12161f 0%, #0b0e15 100%)`,
    },
    children: [
      (0, M.jsx)(`div`, {
        className: `absolute inset-x-0 top-0 h-px bg-white/10`,
      }),
      (0, M.jsx)(`div`, {
        className: `absolute inset-x-0 top-0 flex`,
        style: { justifyContent: d, paddingInline: h },
        children: (0, M.jsx)(`div`, {
          onMouseEnter: () => a(!0),
          onMouseLeave: () => a(!1),
          style: {
            minWidth: g.width,
            transform: `scale(${x})`,
            transformOrigin: `${d === `flex-start` ? `0%` : d === `flex-end` ? `100%` : `50%`} 0%`,
          },
          children: (0, M.jsx)(f, {
            mode: o,
            settings: e,
            now: t,
            onNavigate: n,
            onActivate: s,
            onHoldCompact: c,
            onOpenAi: l,
            onCloseAi: u,
          }),
        }),
      }),
      (0, M.jsx)(`div`, {
        className: `pointer-events-none absolute inset-x-0 bottom-3 text-center text-[12px] font-medium text-white/65`,
        children: e.expandOnHover
          ? `Passa il mouse sull'isola per vederla espandersi`
          : `Clicca l'isola per espanderla`,
      }),
    ],
  });
}
var P = [
  { value: `Alt+V`, label: `Alt + V` },
  { value: `Ctrl+Alt+O`, label: `Ctrl + Alt + O` },
  { value: `Ctrl+Shift+Space`, label: `Ctrl + ⇧ + Spazio` },
  { value: `off`, label: `Off` },
];
function F({ value: e, onChange: t }) {
  let [n, r] = (0, j.useState)(null);
  return (
    (0, j.useEffect)(() => {
      if (!d()) return r(e ? !0 : null);
      let t = window.setTimeout(() => {
        c(`shortcut_status`)
          .then(r)
          .catch(() => r(null));
      }, 250);
      return () => window.clearTimeout(t);
    }, [e]),
    (0, M.jsx)(_, {
      title: `Scorciatoia da tastiera`,
      hint:
        n === !1
          ? `Questa combinazione è già usata da un'altra app: scegline un'altra.`
          : e
            ? `Apre o chiude il menu di Orbit da qualsiasi app.`
            : `Nessuna scorciatoia attiva.`,
      children: (0, M.jsxs)(`div`, {
        className: `flex items-center gap-2.5`,
        children: [
          n === !1 &&
            (0, M.jsx)(`span`, {
              className: `h-2 w-2 rounded-full bg-[#ff9f0a]`,
            }),
          (0, M.jsx)(y, {
            value: e || `off`,
            options: P,
            onChange: (e) => t(e === `off` ? `` : e),
          }),
        ],
      }),
    })
  );
}
var I = d(),
  L = { current: `1.0.0`, available: null, lastCheck: 0 };
function R(e) {
  if (!e) return `Mai controllato`;
  let t = new Date(e);
  return `Ultimo controllo: ${t.toLocaleDateString(`it-IT`, { day: `numeric`, month: `long` })} alle ${t.toLocaleTimeString(`it-IT`, { hour: `2-digit`, minute: `2-digit` })}`;
}
function z({ settings: t, update: n }) {
  let [a, o] = (0, j.useState)(I ? null : L),
    [l, u] = (0, j.useState)(`idle`),
    [d, f] = (0, j.useState)(null),
    [p, m] = (0, j.useState)(null),
    v = (0, j.useCallback)(async () => {
      if (I) {
        (f(null), u(`checking`));
        try {
          let e = await c(`update_check`);
          (o(e), u(e.available ? `idle` : `uptodate`));
        } catch (e) {
          (f(
            w(e, `Controllo non riuscito: verifica la connessione e riprova.`),
          ),
            u(`idle`));
        }
      }
    }, []);
  (0, j.useEffect)(() => {
    if (!I) return;
    let e = !0,
      t = [];
    return (
      c(`update_status`)
        .then((t) => e && o(t))
        .catch(() => {}),
      s(`update-available`, (t) => e && o(t.payload)).then((n) =>
        e ? t.push(n) : n(),
      ),
      s(`update-progress`, (t) => {
        e &&
          t.payload.total &&
          m(Math.min(100, (t.payload.downloaded / t.payload.total) * 100));
      }).then((n) => (e ? t.push(n) : n())),
      s(`update-check-requested`, () => e && void v()).then((n) =>
        e ? t.push(n) : n(),
      ),
      () => {
        ((e = !1), t.forEach((e) => e()));
      }
    );
  }, [v]);
  let y = async () => {
      (f(null), u(`installing`), m(0));
      try {
        await c(`update_install`);
      } catch (e) {
        (f(w(e, `Installazione non riuscita. Riprova più tardi.`)),
          u(`idle`),
          m(null));
      }
    },
    b = a?.available;
  return (0, M.jsxs)(h, {
    title: `Aggiornamenti`,
    children: [
      (0, M.jsxs)(`div`, {
        className: `flex items-center gap-4 px-5 py-4`,
        children: [
          (0, M.jsx)(`div`, {
            className: `grid h-10 w-10 shrink-0 place-items-center rounded-xl bg-white/[0.05] ring-1 ring-white/[0.07]`,
            children: b
              ? (0, M.jsx)(A, {
                  className: `h-5 w-5`,
                  style: { color: `var(--accent)` },
                })
              : (0, M.jsx)(C, { className: `h-5 w-5 text-white/55` }),
          }),
          (0, M.jsxs)(`div`, {
            className: `min-w-0 flex-1`,
            children: [
              (0, M.jsx)(`div`, {
                className: `text-[14px] font-medium text-white/90`,
                children: b
                  ? `Orbit ${b.version} è disponibile`
                  : `Orbit ${a?.current ?? ``}`,
              }),
              (0, M.jsx)(`div`, {
                className: `mt-0.5 text-[12.5px] text-white/60`,
                children:
                  l === `uptodate`
                    ? (0, M.jsxs)(`span`, {
                        className: `inline-flex items-center gap-1 text-[#30d158]`,
                        children: [
                          (0, M.jsx)(O, { className: `h-3.5 w-3.5` }),
                          ` Hai già l'ultima versione`,
                        ],
                      })
                    : b
                      ? `Versione attuale ${a?.current}${b.date ? ` · pubblicata il ${b.date}` : ``}`
                      : R(a?.lastCheck ?? t.updateLastCheck),
              }),
            ],
          }),
          b
            ? (0, M.jsxs)(`button`, {
                type: `button`,
                disabled: l === `installing`,
                onClick: () => void y(),
                className: `flex items-center gap-1.5 rounded-lg px-3.5 py-2 text-[13px] font-semibold text-white disabled:opacity-60`,
                style: { background: `var(--accent)` },
                children: [
                  l === `installing`
                    ? (0, M.jsx)(S, { className: `h-4 w-4 animate-spin` })
                    : (0, M.jsx)(A, { className: `h-4 w-4` }),
                  l === `installing` ? `Installazione…` : `Installa e riavvia`,
                ],
              })
            : (0, M.jsxs)(`button`, {
                type: `button`,
                disabled: l === `checking` || !I,
                onClick: () => void v(),
                className: `flex items-center gap-1.5 rounded-lg bg-white/[0.08] px-3.5 py-2 text-[13px] font-medium text-white/80 hover:bg-hover-strong disabled:opacity-60`,
                children: [
                  (0, M.jsx)(e, {
                    className: `h-4 w-4 ${l === `checking` ? `animate-spin` : ``}`,
                  }),
                  l === `checking` ? `Controllo…` : `Cerca aggiornamenti`,
                ],
              }),
        ],
      }),
      (0, M.jsx)(i, {
        initial: !1,
        children:
          (p !== null || b?.notes || d) &&
          (0, M.jsx)(r.div, {
            initial: { height: 0, opacity: 0 },
            animate: { height: `auto`, opacity: 1 },
            exit: { height: 0, opacity: 0 },
            className: `overflow-hidden`,
            children: (0, M.jsxs)(`div`, {
              className: `space-y-3 px-5 pb-4`,
              children: [
                p !== null &&
                  (0, M.jsx)(`div`, {
                    className: `h-1.5 overflow-hidden rounded-full bg-white/[0.08]`,
                    children: (0, M.jsx)(`div`, {
                      className: `h-full rounded-full transition-[width] duration-200`,
                      style: { width: `${p}%`, background: `var(--accent)` },
                    }),
                  }),
                b?.notes &&
                  (0, M.jsx)(`p`, {
                    className: `max-h-40 overflow-y-auto rounded-xl bg-black/20 p-3 text-[12.5px] leading-relaxed whitespace-pre-line text-white/60 ring-1 ring-[var(--line)]`,
                    children: b.notes,
                  }),
                d &&
                  (0, M.jsx)(`p`, {
                    className: `text-[12.5px] text-[#ff9f0a]`,
                    children: d,
                  }),
              ],
            }),
          }),
      }),
      (0, M.jsx)(_, {
        title: `Controlla automaticamente`,
        hint: `Una volta al giorno. Prima di installare, Orbit chiede sempre conferma.`,
        children: (0, M.jsx)(g, {
          label: `Controlla automaticamente`,
          checked: t.autoUpdateCheck,
          onChange: (e) => n({ autoUpdateCheck: e }),
        }),
      }),
    ],
  });
}
var B = [`#000000`, `#14171f`, `#0e1630`, `#171338`, `#0b1f2a`],
  V = [`#3d8bff`, `#4fb2ff`, `#7b5cff`, `#30d158`, `#ff9f0a`, `#ff375f`];
function H({ settings: e, now: r, update: i, reset: a, onNavigate: o }) {
  return (0, M.jsxs)(`div`, {
    className: `mx-auto max-w-[880px] space-y-6 pb-10`,
    children: [
      (0, M.jsx)(T, {
        title: `Impostazioni`,
        description: `Le modifiche si vedono subito sull'isola.`,
        actions: (0, M.jsxs)(E, {
          onConfirm: a,
          confirmLabel: `Ripristinare tutto?`,
          children: [(0, M.jsx)(t, { className: `h-4 w-4` }), ` Ripristina`],
        }),
      }),
      (0, M.jsx)(N, { settings: e, now: r, onNavigate: o }),
      (0, M.jsxs)(h, {
        title: `Isola`,
        children: [
          (0, M.jsx)(_, {
            title: `Colore dell'isola`,
            children: (0, M.jsx)(v, {
              label: `Colore dell'isola`,
              value: e.islandColor,
              colors: B,
              onChange: (e) => i({ islandColor: e }),
            }),
          }),
          (0, M.jsx)(_, {
            title: `Colore d'accento`,
            children: (0, M.jsx)(v, {
              label: `Colore d'accento`,
              value: e.accentColor,
              colors: V,
              onChange: (e) => i({ accentColor: e }),
            }),
          }),
          (0, M.jsx)(_, {
            title: `Dimensione`,
            children: (0, M.jsx)(x, {
              label: `Dimensione`,
              value: e.size,
              min: 0.8,
              max: 1.3,
              step: 0.01,
              onChange: (e) => i({ size: e }),
              format: (e) => `${Math.round(e * 100)}%`,
            }),
          }),
          (0, M.jsx)(_, {
            title: `Posizione`,
            children: (0, M.jsx)(y, {
              value: e.position,
              onChange: (e) => i({ position: e }),
              options: [
                { value: `left`, label: `Sinistra` },
                { value: `center`, label: `Centro` },
                { value: `right`, label: `Destra` },
              ],
            }),
          }),
          (0, M.jsx)(_, {
            title: `Apri al passaggio del mouse`,
            hint: `Altrimenti si apre con un clic.`,
            children: (0, M.jsx)(g, {
              label: `Apri al passaggio del mouse`,
              checked: e.expandOnHover,
              onChange: (e) => i({ expandOnHover: e }),
            }),
          }),
          (0, M.jsx)(_, {
            title: `Nascondi automaticamente`,
            hint: `Scende quando porti il cursore in alto.`,
            children: (0, M.jsx)(g, {
              label: `Nascondi automaticamente`,
              checked: e.autoHide,
              onChange: (e) => i({ autoHide: e }),
            }),
          }),
        ],
      }),
      (0, M.jsxs)(h, {
        title: `Sistema`,
        children: [
          (0, M.jsx)(_, {
            title: `Mostra l'isola`,
            children: (0, M.jsx)(g, {
              label: `Mostra l'isola`,
              checked: e.islandVisible,
              onChange: (e) => i({ islandVisible: e }),
            }),
          }),
          (0, M.jsx)(F, {
            value: e.shortcut,
            onChange: (e) => i({ shortcut: e }),
          }),
          (0, M.jsx)(_, {
            title: `Avvia con Windows`,
            children: (0, M.jsx)(g, {
              label: `Avvia con Windows`,
              checked: e.launchAtStartup,
              onChange: (e) => i({ launchAtStartup: e }),
            }),
          }),
        ],
      }),
      (0, M.jsx)(z, { settings: e, update: i }),
      (0, M.jsxs)(b, {
        children: [
          (0, M.jsx)(_, {
            title: `Opacità`,
            hint: `Sotto il 100% l'isola diventa vetro sfocato.`,
            children: (0, M.jsx)(x, {
              label: `Opacità`,
              value: e.opacity,
              min: 0.4,
              max: 1,
              step: 0.01,
              onChange: (e) => i({ opacity: e }),
              format: (e) => `${Math.round(e * 100)}%`,
            }),
          }),
          (0, M.jsx)(_, {
            title: `Spostamento orizzontale`,
            children: (0, M.jsx)(x, {
              label: `Spostamento orizzontale`,
              value: e.offsetX,
              min: -1200,
              max: 1200,
              step: 1,
              onChange: (e) => i({ offsetX: e }),
              format: (e) => `${e > 0 ? `+` : ``}${Math.round(e)} px`,
            }),
          }),
          (0, M.jsx)(_, {
            title: `Si nasconde dopo`,
            children: (0, M.jsx)(x, {
              label: `Si nasconde dopo`,
              value: e.autoHideAfter,
              min: 1e3,
              max: 2e4,
              step: 500,
              onChange: (e) => i({ autoHideAfter: e }),
              format: (e) => `${(e / 1e3).toFixed(e % 1e3 ? 1 : 0)} s`,
            }),
          }),
          (0, M.jsx)(_, {
            title: `Velocità animazioni`,
            children: (0, M.jsx)(x, {
              label: `Velocità animazioni`,
              value: e.animationSpeed,
              min: 0.5,
              max: 2,
              step: 0.05,
              onChange: (e) => i({ animationSpeed: e }),
              format: (e) => `${e.toFixed(2)}×`,
            }),
          }),
          (0, M.jsx)(_, {
            title: `Ritardo apertura`,
            children: (0, M.jsx)(x, {
              label: `Ritardo apertura`,
              value: e.expandDelay,
              min: 0,
              max: 600,
              step: 10,
              onChange: (e) => i({ expandDelay: e }),
              format: (e) => `${e} ms`,
            }),
          }),
          (0, M.jsx)(_, {
            title: `Ritardo chiusura`,
            children: (0, M.jsx)(x, {
              label: `Ritardo chiusura`,
              value: e.collapseDelay,
              min: 100,
              max: 2e3,
              step: 10,
              onChange: (e) => i({ collapseDelay: e }),
              format: (e) => `${e} ms`,
            }),
          }),
          (0, M.jsx)(_, {
            title: `Modalità leggera`,
            hint: `Circa 70–110 MB di RAM in meno. Serve il riavvio.`,
            children: (0, M.jsxs)(`div`, {
              className: `flex items-center gap-3`,
              children: [
                (0, M.jsx)(`button`, {
                  type: `button`,
                  onClick: () => n.restart(),
                  className: `rounded-lg bg-white/[0.08] px-3 py-1.5 text-[12.5px] font-medium text-white/75 hover:bg-hover-strong`,
                  children: `Riavvia Orbit`,
                }),
                (0, M.jsx)(g, {
                  label: `Modalità leggera`,
                  checked: e.lightMode,
                  onChange: (e) => i({ lightMode: e }),
                }),
              ],
            }),
          }),
        ],
      }),
    ],
  });
}
export { H as SettingsPage };
