import {
  r as D,
  j as e,
  m as A,
  b as W,
  bF as ce,
  bG as de,
  bH as te,
  bI as H,
  bJ as xe,
  M as ue,
  B as I,
  bK as me,
  bL as he,
  bM as fe,
  bn as pe,
  aL as G,
  bN as V,
  bO as J,
  A as ge
} from "./index-DJKzTPVu.js";
import { C as O } from "./chart-tooltip-BnCRegcV.js";
import { R as ye } from "./refresh-cw-wrY1spPJ.js";
function z() {
  const t = D.useRef(null),
    [s, n] = D.useState(680);
  return (
    D.useEffect(() => {
      const a = t.current;
      if (!a) return;
      const l = () => {
        a.clientWidth > 0 && n(a.clientWidth);
      };
      l();
      const r = new ResizeObserver(l);
      return (r.observe(a), () => r.disconnect());
    }, []),
    { ref: t, width: s }
  );
}
const K = 10,
  se = { top: 14, right: 8, bottom: 28, left: 36 };
function X(t) {
  if (t <= 0) return 10;
  const s = Math.pow(10, Math.floor(Math.log10(t))),
    n = t / s;
  return (n <= 1 ? 1 : n <= 2 ? 2 : n <= 5 ? 5 : 10) * s;
}
function ne(t) {
  return t >= 1e6
    ? `${(t / 1e6).toFixed(1)}M`
    : t >= 1e3
      ? `${(t / 1e3).toFixed(t >= 1e4 ? 0 : 1)}K`
      : String(t);
}
function ae(t, s = 4) {
  const n = t / s;
  return Array.from({ length: s + 1 }, (a, l) => Math.round(l * n));
}
function _(t, s, n = 5) {
  if (s <= n) return !0;
  const a = Math.ceil(s / n);
  if (t % a === 0) return !0;
  if (t === s - 1) {
    const l = Math.floor(t / a) * a;
    return t - l >= a * 0.6;
  }
  return !1;
}
function le(t, s, n) {
  if (t.length < 2) return "";
  if (t.length === 2) return `M${t[0][0]},${t[0][1]} L${t[1][0]},${t[1][1]}`;
  const a = (r) => ((r = Math.max(r, s)), n != null && (r = Math.min(r, n)), r);
  let l = `M${t[0][0].toFixed(1)},${t[0][1].toFixed(1)}`;
  for (let r = 0; r < t.length - 1; r++) {
    const i = t[Math.max(r - 1, 0)],
      o = t[r],
      m = t[r + 1],
      d = t[Math.min(r + 2, t.length - 1)],
      c = o[0] + (m[0] - i[0]) / 6,
      y = a(o[1] + (m[1] - i[1]) / 6),
      h = m[0] - (d[0] - o[0]) / 6,
      N = a(m[1] - (d[1] - o[1]) / 6);
    l += ` C${c.toFixed(1)},${y.toFixed(1)} ${h.toFixed(1)},${N.toFixed(1)} ${m[0].toFixed(1)},${m[1].toFixed(1)}`;
  }
  return l;
}
function q(t) {
  return { x: t.clientX, y: t.clientY };
}
function je(t) {
  return !Number.isFinite(t) || t <= 0
    ? "0%"
    : t < 0.1
      ? "<0.1%"
      : t < 1
        ? `${t.toFixed(1)}%`
        : `${Math.round(t)}%`;
}
function ve({
  data: t,
  color: s = "#79D0FF",
  height: n = 160,
  className: a,
  renderTooltip: l,
  tooltipClassName: r
}) {
  const [i, o] = D.useState(null),
    { ref: m, width: d } = z(),
    c = K,
    y = se,
    h = d - y.left - y.right,
    N = n - y.top - y.bottom,
    w = X(Math.max(...t.map((k) => k.value), 1)),
    b = ae(w),
    p = Math.min(28, (h / t.length) * 0.6),
    v = h / t.length;
  return e.jsxs("div", {
    className: "relative min-w-0 w-full",
    ref: m,
    children: [
      e.jsxs("svg", {
        width: "100%",
        height: n,
        viewBox: `0 0 ${d} ${n}`,
        className: A("block w-full", a),
        preserveAspectRatio: "xMidYMid meet",
        children: [
          b.map((k) => {
            const x = y.top + N - (k / w) * N;
            return e.jsxs(
              "g",
              {
                children: [
                  e.jsx("line", {
                    x1: y.left,
                    y1: x,
                    x2: d - y.right,
                    y2: x,
                    stroke: "currentColor",
                    strokeOpacity: 0.1,
                    strokeWidth: 0.5,
                    strokeDasharray: k === 0 ? "none" : "3,3"
                  }),
                  e.jsx("text", {
                    x: y.left - 6,
                    y: x + 3,
                    textAnchor: "end",
                    className: "fill-muted-foreground",
                    fontSize: c,
                    children: ne(k)
                  })
                ]
              },
              k
            );
          }),
          t.map((k, x) => {
            if (!_(x, t.length)) return null;
            const M = y.left + x * v + v / 2;
            return e.jsx(
              "line",
              {
                x1: M,
                y1: y.top,
                x2: M,
                y2: y.top + N,
                stroke: "currentColor",
                strokeOpacity: 0.1,
                strokeWidth: 0.5,
                strokeDasharray: "3,3"
              },
              `vg-${x}`
            );
          }),
          t.map((k, x) => {
            const M = y.left + x * v + (v - p) / 2,
              T = (k.value / w) * N,
              F = y.top + N - T;
            return e.jsx(
              "rect",
              {
                x: M,
                y: F,
                width: p,
                height: Math.max(T, 0),
                rx: 3,
                fill: s,
                fillOpacity: (i == null ? void 0 : i.idx) === x ? 1 : 0.85,
                className: "transition-[fill-opacity] duration-150"
              },
              `bar-${x}`
            );
          }),
          t.map((k, x) => {
            const M = y.left + x * v;
            return e.jsx(
              "rect",
              {
                x: M,
                y: y.top,
                width: v,
                height: N,
                fill: "transparent",
                onMouseEnter: (T) => {
                  o({ idx: x, ...q(T) });
                },
                onMouseMove: (T) => o({ idx: x, ...q(T) }),
                onMouseLeave: () => o(null)
              },
              `hit-${x}`
            );
          }),
          t.map((k, x) => {
            if (!_(x, t.length)) return null;
            const M = y.left + x * v + v / 2;
            return e.jsx(
              "text",
              {
                x: M,
                y: n - 4,
                textAnchor: "middle",
                className: "fill-muted-foreground",
                fontSize: c,
                children: k.label
              },
              x
            );
          })
        ]
      }),
      i && i.idx < t.length && l && e.jsx(O, { x: i.x, y: i.y, className: r, children: l(i.idx) })
    ]
  });
}
function be({
  data: t,
  lineValues: s,
  barColor: n = "#7DE6AA",
  lineColor: a = "#FFD36E",
  height: l = 140,
  className: r,
  renderTooltip: i
}) {
  const [o, m] = D.useState(null),
    { ref: d, width: c } = z(),
    y = K,
    h = { top: 14, right: 8, bottom: 28, left: 36 },
    N = c - h.left - h.right,
    w = l - h.top - h.bottom,
    b = t.length,
    p = X(Math.max(...t.map((u) => u.value), 1)),
    v = X(Math.max(...s, 1)),
    k = Math.min(30, (N / b) * 0.6),
    x = N / b,
    M = (u) => h.top + w - (u / p) * w,
    T = (u) => h.top + w - (u / v) * w,
    F = (u) => h.left + u * x + x / 2;
  return e.jsxs("div", {
    className: "relative min-w-0 w-full",
    ref: d,
    children: [
      e.jsxs("svg", {
        width: "100%",
        height: l,
        viewBox: `0 0 ${c} ${l}`,
        className: A("block w-full", r),
        preserveAspectRatio: "xMidYMid meet",
        children: [
          [0, 0.33, 0.66, 1].map((u, j) => {
            const f = h.top + w * (1 - u);
            return e.jsx(
              "line",
              {
                x1: h.left,
                y1: f,
                x2: c - h.right,
                y2: f,
                stroke: "currentColor",
                strokeOpacity: 0.1,
                strokeWidth: 0.5,
                strokeDasharray: u === 0 ? "none" : "3,3"
              },
              j
            );
          }),
          t.map((u, j) => {
            if (!_(j, b, 4)) return null;
            const f = F(j);
            return e.jsx(
              "line",
              {
                x1: f,
                y1: h.top,
                x2: f,
                y2: h.top + w,
                stroke: "currentColor",
                strokeOpacity: 0.1,
                strokeWidth: 0.5,
                strokeDasharray: "3,3"
              },
              `vg-${j}`
            );
          }),
          t.map((u, j) => {
            const f = F(j) - k / 2,
              g = (u.value / p) * w;
            return e.jsx(
              "rect",
              {
                x: f,
                y: M(u.value),
                width: k,
                height: Math.max(g, 0),
                rx: 3,
                fill: n,
                fillOpacity: (o == null ? void 0 : o.idx) === j ? 1 : 0.85,
                className: "transition-[fill-opacity] duration-150"
              },
              `bar-${j}`
            );
          }),
          e.jsx("path", {
            d: le(
              s.map((u, j) => [F(j), T(u)]),
              h.top,
              h.top + w
            ),
            fill: "none",
            stroke: a,
            strokeWidth: 2,
            strokeLinecap: "round",
            strokeLinejoin: "round"
          }),
          o &&
            e.jsx("circle", {
              cx: F(o.idx),
              cy: T(s[o.idx] ?? 0),
              r: 3.5,
              fill: a,
              stroke: "var(--popover)",
              strokeWidth: 2
            }),
          t.map((u, j) => {
            const f = h.left + j * x;
            return e.jsx(
              "rect",
              {
                x: f,
                y: h.top,
                width: x,
                height: w,
                fill: "transparent",
                onMouseEnter: (g) => {
                  m({ idx: j, ...q(g) });
                },
                onMouseMove: (g) => m({ idx: j, ...q(g) }),
                onMouseLeave: () => m(null)
              },
              `hit-${j}`
            );
          }),
          t.map((u, j) =>
            _(j, b, 4)
              ? e.jsx(
                  "text",
                  {
                    x: F(j),
                    y: l - 4,
                    textAnchor: "middle",
                    className: "fill-muted-foreground",
                    fontSize: y,
                    children: u.label
                  },
                  j
                )
              : null
          )
        ]
      }),
      o && i && e.jsx(O, { x: o.x, y: o.y, children: i(o.idx) })
    ]
  });
}
function re({
  segments: t,
  centerLabel: s,
  centerSub: n,
  size: a = 140,
  className: l,
  renderTooltip: r
}) {
  const [i, o] = D.useState(null),
    m = 50,
    d = 24,
    c = a / 2,
    y = 2 * Math.PI * m,
    h = t.reduce((b, p) => b + p.value, 0) || 1;
  let N = 0;
  const w = t.map((b) => {
    const v = (b.value / h) * y,
      k = { ...b, dash: v, offset: -N };
    return ((N += v), k);
  });
  return e.jsxs("div", {
    className: A("relative min-w-0 flex flex-col items-center gap-3", l),
    children: [
      e.jsxs("svg", {
        viewBox: `0 0 ${a} ${a}`,
        width: a,
        height: a,
        className: "block h-auto max-w-full shrink-0",
        children: [
          e.jsx("circle", {
            cx: c,
            cy: c,
            r: m,
            fill: "none",
            stroke: "var(--accent)",
            strokeWidth: d
          }),
          w.map((b, p) =>
            e.jsx(
              "circle",
              {
                cx: c,
                cy: c,
                r: m,
                fill: "none",
                stroke: b.color,
                strokeWidth: d,
                strokeDasharray: `${b.dash} ${y}`,
                strokeDashoffset: b.offset,
                transform: `rotate(-90,${c},${c})`,
                strokeLinecap: "butt",
                opacity: i != null && i.idx !== p ? 0.4 : 1,
                className: "transition-opacity duration-150",
                onMouseEnter: (v) => {
                  o({ idx: p, ...q(v) });
                },
                onMouseMove: (v) => o({ idx: p, ...q(v) }),
                onMouseLeave: () => o(null)
              },
              p
            )
          ),
          s &&
            e.jsx("text", {
              x: c,
              y: n ? c - 6 : c,
              textAnchor: "middle",
              dominantBaseline: "central",
              className: "fill-foreground",
              fontSize: 14,
              fontWeight: 700,
              children: s
            }),
          n &&
            e.jsx("text", {
              x: c,
              y: c + 12,
              textAnchor: "middle",
              dominantBaseline: "central",
              className: "fill-muted-foreground",
              fontSize: 10,
              children: n
            })
        ]
      }),
      e.jsx("div", {
        className: "w-full max-w-[170px] space-y-1",
        children: t.map((b, p) =>
          e.jsxs(
            "div",
            {
              className: A(
                "flex items-center justify-between gap-2 text-xs transition-opacity duration-150",
                i != null && i.idx !== p && "opacity-40"
              ),
              children: [
                e.jsxs("span", {
                  className: "flex min-w-0 items-center gap-1.5 text-muted-foreground",
                  children: [
                    e.jsx("span", {
                      className: "inline-block h-2 w-2 shrink-0 rounded-full",
                      style: { background: b.color }
                    }),
                    e.jsx("span", {
                      className: "min-w-0 [overflow-wrap:anywhere]",
                      children: b.label
                    })
                  ]
                }),
                e.jsx("span", {
                  className: "shrink-0 font-semibold tabular-nums text-foreground",
                  children: je((b.value / h) * 100)
                })
              ]
            },
            b.label
          )
        )
      }),
      i && r && e.jsx(O, { x: i.x, y: i.y, children: r(i.idx) })
    ]
  });
}
function ke({
  data: t,
  colorA: s = "#7DE6AA",
  colorB: n = "#FF9A8A",
  lineColor: a = "#7AD6FF",
  height: l = 160,
  className: r,
  renderTooltip: i
}) {
  var j;
  const [o, m] = D.useState(null),
    { ref: d, width: c } = z(),
    y = K,
    h = se,
    N = c - h.left - h.right,
    w = l - h.top - h.bottom,
    b = t.length,
    p = X(Math.max(...t.map((f) => Math.max(f.a, f.b, f.line ?? 0)), 1)),
    v = ae(p),
    x = Math.min(40, (N / b) * 0.7) / 2 - 1,
    M = N / b,
    T = (f) => h.top + w - (f / p) * w,
    F = (f) => h.left + f * M + M / 2,
    u = t.some((f) => f.line != null);
  return e.jsxs("div", {
    className: "relative min-w-0 w-full",
    ref: d,
    children: [
      e.jsxs("svg", {
        width: "100%",
        height: l,
        viewBox: `0 0 ${c} ${l}`,
        className: A("block w-full", r),
        preserveAspectRatio: "xMidYMid meet",
        children: [
          v.map((f) => {
            const g = T(f);
            return e.jsxs(
              "g",
              {
                children: [
                  e.jsx("line", {
                    x1: h.left,
                    y1: g,
                    x2: c - h.right,
                    y2: g,
                    stroke: "currentColor",
                    strokeOpacity: 0.1,
                    strokeWidth: 0.5,
                    strokeDasharray: f === 0 ? "none" : "3,3"
                  }),
                  e.jsx("text", {
                    x: h.left - 6,
                    y: g + 3,
                    textAnchor: "end",
                    className: "fill-muted-foreground",
                    fontSize: y,
                    children: ne(f)
                  })
                ]
              },
              f
            );
          }),
          t.map((f, g) => {
            if (!_(g, b)) return null;
            const S = F(g);
            return e.jsx(
              "line",
              {
                x1: S,
                y1: h.top,
                x2: S,
                y2: h.top + w,
                stroke: "currentColor",
                strokeOpacity: 0.1,
                strokeWidth: 0.5,
                strokeDasharray: "3,3"
              },
              `vg-${g}`
            );
          }),
          t.map((f, g) => {
            const S = F(g),
              L = (o == null ? void 0 : o.idx) === g;
            return e.jsxs(
              "g",
              {
                children: [
                  e.jsx("rect", {
                    x: S - x - 1,
                    y: T(f.a),
                    width: x,
                    height: Math.max((f.a / p) * w, 0),
                    rx: 2,
                    fill: s,
                    fillOpacity: L ? 1 : 0.85,
                    className: "transition-[fill-opacity] duration-150"
                  }),
                  e.jsx("rect", {
                    x: S + 1,
                    y: T(f.b),
                    width: x,
                    height: Math.max((f.b / p) * w, 0),
                    rx: 2,
                    fill: n,
                    fillOpacity: L ? 1 : 0.85,
                    className: "transition-[fill-opacity] duration-150"
                  })
                ]
              },
              g
            );
          }),
          u &&
            e.jsx("path", {
              d: le(
                t.map((f, g) => [F(g), T(f.line ?? 0)]),
                h.top,
                h.top + w
              ),
              fill: "none",
              stroke: a,
              strokeWidth: 2.5,
              strokeLinecap: "round",
              strokeLinejoin: "round"
            }),
          o &&
            u &&
            e.jsx("circle", {
              cx: F(o.idx),
              cy: T(((j = t[o.idx]) == null ? void 0 : j.line) ?? 0),
              r: 4,
              fill: a,
              stroke: "var(--popover)",
              strokeWidth: 2
            }),
          t.map((f, g) => {
            const S = h.left + g * M;
            return e.jsx(
              "rect",
              {
                x: S,
                y: h.top,
                width: M,
                height: w,
                fill: "transparent",
                onMouseEnter: (L) => {
                  m({ idx: g, ...q(L) });
                },
                onMouseMove: (L) => m({ idx: g, ...q(L) }),
                onMouseLeave: () => m(null)
              },
              `hit-${g}`
            );
          }),
          t.map((f, g) =>
            _(g, b)
              ? e.jsx(
                  "text",
                  {
                    x: F(g),
                    y: l - 4,
                    textAnchor: "middle",
                    className: "fill-muted-foreground",
                    fontSize: y,
                    children: f.label
                  },
                  g
                )
              : null
          )
        ]
      }),
      o && i && e.jsx(O, { x: o.x, y: o.y, children: i(o.idx) })
    ]
  });
}
function we({ data: t, color: s = "#79D0FF", className: n, renderTooltip: a }) {
  const [l, r] = D.useState(null),
    i = Math.max(...t.map((o) => o.value), 1);
  return e.jsxs("div", {
    className: A("relative min-w-0 w-full space-y-2", n),
    children: [
      t.map((o, m) =>
        e.jsxs(
          "div",
          {
            className: A(
              "flex items-center gap-2.5 rounded-md px-1 -mx-1 transition-colors",
              (l == null ? void 0 : l.idx) === m && "bg-accent/50"
            ),
            onMouseEnter: (d) => {
              r({ idx: m, ...q(d) });
            },
            onMouseMove: (d) => r({ idx: m, ...q(d) }),
            onMouseLeave: () => r(null),
            children: [
              e.jsx("span", {
                className:
                  "w-[32%] max-w-[120px] shrink-0 truncate text-right text-xs text-muted-foreground",
                children: o.label
              }),
              e.jsx("div", {
                className: "h-5 min-w-0 flex-1 overflow-hidden rounded bg-accent",
                children: e.jsx("div", {
                  className: "h-full rounded transition-[width] duration-500",
                  style: { width: `${(o.value / i) * 100}%`, background: s }
                })
              }),
              e.jsx("span", {
                className:
                  "min-w-9 shrink-0 text-right text-[11px] font-semibold tabular-nums text-muted-foreground",
                children: o.value
              })
            ]
          },
          o.label
        )
      ),
      l && a && e.jsx(O, { x: l.x, y: l.y, children: a(l.idx) })
    ]
  });
}
const ee = 13,
  C = 3,
  U = 7,
  Ne = Math.ceil(365 / U);
function Me({ data: t, colorVar: s = "var(--heatmap-color, #3FE6A1)", fitWidth: n = !0 }) {
  const { t: a } = W(),
    { ref: l, width: r } = z(),
    [i, o] = D.useState(null),
    m = D.useMemo(() => {
      const p = [];
      let v = [];
      const x = (t.length > 0 ? new Date(t[0].date + "T00:00:00") : new Date()).getDay();
      for (let M = 0; M < x; M++) v.push({ date: "", level: -1, count: 0 });
      for (const M of t) (v.push(M), v.length === U && (p.push(v), (v = [])));
      if (v.length > 0) {
        for (; v.length < U;) v.push({ date: "", level: -1, count: 0 });
        p.push(v);
      }
      return p;
    }, [t]),
    d = D.useMemo(() => {
      const p = [];
      let v = -1;
      return (
        m.forEach((k, x) => {
          const M = k.find((F) => F.date);
          if (!M) return;
          const T = new Date(M.date + "T00:00:00").getMonth();
          T !== v && ((v = T), p.push({ label: ce(new Date(M.date + "T00:00:00")), col: x }));
        }),
        p
      );
    }, [m]),
    c = n && m.length > 0 ? Math.max(ee, (r - C) / Math.max(m.length, Ne) - C) : ee,
    y = m.length * (c + C) + C,
    h = Math.max(48, y),
    N = (h - y) / 2,
    w = U * (c + C) + C + 18,
    b = d.filter((p, v) => {
      const k = d[v + 1];
      return !k || (k.col - p.col) * (c + C) >= 36;
    });
  return e.jsxs("div", {
    ref: l,
    className: "relative min-w-0 w-full overflow-x-auto",
    children: [
      e.jsxs("svg", {
        width: h,
        height: w,
        className: "mx-auto block",
        children: [
          b.map((p) =>
            e.jsx(
              "text",
              {
                x: Math.min(N + p.col * (c + C) + C, h - 32),
                y: 12,
                className: "fill-muted-foreground text-[10px]",
                children: p.label
              },
              `${p.label}-${p.col}`
            )
          ),
          m.map((p, v) =>
            p.map((k, x) => {
              if (k.level < 0) return null;
              const M = N + v * (c + C) + C,
                T = x * (c + C) + C + 18;
              return e.jsx(
                "rect",
                {
                  x: M,
                  y: T,
                  width: c,
                  height: c,
                  rx: 2.5,
                  fill: ie(k.level, s),
                  className: "transition-colors duration-150",
                  onMouseEnter: (F) => {
                    o({ x: F.clientX, y: F.clientY - 6, day: k });
                  },
                  onMouseMove: (F) => {
                    o({ x: F.clientX, y: F.clientY - 6, day: k });
                  },
                  onMouseLeave: () => o(null)
                },
                `${v}-${x}`
              );
            })
          )
        ]
      }),
      i &&
        i.day.date &&
        e.jsxs(O, {
          x: i.x,
          y: i.y,
          children: [
            e.jsx("div", { className: "font-semibold text-foreground", children: de(i.day.date) }),
            e.jsxs("div", {
              className: "text-muted-foreground",
              children: [i.day.count, " ", a("analytics.tabSessions", { defaultValue: "sessions" })]
            }),
            i.day.activeMinutes != null &&
              i.day.activeMinutes > 0 &&
              e.jsxs("div", {
                className: "text-muted-foreground",
                children: [
                  a("analytics.todayActive", { defaultValue: "Active" }),
                  " ",
                  te(i.day.activeMinutes)
                ]
              }),
            i.day.tokens != null &&
              i.day.tokens > 0 &&
              e.jsxs("div", {
                className: "text-muted-foreground",
                children: [
                  "Token ",
                  i.day.tokens >= 1e6
                    ? `${(i.day.tokens / 1e6).toFixed(1)}M`
                    : i.day.tokens >= 1e3
                      ? `${(i.day.tokens / 1e3).toFixed(1)}K`
                      : i.day.tokens
                ]
              })
          ]
        })
    ]
  });
}
function ie(t, s) {
  if (t === 0) return "var(--heatmap-empty, hsl(var(--muted) / 0.5))";
  const n = [0, 0.25, 0.5, 0.75, 1][t] ?? 1;
  return `color-mix(in srgb, ${s} ${Math.round(n * 100)}%, transparent)`;
}
function Fe({ colorVar: t = "var(--heatmap-color, #3FE6A1)" }) {
  return e.jsxs("div", {
    className: "flex items-center gap-1.5 text-[10px] text-muted-foreground",
    children: [
      e.jsx("span", { children: "Less" }),
      [0, 1, 2, 3, 4].map((s) =>
        e.jsx(
          "span",
          {
            className: A("inline-block h-[11px] w-[11px] rounded-[2px]"),
            style: { backgroundColor: ie(s, t) }
          },
          s
        )
      ),
      e.jsx("span", { children: "More" })
    ]
  });
}
function Te({ points: t, colors: s }) {
  var T, F;
  const { t: n } = W(),
    { ref: a, width: l } = z(),
    [r, i] = D.useState(null),
    o = D.useMemo(
      () => [t.map((u) => H(u.primaryUsedPercent)), t.map((u) => H(u.secondaryUsedPercent))],
      [t]
    ),
    m = D.useMemo(() => o.map(xe), [o]),
    d = 38,
    c = Math.max(d + 1, l - 18),
    y = 14,
    h = 152,
    N = ((T = t[0]) == null ? void 0 : T.timestamp) ?? 0,
    w = ((F = t[t.length - 1]) == null ? void 0 : F.timestamp) ?? N,
    b = D.useCallback(
      (u) => (w === N ? (d + c) / 2 : d + ((u - N) / (w - N)) * (c - d)),
      [N, w, d, c]
    ),
    p = D.useCallback((u) => h - (u / 100) * (h - y), [h, y]),
    v = D.useMemo(
      () =>
        m.map((u, j) =>
          u.map((f, g) =>
            f.length === 1
              ? e.jsx(
                  "circle",
                  { cx: b(t[f[0].index].timestamp), cy: p(f[0].value), r: 2.5, fill: s[j] },
                  `${j}-${g}`
                )
              : e.jsx(
                  "path",
                  {
                    d: f
                      .map((S, L) => `${L ? "L" : "M"}${b(t[S.index].timestamp)},${p(S.value)}`)
                      .join(" "),
                    fill: "none",
                    stroke: s[j],
                    strokeWidth: 2.5,
                    strokeLinejoin: "round",
                    strokeLinecap: "round"
                  },
                  `${j}-${g}`
                )
          )
        ),
      [m, t, s, b, p]
    ),
    k = l < 420 ? 3 : 5,
    x = [
      ...new Set(Array.from({ length: k }, (u, j) => Math.round((j / (k - 1)) * (t.length - 1))))
    ],
    M = r ? t[r.index] : null;
  return e.jsxs("div", {
    ref: a,
    className: "relative h-[180px] min-w-0 w-full",
    children: [
      e.jsxs("svg", {
        className: "block",
        width: "100%",
        height: "180",
        viewBox: `0 0 ${l} 180`,
        role: "img",
        "aria-label": n("analytics.quotaTitle"),
        onMouseLeave: () => i(null),
        children: [
          [0, 25, 50, 75, 100].map((u) =>
            e.jsxs(
              "g",
              {
                children: [
                  e.jsx("line", {
                    x1: d,
                    x2: c,
                    y1: p(u),
                    y2: p(u),
                    stroke: "currentColor",
                    strokeOpacity: 0.1,
                    strokeDasharray: "3,3"
                  }),
                  e.jsxs("text", {
                    x: d - 6,
                    y: p(u) + 3,
                    textAnchor: "end",
                    fontSize: 10,
                    className: "fill-muted-foreground",
                    children: [u, "%"]
                  })
                ]
              },
              u
            )
          ),
          v,
          M &&
            r &&
            o.map((u, j) =>
              u[r.index] == null
                ? null
                : e.jsx("circle", { cx: b(M.timestamp), cy: p(u[r.index]), r: 4, fill: s[j] }, j)
            ),
          x.map((u, j) => {
            const f = t[u];
            if (!f) return null;
            const g = new Date(f.timestamp * 1e3),
              S =
                w - N < 86400
                  ? g.toLocaleTimeString(void 0, { hour: "2-digit", minute: "2-digit", hour12: !1 })
                  : `${g.getMonth() + 1}/${g.getDate()}`;
            return e.jsx(
              "text",
              {
                x: b(f.timestamp),
                y: 176,
                fontSize: 10,
                textAnchor: j === 0 ? "start" : j === x.length - 1 ? "end" : "middle",
                className: "fill-muted-foreground",
                children: S
              },
              u
            );
          }),
          e.jsx("rect", {
            x: d,
            y,
            width: c - d,
            height: h - y,
            fill: "transparent",
            onMouseMove: (u) => {
              const j = u.currentTarget.ownerSVGElement.getBoundingClientRect(),
                f = N + ((((u.clientX - j.left) / j.width) * l - d) / (c - d)) * (w - N);
              let g = 0,
                S = t.length - 1;
              for (; g < S;) {
                const Q = (g + S) >>> 1;
                t[Q].timestamp < f ? (g = Q + 1) : (S = Q);
              }
              const L = g > 0 && f - t[g - 1].timestamp < t[g].timestamp - f ? g - 1 : g;
              i({ index: L, x: u.clientX, y: u.clientY });
            }
          })
        ]
      }),
      r &&
        M &&
        e.jsxs(O, {
          x: r.x,
          y: r.y,
          children: [
            e.jsx("div", {
              className: "font-semibold text-foreground",
              children: new Date(M.timestamp * 1e3).toLocaleString()
            }),
            o.map((u, j) =>
              e.jsxs(
                "div",
                {
                  className: "text-muted-foreground",
                  children: [
                    n(j === 0 ? "analytics.quota5h" : "analytics.quota1w"),
                    " ",
                    u[r.index] == null ? "—" : `${Math.round(u[r.index])}%`
                  ]
                },
                j
              )
            )
          ]
        })
    ]
  });
}
const De = ["activity", "sessions", "token", "tools", "changes", "quota"],
  E = "var(--heatmap-color, #3FE6A1)";
function Z(t) {
  const s = new Date(t + "T00:00:00");
  return `${s.getMonth() + 1}/${s.getDate()}`;
}
function Oe({ activeAccountKey: t, dashboard: s }) {
  var k;
  const { t: n } = W(),
    [a, l] = D.useState("activity"),
    [r, i] = D.useState("year"),
    { range: o, setRange: m, payload: d, status: c } = s,
    y = ue({
      queryKey: ["quota-history", t ?? "none", o, s.calendarDate],
      queryFn: async () => {
        const x = await ge.loadQuotaHistory(t ?? void 0, o);
        if (!x.success) throw new Error(x.message);
        return x;
      },
      enabled: s.visible && a === "quota" && !!t,
      staleTime: 3e4,
      retry: !1,
      refetchInterval: s.visible && a === "quota" ? 3e4 : !1,
      refetchOnWindowFocus: !1,
      refetchOnReconnect: !1
    }),
    h = {
      activity: n("analytics.tabActivity"),
      sessions: n("analytics.tabSessions"),
      token: n("analytics.tabToken"),
      tools: n("analytics.tabTools"),
      changes: n("analytics.tabChanges"),
      quota: n("analytics.tabQuota")
    },
    N = a === "activity" ? ["week", "month", "year"] : ["today", "week", "month"],
    w = {
      today: n("analytics.rangeToday"),
      week: n("analytics.rangeWeek"),
      month: n("analytics.rangeMonth"),
      year: n("analytics.rangeYear")
    },
    b = s.refreshing || s.fetching || (a === "quota" && y.isFetching),
    p = a === "quota" ? y.isError : !!s.error,
    v =
      !!(c != null && c.incomplete) &&
      !!d &&
      ((a === "activity" && d.activity.dailyActivity.every((x) => x.sessionCount === 0)) ||
        (a === "sessions" && d.sessions.totalSessions === 0 && d.sessions.subagentSessions === 0) ||
        (a === "token" && d.tokens.totalTokens === 0) ||
        (a === "tools" && d.tools.totalCalls === 0) ||
        (a === "changes" &&
          d.changes.changedFiles === 0 &&
          d.changes.addedLines === 0 &&
          d.changes.deletedLines === 0));
  return e.jsxs("div", {
    className: "min-w-0 overflow-hidden rounded-[15px] border border-border bg-card",
    children: [
      e.jsxs("div", {
        className: "flex flex-wrap items-center justify-between gap-3 px-5 pt-4",
        children: [
          e.jsx("div", {
            className: "flex flex-wrap gap-0.5 rounded-lg bg-muted p-0.5 dark:bg-white/[0.06]",
            children: De.map((x) =>
              e.jsx(
                I,
                {
                  variant: "ghost",
                  size: "xs",
                  onClick: () => l(x),
                  "aria-pressed": a === x,
                  className: A(
                    "h-auto rounded-md px-3 py-[5px] text-xs",
                    a === x
                      ? "bg-white text-foreground shadow-sm dark:bg-white/[0.10]"
                      : "text-muted-foreground"
                  ),
                  children: h[x]
                },
                x
              )
            )
          }),
          e.jsxs("div", {
            className: "flex items-center gap-2",
            children: [
              e.jsx("div", {
                className: "flex gap-0.5 rounded-lg bg-muted p-0.5 dark:bg-white/[0.06]",
                children: N.map((x) =>
                  e.jsx(
                    I,
                    {
                      variant: "ghost",
                      size: "xs",
                      onClick: () => (a === "activity" ? i(x) : m(x)),
                      "aria-pressed": (a === "activity" ? r : o) === x,
                      className: A(
                        "h-auto rounded-md px-2.5 py-1 text-[11px]",
                        (a === "activity" ? r : o) === x
                          ? "bg-white text-foreground shadow-sm dark:bg-white/[0.10]"
                          : "text-muted-foreground"
                      ),
                      children: w[x]
                    },
                    x
                  )
                )
              }),
              e.jsxs(me, {
                children: [
                  e.jsx(he, {
                    asChild: !0,
                    children: e.jsx(I, {
                      variant: "ghost",
                      size: "icon-sm",
                      "aria-label": n("analytics.refresh"),
                      disabled: !s.visible || b,
                      onClick: () => {
                        (s.refresh(), a === "quota" && t && y.refetch({ cancelRefetch: !1 }));
                      },
                      children: e.jsx(ye, { className: A(b && "animate-spin") })
                    })
                  }),
                  e.jsx(fe, { children: n("analytics.refresh") })
                ]
              })
            ]
          })
        ]
      }),
      e.jsxs("div", {
        className:
          "flex min-h-8 flex-wrap items-center gap-x-3 gap-y-1 px-5 pt-2 text-[11px] text-muted-foreground",
        role: "status",
        children: [
          e.jsx("span", {
            children: n(a === "quota" ? "analytics.accountQuota" : "analytics.localScope")
          }),
          a !== "quota" &&
            (c == null ? void 0 : c.indexing) &&
            e.jsxs("span", {
              className: "inline-flex items-center gap-1.5",
              children: [
                e.jsx(pe, { className: "size-3" }),
                n("analytics.indexing", { scanned: c.scannedFiles, total: c.totalFiles })
              ]
            }),
          a !== "quota" &&
            (c == null ? void 0 : c.incomplete) &&
            !c.indexing &&
            e.jsx("span", { children: n("analytics.incomplete") }),
          p
            ? e.jsx("span", { className: "text-destructive", children: n("analytics.staleError") })
            : a !== "quota" && s.stale && e.jsx("span", { children: n("analytics.stale") }),
          a !== "quota" &&
            d &&
            s.displayedRange !== o &&
            a !== "activity" &&
            e.jsx("span", {
              children: n("analytics.previousRange", { range: w[s.displayedRange] })
            }),
          a !== "quota" &&
            d &&
            s.displayedDate !== s.calendarDate &&
            e.jsx("span", { children: n("analytics.previousDate", { date: s.displayedDate }) }),
          a !== "quota" &&
            (d == null ? void 0 : d.status.updatedAt) != null &&
            e.jsx("span", {
              children: n("analytics.updatedAt", {
                time: new Date(d.status.updatedAt * 1e3).toLocaleString()
              })
            })
        ]
      }),
      e.jsx("div", {
        className: "min-w-0 p-5",
        children:
          a === "quota"
            ? e.jsx(Ee, {
                accountKey: t,
                payload: ((k = y.data) == null ? void 0 : k.data) ?? null,
                loading: !!t && !y.data && !y.isError,
                error: y.isError
              })
            : d
              ? v
                ? e.jsx(R, { title: n("analytics.noConfirmedRecords") })
                : e.jsxs(e.Fragment, {
                    children: [
                      a === "activity" &&
                        e.jsx($e, { range: r, payload: d.activity, date: s.displayedDate }),
                      a === "sessions" &&
                        e.jsx(Se, { payload: d.sessions, range: s.displayedRange }),
                      a === "token" && e.jsx(Ce, { payload: d.tokens, range: s.displayedRange }),
                      a === "tools" && e.jsx(Ae, { payload: d.tools }),
                      a === "changes" && e.jsx(Le, { payload: d.changes, range: s.displayedRange })
                    ]
                  })
              : s.error
                ? e.jsx(R, { title: n("analytics.loadFailed") })
                : e.jsx(oe, {})
      })
    ]
  });
}
function $e({ range: t, payload: s, date: n }) {
  const { t: a } = W(),
    l = s.dailyActivity,
    r = s.today,
    i = V(),
    o = D.useMemo(
      () =>
        J(l, t).map((c) => ({
          date: c.date,
          level: c.activityLevel,
          count: c.sessionCount,
          activeMinutes:
            n === i && c.date === i ? (r == null ? void 0 : r.activeMinutesEstimate) : void 0
        })),
      [l, t, i, r, n]
    ),
    m = J(l, "week").filter((c) => c.sessionCount > 0).length,
    d = J(l, "month").filter((c) => c.sessionCount > 0).length;
  return e.jsxs(e.Fragment, {
    children: [
      e.jsx("h3", {
        className: "mb-4 text-[13px] font-bold",
        children: a("analytics.activityTitle")
      }),
      e.jsxs("div", {
        children: [
          e.jsx(Me, { data: o, fitWidth: t === "year" }),
          e.jsx("div", { className: "mt-2 flex justify-center", children: e.jsx(Fe, {}) })
        ]
      }),
      e.jsxs("div", {
        className:
          "mt-4 flex flex-wrap items-center gap-y-3 divide-x divide-border border-t border-border pt-3.5 [&>*]:px-7 [&>*:first-child]:pl-0 [&>*:last-child]:pr-0",
        children: [
          e.jsx($, {
            label: n === i ? a("analytics.todayActive") : a("analytics.activeOnDate", { date: n }),
            value: r ? te(r.activeMinutesEstimate) : "—"
          }),
          e.jsx($, { label: a("analytics.weekActiveDays"), value: `${m} ${a("analytics.days")}` }),
          e.jsx($, { label: a("analytics.monthActiveDays"), value: `${d} ${a("analytics.days")}` })
        ]
      })
    ]
  });
}
function Se({ range: t, payload: s }) {
  const { t: n } = W();
  if (s.totalSessions === 0 && s.subagentSessions === 0)
    return e.jsx(R, {
      title: n("analytics.sessionsEmptyTitle"),
      description: n("analytics.sessionsEmptyDesc")
    });
  const a = s.series.map((l) => ({
    label: t === "today" && l.date === V() ? n("analytics.today") : Z(l.date),
    value: l.count
  }));
  return e.jsxs(e.Fragment, {
    children: [
      e.jsx("h3", {
        className: "mb-4 text-[13px] font-bold",
        children: n("analytics.sessionTitle")
      }),
      e.jsx(ve, {
        data: a,
        color: E,
        renderTooltip: (l) => {
          const r = s.series[l];
          return r
            ? e.jsxs(e.Fragment, {
                children: [
                  e.jsx("div", { className: "font-semibold text-foreground", children: r.date }),
                  e.jsxs("div", {
                    className: "text-muted-foreground",
                    children: [r.count, " ", n("analytics.tabSessions")]
                  })
                ]
              })
            : null;
        }
      }),
      e.jsxs("div", {
        className:
          "mt-4 flex flex-wrap items-center gap-y-3 divide-x divide-border border-t border-border pt-3.5 [&>*]:px-7 [&>*:first-child]:pl-0 [&>*:last-child]:pr-0",
        children: [
          e.jsx($, { label: n("analytics.totalSessions"), value: String(s.totalSessions) }),
          e.jsx($, { label: n("analytics.subagentSessions"), value: String(s.subagentSessions) }),
          e.jsx($, { label: n("analytics.avgTurns"), value: s.avgTurns.toFixed(1) }),
          e.jsx($, { label: n("analytics.activeDays"), value: `${s.activeDays}` })
        ]
      })
    ]
  });
}
function Ce({ range: t, payload: s }) {
  const { t: n } = W();
  if (s.totalTokens === 0)
    return e.jsx(R, {
      title: n("analytics.tokenEmptyTitle"),
      description: n("analytics.tokenEmptyDesc")
    });
  const a = s.series.map((i) => ({
      label: t === "today" && i.date === V() ? n("analytics.today") : Z(i.date),
      value: i.totalTokens
    })),
    l = s.series.map((i) => i.cumulative),
    r = [
      { label: n("analytics.tokenInput"), value: s.inputTotal, color: "#79D0FF" },
      { label: n("analytics.tokenVisibleOutput"), value: s.outputTotal, color: "#7DE6AA" },
      { label: n("analytics.tokenReasoning"), value: s.reasoningTotal, color: "#FFD36E" }
    ];
  return e.jsxs(e.Fragment, {
    children: [
      e.jsx("h3", { className: "mb-4 text-[13px] font-bold", children: n("analytics.tokenTitle") }),
      e.jsxs("div", {
        className: "flex items-center gap-2 mb-3",
        children: [
          e.jsx(B, { color: E, label: n("analytics.tokenUsage") }),
          e.jsx(B, { color: "#FFD36E", label: n("analytics.tokenCumulative") })
        ]
      }),
      e.jsxs("div", {
        className: "grid grid-cols-1 gap-4 items-start sm:grid-cols-[minmax(0,1fr)_170px]",
        children: [
          e.jsx(be, {
            data: a,
            lineValues: l,
            barColor: E,
            renderTooltip: (i) => {
              const o = s.series[i];
              return o
                ? e.jsxs(e.Fragment, {
                    children: [
                      e.jsx("div", {
                        className: "font-semibold text-foreground",
                        children: o.date
                      }),
                      e.jsxs("div", {
                        className: "text-muted-foreground",
                        children: [n("analytics.tokenUsage"), " ", P(o.totalTokens)]
                      }),
                      e.jsxs("div", {
                        className: "text-muted-foreground",
                        children: [n("analytics.tokenCumulative"), " ", P(o.cumulative)]
                      })
                    ]
                  })
                : null;
            }
          }),
          e.jsx(re, {
            segments: r,
            centerLabel: P(s.totalTokens),
            centerSub: "Total",
            size: 130,
            renderTooltip: (i) => {
              const o = r[i];
              if (!o) return null;
              const m = s.totalTokens > 0 ? (o.value / s.totalTokens) * 100 : 0;
              return e.jsxs(e.Fragment, {
                children: [
                  e.jsx("div", { className: "font-semibold text-foreground", children: o.label }),
                  e.jsx("div", { className: "text-muted-foreground", children: P(o.value) }),
                  e.jsx("div", { className: "text-muted-foreground", children: Y(m) })
                ]
              });
            }
          })
        ]
      }),
      e.jsxs("div", {
        className:
          "mt-4 flex flex-wrap items-center gap-y-3 divide-x divide-border border-t border-border pt-3.5 [&>*]:px-7 [&>*:first-child]:pl-0 [&>*:last-child]:pr-0",
        children: [
          e.jsx($, { label: n("analytics.totalToken"), value: P(s.totalTokens) }),
          e.jsx($, {
            label: n("analytics.avgTokenPerSession"),
            value: P(Math.round(s.avgPerSession))
          }),
          e.jsx($, { label: n("analytics.reasoningPct"), value: Y(s.reasoningPct) })
        ]
      })
    ]
  });
}
function Ae({ payload: t }) {
  const { t: s } = W();
  if (t.totalCalls === 0)
    return e.jsx(R, {
      title: s("analytics.toolsEmptyTitle"),
      description: s("analytics.toolsEmptyDesc")
    });
  const n = t.topTools.map((l) => ({ label: l.name, value: l.count })),
    a = [
      { label: s("analytics.editTasks"), value: t.editCount, color: E },
      { label: s("analytics.searchTasks"), value: t.searchCount, color: "#7AD6FF" },
      { label: s("analytics.readTasks"), value: t.readCount, color: "#7DE6AA" },
      { label: s("analytics.executeTasks"), value: t.executeCount, color: "#FFD36E" },
      { label: s("analytics.otherTasks"), value: t.otherCount, color: "#FF9A8A" }
    ];
  return e.jsxs(e.Fragment, {
    children: [
      e.jsx("h3", { className: "mb-4 text-[13px] font-bold", children: s("analytics.toolTitle") }),
      e.jsxs("div", {
        className: "grid grid-cols-1 gap-4 items-start sm:grid-cols-[minmax(0,1fr)_170px]",
        children: [
          e.jsx(we, {
            data: n,
            color: E,
            renderTooltip: (l) => {
              const r = t.topTools[l];
              if (!r) return null;
              const i = t.totalCalls > 0 ? (r.count / t.totalCalls) * 100 : 0;
              return e.jsxs(e.Fragment, {
                children: [
                  e.jsx("div", { className: "font-semibold text-foreground", children: r.name }),
                  e.jsx("div", {
                    className: "text-muted-foreground",
                    children: s("analytics.callCount", { count: r.count })
                  }),
                  e.jsx("div", {
                    className: "text-muted-foreground",
                    children: s("analytics.sharePct", { pct: Y(i) })
                  })
                ]
              });
            }
          }),
          e.jsx(re, {
            segments: a,
            centerLabel: String(t.totalCalls),
            centerSub: s("analytics.totalCalls"),
            size: 130,
            renderTooltip: (l) => {
              const r = a[l];
              if (!r) return null;
              const i = t.totalCalls > 0 ? (r.value / t.totalCalls) * 100 : 0;
              return e.jsxs(e.Fragment, {
                children: [
                  e.jsx("div", { className: "font-semibold text-foreground", children: r.label }),
                  e.jsx("div", {
                    className: "text-muted-foreground",
                    children: s("analytics.callCount", { count: r.value })
                  }),
                  e.jsx("div", {
                    className: "text-muted-foreground",
                    children: s("analytics.sharePct", { pct: Y(i) })
                  })
                ]
              });
            }
          })
        ]
      }),
      e.jsxs("div", {
        className:
          "mt-4 flex flex-wrap items-center gap-y-3 divide-x divide-border border-t border-border pt-3.5 [&>*]:px-7 [&>*:first-child]:pl-0 [&>*:last-child]:pr-0",
        children: [
          e.jsx($, { label: s("analytics.totalCalls"), value: String(t.totalCalls) }),
          e.jsx($, { label: s("analytics.toolTypes"), value: String(t.distinctCount) }),
          e.jsx($, {
            label: s("analytics.searchPct"),
            value: Y(t.totalCalls > 0 ? (t.searchCount / t.totalCalls) * 100 : 0)
          })
        ]
      })
    ]
  });
}
function Le({ range: t, payload: s }) {
  const { t: n } = W();
  if (s.changedFiles === 0 && s.addedLines === 0 && s.deletedLines === 0)
    return e.jsx(R, {
      title: n("analytics.changesEmptyTitle"),
      description: n("analytics.changesEmptyDesc")
    });
  const a = s.series.map((l) => ({
    label: t === "today" && l.date === V() ? n("analytics.today") : Z(l.date),
    a: l.addedLines,
    b: l.deletedLines
  }));
  return e.jsxs(e.Fragment, {
    children: [
      e.jsx("h3", {
        className: "mb-4 text-[13px] font-bold",
        children: n("analytics.changeTitle")
      }),
      e.jsxs("div", {
        className: "flex items-center gap-2 mb-3",
        children: [
          e.jsx(B, { color: E, label: n("analytics.writeOps") }),
          e.jsx(B, { color: "#FF9A8A", label: n("analytics.readOps") })
        ]
      }),
      e.jsx(ke, {
        data: a,
        colorA: E,
        renderTooltip: (l) => {
          const r = s.series[l];
          return r
            ? e.jsxs(e.Fragment, {
                children: [
                  e.jsx("div", { className: "font-semibold text-foreground", children: r.date }),
                  e.jsxs("div", {
                    className: "text-muted-foreground",
                    children: [n("analytics.writeOps"), " ", r.addedLines]
                  }),
                  e.jsxs("div", {
                    className: "text-muted-foreground",
                    children: [n("analytics.readOps"), " ", r.deletedLines]
                  }),
                  e.jsxs("div", {
                    className: "text-muted-foreground",
                    children: [n("analytics.totalOps"), " ", r.netLines]
                  })
                ]
              })
            : null;
        }
      }),
      e.jsxs("div", {
        className:
          "mt-4 flex flex-wrap items-center gap-y-3 divide-x divide-border border-t border-border pt-3.5 [&>*]:px-7 [&>*:first-child]:pl-0 [&>*:last-child]:pr-0",
        children: [
          e.jsx($, {
            label: n("analytics.writeTotal"),
            value: String(s.addedLines),
            color: "#10b981"
          }),
          e.jsx($, {
            label: n("analytics.readTotal"),
            value: String(s.deletedLines),
            color: "#ef4444"
          }),
          e.jsx($, { label: n("analytics.netTotal"), value: String(s.netLines), color: "#3b82f6" }),
          e.jsx($, { label: n("analytics.filesTotal"), value: String(s.changedFiles) })
        ]
      })
    ]
  });
}
function Ee({ accountKey: t, payload: s, loading: n, error: a }) {
  const { t: l } = W(),
    r = D.useMemo(
      () =>
        ((s == null ? void 0 : s.points) ?? [])
          .filter((m) => m.accountKey === t && Number.isFinite(m.timestamp))
          .sort((m, d) => m.timestamp - d.timestamp),
      [s, t]
    );
  if (!t)
    return e.jsx(R, {
      title: l("analytics.quotaNoAccountTitle"),
      description: l("analytics.quotaNoAccountDesc")
    });
  if (n) return e.jsx(oe, {});
  if (a && !s) return e.jsx(R, { title: l("analytics.loadFailed") });
  if (!r.some((m) => H(m.primaryUsedPercent) !== null || H(m.secondaryUsedPercent) !== null))
    return e.jsx(R, {
      title: l("analytics.quotaInsufficientTitle"),
      description: l("analytics.quotaInsufficientDesc")
    });
  const i = r[r.length - 1],
    o = (m) => (m === null ? "—" : `${Math.round(m)}%`);
  return e.jsxs(e.Fragment, {
    children: [
      e.jsx("h3", { className: "mb-4 text-[13px] font-bold", children: l("analytics.quotaTitle") }),
      e.jsxs("div", {
        className: "mb-3 flex flex-wrap items-center gap-2",
        children: [
          e.jsx(B, { color: E, label: l("analytics.quota5h") }),
          e.jsx(B, { color: "#7AD6FF", label: l("analytics.quota1w") })
        ]
      }),
      e.jsx(Te, { points: r, colors: [E, "#7AD6FF"] }),
      e.jsxs("div", {
        className:
          "mt-4 flex flex-wrap items-center gap-y-3 divide-x divide-border border-t border-border pt-3.5 [&>*]:px-7 [&>*:first-child]:pl-0 [&>*:last-child]:pr-0",
        children: [
          e.jsx($, { label: l("analytics.quota5h"), value: o(H(i.primaryUsedPercent)), color: E }),
          e.jsx($, {
            label: l("analytics.quota1w"),
            value: o(H(i.secondaryUsedPercent)),
            color: "#7AD6FF"
          })
        ]
      }),
      e.jsx("p", {
        className: "mt-2 text-[11px] text-muted-foreground",
        children: l("analytics.sampledAt", { time: new Date(i.timestamp * 1e3).toLocaleString() })
      })
    ]
  });
}
function $({ label: t, value: s, color: n }) {
  return e.jsxs("div", {
    className: "flex flex-col items-center gap-0.5",
    children: [
      e.jsx("span", { className: "text-[11px] font-medium text-muted-foreground", children: t }),
      e.jsx("span", {
        className: "text-sm font-bold",
        style: n ? { color: n } : void 0,
        children: s
      })
    ]
  });
}
function B({ color: t, label: s }) {
  return e.jsxs("span", {
    className: "flex items-center gap-1.5 text-[11px] text-muted-foreground",
    children: [
      e.jsxs("span", {
        className: "relative inline-flex h-[9px] w-[9px] items-center justify-center",
        children: [
          e.jsx("span", {
            className: "absolute inset-0 rounded-full opacity-20",
            style: { background: t }
          }),
          e.jsx("span", {
            className: "relative h-[5px] w-[5px] rounded-full",
            style: { background: t }
          })
        ]
      }),
      s
    ]
  });
}
function oe() {
  return e.jsxs("div", {
    className: "space-y-4",
    children: [
      e.jsx("div", {
        className: "flex h-[160px] items-end gap-3",
        children: Array.from({ length: 8 }).map((t, s) =>
          e.jsx(
            G,
            { className: "flex-1 rounded-[8px]", style: { height: `${48 + (s % 4) * 22}px` } },
            s
          )
        )
      }),
      e.jsx("div", {
        className:
          "flex items-center divide-x divide-border border-t border-border pt-3.5 [&>*]:px-7 [&>*:first-child]:pl-0 [&>*:last-child]:pr-0",
        children: Array.from({ length: 3 }).map((t, s) =>
          e.jsxs(
            "div",
            {
              className: "space-y-2",
              children: [e.jsx(G, { className: "h-3 w-16" }), e.jsx(G, { className: "h-5 w-12" })]
            },
            s
          )
        )
      })
    ]
  });
}
function R({ title: t, description: s }) {
  return e.jsxs("div", {
    className:
      "flex min-h-[220px] flex-col items-center justify-center rounded-[8px] border border-dashed border-border/80 bg-muted/20 px-6 text-center",
    children: [
      e.jsx("div", { className: "text-sm font-semibold text-foreground", children: t }),
      s
        ? e.jsx("div", {
            className: "mt-1 max-w-sm text-xs leading-5 text-muted-foreground",
            children: s
          })
        : null
    ]
  });
}
function Y(t) {
  return !Number.isFinite(t) || t < 0
    ? "—"
    : t === 0
      ? "0%"
      : t < 0.1
        ? "<0.1%"
        : t < 1
          ? `${t.toFixed(1)}%`
          : `${Math.round(t)}%`;
}
function P(t) {
  return Number.isFinite(t)
    ? t >= 1e6
      ? `${(t / 1e6).toFixed(1)}M`
      : t >= 1e3
        ? `${(t / 1e3).toFixed(1)}K`
        : String(t)
    : "—";
}
export { Oe as AnalyticsPanel };
