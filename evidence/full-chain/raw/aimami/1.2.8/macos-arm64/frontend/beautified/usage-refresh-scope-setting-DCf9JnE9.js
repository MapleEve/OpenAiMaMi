import {
  x as h,
  r as c,
  bu as S,
  bv as E,
  A as x,
  b as w,
  bw as A,
  M as y,
  y as M,
  ac as b,
  bx as g,
  j as l,
  m as v
} from "./index-DJKzTPVu.js";
import { S as R } from "./switch-BfcnFe-C.js";
function j(e, t) {
  const s = h(t);
  return D({ filters: { ...e, status: "pending" } }, s).length;
}
function m(e, t) {
  return e.findAll(t.filters).map((s) => (t.select ? t.select(s) : s.state));
}
function D(e = {}, t) {
  const s = h(t).getMutationCache(),
    r = c.useRef(e),
    n = c.useRef(null);
  return (
    n.current === null && (n.current = m(s, e)),
    c.useEffect(() => {
      r.current = e;
    }),
    c.useSyncExternalStore(
      c.useCallback(
        (a) =>
          s.subscribe(() => {
            const d = S(n.current, m(s, r.current));
            n.current !== d && ((n.current = d), E.schedule(a));
          }),
        [s]
      ),
      () => n.current,
      () => n.current
    )
  );
}
function p(e) {
  return Number.isInteger(e) && e >= 1 && e <= 100;
}
async function N(e) {
  if (!p(e.t5h) || !p(e.tWeekly))
    throw new RangeError("Auto-switch thresholds must be integers from 1 to 100");
  return x.configureAutoSwitch(e.t5h, e.tWeekly, e.enable ? !0 : void 0);
}
const o = ["hotspot-source"];
function C() {
  const { t: e } = w(),
    t = h(),
    s = A(),
    { data: r = !1 } = y({
      queryKey: ["has-notch"],
      queryFn: x.hasNotch,
      staleTime: 1 / 0,
      enabled: s
    }),
    { data: n } = y({
      queryKey: o,
      queryFn: g.getSource,
      enabled: s && r,
      networkMode: "always",
      retry: !1
    }),
    a = j({ mutationKey: o }) > 0,
    d = M({
      mutationKey: o,
      networkMode: "always",
      retry: !1,
      mutationFn: ({ source: i, enabled: u }) => g.setSource(i, u),
      onSuccess: async (i) => {
        await t.cancelQueries({ queryKey: o });
        const u = t.getQueryData(o) !== i;
        (t.setQueryData(o, i),
          u &&
            b({
              title: e(i ? "settings.hotspotEnabled" : "settings.hotspotDisabled"),
              description: e(i ? "settings.hotspotEnabledDesc" : "settings.hotspotDisabledDesc"),
              variant: "success"
            }));
      },
      onError: () => (
        b({ title: e("settings.hotspotSaveFailed"), variant: "destructive" }),
        t.invalidateQueries({ queryKey: o })
      )
    }),
    f = !r || n === void 0 || a;
  return {
    supported: s,
    hasNotch: r,
    source: n,
    disabled: f,
    setEnabled: (i, u) => {
      f || t.isMutating({ mutationKey: o }) || d.mutate({ source: i, enabled: u });
    }
  };
}
function Q({ checked: e, disabled: t, onCheckedChange: s, className: r }) {
  const { t: n } = w(),
    a = c.useId();
  return l.jsxs("div", {
    className: v("flex items-center justify-between gap-4 py-3", r),
    children: [
      l.jsxs("div", {
        className: "min-w-0",
        children: [
          l.jsx("p", {
            id: `${a}-label`,
            className: "text-[13px] font-medium",
            children: n("settings.refreshAllAccounts")
          }),
          l.jsx("p", {
            id: `${a}-description`,
            className: "mt-0.5 text-xs text-muted-foreground",
            children: n("settings.refreshAllAccountsDesc")
          })
        ]
      }),
      l.jsx(R, {
        checked: e,
        disabled: t,
        onCheckedChange: s,
        "aria-labelledby": `${a}-label`,
        "aria-describedby": `${a}-description`
      })
    ]
  });
}
export { Q as U, p as i, N as s, C as u };
