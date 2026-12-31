const __vite__mapDeps = (
  i,
  m = __vite__mapDeps,
  d = m.f || (m.f = ["assets/index-DJKzTPVu.js", "assets/index-weCPKK0S.css"])
) => i.map((i) => d[i]);
import {
  c as pt,
  a8 as Rt,
  _ as cs,
  a9 as Et,
  x as ds,
  r as h,
  y as us,
  M as _t,
  bP as qe,
  b4 as xs,
  j as e,
  P as Ze,
  b6 as ps,
  g as it,
  e as ms,
  f as hs,
  m as w,
  F as He,
  B as Z,
  a7 as ye,
  b as fe,
  W as Ke,
  aF as gs,
  S as Qe,
  w as mt,
  R as Je,
  I as dt,
  a4 as fs,
  bQ as vs,
  bR as bs,
  bS as ys,
  bT as js,
  D as Se,
  ae as Dt,
  n as Le,
  o as Ne,
  p as we,
  J as ks,
  v as Xe,
  K as Ns,
  q as Ie,
  ad as ws,
  L as Cs,
  bU as As,
  aa as Ts,
  aj as Ms,
  ak as Ss,
  aL as Ls,
  ac as ke
} from "./index-DJKzTPVu.js";
import { P as Is, b as lt, d as ot, e as $e, S as Rs, a as Es } from "./select-PO3zhnt6.js";
import {
  A as _s,
  U as zt,
  C as Ds,
  a as Pt,
  W as zs,
  b as Ps,
  o as Bs,
  c as Fs,
  g as Os,
  d as $s,
  e as Gs,
  f as Us,
  h as kt,
  i as Nt,
  j as wt,
  k as Ws,
  S as qs,
  l as Vs,
  m as Ys,
  H as Hs
} from "./accounts-workspace-Bt7RzKS4.js";
import { L as ht, C as Ks, u as Qs } from "./use-display-clock-C0xzBZVr.js";
import { R as Xs, I as Zs, c as Bt } from "./index-BlH7MKmj.js";
import { u as Js, S as Ft } from "./index-CE4mWEzz.js";
import { f as ea } from "./invoke-error-DHN0ClN_.js";
import { C as ut } from "./copy-RxEW33np.js";
import { T as ta } from "./trash-2-BQcRFQzg.js";
import { u as sa } from "./use-reduced-motion-CglIykuF.js";
import { P as Ot } from "./pencil-DedFb1jH.js";
import { M as gt } from "./monitor-CgHrGFkX.js";
import { S as aa } from "./switch-BfcnFe-C.js";
import { G as Ct } from "./globe-BPJQF1r6.js";
import { U as ra } from "./usage-refresh-scope-setting-DCf9JnE9.js";
import "./segmented-options-CePt3hXW.js";
import "./badge-DyncK-UY.js";
import "./upload-C6D3w7kl.js";
import "./refresh-cw-wrY1spPJ.js";
import "./plus-0D3CHM_d.js";
import "./search-bNCt9_Vo.js";
import "./chart-tooltip-BnCRegcV.js";
import "./chevron-right-Q2QL2FP6.js";
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const $t = pt("Clock3", [
  ["circle", { cx: "12", cy: "12", r: "10", key: "1mglay" }],
  ["polyline", { points: "12 6 12 12 16.5 12", key: "1aq6pp" }]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const At = pt("Cpu", [
  ["rect", { width: "16", height: "16", x: "4", y: "4", rx: "2", key: "14l7u7" }],
  ["rect", { width: "6", height: "6", x: "9", y: "9", rx: "1", key: "5aljv4" }],
  ["path", { d: "M15 2v2", key: "13l42r" }],
  ["path", { d: "M15 20v2", key: "15mkzm" }],
  ["path", { d: "M2 15h2", key: "1gxd5l" }],
  ["path", { d: "M2 9h2", key: "1bbxkp" }],
  ["path", { d: "M20 15h2", key: "19e6y8" }],
  ["path", { d: "M20 9h2", key: "19tzq7" }],
  ["path", { d: "M9 2v2", key: "165o2o" }],
  ["path", { d: "M9 20v2", key: "i2bqo8" }]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const na = pt("PanelRightOpen", [
  ["rect", { width: "18", height: "18", x: "3", y: "3", rx: "2", key: "afitv7" }],
  ["path", { d: "M15 3v18", key: "14nvp0" }],
  ["path", { d: "m10 15-3-3 3-3", key: "1pgupc" }]
]);
async function Ge(s, a) {
  if (!Rt()) throw new Error("ANTIGRAVITY_DESKTOP_ONLY");
  const t = await Et(s, a);
  if (!t.success || t.data == null) throw new Error(t.message || "ANTIGRAVITY_RESPONSE_FORMAT");
  return t.data;
}
const Re = {
    desktopMode: () => Ge("get_antigravity_applied_enhancements"),
    load: () => Ge("load_antigravity_accounts"),
    mutate: async (s) => {
      if (s.kind !== "oauth") return Ge("mutate_antigravity_accounts", { action: s });
      if (!Rt()) throw new Error("ANTIGRAVITY_DESKTOP_ONLY");
      const { Channel: a } = await cs(
          async () => {
            const { Channel: o } = await import("./index-DJKzTPVu.js").then((i) => i.bY);
            return { Channel: o };
          },
          __vite__mapDeps([0, 1])
        ),
        t = new a();
      t.onmessage = s.onEvent;
      try {
        return await Ge("begin_antigravity_oauth_login", { onEvent: t });
      } finally {
        t.onmessage = () => {};
      }
    },
    cancelOAuth: (s) => Et("cancel_antigravity_oauth_login", { id: s })
  },
  Gt = { manual: 0, seconds30: 3e4, minute1: 6e4, minutes3: 18e4, minutes5: 3e5 };
function se(s, a) {
  var d;
  const t = s instanceof Error ? s.message : String(s),
    o = (d = t.match(/ANTIGRAVITY_([A-Z0-9_]+)/)) == null ? void 0 : d[1];
  if (!o) return a("antigravity.errors.UNKNOWN");
  const i = `antigravity.errors.${o}`,
    r = a(i),
    l =
      r !== i
        ? r
        : o.startsWith("HTTP_")
          ? a("antigravity.errors.HTTP", { status: o.slice(5) })
          : `${a("antigravity.errors.UNKNOWN")} (${o})`;
  return t.includes(":ANTIGRAVITY_ROLLED_BACK") ? `${l} ${a("antigravity.errors.ROLLED_BACK")}` : l;
}
function Tt(s, a = "remaining") {
  if (s == null || !Number.isFinite(s) || s < 0 || s > 1) return "--";
  const t = Math.round(s * 1e3);
  return `${(a === "used" ? 1e3 - t : t) / 10}%`;
}
function ia(s, a, t) {
  if (s == null) return t("antigravity.noResetTime");
  if (a == null) return "--";
  const o = s - a;
  if (o <= 0) return t("antigravity.waitingRefresh");
  if (o < 60) return t("antigravity.underMinute");
  const i = Math.round(o / 60),
    r = Math.floor(i / 60);
  return r >= 24
    ? t("antigravity.daysHours", { days: Math.floor(r / 24), hours: r % 24 })
    : r
      ? t("antigravity.hoursMinutes", { hours: r, minutes: i % 60 })
      : t("antigravity.minutes", { minutes: i });
}
const la = ["all", "current", "attention", "reauth", "ready", "unknown"],
  oa = new Map([
    ["g1-ultra-lite-tier", "Google AI Ultra 5x"],
    ["g1-ultra-tier", "Google AI Ultra 20x"],
    ["g1-pro-tier", "Google AI Pro"],
    ["free-tier", "Free"]
  ]);
function et(s) {
  var a, t;
  return (
    oa.get(((a = s.planDetails) == null ? void 0 : a.tierId) ?? "") ??
    (((t = s.plan) == null ? void 0 : t.trim()) || null)
  );
}
function ca(s) {
  var a;
  return s === "Storage"
    ? s
    : (((a = /^(?:Google AI |AI )?(Plus|Pro|Ultra(?: 5x| 20x)?)$/i.exec(s ?? "")) == null
        ? void 0
        : a[1]) ?? null);
}
function Ut(s) {
  var t;
  const a = (t = s.data.planDetails) == null ? void 0 : t.eligibilityCode;
  return a === "UNSUPPORTED_LOCATION"
    ? { code: a, key: "restrictedLocation", reason: "ANTIGRAVITY_UNSUPPORTED_LOCATION" }
    : a === "RESTRICTED_AGE"
      ? { code: a, key: "restrictedAge", reason: "ANTIGRAVITY_RESTRICTED_AGE" }
      : null;
}
function Ee(s) {
  var i;
  const { authError: a, data: t } = s;
  if (a === "ANTIGRAVITY_REAUTH_REQUIRED") return { key: "reauth", reason: a };
  if (a) return { key: "authFailed", reason: a };
  const o = !t.planError && Ut(s);
  return o
    ? { key: o.key, reason: o.reason }
    : t.quotaError
      ? { key: "quotaFailed", reason: t.quotaError }
      : t.planError
        ? { key: "planFailed", reason: t.planError }
        : (i = t.groups) != null && i.some((r) => r.windows.length > 0)
          ? { key: "ready", reason: null }
          : { key: "unknown", reason: null };
}
function da(s) {
  return s.data.quotaUpdatedAt != null && !!(s.authError || s.data.quotaError);
}
function ua(s) {
  return s.data.planUpdatedAt != null && !!(s.authError || s.data.planError);
}
function ft(s, a, t) {
  return {
    name: a ? t("antigravity.identityHidden") : s.alias || s.profile.name || s.profile.email,
    email: a ? "****@****" : s.profile.email
  };
}
function xa(s, a) {
  if (!s) return [];
  const t = a.privacy ? "" : a.search.trim().toLocaleLowerCase();
  return s.accounts
    .filter((o) => {
      const i = Ee(o);
      return (
        (a.status === "all" ||
          (a.status === "current" && o.profile.id === s.activeId) ||
          (a.status === "attention" && i.reason !== null) ||
          a.status === i.key) &&
        (a.plan == null || et(o.data) === a.plan) &&
        (!t ||
          [o.alias, o.profile.email, o.profile.name].some((l) =>
            l == null ? void 0 : l.toLocaleLowerCase().includes(t)
          ))
      );
    })
    .sort((o, i) => {
      const r = +(i.profile.id === s.activeId) - +(o.profile.id === s.activeId);
      if (r) return r;
      {
        const l = (i.lastUsedAt ?? -1) - (o.lastUsedAt ?? -1);
        if (l) return l;
      }
      return i.createdAt - o.createdAt;
    });
}
const ct = ["antigravity", "accounts"];
function pa(s, a = !1, t) {
  var C, I, j, B, $;
  const o = ds(),
    i = h.useRef(!1),
    [r, l] = h.useState(null),
    d = us({
      mutationFn: Re.mutate,
      retry: !1,
      networkMode: "always",
      onMutate: () => o.cancelQueries({ queryKey: ct }),
      onSettled: () => o.invalidateQueries({ queryKey: ct })
    }),
    b = _t({
      queryKey: ct,
      enabled: s && !d.isPending,
      retry: !1,
      networkMode: "always",
      staleTime: 1e4,
      queryFn: async ({ signal: m }) => {
        m.throwIfAborted();
        const f = await Re.load();
        return (m.throwIfAborted(), f);
      }
    }),
    { mutateAsync: y } = d,
    u = h.useCallback(
      async (m) => {
        if (i.current) throw new Error("ANTIGRAVITY_BUSY");
        i.current = !0;
        try {
          const f = await y(m);
          return (
            (m.kind === "import" || m.kind === "syncCurrent") &&
              f.importedAccountId &&
              l({ id: f.importedAccountId, manual: m.kind === "import" }),
            f
          );
        } finally {
          i.current = !1;
        }
      },
      [y]
    );
  h.useEffect(() => {
    var f, _;
    if (
      !r ||
      !s ||
      a ||
      d.isPending ||
      i.current ||
      ((f = b.data) != null && f.recoveryPending) ||
      !((_ = b.data) != null && _.accounts.some((z) => z.profile.id === r.id))
    )
      return;
    l(null);
    const m = (z) => {
      r.manual ? t == null || t(z) : qe("antigravity.importRefresh", z);
    };
    u({ kind: "refresh", id: r.id }).then((z) => {
      const F = z.refreshError || z.warnings[0];
      F && m(F);
    }, m);
  }, [u, s, r, d.isPending, t, a, b.data]);
  const p = ((C = b.data) == null ? void 0 : C.autoImportKey) ?? null,
    k = h.useRef(null),
    v = !!(p && s && !a && (I = b.data) != null && I.client.supported && !b.data.recoveryPending);
  !p && k.current !== null && (k.current = null);
  const x =
    (d.isPending && ((j = d.variables) == null ? void 0 : j.kind) === "syncCurrent") ||
    (!d.isPending && v && k.current !== p);
  h.useEffect(() => {
    if (!p) {
      k.current = null;
      return;
    }
    !v ||
      d.isPending ||
      i.current ||
      k.current === p ||
      ((k.current = p),
      u({ kind: "syncCurrent" }).catch((m) => {
        qe("antigravity.syncCurrent", m);
      }));
  }, [u, p, v, d.isPending]);
  const g = Gt[((B = b.data) == null ? void 0 : B.refreshInterval) ?? "manual"],
    E =
      s &&
      (($ = b.data) == null ? void 0 : $.client.supported) &&
      !b.data.recoveryPending &&
      !!b.data.accounts.length;
  return (
    h.useEffect(() => {
      if (!E || !g || d.isPending) return;
      const m = window.setTimeout(() => {
        u({ kind: "autoRefresh" }).catch((f) => {
          qe("antigravity.autoRefresh", f);
        });
      }, g);
      return () => window.clearTimeout(m);
    }, [u, E, g, d.isPending, b.dataUpdatedAt]),
    { query: b, act: u, busy: d.isPending, pending: d.variables, error: d.error, autoImporting: x }
  );
}
var tt = "Tabs",
  [ma] = hs(tt, [Bt]),
  Wt = Bt(),
  [ha, vt] = ma(tt),
  qt = h.forwardRef((s, a) => {
    const {
        __scopeTabs: t,
        value: o,
        onValueChange: i,
        defaultValue: r,
        orientation: l = "horizontal",
        dir: d,
        activationMode: b = "automatic",
        ...y
      } = s,
      u = Js(d),
      [p, k] = xs({ prop: o, onChange: i, defaultProp: r ?? "", caller: tt });
    return e.jsx(ha, {
      scope: t,
      baseId: ps(),
      value: p,
      onValueChange: k,
      orientation: l,
      dir: u,
      activationMode: b,
      children: e.jsx(Ze.div, { dir: u, "data-orientation": l, ...y, ref: a })
    });
  });
qt.displayName = tt;
var Vt = "TabsList",
  Yt = h.forwardRef((s, a) => {
    const { __scopeTabs: t, loop: o = !0, ...i } = s,
      r = vt(Vt, t),
      l = Wt(t);
    return e.jsx(Xs, {
      asChild: !0,
      ...l,
      orientation: r.orientation,
      dir: r.dir,
      loop: o,
      children: e.jsx(Ze.div, { role: "tablist", "aria-orientation": r.orientation, ...i, ref: a })
    });
  });
Yt.displayName = Vt;
var Ht = "TabsTrigger",
  Kt = h.forwardRef((s, a) => {
    const { __scopeTabs: t, value: o, disabled: i = !1, ...r } = s,
      l = vt(Ht, t),
      d = Wt(t),
      b = Zt(l.baseId, o),
      y = Jt(l.baseId, o),
      u = o === l.value;
    return e.jsx(Zs, {
      asChild: !0,
      ...d,
      focusable: !i,
      active: u,
      children: e.jsx(Ze.button, {
        type: "button",
        role: "tab",
        "aria-selected": u,
        "aria-controls": y,
        "data-state": u ? "active" : "inactive",
        "data-disabled": i ? "" : void 0,
        disabled: i,
        id: b,
        ...r,
        ref: a,
        onMouseDown: it(s.onMouseDown, (p) => {
          !i && p.button === 0 && p.ctrlKey === !1 ? l.onValueChange(o) : p.preventDefault();
        }),
        onKeyDown: it(s.onKeyDown, (p) => {
          [" ", "Enter"].includes(p.key) && l.onValueChange(o);
        }),
        onFocus: it(s.onFocus, () => {
          const p = l.activationMode !== "manual";
          !u && !i && p && l.onValueChange(o);
        })
      })
    });
  });
Kt.displayName = Ht;
var Qt = "TabsContent",
  Xt = h.forwardRef((s, a) => {
    const { __scopeTabs: t, value: o, forceMount: i, children: r, ...l } = s,
      d = vt(Qt, t),
      b = Zt(d.baseId, o),
      y = Jt(d.baseId, o),
      u = o === d.value,
      p = h.useRef(u);
    return (
      h.useEffect(() => {
        const k = requestAnimationFrame(() => (p.current = !1));
        return () => cancelAnimationFrame(k);
      }, []),
      e.jsx(ms, {
        present: i || u,
        children: ({ present: k }) =>
          e.jsx(Ze.div, {
            "data-state": u ? "active" : "inactive",
            "data-orientation": d.orientation,
            role: "tabpanel",
            "aria-labelledby": b,
            hidden: !k,
            id: y,
            tabIndex: 0,
            ...l,
            ref: a,
            style: { ...s.style, animationDuration: p.current ? "0s" : void 0 },
            children: k && r
          })
      })
    );
  });
Xt.displayName = Qt;
function Zt(s, a) {
  return `${s}-trigger-${a}`;
}
function Jt(s, a) {
  return `${s}-content-${a}`;
}
var ga = qt,
  es = Yt,
  ts = Kt,
  ss = Xt;
const fa = ga,
  as = h.forwardRef(({ className: s, ...a }, t) =>
    e.jsx(es, {
      ref: t,
      className: w(
        "inline-flex h-9 items-center justify-center rounded-lg bg-muted p-1 text-muted-foreground",
        s
      ),
      ...a
    })
  );
as.displayName = es.displayName;
const Ve = h.forwardRef(({ className: s, ...a }, t) =>
  e.jsx(ts, {
    ref: t,
    className: w(
      "inline-flex items-center justify-center whitespace-nowrap rounded-md px-3 py-1 text-sm font-medium ring-offset-background transition-all focus-visible:outline-none focus-visible:ring-2 focus-visible:ring-ring focus-visible:ring-offset-2 disabled:pointer-events-none disabled:opacity-50 data-[state=active]:bg-background data-[state=active]:text-foreground data-[state=active]:shadow",
      s
    ),
    ...a
  })
);
Ve.displayName = ts.displayName;
const Ye = h.forwardRef(({ className: s, ...a }, t) =>
  e.jsx(ss, {
    ref: t,
    className: w(
      "mt-2 ring-offset-background focus-visible:outline-none focus-visible:ring-2 focus-visible:ring-ring focus-visible:ring-offset-2",
      s
    ),
    ...a
  })
);
Ye.displayName = ss.displayName;
const rs = "claude and gpt models";
function ue({
  label: s,
  children: a,
  disabled: t,
  pressed: o,
  busy: i,
  tray: r,
  dock: l,
  compact: d,
  danger: b,
  onClick: y
}) {
  return e.jsx(He.Trigger, {
    content: s,
    children: e.jsx(Z, {
      type: "button",
      variant: r || d || l ? "ghost" : "outline",
      size: "icon-sm",
      className: w(
        l &&
          "h-[31px] w-[31px] shrink-0 rounded-full border-0 bg-transparent p-0 text-muted-foreground shadow-none hover:bg-muted/80 hover:text-foreground [&_svg]:size-[15.5px]",
        l && o && "bg-primary/12 text-primary hover:bg-primary/18 hover:text-primary",
        r &&
          "rounded-full text-muted-foreground hover:bg-card hover:text-foreground hover:shadow-sm",
        r === "compact" && "size-[26px] [&_svg]:size-[13px]",
        r === "comfortable" && "size-7",
        d && "size-6 rounded-[6px] text-muted-foreground [&_svg]:size-[13px]",
        b && "hover:bg-destructive hover:text-destructive-foreground"
      ),
      "aria-label": s,
      "aria-pressed": o,
      "aria-busy": i || void 0,
      disabled: t,
      onClick: (u) => y(u.currentTarget),
      children: e.jsx(ye, { busy: !!i, idleIcon: a })
    })
  });
}
function ns({ account: s, current: a = !1, layout: t = "detail" }) {
  const { t: o } = fe(),
    i = Ee(s),
    r = et(s.data),
    l = ca(r),
    d =
      i.key === "reauth" || i.key === "restrictedLocation" || i.key === "restrictedAge"
        ? Qe
        : i.reason
          ? zs
          : i.key === "ready"
            ? Ft
            : dt,
    b =
      "inline-flex min-w-0 items-center gap-1 rounded-full border px-1.5 text-[10px] font-medium leading-[14px] [&_svg]:size-3 [&_svg]:shrink-0",
    y = w(b, "h-[18px]"),
    u = "bg-muted text-muted-foreground",
    p = "border-emerald-500/20 bg-emerald-500/10 text-emerald-700 dark:text-emerald-400",
    k = a && t === "detail",
    v = o(`antigravity.states.${i.key}`);
  return e.jsxs("div", {
    className: "flex min-w-0 flex-wrap items-center gap-1.5",
    children: [
      (r == null ? void 0 : r.toLowerCase()) === "free"
        ? e.jsx(Ps, { plan: "free" })
        : l
          ? e.jsx("span", { className: "antigravity-plan-badge", children: l })
          : e.jsxs("span", {
              className: w(b, "py-0.5", u),
              children: [
                r ? e.jsx(ht, {}) : e.jsx(dt, {}),
                e.jsx("span", {
                  className: "[overflow-wrap:anywhere]",
                  children: r ?? o("antigravity.unknownPlan")
                })
              ]
            }),
      k &&
        e.jsxs("span", { className: w(y, p), children: [e.jsx(mt, {}), o("antigravity.active")] }),
      e.jsxs("span", {
        className: w(
          y,
          i.key === "reauth"
            ? "border-destructive/25 bg-destructive/10 text-destructive"
            : i.reason
              ? "border-amber-500/25 bg-amber-500/10 text-amber-700 dark:text-amber-400"
              : u
        ),
        children: [e.jsx(d, {}), v]
      })
    ]
  });
}
function va({ name: s }) {
  const a = (i) => e.jsx("img", { src: i, alt: "", className: "size-3.5 shrink-0 object-contain" }),
    t = "inline-flex min-w-0 items-center gap-1.5",
    o = s.trim().toLowerCase();
  if (o === "gemini models") return e.jsxs("span", { className: t, children: [a(Os), "Gemini"] });
  if (o === rs) {
    const i = "absolute left-1/2 top-1/2 size-[27px] max-w-none -translate-x-1/2 -translate-y-1/2";
    return e.jsxs("span", {
      className: "inline-flex min-w-0 flex-wrap items-center gap-x-1.5",
      children: [
        e.jsxs("span", { className: t, children: [a($s), "Claude"] }),
        e.jsx("span", { className: "text-muted-foreground", children: "/" }),
        e.jsxs("span", {
          className: t,
          children: [
            e.jsxs("span", {
              "aria-hidden": !0,
              className: "relative size-3.5 shrink-0 overflow-hidden",
              children: [
                e.jsx("img", { src: Bs, alt: "", className: w(i, "dark:hidden") }),
                e.jsx("img", { src: Fs, alt: "", className: w(i, "hidden dark:block") })
              ]
            }),
            "GPT"
          ]
        })
      ]
    });
  }
  return e.jsxs("span", {
    className: t,
    children: [
      e.jsx(ht, { "aria-hidden": !0, className: "size-3.5 shrink-0 text-muted-foreground" }),
      e.jsx("span", { className: "[overflow-wrap:anywhere]", children: s })
    ]
  });
}
function Mt(s) {
  const a = new Map();
  for (const { name: t } of s) a.set(t, (a.get(t) ?? 0) + 1);
  return s.map((t, o) => {
    const i = a.get(t.name) === 1;
    return { item: t, unique: i, key: JSON.stringify([t.name, i ? null : o]) };
  });
}
function ba({ remaining: s, cached: a, introKey: t, shownQuotaWindows: o, canAnimate: i }) {
  h.useLayoutEffect(() => {
    t !== null && o.add(t);
  }, [t, o]);
  const r = t !== null && i,
    l = {
      className: w(
        "h-full origin-left rounded-full",
        r && "motion-safe:transition-[width]",
        s < 0.2 ? "bg-amber-500" : "bg-emerald-500",
        a && "opacity-60"
      ),
      style: { width: `${s * 100}%` }
    };
  return r
    ? e.jsx(fs.div, {
        ...l,
        initial: o.has(t) ? !1 : { scaleX: 0 },
        animate: { scaleX: 1 },
        transition: { duration: 1.8, ease: "easeInOut" }
      })
    : e.jsx("div", { ...l });
}
function is({ account: s, layout: a, compact: t = !0, shownQuotaWindows: o }) {
  var y;
  const { t: i } = fe(),
    r = sa(),
    l = !t && a !== "detail",
    d = (y = s.data.groups) == null ? void 0 : y.filter((u) => u.windows.length);
  if (!(d != null && d.length))
    return e.jsxs("div", {
      className: w(
        "grid min-h-[189px] place-content-center justify-items-center gap-2 text-muted-foreground",
        l ? "text-xs" : "text-[11px]"
      ),
      children: [
        e.jsx(dt, { className: "size-[27px] opacity-55", "aria-hidden": !0 }),
        i("antigravity.noQuota")
      ]
    });
  const b = da(s);
  return e.jsx("div", {
    className: w(
      "divide-y divide-border",
      a === "detail"
        ? "[&>section]:py-[18px]"
        : l
          ? "[&>section+section]:pt-3.5 [&>section:not(:last-child)]:pb-3.5"
          : "[&>section+section]:pt-2.5 [&>section:not(:last-child)]:pb-2.5"
    ),
    children: Mt(d).map(({ item: u, key: p, unique: k }) => {
      const v = u.name || i("antigravity.quota"),
        x = u.name.trim().toLowerCase() !== rs;
      return e.jsxs(
        "section",
        {
          className: "min-w-0",
          children: [
            e.jsxs("h4", {
              className: w(
                "flex min-w-0 items-center gap-1.5 font-semibold",
                a === "detail" || l ? "mb-2.5 text-xs" : "mb-2 text-[11px]"
              ),
              title: a !== "detail" && u.description ? u.description : void 0,
              children: [
                e.jsx(va, { name: v }),
                a !== "detail" &&
                  e.jsx("span", {
                    className: w(
                      "ml-auto shrink-0 font-normal text-muted-foreground",
                      l ? "text-[10.5px]" : "text-[10px]"
                    ),
                    children: i("antigravity.remaining")
                  })
              ]
            }),
            a === "detail" &&
              u.description &&
              e.jsx("p", {
                className: "mb-3 whitespace-pre-wrap break-words text-[11px] text-muted-foreground",
                children: u.description
              }),
            e.jsx("div", {
              className:
                a === "detail"
                  ? "divide-y divide-border border-t"
                  : l
                    ? "grid grid-cols-2 gap-x-4 gap-y-2.5"
                    : "grid grid-cols-2 gap-3.5",
              children: Mt(u.windows).map(({ item: g, key: E, unique: C }) => {
                const I =
                    g.name === "5h"
                      ? i("antigravity.fiveHours")
                      : g.name === "weekly"
                        ? i("antigravity.weekly")
                        : g.name,
                  j = g.disabled ? null : g.remaining,
                  B = Tt(j),
                  $ = x
                    ? g.resetAt == null
                      ? i("antigravity.noResetTime")
                      : i("antigravity.resetAt", { time: Ke(g.resetAt) })
                    : void 0,
                  m = x
                    ? g.disabled
                      ? i("antigravity.unavailable")
                      : ia(g.resetAt, s.data.quotaUpdatedAt, i)
                    : null;
                if (a === "detail") {
                  const _ = g.disabled
                      ? "unavailable"
                      : j == null
                        ? "unknown"
                        : j === 0
                          ? "exhausted"
                          : "available",
                    z = [
                      ["remaining", B],
                      ["usedLabel", Tt(j, "used")],
                      ["untilReset", x && g.disabled ? "--" : m]
                    ];
                  return e.jsxs(
                    "div",
                    {
                      className: "grid grid-cols-3 gap-3 py-3",
                      children: [
                        e.jsxs("div", {
                          className:
                            "col-span-full flex min-w-0 flex-wrap items-center justify-between gap-2 text-xs",
                          children: [
                            e.jsx("span", {
                              className: "min-w-0 [overflow-wrap:anywhere]",
                              children: I
                            }),
                            e.jsx("span", {
                              className: w(
                                "rounded-full border px-1.5 py-0.5 text-[10px]",
                                _ === "available"
                                  ? "border-emerald-500/20 bg-emerald-500/10 text-emerald-700 dark:text-emerald-400"
                                  : _ === "exhausted"
                                    ? "border-amber-500/25 bg-amber-500/10 text-amber-700 dark:text-amber-400"
                                    : "text-muted-foreground"
                              ),
                              children: i(`antigravity.windowStates.${_}`)
                            })
                          ]
                        }),
                        z.map(
                          ([F, V]) =>
                            V != null &&
                            e.jsxs(
                              "div",
                              {
                                className: "min-w-0",
                                children: [
                                  e.jsx("strong", {
                                    className: w(
                                      "block font-semibold leading-[25px] tabular-nums [overflow-wrap:anywhere]",
                                      F === "untilReset" ? "text-xs" : "text-[17px]"
                                    ),
                                    children: V
                                  }),
                                  e.jsx("span", {
                                    className: "block text-[10px] text-muted-foreground",
                                    children: i(`antigravity.${F}`)
                                  })
                                ]
                              },
                              F
                            )
                        ),
                        x &&
                          e.jsx("p", {
                            className:
                              "col-span-full text-[11px] text-muted-foreground [overflow-wrap:anywhere]",
                            children: $
                          })
                      ]
                    },
                    E
                  );
                }
                const f = k && C ? JSON.stringify([s.profile.id, u.name, g.name]) : null;
                return e.jsxs(
                  "div",
                  {
                    className: "flex min-w-0 flex-col gap-[3px]",
                    children: [
                      e.jsxs("div", {
                        className: "flex flex-wrap items-baseline gap-x-[5px]",
                        children: [
                          e.jsx("span", {
                            className: w(
                              "min-w-0 break-all",
                              l
                                ? "text-[10.5px] font-semibold"
                                : "text-[11px] text-muted-foreground"
                            ),
                            children: I
                          }),
                          e.jsx("strong", {
                            className: w(
                              "ml-auto whitespace-nowrap tabular-nums",
                              j == null
                                ? "text-xs font-medium text-muted-foreground"
                                : l
                                  ? "text-[13px] font-bold leading-[18px]"
                                  : "text-[13px] font-semibold leading-[18px]",
                              j === 0
                                ? "text-destructive"
                                : j != null && j < 0.2 && "text-amber-700 dark:text-amber-400"
                            ),
                            children: g.disabled ? i("antigravity.unavailable") : B
                          })
                        ]
                      }),
                      j == null
                        ? e.jsx("div", { className: "h-1 border-t border-dashed border-border" })
                        : e.jsx("div", {
                            className: "h-1 overflow-hidden rounded-full bg-muted-foreground/15",
                            role: "progressbar",
                            "aria-label": `${v} ${I} ${i("antigravity.remaining")}`,
                            "aria-valuemin": 0,
                            "aria-valuemax": 100,
                            "aria-valuenow": j * 100,
                            children: e.jsx(ba, {
                              remaining: j,
                              cached: b,
                              introKey: f,
                              shownQuotaWindows: o,
                              canAnimate: !r
                            })
                          }),
                      x &&
                        e.jsxs("div", {
                          className: w(
                            "flex min-w-0 items-center gap-1 text-muted-foreground",
                            l ? "text-[10.5px] font-semibold" : "text-[10px]"
                          ),
                          title: g.disabled ? void 0 : $,
                          children: [
                            e.jsx($t, { className: w("shrink-0", l ? "size-3" : "size-2.5") }),
                            e.jsx("span", {
                              className: "min-w-0 [overflow-wrap:anywhere]",
                              children: m
                            })
                          ]
                        })
                    ]
                  },
                  E
                );
              })
            })
          ]
        },
        p
      );
    })
  });
}
function ya(s) {
  const {
      account: a,
      compact: t = !0,
      refreshInterval: o,
      current: i,
      privacy: r,
      blocked: l,
      supported: d,
      refreshing: b,
      shownQuotaWindows: y
    } = s,
    { t: u } = fe(),
    p = Ee(a),
    k = ft(a, r, u),
    v = p.key === "reauth" ? "red" : p.reason ? "amber" : p.key === "ready" ? "green" : null,
    x = i ? "green" : v,
    g = t ? "compact" : "comfortable";
  return e.jsxs("article", {
    className: w(
      "antigravity-card group relative flex min-w-0 flex-col overflow-hidden rounded-2xl border bg-card shadow-[var(--antigravity-card-shadow)] duration-300 motion-safe:transition-[border-color,box-shadow,opacity]",
      i
        ? "border-emerald-500/40 ring-1 ring-emerald-500/15 shadow-[0_0_24px_-8px_rgba(16,185,129,0.2)]"
        : v === "green"
          ? "hover:border-emerald-500/40 hover:ring-1 hover:ring-emerald-500/15 hover:shadow-[0_0_24px_-8px_rgba(16,185,129,0.2)]"
          : v === "red"
            ? "hover:border-red-500/40 hover:ring-1 hover:ring-red-500/15 hover:shadow-[0_0_24px_-8px_rgba(239,68,68,0.2)]"
            : v === "amber"
              ? "hover:border-amber-500/40 hover:ring-1 hover:ring-amber-500/15 hover:shadow-[0_0_24px_-8px_rgba(245,158,11,0.2)]"
              : null
    ),
    children: [
      x &&
        e.jsx("div", {
          "aria-hidden": !0,
          className: w(
            "pointer-events-none absolute inset-x-0 top-0 z-10 h-[3px] bg-gradient-to-r",
            x === "green" && "from-emerald-400/0 via-emerald-500 to-emerald-400/0",
            x === "red" && "from-red-400/0 via-red-500 to-red-400/0",
            x === "amber" && "from-amber-400/0 via-amber-500 to-amber-400/0",
            !i && "opacity-0 duration-300 group-hover:opacity-100 motion-safe:transition-opacity"
          )
        }),
      e.jsxs("header", {
        className: w("space-y-1 border-b px-4", t ? "pb-2.5 pt-3" : "pb-3.5 pt-4"),
        children: [
          e.jsxs("div", {
            className: "flex min-w-0 items-start gap-2",
            children: [
              e.jsx("span", {
                "aria-hidden": !0,
                className: w(
                  "mt-[7px] size-2 shrink-0 rounded-full motion-safe:transition-colors",
                  i
                    ? "bg-emerald-500 motion-safe:animate-pulse"
                    : v === "green"
                      ? "bg-emerald-500"
                      : v === "red"
                        ? "bg-destructive"
                        : v === "amber"
                          ? "bg-amber-500"
                          : "bg-muted-foreground/55"
                )
              }),
              e.jsx(_s, {
                email: k.email,
                alias: r ? "" : a.alias,
                compact: t,
                privacyMode: r,
                onSaveAlias: l ? void 0 : s.onAlias
              })
            ]
          }),
          e.jsx("div", {
            className: "pl-4",
            children: e.jsx(ns, { account: a, layout: t ? "compact" : "comfortable" })
          })
        ]
      }),
      e.jsxs("dl", {
        className: w(
          "grid border-b bg-muted/30",
          t
            ? "grid-cols-[minmax(86px,auto)_minmax(0,1fr)] gap-x-3 gap-y-2 px-3 py-2.5"
            : "grid-cols-[minmax(108px,auto)_minmax(0,1fr)] gap-x-4 gap-y-3 px-4 py-3.5"
        ),
        children: [
          e.jsx(Ue, {
            compact: t,
            icon: zt,
            label: u("accounts.profileName"),
            value: r ? "****" : a.profile.name || u("accounts.notAvailable")
          }),
          e.jsx(Ue, {
            compact: t,
            icon: Ds,
            label: u("antigravity.added"),
            value: Ke(a.createdAt)
          }),
          e.jsx(Ue, {
            compact: t,
            icon: Pt,
            label: u("antigravity.lastSwitch"),
            value: a.lastUsedAt == null ? u("antigravity.notRecorded") : gs(a.lastUsedAt),
            title: a.lastUsedAt == null ? void 0 : Ke(a.lastUsedAt)
          }),
          e.jsx(Ue, {
            compact: t,
            icon: $t,
            label: u("antigravity.refreshFrequency"),
            value: u(`antigravity.intervals.${o}`)
          })
        ]
      }),
      e.jsx("div", {
        className: w("flex-1", t ? "px-4 pb-[3px] pt-2.5" : "p-4"),
        children: e.jsx(is, { account: a, compact: t, shownQuotaWindows: y })
      }),
      p.reason &&
        e.jsxs("p", {
          className: w(
            "flex items-start gap-1.5 break-words px-4",
            t ? "pt-3 text-[11px]" : "pb-4 text-xs",
            p.key === "reauth" ? "text-destructive" : "text-amber-700 dark:text-amber-400"
          ),
          children: [e.jsx(Qe, { className: "mt-0.5 size-3 shrink-0" }), se(p.reason, u)]
        }),
      e.jsxs("footer", {
        className: w(
          "flex flex-wrap items-center justify-end",
          t ? "min-h-[52px] gap-1.5 px-3 pb-3 pt-[13px]" : "gap-2 px-4 pb-4"
        ),
        children: [
          i &&
            e.jsxs("span", {
              className:
                "mr-auto flex shrink-0 items-center gap-1.5 whitespace-nowrap text-[11px] font-semibold text-emerald-600 dark:text-emerald-400",
              children: [
                e.jsx(mt, { "aria-hidden": !0, className: "size-3.5 shrink-0" }),
                u("antigravity.active")
              ]
            }),
          e.jsxs("div", {
            className: w(
              "flex shrink-0 items-center rounded-full bg-muted",
              t ? "gap-px p-[3px]" : "gap-1 p-0.5"
            ),
            children: [
              !i &&
                e.jsx(ue, {
                  tray: g,
                  label: u("antigravity.switch"),
                  disabled: l || !d,
                  onClick: s.onSwitch,
                  children: e.jsx(Is, {})
                }),
              e.jsx(ue, {
                tray: g,
                label: u("accounts.refreshQuota"),
                busy: b,
                disabled: l || !d,
                onClick: s.onRefresh,
                children: e.jsx(Je, {})
              }),
              e.jsx(ue, {
                tray: g,
                label: u("accounts.copyEmail"),
                disabled: r,
                onClick: s.onCopyEmail,
                children: e.jsx(ut, {})
              }),
              e.jsx(ue, {
                tray: g,
                label: u("antigravity.details"),
                onClick: s.onDetails,
                children: e.jsx(na, {})
              }),
              e.jsx(ue, {
                tray: g,
                danger: !0,
                label: u("antigravity.remove"),
                disabled: l,
                onClick: s.onRemove,
                children: e.jsx(ta, {})
              })
            ]
          })
        ]
      })
    ]
  });
}
function Ue({ icon: s, label: a, value: t, title: o = t, compact: i }) {
  return e.jsxs("div", {
    className: w("relative flex min-w-0 flex-col justify-center", i ? "pl-[18px]" : "pl-[22px]"),
    children: [
      e.jsxs("dt", {
        className: w(i ? "text-[8px]" : "text-[9px] leading-normal", "text-muted-foreground"),
        children: [
          e.jsx(s, {
            "aria-hidden": !0,
            className: w(
              "absolute left-0 top-1/2 -translate-y-1/2 text-muted-foreground/70",
              i ? "size-3" : "size-3.5"
            ),
            strokeWidth: 1.75
          }),
          a
        ]
      }),
      e.jsx("dd", {
        className: w(
          "mt-0.5 truncate",
          i ? "text-[10px]" : "text-[11px] leading-normal",
          "font-semibold [contain:inline-size]"
        ),
        title: o,
        children: t
      })
    ]
  });
}
function xt(s) {
  return s.supported ? "clientReady" : s.installed ? "clientIncomplete" : "notInstalled";
}
function ja({
  open: s,
  account: a,
  snapshot: t,
  privacy: o,
  blocked: i,
  refreshing: r,
  tab: l,
  trigger: d,
  onTab: b,
  onClose: y,
  onCopy: u,
  onAlias: p,
  onRefresh: k,
  onSwitch: v
}) {
  const { t: x } = fe(),
    g = ft(a, o, x),
    E = a.profile.id === t.activeId,
    C = Ee(a),
    { data: I } = a,
    j = I.planDetails,
    B = Ut(a),
    $ = ua(a),
    m = a.authError || I.quotaError || (I.planError ? null : B == null ? void 0 : B.reason),
    f = x("accounts.notAvailable"),
    _ = (A) => (A == null ? x("antigravity.notRecorded") : Ke(A)),
    z = (A) => (A ? se(A, x) : x("antigravity.noRecordedError")),
    F =
      "h-[43px] rounded-none border-b-2 border-transparent px-px text-xs font-normal shadow-none data-[state=active]:border-emerald-500 data-[state=active]:bg-transparent data-[state=active]:text-foreground data-[state=active]:shadow-none",
    V = i || !t.client.supported,
    M = "m-0 min-h-0 flex-1 overflow-y-auto px-[22px] pb-6 pt-1";
  return e.jsx(vs, {
    open: s,
    onOpenChange: (A) => {
      A || y();
    },
    children: e.jsxs(bs, {
      className:
        "z-[150] flex w-full max-w-[396px] flex-col gap-0 overflow-hidden bg-card p-0 motion-reduce:animate-none sm:max-w-[396px]",
      onCloseAutoFocus: (A) => {
        var P;
        (P = d.current) != null && P.isConnected && (A.preventDefault(), d.current.focus());
      },
      children: [
        e.jsxs("header", {
          className: "space-y-3 border-b px-[22px] pb-[17px] pt-[21px]",
          children: [
            e.jsxs(ys, {
              className: "text-xs",
              children: ["Antigravity · ", x("antigravity.details")]
            }),
            e.jsx(js, {
              className:
                "pr-2 text-[19px] font-semibold leading-[27px] tracking-normal [overflow-wrap:anywhere]",
              children: g.name
            }),
            g.name !== g.email &&
              e.jsx("p", {
                className: "text-xs text-muted-foreground [overflow-wrap:anywhere]",
                children: g.email
              }),
            e.jsx(ns, { account: a, current: E })
          ]
        }),
        e.jsxs(fa, {
          value: l,
          onValueChange: (A) => {
            (A === "profile" || A === "quota" || A === "local") && b(A);
          },
          className: "flex min-h-0 flex-1 flex-col",
          children: [
            e.jsxs(as, {
              className:
                "h-auto shrink-0 justify-start gap-x-[22px] rounded-none border-b bg-transparent px-[22px] py-0",
              children: [
                e.jsx(Ve, { className: F, value: "profile", children: x("antigravity.profile") }),
                e.jsx(Ve, {
                  className: F,
                  value: "quota",
                  children: x("antigravity.quotaDetails")
                }),
                e.jsx(Ve, { className: F, value: "local", children: x("antigravity.localRecords") })
              ]
            }),
            e.jsxs(Ye, {
              value: "profile",
              className: M,
              children: [
                e.jsxs(We, {
                  icon: zt,
                  title: x("antigravity.profile"),
                  children: [
                    e.jsx(K, {
                      label: x("accounts.remark"),
                      value: o ? "****" : a.alias || x("antigravity.noteUnset"),
                      children: o
                        ? e.jsx(ue, {
                            compact: !0,
                            label: x("accounts.remarkPrivacy"),
                            disabled: !0,
                            onClick: () => {},
                            children: e.jsx(Ot, {})
                          })
                        : e.jsx(ka, { alias: a.alias, blocked: i, onSave: p })
                    }),
                    e.jsx(K, {
                      label: x("accounts.profileName"),
                      value: o ? "****" : a.profile.name || f
                    }),
                    e.jsx(K, {
                      label: x("antigravity.email"),
                      value: g.email,
                      children: e.jsx(ue, {
                        compact: !0,
                        label: x("accounts.copyEmail"),
                        disabled: o,
                        onClick: () => u(a.profile.email),
                        children: e.jsx(ut, {})
                      })
                    }),
                    e.jsx(K, {
                      label: x("antigravity.googleId"),
                      value: o ? "****" : a.profile.id,
                      children: e.jsx(ue, {
                        compact: !0,
                        label: x("antigravity.copyId"),
                        disabled: o,
                        onClick: () => u(a.profile.id),
                        children: e.jsx(ut, {})
                      })
                    }),
                    e.jsx(K, {
                      label: x("antigravity.active"),
                      value: x(
                        E
                          ? "antigravity.activeYes"
                          : t.activeId
                            ? "antigravity.activeNo"
                            : "antigravity.activeUnknown"
                      )
                    })
                  ]
                }),
                e.jsxs(We, {
                  icon: ht,
                  title: x("antigravity.planAndData"),
                  note: $ ? x("antigravity.lastRecorded") : void 0,
                  children: [
                    e.jsx(K, { label: x("antigravity.plan"), value: et(I) ?? f }),
                    e.jsx(K, {
                      label: x("antigravity.status"),
                      value: x(`antigravity.states.${C.key}`)
                    }),
                    e.jsx(K, {
                      label: x("antigravity.groups"),
                      value:
                        I.groups == null
                          ? f
                          : x("antigravity.groupCount", { count: I.groups.length })
                    }),
                    (j == null ? void 0 : j.tierId) &&
                      e.jsx(K, { label: x("antigravity.planId"), value: j.tierId, mono: !0 }),
                    (j == null ? void 0 : j.projectId) &&
                      e.jsx(K, {
                        label: x("antigravity.projectId"),
                        value: o ? "****" : j.projectId,
                        mono: !0
                      }),
                    (j == null ? void 0 : j.usesGcpTos) != null &&
                      e.jsx(K, {
                        label: x("antigravity.gcpTerms"),
                        value: x(
                          j.usesGcpTos ? "antigravity.applicable" : "antigravity.notApplicable"
                        )
                      }),
                    B &&
                      e.jsxs(e.Fragment, {
                        children: [
                          e.jsx(K, {
                            label: x(
                              $
                                ? "antigravity.lastEligibilityReason"
                                : "antigravity.eligibilityReason"
                            ),
                            value: se(B.reason, x)
                          }),
                          e.jsx(K, {
                            label: x("antigravity.eligibilityCode"),
                            value: B.code,
                            mono: !0
                          })
                        ]
                      }),
                    e.jsx(K, { label: x("antigravity.authError"), value: z(a.authError) }),
                    e.jsx(K, { label: x("antigravity.planErrorLabel"), value: z(I.planError) }),
                    e.jsx(K, { label: x("antigravity.quotaError"), value: z(I.quotaError) })
                  ]
                })
              ]
            }),
            e.jsxs(Ye, {
              value: "quota",
              className: M,
              children: [
                e.jsx(is, { account: a, layout: "detail" }),
                m &&
                  e.jsx("p", {
                    className: "mt-4 border-t pt-3 text-xs text-amber-700 dark:text-amber-400",
                    children: se(m, x)
                  })
              ]
            }),
            e.jsxs(Ye, {
              value: "local",
              className: M,
              children: [
                e.jsxs(We, {
                  icon: Ks,
                  title: x("antigravity.localRecords"),
                  children: [
                    e.jsx(K, { label: x("antigravity.added"), value: _(a.createdAt) }),
                    e.jsx(K, { label: x("antigravity.lastSwitch"), value: _(a.lastUsedAt) }),
                    e.jsx(K, { label: x("antigravity.planUpdated"), value: _(I.planUpdatedAt) }),
                    e.jsx(K, { label: x("antigravity.quotaUpdated"), value: _(I.quotaUpdatedAt) })
                  ]
                }),
                e.jsxs(We, {
                  icon: gt,
                  title: x("antigravity.client"),
                  children: [
                    e.jsx(K, {
                      label: x("antigravity.clientVersion"),
                      value: t.client.version || f
                    }),
                    e.jsx(K, {
                      label: x("antigravity.clientStatus"),
                      value: x(`antigravity.${xt(t.client)}`)
                    }),
                    e.jsx(K, {
                      label: x("antigravity.refreshCadence"),
                      value: x(`antigravity.intervals.${t.refreshInterval}`)
                    })
                  ]
                })
              ]
            })
          ]
        }),
        e.jsxs("footer", {
          className:
            "flex shrink-0 flex-wrap items-center justify-end gap-2 border-t px-[22px] py-3.5",
          children: [
            e.jsx(ue, {
              label: x("accounts.refreshQuota"),
              disabled: V,
              busy: r,
              onClick: k,
              children: e.jsx(Je, {})
            }),
            e.jsxs(Z, {
              size: "sm",
              variant: E ? "outline" : "default",
              disabled: E || V,
              onClick: v,
              children: [
                E ? e.jsx(mt, { "aria-hidden": !0 }) : e.jsx(Pt, { "aria-hidden": !0 }),
                x(E ? "accounts.currentAccount" : "antigravity.switch")
              ]
            })
          ]
        })
      ]
    })
  });
}
function ka({ alias: s, blocked: a, onSave: t }) {
  const { t: o } = fe(),
    [i, r] = h.useState(null),
    [l, d] = h.useState(null),
    [b, y] = h.useState(!1),
    u = h.useRef(null),
    p = h.useRef(!1),
    k = h.useRef(!1),
    v = h.useRef(),
    x = h.useId();
  h.useEffect(() => () => clearTimeout(v.current), []);
  function g() {
    (clearTimeout(v.current), (k.current = !1), r(null), d(null));
  }
  async function E() {
    var j;
    if (i === null || a || p.current || k.current) return;
    const C = Ns(i);
    if (C) {
      (d(o(`accounts.remarkError.${C}`)), (j = u.current) == null || j.focus());
      return;
    }
    const I = i.trim();
    if (I === s) {
      g();
      return;
    }
    ((p.current = !0), y(!0), d(null));
    try {
      (await t(I), g());
    } catch (B) {
      d(ea(B, o("accounts.remarkSaveFailed")));
    } finally {
      ((p.current = !1), y(!1));
    }
  }
  return e.jsxs(Se, {
    open: i !== null,
    onOpenChange: (C) => {
      p.current || (C ? a || r(s) : g());
    },
    children: [
      e.jsx(He.Trigger, {
        content: o("accounts.editRemark"),
        children: e.jsx(Dt, {
          asChild: !0,
          children: e.jsx(Z, {
            type: "button",
            variant: "ghost",
            size: "icon-sm",
            className: "size-6 rounded-[6px] text-muted-foreground [&_svg]:size-[13px]",
            "aria-label": o("accounts.editRemark"),
            disabled: a,
            children: e.jsx(Ot, { "aria-hidden": !0 })
          })
        })
      }),
      e.jsxs(Le, {
        className: "max-w-[440px] gap-0 p-0",
        "aria-describedby": void 0,
        onOpenAutoFocus: (C) => {
          var I, j;
          (C.preventDefault(),
            (I = u.current) == null || I.focus(),
            (j = u.current) == null || j.select());
        },
        onEscapeKeyDown: (C) => {
          (k.current || C.isComposing) && C.preventDefault();
        },
        children: [
          e.jsx(Ne, {
            className: "border-b px-5 py-4",
            children: e.jsx(we, {
              className: "text-sm tracking-normal",
              children: o("accounts.editRemark")
            })
          }),
          e.jsxs("form", {
            onSubmit: (C) => {
              (C.preventDefault(), E());
            },
            children: [
              e.jsxs("div", {
                className: "px-5 py-4",
                children: [
                  e.jsxs("label", {
                    className: "block space-y-2 text-[11px] text-muted-foreground",
                    children: [
                      e.jsx("span", { children: o("accounts.remark") }),
                      e.jsx(ks, {
                        ref: u,
                        className: "text-xs",
                        value: i ?? "",
                        autoComplete: "off",
                        spellCheck: !1,
                        disabled: b,
                        "aria-invalid": !!l,
                        "aria-describedby": l ? x : void 0,
                        onChange: (C) => {
                          (r(C.target.value), d(null));
                        },
                        onCompositionStart: () => {
                          (clearTimeout(v.current), (k.current = !0));
                        },
                        onCompositionEnd: () => {
                          v.current = setTimeout(() => {
                            k.current = !1;
                          }, 0);
                        }
                      })
                    ]
                  }),
                  l &&
                    e.jsx("p", {
                      id: x,
                      role: "alert",
                      className: "mt-2 text-xs text-destructive",
                      children: l
                    })
                ]
              }),
              e.jsxs(Xe, {
                className: "border-t px-5 py-3",
                children: [
                  e.jsx(Z, {
                    type: "button",
                    variant: "outline",
                    size: "sm",
                    disabled: b,
                    onClick: () => {
                      p.current || g();
                    },
                    children: o("common.cancel")
                  }),
                  e.jsx(Z, {
                    type: "submit",
                    size: "sm",
                    disabled: a || b,
                    children: e.jsx(ye, {
                      busy: b,
                      idleLabel: o("common.save"),
                      busyLabel: o("common.save")
                    })
                  })
                ]
              })
            ]
          })
        ]
      })
    ]
  });
}
function We({ title: s, icon: a, note: t, children: o }) {
  return e.jsxs("section", {
    className: "border-b py-[18px] last:border-b-0",
    children: [
      e.jsxs("h3", {
        className: "mb-3 flex flex-wrap items-center gap-[7px] text-xs font-semibold",
        children: [
          e.jsx(a, { className: "size-3.5 text-muted-foreground", "aria-hidden": !0 }),
          s,
          t && e.jsx("span", { className: "font-normal text-muted-foreground", children: t })
        ]
      }),
      e.jsx("dl", { className: "space-y-3", children: o })
    ]
  });
}
function K({ label: s, value: a, mono: t, children: o }) {
  return e.jsxs("div", {
    className: "grid grid-cols-[minmax(0,6.5rem)_minmax(0,1fr)] items-center gap-2 text-xs",
    children: [
      e.jsx("dt", { className: "break-words text-muted-foreground", children: s }),
      e.jsxs("dd", {
        className: "flex min-w-0 items-center gap-1",
        children: [
          e.jsx("span", {
            className: `min-w-0 flex-1 select-text [overflow-wrap:anywhere]${t ? " font-mono text-[11px]" : ""}`,
            children: a
          }),
          o
        ]
      })
    ]
  });
}
const St = ["chinese", "composer"],
  Na = ["crystal", "spotlight"];
function wa(s, a) {
  var V;
  const t = (V = s.getContext) == null ? void 0 : V.call(s, "2d", { alpha: !0 });
  if (!t || typeof document > "u") return null;
  const o = () => {
    var P;
    const M = document.createElement("canvas"),
      A = (P = M.getContext) == null ? void 0 : P.call(M, "2d");
    return A ? { sheet: M, brush: A, key: "" } : null;
  };
  let i = a,
    r = o();
  if (!r) return null;
  const l = [null, null];
  l[i.light ? 1 : 0] = r;
  let d = !0;
  const b = "fq3x7mbn5ra0geyc2jws4uzp6k8d9htv1",
    y = 4e3;
  let u = 0,
    p = 0,
    k = 1,
    v = 1,
    x = 1,
    g = 0,
    E = null,
    C = 0,
    I = 0,
    j = 0,
    B = 0,
    $ = [];
  const m = (M) => Math.max(0, Math.min(1, M)),
    f = (M, A, P, q, W, Y) => {
      const Q = Math.hypot((M - P) / W, (A - q) / Y),
        L = m((1.05 - Q) / 0.78);
      return L * L * (3 - 2 * L);
    },
    _ = () => {
      const M = i.light ? 1 : 0;
      l[M] || (l[M] = o() || r);
      const A = l[M];
      if (!A) return;
      r = A;
      const P =
          getComputedStyle(s).fontFamily || 'system-ui, -apple-system, "PingFang SC", sans-serif',
        q = JSON.stringify([k, g, i.ink, i.accent, P]);
      if (((d = !1), r.key === q)) return;
      const W = 2 * g;
      ((r.sheet.width = b.length * g),
        (r.sheet.height = 2 * W),
        (r.brush.font = `${k >= 1.5 ? "300" : "400"} ${Math.round(g * 1.45)}px ${P}`),
        (r.brush.textAlign = "center"),
        (r.brush.textBaseline = "middle"),
        [i.ink, i.accent].forEach((Y, Q) => {
          r &&
            ((r.brush.fillStyle = Y),
            Array.from(b).forEach((L, G) => {
              r == null || r.brush.fillText(L, (G + 0.5) * g, (Q + 0.52) * W);
            }));
        }),
        (r.key = q));
    };
  return {
    resize: (M, A) => {
      const P = Math.max(1, Math.min(window.devicePixelRatio || 1, 2));
      if (u === M && p === A && k === P) return;
      ((u = M),
        (p = A),
        (k = P),
        (v = Math.max(0.45, Math.min(1, Math.hypot(u, p) / 960))),
        (x = (1 + (1 - v) * 0.95) / 1.09),
        (s.width = Math.ceil(u * k)),
        (s.height = Math.ceil(p * k)),
        t.setTransform(k, 0, 0, k, 0, 0),
        (g = Math.max(5, Math.round(6.5 * k))),
        (d = !0));
      const q = g / k,
        W = Math.max(76, u * 0.3),
        Y = Math.max(72, p * 0.38);
      $ = [];
      let Q = 618973;
      for (let L = q; L < p + q; L += q * 2)
        for (let G = q / 2; G < u + q / 2; G += q) {
          Q = (Math.imul(Q, 1664525) + 1013904223) >>> 0;
          const N = Q / 4294967296,
            S = f(G, L, u * 0.9, p + 10, W, Y),
            J = f(G, L, u * 0.45, p + 8, Math.max(46, u * 0.2), Math.max(46, p * 0.32)),
            oe = G / 99 + L / 47 + 0.73 * Math.sin(L / 58 - G / 216),
            n = G / 37 - L / 22 + 1.16 * Math.sin(G / 142 + L / 73);
          $.push({
            x: G,
            y: L,
            seed: N,
            glyphIndex: Q % b.length,
            pace: 0.4 + (0.72 * ((Q >>> 10) & 1023)) / 1023,
            anchor: Math.max(S * 0.112, J * 0.056),
            longCos: Math.cos(oe),
            longSin: Math.sin(oe),
            shortCos: Math.cos(n),
            shortSin: Math.sin(n),
            uneven: 10 * Math.sin(G / 34 + L / 46) + 8 * Math.cos(L / 26 - G / 72)
          });
        }
    },
    paint: (M, A, P) => {
      if (!u || !p || !r) return;
      d && _();
      const q = E === null ? 0 : Math.max(0, (M - E) / 1e3),
        W = P.x * u,
        Y = P.y * p,
        Q = q > 0 ? Math.hypot(W - C, Y - I) / q : 0;
      ((C = W),
        (I = Y),
        (E = M),
        P.still
          ? (j = 0)
          : ((B += Math.min(q, 0.25)),
            (j = Math.max(j * Math.exp(-q / 0.7), m((Q - 42) / 620) * P.glyph))));
      const L = P.still ? 32 : B,
        G = P.still ? 1 : m(L / 1.8 + 0.3),
        N = Math.cos(L * 0.52),
        S = Math.sin(L * 0.52),
        J = Math.cos(L * 1.07),
        oe = Math.sin(L * 1.07),
        n = v,
        D = Math.max(860 * n, Math.hypot(u, p) * 1.22),
        X = A.map((R) => {
          const te = Math.max(0, (M - R.time) / (1e3 * x));
          return {
            x: R.x * u,
            y: R.y * p,
            radius: D * (1 - Math.exp(-te / 1.32)),
            width: (72 + 54 * te) * n,
            strength: Math.exp(-te / 1.55) * m((y / 1e3 - te) / 0.42)
          };
        }),
        H = g / k;
      t.clearRect(0, 0, u, p);
      for (const R of $) {
        const te =
            0.5 + 0.3 * (R.longCos * N + R.longSin * S) + 0.19 * (R.shortCos * J + R.shortSin * oe),
          ee = R.x - W,
          ce = R.y - Y,
          ae = P.glyph * Math.exp(-(ee * ee + ce * ce) / 9600);
        let re = 0,
          ne = 0;
        for (const xe of X) {
          const le = xe.radius - Math.hypot(R.x - xe.x, R.y - xe.y) - R.uneven;
          if (le < -18 || le > xe.width * 4.2) continue;
          const pe = (le - 3) / xe.width,
            Pe = m((le + 18) / 28) * Math.exp(-pe * pe) * xe.strength;
          ((re += Pe * (0.76 + 0.24 * Math.cos(le / (16 * n)))),
            le > 0 && (ne += m(le / (68 * n)) * Math.exp(-le / (240 * n)) * xe.strength));
        }
        const _e = 0.68 + 0.32 * R.seed,
          ve = R.anchor * G * (0.65 + 0.55 * te),
          de = ae * (0.1 + te * 0.13) * (1 + 0.45 * j) * (1 + 0.36 * ae),
          ie = Math.max(ve, de, re * (0.58 + te * 0.46) + ne * 0.19) * _e;
        if (ie < 0.006) continue;
        const U = m((re + ne * 0.62 - 0.025) * 5.4 + ae * j * 0.82),
          De = Math.floor(L * R.pace + R.seed + re * 4),
          Ce = ((R.glyphIndex + De) % b.length) * g,
          ze = R.x - H / 2,
          Ae = R.y - H;
        (U < 0.985 &&
          ((t.globalAlpha = Math.min(i.light ? 0.28 : 0.32, ie) * (1 - U)),
          t.drawImage(r.sheet, Ce, 0, g, g * 2, ze, Ae, H, H * 2)),
          U > 0.015 &&
            ((t.globalAlpha = Math.min(i.light ? 0.78 : 0.66, ie) * U),
            t.drawImage(r.sheet, Ce, g * 2, g, g * 2, ze, Ae, H, H * 2)));
      }
      t.globalAlpha = 1;
    },
    setPalette(M) {
      (i.light === M.light && i.ink === M.ink && i.accent === M.accent) || ((i = M), (d = !0));
    },
    clear() {
      t.clearRect(0, 0, u, p);
    },
    get lifetimeMs() {
      return y * x;
    }
  };
}
function Ca({ zh: s, untouchedLabel: a }) {
  const t = [
      {
        label: s ? "新建对话" : "New Conversation",
        active: !1,
        icon: e.jsxs("svg", {
          viewBox: "0 0 24 24",
          className: "size-2.5 shrink-0 opacity-85",
          fill: "none",
          stroke: "currentColor",
          strokeWidth: "1.9",
          strokeLinecap: "round",
          strokeLinejoin: "round",
          children: [
            e.jsx("path", { d: "M12 3H5a2 2 0 0 0-2 2v14a2 2 0 0 0 2 2h14a2 2 0 0 0 2-2v-7" }),
            e.jsx("path", {
              d: "M18.375 2.625a1 1 0 0 1 3 3l-9.013 9.014a2 2 0 0 1-.853.505l-2.873.84a.5.5 0 0 1-.62-.62l.84-2.873a2 2 0 0 1 .506-.852z"
            })
          ]
        })
      },
      {
        label: s ? "自动化" : "Automations",
        active: !1,
        icon: e.jsxs("svg", {
          viewBox: "0 0 24 24",
          className: "size-2.5 shrink-0 opacity-85",
          fill: "none",
          stroke: "currentColor",
          strokeWidth: "1.9",
          strokeLinecap: "round",
          strokeLinejoin: "round",
          children: [
            e.jsx("circle", { cx: "12", cy: "12", r: "10" }),
            e.jsx("polyline", { points: "12 6 12 12 16 14" })
          ]
        })
      },
      {
        label: s ? "自定义" : "Customizations",
        active: !1,
        icon: e.jsxs("svg", {
          viewBox: "0 0 24 24",
          className: "size-2.5 shrink-0 opacity-85",
          fill: "none",
          stroke: "currentColor",
          strokeWidth: "1.9",
          strokeLinecap: "round",
          strokeLinejoin: "round",
          children: [
            e.jsx("line", { x1: "21", x2: "14", y1: "4", y2: "4" }),
            e.jsx("line", { x1: "10", x2: "3", y1: "4", y2: "4" }),
            e.jsx("line", { x1: "21", x2: "12", y1: "12", y2: "12" }),
            e.jsx("line", { x1: "8", x2: "3", y1: "12", y2: "12" }),
            e.jsx("line", { x1: "21", x2: "16", y1: "20", y2: "20" }),
            e.jsx("line", { x1: "12", x2: "3", y1: "20", y2: "20" }),
            e.jsx("line", { x1: "14", x2: "14", y1: "2", y2: "6" }),
            e.jsx("line", { x1: "8", x2: "8", y1: "10", y2: "14" }),
            e.jsx("line", { x1: "16", x2: "16", y1: "18", y2: "22" })
          ]
        })
      },
      {
        label: s ? "设置" : "Settings",
        active: !0,
        icon: e.jsxs("svg", {
          viewBox: "0 0 24 24",
          className: "size-2.5 shrink-0 opacity-85",
          fill: "none",
          stroke: "currentColor",
          strokeWidth: "1.9",
          strokeLinecap: "round",
          strokeLinejoin: "round",
          children: [
            e.jsx("path", {
              d: "M12.22 2h-.44a2 2 0 0 0-2 2v.18a2 2 0 0 1-1 1.73l-.43.25a2 2 0 0 1-2 0l-.15-.08a2 2 0 0 0-2.73.73l-.22.38a2 2 0 0 0 .73 2.73l.15.1a2 2 0 0 1 1 1.72v.51a2 2 0 0 1-1 1.74l-.15.09a2 2 0 0 0-.73 2.73l.22.38a2 2 0 0 0 2.73.73l.15-.08a2 2 0 0 1 2 0l.43.25a2 2 0 0 1 1 1.73V20a2 2 0 0 0 2 2h.44a2 2 0 0 0 2-2v-.18a2 2 0 0 1 1-1.73l.43-.25a2 2 0 0 1 2 0l.15.08a2 2 0 0 0 2.73-.73l.22-.39a2 2 0 0 0-.73-2.73l-.15-.08a2 2 0 0 1-1-1.74v-.5a2 2 0 0 1 1-1.74l.15-.09a2 2 0 0 0 .73-2.73l-.22-.38a2 2 0 0 0-2.73-.73l-.15.08a2 2 0 0 1-2 0l-.43-.25a2 2 0 0 1-1-1.73V4a2 2 0 0 0-2-2z"
            }),
            e.jsx("circle", { cx: "12", cy: "12", r: "3" })
          ]
        })
      }
    ],
    o = s ? ["常规", "外观"] : ["General", "Appearance"];
  return e.jsxs("div", {
    "aria-hidden": !0,
    className:
      "grid min-h-[86px] grid-cols-[88px_minmax(0,1fr)] overflow-hidden rounded-[10px] border border-[#dcdcde] bg-[#f5f5f7] select-none dark:border-[#343335] dark:bg-[#151516]",
    children: [
      e.jsx("div", {
        className:
          "flex flex-col gap-0.5 border-r border-[#dcdcde] bg-[#ececef] p-1.5 dark:border-[#343335] dark:bg-[#1b1a1c]",
        children: t.map((i) =>
          e.jsxs(
            "div",
            {
              className: w(
                "flex items-center gap-1.5 truncate rounded-[5px] px-1.5 py-[2.5px] text-[9.5px] leading-tight transition-colors",
                i.active
                  ? "bg-[#e7e6ea] font-medium text-[#1e1e22] dark:bg-[#333234] dark:text-[#e4e2e5]"
                  : s
                    ? "text-[#1e1e22]/90 dark:text-[#e4e2e5]/90"
                    : "text-[#76757d] dark:text-[#a09da4]"
              ),
              children: [i.icon, e.jsx("span", { className: "truncate", children: i.label })]
            },
            i.label
          )
        )
      }),
      e.jsxs("div", {
        className: "flex min-w-0 flex-col justify-between gap-1.5 p-2",
        children: [
          e.jsxs("div", {
            className: "flex items-center gap-1 overflow-hidden",
            children: [
              e.jsx("span", {
                className:
                  "whitespace-nowrap rounded-full bg-[#e7e6ea] px-1.5 py-[3px] text-[8px] leading-none text-[#1e1e22] dark:bg-[#333234] dark:text-[#e4e2e5]",
                children: o[0]
              }),
              e.jsx("span", {
                className:
                  "whitespace-nowrap px-1 py-[3px] text-[8px] leading-none text-[#76757d] dark:text-[#a09da4]",
                children: o[1]
              })
            ]
          }),
          e.jsxs("div", {
            className:
              "flex flex-col gap-0.5 rounded-[6px] border border-dashed border-[#d0cfd4] px-1.5 py-1 dark:border-[#343335]",
            children: [
              e.jsx("span", {
                className: "truncate text-[8px] text-[#76757d] dark:text-[#a09da4]",
                children: s ? a : "Chat & Code"
              }),
              e.jsx("span", {
                className: "truncate font-mono text-[9px] text-[#1e1e22]/85 dark:text-[#e4e2e5]/85",
                children: "Fix token refresh…"
              })
            ]
          })
        ]
      })
    ]
  });
}
function Aa({ enabled: s }) {
  const a = h.useId();
  return e.jsx("div", {
    "aria-hidden": !0,
    className:
      "flex min-h-[86px] flex-col justify-center overflow-hidden rounded-[10px] border border-[#dcdcde] bg-[#f7f7f9] p-1 text-[#1e1e22] select-none dark:border-[#343335] dark:bg-[#201f20] dark:text-[#e4e2e5]",
    children: e.jsxs("div", {
      className:
        "flex flex-col gap-1.5 rounded-[8px] border border-[#d0cfd4] bg-white px-1.5 py-1.5 dark:border-[#413e41] dark:bg-[#262526]",
      children: [
        e.jsx("div", {
          className: "truncate text-[9.5px] leading-tight text-[#76757d] dark:text-[#a09da4]",
          children: "Ask anything, @ to mention…"
        }),
        e.jsxs("div", {
          className: "flex items-center justify-between gap-1 text-[#76757d] dark:text-[#a09da4]",
          children: [
            e.jsxs("div", {
              className: "inline-flex items-center gap-1",
              children: [
                e.jsxs("svg", {
                  viewBox: "0 0 24 24",
                  className: "size-2.5 shrink-0",
                  fill: "none",
                  stroke: "currentColor",
                  strokeWidth: "1.9",
                  strokeLinecap: "round",
                  strokeLinejoin: "round",
                  children: [e.jsx("path", { d: "M5 12h14" }), e.jsx("path", { d: "M12 5v14" })]
                }),
                e.jsxs("span", {
                  className:
                    "inline-flex items-center gap-0.5 rounded-full bg-[#e7e6ea] px-1.5 py-[1.5px] text-[8.5px] leading-tight text-[#1e1e22] dark:bg-[#333234] dark:text-[#e4e2e5]",
                  children: [
                    "Gemini 4",
                    e.jsx("svg", {
                      viewBox: "0 0 24 24",
                      className: "size-2 shrink-0",
                      fill: "none",
                      stroke: "currentColor",
                      strokeWidth: "2",
                      strokeLinecap: "round",
                      strokeLinejoin: "round",
                      children: e.jsx("path", { d: "m6 9 6 6 6-6" })
                    })
                  ]
                })
              ]
            }),
            e.jsxs("div", {
              className: "inline-flex items-center gap-1",
              children: [
                e.jsxs("svg", {
                  viewBox: "0 0 24 24",
                  className: "size-2.5 shrink-0",
                  fill: "none",
                  stroke: "currentColor",
                  strokeWidth: "1.8",
                  strokeLinecap: "round",
                  strokeLinejoin: "round",
                  children: [
                    e.jsx("path", { d: "M12 2a3 3 0 0 0-3 3v7a3 3 0 0 0 6 0V5a3 3 0 0 0-3-3Z" }),
                    e.jsx("path", { d: "M19 10v2a7 7 0 0 1-14 0v-2" }),
                    e.jsx("line", { x1: "12", x2: "12", y1: "19", y2: "22" })
                  ]
                }),
                e.jsx("span", {
                  className:
                    "inline-flex size-4 items-center justify-center rounded-full bg-[#1e1e22] text-white dark:bg-[#ecebed] dark:text-[#222224]",
                  children: e.jsxs("svg", {
                    viewBox: "0 0 24 24",
                    className: "size-2.5",
                    fill: "none",
                    stroke: "currentColor",
                    strokeWidth: "2",
                    strokeLinecap: "round",
                    strokeLinejoin: "round",
                    children: [
                      e.jsx("path", { d: "M2 10v3" }),
                      e.jsx("path", { d: "M6 6v11" }),
                      e.jsx("path", { d: "M10 3v18" }),
                      e.jsx("path", { d: "M14 8v7" }),
                      e.jsx("path", { d: "M18 5v13" }),
                      e.jsx("path", { d: "M22 10v3" })
                    ]
                  })
                })
              ]
            })
          ]
        }),
        e.jsxs("div", {
          className: w(
            "flex items-center justify-center gap-1.5 rounded-full bg-[#ebecef] px-2 py-1 text-[8.5px] font-normal leading-none text-[#525058] tabular-nums whitespace-nowrap transition-[opacity,transform,filter] duration-200 motion-reduce:transition-none dark:bg-[#333234] dark:text-[#c0bdc4]",
            !s && "scale-[0.97] opacity-25 grayscale"
          ),
          children: [
            e.jsxs("span", {
              className: "inline-flex items-center gap-0.5",
              children: [
                e.jsxs("svg", {
                  viewBox: "0 0 20 20",
                  className: "size-2.5 shrink-0",
                  children: [
                    e.jsx("defs", {
                      children: e.jsxs("linearGradient", {
                        id: a + "g7d",
                        x1: "12%",
                        y1: "6%",
                        x2: "88%",
                        y2: "94%",
                        children: [
                          e.jsx("stop", { offset: "0%", stopColor: "#86efac" }),
                          e.jsx("stop", { offset: "48%", stopColor: "#22c55e" }),
                          e.jsx("stop", { offset: "100%", stopColor: "#059669" })
                        ]
                      })
                    }),
                    e.jsx("circle", {
                      cx: "10",
                      cy: "10",
                      r: "7.5",
                      fill: "none",
                      stroke: "rgba(52,211,153,0.22)",
                      strokeWidth: "2.5"
                    }),
                    e.jsx("circle", {
                      cx: "10",
                      cy: "10",
                      r: "7.5",
                      fill: "none",
                      stroke: `url(#${a}g7d)`,
                      strokeWidth: "2.5",
                      strokeLinecap: "round",
                      pathLength: "100",
                      strokeDasharray: "84 100",
                      transform: "rotate(-90 10 10)"
                    })
                  ]
                }),
                e.jsx("span", { children: "7d" }),
                e.jsx("span", { children: "84%" })
              ]
            }),
            e.jsxs("span", {
              className: "inline-flex items-center gap-0.5",
              children: [
                e.jsxs("svg", {
                  viewBox: "0 0 20 20",
                  className: "size-2.5 shrink-0",
                  children: [
                    e.jsx("defs", {
                      children: e.jsxs("linearGradient", {
                        id: a + "g5h",
                        x1: "12%",
                        y1: "6%",
                        x2: "88%",
                        y2: "94%",
                        children: [
                          e.jsx("stop", { offset: "0%", stopColor: "#bae6fd" }),
                          e.jsx("stop", { offset: "48%", stopColor: "#38bdf8" }),
                          e.jsx("stop", { offset: "100%", stopColor: "#2563eb" })
                        ]
                      })
                    }),
                    e.jsx("circle", {
                      cx: "10",
                      cy: "10",
                      r: "7.5",
                      fill: "none",
                      stroke: "rgba(56,189,248,0.22)",
                      strokeWidth: "2.5"
                    }),
                    e.jsx("circle", {
                      cx: "10",
                      cy: "10",
                      r: "7.5",
                      fill: "none",
                      stroke: `url(#${a}g5h)`,
                      strokeWidth: "2.5",
                      strokeLinecap: "round",
                      pathLength: "100",
                      strokeDasharray: "61 100",
                      transform: "rotate(-90 10 10)"
                    })
                  ]
                }),
                e.jsx("span", { children: "5h" }),
                e.jsx("span", { children: "61%" })
              ]
            }),
            e.jsx("span", { className: "h-2.5 w-px shrink-0 bg-[#d0cfd4] dark:bg-[#514e53]" }),
            e.jsxs("span", {
              className: "inline-flex items-center gap-0.5",
              children: [
                e.jsxs("svg", {
                  viewBox: "0 0 20 20",
                  className: "size-2.5 shrink-0 -rotate-90 fill-none stroke-current",
                  strokeWidth: "2.5",
                  children: [
                    e.jsx("circle", {
                      cx: "10",
                      cy: "10",
                      r: "7.5",
                      pathLength: "100",
                      className: "opacity-[0.32]"
                    }),
                    e.jsx("circle", {
                      cx: "10",
                      cy: "10",
                      r: "7.5",
                      pathLength: "100",
                      strokeDasharray: "32 100",
                      strokeLinecap: "round"
                    })
                  ]
                }),
                e.jsx("span", { children: "32%" })
              ]
            }),
            e.jsxs("span", {
              className: "inline-flex items-center gap-0.5",
              children: [
                e.jsxs("svg", {
                  viewBox: "0 0 24 24",
                  className: "size-2.5 shrink-0",
                  fill: "none",
                  stroke: "currentColor",
                  strokeWidth: "1.8",
                  strokeLinecap: "round",
                  strokeLinejoin: "round",
                  children: [
                    e.jsx("path", { d: "M4.64 17.75a8.5 8.5 0 1 1 14.72 0" }),
                    e.jsx("path", { d: "M12 13.5 16 9.9" }),
                    e.jsx("circle", {
                      cx: "12",
                      cy: "13.5",
                      r: "1.3",
                      fill: "currentColor",
                      stroke: "none"
                    })
                  ]
                }),
                e.jsx("span", { children: "21.1" })
              ]
            })
          ]
        })
      ]
    })
  });
}
function Ta({ style: s, zh: a }) {
  const t = h.useId(),
    o = h.useRef(null),
    i = h.useRef(null),
    r = s === "spotlight";
  h.useEffect(() => {
    if (!r || typeof window > "u" || typeof document > "u") return;
    const d = o.current,
      b = i.current;
    if (!d || !b) return;
    const y = () => !document.documentElement.classList.contains("dark"),
      u = () =>
        y()
          ? { ink: "#17251c", accent: "#147a3a", light: !0 }
          : { ink: "#e7f3eb", accent: "#1ed760", light: !1 },
      p = wa(b, u());
    if (!p) return;
    const k = p,
      v =
        typeof window.matchMedia == "function"
          ? window.matchMedia("(prefers-reduced-motion: reduce)")
          : null,
      x = (N) => Math.max(0, Math.min(1, N)),
      g = (N, S) => ({ x: N, y: S, light: 1, glyph: 1, depthX: N * 2 - 1, depthY: S * 2 - 1 }),
      E = { x: 0.74, y: 0.46, light: 0.74, glyph: 0, depthX: 0, depthY: 0 },
      C = { ...E, x: 0.18, y: 0.34 },
      I = { x: 100, y: 100, light: 420, glyph: 260, depthX: 110, depthY: 110 },
      j = Object.keys(I);
    let B = 0,
      $ = 0,
      m = 0,
      f = null;
    const _ = performance.now();
    let z = [],
      F = null,
      V = null;
    const M = () => {
        const N = b.parentElement || d,
          S = N.clientWidth || Math.round(N.getBoundingClientRect().width),
          J = N.clientHeight || Math.round(N.getBoundingClientRect().height);
        S > 0 && J > 0 && k.resize(S, J);
      },
      A = (N) => {
        (k.setPalette(u()),
          d.style.setProperty("--spot-x", `${(C.x * 100).toFixed(2)}%`),
          d.style.setProperty("--spot-y", `${(C.y * 100).toFixed(2)}%`),
          d.style.setProperty("--light", C.light.toFixed(3)),
          d.style.setProperty("--parallax-x", C.depthX.toFixed(4)),
          d.style.setProperty("--parallax-y", C.depthY.toFixed(4)),
          k.paint(N, z, { ...C, still: !!(v != null && v.matches) }));
      },
      P = () => {
        ($ && (window.clearTimeout($), ($ = 0)),
          !B && !(v != null && v.matches) && (B = window.requestAnimationFrame(W)));
      },
      q = (N, S) => {
        if (v != null && v.matches) return;
        const J = performance.now();
        ((z = [...z.slice(-4), { x: N, y: S, time: J }]),
          (V = { x: N, y: S, until: J + 900 }),
          P());
      };
    function W(N) {
      if (((B = 0), v != null && v.matches)) return;
      const S = f === null ? 16.7 : Math.min(N - f, 50);
      f = N;
      const J = (N - _) / 1e3;
      z = z.filter((D) => N - D.time < k.lifetimeMs);
      const oe = !F && V && N < V.until ? g(V.x, V.y) : null,
        n = F ??
          oe ?? {
            ...E,
            x: 0.72 + 0.2 * Math.sin((J * Math.PI * 2) / 15),
            y: 0.48 + 0.3 * Math.sin((J * Math.PI * 2) / 10 + 1)
          };
      for (const D of j) {
        const X = n[D] - C[D];
        if (Math.abs(X) < 8e-4) C[D] = n[D];
        else {
          const H = !F && !oe && (D === "x" || D === "y") ? 420 : I[D];
          C[D] += X * (1 - Math.exp(-S / H));
        }
      }
      (A(N), F || z.length ? P() : ($ = window.setTimeout(P, 44)));
    }
    const Y = (N) => {
        if ((v != null && v.matches) || N.pointerType === "touch") return;
        const S = d.getBoundingClientRect();
        !S.width ||
          !S.height ||
          ((F = g(x((N.clientX - S.left) / S.width), x((N.clientY - S.top) / S.height))), P());
      },
      Q = () => {
        ((F = null), P());
      },
      L = (N) => {
        if ((v != null && v.matches) || N.button > 0) return;
        const S = d.getBoundingClientRect();
        !S.width ||
          !S.height ||
          q(x((N.clientX - S.left) / S.width), x((N.clientY - S.top) / S.height));
      };
    (d.addEventListener("pointermove", Y, { passive: !0 }),
      d.addEventListener("pointerleave", Q),
      d.addEventListener("pointerdown", L, { passive: !0 }),
      M(),
      A(_),
      (v != null && v.matches) ||
        ((m = window.setTimeout(() => {
          ((m = 0), M(), q(0.44, 0.56));
        }, 60)),
        P()));
    const G =
      typeof MutationObserver == "function"
        ? new MutationObserver(() => {
            A(performance.now());
          })
        : null;
    return (
      G == null ||
        G.observe(document.documentElement, { attributes: !0, attributeFilter: ["class"] }),
      () => {
        (m && window.clearTimeout(m),
          $ && window.clearTimeout($),
          B && window.cancelAnimationFrame(B),
          G == null || G.disconnect(),
          d.removeEventListener("pointermove", Y),
          d.removeEventListener("pointerleave", Q),
          d.removeEventListener("pointerdown", L));
        for (const N of ["--spot-x", "--spot-y", "--light", "--parallax-x", "--parallax-y"])
          d.style.removeProperty(N);
        k.clear();
      }
    );
  }, [r]);
  const l = (d, b) => (a ? d : b);
  return e.jsxs("div", {
    "data-preview-style": s,
    className: "agy-pop-stage",
    children: [
      e.jsxs("div", {
        "aria-hidden": !0,
        className:
          "pointer-events-none absolute inset-x-2.5 bottom-[90px] top-2.5 z-[1] overflow-hidden rounded-[10px] border border-slate-900/[0.08] bg-white py-2 font-mono text-[10.5px] leading-[1.62] dark:border-white/[0.075] dark:bg-[#1b1b1e]",
        children: [
          e.jsx("div", {
            className:
              "truncate bg-rose-500/[0.13] px-3 text-[#be123c] dark:bg-rose-500/[0.15] dark:text-[#fda4af]",
            children: "- .panel { background: var(--card, Canvas); border-radius: 8px; }"
          }),
          e.jsx("div", {
            className:
              "truncate bg-emerald-500/[0.15] px-3 text-[#047857] dark:bg-emerald-500/[0.16] dark:text-[#6ee7b7]",
            children:
              "+ .panel { border-radius: 16px; backdrop-filter: blur(26px) saturate(230%); }"
          }),
          e.jsx("div", {
            className:
              "truncate bg-emerald-500/[0.15] px-3 text-[#047857] dark:bg-emerald-500/[0.16] dark:text-[#6ee7b7]",
            children:
              "+ .panel[data-style=spotlight]::after { background: radial-gradient(#1ed760); }"
          }),
          e.jsxs("div", {
            className: "truncate px-3 text-[#5b5a64] dark:text-[#a3a0ab]",
            children: [
              "  ",
              e.jsx("span", { className: "text-[#7c3aed] dark:text-[#c084fc]", children: "const" }),
              " ",
              e.jsx("span", {
                className: "text-[#2563eb] dark:text-[#60a5fa]",
                children: "styleMode"
              }),
              " = settings.",
              e.jsx("span", {
                className: "text-[#059669] dark:text-[#34d399]",
                children: "composerStyle"
              }),
              " ??",
              " ",
              e.jsx("span", {
                className: "text-[#059669] dark:text-[#34d399]",
                children: '"crystal"'
              }),
              ";"
            ]
          }),
          e.jsx("div", {
            className:
              "truncate bg-emerald-500/[0.15] px-3 text-[#047857] dark:bg-emerald-500/[0.16] dark:text-[#6ee7b7]",
            children: "+ applyPopoverTheme(styleMode, { liveSync: true });"
          }),
          e.jsxs("div", {
            className: "truncate px-3 text-[#5b5a64] dark:text-[#a3a0ab]",
            children: [
              "  ",
              e.jsx("span", { className: "text-[#7c3aed] dark:text-[#c084fc]", children: "const" }),
              " ",
              e.jsx("span", {
                className: "text-[#2563eb] dark:text-[#60a5fa]",
                children: "metrics"
              }),
              " = formatQuotaWindow(account.windows);"
            ]
          }),
          e.jsx("div", {
            className:
              "truncate bg-rose-500/[0.13] px-3 text-[#be123c] dark:bg-rose-500/[0.15] dark:text-[#fda4af]",
            children: "- return legacyStatusTooltip;"
          }),
          e.jsx("div", {
            className:
              "truncate bg-emerald-500/[0.15] px-3 text-[#047857] dark:bg-emerald-500/[0.16] dark:text-[#6ee7b7]",
            children: "+ return mountQuotaHud(hostBar, metrics);"
          })
        ]
      }),
      e.jsxs("div", {
        "aria-hidden": !0,
        className:
          "pointer-events-none absolute bottom-[9px] left-1/2 z-[2] w-[724px] origin-bottom -translate-x-1/2 scale-[0.61] rounded-[20px] border border-[#dadcdf] bg-[#f7f8fa] shadow-[0_4px_14px_rgba(0,0,0,0.12)] dark:border-[#343336] dark:bg-[#201f21] dark:shadow-[0_4px_14px_rgba(0,0,0,0.26)]",
        children: [
          e.jsxs("div", {
            className:
              "flex h-[34px] items-center gap-4 overflow-hidden px-4 text-[12.5px] text-[#76757d] dark:text-[#aeacb3]",
            children: [
              e.jsxs("span", {
                className: "inline-flex items-center gap-[5px] whitespace-nowrap",
                children: [
                  e.jsxs("svg", {
                    viewBox: "0 0 24 24",
                    className: "size-3.5 fill-none stroke-current",
                    strokeWidth: "1.65",
                    strokeLinecap: "round",
                    strokeLinejoin: "round",
                    children: [
                      e.jsx("rect", { width: "20", height: "14", x: "2", y: "3", rx: "2" }),
                      e.jsx("line", { x1: "8", x2: "16", y1: "21", y2: "21" }),
                      e.jsx("line", { x1: "12", x2: "12", y1: "17", y2: "21" })
                    ]
                  }),
                  "This Computer"
                ]
              }),
              e.jsxs("span", {
                className: "inline-flex items-center gap-[5px] whitespace-nowrap",
                children: [
                  e.jsx("svg", {
                    viewBox: "0 0 24 24",
                    className: "size-3.5 fill-none stroke-current",
                    strokeWidth: "1.65",
                    strokeLinecap: "round",
                    strokeLinejoin: "round",
                    children: e.jsx("path", {
                      d: "M20 20a2 2 0 0 0 2-2V8a2 2 0 0 0-2-2h-7.9a2 2 0 0 1-1.69-.9L9.6 3.9A2 2 0 0 0 7.93 3H4a2 2 0 0 0-2 2v13a2 2 0 0 0 2 2Z"
                    })
                  }),
                  "aionsale-wong"
                ]
              }),
              e.jsxs("span", {
                className: "inline-flex items-center gap-[5px] whitespace-nowrap",
                children: [
                  e.jsxs("svg", {
                    viewBox: "0 0 24 24",
                    className: "size-3.5 fill-none stroke-current",
                    strokeWidth: "1.65",
                    strokeLinecap: "round",
                    strokeLinejoin: "round",
                    children: [
                      e.jsx("line", { x1: "6", x2: "6", y1: "3", y2: "15" }),
                      e.jsx("circle", { cx: "18", cy: "6", r: "3" }),
                      e.jsx("circle", { cx: "6", cy: "18", r: "3" }),
                      e.jsx("path", { d: "M18 9a9 9 0 0 1-9 9" })
                    ]
                  }),
                  "main"
                ]
              })
            ]
          }),
          e.jsxs("div", {
            className:
              "mx-1 mb-1 rounded-[18px] border border-[#d0cfd5] bg-white px-3 pb-2 pt-2.5 dark:border-[#413e42] dark:bg-[#262527]",
            children: [
              e.jsx("p", {
                className:
                  "mb-[11px] truncate text-[13.5px] leading-5 text-[#86858d] dark:text-[#b4b2b6]",
                children: "Ask anything, @ to mention, / for actions"
              }),
              e.jsxs("div", {
                className:
                  "grid min-h-[38px] grid-cols-[minmax(0,1fr)_auto_minmax(0,1fr)] items-center gap-2 text-[12px] text-[#525058] whitespace-nowrap dark:text-[#c0bdc4]",
                children: [
                  e.jsxs("div", {
                    className: "flex min-w-0 items-center gap-2",
                    children: [
                      e.jsxs("svg", {
                        viewBox: "0 0 24 24",
                        className: "size-[15px] shrink-0 fill-none stroke-current",
                        strokeWidth: "1.75",
                        strokeLinecap: "round",
                        children: [
                          e.jsx("path", { d: "M5 12h14" }),
                          e.jsx("path", { d: "M12 5v14" })
                        ]
                      }),
                      e.jsxs("span", {
                        className:
                          "inline-flex max-w-[195px] items-center gap-[5px] rounded-full bg-black/[0.07] px-[9px] py-1 dark:bg-[#333235]",
                        children: [
                          e.jsx("span", {
                            className: "truncate",
                            children: "Gemini 4 Carbon High"
                          }),
                          e.jsx("svg", {
                            viewBox: "0 0 24 24",
                            className: "size-[13px] shrink-0 fill-none stroke-current",
                            strokeWidth: "1.8",
                            strokeLinecap: "round",
                            strokeLinejoin: "round",
                            children: e.jsx("path", { d: "m6 9 6 6 6-6" })
                          })
                        ]
                      })
                    ]
                  }),
                  e.jsxs("div", {
                    className:
                      "inline-flex min-h-[28px] items-center gap-[8.5px] rounded-full bg-black/[0.08] px-[9px] py-1 tabular-nums dark:bg-[#333235]",
                    children: [
                      e.jsxs("span", {
                        className: "inline-flex items-center gap-1",
                        children: [
                          e.jsxs("svg", {
                            viewBox: "0 0 20 20",
                            className: "size-3.5 shrink-0",
                            children: [
                              e.jsx("defs", {
                                children: e.jsxs("linearGradient", {
                                  id: t + "mp7d",
                                  x1: "12%",
                                  y1: "6%",
                                  x2: "88%",
                                  y2: "94%",
                                  children: [
                                    e.jsx("stop", { offset: "0%", stopColor: "#86efac" }),
                                    e.jsx("stop", { offset: "48%", stopColor: "#22c55e" }),
                                    e.jsx("stop", { offset: "100%", stopColor: "#059669" })
                                  ]
                                })
                              }),
                              e.jsx("circle", {
                                cx: "10",
                                cy: "10",
                                r: "7.5",
                                fill: "none",
                                stroke: "rgba(52,211,153,0.22)",
                                strokeWidth: "2.5"
                              }),
                              e.jsx("circle", {
                                cx: "10",
                                cy: "10",
                                r: "7.5",
                                fill: "none",
                                stroke: `url(#${t}mp7d)`,
                                strokeWidth: "2.5",
                                strokeLinecap: "round",
                                pathLength: "100",
                                strokeDasharray: "92 100",
                                transform: "rotate(-90 10 10)"
                              })
                            ]
                          }),
                          e.jsx("span", { children: "7d 98%" })
                        ]
                      }),
                      e.jsxs("span", {
                        className: "inline-flex items-center gap-1",
                        children: [
                          e.jsxs("svg", {
                            viewBox: "0 0 20 20",
                            className: "size-3.5 shrink-0",
                            children: [
                              e.jsx("defs", {
                                children: e.jsxs("linearGradient", {
                                  id: t + "mp5h",
                                  x1: "12%",
                                  y1: "6%",
                                  x2: "88%",
                                  y2: "94%",
                                  children: [
                                    e.jsx("stop", { offset: "0%", stopColor: "#bae6fd" }),
                                    e.jsx("stop", { offset: "48%", stopColor: "#38bdf8" }),
                                    e.jsx("stop", { offset: "100%", stopColor: "#2563eb" })
                                  ]
                                })
                              }),
                              e.jsx("circle", {
                                cx: "10",
                                cy: "10",
                                r: "7.5",
                                fill: "none",
                                stroke: "rgba(56,189,248,0.22)",
                                strokeWidth: "2.5"
                              }),
                              e.jsx("circle", {
                                cx: "10",
                                cy: "10",
                                r: "7.5",
                                fill: "none",
                                stroke: `url(#${t}mp5h)`,
                                strokeWidth: "2.5",
                                strokeLinecap: "round",
                                pathLength: "100",
                                strokeDasharray: "92 100",
                                transform: "rotate(-90 10 10)"
                              })
                            ]
                          }),
                          e.jsx("span", { children: "5h 99%" })
                        ]
                      }),
                      e.jsxs("span", {
                        className:
                          "inline-flex items-center gap-1 border-l border-[#d2d0d6] pl-2 dark:border-[#514e53]",
                        children: [
                          e.jsxs("svg", {
                            viewBox: "0 0 20 20",
                            className: "size-3.5 shrink-0 -rotate-90 fill-none stroke-current",
                            strokeWidth: "2.5",
                            children: [
                              e.jsx("circle", {
                                cx: "10",
                                cy: "10",
                                r: "7.5",
                                pathLength: "100",
                                className: "opacity-[0.32]"
                              }),
                              e.jsx("circle", {
                                cx: "10",
                                cy: "10",
                                r: "7.5",
                                pathLength: "100",
                                strokeDasharray: "37 100",
                                strokeLinecap: "round"
                              })
                            ]
                          }),
                          e.jsx("span", { children: "37%" })
                        ]
                      }),
                      e.jsxs("span", {
                        className: "inline-flex items-center gap-1",
                        children: [
                          e.jsxs("svg", {
                            viewBox: "0 0 24 24",
                            className: "size-3.5 shrink-0 fill-none stroke-current",
                            strokeWidth: "1.65",
                            strokeLinecap: "round",
                            strokeLinejoin: "round",
                            children: [
                              e.jsx("path", { d: "M4.64 17.75a8.5 8.5 0 1 1 14.72 0" }),
                              e.jsx("path", { d: "M12 7.2v1.1" }),
                              e.jsx("path", { d: "M6.2 13.5h1.1" }),
                              e.jsx("path", { d: "M12 13.5 16 9.9" }),
                              e.jsx("circle", {
                                cx: "12",
                                cy: "13.5",
                                r: "1.25",
                                fill: "currentColor",
                                stroke: "none"
                              })
                            ]
                          }),
                          e.jsx("span", { children: "64.0 tok/s" })
                        ]
                      })
                    ]
                  }),
                  e.jsxs("div", {
                    className: "flex items-center justify-self-end gap-2",
                    children: [
                      e.jsxs("span", {
                        className: "inline-flex items-center gap-[5px]",
                        children: [
                          e.jsxs("svg", {
                            viewBox: "0 0 24 24",
                            className: "size-3.5 fill-none stroke-current",
                            strokeWidth: "1.65",
                            strokeLinecap: "round",
                            strokeLinejoin: "round",
                            children: [
                              e.jsx("path", {
                                d: "M20 13c0 5-3.5 7.5-7.66 8.95a1 1 0 0 1-.67-.01C7.5 20.5 4 18 4 13V6a1 1 0 0 1 1-1c2 0 4.5-1.2 6.24-2.72a1.17 1.17 0 0 1 1.52 0C14.51 3.81 17 5 19 5a1 1 0 0 1 1 1z"
                              }),
                              e.jsx("path", { d: "m9 12 2 2 4-4" })
                            ]
                          }),
                          e.jsx("span", { children: "Turbo" }),
                          e.jsx("svg", {
                            viewBox: "0 0 24 24",
                            className: "size-[13px] fill-none stroke-current",
                            strokeWidth: "1.8",
                            strokeLinecap: "round",
                            strokeLinejoin: "round",
                            children: e.jsx("path", { d: "m6 9 6 6 6-6" })
                          })
                        ]
                      }),
                      e.jsxs("svg", {
                        viewBox: "0 0 24 24",
                        className: "size-3.5 fill-none stroke-current",
                        strokeWidth: "1.65",
                        strokeLinecap: "round",
                        strokeLinejoin: "round",
                        children: [
                          e.jsx("path", {
                            d: "M12 2a3 3 0 0 0-3 3v7a3 3 0 0 0 6 0V5a3 3 0 0 0-3-3Z"
                          }),
                          e.jsx("path", { d: "M19 10v2a7 7 0 0 1-14 0v-2" }),
                          e.jsx("line", { x1: "12", x2: "12", y1: "19", y2: "22" })
                        ]
                      }),
                      e.jsx("span", {
                        className:
                          "grid size-[27px] place-items-center rounded-full bg-[#1e1e22] text-white dark:bg-[#ecebed] dark:text-[#222224]",
                        children: e.jsxs("svg", {
                          viewBox: "0 0 24 24",
                          className: "size-4 fill-none stroke-current",
                          strokeWidth: "2",
                          strokeLinecap: "round",
                          children: [
                            e.jsx("path", { d: "M2 10v3" }),
                            e.jsx("path", { d: "M6 6v11" }),
                            e.jsx("path", { d: "M10 3v18" }),
                            e.jsx("path", { d: "M14 8v7" }),
                            e.jsx("path", { d: "M18 5v13" }),
                            e.jsx("path", { d: "M22 10v3" })
                          ]
                        })
                      })
                    ]
                  })
                ]
              })
            ]
          })
        ]
      }),
      e.jsxs("section", {
        ref: o,
        "aria-hidden": !0,
        "data-style": s,
        className: "agy-pop-panel",
        children: [
          r &&
            e.jsxs("div", {
              className: "agy-sp-backdrop",
              children: [
                e.jsx("div", { className: "agy-sp-ambient" }),
                e.jsx("canvas", { ref: i, className: "agy-sp-texture" }),
                e.jsx("div", { className: "agy-sp-beam" })
              ]
            }),
          e.jsxs("div", {
            className: "agy-pop-body",
            children: [
              e.jsxs("div", {
                className: "mb-[10px] flex items-center justify-between gap-2",
                children: [
                  e.jsxs("div", {
                    className: "flex items-baseline gap-2",
                    children: [
                      e.jsx("span", {
                        className: "text-[14px] font-semibold",
                        children: l("额度与用量", "Quota and usage")
                      }),
                      e.jsx("span", {
                        className: "agy-pop-muted text-[11px]",
                        children: l("本机 · UTC+8", "Device · UTC+8")
                      })
                    ]
                  }),
                  e.jsx("span", {
                    className: "agy-pop-muted grid size-[26px] place-items-center rounded-full",
                    children: e.jsxs("svg", {
                      viewBox: "0 0 24 24",
                      className: "agy-pop-icon",
                      children: [
                        e.jsx("path", { d: "M18 6 6 18" }),
                        e.jsx("path", { d: "m6 6 12 12" })
                      ]
                    })
                  })
                ]
              }),
              e.jsxs("div", {
                className: "agy-pop-sec",
                children: [
                  e.jsxs("div", {
                    className: "mb-1.5 flex items-baseline gap-2",
                    children: [
                      e.jsx("span", {
                        className: "text-[12px] font-semibold",
                        children: l("当前模型", "Current model")
                      }),
                      e.jsx("span", {
                        className: "agy-pop-muted truncate text-[11px]",
                        children: "Gemini 4 Carbon · High"
                      })
                    ]
                  }),
                  e.jsxs("div", {
                    children: [
                      e.jsxs("div", {
                        className: "mb-1 flex items-baseline justify-between gap-2",
                        children: [
                          e.jsxs("span", {
                            className: "agy-pop-muted inline-flex items-center gap-[7px]",
                            children: [
                              e.jsxs("svg", {
                                viewBox: "0 0 24 24",
                                className: "agy-pop-icon",
                                children: [
                                  e.jsx("rect", {
                                    width: "18",
                                    height: "16.5",
                                    x: "3",
                                    y: "4.5",
                                    rx: "2.5"
                                  }),
                                  e.jsx("path", { d: "M8 2.5v4" }),
                                  e.jsx("path", { d: "M16 2.5v4" }),
                                  e.jsx("path", { d: "M3 9.5h18" })
                                ]
                              }),
                              e.jsx("span", { children: l("7d剩余额度", "7d remaining") })
                            ]
                          }),
                          e.jsxs("span", {
                            className: "inline-flex items-baseline gap-[7px]",
                            children: [
                              e.jsxs("span", {
                                className: "agy-pop-muted text-[11px]",
                                children: ["2026/12/08 15:05 ", l("重置", "reset")]
                              }),
                              e.jsx("span", { children: "98%" })
                            ]
                          })
                        ]
                      }),
                      e.jsx("div", {
                        className: "agy-bar-3d",
                        children: e.jsx("i", { style: { "--g": "var(--grad-7d)", width: "98%" } })
                      })
                    ]
                  }),
                  e.jsxs("div", {
                    className: "mt-2",
                    children: [
                      e.jsxs("div", {
                        className: "mb-1 flex items-baseline justify-between gap-2",
                        children: [
                          e.jsxs("span", {
                            className: "agy-pop-muted inline-flex items-center gap-[7px]",
                            children: [
                              e.jsxs("svg", {
                                viewBox: "0 0 24 24",
                                className: "agy-pop-icon",
                                children: [
                                  e.jsx("line", { x1: "10", x2: "14", y1: "2", y2: "2" }),
                                  e.jsx("line", { x1: "12", x2: "15", y1: "14", y2: "11" }),
                                  e.jsx("circle", { cx: "12", cy: "14", r: "8" })
                                ]
                              }),
                              e.jsx("span", { children: l("5h剩余额度", "5h remaining") })
                            ]
                          }),
                          e.jsxs("span", {
                            className: "inline-flex items-baseline gap-[7px]",
                            children: [
                              e.jsxs("span", {
                                className: "agy-pop-muted text-[11px]",
                                children: ["2026/12/02 05:08 ", l("重置", "reset")]
                              }),
                              e.jsx("span", { children: "99%" })
                            ]
                          })
                        ]
                      }),
                      e.jsx("div", {
                        className: "agy-bar-3d",
                        children: e.jsx("i", { style: { "--g": "var(--grad-5h)", width: "99%" } })
                      })
                    ]
                  }),
                  e.jsxs("div", {
                    className: "agy-pop-ctx",
                    children: [
                      e.jsxs("div", {
                        className: "mb-1 flex items-baseline justify-between gap-2",
                        children: [
                          e.jsxs("span", {
                            className: "agy-pop-muted inline-flex items-center gap-[7px]",
                            children: [
                              e.jsxs("svg", {
                                viewBox: "0 0 24 24",
                                className: "agy-pop-icon",
                                children: [
                                  e.jsx("path", {
                                    d: "m16.02 12 5.48 3.13a1 1 0 0 1 0 1.74L13 21.74a2 2 0 0 1-2 0l-8.5-4.87a1 1 0 0 1 0-1.74L7.98 12"
                                  }),
                                  e.jsx("path", {
                                    d: "M13 13.74a2 2 0 0 1-2 0L2.5 8.87a1 1 0 0 1 0-1.74L11 2.26a2 2 0 0 1 2 0l8.5 4.87a1 1 0 0 1 0 1.74Z"
                                  })
                                ]
                              }),
                              e.jsx("span", { children: l("上下文窗口", "Context window") })
                            ]
                          }),
                          e.jsxs("span", {
                            className: "inline-flex items-baseline gap-[7px]",
                            children: [
                              e.jsx("span", {
                                className: "agy-pop-muted text-[11px]",
                                children: "75,776 / 204,800 Tokens"
                              }),
                              e.jsx("span", { children: "37%" })
                            ]
                          })
                        ]
                      }),
                      e.jsx("div", {
                        className: "agy-bar-3d",
                        children: e.jsx("i", { style: { "--g": "var(--grad-ctx)", width: "37%" } })
                      })
                    ]
                  })
                ]
              }),
              e.jsxs("div", {
                className: "agy-pop-sec",
                children: [
                  e.jsx("div", {
                    className: "mb-1.5 text-[12px] font-semibold",
                    children: l("最近回复", "Latest reply")
                  }),
                  e.jsxs("div", {
                    className: "grid grid-cols-2 gap-x-[5.5px] gap-y-[5px]",
                    children: [
                      e.jsxs("div", {
                        className: "agy-rate-cell",
                        children: [
                          e.jsxs("span", {
                            className: "agy-pop-muted inline-flex min-w-0 items-center gap-[5.5px]",
                            children: [
                              e.jsxs("svg", {
                                viewBox: "0 0 24 24",
                                className: "agy-pop-icon",
                                children: [
                                  e.jsx("path", { d: "M4.64 17.75a8.5 8.5 0 1 1 14.72 0" }),
                                  e.jsx("path", { d: "M12 7.2v1.1" }),
                                  e.jsx("path", { d: "M6.2 13.5h1.1" }),
                                  e.jsx("path", { d: "M12 13.5 16 9.9" }),
                                  e.jsx("circle", {
                                    cx: "12",
                                    cy: "13.5",
                                    r: "1.25",
                                    fill: "currentColor",
                                    stroke: "none"
                                  })
                                ]
                              }),
                              e.jsx("span", {
                                className: "truncate",
                                children: l("正文速度", "Response speed")
                              })
                            ]
                          }),
                          e.jsx("span", { className: "whitespace-nowrap", children: "64.0 tok/s" })
                        ]
                      }),
                      e.jsxs("div", {
                        className: "agy-rate-cell",
                        children: [
                          e.jsxs("span", {
                            className: "agy-pop-muted inline-flex min-w-0 items-center gap-[5.5px]",
                            children: [
                              e.jsxs("svg", {
                                viewBox: "0 0 24 24",
                                className: "agy-pop-icon",
                                children: [
                                  e.jsx("path", {
                                    d: "M12 5a3 3 0 1 0-5.997.125 4 4 0 0 0-2.526 5.77 4 4 0 0 0 .556 6.588A4 4 0 1 0 12 18Z"
                                  }),
                                  e.jsx("path", {
                                    d: "M12 5a3 3 0 1 1 5.997.125 4 4 0 0 1 2.526 5.77 4 4 0 0 1-.556 6.588A4 4 0 1 1 12 18Z"
                                  }),
                                  e.jsx("path", {
                                    d: "M15 13a4.5 4.5 0 0 1-3-4 4.5 4.5 0 0 1-3 4"
                                  }),
                                  e.jsx("path", { d: "M17.599 6.5a3 3 0 0 0 .399-1.375" }),
                                  e.jsx("path", { d: "M6.003 5.125A3 3 0 0 0 6.401 6.5" }),
                                  e.jsx("path", { d: "M3.477 10.896a4 4 0 0 1 .585-.396" }),
                                  e.jsx("path", { d: "M19.938 10.5a4 4 0 0 1 .585.396" }),
                                  e.jsx("path", { d: "M6 18a4 4 0 0 1-1.967-.516" }),
                                  e.jsx("path", { d: "M19.967 17.484A4 4 0 0 1 18 18" })
                                ]
                              }),
                              e.jsx("span", {
                                className: "truncate",
                                children: l("含思考速度", "Incl. thinking")
                              })
                            ]
                          }),
                          e.jsx("span", { className: "whitespace-nowrap", children: "74.8 tok/s" })
                        ]
                      }),
                      e.jsxs("div", {
                        className: "agy-rate-cell",
                        children: [
                          e.jsxs("span", {
                            className: "agy-pop-muted inline-flex min-w-0 items-center gap-[5.5px]",
                            children: [
                              e.jsxs("svg", {
                                viewBox: "0 0 24 24",
                                className: "agy-pop-icon",
                                children: [
                                  e.jsx("path", {
                                    d: "M2 6c.6.5 1.2 1 2.5 1C7 7 7 5 9.5 5c2.6 0 2.4 2 5 2 2.5 0 2.5-2 5-2 1.3 0 1.9.5 2.5 1"
                                  }),
                                  e.jsx("path", {
                                    d: "M2 12c.6.5 1.2 1 2.5 1 2.5 0 2.5-2 5-2 2.6 0 2.4 2 5 2 2.5 0 2.5-2 5-2 1.3 0 1.9.5 2.5 1"
                                  }),
                                  e.jsx("path", {
                                    d: "M2 18c.6.5 1.2 1 2.5 1 2.5 0 2.5-2 5-2 2.6 0 2.4 2 5 2 2.5 0 2.5-2 5-2 1.3 0 1.9.5 2.5 1"
                                  })
                                ]
                              }),
                              e.jsx("span", {
                                className: "truncate",
                                children: l("流式速度", "Streaming")
                              })
                            ]
                          }),
                          e.jsx("span", { className: "whitespace-nowrap", children: "98.4 tok/s" })
                        ]
                      }),
                      e.jsxs("div", {
                        className: "agy-rate-cell",
                        children: [
                          e.jsxs("span", {
                            className: "agy-pop-muted inline-flex min-w-0 items-center gap-[5.5px]",
                            children: [
                              e.jsx("svg", {
                                viewBox: "0 0 24 24",
                                className: "agy-pop-icon",
                                children: e.jsx("path", {
                                  d: "M4 14a1 1 0 0 1-.78-1.63l9.9-10.2a.5.5 0 0 1 .86.46l-1.92 6.02A1 1 0 0 0 13 10h7a1 1 0 0 1 .78 1.63l-9.9 10.2a.5.5 0 0 1-.86-.46l1.92-6.02A1 1 0 0 0 11 14z"
                                })
                              }),
                              e.jsx("span", {
                                className: "truncate",
                                children: l("首字响应时间", "First token time")
                              })
                            ]
                          }),
                          e.jsx("span", { className: "whitespace-nowrap", children: "6.2 s" })
                        ]
                      })
                    ]
                  })
                ]
              }),
              e.jsxs("div", {
                className: "agy-pop-sec",
                children: [
                  e.jsx("div", {
                    className: "text-[12px] font-semibold",
                    children: l("今日用量", "Today’s usage")
                  }),
                  e.jsx("div", {
                    className: "mb-[11px] mt-[7px] grid grid-cols-3 gap-[5.5px]",
                    children: [
                      [l("总 Token", "Total tokens"), "134.32M"],
                      [l("请求次数", "Requests"), "485"],
                      [l("缓存命中率", "Cache hit rate"), "90.9%"]
                    ].map(([d, b]) =>
                      e.jsxs(
                        "div",
                        {
                          className: "agy-kpi-box",
                          children: [
                            e.jsx("div", {
                              className: "agy-pop-muted mb-0.5 truncate text-[11px]",
                              children: d
                            }),
                            e.jsx("div", { className: "truncate text-[12px]", children: b })
                          ]
                        },
                        d
                      )
                    )
                  }),
                  e.jsxs("div", {
                    className: "agy-segbar-3d",
                    children: [
                      e.jsx("i", { style: { "--series": "var(--s-input)", flexGrow: 9 } }),
                      e.jsx("i", { style: { "--series": "var(--s-think)", flexGrow: 1 } }),
                      e.jsx("i", { style: { "--series": "var(--s-output)", flexGrow: 1 } }),
                      e.jsx("i", { style: { "--series": "var(--s-cache)", flexGrow: 89 } })
                    ]
                  }),
                  e.jsx("div", {
                    className: "grid grid-cols-2 gap-x-3 gap-y-[1px]",
                    children: [
                      ["var(--s-input)", l("输入", "Input"), "12.05M"],
                      ["var(--s-think)", l("思考", "Thinking"), "553.53K"],
                      ["var(--s-output)", l("输出", "Output"), "809.46K"],
                      ["var(--s-cache)", l("缓存读取", "Cache reads"), "120.91M"]
                    ].map(([d, b, y]) =>
                      e.jsxs(
                        "div",
                        {
                          className: "flex items-center justify-between py-[3px]",
                          children: [
                            e.jsxs("span", {
                              className: "agy-pop-muted inline-flex items-center gap-1.5",
                              children: [
                                e.jsx("i", { className: "agy-part-dot", style: { "--series": d } }),
                                e.jsx("span", { children: b })
                              ]
                            }),
                            e.jsx("span", { children: y })
                          ]
                        },
                        b
                      )
                    )
                  })
                ]
              })
            ]
          })
        ]
      })
    ]
  });
}
function Ma({ settings: s, visible: a, disabled: t, supported: o, submit: i }) {
  const { t: r, i18n: l } = fe(),
    d = h.useId(),
    [b, y] = h.useState(!1),
    [u, p] = h.useState(!1),
    [k, v] = h.useState(null),
    [x, g] = h.useState(0),
    [E, C] = h.useState(null),
    [I, j] = h.useState(null),
    [B, $] = h.useState(!1),
    m = h.useRef(!1),
    f = h.useRef(0),
    _ = s.composerStyle === "spotlight" ? "spotlight" : "crystal",
    z = k ?? _;
  (h.useEffect(() => {
    v(null);
  }, [_]),
    h.useEffect(
      () => (
        a || (y(!1), p(!1), v(null), C(null), j(null), g((n) => n + 1)),
        () => {
          f.current++;
        }
      ),
      [a]
    ));
  const F = St.filter((n) => s[n]),
    V = a && b,
    M = _t({
      queryKey: ["antigravity", "desktop-applied", x],
      enabled: a,
      networkMode: "always",
      queryFn: async ({ signal: n }) => {
        n.throwIfAborted();
        const D = await Re.desktopMode();
        return (n.throwIfAborted(), D);
      },
      retry: !1,
      staleTime: 0,
      gcTime: 0,
      refetchInterval: a ? 2e3 : !1
    }),
    A = !a || M.isError ? void 0 : M.data,
    P = (A == null ? void 0 : A.mode) ?? "off",
    q = A == null ? void 0 : A.applied,
    W = t || B,
    Y = P === "connected",
    Q = P === "connecting",
    L = E ? { kind: "resolveDesktopRestart", ticket: E, confirm: !1 } : null,
    G = w(
      "pointer-events-none absolute right-1 top-1 h-[9px] w-[9px] rounded-full",
      Y ? "bg-emerald-500" : "bg-destructive"
    );
  async function N(n, D = !1) {
    if (m.current || t) return;
    const X = f.current;
    ((m.current = !0), $(!0), j(null));
    try {
      const H = await i(n);
      X === f.current && (C((H == null ? void 0 : H.restartTicket) ?? null), M.refetch());
    } catch (H) {
      X === f.current && (D && v(null), C(null), j(se(H, r)));
    } finally {
      ((m.current = !1), $(!1));
    }
  }
  const S = Y
      ? {
          tone: "border-emerald-500/25 bg-emerald-500/10 text-emerald-700 dark:text-emerald-400",
          dot: "bg-emerald-500",
          label: r("antigravity.desktop.statusLive")
        }
      : Q
        ? {
            tone: "border-primary/30 bg-primary/10 text-primary",
            dot: "bg-primary animate-pulse",
            label: r("antigravity.desktop.connecting")
          }
        : F.length
          ? o
            ? M.isError
              ? {
                  tone: "border-border bg-muted/60 text-muted-foreground",
                  dot: null,
                  label: r("antigravity.desktop.checkFailed")
                }
              : A
                ? {
                    tone: "border-border bg-muted/60 text-muted-foreground",
                    dot: null,
                    label: r("antigravity.desktop.autoOnSwitch")
                  }
                : {
                    tone: "border-border bg-muted/60 text-muted-foreground",
                    dot: null,
                    label: r("antigravity.desktop.checking")
                  }
            : {
                tone: "border-border bg-muted/60 text-muted-foreground",
                dot: null,
                label: r("antigravity.desktop.unavailable")
              }
          : {
              tone: "border-border bg-muted/60 text-muted-foreground",
              dot: null,
              label: r("antigravity.desktop.statusOff")
            },
    J = (n) =>
      r(
        n === "spotlight"
          ? "antigravity.desktop.styleSpotlight"
          : "antigravity.desktop.styleCrystal"
      ),
    oe = l != null && l.language ? l.language.toLowerCase().startsWith("zh") : s.chinese;
  return e.jsxs(Se, {
    open: V,
    onOpenChange: (n) => {
      m.current ||
        (n ? M.refetch() : (L && N(L), f.current++, C(null), p(!1), v(null)), j(null), y(n));
    },
    children: [
      e.jsx(He.Trigger, {
        content: `${r("antigravity.desktop.mode")} · ${r(Y ? "antigravity.desktop.statusLive" : "antigravity.desktop.modeOff")}`,
        children: e.jsx(Dt, {
          asChild: !0,
          children: e.jsxs(Z, {
            type: "button",
            variant: "ghost",
            size: "icon-sm",
            "aria-label": r("antigravity.desktop.mode"),
            className:
              "relative h-[31px] w-[31px] shrink-0 rounded-full border-0 bg-transparent p-0 text-muted-foreground shadow-none hover:bg-muted/80 hover:text-foreground [&_svg]:size-[15.5px]",
            children: [
              e.jsx(At, { className: "size-[15.5px]", "aria-hidden": !0 }),
              e.jsx("span", {
                "aria-hidden": "true",
                className: w(G, "animate-ping motion-reduce:hidden")
              }),
              e.jsx("span", {
                "aria-hidden": "true",
                "data-status-dot": Y ? "connected" : "disconnected",
                className: G
              })
            ]
          })
        })
      }),
      e.jsx(Le, {
        className: "max-w-[500px] gap-3.5 rounded-[18px] p-5",
        onEscapeKeyDown: (n) => {
          u && (n.preventDefault(), p(!1));
        },
        children: u
          ? e.jsxs(e.Fragment, {
              children: [
                e.jsxs(Ne, {
                  className: "space-y-0 text-left",
                  children: [
                    e.jsxs("div", {
                      className: "flex items-center gap-2.5 pr-7",
                      children: [
                        e.jsxs("button", {
                          type: "button",
                          id: d + "composer-style-back",
                          onClick: () => p(!1),
                          className:
                            "inline-flex h-[26px] items-center gap-1 rounded-[7px] border border-border bg-muted/45 pl-1.5 pr-2.5 text-xs font-medium text-foreground transition-colors hover:border-border/90 hover:bg-muted",
                          children: [
                            e.jsx("svg", {
                              viewBox: "0 0 24 24",
                              className: "size-[13.5px] shrink-0 fill-none stroke-current",
                              strokeWidth: "2",
                              strokeLinecap: "round",
                              strokeLinejoin: "round",
                              "aria-hidden": !0,
                              children: e.jsx("path", { d: "m15 18-6-6 6-6" })
                            }),
                            e.jsx("span", { children: r("antigravity.desktop.back") })
                          ]
                        }),
                        e.jsx(we, {
                          className: "text-[15px] font-semibold leading-tight tracking-tight",
                          children: r("antigravity.desktop.popoverStyle")
                        })
                      ]
                    }),
                    e.jsx(Ie, {
                      className: "sr-only",
                      children: r("antigravity.desktop.popoverStyle")
                    })
                  ]
                }),
                e.jsx(Ta, { style: z, zh: oe }),
                e.jsx("div", {
                  role: "radiogroup",
                  "aria-label": r("antigravity.desktop.popoverStyle"),
                  className: "grid grid-cols-2 gap-[9px]",
                  children: Na.map((n) => {
                    const D = z === n,
                      X = n === "spotlight",
                      H = (R) => {
                        m.current ||
                          t ||
                          R === z ||
                          (v(R === _ ? null : R),
                          R !== _ &&
                            N({ kind: "enhancements", settings: { ...s, composerStyle: R } }, !0));
                      };
                    return e.jsxs(
                      "button",
                      {
                        type: "button",
                        role: "radio",
                        id: d + "style-" + n,
                        "aria-checked": D,
                        tabIndex: D ? 0 : -1,
                        disabled: W,
                        onClick: () => H(n),
                        onKeyDown: (R) => {
                          var te;
                          if (
                            R.key === "ArrowLeft" ||
                            R.key === "ArrowRight" ||
                            R.key === "ArrowUp" ||
                            R.key === "ArrowDown"
                          ) {
                            R.preventDefault();
                            const ee = n === "crystal" ? "spotlight" : "crystal";
                            (H(ee),
                              typeof document < "u" &&
                                ((te = document.getElementById(d + "style-" + ee)) == null ||
                                  te.focus()));
                          }
                        },
                        className: w(
                          "flex items-center justify-between gap-2 rounded-[11px] border px-3 py-[11px] text-left transition-colors disabled:pointer-events-none disabled:opacity-50",
                          D
                            ? X
                              ? "border-[#147a3a]/35 bg-[#147a3a]/[0.055] dark:border-[#1ed760]/40 dark:bg-[#1ed760]/[0.065]"
                              : "border-primary/30 bg-primary/[0.045] dark:border-primary/35 dark:bg-primary/[0.075]"
                            : "border-border bg-card hover:border-foreground/20"
                        ),
                        children: [
                          e.jsxs("span", {
                            className: "flex min-w-0 items-center gap-1.5",
                            children: [
                              e.jsx("i", {
                                "aria-hidden": !0,
                                className: w(
                                  "size-3.5 shrink-0 rounded-[4px] border",
                                  X
                                    ? "border-[#147a3a]/40 bg-[radial-gradient(circle_at_30%_30%,rgba(20,122,58,0.42),rgba(235,245,238,0.95))] dark:border-[#1ed760]/50 dark:bg-[radial-gradient(circle_at_30%_30%,rgba(30,215,96,0.65),rgba(24,28,25,0.92))]"
                                    : "border-slate-900/15 bg-[linear-gradient(135deg,rgba(37,99,235,0.16),rgba(16,185,129,0.16))] dark:border-white/25 dark:bg-[linear-gradient(135deg,rgba(255,255,255,0.28),rgba(96,165,250,0.22))]"
                                )
                              }),
                              e.jsx("span", {
                                className: "truncate text-[13px] font-semibold text-foreground",
                                children: J(n)
                              }),
                              !X &&
                                e.jsx("span", {
                                  className:
                                    "inline-flex h-[17px] shrink-0 items-center rounded-full border border-border bg-muted/50 px-1.5 text-[9.5px] font-semibold text-muted-foreground",
                                  children: r("antigravity.desktop.styleDefault")
                                })
                            ]
                          }),
                          e.jsx("span", {
                            "aria-hidden": !0,
                            className: w(
                              "grid size-[15px] shrink-0 place-items-center rounded-full border-[1.5px] transition-colors",
                              D
                                ? X
                                  ? "border-emerald-500 bg-emerald-500"
                                  : "border-primary bg-primary"
                                : "border-muted-foreground/45"
                            ),
                            children:
                              D &&
                              e.jsx("span", { className: "size-[5.5px] rounded-full bg-white" })
                          })
                        ]
                      },
                      n
                    );
                  })
                }),
                I &&
                  e.jsx("p", {
                    role: "alert",
                    className:
                      "min-w-0 break-words [overflow-wrap:anywhere] text-xs text-destructive",
                    children: I
                  })
              ]
            })
          : e.jsxs(e.Fragment, {
              children: [
                e.jsxs(Ne, {
                  className: "space-y-1.5 text-left",
                  children: [
                    e.jsxs("div", {
                      className: "flex flex-wrap items-center gap-2 pr-7",
                      children: [
                        e.jsx("span", {
                          "aria-hidden": !0,
                          className: w(
                            "inline-flex size-[26px] shrink-0 items-center justify-center rounded-lg border",
                            Y
                              ? "border-emerald-500/25 bg-emerald-500/10 text-emerald-700 dark:text-emerald-400"
                              : "border-border bg-muted/50 text-foreground"
                          ),
                          children: e.jsx(At, { className: "size-3.5" })
                        }),
                        e.jsx(we, {
                          className: "text-[16px] font-semibold leading-tight tracking-tight",
                          children: r("antigravity.desktop.mode")
                        }),
                        e.jsxs("span", {
                          id: d + "mode-status",
                          role: "status",
                          className: w(
                            "inline-flex h-[21px] items-center gap-1.5 whitespace-nowrap rounded-full border px-2 text-[10.5px] font-medium",
                            S.tone
                          ),
                          children: [
                            S.dot &&
                              e.jsx("span", {
                                "aria-hidden": !0,
                                className: w("size-1.5 rounded-full", S.dot)
                              }),
                            S.label
                          ]
                        })
                      ]
                    }),
                    e.jsx(Ie, {
                      className: "text-xs leading-relaxed",
                      children: r("antigravity.desktop.modeDescription")
                    })
                  ]
                }),
                e.jsxs("div", {
                  className: "grid min-w-0 gap-2.5",
                  children: [
                    e.jsx("div", {
                      className: "grid grid-cols-1 gap-2.5 sm:grid-cols-2",
                      children: St.map((n) => {
                        const D = s[n],
                          X = D && Y && !!(q != null && q[n]),
                          H = D && !X,
                          R = W || (!o && !D),
                          te = () => {
                            R || N({ kind: "enhancements", settings: { ...s, [n]: !D } });
                          };
                        return e.jsxs(
                          "div",
                          {
                            role: "group",
                            "aria-labelledby": d + n + "-title",
                            onClick: (ee) => {
                              var ae, re, ne;
                              const ce = ee.target;
                              ((ae = ce == null ? void 0 : ce.closest) != null &&
                                ae.call(ce, 'button,[role="switch"],label')) ||
                                (typeof window < "u" &&
                                  (ne =
                                    (re = window.getSelection) == null
                                      ? void 0
                                      : re.call(window)) != null &&
                                  ne.toString()) ||
                                te();
                            },
                            className: w(
                              "flex min-w-0 flex-col gap-2.5 rounded-[13px] border p-3 transition-colors",
                              !R && "cursor-pointer",
                              X
                                ? "border-emerald-500/30 bg-emerald-500/[0.05] dark:border-emerald-400/25 dark:bg-emerald-400/[0.06]"
                                : D
                                  ? "border-primary/30 bg-primary/[0.04] dark:border-primary/35 dark:bg-primary/[0.07]"
                                  : "border-border bg-card hover:border-border/90"
                            ),
                            children: [
                              e.jsxs("div", {
                                className: "flex items-center justify-between gap-2",
                                children: [
                                  e.jsxs("div", {
                                    className: "flex min-w-0 items-center gap-1",
                                    children: [
                                      e.jsx("label", {
                                        id: d + n + "-title",
                                        htmlFor: d + n,
                                        className: w(
                                          "truncate text-[13px] font-semibold text-foreground",
                                          !R && "cursor-pointer"
                                        ),
                                        children: r("antigravity.desktop." + n)
                                      }),
                                      n === "composer" &&
                                        e.jsx(He.Trigger, {
                                          asChild: !0,
                                          content: r("antigravity.desktop.popoverStyleTooltip", {
                                            style: J(z)
                                          }),
                                          children: e.jsxs("button", {
                                            type: "button",
                                            id: d + "composer-style",
                                            "aria-label": r("antigravity.desktop.popoverStyle"),
                                            "data-custom-style":
                                              z === "spotlight" ? "true" : "false",
                                            disabled: W,
                                            onClick: (ee) => {
                                              (ee.stopPropagation(), p(!0));
                                            },
                                            className:
                                              "group relative inline-flex size-[22px] shrink-0 items-center justify-center rounded-[6px] border border-transparent text-muted-foreground transition-colors hover:border-border/80 hover:bg-muted/80 hover:text-foreground disabled:pointer-events-none disabled:opacity-50",
                                            children: [
                                              e.jsxs("svg", {
                                                viewBox: "0 0 24 24",
                                                className:
                                                  "size-[13.5px] fill-none stroke-current transition-transform duration-200 group-hover:rotate-[36deg] motion-reduce:transition-none",
                                                strokeWidth: "1.85",
                                                strokeLinecap: "round",
                                                strokeLinejoin: "round",
                                                "aria-hidden": !0,
                                                children: [
                                                  e.jsx("path", {
                                                    d: "M12.22 2h-.44a2 2 0 0 0-2 2v.18a2 2 0 0 1-1 1.73l-.43.25a2 2 0 0 1-2 0l-.15-.08a2 2 0 0 0-2.73.73l-.22.38a2 2 0 0 0 .73 2.73l.15.1a2 2 0 0 1 1 1.72v.51a2 2 0 0 1-1 1.74l-.15.09a2 2 0 0 0-.73 2.73l.22.38a2 2 0 0 0 2.73.73l.15-.08a2 2 0 0 1 2 0l.43.25a2 2 0 0 1 1 1.73V20a2 2 0 0 0 2 2h.44a2 2 0 0 0 2-2v-.18a2 2 0 0 1 1-1.73l.43-.25a2 2 0 0 1 2 0l.15.08a2 2 0 0 0 2.73-.73l.22-.39a2 2 0 0 0-.73-2.73l-.15-.08a2 2 0 0 1-1-1.74v-.5a2 2 0 0 1 1-1.74l.15-.09a2 2 0 0 0 .73-2.73l-.22-.38a2 2 0 0 0-2.73-.73l-.15.08a2 2 0 0 1-2 0l-.43-.25a2 2 0 0 1-1-1.73V4a2 2 0 0 0-2-2z"
                                                  }),
                                                  e.jsx("circle", { cx: "12", cy: "12", r: "3" })
                                                ]
                                              }),
                                              z === "spotlight" &&
                                                e.jsx("span", {
                                                  "aria-hidden": !0,
                                                  className:
                                                    "pointer-events-none absolute right-[2px] top-[2px] size-[5px] rounded-full bg-[#1ed760] ring-[1.5px] ring-background"
                                                })
                                            ]
                                          })
                                        }),
                                      Y &&
                                        D &&
                                        e.jsx("span", {
                                          id: d + n + "-status",
                                          role: "status",
                                          className: w(
                                            "inline-flex h-[18px] shrink-0 items-center whitespace-nowrap rounded-full border px-1.5 text-[10px] font-medium",
                                            X
                                              ? "border-emerald-500/20 bg-emerald-500/10 text-emerald-700 dark:text-emerald-400"
                                              : "border-border text-muted-foreground"
                                          ),
                                          children: r(
                                            X
                                              ? "antigravity.desktop.connected"
                                              : "antigravity.desktop.applyPending"
                                          )
                                        })
                                    ]
                                  }),
                                  e.jsx(aa, {
                                    id: d + n,
                                    checked: D,
                                    disabled: R,
                                    "aria-describedby":
                                      d + n + "-note" + (Y && D ? " " + d + n + "-status" : ""),
                                    className: w(
                                      "shrink-0",
                                      X &&
                                        "data-[state=checked]:bg-emerald-600 dark:data-[state=checked]:bg-emerald-500",
                                      H &&
                                        "data-[state=checked]:bg-primary/55 dark:data-[state=checked]:bg-primary/50"
                                    ),
                                    onCheckedChange: (ee) =>
                                      void N({ kind: "enhancements", settings: { ...s, [n]: ee } })
                                  })
                                ]
                              }),
                              n === "chinese"
                                ? e.jsx(Ca, {
                                    zh: s.chinese,
                                    untouchedLabel: r("antigravity.desktop.previewUntouched")
                                  })
                                : e.jsx(Aa, { enabled: s.composer }),
                              e.jsx("p", {
                                id: d + n + "-note",
                                className: "text-[11px] leading-[1.45] text-muted-foreground",
                                children: r("antigravity.desktop." + n + "Note")
                              })
                            ]
                          },
                          n
                        );
                      })
                    }),
                    E
                      ? e.jsxs("div", {
                          role: "region",
                          "aria-label": r("antigravity.desktop.restartTitle"),
                          className:
                            "flex flex-col gap-2.5 rounded-xl border border-amber-500/30 bg-amber-500/10 px-3 py-2.5",
                          children: [
                            e.jsxs("div", {
                              className: "space-y-0.5",
                              children: [
                                e.jsx("p", {
                                  className: "text-xs font-semibold text-foreground",
                                  children: r("antigravity.desktop.restartTitle")
                                }),
                                e.jsx("p", {
                                  className: "text-[11.5px] leading-snug text-muted-foreground",
                                  children: r("antigravity.desktop.restartDescription")
                                })
                              ]
                            }),
                            e.jsxs("div", {
                              className: "flex items-center justify-end gap-2",
                              children: [
                                e.jsx(Z, {
                                  type: "button",
                                  variant: "ghost",
                                  size: "xs",
                                  className: "rounded-full",
                                  disabled: W,
                                  onClick: () => {
                                    L && N(L);
                                  },
                                  children: r("common.cancel")
                                }),
                                e.jsxs(Z, {
                                  type: "button",
                                  size: "xs",
                                  className: "gap-1.5 rounded-full px-3 [&_svg]:size-3",
                                  disabled: W || !o,
                                  onClick: () =>
                                    void N({
                                      kind: "resolveDesktopRestart",
                                      ticket: E,
                                      confirm: !0
                                    }),
                                  children: [
                                    e.jsx(Je, {
                                      className: w(B && "animate-spin"),
                                      "aria-hidden": !0
                                    }),
                                    r(
                                      B
                                        ? "antigravity.desktop.connecting"
                                        : "antigravity.desktop.restartConnect"
                                    )
                                  ]
                                })
                              ]
                            })
                          ]
                        })
                      : Y
                        ? e.jsxs("div", {
                            className:
                              "flex items-center justify-between gap-3 rounded-xl border border-emerald-500/25 bg-emerald-500/10 px-3 py-2.5",
                            children: [
                              e.jsxs("div", {
                                className: "flex min-w-0 items-center gap-2",
                                children: [
                                  e.jsx("span", {
                                    "aria-hidden": !0,
                                    className: "size-2 shrink-0 rounded-full bg-emerald-500"
                                  }),
                                  e.jsxs("div", {
                                    className: "min-w-0",
                                    children: [
                                      e.jsx("p", {
                                        className:
                                          "text-xs font-semibold text-emerald-700 dark:text-emerald-400",
                                        children: r("antigravity.desktop.liveTitle")
                                      }),
                                      e.jsx("p", {
                                        className: "text-[11px] leading-snug text-muted-foreground",
                                        children: r("antigravity.desktop.liveNote")
                                      })
                                    ]
                                  })
                                ]
                              }),
                              e.jsx(Z, {
                                type: "button",
                                variant: "outline",
                                size: "xs",
                                className:
                                  "shrink-0 rounded-full border-border bg-background/90 px-3 text-foreground hover:border-border hover:bg-muted hover:text-foreground",
                                disabled: W,
                                onClick: () => void N({ kind: "setDesktopMode", enabled: !1 }),
                                children: r("antigravity.desktop.pause")
                              })
                            ]
                          })
                        : Q
                          ? e.jsxs("div", {
                              className:
                                "flex items-center justify-between gap-3 rounded-xl border border-primary/25 bg-primary/10 px-3 py-2.5",
                              children: [
                                e.jsxs("div", {
                                  className: "flex min-w-0 items-center gap-2",
                                  children: [
                                    e.jsx("span", {
                                      "aria-hidden": !0,
                                      className:
                                        "size-2 shrink-0 animate-pulse rounded-full bg-primary"
                                    }),
                                    e.jsxs("div", {
                                      className: "min-w-0",
                                      children: [
                                        e.jsx("p", {
                                          className: "text-xs font-semibold text-primary",
                                          children: r("antigravity.desktop.connecting")
                                        }),
                                        e.jsx("p", {
                                          className:
                                            "text-[11px] leading-snug text-muted-foreground",
                                          children: r("antigravity.desktop.connectingNote")
                                        })
                                      ]
                                    })
                                  ]
                                }),
                                e.jsx(Z, {
                                  type: "button",
                                  variant: "ghost",
                                  size: "xs",
                                  className: "shrink-0 rounded-full",
                                  disabled: W,
                                  onClick: () => void N({ kind: "setDesktopMode", enabled: !1 }),
                                  children: r("common.cancel")
                                })
                              ]
                            })
                          : e.jsxs("div", {
                              className:
                                "flex items-center justify-between gap-3 rounded-xl border border-border bg-muted/40 px-3 py-2.5",
                              children: [
                                e.jsxs("div", {
                                  className: "flex min-w-0 items-center gap-2",
                                  children: [
                                    e.jsx("span", {
                                      "aria-hidden": !0,
                                      className:
                                        "size-2 shrink-0 rounded-full bg-muted-foreground/60"
                                    }),
                                    e.jsxs("div", {
                                      className: "min-w-0",
                                      children: [
                                        e.jsx("p", {
                                          className: "text-xs font-semibold text-foreground",
                                          children: F.length
                                            ? o
                                              ? M.isError
                                                ? r("antigravity.desktop.checkFailed")
                                                : r(
                                                    A
                                                      ? "antigravity.desktop.autoHintTitle"
                                                      : "antigravity.desktop.checking"
                                                  )
                                              : r("antigravity.desktop.unavailable")
                                            : r("antigravity.desktop.allOffTitle")
                                        }),
                                        e.jsx("p", {
                                          className:
                                            "text-[11px] leading-snug text-muted-foreground",
                                          children: F.length
                                            ? o
                                              ? M.isError
                                                ? r("antigravity.desktop.checkFailedNote")
                                                : r(
                                                    A
                                                      ? "antigravity.desktop.autoHintNote"
                                                      : "antigravity.desktop.checkingNote"
                                                  )
                                              : r("antigravity.desktop.unavailableNote")
                                            : r("antigravity.desktop.allOffNote")
                                        })
                                      ]
                                    })
                                  ]
                                }),
                                F.length > 0 &&
                                  o &&
                                  !M.isError &&
                                  e.jsx(Z, {
                                    type: "button",
                                    size: "xs",
                                    className: "shrink-0 rounded-full px-3",
                                    disabled: W || !A,
                                    onClick: () => void N({ kind: "setDesktopMode", enabled: !0 }),
                                    children: r("antigravity.desktop.applyNow")
                                  })
                              ]
                            })
                  ]
                }),
                I &&
                  e.jsx("p", {
                    role: "alert",
                    className:
                      "min-w-0 break-words [overflow-wrap:anywhere] text-xs text-destructive",
                    children: I
                  }),
                e.jsxs("p", {
                  className:
                    "flex items-center gap-1.5 text-[11px] leading-snug text-muted-foreground/85",
                  children: [
                    e.jsx(Ft, { className: "size-3 shrink-0", "aria-hidden": !0 }),
                    e.jsx("span", { children: r("antigravity.desktop.trustNote") })
                  ]
                })
              ]
            })
      })
    ]
  });
}
function Lt(s) {
  Re.cancelOAuth(s).catch((a) => {
    qe("antigravity.cancelOAuth", a);
  });
}
function Sa({ blocked: s, installed: a, supported: t, submit: o, close: i, restoreFocus: r }) {
  const { t: l } = fe(),
    [d, b] = h.useState("oauth"),
    [y, u] = h.useState(null),
    [p, k] = h.useState(null),
    [v, x] = h.useState(null),
    g = h.useRef(!0),
    E = h.useRef(null),
    C = h.useRef(null);
  h.useEffect(
    () => (
      (g.current = !0),
      () => {
        g.current = !1;
        const m = C.current;
        m != null && m.id && !m.cancelling && Lt(m.id);
      }
    ),
    []
  );
  function I() {
    E.current || i();
  }
  async function j(m) {
    if (E.current || s) return;
    ((E.current = m), k(m), x(null));
    const f = { id: null, cancelling: !1 };
    m === "oauth" && ((C.current = f), u("starting"));
    try {
      (await o(
        m === "oauth"
          ? {
              kind: m,
              onEvent: (_) => {
                ((f.id = _.phase === "waiting" ? _.id : null),
                  g.current ? u(_.phase) : f.id && Lt(f.id));
              }
            }
          : { kind: m }
      ),
        g.current && m !== "open" && i());
    } catch (_) {
      if (!g.current) return;
      (_ instanceof Error ? _.message : String(_)).includes("ANTIGRAVITY_OAUTH_CANCELLED")
        ? i()
        : x(se(_, l));
    } finally {
      ((E.current = null), (C.current = null), g.current && (k(null), u(null)));
    }
  }
  async function B() {
    const m = C.current;
    if (!(!(m != null && m.id) || m.cancelling)) {
      ((m.cancelling = !0), x(null), u("cancelling"));
      try {
        !(await Re.cancelOAuth(m.id)) && g.current && C.current === m && u("saving");
      } catch (f) {
        g.current && C.current === m && (x(se(f, l)), u(m.id ? "waiting" : "saving"));
      } finally {
        m.cancelling = !1;
      }
    }
  }
  const $ = s || p !== null;
  return e.jsx(Se, {
    open: !0,
    onOpenChange: (m) => {
      m || I();
    },
    children: e.jsxs(Le, {
      className: "max-w-lg",
      onCloseAutoFocus: r,
      children: [
        e.jsxs(Ne, {
          children: [
            e.jsx(we, { children: l("accounts.addAccount") }),
            e.jsx(Ie, {
              children: l(
                d === "oauth" ? "antigravity.oauth.description" : "antigravity.importDescription"
              )
            })
          ]
        }),
        e.jsx("div", {
          className: "min-w-0 overflow-x-auto",
          role: "group",
          "aria-label": l("accounts.addAccount"),
          children: e.jsx("div", {
            className: "inline-flex rounded-full bg-muted p-0.5 dark:bg-white/[0.06]",
            children: e.jsx(ws, {
              items: [
                {
                  value: "oauth",
                  label: l("antigravity.oauth.tab"),
                  icon: Ct,
                  disabled: p !== null
                },
                {
                  value: "import",
                  label: l("antigravity.importCurrent"),
                  icon: gt,
                  disabled: p !== null
                }
              ],
              value: d,
              onValueChange: (m) => {
                !E.current && (m === "oauth" || m === "import") && (b(m), x(null));
              },
              className: "gap-0.5",
              indicatorClassName: "rounded-full bg-white shadow-sm dark:bg-white/[0.10]",
              itemClassName:
                "rounded-full whitespace-nowrap text-xs font-medium [&_svg]:h-3.5 [&_svg]:w-3.5 gap-1.5 px-3 py-1.5",
              activeItemClassName: "text-foreground",
              inactiveItemClassName: "text-muted-foreground hover:text-foreground"
            })
          })
        }),
        y &&
          e.jsxs("div", {
            role: "status",
            className:
              "flex items-center gap-2 rounded-lg border border-primary/20 bg-primary/5 px-4 py-3 text-xs",
            children: [
              e.jsx(Cs, {
                className: "size-4 shrink-0 animate-spin text-primary",
                "aria-hidden": !0
              }),
              l(`antigravity.oauth.${y}`)
            ]
          }),
        !t &&
          d === "oauth" &&
          e.jsx("p", {
            className: "text-xs text-muted-foreground",
            children: l(
              a ? "antigravity.errors.CLIENT_LAYOUT" : "antigravity.errors.CLIENT_NOT_INSTALLED"
            )
          }),
        v &&
          e.jsx("p", {
            role: "alert",
            className: "break-words text-sm text-destructive",
            children: v
          }),
        d === "oauth"
          ? e.jsxs(Xe, {
              children: [
                e.jsx(Z, {
                  variant: "outline",
                  disabled: p !== null && y !== "waiting",
                  onClick:
                    y === "waiting"
                      ? () => {
                          B();
                        }
                      : I,
                  children: l("common.cancel")
                }),
                e.jsx(Z, {
                  disabled: $ || !t,
                  onClick: () => {
                    j("oauth");
                  },
                  children: e.jsx(ye, {
                    busy: p === "oauth",
                    idleIcon: e.jsx(Ct, {}),
                    idleLabel: l("antigravity.oauth.start"),
                    busyLabel: l("antigravity.oauth.start")
                  })
                })
              ]
            })
          : e.jsxs(Xe, {
              children: [
                e.jsx(Z, {
                  variant: "outline",
                  disabled: $ || !a,
                  title: l("antigravity.desktop.portNote"),
                  onClick: () => {
                    j("open");
                  },
                  children: e.jsx(ye, {
                    busy: p === "open",
                    idleIcon: e.jsx(As, {}),
                    idleLabel: l("antigravity.openClient"),
                    busyLabel: l("antigravity.openClient")
                  })
                }),
                e.jsx(Z, {
                  disabled: $ || !t,
                  onClick: () => {
                    j("import");
                  },
                  children: e.jsx(ye, {
                    busy: p === "import",
                    idleLabel: l("antigravity.importCurrent"),
                    busyLabel: l("antigravity.importCurrent")
                  })
                })
              ]
            })
      ]
    })
  });
}
const It = "aimami:antigravity-card-density",
  La = {
    import: "antigravity.feedback.accountSaved",
    oauth: "antigravity.feedback.accountSaved",
    switch: "accounts.switched",
    remove: "antigravity.feedback.accountRemoved",
    alias: "antigravity.feedback.remarkSaved",
    interval: "settings.refreshIntervalSavedTitle",
    refreshScope: "antigravity.feedback.refreshScopeSaved"
  };
function tr({ active: s, actionsHost: a }) {
  const { t } = fe(),
    [o, i] = h.useState(""),
    [r, l] = h.useState(null),
    [d, b] = h.useState("all"),
    [y, u] = h.useState(!1),
    [p, k] = h.useState(() => {
      try {
        return localStorage.getItem(It) === "comfortable" ? "comfortable" : "compact";
      } catch {
        return "compact";
      }
    }),
    [v, x] = h.useState(null),
    [g, E] = h.useState(!1),
    [C, I] = h.useState("profile"),
    [j, B] = h.useState(!1),
    [$, m] = h.useState(!1),
    [f, _] = h.useState(null),
    [z, F] = h.useState(null),
    [V, M] = h.useState(null),
    A = h.useRef(!1),
    P = h.useRef({ active: s });
  (h.useLayoutEffect(() => {
    const c = P.current;
    return (
      (c.active = s),
      () => {
        var T;
        ((c.active = !1), (T = c.dismiss) == null || T.call(c), (c.dismiss = void 0));
      }
    );
  }, [s]),
    h.useEffect(() => {
      s || B(!1);
    }, [s]));
  const q = h.useRef(null),
    W = h.useRef(null),
    Y = h.useRef(new Set()).current,
    Q = Ts(),
    {
      query: L,
      act: G,
      busy: N,
      pending: S,
      error: J,
      autoImporting: oe
    } = pa(s, Q.busy || j || f !== null, (c) =>
      pe({
        title: t("antigravity.feedback.importRefreshFailed"),
        description: se(c, t),
        variant: "warning"
      })
    ),
    n = L.data,
    D = p === "compact",
    X = `grid gap-[14px] ${D ? "grid-cols-[repeat(auto-fill,minmax(min(100%,225px),1fr))] max-[650px]:grid-cols-1 lg:grid-cols-4" : "grid-cols-1 sm:grid-cols-2 lg:grid-cols-3"}`,
    H = (n == null ? void 0 : n.refreshInterval) ?? "manual",
    R = (n == null ? void 0 : n.refreshAllAccounts) ?? !0,
    te = h.useMemo(
      () => [
        ...new Set(n == null ? void 0 : n.accounts.map((c) => et(c.data)).filter((c) => c != null))
      ],
      [n == null ? void 0 : n.accounts]
    ),
    ee = r != null && te.includes(r) ? r : null,
    ce = h.useMemo(() => xa(n, { search: o, plan: ee, status: d, privacy: y }), [n, o, ee, d, y]),
    ae = n == null ? void 0 : n.accounts.find((c) => c.profile.id === v),
    re =
      f && "id" in f
        ? n == null
          ? void 0
          : n.accounts.find((c) => c.profile.id === f.id)
        : void 0,
    ne = (f == null ? void 0 : f.kind) === "switch" && re ? Ee(re) : null,
    _e =
      (ne == null ? void 0 : ne.key) === "restrictedLocation" ||
      (ne == null ? void 0 : ne.key) === "restrictedAge"
        ? ne.reason
        : null;
  Qs(s && !!(n != null && n.accounts.some((c) => c.lastUsedAt != null)));
  const ve = !!(n != null && n.client.supported),
    de = N || Q.busy,
    ie = de || !!(n != null && n.recoveryPending) || L.isFetching,
    U = Q.busy ? V : N ? S : void 0,
    De = (U == null ? void 0 : U.kind) === "autoRefresh",
    st = De ? R : (U == null ? void 0 : U.kind) === "refresh" && U.id === null,
    Ce = (c) =>
      st ||
      (De
        ? (n == null ? void 0 : n.activeId) === c
        : (U == null ? void 0 : U.kind) === "refresh" && U.id === c),
    ze = !!(!(n != null && n.accounts.length) && oe),
    Ae =
      L.error ||
      (n == null ? void 0 : n.liveError) ||
      (((S == null ? void 0 : S.kind) === "refresh" ||
        (S == null ? void 0 : S.kind) === "autoRefresh" ||
        (S == null ? void 0 : S.kind) === "syncCurrent") &&
        J),
    xe = () => {
      W.current = document.activeElement instanceof HTMLElement ? document.activeElement : null;
    },
    le = (c) => {
      var T;
      (T = W.current) != null && T.isConnected && (c.preventDefault(), W.current.focus());
    };
  function pe(c) {
    const T = P.current;
    T.active && (T.dismiss = ke(c).dismiss);
  }
  function Pe(c, T, ge) {
    const O = T.refreshReport,
      me = O ? O.token.failed + O.metadata.failed + O.usage.failed : 0;
    if (c === null) {
      const he =
          O && (O.token.attempted > 0 || T.warnings.length > 0)
            ? t("accounts.refreshSuccessDescReport", {
                tokenSucceeded: O.token.succeeded,
                tokenAttempted: O.token.attempted,
                metadataSucceeded: O.metadata.succeeded,
                metadataAttempted: O.metadata.attempted,
                usageSucceeded: O.usage.succeeded,
                usageAttempted: O.usage.attempted
              })
            : t("accounts.refreshSuccessDesc", { count: ge }),
        rt = (
          O
            ? [
                ...(T.refreshError ? [T.refreshError] : []),
                ...T.warnings.filter(
                  (Oe) => Oe !== "ANTIGRAVITY_PARTIAL_DATA" && Oe !== T.refreshError
                )
              ]
            : T.warnings
        ).map((Oe) => se(Oe, t)).join(`
`),
        nt = me > 0 || T.warnings.length > 0;
      pe({
        title: t(nt ? "accounts.refreshPartial" : "accounts.refreshSuccess"),
        description: nt
          ? O
            ? rt
              ? `${he}
${rt}`
              : he
            : rt || he
          : he,
        variant: nt ? "warning" : "success"
      });
      return;
    }
    if (!(me > 0 || T.warnings.length > 0)) {
      pe({
        title: t("accounts.refreshQuotaSuccess"),
        description: t("accounts.refreshQuotaSuccessDesc"),
        variant: "success"
      });
      return;
    }
    const at = (
        T.refreshError
          ? [
              T.refreshError,
              ...T.warnings.filter(
                (he) => he !== "ANTIGRAVITY_PARTIAL_DATA" && he !== T.refreshError
              )
            ]
          : T.warnings
      ).map((he) => se(he, t)).join(`
`),
      Fe = !!(O && me > 0 && O.metadata.succeeded === 0 && O.usage.succeeded === 0);
    pe({
      title: t(Fe ? "accounts.refreshQuotaFailed" : "accounts.refreshPartial"),
      description: at || t("accounts.refreshQuotaFailedGeneric"),
      variant: Fe ? "destructive" : "warning"
    });
  }
  function Be(c) {
    return A.current || N
      ? Promise.reject(new Error("ANTIGRAVITY_BUSY"))
      : ((A.current = !0),
        M(c),
        Q.run(async () => {
          if (c.kind === "reload") {
            const { data: O } = await L.refetch({ throwOnError: !0 });
            if (O) {
              if (O.client.supported && !O.recoveryPending && O.autoImportKey) {
                M({ kind: "refresh", id: null });
                const Fe = await G({ kind: "refresh", id: null });
                Pe(null, Fe, O.accounts.length + 1);
                return;
              }
              const { liveError: me, client: je } = O,
                Me = !!me || !je.supported,
                at = me
                  ? se(me, t)
                  : Me
                    ? t(`antigravity.${xt(je)}`)
                    : t("accounts.refreshSuccessDesc", { count: O.accounts.length });
              pe({
                title: t(Me ? "accounts.refreshPartial" : "accounts.refreshSuccess"),
                description: at,
                variant: Me ? "warning" : "success"
              });
            }
            return;
          }
          const T = await G(c);
          if (T.restartTicket) return T;
          if (c.kind === "refresh")
            return (Pe(c.id, T, (n == null ? void 0 : n.accounts.length) ?? 0), T);
          if (T.warnings.length)
            return (
              ke({
                title: t("antigravity.completedWithWarnings"),
                description: T.warnings.map((O) => se(O, t)).join(" "),
                variant: "warning"
              }),
              T
            );
          const ge = La[c.kind];
          return (ge && ke({ title: t(ge), variant: "success" }), T);
        }).finally(() => {
          ((A.current = !1), M(null));
        }));
  }
  async function be(c, T = !1) {
    T && F(null);
    try {
      return (await Be(c), !0);
    } catch (ge) {
      const O = se(ge, t);
      if (T) F(O);
      else {
        const me = c.kind === "reload" || (c.kind === "refresh" && c.id === null),
          je = c.kind === "refresh" || c.kind === "reload";
        (je ? pe : ke)({
          variant: "destructive",
          title: t(
            me
              ? "accounts.refreshFailed"
              : je
                ? "accounts.refreshQuotaFailed"
                : "antigravity.failed"
          ),
          description: O
        });
      }
      return !1;
    }
  }
  function Te(c) {
    (xe(), F(null), _(c));
  }
  async function bt(c, T) {
    try {
      await Be({ kind: "alias", id: c, alias: T });
    } catch (ge) {
      throw new Error(se(ge, t));
    }
  }
  async function yt(c) {
    if (!y)
      try {
        (await navigator.clipboard.writeText(c),
          ke({ title: t("antigravity.copied"), variant: "success" }));
      } catch {
        ke({ title: t("antigravity.copyFailed"), variant: "destructive" });
      }
  }
  function ls(c, T) {
    ((q.current = T), x(c.profile.id), I("profile"), E(!0));
  }
  const jt = ce.map((c) => ({
    account: c,
    refreshInterval: H,
    current: (n == null ? void 0 : n.activeId) === c.profile.id,
    privacy: y,
    blocked: ie,
    supported: ve,
    shownQuotaWindows: Y,
    refreshing: Ce(c.profile.id),
    onDetails: (T) => ls(c, T),
    onCopyEmail: () => {
      yt(c.profile.email);
    },
    onRefresh: () => {
      be({ kind: "refresh", id: c.profile.id });
    },
    onSwitch: () => Te({ kind: "switch", id: c.profile.id }),
    onRemove: () => Te({ kind: "remove", id: c.profile.id }),
    onAlias: (T) => bt(c.profile.id, T)
  }));
  function os(c) {
    return (T) => {
      !de && !A.current && (c(T), F(null));
    };
  }
  return e.jsxs("div", {
    className: "flex h-full min-h-0 flex-col",
    children: [
      e.jsx(Gs, {
        host: a,
        addDisabled: ie,
        refreshDisabled: ie,
        refreshing:
          st ||
          (U == null ? void 0 : U.kind) === "reload" ||
          (U == null ? void 0 : U.kind) === "syncCurrent",
        onAdd: (c) => {
          ((W.current = c.currentTarget), F(null), B(!0));
        },
        onRefresh: () => {
          be(
            ve && ((n != null && n.accounts.length) || (n != null && n.autoImportKey))
              ? { kind: "refresh", id: null }
              : { kind: "reload" }
          );
        }
      }),
      e.jsxs("div", {
        className: "flex shrink-0 flex-wrap items-center gap-[9px] pb-4",
        children: [
          e.jsx(Us, {
            value: o,
            onChange: (c) => i(c.target.value),
            onClear: () => i(""),
            matchCount: ce.length,
            totalCount: n == null ? void 0 : n.accounts.length,
            privacy: y,
            disabled: y,
            placeholder: t(y ? "antigravity.identityHidden" : "antigravity.search"),
            "aria-label": t("antigravity.search")
          }),
          e.jsxs(kt, {
            children: [
              e.jsxs(lt, {
                value: ee == null ? "all" : `plan:${ee}`,
                onValueChange: (c) => l(c === "all" ? null : c.slice(5)),
                children: [
                  e.jsx(Nt, { label: t("antigravity.plan"), active: ee != null }),
                  e.jsxs(ot, {
                    children: [
                      e.jsx($e, { value: "all", children: t("antigravity.allPlans") }),
                      te.map((c) =>
                        e.jsx(
                          $e,
                          {
                            value: `plan:${c}`,
                            className: "max-w-64 [overflow-wrap:anywhere]",
                            children: c
                          },
                          c
                        )
                      )
                    ]
                  })
                ]
              }),
              e.jsx(wt, {}),
              e.jsxs(lt, {
                value: d,
                onValueChange: b,
                children: [
                  e.jsx(Nt, { label: t("antigravity.status"), active: d !== "all" }),
                  e.jsx(ot, {
                    children: la.map((c) =>
                      e.jsx($e, { value: c, children: t(`antigravity.filters.${c}`) }, c)
                    )
                  })
                ]
              })
            ]
          }),
          e.jsxs(kt, {
            children: [
              e.jsx(Ws, { active: s }),
              e.jsx(wt, {}),
              e.jsx(ue, {
                dock: !0,
                label: t(y ? "accounts.privacyOff" : "accounts.privacyOn"),
                pressed: y,
                onClick: () => {
                  (y || i(""), u(!y));
                },
                children: y ? e.jsx(Ms, {}) : e.jsx(Ss, {})
              }),
              n &&
                e.jsx(Ma, {
                  settings: n.enhancements,
                  visible: s,
                  disabled: de || L.isFetching,
                  supported: ve && !n.recoveryPending,
                  submit: Be
                }),
              e.jsx(ue, {
                dock: !0,
                label: t("antigravity.refreshSettings"),
                onClick: (c) => {
                  ((W.current = c), F(null), m(!0));
                },
                children: e.jsx(qs, {})
              })
            ]
          }),
          e.jsx(Vs, {
            value: p,
            onChange: (c) => {
              k(c);
              try {
                localStorage.setItem(It, c);
              } catch {}
            }
          }),
          n &&
            e.jsxs("div", {
              className:
                "ml-auto inline-flex min-w-0 items-center gap-1.5 text-xs text-muted-foreground",
              children: [
                e.jsx(gt, { className: "size-3.5 shrink-0" }),
                n.client.version &&
                  e.jsxs("span", {
                    className: "truncate",
                    children: ["Antigravity ", n.client.version]
                  }),
                !ve &&
                  e.jsx("span", {
                    className: "text-amber-700 dark:text-amber-400",
                    children: t(`antigravity.${xt(n.client)}`)
                  })
              ]
            })
        ]
      }),
      (n == null ? void 0 : n.recoveryPending) &&
        e.jsxs("div", {
          role: "alert",
          className:
            "mb-3 flex shrink-0 flex-wrap items-center gap-2 rounded-lg border border-destructive/30 bg-destructive/5 p-3 text-sm",
          children: [
            e.jsx(Qe, { className: "size-4 shrink-0 text-destructive" }),
            e.jsx("p", {
              className: "min-w-40 flex-1",
              children: t("antigravity.recoveryDescription")
            }),
            e.jsx(Z, {
              size: "sm",
              variant: "outline",
              disabled: de || L.isFetching,
              onClick: () => Te({ kind: "keepCurrent" }),
              children: t("antigravity.keepCurrent")
            }),
            e.jsx(Z, {
              size: "sm",
              variant: "outline",
              disabled: de || L.isFetching,
              onClick: () => Te({ kind: "recover" }),
              children: t("antigravity.recover")
            })
          ]
        }),
      Ae &&
        e.jsx("p", {
          role: "status",
          className: "mb-3 break-words text-xs text-muted-foreground",
          children: se(Ae, t)
        }),
      e.jsx("div", {
        className: "min-h-0 flex-1 overflow-y-auto overscroll-y-contain p-px pb-4 lg:px-0",
        "aria-busy": de || L.isFetching,
        children:
          (!n && L.isPending) || ze
            ? e.jsx("div", {
                className: X,
                "aria-label": t("common.loading"),
                children: (D ? [0, 1, 2, 3] : [0, 1, 2]).map((c) =>
                  e.jsx(Ls, { className: "h-64 rounded-2xl" }, c)
                )
              })
            : n
              ? jt.length
                ? e.jsx("div", {
                    className: `${X} duration-200 motion-safe:animate-in motion-safe:fade-in-0 motion-safe:zoom-in-95`,
                    children: jt.map((c) => e.jsx(ya, { ...c, compact: D }, c.account.profile.id))
                  })
                : e.jsxs("div", {
                    className:
                      "flex min-h-52 flex-col items-center justify-center gap-3 rounded-2xl border border-dashed text-muted-foreground",
                    children: [
                      e.jsx(Ys, { className: "size-9 opacity-40" }),
                      e.jsx("p", {
                        className: "text-sm",
                        children: t(
                          n.accounts.length ? "antigravity.noMatches" : "antigravity.empty"
                        )
                      }),
                      n.accounts.length > 0 &&
                        e.jsx(Z, {
                          variant: "outline",
                          size: "sm",
                          onClick: () => {
                            (i(""), l(null), b("all"));
                          },
                          children: t("antigravity.clearFilters")
                        })
                    ]
                  })
              : e.jsx("div", {
                  className: "flex min-h-52 items-center justify-center",
                  children: e.jsx(Z, {
                    variant: "outline",
                    size: "sm",
                    disabled: ie,
                    onClick: () => {
                      be({ kind: "reload" });
                    },
                    children: e.jsx(ye, {
                      busy: (U == null ? void 0 : U.kind) === "reload",
                      idleIcon: e.jsx(Je, {}),
                      idleLabel: t("common.refresh"),
                      busyLabel: t("common.refresh")
                    })
                  })
                })
      }),
      ae &&
        n &&
        e.jsx(
          ja,
          {
            open: s && g,
            account: ae,
            snapshot: n,
            privacy: y,
            blocked: ie,
            tab: C,
            onTab: I,
            refreshing: Ce(ae.profile.id),
            trigger: q,
            onClose: () => E(!1),
            onCopy: (c) => {
              yt(c);
            },
            onAlias: (c) => bt(ae.profile.id, c),
            onRefresh: () => {
              be({ kind: "refresh", id: ae.profile.id });
            },
            onSwitch: () => Te({ kind: "switch", id: ae.profile.id })
          },
          ae.profile.id
        ),
      e.jsx(Se, {
        open: s && $,
        onOpenChange: (c) => {
          (V == null ? void 0 : V.kind) === "interval" ||
            (V == null ? void 0 : V.kind) === "refreshScope" ||
            (m(c), F(null));
        },
        children: e.jsxs(Le, {
          className: "max-h-[90vh] max-w-sm overflow-y-auto",
          onCloseAutoFocus: le,
          children: [
            e.jsxs(Ne, {
              children: [
                e.jsx(we, { children: t("antigravity.refreshSettings") }),
                e.jsx(Ie, { children: t("accounts.quickSettingsDesc") })
              ]
            }),
            e.jsxs("div", {
              className: "divide-y",
              children: [
                e.jsxs("div", {
                  className: "flex items-center justify-between gap-4 py-3",
                  children: [
                    e.jsxs("div", {
                      className: "min-w-0",
                      children: [
                        e.jsx("p", {
                          className: "text-[13px] font-medium",
                          children: t("settings.refreshInterval")
                        }),
                        e.jsx("p", {
                          className: "mt-0.5 text-xs text-muted-foreground",
                          children: t("antigravity.refreshIntervalDesc")
                        })
                      ]
                    }),
                    e.jsxs(lt, {
                      value: H,
                      disabled: ie || !n,
                      onValueChange: (c) => {
                        be({ kind: "interval", interval: c }, !0);
                      },
                      children: [
                        e.jsx(Rs, {
                          className: "h-8 w-[90px] shrink-0 rounded-[8px] text-xs",
                          "aria-label": t("settings.refreshInterval"),
                          children: e.jsx(Es, {})
                        }),
                        e.jsx(ot, {
                          children: Object.keys(Gt).map((c) =>
                            e.jsx($e, { value: c, children: t(`antigravity.intervals.${c}`) }, c)
                          )
                        })
                      ]
                    })
                  ]
                }),
                e.jsx(ra, {
                  checked: R,
                  disabled: ie || !n || H === "manual",
                  onCheckedChange: (c) => {
                    be({ kind: "refreshScope", enabled: c }, !0);
                  }
                }),
                e.jsx(Hs, { source: "antigravity" })
              ]
            }),
            s &&
              $ &&
              z &&
              e.jsx("p", { role: "alert", className: "text-xs text-destructive", children: z })
          ]
        })
      }),
      s &&
        j &&
        e.jsx(Sa, {
          blocked: ie,
          installed: !!(n != null && n.client.installed),
          supported: ve,
          submit: async (c) => {
            await Be(c);
          },
          close: () => B(!1),
          restoreFocus: le
        }),
      e.jsx(Se, {
        open: s && f !== null,
        onOpenChange: os((c) => {
          c || _(null);
        }),
        children: e.jsxs(Le, {
          onCloseAutoFocus: le,
          children: [
            e.jsxs(Ne, {
              children: [
                e.jsx(we, { children: f && t(`antigravity.${f.kind}`) }),
                e.jsx(Ie, {
                  children:
                    f &&
                    ("id" in f && !re
                      ? t("antigravity.errors.ACCOUNT_NOT_FOUND")
                      : t(`antigravity.${f.kind}Description`, {
                          account: re ? ft(re, y, t).name : ""
                        }))
                })
              ]
            }),
            _e &&
              e.jsxs("p", {
                role: "status",
                className:
                  "flex items-start gap-2 rounded-lg border border-amber-500/25 bg-amber-500/10 p-3 text-sm text-amber-700 dark:text-amber-400",
                children: [
                  e.jsx(Qe, { className: "mt-0.5 size-4 shrink-0", "aria-hidden": !0 }),
                  e.jsx("span", {
                    children: t("antigravity.switchRestricted", { reason: se(_e, t) })
                  })
                ]
              }),
            s &&
              f &&
              z &&
              e.jsx("p", { role: "alert", className: "text-sm text-destructive", children: z }),
            e.jsxs(Xe, {
              children: [
                e.jsx(Z, {
                  variant: "outline",
                  disabled: de,
                  onClick: () => _(null),
                  children: t("common.cancel")
                }),
                e.jsx(Z, {
                  variant: (f == null ? void 0 : f.kind) === "remove" ? "destructive" : "default",
                  disabled:
                    de ||
                    L.isFetching ||
                    !f ||
                    ("id" in f && (!re || !!(n != null && n.recoveryPending))),
                  onClick: async () => {
                    f &&
                      (await be(f, !0)) &&
                      (f.kind === "remove" && v === f.id && (E(!1), x(null)), _(null));
                  },
                  children: e.jsx(ye, {
                    busy: !!(de && (U == null ? void 0 : U.kind) === (f == null ? void 0 : f.kind)),
                    idleLabel: t("common.confirm"),
                    busyLabel: t("common.confirm")
                  })
                })
              ]
            })
          ]
        })
      })
    ]
  });
}
export { tr as AntigravityAccounts };
