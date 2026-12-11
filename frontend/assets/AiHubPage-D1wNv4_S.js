import {
  d as e,
  i as t,
  n,
  r,
  t as i,
  u as a,
} from "./ProviderIcon-DsKPiIWb.js";
import { t as o } from "./external-link-CULTfxY9.js";
import { t as s } from "./info-_Wrf8xW4.js";
import { t as c } from "./shield-check-DUcp7EtF.js";
import { _ as l, i as u, m as d } from "./MotionConfigContext-B0iWS2D3.js";
import { n as f, t as p } from "./PrimaryButton-DvIephlE.js";
import { a as m, c as h } from "./MenuApp-CP78KadA.js";
import { t as g } from "./PageHeader-CNbu3SVj.js";
import { t as _ } from "./errors-JwQlCAbV.js";
var v = {
  name: `app-window`,
  size: 24,
  node: [
    [
      `rect`,
      { x: `2`, y: `4`, width: `20`, height: `16`, rx: `2`, key: `izxlao` },
    ],
    [`path`, { d: `M10 4v4`, key: `pp8u80` }],
    [`path`, { d: `M2 8h20`, key: `d11cs7` }],
    [`path`, { d: `M6 4v4`, key: `1svtjw` }],
  ],
};
v.node;
var y = a(v),
  b = {
    name: `arrow-right`,
    size: 24,
    node: [
      [`path`, { d: `M5 12h14`, key: `1ays0h` }],
      [`path`, { d: `m12 5 7 7-7 7`, key: `xquz4c` }],
    ],
  };
b.node;
var x = a(b),
  S = {
    name: `log-out`,
    size: 24,
    node: [
      [`path`, { d: `m16 17 5-5-5-5`, key: `1bji2h` }],
      [`path`, { d: `M21 12H9`, key: `dn1m92` }],
      [`path`, { d: `M9 21H5a2 2 0 0 1-2-2V5a2 2 0 0 1 2-2h4`, key: `1uf3rs` }],
    ],
  };
S.node;
var C = a(S),
  w = {
    name: `user-round`,
    size: 24,
    node: [
      [`circle`, { cx: `12`, cy: `8`, r: `5`, key: `1hypcn` }],
      [`path`, { d: `M20 21a8 8 0 0 0-16 0`, key: `rfgkzh` }],
    ],
    aliases: [`user-2`],
  };
w.node;
var T = a(w),
  E = l(d(), 1),
  D = u();
function O({ settings: r, update: i }) {
  let { status: a, refresh: o } = t();
  return (0, D.jsxs)(`div`, {
    className: `mx-auto max-w-[880px] space-y-6 pb-10`,
    children: [
      (0, D.jsx)(g, {
        title: `AI Hub`,
        description: `ChatGPT, Claude e Gemini originali: cronologia, memoria e preferenze restano nel tuo account.`,
      }),
      (0, D.jsx)(`div`, {
        className: `grid grid-cols-[repeat(auto-fit,minmax(220px,1fr))] gap-4`,
        children: n.map((t, n) =>
          (0, D.jsx)(
            e.div,
            {
              initial: { opacity: 0, y: 14 },
              animate: { opacity: 1, y: 0 },
              transition: {
                delay: 0.05 + n * 0.06,
                type: `spring`,
                stiffness: 380,
                damping: 30,
              },
              children: (0, D.jsx)(A, {
                provider: t.id,
                status: a?.find((e) => e.provider === t.id),
              }),
            },
            t.id,
          ),
        ),
      }),
      (0, D.jsx)(j, { status: a, onChanged: o, settings: r, update: i }),
      (0, D.jsxs)(`div`, {
        className: `glass flex gap-3 rounded-panel p-4 text-[12.5px] leading-relaxed text-white/60`,
        children: [
          (0, D.jsx)(c, { className: `mt-0.5 h-4 w-4 shrink-0 text-white/60` }),
          (0, D.jsxs)(`div`, {
            className: `max-w-[72ch] space-y-1.5`,
            children: [
              (0, D.jsx)(`p`, {
                children: `Orbit apre i siti ufficiali e non li modifica: non legge password, cookie o conversazioni e non salva cronologie proprie. I tre servizi condividono un unico profilo locale (meno memoria, e Google basta collegarlo una volta).`,
              }),
              (0, D.jsxs)(`p`, {
                children: [
                  (0, D.jsx)(`b`, {
                    className: `text-white/70`,
                    children: `Stato dell'accesso:`,
                  }),
                  ` i servizi non permettono di verificarlo senza leggere i cookie, quindi Orbit indica solo se esiste un profilo salvato. Se sei collegato lo vedi nella finestra del servizio.`,
                ],
              }),
            ],
          }),
        ],
      }),
    ],
  });
}
var k = {
  chatgpt: `linear-gradient(150deg, #13a27c 0%, #0b6b52 70%, #084a39 100%)`,
  claude: `linear-gradient(150deg, #e0886a 0%, #c4623f 65%, #a24c2f 100%)`,
  gemini: `linear-gradient(150deg, #4c7dff 0%, #6a4fe0 55%, #b2479b 100%)`,
};
function A({ provider: e, status: t }) {
  let a = n.find((t) => t.id === e),
    [s, c] = (0, E.useState)(!1),
    l = async () => {
      c(!0);
      try {
        await r.open(e);
      } finally {
        setTimeout(() => c(!1), 600);
      }
    },
    u = t?.embedded === !1;
  return (0, D.jsxs)(`button`, {
    type: `button`,
    onClick: l,
    className: `group glass flex h-full w-full flex-col overflow-hidden rounded-card text-left outline-none focus-visible:ring-2 focus-visible:ring-focus`,
    children: [
      (0, D.jsxs)(`div`, {
        className: `relative h-[176px] w-full overflow-hidden`,
        style: { background: k[e] },
        children: [
          (0, D.jsx)(`div`, {
            className: `hub-logo absolute -top-[16px] -right-[22px]`,
            children: (0, D.jsx)(i, {
              provider: e,
              className: `h-[100px] w-[100px]`,
              radius: `26px`,
            }),
          }),
          (0, D.jsx)(`div`, {
            className: `absolute inset-x-0 bottom-0 h-20 bg-gradient-to-t from-black/45 to-transparent`,
          }),
          (0, D.jsxs)(`div`, {
            className: `absolute bottom-4 left-5 z-10`,
            children: [
              (0, D.jsx)(`div`, {
                className: `display text-[30px] leading-none`,
                children: a.name,
              }),
              (0, D.jsx)(`div`, {
                className: `mt-1.5 text-[12.5px] font-semibold text-white/85`,
                children: a.company,
              }),
            ],
          }),
        ],
      }),
      (0, D.jsxs)(`div`, {
        className: `flex flex-1 flex-col px-5 pt-4 pb-5`,
        children: [
          (0, D.jsx)(`div`, {
            className: `flex-1 text-[13px] leading-snug text-white/70`,
            children: a.tagline,
          }),
          (0, D.jsxs)(`div`, {
            className: `mt-4 flex items-center gap-1.5 text-[13.5px] font-bold text-white`,
            children: [
              s
                ? `Apertura…`
                : t?.embedded
                  ? `Apri in Orbit`
                  : t?.appId
                    ? `Apri l'app`
                    : `Apri nel browser`,
              u
                ? (0, D.jsx)(o, { className: `h-4 w-4 text-white/70` })
                : (0, D.jsx)(x, {
                    className: `h-4 w-4 text-white/70 transition-transform duration-200 group-hover:translate-x-1`,
                  }),
            ],
          }),
        ],
      }),
    ],
  });
}
function j({ status: e, onChanged: t, settings: a, update: c }) {
  let l = (e, n) => {
      (c({
        aiInOrbit: n
          ? [...a.aiInOrbit.filter((t) => t !== e), e]
          : a.aiInOrbit.filter((t) => t !== e),
      }),
        setTimeout(t, 150));
    },
    [u, d] = (0, E.useState)(null),
    g = async (e) => {
      d(null);
      try {
        await r.disconnect(e);
      } catch (e) {
        d(
          _(e, `Non è stato possibile chiudere le sessioni. Riprova tra poco.`),
        );
      }
      t();
    };
  return (0, D.jsxs)(m, {
    title: `Account AI`,
    description: `Accesso solo dalle pagine ufficiali. Orbit non ti chiede mai la password.`,
    children: [
      n.map((t) => {
        let n = e?.find((e) => e.provider === t.id);
        return (0, D.jsxs)(
          `div`,
          {
            className: `flex items-center gap-4 px-5 py-3.5`,
            children: [
              (0, D.jsx)(`div`, {
                style: { fontSize: 14 },
                children: (0, D.jsx)(i, { provider: t.id }),
              }),
              (0, D.jsxs)(`div`, {
                className: `min-w-0 flex-1`,
                children: [
                  (0, D.jsx)(`div`, {
                    className: `text-[14px] font-medium text-white/90`,
                    children: t.name,
                  }),
                  (0, D.jsxs)(`div`, {
                    className: `mt-0.5 flex flex-wrap gap-x-3 text-[12px] text-white/60`,
                    children: [
                      n?.embedded
                        ? (0, D.jsx)(`span`, {
                            children: n.hasProfile
                              ? `Dentro Orbit · profilo salvato (stato visibile nella finestra)`
                              : `Dentro Orbit · mai aperto`,
                          })
                        : (0, D.jsxs)(`span`, {
                            children: [
                              n?.appId
                                ? `Si apre nell'app ufficiale`
                                : `Si apre nel browser`,
                              ` · accesso con Google consentito`,
                            ],
                          }),
                      n?.appId &&
                        (0, D.jsxs)(`span`, {
                          className: `flex items-center gap-1 text-[#30d158]/80`,
                          children: [
                            (0, D.jsx)(y, { className: `h-3 w-3` }),
                            ` App ufficiale installata`,
                          ],
                        }),
                    ],
                  }),
                ],
              }),
              (0, D.jsxs)(`div`, {
                className: `flex items-center gap-2`,
                children: [
                  n?.embeddable &&
                    (0, D.jsxs)(`label`, {
                      className: `mr-1 flex items-center gap-2 text-[12px] whitespace-nowrap text-white/60`,
                      title: `Apre il servizio nella finestra di Orbit`,
                      children: [
                        `Dentro Orbit`,
                        (0, D.jsx)(h, {
                          label: `Apri ${t.name} dentro Orbit`,
                          checked: a.aiInOrbit.includes(t.id),
                          onChange: (e) => l(t.id, e),
                        }),
                      ],
                    }),
                  (0, D.jsxs)(f, {
                    tone: `ghost`,
                    onClick: () => void r.open(t.id),
                    children: [
                      (0, D.jsx)(T, { className: `h-4 w-4` }),
                      ` Accedi`,
                    ],
                  }),
                  (0, D.jsxs)(f, {
                    tone: `ghost`,
                    onClick: () => void r.openAccount(t.id),
                    children: [
                      (0, D.jsx)(o, { className: `h-4 w-4` }),
                      ` Account`,
                    ],
                  }),
                ],
              }),
            ],
          },
          t.id,
        );
      }),
      e?.some((e) => e.hasProfile) &&
        (0, D.jsxs)(`div`, {
          className: `flex items-center justify-between gap-4 px-5 py-3.5`,
          children: [
            (0, D.jsxs)(`div`, {
              children: [
                (0, D.jsx)(`div`, {
                  className: `text-[14px] font-medium text-white/90`,
                  children: `Esci da tutti i servizi in Orbit`,
                }),
                (0, D.jsx)(`div`, {
                  className: `mt-0.5 text-[12px] text-white/60`,
                  children: `Cancella il profilo locale condiviso (accessi e cache). Account e conversazioni non cambiano.`,
                }),
              ],
            }),
            (0, D.jsxs)(p, {
              onConfirm: () => void g(`chatgpt`),
              confirmLabel: `Uscire da tutti?`,
              children: [
                (0, D.jsx)(C, { className: `h-4 w-4` }),
                ` Esci da tutti`,
              ],
            }),
          ],
        }),
      u &&
        (0, D.jsxs)(`div`, {
          className: `flex items-center gap-2 px-5 py-3 text-[12.5px] text-[#ffc469]`,
          children: [(0, D.jsx)(s, { className: `h-4 w-4` }), ` `, u],
        }),
    ],
  });
}
export { O as AiHubPage };
