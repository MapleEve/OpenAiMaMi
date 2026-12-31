const __vite__mapDeps = (
  i,
  m = __vite__mapDeps,
  d = m.f ||
    (m.f = ["assets/index-DejsjLD7.js", "assets/index-DJKzTPVu.js", "assets/index-weCPKK0S.css"])
) => i.map((i) => d[i]);
import {
  c as M,
  b as W,
  a_ as oe,
  r,
  j as e,
  B as L,
  a7 as P,
  D as Z,
  n as J,
  o as ee,
  p as te,
  q as ae,
  bn as de,
  aV as Q,
  aN as X,
  T as ue,
  x as me,
  M as ge,
  y as R,
  a6 as xe,
  G as pe,
  m as $,
  L as fe,
  au as he,
  av as be,
  aw as ye,
  ax as je,
  ay as ve,
  az as Ce,
  aA as ke,
  aB as _e,
  ab as Ne,
  v as we,
  _ as De,
  A as D,
  bo as Ae,
  bp as Se
} from "./index-DJKzTPVu.js";
import { B as Re } from "./bento-card-BxuI_sAH.js";
import { S as Le } from "./switch-BfcnFe-C.js";
import { R as Be } from "./refresh-cw-wrY1spPJ.js";
import { T as Fe } from "./trash-2-BQcRFQzg.js";
import { Z as Ee } from "./zap-B-wpX0do.js";
import { S as Me } from "./search-bNCt9_Vo.js";
import { R as Ie } from "./rotate-ccw-BLOPKYLf.js";
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const ne = M("CircleX", [
  ["circle", { cx: "12", cy: "12", r: "10", key: "1mglay" }],
  ["path", { d: "m15 9-6 6", key: "1uzhvr" }],
  ["path", { d: "m9 9 6 6", key: "z0biqf" }]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const Te = M("Image", [
  ["rect", { width: "18", height: "18", x: "3", y: "3", rx: "2", ry: "2", key: "1m3agn" }],
  ["circle", { cx: "9", cy: "9", r: "2", key: "af1f0g" }],
  ["path", { d: "m21 15-3.086-3.086a2 2 0 0 0-2.828 0L6 21", key: "1xmnt7" }]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const Ue = M("Send", [
  [
    "path",
    {
      d: "M14.536 21.686a.5.5 0 0 0 .937-.024l6.5-19a.496.496 0 0 0-.635-.635l-19 6.5a.5.5 0 0 0-.024.937l7.93 3.18a2 2 0 0 1 1.112 1.11z",
      key: "1ffxy3"
    }
  ],
  ["path", { d: "m21.854 2.147-10.94 10.939", key: "12cjpa" }]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const Ke = M("Stethoscope", [
  ["path", { d: "M11 2v2", key: "1539x4" }],
  ["path", { d: "M5 2v2", key: "1yf1q8" }],
  ["path", { d: "M5 3H4a2 2 0 0 0-2 2v4a6 6 0 0 0 12 0V5a2 2 0 0 0-2-2h-1", key: "rb5t3r" }],
  ["path", { d: "M8 15a6 6 0 0 0 12 0v-3", key: "x18d4x" }],
  ["circle", { cx: "20", cy: "10", r: "2", key: "ts1r5v" }]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const Oe = M("Wrench", [
    [
      "path",
      {
        d: "M14.7 6.3a1 1 0 0 0 0 1.4l1.6 1.6a1 1 0 0 0 1.4 0l3.77-3.77a6 6 0 0 1-7.94 7.94l-6.91 6.91a2.12 2.12 0 0 1-3-3l6.91-6.91a6 6 0 0 1 7.94-7.94l-3.76 3.76z",
        key: "cbrjhi"
      }
    ]
  ]),
  qe = {
    config_toml_syntax: "config",
    config_third_party: "config",
    config_profile_conflict: "config",
    config_stale: "config",
    router_http_contract: "config",
    takeover_backup_orphan: "config",
    catalog_path_validity: "config",
    catalog_integrity: "config",
    official_catalog_freshness: "config",
    config_global_validity: "config",
    config_access: "config",
    config_replace_readiness: "config",
    auth_integrity: "auth",
    api_key_integrity: "auth",
    auth_token_expiry: "auth",
    router_unlock_auth_residue: "auth",
    proxy_running: "runtime",
    thread_missing_rollouts: "runtime",
    thread_history_integrity: "runtime",
    thread_provider_consistency: "runtime",
    thread_poisoned_instructions: "runtime",
    thread_response_item_ids: "runtime",
    db_orphan_providers: "runtime",
    rollout_orphan_providers: "runtime",
    residual_manifest: "runtime",
    residual_cache: "runtime",
    codex_process_state: "runtime",
    state_db_relocation: "runtime",
    codex_home_writable: "env"
  },
  ze = ["config", "auth", "runtime", "env"];
function Pe({ open: t, onOpenChange: g }) {
  const { t: n } = W(),
    { fixDiagnostic: x } = oe(),
    [s, c] = r.useState(null),
    [j, d] = r.useState(!1),
    [b, A] = r.useState(null),
    [B, C] = r.useState(!1),
    [S, N] = r.useState(null),
    [w, v] = r.useState(null),
    l = r.useRef(!1),
    p = r.useRef(null),
    k = r.useRef(null),
    F = j || B || b !== null,
    I = async () => {
      if (!l.current || p.current) return;
      const m = Symbol("diagnostic");
      p.current = m;
      const f = () => l.current && p.current === m;
      (d(!0), N(null), v(null));
      try {
        if ((k.current && (await k.current.catch(() => null)), !f())) return;
        const i = await X.runDiagnostics();
        if (!f()) return;
        i != null && i.data ? c(i.data) : v(n("relay.diagnostic.dataFormatError"));
      } catch (i) {
        f() && v(i instanceof Error ? i.message : String(i));
      } finally {
        f() && ((p.current = null), d(!1));
      }
    },
    T = async (m) => {
      if (!l.current || p.current || k.current) return;
      const f = Symbol("repair");
      p.current = f;
      const i = () => l.current && p.current === f;
      (m === "all" ? C(!0) : A(m), N(null), v(null));
      try {
        const a = x.mutateAsync(m);
        k.current = a;
        const o = await a.finally(() => {
          k.current === a && (k.current = null);
        });
        if (!i()) return;
        o != null && o.data && N(o.data);
        const u = await X.runDiagnostics();
        if (!i()) return;
        u != null && u.data ? c(u.data) : v(n("relay.diagnostic.dataFormatError"));
      } catch (a) {
        i() && v(a instanceof Error ? a.message : String(a));
      } finally {
        i() && ((p.current = null), A(null), C(!1));
      }
    },
    _ = () => T("all");
  r.useEffect(
    () => (
      (l.current = t),
      (p.current = null),
      c(null),
      N(null),
      v(null),
      d(!1),
      A(null),
      C(!1),
      t && I(),
      () => {
        ((l.current = !1), (p.current = null));
      }
    ),
    [t]
  );
  const U =
      (s == null ? void 0 : s.items.filter((m) => m.fixable && m.status !== "ok").length) ?? 0,
    E = e.jsx(L, {
      size: "sm",
      variant: "ghost",
      onClick: () => I(),
      disabled: F,
      "aria-busy": j,
      children: e.jsx(P, {
        busy: j,
        idleIcon: e.jsx(Be, { className: "h-3.5 w-3.5" }),
        idleLabel: n("relay.diagnostic.recheck"),
        busyLabel: n("relay.diagnostic.running")
      })
    });
  return e.jsx(Z, {
    open: t,
    onOpenChange: g,
    children: e.jsxs(J, {
      className: "max-w-md",
      children: [
        e.jsxs(ee, {
          children: [
            e.jsx(te, { children: n("relay.diagnostic.title") }),
            e.jsx(ae, { children: n("relay.diagnostic.description") })
          ]
        }),
        w &&
          e.jsx("div", {
            className:
              "rounded-xl border border-red-200 dark:border-red-800/50 bg-red-50 dark:bg-red-900/20 px-3 py-2.5",
            children: e.jsx("p", {
              className: "text-[12px] text-red-600 dark:text-red-400 break-all",
              children: w
            })
          }),
        j && !s
          ? e.jsxs("div", {
              className: "flex items-center justify-center py-8",
              children: [
                e.jsx(de, { className: "h-5 w-5 text-muted-foreground" }),
                e.jsx("span", {
                  className: "ml-2 text-sm text-muted-foreground",
                  children: n("relay.diagnostic.running")
                })
              ]
            })
          : s && !s.hasIssues
            ? e.jsxs("div", {
                className: "space-y-3",
                children: [
                  e.jsxs("div", {
                    className: "flex items-center justify-center gap-2 py-4",
                    children: [
                      e.jsx(Q, { className: "h-5 w-5 shrink-0 text-emerald-500" }),
                      e.jsx("p", {
                        className: "text-[13px] leading-relaxed text-foreground/80",
                        children: n("relay.diagnostic.allClear")
                      })
                    ]
                  }),
                  e.jsx(z, { result: S, items: s.items, t: n }),
                  e.jsx("div", { className: "flex justify-center pt-1", children: E })
                ]
              })
            : s
              ? e.jsxs("div", {
                  className: "space-y-3",
                  children: [
                    s.transitionInFlight &&
                      e.jsx("div", {
                        className:
                          "rounded-md border border-amber-500/40 bg-amber-500/10 px-3 py-2 text-[13px] leading-relaxed text-amber-700 dark:text-amber-300",
                        children: n("relay.diagnostic.transitionInFlight")
                      }),
                    e.jsx("div", {
                      className: "max-h-[58vh] space-y-3 overflow-y-auto pr-1",
                      children: ze.map((m) => {
                        const f = s.items.filter((i) => (qe[i.id] ?? "runtime") === m);
                        return f.length === 0
                          ? null
                          : e.jsxs(
                              "div",
                              {
                                className: "space-y-1",
                                children: [
                                  e.jsx("p", {
                                    className:
                                      "px-1 text-[11px] font-medium uppercase tracking-wide text-muted-foreground/70",
                                    children: n(`relay.diagnostic.group.${m}`)
                                  }),
                                  f.map((i) =>
                                    e.jsx(
                                      $e,
                                      {
                                        item: i,
                                        fixing: b === i.id,
                                        onFix: () => T(i.id),
                                        disabled: F
                                      },
                                      i.id
                                    )
                                  )
                                ]
                              },
                              m
                            );
                      })
                    }),
                    e.jsx(z, { result: S, items: s.items, t: n }),
                    e.jsxs("div", {
                      className: "flex items-center justify-between pt-1",
                      children: [
                        E,
                        U > 0 &&
                          e.jsx(L, {
                            size: "sm",
                            onClick: _,
                            disabled: F,
                            "aria-busy": B,
                            children: e.jsx(P, {
                              busy: B,
                              idleIcon: e.jsx(Oe, { className: "h-3.5 w-3.5" }),
                              idleLabel: n("relay.diagnostic.fixAll", { count: U }),
                              busyLabel: n("relay.diagnostic.fixingAll")
                            })
                          })
                      ]
                    })
                  ]
                })
              : w
                ? e.jsxs("div", {
                    className: "space-y-3",
                    children: [
                      e.jsx(z, { result: S, t: n }),
                      e.jsx("div", { className: "flex justify-center pt-1", children: E })
                    ]
                  })
                : null
      ]
    })
  });
}
function z({ result: t, items: g, t: n }) {
  if (!t) return null;
  const x = t.failedIds ?? [],
    s = t.details ?? [],
    c = x.length > 0;
  if (!c && s.length === 0) return null;
  const j = new Map((g ?? []).map((d) => [d.id, d.label]));
  return e.jsxs("div", {
    role: c ? "alert" : "status",
    className: c
      ? "rounded-xl border border-destructive/40 bg-destructive/10 px-3 py-2.5 text-destructive"
      : "rounded-xl border border-border bg-muted/50 dark:bg-black/25 px-3 py-2.5",
    children: [
      e.jsxs("p", {
        className: c
          ? "mb-1 flex items-center gap-1.5 text-[11px] font-medium text-destructive"
          : "mb-1 text-[11px] font-medium text-muted-foreground",
        children: [
          c ? e.jsx(ne, { className: "h-3.5 w-3.5 shrink-0" }) : null,
          e.jsx("span", {
            children: c
              ? `${n("relay.diagnostic.fixLog")} · ${n("common.error")} (${x.length})`
              : n("relay.diagnostic.fixLog")
          })
        ]
      }),
      c &&
        e.jsx("p", {
          className: "text-[11px] font-medium text-destructive/90 break-all",
          children: x
            .map((d) => {
              const b = j.get(d);
              return b ? `${b} (${d})` : d;
            })
            .join("、")
        }),
      s.map((d, b) =>
        e.jsx(
          "p",
          {
            className: c
              ? "mt-1 text-[11px] text-destructive/90 break-words"
              : "text-[11px] text-muted-foreground break-words",
            children: d
          },
          b
        )
      )
    ]
  });
}
function $e({ item: t, fixing: g, onFix: n, disabled: x }) {
  const { t: s } = W(),
    [c, j] = r.useState(!1),
    d = t.status === "ok" ? Q : t.status === "warning" ? ue : ne,
    b =
      t.status === "ok"
        ? "text-emerald-500"
        : t.status === "warning"
          ? "text-amber-500"
          : "text-red-500";
  return e.jsxs("div", {
    className: "rounded-xl border border-border/60 px-3 py-2.5",
    children: [
      e.jsxs("div", {
        className: "flex items-center gap-2",
        children: [
          e.jsx(d, { className: `h-3.5 w-3.5 shrink-0 ${b}` }),
          e.jsx("button", {
            type: "button",
            className: "flex-1 text-left text-[12px] leading-snug",
            onClick: () => t.detail && j(!c),
            children: t.label
          }),
          t.fixable &&
            t.status !== "ok" &&
            e.jsx(L, {
              size: "sm",
              variant: "outline",
              className: "h-6 px-2 text-[11px]",
              onClick: n,
              disabled: x || g,
              "aria-busy": g,
              children: e.jsx(P, {
                busy: g,
                idleLabel: s("relay.diagnostic.fix"),
                busyLabel: s("relay.diagnostic.fix"),
                spinnerClassName: "h-3 w-3"
              })
            })
        ]
      }),
      c &&
        t.detail &&
        e.jsx("p", {
          className: "mt-1.5 pl-5.5 text-[11px] leading-relaxed text-muted-foreground",
          children: t.detail
        })
    ]
  });
}
const Y = 800;
function et() {
  const { t } = W(),
    g = me(),
    [n, x] = r.useState({}),
    [s, c] = r.useState({}),
    [j, d] = r.useState(!1),
    [b, A] = r.useState(!1),
    [B, C] = r.useState(!1),
    [S, N] = r.useState(""),
    w = ge({
      queryKey: ["imageCompat"],
      queryFn: async () => (await D.getImageCompat()).data.enabled
    }),
    v = R({
      mutationFn: async (a) => {
        await D.setImageCompat(a);
      },
      onSuccess: () => {
        (g.invalidateQueries({ queryKey: ["imageCompat"] }),
          l("imageCompat", { type: "success", message: t("maintenance.imageCompatDone") }));
      },
      onError: (a) => l("imageCompat", { type: "error", message: String(a) })
    }),
    l = (a, o) => {
      x((u) => ({ ...u, [a]: o }));
    },
    p = R({
      mutationFn: () => D.clean(),
      onSuccess: (a) => {
        g.invalidateQueries();
        const o = a.data;
        l("clean", {
          type: "success",
          message: t("maintenance.cleanResult", {
            authBackups: o.authBackupsRemoved,
            registryBackups: o.registryBackupsRemoved,
            staleEntries: o.staleEntriesRemoved
          })
        });
      },
      onError: (a) => l("clean", { type: "error", message: String(a) })
    }),
    k = R({
      mutationFn: () => D.forceKillCodex(),
      onSuccess: (a) => {
        const o = a.data;
        if (o.killedCount === 0)
          l("forceKill", { type: "success", message: t("maintenance.forceKillNone") });
        else {
          const u = new Map();
          for (const y of o.processes) u.set(y, (u.get(y) || 0) + 1);
          const h = Array.from(u.entries())
            .map(([y, K]) => (K > 1 ? `${y} x${K}` : y))
            .join(", ");
          l("forceKill", {
            type: "success",
            message: t("maintenance.forceKillResult", { count: o.killedCount, processes: h })
          });
        }
      },
      onError: (a) => l("forceKill", { type: "error", message: String(a) })
    }),
    F = R({
      mutationFn: () => D.restartCodex(),
      onSuccess: () => l("restart", { type: "success", message: t("maintenance.codexRestarted") }),
      onError: (a) => l("restart", { type: "error", message: String(a) })
    }),
    I = R({
      mutationFn: async () => {
        const { save: a } = await De(
            async () => {
              const { save: h } = await import("./index-DejsjLD7.js");
              return { save: h };
            },
            __vite__mapDeps([0, 1, 2])
          ),
          o = await D.defaultDebugBundleFileName(),
          u = await a({
            title: t("maintenance.debugBundleSaveTitle"),
            defaultPath: o,
            filters: [{ name: "AiMaMi Debug Bundle", extensions: ["zip"] }]
          });
        return u ? D.exportDebugBundle(u) : null;
      },
      onSuccess: (a) => {
        a &&
          l("debugBundle", {
            type: "success",
            message: t("maintenance.debugBundleDone", { path: a.data.targetPath })
          });
      },
      onError: (a) => {
        l("debugBundle", { type: "error", message: String(a) });
      }
    }),
    T = R({
      mutationFn: (a) => Se({ userNote: a, category: "manual" }),
      onSuccess: (a) => {
        (N(""),
          l("debugUpload", {
            type: "success",
            message: t("maintenance.debugUploadDone", { id: a.data.reportId })
          }));
      },
      onError: (a) => {
        l("debugUpload", { type: "error", message: String(a) });
      }
    }),
    _ = r.useCallback(
      async (a, o) => {
        if (s[a]) return;
        (xe.flushSync(() => c((h) => ({ ...h, [a]: !0 }))),
          await new Promise((h) => requestAnimationFrame(() => requestAnimationFrame(h))));
        const u = Date.now();
        try {
          await o();
        } finally {
          const h = Date.now() - u;
          (h < Y && (await new Promise((y) => setTimeout(y, Y - h))),
            c((y) => ({ ...y, [a]: !1 })));
        }
      },
      [s]
    ),
    U = () => {
      d(!0);
    },
    E = () => {
      (d(!1), _("restart", () => F.mutateAsync()));
    },
    m = (a) => {
      _("imageCompat", () => v.mutateAsync(a));
    },
    f = () => {
      (C(!1), _("debugUpload", () => T.mutateAsync(S.trim())));
    },
    i = [
      {
        key: "diagnose",
        icon: Ke,
        iconColor: "text-blue-500",
        label: t("maintenance.diagnose"),
        description: t("maintenance.diagnoseDesc"),
        actionLabel: t("maintenance.diagnoseAction"),
        loadingLabel: t("maintenance.diagnosing"),
        onAction: () => A(!0)
      },
      {
        key: "debugBundle",
        icon: pe,
        iconColor: "text-cyan-500",
        label: t("maintenance.debugBundle"),
        description: t("maintenance.debugBundleDesc"),
        actionLabel: t("maintenance.debugBundleAction"),
        loadingLabel: t("maintenance.debugBundleRunning"),
        onAction: () => _("debugBundle", () => I.mutateAsync())
      },
      {
        key: "debugUpload",
        icon: Ue,
        iconColor: "text-emerald-500",
        label: t("maintenance.debugUpload"),
        description: t("maintenance.debugUploadDesc"),
        actionLabel: t("maintenance.debugUploadAction"),
        loadingLabel: t("maintenance.debugUploadRunning"),
        onAction: () => C(!0)
      },
      {
        key: "clean",
        icon: Fe,
        iconColor: "text-amber-500",
        label: t("maintenance.clean"),
        description: t("maintenance.cleanDesc"),
        actionLabel: t("maintenance.cleanAction"),
        loadingLabel: t("maintenance.cleaning"),
        onAction: () => _("clean", () => p.mutateAsync())
      },
      {
        key: "forceKill",
        icon: Ee,
        iconColor: "text-red-500",
        label: t("maintenance.forceKill"),
        description: t("maintenance.forceKillDesc"),
        actionLabel: t("maintenance.forceKillAction"),
        loadingLabel: t("maintenance.forceKilling"),
        onAction: () => _("forceKill", () => k.mutateAsync()),
        variant: "destructive"
      },
      {
        key: "imageCompat",
        icon: Te,
        iconColor: "text-purple-500",
        label: t("maintenance.imageCompat"),
        description: t("maintenance.imageCompatDesc"),
        actionLabel: w.data ? t("maintenance.imageCompatOn") : t("maintenance.imageCompatOff"),
        loadingLabel: t("maintenance.running"),
        onAction: () => m(!(w.data ?? !1)),
        isToggle: !0,
        toggleChecked: w.data ?? !1
      },
      {
        key: "claudeWebSearchCompat",
        icon: Me,
        iconColor: "text-sky-500",
        label: t("maintenance.claudeWebSearchCompat"),
        description: t("maintenance.claudeWebSearchCompatDesc"),
        actionLabel: t("maintenance.claudeWebSearchCompatOff"),
        loadingLabel: t("maintenance.running"),
        isToggle: !0,
        toggleChecked: !1,
        disabled: !0
      },
      {
        key: "restart",
        icon: Ie,
        iconColor: "text-red-500",
        label: t("maintenance.restartCodex"),
        description: t("maintenance.restartCodexDesc"),
        actionLabel: t("maintenance.restartCodexAction"),
        loadingLabel: t("maintenance.running"),
        onAction: U,
        variant: "destructive"
      }
    ];
  return e.jsxs("div", {
    className: "space-y-6",
    children: [
      e.jsx("p", {
        className: "text-sm text-muted-foreground",
        children: t("maintenance.description")
      }),
      e.jsx(Re, {
        className: "p-0",
        children: e.jsx("div", {
          className: "divide-y divide-border",
          children: i.map(
            ({
              key: a,
              icon: o,
              iconColor: u,
              label: h,
              description: y,
              actionLabel: K,
              loadingLabel: se,
              onAction: q,
              variant: ie,
              disabled: G,
              isToggle: re,
              toggleChecked: ce
            }) => {
              const H = n[a],
                O = !!s[a];
              return e.jsxs(
                "div",
                {
                  className: "px-5 py-4 transition-colors hover:bg-accent",
                  children: [
                    e.jsxs("div", {
                      className: "flex items-center justify-between gap-4",
                      children: [
                        e.jsxs("div", {
                          className: "flex items-center gap-3 min-w-0",
                          children: [
                            e.jsx(o, { className: $("h-[18px] w-[18px] shrink-0", u) }),
                            e.jsxs("div", {
                              className: "min-w-0",
                              children: [
                                e.jsx("span", {
                                  className: "text-[14px] font-semibold",
                                  children: h
                                }),
                                e.jsx("p", {
                                  className: "mt-0.5 text-xs text-muted-foreground leading-relaxed",
                                  children: y
                                })
                              ]
                            })
                          ]
                        }),
                        re
                          ? e.jsx(Le, {
                              checked: ce ?? !1,
                              onCheckedChange: q ? () => q() : void 0,
                              disabled: O || G
                            })
                          : e.jsxs(L, {
                              variant: "outline",
                              size: "sm",
                              onClick: q,
                              disabled: O || G,
                              className: $(
                                "shrink-0",
                                ie === "destructive"
                                  ? "text-muted-foreground hover:bg-destructive hover:text-white hover:border-destructive"
                                  : ""
                              ),
                              children: [
                                O && e.jsx(fe, { className: "h-3.5 w-3.5 animate-spin" }),
                                O ? se : K
                              ]
                            })
                      ]
                    }),
                    H &&
                      e.jsx(We, {
                        result: H,
                        onDismiss: () =>
                          x((le) => {
                            const V = { ...le };
                            return (delete V[a], V);
                          })
                      })
                  ]
                },
                a
              );
            }
          )
        })
      }),
      e.jsx(he, {
        open: j,
        onOpenChange: d,
        children: e.jsxs(be, {
          className: "max-w-sm",
          children: [
            e.jsxs(ye, {
              children: [
                e.jsx(je, { children: t("maintenance.restartConfirmTitle") }),
                e.jsx(ve, { children: t("maintenance.restartConfirmDesc") })
              ]
            }),
            e.jsxs(Ce, {
              children: [
                e.jsx(ke, { children: t("common.cancel") }),
                e.jsx(_e, {
                  onClick: E,
                  className: "bg-destructive text-white hover:bg-destructive/90",
                  children: t("maintenance.restartCodexAction")
                })
              ]
            })
          ]
        })
      }),
      e.jsx(Z, {
        open: B,
        onOpenChange: C,
        children: e.jsxs(J, {
          className: "max-w-md rounded-2xl",
          children: [
            e.jsxs(ee, {
              children: [
                e.jsx(te, { children: t("maintenance.debugUploadDialogTitle") }),
                e.jsx(ae, { children: t("maintenance.debugUploadDialogDesc") })
              ]
            }),
            e.jsx(Ne, {
              value: S,
              onChange: (a) => N(a.target.value.slice(0, 2e3)),
              placeholder: t("maintenance.debugUploadPlaceholder"),
              className: "min-h-[120px] rounded-[8px] text-sm"
            }),
            e.jsx("p", {
              className: "text-xs leading-relaxed text-muted-foreground",
              children: t("maintenance.debugUploadPrivacy")
            }),
            e.jsxs(we, {
              className: "gap-2 sm:gap-0",
              children: [
                e.jsx(L, {
                  type: "button",
                  variant: "outline",
                  onClick: () => C(!1),
                  children: t("common.cancel")
                }),
                e.jsx(L, {
                  type: "button",
                  onClick: f,
                  children: t("maintenance.debugUploadConfirm")
                })
              ]
            })
          ]
        })
      }),
      e.jsx(Pe, { open: b, onOpenChange: A })
    ]
  });
}
function We({ result: t, onDismiss: g }) {
  const [n, x] = r.useState(!1),
    s = r.useRef();
  r.useEffect(
    () => (
      (s.current = setTimeout(() => x(!0), 5e3)),
      () => {
        s.current && clearTimeout(s.current);
      }
    ),
    []
  );
  const c = () => {
    n && g();
  };
  return e.jsxs("div", {
    onTransitionEnd: c,
    className: $(
      "mt-3 flex items-start gap-2 rounded-[6px] border px-3 py-2 text-xs transition-opacity duration-300",
      n ? "opacity-0" : "opacity-100",
      t.type === "success"
        ? "border-emerald-500/20 bg-emerald-500/5 text-emerald-700 dark:text-emerald-400"
        : "border-destructive/20 bg-destructive/5 text-destructive"
    ),
    children: [
      t.type === "success"
        ? e.jsx(Q, { className: "mt-0.5 h-3.5 w-3.5 shrink-0" })
        : e.jsx(Ae, { className: "mt-0.5 h-3.5 w-3.5 shrink-0" }),
      e.jsx("span", { className: "min-w-0 break-all", children: t.message })
    ]
  });
}
export { et as MaintenancePage };
