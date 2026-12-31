const __vite__mapDeps = (
  i,
  m = __vite__mapDeps,
  d = m.f ||
    (m.f = ["assets/index-DejsjLD7.js", "assets/index-DJKzTPVu.js", "assets/index-weCPKK0S.css"])
) => i.map((i) => d[i]);
import {
  c as U,
  b as V,
  x as W,
  r as y,
  M as F,
  y as u,
  j as e,
  B as c,
  W as $,
  au as S,
  av as R,
  aw as q,
  ax as Q,
  ay as T,
  az as K,
  aA as M,
  aB as _,
  ac as d,
  _ as J,
  A as n
} from "./index-DJKzTPVu.js";
import { B as l } from "./bento-card-BxuI_sAH.js";
import { S as X } from "./segmented-options-CePt3hXW.js";
import { f as m } from "./invoke-error-DHN0ClN_.js";
import { R as Y } from "./refresh-cw-wrY1spPJ.js";
import { U as Z } from "./upload-C6D3w7kl.js";
import { C as O } from "./copy-RxEW33np.js";
import { T as z } from "./trash-2-BQcRFQzg.js";
import { A as ee } from "./archive-B8tgMLdy.js";
import { R as se } from "./rotate-ccw-BLOPKYLf.js";
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const te = U("Blocks", [
  ["rect", { width: "7", height: "7", x: "14", y: "3", rx: "1", key: "6d4xhi" }],
  [
    "path",
    {
      d: "M10 21V8a1 1 0 0 0-1-1H4a1 1 0 0 0-1 1v12a1 1 0 0 0 1 1h12a1 1 0 0 0 1-1v-5a1 1 0 0 0-1-1H3",
      key: "1fpvtg"
    }
  ]
]);
function xe() {
  var C, A, D, E, B;
  const { t } = V(),
    r = W(),
    [a, L] = y.useState("installed"),
    [x, h] = y.useState(null),
    [p, f] = y.useState(null),
    i = F({
      queryKey: ["installed-skills"],
      queryFn: () => n.loadInstalledSkills(),
      staleTime: 6e4,
      refetchOnMount: "always",
      refetchOnWindowFocus: !1
    }),
    o = F({
      queryKey: ["skill-backups"],
      queryFn: () => n.loadSkillBackups(),
      enabled: a === "backups"
    }),
    N = u({
      mutationFn: async () => {
        const { open: s } = await J(
            async () => {
              const { open: H } = await import("./index-DejsjLD7.js");
              return { open: H };
            },
            __vite__mapDeps([0, 1, 2])
          ),
          P = await s({ directory: !0 });
        if (typeof P == "string") return n.importSkill(P);
        throw new Error("CANCELLED");
      },
      onSuccess: () => r.invalidateQueries({ queryKey: ["installed-skills"] }),
      onError: (s) => {
        (s instanceof Error && s.message === "CANCELLED") ||
          d({
            title: t("skills.operationFailed"),
            description: m(s, t("common.toastErrorGenericDesc")),
            variant: "destructive"
          });
      }
    }),
    G = u({
      mutationFn: (s) => n.removeSkill(s),
      onSuccess: () => {
        (h(null),
          r.invalidateQueries({ queryKey: ["installed-skills"] }),
          r.invalidateQueries({ queryKey: ["skill-backups"] }));
      },
      onError: (s) =>
        d({
          title: t("skills.operationFailed"),
          description: m(s, t("common.toastErrorGenericDesc")),
          variant: "destructive"
        })
    }),
    b = u({
      mutationFn: (s) => n.restoreSkillBackup(s),
      onSuccess: () => {
        (r.invalidateQueries({ queryKey: ["installed-skills"] }),
          r.invalidateQueries({ queryKey: ["skill-backups"] }));
      },
      onError: (s) =>
        d({
          title: t("skills.operationFailed"),
          description: m(s, t("common.toastErrorGenericDesc")),
          variant: "destructive"
        })
    }),
    I = u({
      mutationFn: (s) => n.deleteSkillBackup(s),
      onSuccess: () => {
        (f(null), r.invalidateQueries({ queryKey: ["skill-backups"] }));
      },
      onError: (s) =>
        d({
          title: t("skills.operationFailed"),
          description: m(s, t("common.toastErrorGenericDesc")),
          variant: "destructive"
        })
    }),
    g = ((C = i.data) == null ? void 0 : C.data.items) ?? [],
    j = ((A = o.data) == null ? void 0 : A.data.items) ?? [],
    v = ((D = i.data) == null ? void 0 : D.data.rootPath) ?? "",
    k = ((E = o.data) == null ? void 0 : E.data.rootPath) ?? "",
    w = (s) => {
      (navigator.clipboard.writeText(s),
        d({
          title: t("skills.pathCopied"),
          description: t("skills.pathCopiedDesc"),
          variant: "default"
        }));
    };
  return e.jsxs("div", {
    className: "space-y-6",
    children: [
      e.jsxs("div", {
        className: "flex items-center justify-between",
        children: [
          e.jsx("p", {
            className: "max-w-md text-sm text-muted-foreground",
            children: t("skills.description")
          }),
          e.jsxs("div", {
            className: "flex items-center gap-2",
            children: [
              e.jsx(c, {
                variant: "outline",
                size: "icon-sm",
                onClick: () => (a === "installed" ? i.refetch() : o.refetch()),
                disabled: a === "installed" ? i.isFetching : o.isFetching,
                title: t("skills.refresh"),
                "aria-label": t("skills.refresh"),
                children: e.jsx(Y, {
                  className: `h-3.5 w-3.5 ${(a === "installed" ? i.isFetching : o.isFetching) ? "animate-spin" : ""}`
                })
              }),
              e.jsx(X, {
                items: [
                  { value: "installed", label: t("skills.installed") },
                  { value: "backups", label: t("skills.backups") }
                ],
                value: a,
                onChange: (s) => L(s)
              }),
              e.jsxs(c, {
                size: "sm",
                onClick: () => N.mutate(),
                disabled: N.isPending,
                children: [e.jsx(Z, { className: "h-3.5 w-3.5" }), t("skills.import")]
              })
            ]
          })
        ]
      }),
      e.jsxs("div", {
        className: "grid grid-cols-4 gap-4",
        children: [
          e.jsxs(l, {
            compact: !0,
            children: [
              e.jsx("span", {
                className: "text-xs text-muted-foreground",
                children: t("skills.skillCount")
              }),
              e.jsx("span", { className: "mt-1 text-lg font-semibold", children: g.length })
            ]
          }),
          e.jsxs(l, {
            compact: !0,
            children: [
              e.jsx("span", {
                className: "text-xs text-muted-foreground",
                children: t("skills.backupCount")
              }),
              e.jsx("span", { className: "mt-1 text-lg font-semibold", children: j.length })
            ]
          }),
          e.jsxs(l, {
            compact: !0,
            children: [
              e.jsx("span", {
                className: "text-xs text-muted-foreground",
                children: t("skills.rootPath")
              }),
              e.jsxs("button", {
                className: "mt-1 flex w-full items-center gap-1.5 text-left",
                title: v,
                "aria-label": t("skills.copyRootPathAria"),
                onClick: () => w(v),
                children: [
                  e.jsx("span", {
                    className: "min-w-0 flex-1 truncate text-sm font-medium",
                    children: v
                  }),
                  e.jsx(O, { className: "h-3 w-3 shrink-0 text-muted-foreground" })
                ]
              })
            ]
          }),
          e.jsxs(l, {
            compact: !0,
            children: [
              e.jsx("span", {
                className: "text-xs text-muted-foreground",
                children: t("skills.backupRootPath")
              }),
              e.jsxs("button", {
                className: "mt-1 flex w-full items-center gap-1.5 text-left",
                title: k,
                "aria-label": t("skills.copyBackupRootPathAria"),
                onClick: () => w(k),
                children: [
                  e.jsx("span", {
                    className: "min-w-0 flex-1 truncate text-sm font-medium",
                    children: k
                  }),
                  e.jsx(O, { className: "h-3 w-3 shrink-0 text-muted-foreground" })
                ]
              })
            ]
          })
        ]
      }),
      a === "installed" &&
        i.isError &&
        e.jsx("p", {
          role: "alert",
          className: "text-sm text-destructive",
          children: m(i.error, t("common.toastErrorGenericDesc"))
        }),
      a === "installed" &&
        ((B = i.data) == null
          ? void 0
          : B.warnings.map((s) =>
              e.jsx(
                "p",
                { role: "status", className: "text-sm text-muted-foreground", children: s.message },
                s.code
              )
            )),
      a === "installed"
        ? g.length === 0
          ? e.jsx(l, {
              children: e.jsxs("div", {
                className: "flex h-48 flex-col items-center justify-center",
                children: [
                  e.jsx(te, { className: "h-10 w-10 text-muted-foreground/40" }),
                  e.jsx("p", {
                    className: "mt-3 text-sm text-muted-foreground",
                    children: t("skills.empty")
                  })
                ]
              })
            })
          : e.jsx(l, {
              className: "p-0",
              children: e.jsx("div", {
                className: "divide-y divide-border",
                children: g.map((s) =>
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
                              className: "flex min-w-0 items-center gap-2",
                              children: [
                                e.jsx("p", {
                                  className: "truncate text-[14px] font-semibold",
                                  title: s.skillFilePath,
                                  children: s.title || s.name
                                }),
                                e.jsx("span", {
                                  className: "shrink-0 text-xs text-muted-foreground",
                                  children: t(`skills.sources.${s.source ?? "managed"}`)
                                }),
                                s.managed === !1 &&
                                  e.jsx("span", {
                                    className: "shrink-0 text-xs text-muted-foreground",
                                    children: t("skills.readOnly")
                                  }),
                                s.enabled === !1 &&
                                  e.jsx("span", {
                                    className: "shrink-0 text-xs text-muted-foreground",
                                    children: t("skills.disabled")
                                  })
                              ]
                            }),
                            s.summary &&
                              e.jsx("p", {
                                className: "mt-1.5 truncate text-[13px] text-muted-foreground",
                                children: s.summary
                              }),
                            s.managed === !1 &&
                              e.jsx("p", {
                                className: "mt-1 truncate text-xs text-muted-foreground",
                                title: s.directoryPath,
                                children: s.directoryPath
                              })
                          ]
                        }),
                        s.managed !== !1 &&
                          e.jsx("div", {
                            className:
                              "ml-4 flex shrink-0 items-center gap-2 opacity-0 transition-opacity group-hover:opacity-100 group-focus-within:opacity-100",
                            children: e.jsx(c, {
                              variant: "outline",
                              size: "icon-sm",
                              onClick: () => h(s.id),
                              title: t("skills.removeAria", { name: s.title || s.name }),
                              "aria-label": t("skills.removeAria", { name: s.title || s.name }),
                              className:
                                "text-muted-foreground hover:bg-destructive hover:text-white hover:border-destructive",
                              children: e.jsx(z, { className: "h-3.5 w-3.5" })
                            })
                          })
                      ]
                    },
                    s.id
                  )
                )
              })
            })
        : j.length === 0
          ? e.jsx(l, {
              children: e.jsxs("div", {
                className: "flex h-48 flex-col items-center justify-center",
                children: [
                  e.jsx(ee, { className: "h-10 w-10 text-muted-foreground/40" }),
                  e.jsx("p", {
                    className: "mt-3 text-sm text-muted-foreground",
                    children: t("skills.noBackups")
                  })
                ]
              })
            })
          : e.jsx(l, {
              className: "p-0",
              children: e.jsx("div", {
                className: "divide-y divide-border",
                children: j.map((s) =>
                  e.jsxs(
                    "div",
                    {
                      className:
                        "group flex items-center justify-between px-5 py-4 transition-colors hover:bg-accent",
                      children: [
                        e.jsxs("div", {
                          className: "min-w-0 flex-1",
                          children: [
                            e.jsx("p", {
                              className: "text-[14px] font-semibold",
                              children: s.title || s.name
                            }),
                            e.jsxs("p", {
                              className: "mt-1.5 text-[13px] text-muted-foreground",
                              children: [$(s.createdAt), " · ", s.relativePath]
                            })
                          ]
                        }),
                        e.jsxs("div", {
                          className:
                            "ml-4 flex shrink-0 items-center gap-2 opacity-0 transition-opacity group-hover:opacity-100 group-focus-within:opacity-100",
                          children: [
                            e.jsxs(c, {
                              variant: "outline",
                              size: "sm",
                              onClick: () => b.mutate(s.id),
                              disabled: b.isPending,
                              children: [
                                e.jsx(se, { className: "h-3.5 w-3.5" }),
                                t("skills.restore")
                              ]
                            }),
                            e.jsx(c, {
                              variant: "outline",
                              size: "icon-sm",
                              onClick: () => f(s.id),
                              title: t("skills.deleteBackupAria", { name: s.title || s.name }),
                              "aria-label": t("skills.deleteBackupAria", {
                                name: s.title || s.name
                              }),
                              className:
                                "text-muted-foreground hover:bg-destructive hover:text-white hover:border-destructive",
                              children: e.jsx(z, { className: "h-3.5 w-3.5" })
                            })
                          ]
                        })
                      ]
                    },
                    s.id
                  )
                )
              })
            }),
      e.jsx(S, {
        open: x !== null,
        onOpenChange: (s) => !s && h(null),
        children: e.jsxs(R, {
          children: [
            e.jsxs(q, {
              children: [
                e.jsx(Q, { children: t("skills.remove") }),
                e.jsx(T, { children: t("skills.confirmRemove") })
              ]
            }),
            e.jsxs(K, {
              children: [
                e.jsx(M, { children: t("common.cancel") }),
                e.jsx(_, {
                  className: "bg-destructive text-destructive-foreground hover:bg-destructive/90",
                  onClick: () => x && G.mutate(x),
                  children: t("skills.remove")
                })
              ]
            })
          ]
        })
      }),
      e.jsx(S, {
        open: p !== null,
        onOpenChange: (s) => !s && f(null),
        children: e.jsxs(R, {
          children: [
            e.jsxs(q, {
              children: [
                e.jsx(Q, { children: t("skills.deleteBackup") }),
                e.jsx(T, { children: t("skills.confirmDeleteBackup") })
              ]
            }),
            e.jsxs(K, {
              children: [
                e.jsx(M, { children: t("common.cancel") }),
                e.jsx(_, {
                  className: "bg-destructive text-destructive-foreground hover:bg-destructive/90",
                  onClick: () => p && I.mutate(p),
                  children: t("skills.deleteBackup")
                })
              ]
            })
          ]
        })
      })
    ]
  });
}
export { xe as SkillsPage };
