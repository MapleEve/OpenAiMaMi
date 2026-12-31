import {
  c as Rn,
  r as s,
  k as we,
  j as a,
  b5 as bn,
  bc as yn,
  f as xe,
  b7 as he,
  e as H,
  bb as Dn,
  d as F,
  g as M,
  b8 as In,
  bd as En,
  P as j,
  bl as Sn,
  be as Pn,
  bf as Nn,
  bg as jn,
  bh as Tn,
  bj as An,
  bi as On,
  bk as kn,
  bm as _e,
  b4 as Ln,
  b6 as Me,
  m as y,
  w as Fn
} from "./index-DJKzTPVu.js";
import { u as Gn } from "./index-CE4mWEzz.js";
import { c as Ce, I as Kn, R as $n } from "./index-BlH7MKmj.js";
import { C as Un } from "./chevron-right-Q2QL2FP6.js";
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const Bn = Rn("Circle", [["circle", { cx: "12", cy: "12", r: "10", key: "1mglay" }]]);
var oe = ["Enter", " "],
  Vn = ["ArrowDown", "PageUp", "Home"],
  Re = ["ArrowUp", "PageDown", "End"],
  zn = [...Vn, ...Re],
  Xn = { ltr: [...oe, "ArrowRight"], rtl: [...oe, "ArrowLeft"] },
  Yn = { ltr: ["ArrowLeft"], rtl: ["ArrowRight"] },
  G = "Menu",
  [k, Hn, Wn] = In(G),
  [I, be] = xe(G, [Wn, he, Ce]),
  W = he(),
  ye = Ce(),
  [Zn, E] = I(G),
  [qn, K] = I(G),
  De = (e) => {
    const { __scopeMenu: o, open: n = !1, children: t, dir: r, onOpenChange: c, modal: u = !0 } = e,
      l = W(o),
      [m, v] = s.useState(null),
      p = s.useRef(!1),
      i = we(c),
      f = Gn(r);
    return (
      s.useEffect(() => {
        const w = () => {
            ((p.current = !0),
              document.addEventListener("pointerdown", g, { capture: !0, once: !0 }),
              document.addEventListener("pointermove", g, { capture: !0, once: !0 }));
          },
          g = () => (p.current = !1);
        return (
          document.addEventListener("keydown", w, { capture: !0 }),
          () => {
            (document.removeEventListener("keydown", w, { capture: !0 }),
              document.removeEventListener("pointerdown", g, { capture: !0 }),
              document.removeEventListener("pointermove", g, { capture: !0 }));
          }
        );
      }, []),
      a.jsx(bn, {
        ...l,
        children: a.jsx(Zn, {
          scope: o,
          open: n,
          onOpenChange: i,
          content: m,
          onContentChange: v,
          children: a.jsx(qn, {
            scope: o,
            onClose: s.useCallback(() => i(!1), [i]),
            isUsingKeyboardRef: p,
            dir: f,
            modal: u,
            children: t
          })
        })
      })
    );
  };
De.displayName = G;
var Jn = "MenuAnchor",
  te = s.forwardRef((e, o) => {
    const { __scopeMenu: n, ...t } = e,
      r = W(n);
    return a.jsx(yn, { ...r, ...t, ref: o });
  });
te.displayName = Jn;
var re = "MenuPortal",
  [Qn, Ie] = I(re, { forceMount: void 0 }),
  Ee = (e) => {
    const { __scopeMenu: o, forceMount: n, children: t, container: r } = e,
      c = E(re, o);
    return a.jsx(Qn, {
      scope: o,
      forceMount: n,
      children: a.jsx(H, {
        present: n || c.open,
        children: a.jsx(Dn, { asChild: !0, container: r, children: t })
      })
    });
  };
Ee.displayName = re;
var _ = "MenuContent",
  [eo, ae] = I(_),
  Se = s.forwardRef((e, o) => {
    const n = Ie(_, e.__scopeMenu),
      { forceMount: t = n.forceMount, ...r } = e,
      c = E(_, e.__scopeMenu),
      u = K(_, e.__scopeMenu);
    return a.jsx(k.Provider, {
      scope: e.__scopeMenu,
      children: a.jsx(H, {
        present: t || c.open,
        children: a.jsx(k.Slot, {
          scope: e.__scopeMenu,
          children: u.modal ? a.jsx(no, { ...r, ref: o }) : a.jsx(oo, { ...r, ref: o })
        })
      })
    });
  }),
  no = s.forwardRef((e, o) => {
    const n = E(_, e.__scopeMenu),
      t = s.useRef(null),
      r = F(o, t);
    return (
      s.useEffect(() => {
        const c = t.current;
        if (c) return En(c);
      }, []),
      a.jsx(se, {
        ...e,
        ref: r,
        trapFocus: n.open,
        disableOutsidePointerEvents: n.open,
        disableOutsideScroll: !0,
        onFocusOutside: M(e.onFocusOutside, (c) => c.preventDefault(), {
          checkForDefaultPrevented: !1
        }),
        onDismiss: () => n.onOpenChange(!1)
      })
    );
  }),
  oo = s.forwardRef((e, o) => {
    const n = E(_, e.__scopeMenu);
    return a.jsx(se, {
      ...e,
      ref: o,
      trapFocus: !1,
      disableOutsidePointerEvents: !1,
      disableOutsideScroll: !1,
      onDismiss: () => n.onOpenChange(!1)
    });
  }),
  to = On("MenuContent.ScrollLock"),
  se = s.forwardRef((e, o) => {
    const {
        __scopeMenu: n,
        loop: t = !1,
        trapFocus: r,
        onOpenAutoFocus: c,
        onCloseAutoFocus: u,
        disableOutsidePointerEvents: l,
        onEntryFocus: m,
        onEscapeKeyDown: v,
        onPointerDownOutside: p,
        onFocusOutside: i,
        onInteractOutside: f,
        onDismiss: w,
        disableOutsideScroll: g,
        ...D
      } = e,
      S = E(_, n),
      T = K(_, n),
      $ = W(n),
      U = ye(n),
      de = Hn(n),
      [gn, le] = s.useState(null),
      B = s.useRef(null),
      wn = F(o, B, S.onContentChange),
      V = s.useRef(0),
      z = s.useRef(""),
      xn = s.useRef(0),
      J = s.useRef(null),
      pe = s.useRef("right"),
      Q = s.useRef(0),
      hn = g ? Nn : s.Fragment,
      _n = g ? { as: to, allowPinchZoom: !0 } : void 0,
      Cn = (d) => {
        var N, me;
        const h = z.current + d,
          C = de().filter((R) => !R.disabled),
          b = document.activeElement,
          ee = (N = C.find((R) => R.ref.current === b)) == null ? void 0 : N.textValue,
          ne = C.map((R) => R.textValue),
          fe = Mo(ne, h, ee),
          A = (me = C.find((R) => R.textValue === fe)) == null ? void 0 : me.ref.current;
        ((function R(ve) {
          ((z.current = ve),
            window.clearTimeout(V.current),
            ve !== "" && (V.current = window.setTimeout(() => R(""), 1e3)));
        })(h),
          A && setTimeout(() => A.focus()));
      };
    (s.useEffect(() => () => window.clearTimeout(V.current), []), Pn());
    const P = s.useCallback((d) => {
      var C, b;
      return (
        pe.current === ((C = J.current) == null ? void 0 : C.side) &&
        wo(d, (b = J.current) == null ? void 0 : b.area)
      );
    }, []);
    return a.jsx(eo, {
      scope: n,
      searchRef: z,
      onItemEnter: s.useCallback(
        (d) => {
          P(d) && d.preventDefault();
        },
        [P]
      ),
      onItemLeave: s.useCallback(
        (d) => {
          var h;
          P(d) || ((h = B.current) == null || h.focus(), le(null));
        },
        [P]
      ),
      onTriggerLeave: s.useCallback(
        (d) => {
          P(d) && d.preventDefault();
        },
        [P]
      ),
      pointerGraceTimerRef: xn,
      onPointerGraceIntentChange: s.useCallback((d) => {
        J.current = d;
      }, []),
      children: a.jsx(hn, {
        ..._n,
        children: a.jsx(jn, {
          asChild: !0,
          trapped: r,
          onMountAutoFocus: M(c, (d) => {
            var h;
            (d.preventDefault(), (h = B.current) == null || h.focus({ preventScroll: !0 }));
          }),
          onUnmountAutoFocus: u,
          children: a.jsx(Tn, {
            asChild: !0,
            disableOutsidePointerEvents: l,
            onEscapeKeyDown: v,
            onPointerDownOutside: p,
            onFocusOutside: i,
            onInteractOutside: f,
            onDismiss: w,
            children: a.jsx($n, {
              asChild: !0,
              ...U,
              dir: T.dir,
              orientation: "vertical",
              loop: t,
              currentTabStopId: gn,
              onCurrentTabStopIdChange: le,
              onEntryFocus: M(m, (d) => {
                T.isUsingKeyboardRef.current || d.preventDefault();
              }),
              preventScrollOnEntryFocus: !0,
              children: a.jsx(An, {
                role: "menu",
                "aria-orientation": "vertical",
                "data-state": ze(S.open),
                "data-radix-menu-content": "",
                dir: T.dir,
                ...$,
                ...D,
                ref: wn,
                style: { outline: "none", ...D.style },
                onKeyDown: M(D.onKeyDown, (d) => {
                  const C = d.target.closest("[data-radix-menu-content]") === d.currentTarget,
                    b = d.ctrlKey || d.altKey || d.metaKey,
                    ee = d.key.length === 1;
                  C && (d.key === "Tab" && d.preventDefault(), !b && ee && Cn(d.key));
                  const ne = B.current;
                  if (d.target !== ne || !zn.includes(d.key)) return;
                  d.preventDefault();
                  const A = de()
                    .filter((N) => !N.disabled)
                    .map((N) => N.ref.current);
                  (Re.includes(d.key) && A.reverse(), mo(A));
                }),
                onBlur: M(e.onBlur, (d) => {
                  d.currentTarget.contains(d.target) ||
                    (window.clearTimeout(V.current), (z.current = ""));
                }),
                onPointerMove: M(
                  e.onPointerMove,
                  L((d) => {
                    const h = d.target,
                      C = Q.current !== d.clientX;
                    if (d.currentTarget.contains(h) && C) {
                      const b = d.clientX > Q.current ? "right" : "left";
                      ((pe.current = b), (Q.current = d.clientX));
                    }
                  })
                )
              })
            })
          })
        })
      })
    });
  });
Se.displayName = _;
var ro = "MenuGroup",
  ce = s.forwardRef((e, o) => {
    const { __scopeMenu: n, ...t } = e;
    return a.jsx(j.div, { role: "group", ...t, ref: o });
  });
ce.displayName = ro;
var ao = "MenuLabel",
  Pe = s.forwardRef((e, o) => {
    const { __scopeMenu: n, ...t } = e;
    return a.jsx(j.div, { ...t, ref: o });
  });
Pe.displayName = ao;
var X = "MenuItem",
  ge = "menu.itemSelect",
  Z = s.forwardRef((e, o) => {
    const { disabled: n = !1, onSelect: t, ...r } = e,
      c = s.useRef(null),
      u = K(X, e.__scopeMenu),
      l = ae(X, e.__scopeMenu),
      m = F(o, c),
      v = s.useRef(!1),
      p = () => {
        const i = c.current;
        if (!n && i) {
          const f = new CustomEvent(ge, { bubbles: !0, cancelable: !0 });
          (i.addEventListener(ge, (w) => (t == null ? void 0 : t(w)), { once: !0 }),
            Sn(i, f),
            f.defaultPrevented ? (v.current = !1) : u.onClose());
        }
      };
    return a.jsx(Ne, {
      ...r,
      ref: m,
      disabled: n,
      onClick: M(e.onClick, p),
      onPointerDown: (i) => {
        var f;
        ((f = e.onPointerDown) == null || f.call(e, i), (v.current = !0));
      },
      onPointerUp: M(e.onPointerUp, (i) => {
        var f;
        v.current || (f = i.currentTarget) == null || f.click();
      }),
      onKeyDown: M(e.onKeyDown, (i) => {
        const f = l.searchRef.current !== "";
        n ||
          (f && i.key === " ") ||
          (oe.includes(i.key) && (i.currentTarget.click(), i.preventDefault()));
      })
    });
  });
Z.displayName = X;
var Ne = s.forwardRef((e, o) => {
    const { __scopeMenu: n, disabled: t = !1, textValue: r, ...c } = e,
      u = ae(X, n),
      l = ye(n),
      m = s.useRef(null),
      v = F(o, m),
      [p, i] = s.useState(!1),
      [f, w] = s.useState("");
    return (
      s.useEffect(() => {
        const g = m.current;
        g && w((g.textContent ?? "").trim());
      }, [c.children]),
      a.jsx(k.ItemSlot, {
        scope: n,
        disabled: t,
        textValue: r ?? f,
        children: a.jsx(Kn, {
          asChild: !0,
          ...l,
          focusable: !t,
          children: a.jsx(j.div, {
            role: "menuitem",
            "data-highlighted": p ? "" : void 0,
            "aria-disabled": t || void 0,
            "data-disabled": t ? "" : void 0,
            ...c,
            ref: v,
            onPointerMove: M(
              e.onPointerMove,
              L((g) => {
                t
                  ? u.onItemLeave(g)
                  : (u.onItemEnter(g),
                    g.defaultPrevented || g.currentTarget.focus({ preventScroll: !0 }));
              })
            ),
            onPointerLeave: M(
              e.onPointerLeave,
              L((g) => u.onItemLeave(g))
            ),
            onFocus: M(e.onFocus, () => i(!0)),
            onBlur: M(e.onBlur, () => i(!1))
          })
        })
      })
    );
  }),
  so = "MenuCheckboxItem",
  je = s.forwardRef((e, o) => {
    const { checked: n = !1, onCheckedChange: t, ...r } = e;
    return a.jsx(Le, {
      scope: e.__scopeMenu,
      checked: n,
      children: a.jsx(Z, {
        role: "menuitemcheckbox",
        "aria-checked": Y(n) ? "mixed" : n,
        ...r,
        ref: o,
        "data-state": ue(n),
        onSelect: M(r.onSelect, () => (t == null ? void 0 : t(Y(n) ? !0 : !n)), {
          checkForDefaultPrevented: !1
        })
      })
    });
  });
je.displayName = so;
var Te = "MenuRadioGroup",
  [co, io] = I(Te, { value: void 0, onValueChange: () => {} }),
  Ae = s.forwardRef((e, o) => {
    const { value: n, onValueChange: t, ...r } = e,
      c = we(t);
    return a.jsx(co, {
      scope: e.__scopeMenu,
      value: n,
      onValueChange: c,
      children: a.jsx(ce, { ...r, ref: o })
    });
  });
Ae.displayName = Te;
var Oe = "MenuRadioItem",
  ke = s.forwardRef((e, o) => {
    const { value: n, ...t } = e,
      r = io(Oe, e.__scopeMenu),
      c = n === r.value;
    return a.jsx(Le, {
      scope: e.__scopeMenu,
      checked: c,
      children: a.jsx(Z, {
        role: "menuitemradio",
        "aria-checked": c,
        ...t,
        ref: o,
        "data-state": ue(c),
        onSelect: M(
          t.onSelect,
          () => {
            var u;
            return (u = r.onValueChange) == null ? void 0 : u.call(r, n);
          },
          { checkForDefaultPrevented: !1 }
        )
      })
    });
  });
ke.displayName = Oe;
var ie = "MenuItemIndicator",
  [Le, uo] = I(ie, { checked: !1 }),
  Fe = s.forwardRef((e, o) => {
    const { __scopeMenu: n, forceMount: t, ...r } = e,
      c = uo(ie, n);
    return a.jsx(H, {
      present: t || Y(c.checked) || c.checked === !0,
      children: a.jsx(j.span, { ...r, ref: o, "data-state": ue(c.checked) })
    });
  });
Fe.displayName = ie;
var lo = "MenuSeparator",
  Ge = s.forwardRef((e, o) => {
    const { __scopeMenu: n, ...t } = e;
    return a.jsx(j.div, { role: "separator", "aria-orientation": "horizontal", ...t, ref: o });
  });
Ge.displayName = lo;
var po = "MenuArrow",
  Ke = s.forwardRef((e, o) => {
    const { __scopeMenu: n, ...t } = e,
      r = W(n);
    return a.jsx(kn, { ...r, ...t, ref: o });
  });
Ke.displayName = po;
var fo = "MenuSub",
  [pt, $e] = I(fo),
  O = "MenuSubTrigger",
  Ue = s.forwardRef((e, o) => {
    const n = E(O, e.__scopeMenu),
      t = K(O, e.__scopeMenu),
      r = $e(O, e.__scopeMenu),
      c = ae(O, e.__scopeMenu),
      u = s.useRef(null),
      { pointerGraceTimerRef: l, onPointerGraceIntentChange: m } = c,
      v = { __scopeMenu: e.__scopeMenu },
      p = s.useCallback(() => {
        (u.current && window.clearTimeout(u.current), (u.current = null));
      }, []);
    return (
      s.useEffect(() => p, [p]),
      s.useEffect(() => {
        const i = l.current;
        return () => {
          (window.clearTimeout(i), m(null));
        };
      }, [l, m]),
      a.jsx(te, {
        asChild: !0,
        ...v,
        children: a.jsx(Ne, {
          id: r.triggerId,
          "aria-haspopup": "menu",
          "aria-expanded": n.open,
          "aria-controls": r.contentId,
          "data-state": ze(n.open),
          ...e,
          ref: _e(o, r.onTriggerChange),
          onClick: (i) => {
            var f;
            ((f = e.onClick) == null || f.call(e, i),
              !(e.disabled || i.defaultPrevented) &&
                (i.currentTarget.focus(), n.open || n.onOpenChange(!0)));
          },
          onPointerMove: M(
            e.onPointerMove,
            L((i) => {
              (c.onItemEnter(i),
                !i.defaultPrevented &&
                  !e.disabled &&
                  !n.open &&
                  !u.current &&
                  (c.onPointerGraceIntentChange(null),
                  (u.current = window.setTimeout(() => {
                    (n.onOpenChange(!0), p());
                  }, 100))));
            })
          ),
          onPointerLeave: M(
            e.onPointerLeave,
            L((i) => {
              var w, g;
              p();
              const f = (w = n.content) == null ? void 0 : w.getBoundingClientRect();
              if (f) {
                const D = (g = n.content) == null ? void 0 : g.dataset.side,
                  S = D === "right",
                  T = S ? -5 : 5,
                  $ = f[S ? "left" : "right"],
                  U = f[S ? "right" : "left"];
                (c.onPointerGraceIntentChange({
                  area: [
                    { x: i.clientX + T, y: i.clientY },
                    { x: $, y: f.top },
                    { x: U, y: f.top },
                    { x: U, y: f.bottom },
                    { x: $, y: f.bottom }
                  ],
                  side: D
                }),
                  window.clearTimeout(l.current),
                  (l.current = window.setTimeout(() => c.onPointerGraceIntentChange(null), 300)));
              } else {
                if ((c.onTriggerLeave(i), i.defaultPrevented)) return;
                c.onPointerGraceIntentChange(null);
              }
            })
          ),
          onKeyDown: M(e.onKeyDown, (i) => {
            var w;
            const f = c.searchRef.current !== "";
            e.disabled ||
              (f && i.key === " ") ||
              (Xn[t.dir].includes(i.key) &&
                (n.onOpenChange(!0), (w = n.content) == null || w.focus(), i.preventDefault()));
          })
        })
      })
    );
  });
Ue.displayName = O;
var Be = "MenuSubContent",
  Ve = s.forwardRef((e, o) => {
    const n = Ie(_, e.__scopeMenu),
      { forceMount: t = n.forceMount, ...r } = e,
      c = E(_, e.__scopeMenu),
      u = K(_, e.__scopeMenu),
      l = $e(Be, e.__scopeMenu),
      m = s.useRef(null),
      v = F(o, m);
    return a.jsx(k.Provider, {
      scope: e.__scopeMenu,
      children: a.jsx(H, {
        present: t || c.open,
        children: a.jsx(k.Slot, {
          scope: e.__scopeMenu,
          children: a.jsx(se, {
            id: l.contentId,
            "aria-labelledby": l.triggerId,
            ...r,
            ref: v,
            align: "start",
            side: u.dir === "rtl" ? "left" : "right",
            disableOutsidePointerEvents: !1,
            disableOutsideScroll: !1,
            trapFocus: !1,
            onOpenAutoFocus: (p) => {
              var i;
              (u.isUsingKeyboardRef.current && ((i = m.current) == null || i.focus()),
                p.preventDefault());
            },
            onCloseAutoFocus: (p) => p.preventDefault(),
            onFocusOutside: M(e.onFocusOutside, (p) => {
              p.target !== l.trigger && c.onOpenChange(!1);
            }),
            onEscapeKeyDown: M(e.onEscapeKeyDown, (p) => {
              (u.onClose(), p.preventDefault());
            }),
            onKeyDown: M(e.onKeyDown, (p) => {
              var w;
              const i = p.currentTarget.contains(p.target),
                f = Yn[u.dir].includes(p.key);
              i &&
                f &&
                (c.onOpenChange(!1), (w = l.trigger) == null || w.focus(), p.preventDefault());
            })
          })
        })
      })
    });
  });
Ve.displayName = Be;
function ze(e) {
  return e ? "open" : "closed";
}
function Y(e) {
  return e === "indeterminate";
}
function ue(e) {
  return Y(e) ? "indeterminate" : e ? "checked" : "unchecked";
}
function mo(e) {
  const o = document.activeElement;
  for (const n of e) if (n === o || (n.focus(), document.activeElement !== o)) return;
}
function vo(e, o) {
  return e.map((n, t) => e[(o + t) % e.length]);
}
function Mo(e, o, n) {
  const r = o.length > 1 && Array.from(o).every((v) => v === o[0]) ? o[0] : o,
    c = n ? e.indexOf(n) : -1;
  let u = vo(e, Math.max(c, 0));
  r.length === 1 && (u = u.filter((v) => v !== n));
  const m = u.find((v) => v.toLowerCase().startsWith(r.toLowerCase()));
  return m !== n ? m : void 0;
}
function go(e, o) {
  const { x: n, y: t } = e;
  let r = !1;
  for (let c = 0, u = o.length - 1; c < o.length; u = c++) {
    const l = o[c],
      m = o[u],
      v = l.x,
      p = l.y,
      i = m.x,
      f = m.y;
    p > t != f > t && n < ((i - v) * (t - p)) / (f - p) + v && (r = !r);
  }
  return r;
}
function wo(e, o) {
  if (!o) return !1;
  const n = { x: e.clientX, y: e.clientY };
  return go(n, o);
}
function L(e) {
  return (o) => (o.pointerType === "mouse" ? e(o) : void 0);
}
var xo = De,
  ho = te,
  _o = Ee,
  Co = Se,
  Ro = ce,
  bo = Pe,
  yo = Z,
  Do = je,
  Io = Ae,
  Eo = ke,
  So = Fe,
  Po = Ge,
  No = Ke,
  jo = Ue,
  To = Ve,
  q = "DropdownMenu",
  [Ao] = xe(q, [be]),
  x = be(),
  [Oo, Xe] = Ao(q),
  Ye = (e) => {
    const {
        __scopeDropdownMenu: o,
        children: n,
        dir: t,
        open: r,
        defaultOpen: c,
        onOpenChange: u,
        modal: l = !0
      } = e,
      m = x(o),
      v = s.useRef(null),
      [p, i] = Ln({ prop: r, defaultProp: c ?? !1, onChange: u, caller: q });
    return a.jsx(Oo, {
      scope: o,
      triggerId: Me(),
      triggerRef: v,
      contentId: Me(),
      open: p,
      onOpenChange: i,
      onOpenToggle: s.useCallback(() => i((f) => !f), [i]),
      modal: l,
      children: a.jsx(xo, { ...m, open: p, onOpenChange: i, dir: t, modal: l, children: n })
    });
  };
Ye.displayName = q;
var He = "DropdownMenuTrigger",
  We = s.forwardRef((e, o) => {
    const { __scopeDropdownMenu: n, disabled: t = !1, ...r } = e,
      c = Xe(He, n),
      u = x(n);
    return a.jsx(ho, {
      asChild: !0,
      ...u,
      children: a.jsx(j.button, {
        type: "button",
        id: c.triggerId,
        "aria-haspopup": "menu",
        "aria-expanded": c.open,
        "aria-controls": c.open ? c.contentId : void 0,
        "data-state": c.open ? "open" : "closed",
        "data-disabled": t ? "" : void 0,
        disabled: t,
        ...r,
        ref: _e(o, c.triggerRef),
        onPointerDown: M(e.onPointerDown, (l) => {
          !t &&
            l.button === 0 &&
            l.ctrlKey === !1 &&
            (c.onOpenToggle(), c.open || l.preventDefault());
        }),
        onKeyDown: M(e.onKeyDown, (l) => {
          t ||
            (["Enter", " "].includes(l.key) && c.onOpenToggle(),
            l.key === "ArrowDown" && c.onOpenChange(!0),
            ["Enter", " ", "ArrowDown"].includes(l.key) && l.preventDefault());
        })
      })
    });
  });
We.displayName = He;
var ko = "DropdownMenuPortal",
  Ze = (e) => {
    const { __scopeDropdownMenu: o, ...n } = e,
      t = x(o);
    return a.jsx(_o, { ...t, ...n });
  };
Ze.displayName = ko;
var qe = "DropdownMenuContent",
  Je = s.forwardRef((e, o) => {
    const { __scopeDropdownMenu: n, ...t } = e,
      r = Xe(qe, n),
      c = x(n),
      u = s.useRef(!1);
    return a.jsx(Co, {
      id: r.contentId,
      "aria-labelledby": r.triggerId,
      ...c,
      ...t,
      ref: o,
      onCloseAutoFocus: M(e.onCloseAutoFocus, (l) => {
        var m;
        (u.current || (m = r.triggerRef.current) == null || m.focus(),
          (u.current = !1),
          l.preventDefault());
      }),
      onInteractOutside: M(e.onInteractOutside, (l) => {
        const m = l.detail.originalEvent,
          v = m.button === 0 && m.ctrlKey === !0,
          p = m.button === 2 || v;
        (!r.modal || p) && (u.current = !0);
      }),
      style: {
        ...e.style,
        "--radix-dropdown-menu-content-transform-origin": "var(--radix-popper-transform-origin)",
        "--radix-dropdown-menu-content-available-width": "var(--radix-popper-available-width)",
        "--radix-dropdown-menu-content-available-height": "var(--radix-popper-available-height)",
        "--radix-dropdown-menu-trigger-width": "var(--radix-popper-anchor-width)",
        "--radix-dropdown-menu-trigger-height": "var(--radix-popper-anchor-height)"
      }
    });
  });
Je.displayName = qe;
var Lo = "DropdownMenuGroup",
  Fo = s.forwardRef((e, o) => {
    const { __scopeDropdownMenu: n, ...t } = e,
      r = x(n);
    return a.jsx(Ro, { ...r, ...t, ref: o });
  });
Fo.displayName = Lo;
var Go = "DropdownMenuLabel",
  Qe = s.forwardRef((e, o) => {
    const { __scopeDropdownMenu: n, ...t } = e,
      r = x(n);
    return a.jsx(bo, { ...r, ...t, ref: o });
  });
Qe.displayName = Go;
var Ko = "DropdownMenuItem",
  en = s.forwardRef((e, o) => {
    const { __scopeDropdownMenu: n, ...t } = e,
      r = x(n);
    return a.jsx(yo, { ...r, ...t, ref: o });
  });
en.displayName = Ko;
var $o = "DropdownMenuCheckboxItem",
  nn = s.forwardRef((e, o) => {
    const { __scopeDropdownMenu: n, ...t } = e,
      r = x(n);
    return a.jsx(Do, { ...r, ...t, ref: o });
  });
nn.displayName = $o;
var Uo = "DropdownMenuRadioGroup",
  Bo = s.forwardRef((e, o) => {
    const { __scopeDropdownMenu: n, ...t } = e,
      r = x(n);
    return a.jsx(Io, { ...r, ...t, ref: o });
  });
Bo.displayName = Uo;
var Vo = "DropdownMenuRadioItem",
  on = s.forwardRef((e, o) => {
    const { __scopeDropdownMenu: n, ...t } = e,
      r = x(n);
    return a.jsx(Eo, { ...r, ...t, ref: o });
  });
on.displayName = Vo;
var zo = "DropdownMenuItemIndicator",
  tn = s.forwardRef((e, o) => {
    const { __scopeDropdownMenu: n, ...t } = e,
      r = x(n);
    return a.jsx(So, { ...r, ...t, ref: o });
  });
tn.displayName = zo;
var Xo = "DropdownMenuSeparator",
  rn = s.forwardRef((e, o) => {
    const { __scopeDropdownMenu: n, ...t } = e,
      r = x(n);
    return a.jsx(Po, { ...r, ...t, ref: o });
  });
rn.displayName = Xo;
var Yo = "DropdownMenuArrow",
  Ho = s.forwardRef((e, o) => {
    const { __scopeDropdownMenu: n, ...t } = e,
      r = x(n);
    return a.jsx(No, { ...r, ...t, ref: o });
  });
Ho.displayName = Yo;
var Wo = "DropdownMenuSubTrigger",
  an = s.forwardRef((e, o) => {
    const { __scopeDropdownMenu: n, ...t } = e,
      r = x(n);
    return a.jsx(jo, { ...r, ...t, ref: o });
  });
an.displayName = Wo;
var Zo = "DropdownMenuSubContent",
  sn = s.forwardRef((e, o) => {
    const { __scopeDropdownMenu: n, ...t } = e,
      r = x(n);
    return a.jsx(To, {
      ...r,
      ...t,
      ref: o,
      style: {
        ...e.style,
        "--radix-dropdown-menu-content-transform-origin": "var(--radix-popper-transform-origin)",
        "--radix-dropdown-menu-content-available-width": "var(--radix-popper-available-width)",
        "--radix-dropdown-menu-content-available-height": "var(--radix-popper-available-height)",
        "--radix-dropdown-menu-trigger-width": "var(--radix-popper-anchor-width)",
        "--radix-dropdown-menu-trigger-height": "var(--radix-popper-anchor-height)"
      }
    });
  });
sn.displayName = Zo;
var qo = Ye,
  Jo = We,
  Qo = Ze,
  cn = Je,
  un = Qe,
  dn = en,
  ln = nn,
  pn = on,
  fn = tn,
  mn = rn,
  vn = an,
  Mn = sn;
const ft = qo,
  mt = Jo,
  et = s.forwardRef(({ className: e, inset: o, children: n, ...t }, r) =>
    a.jsxs(vn, {
      ref: r,
      className: y(
        "flex cursor-default select-none items-center gap-2 rounded-sm px-2 py-1.5 text-sm outline-none focus:bg-accent data-[state=open]:bg-accent [&_svg]:pointer-events-none [&_svg]:size-4 [&_svg]:shrink-0",
        o && "pl-8",
        e
      ),
      ...t,
      children: [n, a.jsx(Un, { className: "ml-auto" })]
    })
  );
et.displayName = vn.displayName;
const nt = s.forwardRef(({ className: e, ...o }, n) =>
  a.jsx(Mn, {
    ref: n,
    className: y(
      "z-50 min-w-[8rem] overflow-hidden rounded-md border bg-popover p-1 text-popover-foreground shadow-lg data-[state=open]:animate-in data-[state=closed]:animate-out data-[state=closed]:fade-out-0 data-[state=open]:fade-in-0 data-[state=closed]:zoom-out-95 data-[state=open]:zoom-in-95 data-[side=bottom]:slide-in-from-top-2 data-[side=left]:slide-in-from-right-2 data-[side=right]:slide-in-from-left-2 data-[side=top]:slide-in-from-bottom-2 origin-[--radix-dropdown-menu-content-transform-origin]",
      e
    ),
    ...o
  })
);
nt.displayName = Mn.displayName;
const ot = s.forwardRef(({ className: e, sideOffset: o = 4, ...n }, t) =>
  a.jsx(Qo, {
    children: a.jsx(cn, {
      ref: t,
      sideOffset: o,
      className: y(
        "z-50 max-h-[var(--radix-dropdown-menu-content-available-height)] min-w-[8rem] overflow-y-auto overflow-x-hidden rounded-md border bg-popover p-1 text-popover-foreground shadow-md",
        "data-[state=open]:animate-in data-[state=closed]:animate-out data-[state=closed]:fade-out-0 data-[state=open]:fade-in-0 data-[state=closed]:zoom-out-95 data-[state=open]:zoom-in-95 data-[side=bottom]:slide-in-from-top-2 data-[side=left]:slide-in-from-right-2 data-[side=right]:slide-in-from-left-2 data-[side=top]:slide-in-from-bottom-2 origin-[--radix-dropdown-menu-content-transform-origin]",
        e
      ),
      ...n
    })
  })
);
ot.displayName = cn.displayName;
const tt = s.forwardRef(({ className: e, inset: o, ...n }, t) =>
  a.jsx(dn, {
    ref: t,
    className: y(
      "relative flex cursor-default select-none items-center gap-2 rounded-sm px-2 py-1.5 text-sm outline-none transition-colors focus:bg-accent focus:text-accent-foreground data-[disabled]:pointer-events-none data-[disabled]:opacity-50 [&>svg]:size-4 [&>svg]:shrink-0",
      o && "pl-8",
      e
    ),
    ...n
  })
);
tt.displayName = dn.displayName;
const rt = s.forwardRef(({ className: e, children: o, checked: n, ...t }, r) =>
  a.jsxs(ln, {
    ref: r,
    className: y(
      "relative flex cursor-default select-none items-center rounded-sm py-1.5 pl-8 pr-2 text-sm outline-none transition-colors focus:bg-accent focus:text-accent-foreground data-[disabled]:pointer-events-none data-[disabled]:opacity-50",
      e
    ),
    checked: n,
    ...t,
    children: [
      a.jsx("span", {
        className: "absolute left-2 flex h-3.5 w-3.5 items-center justify-center",
        children: a.jsx(fn, { children: a.jsx(Fn, { className: "h-4 w-4" }) })
      }),
      o
    ]
  })
);
rt.displayName = ln.displayName;
const at = s.forwardRef(({ className: e, children: o, ...n }, t) =>
  a.jsxs(pn, {
    ref: t,
    className: y(
      "relative flex cursor-default select-none items-center rounded-sm py-1.5 pl-8 pr-2 text-sm outline-none transition-colors focus:bg-accent focus:text-accent-foreground data-[disabled]:pointer-events-none data-[disabled]:opacity-50",
      e
    ),
    ...n,
    children: [
      a.jsx("span", {
        className: "absolute left-2 flex h-3.5 w-3.5 items-center justify-center",
        children: a.jsx(fn, { children: a.jsx(Bn, { className: "h-2 w-2 fill-current" }) })
      }),
      o
    ]
  })
);
at.displayName = pn.displayName;
const st = s.forwardRef(({ className: e, inset: o, ...n }, t) =>
  a.jsx(un, { ref: t, className: y("px-2 py-1.5 text-sm font-semibold", o && "pl-8", e), ...n })
);
st.displayName = un.displayName;
const ct = s.forwardRef(({ className: e, ...o }, n) =>
  a.jsx(mn, { ref: n, className: y("-mx-1 my-1 h-px bg-muted", e), ...o })
);
ct.displayName = mn.displayName;
export { ft as D, mt as a, ot as b, tt as c };
