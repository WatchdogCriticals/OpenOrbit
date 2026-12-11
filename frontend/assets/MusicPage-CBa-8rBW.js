import { d as e, f as t, u as n } from "./ProviderIcon-DsKPiIWb.js";
import {
  B as r,
  F as i,
  L as a,
  U as o,
  V as s,
  W as c,
  et as l,
} from "./api-Cz3WcJby.js";
import { _ as u, i as d, m as f } from "./MotionConfigContext-B0iWS2D3.js";
import { a as p, c as m, i as h, s as g } from "./MenuApp-CP78KadA.js";
import { a as _, o as v, t as y } from "./MusicVolume-BO8oB9dK.js";
import { t as b } from "./loader-circle-CahA2A5g.js";
import { t as x } from "./PageHeader-CNbu3SVj.js";
var S = {
  name: `mic-off`,
  size: 24,
  node: [
    [`path`, { d: `M12 19v3`, key: `npa21l` }],
    [`path`, { d: `M15 9.34V5a3 3 0 0 0-5.68-1.33`, key: `1gzdoj` }],
    [`path`, { d: `M16.95 16.95A7 7 0 0 1 5 12v-2`, key: `cqa7eg` }],
    [`path`, { d: `M18.89 13.23A7 7 0 0 0 19 12v-2`, key: `16hl24` }],
    [`path`, { d: `m2 2 20 20`, key: `1ooewy` }],
    [`path`, { d: `M9 9v3a3 3 0 0 0 5.12 2.12`, key: `r2i35w` }],
  ],
};
S.node;
var C = n(S),
  w = {
    name: `mic-vocal`,
    size: 24,
    node: [
      [
        `path`,
        {
          d: `m11 7.601-5.994 8.19a1 1 0 0 0 .1 1.298l.817.818a1 1 0 0 0 1.314.087L15.09 12`,
          key: `80a601`,
        },
      ],
      [
        `path`,
        {
          d: `M16.5 21.174C15.5 20.5 14.372 20 13 20c-2.058 0-3.928 2.356-6 2-2.072-.356-2.775-3.369-1.5-4.5`,
          key: `j0ngtp`,
        },
      ],
      [`circle`, { cx: `16`, cy: `7`, r: `5`, key: `d08jfb` }],
    ],
    aliases: [`mic-2`],
  };
w.node;
var T = n(w),
  E = {
    name: `monitor-speaker`,
    size: 24,
    node: [
      [`path`, { d: `M5.5 20H8`, key: `1k40s5` }],
      [`path`, { d: `M17 9h.01`, key: `1j24nn` }],
      [
        `rect`,
        { width: `10`, height: `16`, x: `12`, y: `4`, rx: `2`, key: `ixliua` },
      ],
      [`path`, { d: `M8 6H4a2 2 0 0 0-2 2v6a2 2 0 0 0 2 2h4`, key: `1mp6e1` }],
      [`circle`, { cx: `17`, cy: `15`, r: `1`, key: `tqvash` }],
    ],
  };
E.node;
var D = n(E),
  O = {
    name: `triangle-exclamation-point`,
    size: 24,
    node: [
      [
        `path`,
        {
          d: `m21.73 18-8-14a2 2 0 0 0-3.48 0l-8 14A2 2 0 0 0 4 21h16a2 2 0 0 0 1.73-3`,
          key: `wmoenq`,
        },
      ],
      [`path`, { d: `M12 9v4`, key: `juzpu7` }],
      [`path`, { d: `M12 17h.01`, key: `p32p05` }],
    ],
    aliases: [`alert-triangle`, `triangle-alert`],
  };
O.node;
var k = n(O),
  A = u(f(), 1),
  j = d();
function M({ pb: e, state: t, enabled: n }) {
  let r = t.status === `ready` ? t.lyrics.lines : [],
    i = _(e, r, !0),
    a = (0, A.useRef)(null),
    o = (0, A.useRef)([]);
  (0, A.useEffect)(() => {
    let e = o.current[Math.max(0, i)],
      t = a.current;
    e &&
      t &&
      t.scrollTo({
        top: e.offsetTop - t.clientHeight / 2 + e.clientHeight / 2,
        behavior: `smooth`,
      });
  }, [i]);
  let s;
  return (
    (s = n
      ? t.status === `loading`
        ? (0, j.jsx)(N, { icon: b, spin: !0, text: `Cerco il testo…` })
        : t.status === `error`
          ? (0, j.jsx)(N, {
              icon: C,
              text: `Il servizio dei testi non risponde. Riproverò al prossimo brano.`,
            })
          : t.status === `ready`
            ? t.lyrics.instrumental && !r.length
              ? (0, j.jsx)(N, { icon: T, text: `Brano strumentale.` })
              : r.length
                ? (0, j.jsxs)(`div`, {
                    ref: a,
                    className: `h-full overflow-y-auto px-8 [scrollbar-width:none] [mask-image:linear-gradient(to_bottom,transparent,black_18%,black_82%,transparent)] [scrollbar-width:none]`,
                    children: [
                      (0, j.jsx)(`div`, { className: `h-[45%]` }),
                      r.map((e, t) => {
                        let n = t === i;
                        return (0, j.jsx)(
                          `p`,
                          {
                            ref: (e) => {
                              o.current[t] = e;
                            },
                            className: `origin-left py-1.5 text-[22px] leading-snug font-semibold tracking-[-0.02em] transition-all duration-500`,
                            style: {
                              color: n
                                ? `#fff`
                                : t < i
                                  ? `rgba(255,255,255,0.42)`
                                  : `rgba(255,255,255,0.55)`,
                              transform: n ? `scale(1.03)` : `scale(1)`,
                            },
                            children: e.text || `♪`,
                          },
                          `${e.t}-${t}`,
                        );
                      }),
                      (0, j.jsx)(`div`, { className: `h-[45%]` }),
                    ],
                  })
                : (0, j.jsxs)(`div`, {
                    className: `h-full overflow-y-auto px-8 [scrollbar-width:none] py-6 text-[15px] leading-relaxed whitespace-pre-line text-white/70`,
                    children: [
                      (0, j.jsx)(`div`, {
                        className: `mb-3 text-[12px] text-white/60`,
                        children: `Testo non sincronizzato`,
                      }),
                      t.lyrics.plain,
                    ],
                  })
            : (0, j.jsx)(N, {
                icon: C,
                text: `Nessun testo trovato per questo brano.`,
              })
      : (0, j.jsx)(N, {
          icon: C,
          text: `Testi disattivati. Attivali qui sotto in «Testi sincronizzati».`,
        })),
    (0, j.jsxs)(`div`, {
      className: `glass relative h-[340px] overflow-hidden rounded-card`,
      style: { background: `rgba(255,255,255,0.025)` },
      children: [
        s,
        (0, j.jsx)(`div`, {
          className: `pointer-events-none absolute right-4 bottom-3 text-[12px] text-white/50`,
          children: `Testi da LRCLIB`,
        }),
      ],
    })
  );
}
function N({ icon: e, text: t, spin: n }) {
  return (0, j.jsxs)(`div`, {
    className: `flex h-full flex-col items-center justify-center gap-3 px-8 text-center`,
    children: [
      (0, j.jsx)(e, {
        className: `h-6 w-6 text-white/30 ${n ? `animate-spin` : ``}`,
      }),
      (0, j.jsx)(`p`, {
        className: `max-w-[360px] text-[13.5px] text-white/60`,
        children: t,
      }),
    ],
  });
}
function P({ now: e, settings: t, update: n }) {
  return (0, j.jsxs)(`div`, {
    className: `mx-auto max-w-[880px] space-y-6 pb-10`,
    children: [
      (0, j.jsx)(x, {
        title: `Musica`,
        description: `Dall'app Spotify o dal browser, senza collegare nessun account.`,
      }),
      e.playback
        ? (0, j.jsxs)(j.Fragment, {
            children: [
              (0, j.jsx)(L, { pb: e.playback, now: e, accent: t.accentColor }),
              (0, j.jsx)(F, { pb: e.playback, settings: t }),
            ],
          })
        : (0, j.jsxs)(`div`, {
            className: `glass flex flex-col items-center rounded-card px-6 py-12 text-center`,
            children: [
              (0, j.jsx)(`div`, {
                className: `grid h-14 w-14 place-items-center rounded-2xl bg-white/[0.06]`,
                children: (0, j.jsx)(l, { className: `h-6 w-6 text-white/60` }),
              }),
              (0, j.jsx)(`div`, {
                className: `mt-4 text-[16px] font-semibold`,
                children: `Niente in riproduzione`,
              }),
              (0, j.jsx)(`p`, {
                className: `mt-1 max-w-[400px] text-[13.5px] text-white/60`,
                children: e.available
                  ? `Avvia un brano nell'app Spotify o in una scheda del browser: comparirà qui e nell'isola.`
                  : `I controlli multimediali di Windows non sono disponibili su questo sistema.`,
              }),
            ],
          }),
      (0, j.jsx)(p, {
        title: `Sorgenti`,
        children: (0, j.jsx)(h, {
          title: `Includi il browser e gli altri player`,
          hint: `YouTube, Spotify Web, VLC… Se disattivato, solo l'app Spotify.`,
          children: (0, j.jsx)(m, {
            label: `Includi il browser e gli altri player`,
            checked: t.mediaAllApps,
            onChange: (e) => n({ mediaAllApps: e }),
          }),
        }),
      }),
      (0, j.jsx)(p, {
        title: `Discord`,
        children: (0, j.jsx)(h, {
          title: `Mostra su Discord cosa ascolto`,
          hint: `Nel tuo profilo compare «Sta ascoltando Orbit» con il brano e la copertina, come con Spotify. La copertina viene cercata su Deezer con titolo e artista. Serve l'app Discord aperta.`,
          children: (0, j.jsx)(m, {
            label: `Mostra su Discord cosa ascolto`,
            checked: t.discordPresence,
            onChange: (e) => n({ discordPresence: e }),
          }),
        }),
      }),
      (0, j.jsx)(I, { settings: t, update: n }),
    ],
  });
}
function F({ pb: e, settings: t }) {
  let n = v(e, t.lyricsEnabled),
    r = o(e.artUrl, t.accentColor);
  return (0, j.jsx)(M, { pb: e, state: n, color: r, enabled: t.lyricsEnabled });
}
function I({ settings: e, update: t }) {
  return (0, j.jsxs)(p, {
    title: `Musica nell'isola`,
    children: [
      (0, j.jsx)(h, {
        title: `Testi sincronizzati`,
        hint: `Cerca il testo su lrclib.net: invia solo titolo, artista e durata del brano. Nient'altro lascia il PC.`,
        children: (0, j.jsx)(m, {
          label: `Testi sincronizzati`,
          checked: e.lyricsEnabled,
          onChange: (e) => t({ lyricsEnabled: e }),
        }),
      }),
      e.lyricsEnabled &&
        (0, j.jsx)(h, {
          title: `Testo nell'isola`,
          hint: `La pillola si allarga e mostra la riga che si sta cantando.`,
          children: (0, j.jsx)(m, {
            label: `Testo nell'isola`,
            checked: e.lyricsInIsland,
            onChange: (e) => t({ lyricsInIsland: e }),
          }),
        }),
      (0, j.jsx)(h, {
        title: `Colore della copertina`,
        hint: `L'isola prende una leggera tinta dalla copertina del brano.`,
        children: (0, j.jsx)(m, {
          label: `Colore della copertina`,
          checked: e.islandTint,
          onChange: (e) => t({ islandTint: e }),
        }),
      }),
      (0, j.jsx)(h, {
        title: `Mostra il brano nell'isola`,
        hint: `Disco, titolo, controlli ed equalizzatore nella pillola compatta.`,
        children: (0, j.jsx)(m, {
          label: `Mostra il brano nell'isola`,
          checked: e.spotifyInIsland,
          onChange: (e) => t({ spotifyInIsland: e }),
        }),
      }),
      (0, j.jsx)(h, {
        title: `Espandi al cambio brano`,
        hint: `Non interrompe se stai già usando l'isola.`,
        children: (0, j.jsx)(m, {
          label: `Espandi al cambio brano`,
          checked: e.spotifyPeek,
          onChange: (e) => t({ spotifyPeek: e }),
        }),
      }),
      (0, j.jsx)(h, {
        title: `Durata anteprima`,
        children: (0, j.jsx)(g, {
          label: `Durata anteprima`,
          value: e.spotifyPeekDuration,
          min: 2e3,
          max: 8e3,
          step: 250,
          onChange: (e) => t({ spotifyPeekDuration: e }),
          format: (e) => `${(e / 1e3).toFixed(e % 1e3 ? 1 : 0)} s`,
        }),
      }),
    ],
  });
}
function L({ pb: n, now: l, accent: u }) {
  let d = o(n.artUrl, u),
    f = c(n),
    [p, m] = (0, A.useState)(null);
  return (
    (0, A.useEffect)(() => {
      if (!p) return;
      let e = window.setTimeout(() => m(null), 4e3);
      return () => window.clearTimeout(e);
    }, [p]),
    (0, j.jsxs)(`div`, {
      className: `relative overflow-hidden rounded-card p-6 ring-1 ring-white/[0.07]`,
      style: {
        background: `linear-gradient(110deg, color-mix(in oklab, ${d} 16%, transparent) 0%, transparent 50%), rgba(255,255,255,0.035)`,
        transition: `background 800ms ease`,
      },
      children: [
        (0, j.jsxs)(`div`, {
          className: `flex items-center gap-6`,
          children: [
            (0, j.jsx)(i, {
              url: n.artUrlLarge ?? n.artUrl,
              trackKey: n.trackId,
              className: `h-[168px] w-[168px]`,
              radius: `18px`,
              glow: d,
            }),
            (0, j.jsxs)(`div`, {
              className: `min-w-0 flex-1`,
              style: { fontSize: 18 },
              children: [
                (0, j.jsx)(s, {
                  playback: n,
                  wrap: !0,
                  titleClass: `text-[1.5em] leading-[1.1] font-extrabold tracking-[-0.02em]`,
                  artistClass: `mt-1.5 text-[0.85em] font-semibold text-white/75`,
                }),
                n.album &&
                  (0, j.jsx)(`div`, {
                    className: `mt-1 truncate text-[0.72em] text-white/60`,
                    children: n.album,
                  }),
                (0, j.jsxs)(`div`, {
                  className: `mt-3 inline-flex items-center gap-1.5 rounded-full bg-white/[0.07] px-2.5 py-1 text-[0.66em] text-white/60`,
                  children: [
                    (0, j.jsx)(D, { className: `h-3.5 w-3.5` }),
                    ` `,
                    n.sourceApp,
                  ],
                }),
                n.durationMs > 0 &&
                  (0, j.jsx)(r, {
                    className: `mt-5`,
                    progress: f,
                    duration: n.durationMs,
                    color: d,
                    onSeek: n.canSeek ? (e) => void l.seek(e) : void 0,
                  }),
                (0, j.jsx)(`div`, {
                  className: `mt-3`,
                  children: (0, j.jsx)(a, {
                    playing: n.isPlaying,
                    size: 1.05,
                    onCommand: l.command,
                    onError: m,
                  }),
                }),
                (0, j.jsx)(y, { pb: n, className: `mt-2 max-w-[360px]` }),
              ],
            }),
          ],
        }),
        (0, j.jsx)(t, {
          initial: !1,
          children:
            p &&
            (0, j.jsx)(e.div, {
              initial: { opacity: 0, height: 0 },
              animate: { opacity: 1, height: `auto` },
              exit: { opacity: 0, height: 0 },
              className: `mt-4 overflow-hidden`,
              children: (0, j.jsxs)(`div`, {
                className: `flex items-center gap-2.5 rounded-xl bg-[#ff9f0a]/10 px-3.5 py-2.5 text-[13px] text-[#ffc469] ring-1 ring-[#ff9f0a]/20`,
                children: [
                  (0, j.jsx)(k, { className: `h-4 w-4 shrink-0` }),
                  ` `,
                  p,
                ],
              }),
            }),
        }),
      ],
    })
  );
}
export { P as MusicPage };
