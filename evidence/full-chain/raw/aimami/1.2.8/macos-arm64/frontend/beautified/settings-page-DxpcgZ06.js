const __vite__mapDeps = (
  i,
  m = __vite__mapDeps,
  d = m.f ||
    (m.f = ["assets/app-DFSjNrJ2.js", "assets/index-DJKzTPVu.js", "assets/index-weCPKK0S.css"])
) => i.map((i) => d[i]);
import {
  b as pe,
  x as fe,
  r as o,
  aa as be,
  y as D,
  M as je,
  _ as ve,
  j as e,
  bq as ye,
  br as we,
  bs as k,
  m as f,
  bt as E,
  ar as Ce,
  B as p,
  a7 as Se,
  G as Ne,
  D as De,
  n as ke,
  o as Ee,
  p as Pe,
  q as Me,
  J as Q,
  v as Te,
  L as Ae,
  aq as _e,
  ad as Be,
  ac as l,
  A as P,
  E as z,
  as as Fe,
  H as K
} from "./index-DJKzTPVu.js";
import { u as Ie, U as Re, i as J, s as qe } from "./usage-refresh-scope-setting-DCf9JnE9.js";
import { f as X } from "./invoke-error-DHN0ClN_.js";
import { S as M } from "./switch-BfcnFe-C.js";
import { B as Le } from "./bento-card-BxuI_sAH.js";
import { B as Y } from "./badge-DyncK-UY.js";
import { M as Oe } from "./monitor-CgHrGFkX.js";
import { G as Z } from "./globe-BPJQF1r6.js";
function Ve(n, i) {
  return n(i === "manual" ? "settings.apiProxyModeManual" : "settings.apiProxyModeDirect");
}
function Ye({
  snapshotEnvelope: n,
  theme: i,
  onThemeChange: u,
  accent: b,
  setAccent: j,
  heatmap: $,
  setHeatmap: U,
  language: ee,
  setLanguage: te,
  refreshInterval: se,
  setRefreshInterval: ae,
  refreshAllAccounts: ne,
  setRefreshAllAccounts: ie,
  refreshAllAccountsDisabled: re,
  onCheckUpdate: oe,
  onOpenUpdate: v,
  onRefreshUsageStatus: y
}) {
  var G, H;
  const { t: s } = pe(),
    m = fe(),
    c = Ie(),
    a = n == null ? void 0 : n.data.status,
    [le, g] = o.useState(!1),
    [w, _] = o.useState(15),
    [C, B] = o.useState(10),
    [ce, de] = o.useState(!1),
    [ue, F] = o.useState(!1),
    I = be({ minVisibleMs: 600 }),
    R = (t) => {
      (de(t),
        _((a == null ? void 0 : a.autoSwitch.threshold5hPercent) ?? 15),
        B((a == null ? void 0 : a.autoSwitch.thresholdWeeklyPercent) ?? 10),
        g(!0));
    },
    he = () => {
      F(!0);
    },
    q = D({
      mutationFn: () => P.setAutoSwitch(!1),
      onMutate: async () => {
        (K(), await z(m));
      },
      onError: (t) => {
        l({
          title: s("common.error"),
          description: X(t, s("common.toastErrorGenericDesc")),
          variant: "destructive"
        });
      },
      onSuccess: (t) => {
        l({
          title: s("settings.autoSwitchDisabled"),
          description:
            t.warnings.length > 0
              ? t.warnings.map((d) => d.message).join(`
`)
              : s("settings.autoSwitchDisabledDesc"),
          variant: t.warnings.length > 0 ? "warning" : "success"
        });
      }
    }),
    x = D({
      mutationFn: qe,
      onMutate: async () => {
        (K(), await z(m));
      },
      onSuccess: (t, d) => {
        (g(!1),
          Fe(m, (h) => ({
            ...h,
            data: { ...h.data, status: { ...h.data.status, autoSwitch: t.data.autoSwitch } }
          })));
        const xe = t.data.autoSwitch.enabled;
        l({
          title: d.enable ? s("settings.autoSwitchEnabled") : s("settings.thresholdSavedTitle"),
          description:
            t.warnings.length > 0
              ? t.warnings.map((h) => h.message).join(`
`)
              : s(xe ? "settings.autoSwitchEnabledDesc" : "settings.thresholdSavedDesc"),
          variant: t.warnings.length > 0 ? "warning" : "success"
        });
      },
      onError: (t) => {
        l({
          title: s("common.error"),
          description: X(t, s("common.toastErrorGenericDesc")),
          variant: "destructive"
        });
      }
    }),
    L = je({ queryKey: ["autostart-state"], queryFn: () => P.getAutostartState() }),
    O = D({
      mutationFn: (t) => P.setAutostartEnabled(t),
      onSuccess: (t, d) => {
        (m.invalidateQueries({ queryKey: ["autostart-state"] }),
          l({ title: s(d ? "settings.autostartEnabled" : "settings.autostartDisabled") }));
      },
      onError: (t) => {
        l({
          title: s("settings.autostartFailed"),
          description: t instanceof Error ? t.message : String(t),
          variant: "destructive"
        });
      }
    }),
    S = o.useRef(!0);
  o.useEffect(
    () => (
      (S.current = !0),
      () => {
        S.current = !1;
      }
    ),
    []
  );
  const N = I.busy,
    me = async () => {
      await I.run(async () => {
        try {
          const t = await oe();
          t === "available"
            ? S.current && (v == null || v())
            : t === "up-to-date"
              ? l({
                  title: s("settings.upToDate"),
                  description: s("settings.upToDateDesc"),
                  variant: "default"
                })
              : t === "error" &&
                l({
                  title: s("settings.updateCheckFailed"),
                  description: s("settings.updateCheckFailedDesc"),
                  variant: "destructive"
                });
        } catch {
          l({
            title: s("settings.updateCheckFailed"),
            description: s("settings.updateCheckFailedDesc"),
            variant: "destructive"
          });
        }
      });
    },
    [ge, V] = o.useState("...");
  o.useEffect(() => {
    ve(() => import("./app-DFSjNrJ2.js"), __vite__mapDeps([0, 1, 2]))
      .then((t) => t.getVersion())
      .then(V)
      .catch(() => V("unknown"));
  }, []);
  const W = (a == null ? void 0 : a.api.proxy) ?? { mode: "direct", url: null };
  return e.jsxs("div", {
    className: "space-y-8",
    children: [
      e.jsxs(T, {
        title: s("settings.appearance"),
        children: [
          e.jsx(r, {
            label: s("settings.theme"),
            children: e.jsx(A, {
              items: [
                { value: "light", icon: ye, label: s("settings.light") },
                { value: "dark", icon: we, label: s("settings.dark") },
                { value: "system", icon: Oe, label: s("settings.system") }
              ],
              value: i,
              onChange: (t) => u(t)
            })
          }),
          e.jsx(r, {
            label: s("settings.language"),
            children: e.jsx(A, {
              items: [
                { value: "zh", icon: Z, label: "中文" },
                { value: "en", icon: Z, label: "English" }
              ],
              value: ee,
              onChange: te
            })
          }),
          e.jsx(r, {
            label: s("settings.accentColor"),
            description: s("settings.accentColorDesc"),
            children: e.jsx("div", {
              className: "flex gap-2",
              children: Object.keys(k).map((t) =>
                e.jsx(
                  "button",
                  {
                    onClick: () => j(t),
                    title: k[t].label,
                    className: f(
                      "h-6 w-6 rounded-full ring-2 ring-offset-2 ring-offset-card transition-transform hover:scale-110",
                      b === t ? "ring-foreground" : "ring-transparent"
                    ),
                    style: { backgroundColor: k[t].hex }
                  },
                  t
                )
              )
            })
          }),
          e.jsx(r, {
            label: s("settings.heatmapColor"),
            description: s("settings.heatmapColorDesc"),
            children: e.jsx("div", {
              className: "flex gap-2",
              children: Object.keys(E).map((t) =>
                e.jsx(
                  "button",
                  {
                    onClick: () => U(t),
                    title: E[t].label,
                    className: f(
                      "h-6 w-6 rounded-full ring-2 ring-offset-2 ring-offset-card transition-transform hover:scale-110",
                      $ === t ? "ring-foreground" : "ring-transparent"
                    ),
                    style: { backgroundColor: E[t].hex }
                  },
                  t
                )
              )
            })
          }),
          c.supported &&
            e.jsx(r, {
              label: s("settings.hotspot"),
              description: c.hasNotch
                ? s("settings.hotspotDesc")
                : s("settings.hotspotNotSupported"),
              children: e.jsx(M, {
                checked: c.hasNotch && c.source != null,
                onCheckedChange: (t) => c.setEnabled(c.source ?? "codex", t),
                disabled: c.disabled
              })
            }),
          e.jsx(r, {
            label: s("settings.autostart"),
            description: s("settings.autostartDesc"),
            children: e.jsx(M, {
              checked:
                ((H = (G = L.data) == null ? void 0 : G.data) == null ? void 0 : H.enabled) ?? !1,
              onCheckedChange: (t) => O.mutate(t),
              disabled: L.isLoading || O.isPending
            })
          })
        ]
      }),
      e.jsxs(T, {
        title: s("settings.modeSwitch"),
        children: [
          e.jsxs("div", {
            className: "flex items-center justify-between px-5 py-4",
            children: [
              e.jsxs("div", {
                children: [
                  e.jsxs("div", {
                    className: "flex items-center gap-2",
                    children: [
                      e.jsx("span", {
                        className: "text-[13px] font-medium",
                        children: s("settings.autoSwitch")
                      }),
                      (a == null ? void 0 : a.autoSwitch.enabled) &&
                        e.jsxs(Y, {
                          variant: "secondary",
                          className: "cursor-pointer text-[11px] font-normal hover:bg-secondary/60",
                          onClick: () => R(!1),
                          children: [
                            "5h ≤",
                            a.autoSwitch.threshold5hPercent ?? 15,
                            "% · 1w ≤",
                            a.autoSwitch.thresholdWeeklyPercent ?? 10,
                            "%"
                          ]
                        })
                    ]
                  }),
                  e.jsx("p", {
                    className: "mt-0.5 text-xs text-muted-foreground",
                    children: s("settings.autoSwitchDesc")
                  })
                ]
              }),
              e.jsx(M, {
                checked: (a == null ? void 0 : a.autoSwitch.enabled) ?? !1,
                onCheckedChange: (t) => {
                  t ? R(!0) : q.mutate();
                },
                disabled: q.isPending || x.isPending
              })
            ]
          }),
          e.jsx(r, {
            label: s("settings.refreshInterval"),
            description: s("settings.refreshIntervalDesc"),
            children: e.jsx(A, {
              items: Ce.map(({ value: t, labelKey: d }) => ({ value: t, label: s(d) })),
              value: se,
              onChange: (t) => ae(t),
              compact: !0
            })
          }),
          e.jsx(Re, { checked: ne, onCheckedChange: ie, disabled: re, className: "px-5 py-4" }),
          e.jsx(r, {
            label: e.jsxs("div", {
              className: "flex items-center gap-2",
              children: [
                e.jsx("span", { children: s("settings.apiProxy") }),
                e.jsx(Y, {
                  variant: "secondary",
                  className: "text-[11px] font-normal",
                  children: Ve(s, W.mode)
                })
              ]
            }),
            description: s("settings.apiProxyDesc"),
            children: e.jsx(p, {
              variant: "outline",
              size: "sm",
              onClick: he,
              children: s("common.edit")
            })
          })
        ]
      }),
      e.jsxs(T, {
        title: s("settings.about"),
        children: [
          e.jsx(r, {
            label: s("settings.version"),
            children: e.jsx("span", { className: " text-sm text-muted-foreground", children: ge })
          }),
          e.jsx(r, {
            label: s("settings.checkUpdate"),
            children: e.jsx(p, {
              variant: "outline",
              size: "sm",
              onClick: me,
              disabled: N,
              "aria-busy": N,
              children: e.jsx(Se, {
                busy: N,
                idleIcon: e.jsx(Ne, { className: "h-3.5 w-3.5 shrink-0" }),
                idleLabel: s("settings.checkUpdate"),
                busyLabel: s("settings.checkUpdateBusy")
              })
            })
          })
        ]
      }),
      e.jsx(De, {
        open: le,
        onOpenChange: g,
        children: e.jsxs(ke, {
          className: "max-w-sm",
          children: [
            e.jsxs(Ee, {
              children: [
                e.jsx(Pe, { children: s("settings.thresholdDialogTitle") }),
                e.jsx(Me, { children: s("settings.thresholdDialogDesc") })
              ]
            }),
            e.jsxs("div", {
              className: "space-y-4 py-2",
              children: [
                e.jsxs("div", {
                  className: "flex items-center justify-between",
                  children: [
                    e.jsx("span", { className: "text-sm", children: s("settings.threshold5h") }),
                    e.jsxs("div", {
                      className: "flex items-center gap-2",
                      children: [
                        e.jsx(Q, {
                          type: "number",
                          min: 1,
                          max: 100,
                          value: w,
                          onChange: (t) => _(Number(t.target.value)),
                          className: "h-8 w-20 rounded-[8px] text-right text-xs"
                        }),
                        e.jsx("span", { className: "text-sm text-muted-foreground", children: "%" })
                      ]
                    })
                  ]
                }),
                e.jsxs("div", {
                  className: "flex items-center justify-between",
                  children: [
                    e.jsx("span", {
                      className: "text-sm",
                      children: s("settings.thresholdWeekly")
                    }),
                    e.jsxs("div", {
                      className: "flex items-center gap-2",
                      children: [
                        e.jsx(Q, {
                          type: "number",
                          min: 1,
                          max: 100,
                          value: C,
                          onChange: (t) => B(Number(t.target.value)),
                          className: "h-8 w-20 rounded-[8px] text-right text-xs"
                        }),
                        e.jsx("span", { className: "text-sm text-muted-foreground", children: "%" })
                      ]
                    })
                  ]
                })
              ]
            }),
            e.jsxs(Te, {
              children: [
                e.jsx(p, {
                  variant: "outline",
                  onClick: () => g(!1),
                  children: s("common.cancel")
                }),
                e.jsxs(p, {
                  onClick: () => x.mutate({ enable: ce, t5h: w, tWeekly: C }),
                  disabled: x.isPending || !J(w) || !J(C),
                  children: [
                    x.isPending && e.jsx(Ae, { className: "h-4 w-4 animate-spin" }),
                    s("common.save")
                  ]
                })
              ]
            })
          ]
        })
      }),
      e.jsx(_e, {
        open: ue,
        onOpenChange: F,
        currentProxy: W,
        onSaved: () => (y == null ? void 0 : y())
      })
    ]
  });
}
function T({ title: n, children: i }) {
  return e.jsxs("div", {
    className: "space-y-2",
    children: [
      e.jsx("h2", {
        className: "px-1 text-[11px] font-bold uppercase tracking-widest text-muted-foreground",
        children: n
      }),
      e.jsx(Le, { className: "p-0 [&>div]:divide-y [&>div]:divide-border", children: i })
    ]
  });
}
function r({ label: n, description: i, children: u }) {
  return e.jsxs("div", {
    className: "flex items-center justify-between px-5 py-4",
    children: [
      e.jsxs("div", {
        children: [
          e.jsx("span", { className: "text-[13px] font-medium", children: n }),
          i && e.jsx("div", { className: "mt-0.5 text-xs text-muted-foreground", children: i })
        ]
      }),
      u
    ]
  });
}
function A({ items: n, value: i, onChange: u, compact: b = !1 }) {
  return e.jsx("div", {
    className: f("rounded-full bg-muted p-0.5 dark:bg-white/[0.06]"),
    children: e.jsx(Be, {
      items: n,
      value: i,
      onValueChange: (j) => u(j),
      className: "gap-0.5",
      indicatorClassName: "rounded-full bg-white shadow-sm dark:bg-white/[0.10]",
      itemClassName: f(
        "rounded-full whitespace-nowrap text-xs font-medium [&_svg]:h-3.5 [&_svg]:w-3.5",
        b ? "px-2.5 py-1.5" : "gap-1.5 px-3 py-1.5"
      ),
      activeItemClassName: "text-foreground",
      inactiveItemClassName: "text-muted-foreground hover:text-foreground"
    })
  });
}
export { Ye as SettingsPage };
