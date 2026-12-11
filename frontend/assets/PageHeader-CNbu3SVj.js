import { i as e } from "./MotionConfigContext-B0iWS2D3.js";
var t = e();
function n({ title: e, description: n, actions: r }) {
  return (0, t.jsxs)(`header`, {
    className: `flex items-end justify-between gap-4 px-1 pt-1`,
    children: [
      (0, t.jsxs)(`div`, {
        className: `min-w-0`,
        children: [
          (0, t.jsx)(`h1`, {
            className: `display text-[40px] text-balance`,
            children: e,
          }),
          n &&
            (0, t.jsx)(`p`, {
              className: `mt-2 text-[14px] font-medium text-white/70`,
              children: n,
            }),
        ],
      }),
      r &&
        (0, t.jsx)(`div`, {
          className: `flex shrink-0 items-center gap-2`,
          children: r,
        }),
    ],
  });
}
export { n as t };
