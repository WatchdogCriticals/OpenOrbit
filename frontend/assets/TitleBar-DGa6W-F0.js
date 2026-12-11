import { _ as e, i as t, m as n } from "./MotionConfigContext-B0iWS2D3.js";
import { l as r, o as i, u as a } from "./ProviderIcon-DsKPiIWb.js";
import { n as o } from "./index-B-54egDA.js";
var s = {
  name: `minus`,
  size: 24,
  node: [[`path`, { d: `M5 12h14`, key: `1ays0h` }]],
};
s.node;
var c = a(s),
  l = {
    name: `square`,
    size: 24,
    node: [
      [
        `rect`,
        { width: `18`, height: `18`, x: `3`, y: `3`, rx: `2`, key: `afitv7` },
      ],
    ],
  };
l.node;
var u = a(l),
  d = `data:image/svg+xml,%3csvg%20xmlns='http://www.w3.org/2000/svg'%20viewBox='0%200%201024%201024'%20width='1024'%20height='1024'%3e%3cdefs%3e%3clinearGradient%20id='bg'%20x1='0'%20y1='0'%20x2='0.6'%20y2='1'%3e%3cstop%20offset='0'%20stop-color='%233b2575'/%3e%3cstop%20offset='0.45'%20stop-color='%23110c26'/%3e%3cstop%20offset='0.85'%20stop-color='%23140f30'/%3e%3cstop%20offset='1'%20stop-color='%234b2aa8'/%3e%3c/linearGradient%3e%3clinearGradient%20id='edge'%20x1='0'%20y1='0'%20x2='0'%20y2='1'%3e%3cstop%20offset='0'%20stop-color='%23ffffff'%20stop-opacity='0.22'/%3e%3cstop%20offset='1'%20stop-color='%23ffffff'%20stop-opacity='0.04'/%3e%3c/linearGradient%3e%3clinearGradient%20id='pill'%20x1='0'%20y1='0'%20x2='0'%20y2='1'%3e%3cstop%20offset='0'%20stop-color='%233a2d6b'/%3e%3cstop%20offset='0.35'%20stop-color='%23120d26'/%3e%3cstop%20offset='1'%20stop-color='%2305040c'/%3e%3c/linearGradient%3e%3clinearGradient%20id='ring'%20x1='0'%20y1='0'%20x2='1'%20y2='0'%3e%3cstop%20offset='0'%20stop-color='%23c58bff'/%3e%3cstop%20offset='0.5'%20stop-color='%237b5cff'/%3e%3cstop%20offset='1'%20stop-color='%234fb2ff'/%3e%3c/linearGradient%3e%3cfilter%20id='glow'%20x='-30%25'%20y='-30%25'%20width='160%25'%20height='160%25'%3e%3cfeGaussianBlur%20stdDeviation='14'%20result='b'/%3e%3cfeMerge%3e%3cfeMergeNode%20in='b'/%3e%3cfeMergeNode%20in='SourceGraphic'/%3e%3c/feMerge%3e%3c/filter%3e%3cclipPath%20id='front'%3e%3crect%20x='0'%20y='512'%20width='1024'%20height='512'/%3e%3c/clipPath%3e%3c/defs%3e%3crect%20x='32'%20y='32'%20width='960'%20height='960'%20rx='220'%20fill='url(%23bg)'/%3e%3crect%20x='33.5'%20y='33.5'%20width='957'%20height='957'%20rx='218.5'%20fill='none'%20stroke='url(%23edge)'%20stroke-width='3'/%3e%3c!--%20orbit,%20back%20half%20(behind%20the%20pill)%20--%3e%3cg%20transform='rotate(-22%20512%20512)'%20filter='url(%23glow)'%3e%3cellipse%20cx='512'%20cy='512'%20rx='340'%20ry='118'%20fill='none'%20stroke='url(%23ring)'%20stroke-width='18'/%3e%3c/g%3e%3c!--%20island%20pill%20--%3e%3crect%20x='302'%20y='408'%20width='400'%20height='200'%20rx='100'%20fill='url(%23pill)'/%3e%3crect%20x='303.5'%20y='409.5'%20width='397'%20height='197'%20rx='98.5'%20fill='none'%20stroke='%23b9a6ff'%20stroke-opacity='0.35'%20stroke-width='3'/%3e%3c!--%20orbit,%20front%20half%20(over%20the%20pill)%20--%3e%3cg%20transform='rotate(-22%20512%20512)'%20filter='url(%23glow)'%3e%3cellipse%20cx='512'%20cy='512'%20rx='340'%20ry='118'%20fill='none'%20stroke='url(%23ring)'%20stroke-width='18'%20clip-path='url(%23front)'/%3e%3c/g%3e%3c!--%20sparkle%20--%3e%3cpath%20filter='url(%23glow)'%20fill='%23f1e8ff'%20d='M772%20268%20C778%20318%20790%20330%20838%20336%20C790%20342%20778%20354%20772%20404%20C766%20354%20754%20342%20706%20336%20C754%20330%20766%20318%20772%20268%20Z'/%3e%3c/svg%3e`,
  f = e(n(), 1),
  p = t(),
  m = () => o();
function h() {
  return (0, p.jsxs)(`div`, {
    "data-tauri-drag-region": !0,
    className: `flex h-11 shrink-0 items-center justify-end pr-1.5`,
    children: [
      (0, p.jsx)(g, {
        label: `Riduci a icona`,
        onClick: () => i && void m().minimize(),
        children: (0, p.jsx)(c, { className: `h-4 w-4` }),
      }),
      (0, p.jsx)(g, {
        label: `Ingrandisci`,
        onClick: () => i && void m().toggleMaximize(),
        children: (0, p.jsx)(u, { className: `h-3.5 w-3.5` }),
      }),
      (0, p.jsx)(g, {
        label: `Chiudi`,
        danger: !0,
        onClick: () => i && void m().close(),
        children: (0, p.jsx)(r, { className: `h-4 w-4` }),
      }),
    ],
  });
}
function g({ label: e, onClick: t, danger: n, children: r }) {
  return (0, p.jsx)(`button`, {
    type: `button`,
    "aria-label": e,
    title: e,
    onClick: t,
    className: `grid h-8 w-10 place-items-center rounded-lg text-white/55 transition-colors duration-150 hover:text-white ${n ? `hover:bg-[#e81123]` : `hover:bg-hover-strong`}`,
    children: r,
  });
}
function _() {
  let [e, t] = (0, f.useState)(!0);
  return (
    (0, f.useEffect)(() => {
      if (!i) return;
      let e,
        n = !0;
      return (
        m()
          .onFocusChanged(({ payload: e }) => t(e))
          .then((t) => (n ? (e = t) : t())),
        () => {
          ((n = !1), e?.());
        }
      );
    }, []),
    (0, p.jsx)(`div`, {
      className: `pointer-events-none flex items-center gap-2`,
      "aria-hidden": !0,
      children: [
        [`#ff5f57`, `#e0443e`],
        [`#febc2e`, `#dea123`],
        [`#28c840`, `#1aab29`],
      ].map(([t, n]) =>
        (0, p.jsx)(
          `span`,
          {
            className: `h-3 w-3 rounded-full transition-colors duration-200`,
            style: {
              background: e ? t : `rgba(255,255,255,0.16)`,
              boxShadow: `inset 0 0 0 0.5px ${e ? n : `rgba(255,255,255,0.08)`}`,
            },
          },
          t,
        ),
      ),
    })
  );
}
export { c as a, u as i, _ as n, d as r, h as t };
