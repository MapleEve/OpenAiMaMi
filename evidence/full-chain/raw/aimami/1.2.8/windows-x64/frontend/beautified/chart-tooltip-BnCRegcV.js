import { r as d, a6 as x, j as g, m as w } from "./index-DJKzTPVu.js";
const e = 14,
  o = 12;
function y({ x: i, y: s, children: p, className: l }) {
  const c = d.useRef(null),
    [a, m] = d.useState({ left: i + e, top: s + e, ready: !1 });
  return (
    d.useLayoutEffect(() => {
      const f = c.current;
      if (!f) return;
      const t = f.getBoundingClientRect(),
        u = window.innerWidth,
        h = window.innerHeight;
      let n = i + e,
        r = s + e;
      (n + t.width > u - o && (n = i - t.width - e),
        r + t.height > h - o && (r = s - t.height - e),
        (n = Math.max(o, Math.min(n, u - t.width - o))),
        (r = Math.max(o, Math.min(r, h - t.height - o))),
        m({ left: n, top: r, ready: !0 }));
    }, [i, s, p]),
    typeof document > "u"
      ? null
      : x.createPortal(
          g.jsx("div", {
            ref: c,
            className: w(
              "pointer-events-none fixed z-50 rounded-[8px] border border-border bg-popover px-2 py-1.5 text-[10px] leading-[1.6] text-center shadow-lg dark:[&_div]:text-foreground",
              l
            ),
            style: { left: a.left, top: a.top, opacity: a.ready ? 1 : 0 },
            children: p
          }),
          document.body
        )
  );
}
export { y as C };
