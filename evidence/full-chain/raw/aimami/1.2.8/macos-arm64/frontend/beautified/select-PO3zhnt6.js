import {
  c as Pe,
  r as o,
  b4 as Te,
  j as r,
  b5 as mt,
  b6 as be,
  d as k,
  l as z,
  P as j,
  b7 as Re,
  b8 as ht,
  b9 as gt,
  ba as vt,
  bb as xt,
  a6 as Ee,
  g as P,
  bc as St,
  f as wt,
  bd as yt,
  be as Ct,
  bf as bt,
  bg as It,
  bh as Tt,
  k as Nt,
  bi as Pt,
  bj as Rt,
  bk as Et,
  m as G,
  w as _t,
  Y as _e
} from "./index-DJKzTPVu.js";
import { u as jt } from "./index-CE4mWEzz.js";
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const Mt = Pe("ChevronUp", [["path", { d: "m18 15-6-6-6 6", key: "153udz" }]]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const go = Pe("Play", [["polygon", { points: "6 3 20 12 6 21 6 3", key: "1oa8hb" }]]);
function Ne(t, [n, e]) {
  return Math.min(e, Math.max(n, t));
}
var At = [" ", "Enter", "ArrowUp", "ArrowDown"],
  Ot = [" ", "Enter"],
  Q = "Select",
  [ie, de, Dt] = ht(Q),
  [oe] = wt(Q, [Dt, Re]),
  ue = Re(),
  [Lt, Y] = oe(Q),
  [kt, Bt] = oe(Q),
  je = (t) => {
    const {
        __scopeSelect: n,
        children: e,
        open: a,
        defaultOpen: i,
        onOpenChange: p,
        value: l,
        defaultValue: c,
        onValueChange: s,
        dir: f,
        name: v,
        autoComplete: w,
        disabled: T,
        required: N,
        form: I
      } = t,
      d = ue(n),
      [g, y] = o.useState(null),
      [u, h] = o.useState(null),
      [M, A] = o.useState(!1),
      ne = jt(f),
      [R, D] = Te({ prop: a, defaultProp: i ?? !1, onChange: p, caller: Q }),
      [W, Z] = Te({ prop: l, defaultProp: c, onChange: s, caller: Q }),
      B = o.useRef(null),
      V = g ? I || !!g.closest("form") : !0,
      [K, H] = o.useState(new Set()),
      U = Array.from(K)
        .map((E) => E.props.value)
        .join(";");
    return r.jsx(mt, {
      ...d,
      children: r.jsxs(Lt, {
        required: N,
        scope: n,
        trigger: g,
        onTriggerChange: y,
        valueNode: u,
        onValueNodeChange: h,
        valueNodeHasChildren: M,
        onValueNodeHasChildrenChange: A,
        contentId: be(),
        value: W,
        onValueChange: Z,
        open: R,
        onOpenChange: D,
        dir: ne,
        triggerPointerDownPosRef: B,
        disabled: T,
        children: [
          r.jsx(ie.Provider, {
            scope: n,
            children: r.jsx(kt, {
              scope: t.__scopeSelect,
              onNativeOptionAdd: o.useCallback((E) => {
                H((L) => new Set(L).add(E));
              }, []),
              onNativeOptionRemove: o.useCallback((E) => {
                H((L) => {
                  const F = new Set(L);
                  return (F.delete(E), F);
                });
              }, []),
              children: e
            })
          }),
          V
            ? r.jsxs(
                tt,
                {
                  "aria-hidden": !0,
                  required: N,
                  tabIndex: -1,
                  name: v,
                  autoComplete: w,
                  value: W,
                  onChange: (E) => Z(E.target.value),
                  disabled: T,
                  form: I,
                  children: [W === void 0 ? r.jsx("option", { value: "" }) : null, Array.from(K)]
                },
                U
              )
            : null
        ]
      })
    });
  };
je.displayName = Q;
var Me = "SelectTrigger",
  Ae = o.forwardRef((t, n) => {
    const { __scopeSelect: e, disabled: a = !1, ...i } = t,
      p = ue(e),
      l = Y(Me, e),
      c = l.disabled || a,
      s = k(n, l.onTriggerChange),
      f = de(e),
      v = o.useRef("touch"),
      [w, T, N] = nt((d) => {
        const g = f().filter((h) => !h.disabled),
          y = g.find((h) => h.value === l.value),
          u = rt(g, d, y);
        u !== void 0 && l.onValueChange(u.value);
      }),
      I = (d) => {
        (c || (l.onOpenChange(!0), N()),
          d &&
            (l.triggerPointerDownPosRef.current = {
              x: Math.round(d.pageX),
              y: Math.round(d.pageY)
            }));
      };
    return r.jsx(St, {
      asChild: !0,
      ...p,
      children: r.jsx(j.button, {
        type: "button",
        role: "combobox",
        "aria-controls": l.contentId,
        "aria-expanded": l.open,
        "aria-required": l.required,
        "aria-autocomplete": "none",
        dir: l.dir,
        "data-state": l.open ? "open" : "closed",
        disabled: c,
        "data-disabled": c ? "" : void 0,
        "data-placeholder": ot(l.value) ? "" : void 0,
        ...i,
        ref: s,
        onClick: P(i.onClick, (d) => {
          (d.currentTarget.focus(), v.current !== "mouse" && I(d));
        }),
        onPointerDown: P(i.onPointerDown, (d) => {
          v.current = d.pointerType;
          const g = d.target;
          (g.hasPointerCapture(d.pointerId) && g.releasePointerCapture(d.pointerId),
            d.button === 0 &&
              d.ctrlKey === !1 &&
              d.pointerType === "mouse" &&
              (I(d), d.preventDefault()));
        }),
        onKeyDown: P(i.onKeyDown, (d) => {
          const g = w.current !== "";
          (!(d.ctrlKey || d.altKey || d.metaKey) && d.key.length === 1 && T(d.key),
            !(g && d.key === " ") && At.includes(d.key) && (I(), d.preventDefault()));
        })
      })
    });
  });
Ae.displayName = Me;
var Oe = "SelectValue",
  De = o.forwardRef((t, n) => {
    const { __scopeSelect: e, className: a, style: i, children: p, placeholder: l = "", ...c } = t,
      s = Y(Oe, e),
      { onValueNodeHasChildrenChange: f } = s,
      v = p !== void 0,
      w = k(n, s.onValueNodeChange);
    return (
      z(() => {
        f(v);
      }, [f, v]),
      r.jsx(j.span, {
        ...c,
        ref: w,
        style: { pointerEvents: "none" },
        children: ot(s.value) ? r.jsx(r.Fragment, { children: l }) : p
      })
    );
  });
De.displayName = Oe;
var Vt = "SelectIcon",
  Le = o.forwardRef((t, n) => {
    const { __scopeSelect: e, children: a, ...i } = t;
    return r.jsx(j.span, { "aria-hidden": !0, ...i, ref: n, children: a || "▼" });
  });
Le.displayName = Vt;
var Ht = "SelectPortal",
  ke = (t) => r.jsx(xt, { asChild: !0, ...t });
ke.displayName = Ht;
var ee = "SelectContent",
  Be = o.forwardRef((t, n) => {
    const e = Y(ee, t.__scopeSelect),
      [a, i] = o.useState();
    if (
      (z(() => {
        i(new DocumentFragment());
      }, []),
      !e.open)
    ) {
      const p = a;
      return p
        ? Ee.createPortal(
            r.jsx(Ve, {
              scope: t.__scopeSelect,
              children: r.jsx(ie.Slot, {
                scope: t.__scopeSelect,
                children: r.jsx("div", { children: t.children })
              })
            }),
            p
          )
        : null;
    }
    return r.jsx(He, { ...t, ref: n });
  });
Be.displayName = ee;
var O = 10,
  [Ve, q] = oe(ee),
  Ut = "SelectContentImpl",
  Ft = Pt("SelectContent.RemoveScroll"),
  He = o.forwardRef((t, n) => {
    const {
        __scopeSelect: e,
        position: a = "item-aligned",
        onCloseAutoFocus: i,
        onEscapeKeyDown: p,
        onPointerDownOutside: l,
        side: c,
        sideOffset: s,
        align: f,
        alignOffset: v,
        arrowPadding: w,
        collisionBoundary: T,
        collisionPadding: N,
        sticky: I,
        hideWhenDetached: d,
        avoidCollisions: g,
        ...y
      } = t,
      u = Y(ee, e),
      [h, M] = o.useState(null),
      [A, ne] = o.useState(null),
      R = k(n, (m) => M(m)),
      [D, W] = o.useState(null),
      [Z, B] = o.useState(null),
      V = de(e),
      [K, H] = o.useState(!1),
      U = o.useRef(!1);
    (o.useEffect(() => {
      if (h) return yt(h);
    }, [h]),
      Ct());
    const E = o.useCallback(
        (m) => {
          const [b, ..._] = V().map((S) => S.ref.current),
            [C] = _.slice(-1),
            x = document.activeElement;
          for (const S of m)
            if (
              S === x ||
              (S == null || S.scrollIntoView({ block: "nearest" }),
              S === b && A && (A.scrollTop = 0),
              S === C && A && (A.scrollTop = A.scrollHeight),
              S == null || S.focus(),
              document.activeElement !== x)
            )
              return;
        },
        [V, A]
      ),
      L = o.useCallback(() => E([D, h]), [E, D, h]);
    o.useEffect(() => {
      K && L();
    }, [K, L]);
    const { onOpenChange: F, triggerPointerDownPosRef: $ } = u;
    (o.useEffect(() => {
      if (h) {
        let m = { x: 0, y: 0 };
        const b = (C) => {
            var x, S;
            m = {
              x: Math.abs(Math.round(C.pageX) - (((x = $.current) == null ? void 0 : x.x) ?? 0)),
              y: Math.abs(Math.round(C.pageY) - (((S = $.current) == null ? void 0 : S.y) ?? 0))
            };
          },
          _ = (C) => {
            (m.x <= 10 && m.y <= 10 ? C.preventDefault() : h.contains(C.target) || F(!1),
              document.removeEventListener("pointermove", b),
              ($.current = null));
          };
        return (
          $.current !== null &&
            (document.addEventListener("pointermove", b),
            document.addEventListener("pointerup", _, { capture: !0, once: !0 })),
          () => {
            (document.removeEventListener("pointermove", b),
              document.removeEventListener("pointerup", _, { capture: !0 }));
          }
        );
      }
    }, [h, F, $]),
      o.useEffect(() => {
        const m = () => F(!1);
        return (
          window.addEventListener("blur", m),
          window.addEventListener("resize", m),
          () => {
            (window.removeEventListener("blur", m), window.removeEventListener("resize", m));
          }
        );
      }, [F]));
    const [pe, ae] = nt((m) => {
        const b = V().filter((x) => !x.disabled),
          _ = b.find((x) => x.ref.current === document.activeElement),
          C = rt(b, m, _);
        C && setTimeout(() => C.ref.current.focus());
      }),
      fe = o.useCallback(
        (m, b, _) => {
          const C = !U.current && !_;
          ((u.value !== void 0 && u.value === b) || C) && (W(m), C && (U.current = !0));
        },
        [u.value]
      ),
      me = o.useCallback(() => (h == null ? void 0 : h.focus()), [h]),
      te = o.useCallback(
        (m, b, _) => {
          const C = !U.current && !_;
          ((u.value !== void 0 && u.value === b) || C) && B(m);
        },
        [u.value]
      ),
      le = a === "popper" ? xe : Ue,
      re =
        le === xe
          ? {
              side: c,
              sideOffset: s,
              align: f,
              alignOffset: v,
              arrowPadding: w,
              collisionBoundary: T,
              collisionPadding: N,
              sticky: I,
              hideWhenDetached: d,
              avoidCollisions: g
            }
          : {};
    return r.jsx(Ve, {
      scope: e,
      content: h,
      viewport: A,
      onViewportChange: ne,
      itemRefCallback: fe,
      selectedItem: D,
      onItemLeave: me,
      itemTextRefCallback: te,
      focusSelectedItem: L,
      selectedItemText: Z,
      position: a,
      isPositioned: K,
      searchRef: pe,
      children: r.jsx(bt, {
        as: Ft,
        allowPinchZoom: !0,
        children: r.jsx(It, {
          asChild: !0,
          trapped: u.open,
          onMountAutoFocus: (m) => {
            m.preventDefault();
          },
          onUnmountAutoFocus: P(i, (m) => {
            var b;
            ((b = u.trigger) == null || b.focus({ preventScroll: !0 }), m.preventDefault());
          }),
          children: r.jsx(Tt, {
            asChild: !0,
            disableOutsidePointerEvents: !0,
            onEscapeKeyDown: p,
            onPointerDownOutside: l,
            onFocusOutside: (m) => m.preventDefault(),
            onDismiss: () => u.onOpenChange(!1),
            children: r.jsx(le, {
              role: "listbox",
              id: u.contentId,
              "data-state": u.open ? "open" : "closed",
              dir: u.dir,
              onContextMenu: (m) => m.preventDefault(),
              ...y,
              ...re,
              onPlaced: () => H(!0),
              ref: R,
              style: { display: "flex", flexDirection: "column", outline: "none", ...y.style },
              onKeyDown: P(y.onKeyDown, (m) => {
                const b = m.ctrlKey || m.altKey || m.metaKey;
                if (
                  (m.key === "Tab" && m.preventDefault(),
                  !b && m.key.length === 1 && ae(m.key),
                  ["ArrowUp", "ArrowDown", "Home", "End"].includes(m.key))
                ) {
                  let C = V()
                    .filter((x) => !x.disabled)
                    .map((x) => x.ref.current);
                  if (
                    (["ArrowUp", "End"].includes(m.key) && (C = C.slice().reverse()),
                    ["ArrowUp", "ArrowDown"].includes(m.key))
                  ) {
                    const x = m.target,
                      S = C.indexOf(x);
                    C = C.slice(S + 1);
                  }
                  (setTimeout(() => E(C)), m.preventDefault());
                }
              })
            })
          })
        })
      })
    });
  });
He.displayName = Ut;
var Wt = "SelectItemAlignedPosition",
  Ue = o.forwardRef((t, n) => {
    const { __scopeSelect: e, onPlaced: a, ...i } = t,
      p = Y(ee, e),
      l = q(ee, e),
      [c, s] = o.useState(null),
      [f, v] = o.useState(null),
      w = k(n, (R) => v(R)),
      T = de(e),
      N = o.useRef(!1),
      I = o.useRef(!0),
      { viewport: d, selectedItem: g, selectedItemText: y, focusSelectedItem: u } = l,
      h = o.useCallback(() => {
        if (p.trigger && p.valueNode && c && f && d && g && y) {
          const R = p.trigger.getBoundingClientRect(),
            D = f.getBoundingClientRect(),
            W = p.valueNode.getBoundingClientRect(),
            Z = y.getBoundingClientRect();
          if (p.dir !== "rtl") {
            const x = Z.left - D.left,
              S = W.left - x,
              X = R.left - S,
              J = R.width + X,
              he = Math.max(J, D.width),
              ge = window.innerWidth - O,
              ve = Ne(S, [O, Math.max(O, ge - he)]);
            ((c.style.minWidth = J + "px"), (c.style.left = ve + "px"));
          } else {
            const x = D.right - Z.right,
              S = window.innerWidth - W.right - x,
              X = window.innerWidth - R.right - S,
              J = R.width + X,
              he = Math.max(J, D.width),
              ge = window.innerWidth - O,
              ve = Ne(S, [O, Math.max(O, ge - he)]);
            ((c.style.minWidth = J + "px"), (c.style.right = ve + "px"));
          }
          const B = T(),
            V = window.innerHeight - O * 2,
            K = d.scrollHeight,
            H = window.getComputedStyle(f),
            U = parseInt(H.borderTopWidth, 10),
            E = parseInt(H.paddingTop, 10),
            L = parseInt(H.borderBottomWidth, 10),
            F = parseInt(H.paddingBottom, 10),
            $ = U + E + K + F + L,
            pe = Math.min(g.offsetHeight * 5, $),
            ae = window.getComputedStyle(d),
            fe = parseInt(ae.paddingTop, 10),
            me = parseInt(ae.paddingBottom, 10),
            te = R.top + R.height / 2 - O,
            le = V - te,
            re = g.offsetHeight / 2,
            m = g.offsetTop + re,
            b = U + E + m,
            _ = $ - b;
          if (b <= te) {
            const x = B.length > 0 && g === B[B.length - 1].ref.current;
            c.style.bottom = "0px";
            const S = f.clientHeight - d.offsetTop - d.offsetHeight,
              X = Math.max(le, re + (x ? me : 0) + S + L),
              J = b + X;
            c.style.height = J + "px";
          } else {
            const x = B.length > 0 && g === B[0].ref.current;
            c.style.top = "0px";
            const X = Math.max(te, U + d.offsetTop + (x ? fe : 0) + re) + _;
            ((c.style.height = X + "px"), (d.scrollTop = b - te + d.offsetTop));
          }
          ((c.style.margin = `${O}px 0`),
            (c.style.minHeight = pe + "px"),
            (c.style.maxHeight = V + "px"),
            a == null || a(),
            requestAnimationFrame(() => (N.current = !0)));
        }
      }, [T, p.trigger, p.valueNode, c, f, d, g, y, p.dir, a]);
    z(() => h(), [h]);
    const [M, A] = o.useState();
    z(() => {
      f && A(window.getComputedStyle(f).zIndex);
    }, [f]);
    const ne = o.useCallback(
      (R) => {
        R && I.current === !0 && (h(), u == null || u(), (I.current = !1));
      },
      [h, u]
    );
    return r.jsx($t, {
      scope: e,
      contentWrapper: c,
      shouldExpandOnScrollRef: N,
      onScrollButtonChange: ne,
      children: r.jsx("div", {
        ref: s,
        style: { display: "flex", flexDirection: "column", position: "fixed", zIndex: M },
        children: r.jsx(j.div, {
          ...i,
          ref: w,
          style: { boxSizing: "border-box", maxHeight: "100%", ...i.style }
        })
      })
    });
  });
Ue.displayName = Wt;
var Kt = "SelectPopperPosition",
  xe = o.forwardRef((t, n) => {
    const { __scopeSelect: e, align: a = "start", collisionPadding: i = O, ...p } = t,
      l = ue(e);
    return r.jsx(Rt, {
      ...l,
      ...p,
      ref: n,
      align: a,
      collisionPadding: i,
      style: {
        boxSizing: "border-box",
        ...p.style,
        "--radix-select-content-transform-origin": "var(--radix-popper-transform-origin)",
        "--radix-select-content-available-width": "var(--radix-popper-available-width)",
        "--radix-select-content-available-height": "var(--radix-popper-available-height)",
        "--radix-select-trigger-width": "var(--radix-popper-anchor-width)",
        "--radix-select-trigger-height": "var(--radix-popper-anchor-height)"
      }
    });
  });
xe.displayName = Kt;
var [$t, Ie] = oe(ee, {}),
  Se = "SelectViewport",
  Fe = o.forwardRef((t, n) => {
    const { __scopeSelect: e, nonce: a, ...i } = t,
      p = q(Se, e),
      l = Ie(Se, e),
      c = k(n, p.onViewportChange),
      s = o.useRef(0);
    return r.jsxs(r.Fragment, {
      children: [
        r.jsx("style", {
          dangerouslySetInnerHTML: {
            __html:
              "[data-radix-select-viewport]{scrollbar-width:none;-ms-overflow-style:none;-webkit-overflow-scrolling:touch;}[data-radix-select-viewport]::-webkit-scrollbar{display:none}"
          },
          nonce: a
        }),
        r.jsx(ie.Slot, {
          scope: e,
          children: r.jsx(j.div, {
            "data-radix-select-viewport": "",
            role: "presentation",
            ...i,
            ref: c,
            style: { position: "relative", flex: 1, overflow: "hidden auto", ...i.style },
            onScroll: P(i.onScroll, (f) => {
              const v = f.currentTarget,
                { contentWrapper: w, shouldExpandOnScrollRef: T } = l;
              if (T != null && T.current && w) {
                const N = Math.abs(s.current - v.scrollTop);
                if (N > 0) {
                  const I = window.innerHeight - O * 2,
                    d = parseFloat(w.style.minHeight),
                    g = parseFloat(w.style.height),
                    y = Math.max(d, g);
                  if (y < I) {
                    const u = y + N,
                      h = Math.min(I, u),
                      M = u - h;
                    ((w.style.height = h + "px"),
                      w.style.bottom === "0px" &&
                        ((v.scrollTop = M > 0 ? M : 0), (w.style.justifyContent = "flex-end")));
                  }
                }
              }
              s.current = v.scrollTop;
            })
          })
        })
      ]
    });
  });
Fe.displayName = Se;
var We = "SelectGroup",
  [zt, Gt] = oe(We),
  Yt = o.forwardRef((t, n) => {
    const { __scopeSelect: e, ...a } = t,
      i = be();
    return r.jsx(zt, {
      scope: e,
      id: i,
      children: r.jsx(j.div, { role: "group", "aria-labelledby": i, ...a, ref: n })
    });
  });
Yt.displayName = We;
var Ke = "SelectLabel",
  $e = o.forwardRef((t, n) => {
    const { __scopeSelect: e, ...a } = t,
      i = Gt(Ke, e);
    return r.jsx(j.div, { id: i.id, ...a, ref: n });
  });
$e.displayName = Ke;
var ce = "SelectItem",
  [qt, ze] = oe(ce),
  Ge = o.forwardRef((t, n) => {
    const { __scopeSelect: e, value: a, disabled: i = !1, textValue: p, ...l } = t,
      c = Y(ce, e),
      s = q(ce, e),
      f = c.value === a,
      [v, w] = o.useState(p ?? ""),
      [T, N] = o.useState(!1),
      I = k(n, (u) => {
        var h;
        return (h = s.itemRefCallback) == null ? void 0 : h.call(s, u, a, i);
      }),
      d = be(),
      g = o.useRef("touch"),
      y = () => {
        i || (c.onValueChange(a), c.onOpenChange(!1));
      };
    if (a === "")
      throw new Error(
        "A <Select.Item /> must have a value prop that is not an empty string. This is because the Select value can be set to an empty string to clear the selection and show the placeholder."
      );
    return r.jsx(qt, {
      scope: e,
      value: a,
      disabled: i,
      textId: d,
      isSelected: f,
      onItemTextChange: o.useCallback((u) => {
        w((h) => h || ((u == null ? void 0 : u.textContent) ?? "").trim());
      }, []),
      children: r.jsx(ie.ItemSlot, {
        scope: e,
        value: a,
        disabled: i,
        textValue: v,
        children: r.jsx(j.div, {
          role: "option",
          "aria-labelledby": d,
          "data-highlighted": T ? "" : void 0,
          "aria-selected": f && T,
          "data-state": f ? "checked" : "unchecked",
          "aria-disabled": i || void 0,
          "data-disabled": i ? "" : void 0,
          tabIndex: i ? void 0 : -1,
          ...l,
          ref: I,
          onFocus: P(l.onFocus, () => N(!0)),
          onBlur: P(l.onBlur, () => N(!1)),
          onClick: P(l.onClick, () => {
            g.current !== "mouse" && y();
          }),
          onPointerUp: P(l.onPointerUp, () => {
            g.current === "mouse" && y();
          }),
          onPointerDown: P(l.onPointerDown, (u) => {
            g.current = u.pointerType;
          }),
          onPointerMove: P(l.onPointerMove, (u) => {
            var h;
            ((g.current = u.pointerType),
              i
                ? (h = s.onItemLeave) == null || h.call(s)
                : g.current === "mouse" && u.currentTarget.focus({ preventScroll: !0 }));
          }),
          onPointerLeave: P(l.onPointerLeave, (u) => {
            var h;
            u.currentTarget === document.activeElement &&
              ((h = s.onItemLeave) == null || h.call(s));
          }),
          onKeyDown: P(l.onKeyDown, (u) => {
            var M;
            (((M = s.searchRef) == null ? void 0 : M.current) !== "" && u.key === " ") ||
              (Ot.includes(u.key) && y(), u.key === " " && u.preventDefault());
          })
        })
      })
    });
  });
Ge.displayName = ce;
var se = "SelectItemText",
  Ye = o.forwardRef((t, n) => {
    const { __scopeSelect: e, className: a, style: i, ...p } = t,
      l = Y(se, e),
      c = q(se, e),
      s = ze(se, e),
      f = Bt(se, e),
      [v, w] = o.useState(null),
      T = k(
        n,
        (y) => w(y),
        s.onItemTextChange,
        (y) => {
          var u;
          return (u = c.itemTextRefCallback) == null ? void 0 : u.call(c, y, s.value, s.disabled);
        }
      ),
      N = v == null ? void 0 : v.textContent,
      I = o.useMemo(
        () => r.jsx("option", { value: s.value, disabled: s.disabled, children: N }, s.value),
        [s.disabled, s.value, N]
      ),
      { onNativeOptionAdd: d, onNativeOptionRemove: g } = f;
    return (
      z(() => (d(I), () => g(I)), [d, g, I]),
      r.jsxs(r.Fragment, {
        children: [
          r.jsx(j.span, { id: s.textId, ...p, ref: T }),
          s.isSelected && l.valueNode && !l.valueNodeHasChildren
            ? Ee.createPortal(p.children, l.valueNode)
            : null
        ]
      })
    );
  });
Ye.displayName = se;
var qe = "SelectItemIndicator",
  Ze = o.forwardRef((t, n) => {
    const { __scopeSelect: e, ...a } = t;
    return ze(qe, e).isSelected ? r.jsx(j.span, { "aria-hidden": !0, ...a, ref: n }) : null;
  });
Ze.displayName = qe;
var we = "SelectScrollUpButton",
  Xe = o.forwardRef((t, n) => {
    const e = q(we, t.__scopeSelect),
      a = Ie(we, t.__scopeSelect),
      [i, p] = o.useState(!1),
      l = k(n, a.onScrollButtonChange);
    return (
      z(() => {
        if (e.viewport && e.isPositioned) {
          let c = function () {
            const f = s.scrollTop > 0;
            p(f);
          };
          const s = e.viewport;
          return (c(), s.addEventListener("scroll", c), () => s.removeEventListener("scroll", c));
        }
      }, [e.viewport, e.isPositioned]),
      i
        ? r.jsx(Qe, {
            ...t,
            ref: l,
            onAutoScroll: () => {
              const { viewport: c, selectedItem: s } = e;
              c && s && (c.scrollTop = c.scrollTop - s.offsetHeight);
            }
          })
        : null
    );
  });
Xe.displayName = we;
var ye = "SelectScrollDownButton",
  Je = o.forwardRef((t, n) => {
    const e = q(ye, t.__scopeSelect),
      a = Ie(ye, t.__scopeSelect),
      [i, p] = o.useState(!1),
      l = k(n, a.onScrollButtonChange);
    return (
      z(() => {
        if (e.viewport && e.isPositioned) {
          let c = function () {
            const f = s.scrollHeight - s.clientHeight,
              v = Math.ceil(s.scrollTop) < f;
            p(v);
          };
          const s = e.viewport;
          return (c(), s.addEventListener("scroll", c), () => s.removeEventListener("scroll", c));
        }
      }, [e.viewport, e.isPositioned]),
      i
        ? r.jsx(Qe, {
            ...t,
            ref: l,
            onAutoScroll: () => {
              const { viewport: c, selectedItem: s } = e;
              c && s && (c.scrollTop = c.scrollTop + s.offsetHeight);
            }
          })
        : null
    );
  });
Je.displayName = ye;
var Qe = o.forwardRef((t, n) => {
    const { __scopeSelect: e, onAutoScroll: a, ...i } = t,
      p = q("SelectScrollButton", e),
      l = o.useRef(null),
      c = de(e),
      s = o.useCallback(() => {
        l.current !== null && (window.clearInterval(l.current), (l.current = null));
      }, []);
    return (
      o.useEffect(() => () => s(), [s]),
      z(() => {
        var v;
        const f = c().find((w) => w.ref.current === document.activeElement);
        (v = f == null ? void 0 : f.ref.current) == null || v.scrollIntoView({ block: "nearest" });
      }, [c]),
      r.jsx(j.div, {
        "aria-hidden": !0,
        ...i,
        ref: n,
        style: { flexShrink: 0, ...i.style },
        onPointerDown: P(i.onPointerDown, () => {
          l.current === null && (l.current = window.setInterval(a, 50));
        }),
        onPointerMove: P(i.onPointerMove, () => {
          var f;
          ((f = p.onItemLeave) == null || f.call(p),
            l.current === null && (l.current = window.setInterval(a, 50)));
        }),
        onPointerLeave: P(i.onPointerLeave, () => {
          s();
        })
      })
    );
  }),
  Zt = "SelectSeparator",
  et = o.forwardRef((t, n) => {
    const { __scopeSelect: e, ...a } = t;
    return r.jsx(j.div, { "aria-hidden": !0, ...a, ref: n });
  });
et.displayName = Zt;
var Ce = "SelectArrow",
  Xt = o.forwardRef((t, n) => {
    const { __scopeSelect: e, ...a } = t,
      i = ue(e),
      p = Y(Ce, e),
      l = q(Ce, e);
    return p.open && l.position === "popper" ? r.jsx(Et, { ...i, ...a, ref: n }) : null;
  });
Xt.displayName = Ce;
var Jt = "SelectBubbleInput",
  tt = o.forwardRef(({ __scopeSelect: t, value: n, ...e }, a) => {
    const i = o.useRef(null),
      p = k(a, i),
      l = gt(n);
    return (
      o.useEffect(() => {
        const c = i.current;
        if (!c) return;
        const s = window.HTMLSelectElement.prototype,
          v = Object.getOwnPropertyDescriptor(s, "value").set;
        if (l !== n && v) {
          const w = new Event("change", { bubbles: !0 });
          (v.call(c, n), c.dispatchEvent(w));
        }
      }, [l, n]),
      r.jsx(j.select, { ...e, style: { ...vt, ...e.style }, ref: p, defaultValue: n })
    );
  });
tt.displayName = Jt;
function ot(t) {
  return t === "" || t === void 0;
}
function nt(t) {
  const n = Nt(t),
    e = o.useRef(""),
    a = o.useRef(0),
    i = o.useCallback(
      (l) => {
        const c = e.current + l;
        (n(c),
          (function s(f) {
            ((e.current = f),
              window.clearTimeout(a.current),
              f !== "" && (a.current = window.setTimeout(() => s(""), 1e3)));
          })(c));
      },
      [n]
    ),
    p = o.useCallback(() => {
      ((e.current = ""), window.clearTimeout(a.current));
    }, []);
  return (o.useEffect(() => () => window.clearTimeout(a.current), []), [e, i, p]);
}
function rt(t, n, e) {
  const i = n.length > 1 && Array.from(n).every((f) => f === n[0]) ? n[0] : n,
    p = e ? t.indexOf(e) : -1;
  let l = Qt(t, Math.max(p, 0));
  i.length === 1 && (l = l.filter((f) => f !== e));
  const s = l.find((f) => f.textValue.toLowerCase().startsWith(i.toLowerCase()));
  return s !== e ? s : void 0;
}
function Qt(t, n) {
  return t.map((e, a) => t[(n + a) % t.length]);
}
var eo = je,
  st = Ae,
  to = De,
  oo = Le,
  no = ke,
  at = Be,
  ro = Fe,
  lt = $e,
  ct = Ge,
  so = Ye,
  ao = Ze,
  it = Xe,
  dt = Je,
  ut = et;
const vo = eo,
  xo = to,
  lo = o.forwardRef(({ className: t, children: n, ...e }, a) =>
    r.jsxs(st, {
      ref: a,
      className: G(
        "flex h-9 w-full items-center justify-between whitespace-nowrap rounded-md border border-input bg-transparent px-3 py-2 text-sm shadow-sm ring-offset-background data-[placeholder]:text-muted-foreground focus:outline-none focus:ring-1 focus:ring-ring disabled:cursor-not-allowed disabled:opacity-50 [&>span]:line-clamp-1",
        t
      ),
      ...e,
      children: [
        n,
        r.jsx(oo, { asChild: !0, children: r.jsx(_e, { className: "h-4 w-4 opacity-50" }) })
      ]
    })
  );
lo.displayName = st.displayName;
const pt = o.forwardRef(({ className: t, ...n }, e) =>
  r.jsx(it, {
    ref: e,
    className: G("flex cursor-default items-center justify-center py-1", t),
    ...n,
    children: r.jsx(Mt, { className: "h-4 w-4" })
  })
);
pt.displayName = it.displayName;
const ft = o.forwardRef(({ className: t, ...n }, e) =>
  r.jsx(dt, {
    ref: e,
    className: G("flex cursor-default items-center justify-center py-1", t),
    ...n,
    children: r.jsx(_e, { className: "h-4 w-4" })
  })
);
ft.displayName = dt.displayName;
const co = 300,
  io = o.forwardRef(({ className: t, children: n, position: e = "popper", ...a }, i) =>
    r.jsx(no, {
      children: r.jsxs(at, {
        ref: i,
        className: G(
          "relative max-h-[--radix-select-content-available-height] min-w-[8rem] overflow-y-auto overflow-x-hidden rounded-md border bg-popover text-popover-foreground shadow-md data-[state=open]:animate-in data-[state=closed]:animate-out data-[state=closed]:fade-out-0 data-[state=open]:fade-in-0 data-[state=closed]:zoom-out-95 data-[state=open]:zoom-in-95 data-[side=bottom]:slide-in-from-top-2 data-[side=left]:slide-in-from-right-2 data-[side=right]:slide-in-from-left-2 data-[side=top]:slide-in-from-bottom-2 origin-[--radix-select-content-transform-origin]",
          e === "popper" &&
            "data-[side=bottom]:translate-y-1 data-[side=left]:-translate-x-1 data-[side=right]:translate-x-1 data-[side=top]:-translate-y-1",
          t
        ),
        position: e,
        style: { zIndex: co },
        ...a,
        children: [
          r.jsx(pt, {}),
          r.jsx(ro, {
            className: G(
              "p-1",
              e === "popper" &&
                "h-[var(--radix-select-trigger-height)] w-full min-w-[var(--radix-select-trigger-width)]"
            ),
            children: n
          }),
          r.jsx(ft, {})
        ]
      })
    })
  );
io.displayName = at.displayName;
const uo = o.forwardRef(({ className: t, ...n }, e) =>
  r.jsx(lt, { ref: e, className: G("px-2 py-1.5 text-sm font-semibold", t), ...n })
);
uo.displayName = lt.displayName;
const po = o.forwardRef(({ className: t, children: n, ...e }, a) =>
  r.jsxs(ct, {
    ref: a,
    className: G(
      "relative flex w-full cursor-default select-none items-center rounded-sm py-1.5 pl-2 pr-8 text-sm outline-none focus:bg-accent focus:text-accent-foreground data-[disabled]:pointer-events-none data-[disabled]:opacity-50",
      t
    ),
    ...e,
    children: [
      r.jsx("span", {
        className: "absolute right-2 flex h-3.5 w-3.5 items-center justify-center",
        children: r.jsx(ao, { children: r.jsx(_t, { className: "h-4 w-4" }) })
      }),
      r.jsx(so, { children: n })
    ]
  })
);
po.displayName = ct.displayName;
const fo = o.forwardRef(({ className: t, ...n }, e) =>
  r.jsx(ut, { ref: e, className: G("-mx-1 my-1 h-px bg-muted", t), ...n })
);
fo.displayName = ut.displayName;
export { go as P, lo as S, xo as a, vo as b, Ne as c, io as d, po as e };
