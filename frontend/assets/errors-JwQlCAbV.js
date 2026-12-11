function e(e, t) {
  let n = (e instanceof Error ? e.message : typeof e == `string` ? e : ``)
    .replace(/^Error:\s*/i, ``)
    .trim();
  return !n ||
    n.length > 140 ||
    /0x[0-9a-f]{4,}|::|HRESULT|\bat\s+\S+\s*\(|panicked|os error/i.test(n)
    ? t
    : n;
}
export { e as t };
