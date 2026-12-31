import {
  c as J,
  j as e,
  m as r,
  r as l,
  at as Y,
  b as O,
  x as $,
  aa as Z,
  M as W,
  y as R,
  B as N,
  a7 as X,
  R as ee,
  ac as P,
  au as te,
  av as ae,
  aw as se,
  ax as ne,
  ay as ie,
  az as oe,
  aA as le,
  aB as ce,
  A as F,
  D as re,
  n as me,
  o as de,
  p as xe,
  v as ue,
  J as pe,
  ab as he
} from "./index-DJKzTPVu.js";
import { B as w } from "./bento-card-BxuI_sAH.js";
import { C as ge, P as je } from "./pencil-DedFb1jH.js";
import { C as fe } from "./chevron-right-Q2QL2FP6.js";
import { S as be } from "./switch-BfcnFe-C.js";
import { B as Ne } from "./badge-DyncK-UY.js";
import { f as T } from "./invoke-error-DHN0ClN_.js";
import { P as ye } from "./plus-0D3CHM_d.js";
import { C as Ce } from "./copy-RxEW33np.js";
import { S as ve } from "./server-BkdVh8Xy.js";
import { T as we } from "./trash-2-BQcRFQzg.js";
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const Pe = J("Ellipsis", [
    ["circle", { cx: "12", cy: "12", r: "1", key: "41hilf" }],
    ["circle", { cx: "19", cy: "12", r: "1", key: "1wjl8i" }],
    ["circle", { cx: "5", cy: "12", r: "1", key: "1pcz8c" }]
  ]),
  K = ({ className: a, ...s }) =>
    e.jsx("nav", {
      role: "navigation",
      "aria-label": "pagination",
      className: r("mx-auto flex w-full justify-center", a),
      ...s
    });
K.displayName = "Pagination";
const Q = l.forwardRef(({ className: a, ...s }, n) =>
  e.jsx("ul", { ref: n, className: r("flex flex-row items-center gap-1", a), ...s })
);
Q.displayName = "PaginationContent";
const _ = l.forwardRef(({ className: a, ...s }, n) =>
  e.jsx("li", { ref: n, className: r("", a), ...s })
);
_.displayName = "PaginationItem";
const z = ({ className: a, isActive: s, size: n = "icon", ...i }) =>
  e.jsx("a", {
    "aria-current": s ? "page" : void 0,
    className: r(Y({ variant: s ? "outline" : "ghost", size: n }), a),
    ...i
  });
z.displayName = "PaginationLink";
const L = ({ className: a, ...s }) =>
  e.jsxs(z, {
    "aria-label": "Go to previous page",
    size: "default",
    className: r("gap-1 pl-2.5", a),
    ...s,
    children: [e.jsx(ge, { className: "h-4 w-4" }), e.jsx("span", { children: "Previous" })]
  });
L.displayName = "PaginationPrevious";
const H = ({ className: a, ...s }) =>
  e.jsxs(z, {
    "aria-label": "Go to next page",
    size: "default",
    className: r("gap-1 pr-2.5", a),
    ...s,
    children: [e.jsx("span", { children: "Next" }), e.jsx(fe, { className: "h-4 w-4" })]
  });
H.displayName = "PaginationNext";
const U = ({ className: a, ...s }) =>
  e.jsxs("span", {
    "aria-hidden": !0,
    className: r("flex h-9 w-9 items-center justify-center", a),
    ...s,
    children: [
      e.jsx(Pe, { className: "h-4 w-4" }),
      e.jsx("span", { className: "sr-only", children: "More pages" })
    ]
  });
U.displayName = "PaginationEllipsis";
const M = {
  stdio: { dot: "bg-blue-500 shadow-[0_0_0_2px_rgba(59,130,246,0.2)]", text: "text-blue-500" },
  http: { dot: "bg-violet-500 shadow-[0_0_0_2px_rgba(139,92,246,0.2)]", text: "text-violet-500" },
  sse: { dot: "bg-amber-500 shadow-[0_0_0_2px_rgba(245,158,11,0.2)]", text: "text-amber-500" }
};
function q({ dotClass: a, textClass: s, children: n }) {
  return e.jsxs(Ne, {
    variant: "outline",
    className: r("gap-1.5 pl-2 pr-2.5 py-0.5 text-[11px] font-medium", s),
    children: [
      e.jsx("span", { className: r("inline-block h-1.5 w-1.5 rounded-full shrink-0", a) }),
      n
    ]
  });
}
function Re() {
  const { t: a } = O(),
    s = $(),
    [n, i] = l.useState(null),
    [p, m] = l.useState(null),
    [h, u] = l.useState(1),
    y = 15,
    v = Z({ minVisibleMs: 800 }),
    { data: g, refetch: S } = W({
      queryKey: ["mcp-servers"],
      queryFn: () => F.loadMcpServers(),
      staleTime: 1 / 0
    }),
    j = v.busy,
    E = async () => {
      try {
        await v.run(async () => {
          const t = await S();
          if (t.error) throw t.error;
        });
      } catch (t) {
        P({
          title: a("mcp.operationFailed"),
          description: T(t, a("common.toastErrorGenericDesc")),
          variant: "destructive"
        });
      }
    },
    k = R({
      mutationFn: ({ name: t, enabled: x }) => F.setMcpServerEnabled(t, x),
      onSuccess: () => s.invalidateQueries({ queryKey: ["mcp-servers"] }),
      onError: (t) =>
        P({
          title: a("mcp.operationFailed"),
          description: T(t, a("common.toastErrorGenericDesc")),
          variant: "destructive"
        })
    }),
    D = R({
      mutationFn: (t) => F.removeMcpServer(t),
      onSuccess: () => {
        (m(null), s.invalidateQueries({ queryKey: ["mcp-servers"] }));
      },
      onError: (t) =>
        P({
          title: a("mcp.operationFailed"),
          description: T(t, a("common.toastErrorGenericDesc")),
          variant: "destructive"
        })
    }),
    f = (g == null ? void 0 : g.data.items) ?? [],
    A = f.filter((t) => t.enabled).length,
    C = (g == null ? void 0 : g.data.sourcePath) ?? "",
    c = Math.max(1, Math.ceil(f.length / y)),
    o = Math.min(h, c),
    b = f.slice((o - 1) * y, o * y),
    d = l.useMemo(() => {
      const t = [];
      if (c <= 7) for (let x = 1; x <= c; x++) t.push(x);
      else {
        (t.push(1), o > 3 && t.push("ellipsis"));
        const x = Math.max(2, o - 1),
          V = Math.min(c - 1, o + 1);
        for (let I = x; I <= V; I++) t.push(I);
        (o < c - 2 && t.push("ellipsis"), t.push(c));
      }
      return t;
    }, [c, o]);
  return e.jsxs("div", {
    className: "space-y-6",
    children: [
      e.jsxs("div", {
        className: "flex items-center justify-between",
        children: [
          e.jsx("p", {
            className: "max-w-md text-sm text-muted-foreground",
            children: a("mcp.description")
          }),
          e.jsxs("div", {
            className: "flex items-center gap-2",
            children: [
              e.jsxs(N, {
                size: "sm",
                onClick: () => i("new"),
                children: [e.jsx(ye, { className: "h-3.5 w-3.5" }), a("mcp.addServer")]
              }),
              e.jsx(N, {
                variant: "outline",
                size: "icon-sm",
                onClick: E,
                disabled: j,
                "aria-busy": j,
                "aria-label": a(j ? "common.refreshing" : "common.refresh"),
                title: a(j ? "common.refreshing" : "common.refresh"),
                children: e.jsx(X, { busy: j, idleIcon: e.jsx(ee, { className: "h-3.5 w-3.5" }) })
              })
            ]
          })
        ]
      }),
      e.jsxs("div", {
        className: "grid grid-cols-3 gap-4",
        children: [
          e.jsxs(w, {
            compact: !0,
            children: [
              e.jsx("span", {
                className: "text-xs text-muted-foreground",
                children: a("mcp.serverCount")
              }),
              e.jsx("span", { className: "mt-1 text-lg font-semibold", children: f.length })
            ]
          }),
          e.jsxs(w, {
            compact: !0,
            children: [
              e.jsx("span", {
                className: "text-xs text-muted-foreground",
                children: a("mcp.enabledCount")
              }),
              e.jsx("span", { className: "mt-1 text-lg font-semibold", children: A })
            ]
          }),
          e.jsxs(w, {
            compact: !0,
            children: [
              e.jsx("span", {
                className: "text-xs text-muted-foreground",
                children: a("mcp.configFile")
              }),
              e.jsxs("button", {
                className: "mt-1 flex w-full items-center gap-1.5 text-left",
                title: C,
                onClick: () => {
                  (navigator.clipboard.writeText(C),
                    P({
                      title: a("mcp.pathCopied"),
                      description: a("mcp.pathCopiedDesc"),
                      variant: "default"
                    }));
                },
                children: [
                  e.jsx("span", {
                    className: "min-w-0 flex-1 truncate text-sm font-medium",
                    children: C
                  }),
                  e.jsx(Ce, { className: "h-3 w-3 shrink-0 text-muted-foreground" })
                ]
              })
            ]
          })
        ]
      }),
      f.length === 0
        ? e.jsx(w, {
            children: e.jsxs("div", {
              className: "flex h-48 flex-col items-center justify-center",
              children: [
                e.jsx(ve, { className: "h-10 w-10 text-muted-foreground/40" }),
                e.jsx("p", {
                  className: "mt-3 text-sm text-muted-foreground",
                  children: a("mcp.empty")
                })
              ]
            })
          })
        : e.jsxs(e.Fragment, {
            children: [
              e.jsx(w, {
                className: "p-0",
                children: e.jsx("div", {
                  className: "divide-y divide-border",
                  children: b.map((t) =>
                    e.jsxs(
                      "div",
                      {
                        className:
                          "group flex items-center justify-between px-5 py-4 transition-colors hover:bg-accent",
                        children: [
                          e.jsxs("div", {
                            className: "min-w-0 flex-1",
                            children: [
                              e.jsxs("div", {
                                className: "flex items-center gap-2",
                                children: [
                                  e.jsx("span", {
                                    className: "text-[14px] font-semibold",
                                    children: t.name
                                  }),
                                  e.jsx(q, {
                                    dotClass: (M[t.transport] ?? M.stdio).dot,
                                    textClass: (M[t.transport] ?? M.stdio).text,
                                    children: t.transport.toUpperCase()
                                  }),
                                  e.jsx(q, {
                                    dotClass: t.enabled
                                      ? "bg-emerald-500 shadow-[0_0_0_2px_rgba(16,185,129,0.2)]"
                                      : "bg-destructive shadow-[0_0_0_2px_rgba(239,68,68,0.2)]",
                                    textClass: t.enabled ? "text-emerald-500" : "text-destructive",
                                    children: t.enabled ? a("mcp.enabled") : a("mcp.disabled")
                                  })
                                ]
                              }),
                              e.jsxs("p", {
                                className: "mt-1.5 truncate  text-[13px] text-muted-foreground",
                                children: [
                                  t.command,
                                  t.args.length > 0 && ` ${t.args.join(" ")}`,
                                  t.url && t.url
                                ]
                              })
                            ]
                          }),
                          e.jsxs("div", {
                            className:
                              "ml-4 flex items-center gap-2 opacity-0 transition-opacity group-hover:opacity-100 group-focus-within:opacity-100",
                            children: [
                              e.jsx(be, {
                                checked: t.enabled,
                                onCheckedChange: (x) => k.mutate({ name: t.name, enabled: x }),
                                "aria-label": a("mcp.toggleAria", { name: t.name })
                              }),
                              e.jsx(N, {
                                variant: "outline",
                                size: "icon-sm",
                                onClick: () => i(t),
                                title: a("mcp.editAria", { name: t.name }),
                                "aria-label": a("mcp.editAria", { name: t.name }),
                                children: e.jsx(je, { className: "h-3.5 w-3.5" })
                              }),
                              e.jsx(N, {
                                variant: "outline",
                                size: "icon-sm",
                                onClick: () => m(t.name),
                                title: a("mcp.deleteAria", { name: t.name }),
                                "aria-label": a("mcp.deleteAria", { name: t.name }),
                                className:
                                  "text-muted-foreground hover:bg-destructive hover:text-white hover:border-destructive",
                                children: e.jsx(we, { className: "h-3.5 w-3.5" })
                              })
                            ]
                          })
                        ]
                      },
                      t.name
                    )
                  )
                })
              }),
              c > 1 &&
                e.jsx(K, {
                  children: e.jsxs(Q, {
                    children: [
                      e.jsx(_, {
                        children: e.jsx(L, {
                          onClick: () => u((t) => Math.max(1, t - 1)),
                          className: r(h <= 1 && "pointer-events-none opacity-50")
                        })
                      }),
                      d.map((t, x) =>
                        t === "ellipsis"
                          ? e.jsx(_, { children: e.jsx(U, {}) }, `e${x}`)
                          : e.jsx(
                              _,
                              {
                                children: e.jsx(z, {
                                  isActive: t === h,
                                  onClick: () => u(t),
                                  children: t
                                })
                              },
                              t
                            )
                      ),
                      e.jsx(_, {
                        children: e.jsx(H, {
                          onClick: () => u((t) => Math.min(c, t + 1)),
                          className: r(h >= c && "pointer-events-none opacity-50")
                        })
                      })
                    ]
                  })
                })
            ]
          }),
      e.jsx(te, {
        open: p !== null,
        onOpenChange: (t) => !t && m(null),
        children: e.jsxs(ae, {
          children: [
            e.jsxs(se, {
              children: [
                e.jsx(ne, { children: a("mcp.delete") }),
                e.jsx(ie, { children: a("mcp.confirmDelete") })
              ]
            }),
            e.jsxs(oe, {
              children: [
                e.jsx(le, { children: a("mcp.cancel") }),
                e.jsx(ce, {
                  className: "bg-destructive text-destructive-foreground hover:bg-destructive/90",
                  onClick: () => p && D.mutate(p),
                  children: a("mcp.delete")
                })
              ]
            })
          ]
        })
      }),
      e.jsx(
        _e,
        { open: n !== null, server: n === "new" ? void 0 : (n ?? void 0), onClose: () => i(null) },
        n === "new" ? "__new__" : ((n == null ? void 0 : n.name) ?? "__closed__")
      )
    ]
  });
}
function _e({ open: a, server: s, onClose: n }) {
  const { t: i } = O(),
    p = $(),
    [m, h] = l.useState(""),
    [u, y] = l.useState("stdio"),
    [v, g] = l.useState(""),
    [S, j] = l.useState(""),
    [E, k] = l.useState(""),
    [D, f] = l.useState(""),
    [A, C] = l.useState("");
  l.useEffect(() => {
    a &&
      (h((s == null ? void 0 : s.name) ?? ""),
      y((s == null ? void 0 : s.transport) ?? "stdio"),
      g((s == null ? void 0 : s.command) ?? ""),
      j((s == null ? void 0 : s.args.join(", ")) ?? ""),
      k((s == null ? void 0 : s.url) ?? ""),
      f(
        s != null && s.environment
          ? Object.entries(s.environment).map(([o, b]) => `${o}=${b}`).join(`
`)
          : ""
      ),
      C(
        s != null && s.headers
          ? Object.entries(s.headers).map(([o, b]) => `${o}: ${b}`).join(`
`)
          : ""
      ));
  }, [a, s]);
  const c = R({
    mutationFn: () => {
      const o = {};
      D.split(
        `
`
      )
        .filter(Boolean)
        .forEach((d) => {
          const t = d.indexOf("=");
          t > 0 && (o[d.slice(0, t).trim()] = d.slice(t + 1).trim());
        });
      const b = {};
      return (
        A.split(
          `
`
        )
          .filter(Boolean)
          .forEach((d) => {
            const t = d.indexOf(":");
            t > 0 && (b[d.slice(0, t).trim()] = d.slice(t + 1).trim());
          }),
        F.upsertMcpServer({
          name: m,
          transport: u,
          enabled: !0,
          command: u === "stdio" ? v : void 0,
          args:
            u === "stdio"
              ? S.split(",")
                  .map((d) => d.trim())
                  .filter(Boolean)
              : [],
          url: u !== "stdio" ? E : void 0,
          headers: b,
          environment: o
        })
      );
    },
    onSuccess: () => {
      (p.invalidateQueries({ queryKey: ["mcp-servers"] }), n());
    },
    onError: (o) =>
      P({
        title: i("mcp.operationFailed"),
        description: T(o, i("common.toastErrorGenericDesc")),
        variant: "destructive"
      })
  });
  return e.jsx(re, {
    open: a,
    onOpenChange: (o) => !o && n(),
    children: e.jsxs(me, {
      className: "max-w-lg",
      children: [
        e.jsx(de, { children: e.jsx(xe, { children: i(s ? "mcp.edit" : "mcp.add") }) }),
        e.jsxs("div", {
          className: "space-y-4",
          children: [
            e.jsx(B, { label: i("mcp.name"), value: m, onChange: h, disabled: !!s }),
            e.jsxs("div", {
              className: "space-y-1.5",
              children: [
                e.jsx("label", {
                  className: "text-xs font-medium text-muted-foreground",
                  children: i("mcp.transport")
                }),
                e.jsx("div", {
                  className: "flex gap-2",
                  children: ["stdio", "http", "sse"].map((o) =>
                    e.jsx(
                      N,
                      {
                        variant: u === o ? "soft" : "outline",
                        size: "sm",
                        onClick: () => y(o),
                        children: o.toUpperCase()
                      },
                      o
                    )
                  )
                })
              ]
            }),
            u === "stdio"
              ? e.jsxs(e.Fragment, {
                  children: [
                    e.jsx(B, { label: i("mcp.command"), value: v, onChange: g, mono: !0 }),
                    e.jsx(B, {
                      label: i("mcp.args"),
                      value: S,
                      onChange: j,
                      mono: !0,
                      placeholder: "arg1, arg2, ..."
                    })
                  ]
                })
              : e.jsxs(e.Fragment, {
                  children: [
                    e.jsx(B, { label: i("mcp.url"), value: E, onChange: k, mono: !0 }),
                    e.jsx(G, {
                      label: i("mcp.headers"),
                      value: A,
                      onChange: C,
                      placeholder: "Authorization: Bearer ...",
                      mono: !0
                    })
                  ]
                }),
            e.jsx(G, {
              label: i("mcp.env"),
              value: D,
              onChange: f,
              placeholder: "KEY=value",
              mono: !0
            })
          ]
        }),
        e.jsxs(ue, {
          children: [
            e.jsx(N, { variant: "outline", onClick: n, children: i("mcp.cancel") }),
            e.jsx(N, {
              onClick: () => c.mutate(),
              disabled: !m || c.isPending,
              children: i("mcp.save")
            })
          ]
        })
      ]
    })
  });
}
function B({ label: a, value: s, onChange: n, disabled: i, mono: p, placeholder: m }) {
  return e.jsxs("div", {
    className: "space-y-1.5",
    children: [
      e.jsx("label", { className: "text-xs font-medium text-muted-foreground", children: a }),
      e.jsx(pe, {
        type: "text",
        value: s,
        onChange: (h) => n(h.target.value),
        disabled: i,
        placeholder: m,
        className: r("focus:ring-2 focus:ring-ring/20 focus:border-primary", p && "")
      })
    ]
  });
}
function G({ label: a, value: s, onChange: n, placeholder: i, mono: p }) {
  return e.jsxs("div", {
    className: "space-y-1.5",
    children: [
      e.jsx("label", { className: "text-xs font-medium text-muted-foreground", children: a }),
      e.jsx(he, {
        value: s,
        onChange: (m) => n(m.target.value),
        placeholder: i,
        rows: 2,
        className: r(p && "")
      })
    ]
  });
}
export { Re as McpPage };
