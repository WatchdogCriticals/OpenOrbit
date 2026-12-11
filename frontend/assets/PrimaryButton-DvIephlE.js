import { d as e } from "./ProviderIcon-DsKPiIWb.js";
import { _ as t, i as n, m as r } from "./MotionConfigContext-B0iWS2D3.js";
var i = t(r(), 1),
  a = n(),
  o = {
    accent: `color-mix(in oklab, var(--accent) 84%, black)`,
    ghost: `rgba(255,255,255,0.08)`,
    danger: `rgba(255,69,58,0.14)`,
  };
function s({
  children: t,
  onClick: n,
  disabled: r,
  tone: i = `accent`,
  size: s = `md`,
  label: c,
}) {
  let l =
    i === `danger`
      ? `#ff7a72`
      : i === `ghost`
        ? `rgba(255,255,255,0.88)`
        : `#fff`;
  return (0, a.jsx)(e.button, {
    type: `button`,
    onClick: n,
    disabled: r,
    "aria-label": c,
    whileHover: r ? void 0 : { scale: 1.03, filter: `brightness(1.1)` },
    whileTap: r ? void 0 : { scale: 0.96 },
    transition: { type: `spring`, stiffness: 500, damping: 28 },
    className: `flex items-center gap-2 rounded-xl font-semibold whitespace-nowrap disabled:cursor-not-allowed disabled:opacity-45 ${s === `sm` ? `px-3 py-1.5 text-[12.5px]` : `px-4 py-2 text-[13.5px]`}`,
    style: { background: o[i], color: l },
    children: t,
  });
}
function c({
  children: e,
  confirmLabel: t = `Conferma`,
  onConfirm: n,
  disabled: r,
  size: o = `sm`,
}) {
  let [c, l] = (0, i.useState)(!1);
  return (
    (0, i.useEffect)(() => {
      if (!c) return;
      let e = window.setTimeout(() => l(!1), 4e3);
      return () => window.clearTimeout(e);
    }, [c]),
    (0, a.jsx)(s, {
      size: o,
      tone: c ? `danger` : `ghost`,
      disabled: r,
      onClick: () => {
        c ? (l(!1), n()) : l(!0);
      },
      children: (0, a.jsx)(`span`, {
        "aria-live": `polite`,
        className: `contents`,
        children: c ? t : e,
      }),
    })
  );
}
export { s as n, c as t };
