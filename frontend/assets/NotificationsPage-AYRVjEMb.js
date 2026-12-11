import { d as e, f as t, l as n, u as r } from "./ProviderIcon-DsKPiIWb.js";
import {
  a as i,
  c as a,
  i as o,
  l as s,
  r as c,
  s as l,
} from "./MenuApp-CP78KadA.js";
import { t as u } from "./trash-BYivA4HJ.js";
import { _ as d, i as f, m as p } from "./MotionConfigContext-B0iWS2D3.js";
import { t as m } from "./PageHeader-CNbu3SVj.js";
import { b as h, n as g, r as _, t as v } from "./api-Cz3WcJby.js";
import { n as y, t as b } from "./PrimaryButton-DvIephlE.js";
var x = {
  name: `shield-exclamation-point`,
  size: 24,
  node: [
    [
      `path`,
      {
        d: `M20 13c0 5-3.5 7.5-7.66 8.95a1 1 0 0 1-.67-.01C7.5 20.5 4 18 4 13V6a1 1 0 0 1 1-1c2 0 4.5-1.2 6.24-2.72a1.17 1.17 0 0 1 1.52 0C14.51 3.81 17 5 19 5a1 1 0 0 1 1 1z`,
        key: `oel41y`,
      },
    ],
    [`path`, { d: `M12 8v4`, key: `1got3b` }],
    [`path`, { d: `M12 16h.01`, key: `1drbdi` }],
  ],
  aliases: [`shield-alert`],
};
x.node;
var S = r(x),
  C = d(p(), 1),
  w = f();
function T({ settings: n, update: r }) {
  let s = _(),
    d = (0, C.useMemo)(
      () => new Map(s.apps.map((e) => [e.id, e.icon])),
      [s.apps],
    ),
    f = new Set(n.notifBlockedApps),
    p = (e, t) => {
      r({
        notifBlockedApps: t
          ? n.notifBlockedApps.filter((t) => t !== e.id)
          : [...n.notifBlockedApps, e.id],
      });
    };
  return (0, w.jsxs)(`div`, {
    className: `mx-auto max-w-[880px] space-y-6 pb-10`,
    children: [
      (0, w.jsx)(m, {
        title: `Notifiche`,
        description: `Le notifiche di Windows, nell'isola.`,
      }),
      s.access !== `allowed` &&
        s.access !== `unknown` &&
        (0, w.jsx)(j, { access: s.access }),
      (0, w.jsxs)(i, {
        title: `Generali`,
        children: [
          (0, w.jsx)(o, {
            title: `Mostra nell'isola`,
            children: (0, w.jsx)(a, {
              label: `Mostra le notifiche nell'isola`,
              checked: n.notificationsEnabled,
              onChange: (e) => r({ notificationsEnabled: e }),
            }),
          }),
          (0, w.jsx)(o, {
            title: `Non disturbare`,
            hint: `Restano solo nella cronologia.`,
            children: (0, w.jsx)(a, {
              label: `Non disturbare`,
              checked: n.notifDnd,
              onChange: (e) => r({ notifDnd: e }),
            }),
          }),
          (0, w.jsx)(o, {
            title: `Nascondi i banner di Windows`,
            hint: `Compaiono solo nell'isola.`,
            children: (0, w.jsx)(a, {
              label: `Nascondi i banner di Windows`,
              checked: n.hideWindowsBanners,
              onChange: (e) => r({ hideWindowsBanners: e }),
            }),
          }),
          (0, w.jsx)(o, {
            title: `Salva la cronologia`,
            hint: `Solo su questo PC.`,
            children: (0, w.jsx)(a, {
              label: `Salva la cronologia`,
              checked: n.notifSaveHistory,
              onChange: (e) => r({ notifSaveHistory: e }),
            }),
          }),
        ],
      }),
      s.apps.length > 0 &&
        (0, w.jsx)(i, {
          title: `App`,
          children: s.apps.map((e) =>
            (0, w.jsxs)(
              `div`,
              {
                className: `flex items-center gap-3 px-5 py-2.5`,
                children: [
                  (0, w.jsx)(E, { icon: e.icon }),
                  (0, w.jsx)(`span`, {
                    className: `min-w-0 flex-1 truncate text-[14px] font-medium text-white/90`,
                    children: e.name,
                  }),
                  (0, w.jsx)(a, {
                    label: `Notifiche da ${e.name}`,
                    checked: !f.has(e.id),
                    onChange: (t) => p(e, t),
                  }),
                ],
              },
              e.id,
            ),
          ),
        }),
      (0, w.jsxs)(`section`, {
        className: `space-y-3`,
        children: [
          (0, w.jsxs)(`div`, {
            className: `flex items-end justify-between px-1`,
            children: [
              (0, w.jsx)(`h2`, {
                className: `section-title`,
                children: `Cronologia`,
              }),
              s.history.length > 0 &&
                (0, w.jsxs)(b, {
                  onConfirm: () => void v.clear(),
                  confirmLabel: `Cancellare tutto?`,
                  children: [
                    (0, w.jsx)(u, { className: `h-4 w-4` }),
                    ` Cancella tutto`,
                  ],
                }),
            ],
          }),
          s.history.length === 0
            ? (0, w.jsx)(k, {})
            : (0, w.jsx)(`div`, {
                className: `space-y-4`,
                children: O(s.history).map(([n, r]) =>
                  (0, w.jsxs)(
                    `div`,
                    {
                      children: [
                        (0, w.jsx)(`div`, {
                          className: `nav-group mb-1.5 px-1`,
                          children: n,
                        }),
                        (0, w.jsx)(e.ul, {
                          layout: !0,
                          className: `glass overflow-hidden rounded-panel p-1.5`,
                          children: (0, w.jsx)(t, {
                            initial: !1,
                            children: r.map((e) =>
                              (0, w.jsx)(
                                A,
                                { item: e, icon: d.get(e.appId) ?? null },
                                e.id,
                              ),
                            ),
                          }),
                        }),
                      ],
                    },
                    n,
                  ),
                ),
              }),
        ],
      }),
      (0, w.jsx)(c, {
        children: (0, w.jsx)(o, {
          title: `Durata di visualizzazione`,
          hint: `Passandoci sopra con il mouse resta aperta.`,
          children: (0, w.jsx)(l, {
            label: `Durata di visualizzazione`,
            value: n.notifDuration,
            min: 2e3,
            max: 15e3,
            step: 500,
            onChange: (e) => r({ notifDuration: e }),
            format: (e) => `${(e / 1e3).toFixed(e % 1e3 ? 1 : 0)} s`,
          }),
        }),
      }),
      (0, w.jsx)(`p`, {
        className: `max-w-[68ch] px-1 text-[12px] leading-relaxed text-white/55`,
        children: `Orbit legge le notifiche da Windows senza modificarle e non le invia a nessuno. Cliccandone una si apre l'app che l'ha inviata.`,
      }),
    ],
  });
}
function E({ icon: e, big: t = !1 }) {
  return (0, w.jsx)(`div`, {
    className: `grid shrink-0 place-items-center overflow-hidden ${t ? `h-10 w-10 rounded-tile` : `h-8 w-8 rounded-control`}`,
    style: {
      background: e
        ? `rgba(255,255,255,0.08)`
        : `linear-gradient(135deg, var(--accent), #2a1d5c)`,
    },
    children: e
      ? (0, w.jsx)(`img`, {
          src: e,
          alt: ``,
          className: `h-[78%] w-[78%] object-contain`,
          draggable: !1,
        })
      : (0, w.jsx)(s, { className: `h-4 w-4` }),
  });
}
function D(e) {
  return Date.now() - e < 36e5
    ? g(e)
    : new Date(e).toLocaleTimeString(`it-IT`, {
        hour: `2-digit`,
        minute: `2-digit`,
      });
}
function O(e) {
  let t = new Date();
  t.setHours(0, 0, 0, 0);
  let n = (e) => {
      let n = new Date(e);
      n.setHours(0, 0, 0, 0);
      let r = Math.round((t.getTime() - n.getTime()) / 864e5);
      if (r <= 0) return `Oggi`;
      if (r === 1) return `Ieri`;
      let i = n.toLocaleDateString(`it-IT`, {
        weekday: `long`,
        day: `numeric`,
        month: `long`,
      });
      return i.charAt(0).toUpperCase() + i.slice(1);
    },
    r = new Map();
  for (let t of e) {
    let e = n(t.time),
      i = r.get(e);
    i ? i.push(t) : r.set(e, [t]);
  }
  return [...r];
}
function k() {
  return (0, w.jsxs)(`div`, {
    className: `glass flex items-center gap-5 rounded-panel px-6 py-5`,
    children: [
      (0, w.jsx)(`div`, {
        className: `relative grid h-[52px] w-[96px] shrink-0 place-items-center rounded-b-[22px] rounded-t-[6px] bg-[#05050b]`,
        children: (0, w.jsx)(h, { className: `h-[26px] w-[38px]` }),
      }),
      (0, w.jsxs)(`div`, {
        children: [
          (0, w.jsx)(`div`, {
            className: `text-[15px] font-bold text-white`,
            children: `Tutto tranquillo`,
          }),
          (0, w.jsx)(`div`, {
            className: `mt-0.5 text-[13px] text-white/65`,
            children: `Le notifiche che arrivano finiscono qui, divise per giorno.`,
          }),
        ],
      }),
    ],
  });
}
function A({ item: t, icon: r }) {
  return (0, w.jsxs)(e.li, {
    layout: !0,
    initial: { opacity: 0, y: -8, scale: 0.98 },
    animate: { opacity: 1, y: 0, scale: 1 },
    exit: { opacity: 0, x: 40, transition: { duration: 0.18 } },
    transition: { type: `spring`, stiffness: 420, damping: 34 },
    className: `group flex cursor-pointer items-start gap-3.5 rounded-panel px-3.5 py-3 transition-colors hover:bg-hover`,
    onClick: () => void v.open(t.appId).catch(() => {}),
    title: `Apri l'applicazione`,
    children: [
      (0, w.jsx)(E, { icon: r, big: !0 }),
      (0, w.jsxs)(`div`, {
        className: `min-w-0 flex-1`,
        children: [
          (0, w.jsxs)(`div`, {
            className: `flex items-baseline justify-between gap-3`,
            children: [
              (0, w.jsx)(`span`, {
                className: `truncate text-[12.5px] font-semibold text-white/60`,
                children: t.appName,
              }),
              (0, w.jsx)(`span`, {
                className: `shrink-0 text-[12px] tabular-nums text-white/50`,
                children: D(t.time),
              }),
            ],
          }),
          (0, w.jsx)(`div`, {
            className: `mt-0.5 truncate text-[14.5px] font-bold text-white`,
            children: t.title || t.appName,
          }),
          t.body &&
            (0, w.jsx)(`div`, {
              className: `mt-0.5 line-clamp-2 text-[13px] leading-snug text-white/70 select-text`,
              children: t.body,
            }),
        ],
      }),
      (0, w.jsx)(e.button, {
        type: `button`,
        "aria-label": `Elimina notifica`,
        title: `Elimina`,
        onClick: (e) => {
          (e.stopPropagation(), v.remove(t.id));
        },
        whileTap: { scale: 0.85 },
        className: `grid h-7 w-7 shrink-0 place-items-center rounded-full text-white/60 opacity-0 transition-opacity group-hover:opacity-100 group-focus-within:opacity-100 hover:bg-hover-strong hover:text-white focus-visible:opacity-100 focus-visible:ring-2 focus-visible:ring-focus outline-none`,
        children: (0, w.jsx)(n, { className: `h-4 w-4` }),
      }),
    ],
  });
}
function j({ access: e }) {
  let t = e === `unsupported`;
  return (0, w.jsxs)(`div`, {
    className: `flex gap-4 rounded-2xl bg-[#ff9f0a]/10 p-5 ring-1 ring-[#ff9f0a]/20`,
    children: [
      (0, w.jsx)(S, { className: `h-6 w-6 shrink-0 text-[#ffc469]` }),
      (0, w.jsxs)(`div`, {
        className: `space-y-3`,
        children: [
          (0, w.jsxs)(`div`, {
            children: [
              (0, w.jsx)(`div`, {
                className: `text-[14.5px] font-semibold text-[#ffd59a]`,
                children: t
                  ? `Questa versione di Windows non lo supporta`
                  : `Orbit non ha accesso alle notifiche`,
              }),
              (0, w.jsx)(`p`, {
                className: `mt-1 text-[13px] leading-relaxed text-white/60`,
                children: t
                  ? `Il servizio UserNotificationListener non è disponibile su questo sistema.`
                  : `Attiva «Consenti alle app di accedere alle notifiche» nelle impostazioni sulla privacy di Windows, poi riprova.`,
              }),
            ],
          }),
          !t &&
            (0, w.jsxs)(`div`, {
              className: `flex gap-2`,
              children: [
                (0, w.jsx)(y, {
                  onClick: () => void v.requestAccess(),
                  children: `Richiedi accesso`,
                }),
                (0, w.jsx)(y, {
                  tone: `ghost`,
                  onClick: () => void v.openPrivacySettings(),
                  children: `Apri impostazioni privacy`,
                }),
              ],
            }),
        ],
      }),
    ],
  });
}
export { T as NotificationsPage };
