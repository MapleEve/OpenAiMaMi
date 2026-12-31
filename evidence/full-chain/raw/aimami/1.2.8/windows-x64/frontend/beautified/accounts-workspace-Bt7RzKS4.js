const __vite__mapDeps = (
  i,
  m = __vite__mapDeps,
  d = m.f ||
    (m.f = [
      "assets/index-DejsjLD7.js",
      "assets/index-DJKzTPVu.js",
      "assets/index-weCPKK0S.css",
      "assets/antigravity-accounts-BvRa4NP6.js",
      "assets/select-PO3zhnt6.js",
      "assets/index-CE4mWEzz.js",
      "assets/use-display-clock-C0xzBZVr.js",
      "assets/index-BlH7MKmj.js",
      "assets/invoke-error-DHN0ClN_.js",
      "assets/copy-RxEW33np.js",
      "assets/trash-2-BQcRFQzg.js",
      "assets/use-reduced-motion-CglIykuF.js",
      "assets/pencil-DedFb1jH.js",
      "assets/monitor-CgHrGFkX.js",
      "assets/switch-BfcnFe-C.js",
      "assets/globe-BPJQF1r6.js",
      "assets/usage-refresh-scope-setting-DCf9JnE9.js",
      "assets/segmented-options-CePt3hXW.js",
      "assets/badge-DyncK-UY.js",
      "assets/upload-C6D3w7kl.js",
      "assets/refresh-cw-wrY1spPJ.js",
      "assets/plus-0D3CHM_d.js",
      "assets/search-bNCt9_Vo.js",
      "assets/chart-tooltip-BnCRegcV.js",
      "assets/chevron-right-Q2QL2FP6.js",
      "assets/antigravity-accounts-B6Ntpjuz.css"
    ])
) => i.map((i) => d[i]);
import {
  Q as $s,
  i as wa,
  h as zs,
  a as Vs,
  u as Ws,
  c as oe,
  b as Z,
  r as i,
  j as e,
  d as jt,
  P as Tt,
  e as Ht,
  f as Hs,
  g as ut,
  k as dt,
  l as Bs,
  m as P,
  D as Ve,
  n as We,
  o as He,
  p as Be,
  q as Ke,
  C as St,
  s as Et,
  t as Wa,
  v as rt,
  B as Y,
  T as Ha,
  L as ve,
  S as Ba,
  w as oa,
  x as Ut,
  y as nt,
  z as ie,
  _ as aa,
  A as Te,
  E as mt,
  F as je,
  G as Ks,
  H as _e,
  R as Mt,
  I as Ys,
  J as Lt,
  K as Gs,
  M as Ft,
  N as qs,
  O as Qs,
  U as Zs,
  V as Xs,
  X as Bt,
  W as ia,
  Y as Kt,
  Z as Js,
  $ as er,
  a0 as tr,
  a1 as ar,
  a2 as ka,
  a3 as sr,
  a4 as rr,
  a5 as nr,
  a6 as ca,
  a7 as la,
  a8 as da,
  a9 as ua,
  aa as Yt,
  ab as or,
  ac as Nt,
  ad as Ka,
  ae as Ya,
  af as ir,
  ag as cr,
  ah as Ca,
  ai as lr,
  aj as dr,
  ak as ur,
  al as xr,
  am as mr,
  an as gr,
  ao as hr,
  ap as fr,
  aq as pr,
  ar as yr,
  as as br
} from "./index-DJKzTPVu.js";
import { S as vr } from "./segmented-options-CePt3hXW.js";
import { u as jr, i as Na, U as wr, s as kr } from "./usage-refresh-scope-setting-DCf9JnE9.js";
import { f as gt } from "./invoke-error-DHN0ClN_.js";
import {
  c as Cr,
  P as Nr,
  S as Ga,
  a as qa,
  b as Sa,
  d as Ra,
  e as Zt
} from "./select-PO3zhnt6.js";
import { S as Sr } from "./switch-BfcnFe-C.js";
import { B as sa } from "./badge-DyncK-UY.js";
import { u as Rr, S as xa } from "./index-CE4mWEzz.js";
import { U as Lr } from "./upload-C6D3w7kl.js";
import { u as Qa, C as ra, L as Ar, F as La } from "./use-display-clock-C0xzBZVr.js";
import { C as Dr } from "./copy-RxEW33np.js";
import { T as Tr } from "./trash-2-BQcRFQzg.js";
import { R as Er } from "./refresh-cw-wrY1spPJ.js";
import { P as Ur, C as Aa } from "./pencil-DedFb1jH.js";
import { P as Mr } from "./plus-0D3CHM_d.js";
import { S as Za } from "./search-bNCt9_Vo.js";
import { G as Pr } from "./globe-BPJQF1r6.js";
import { C as _r } from "./chart-tooltip-BnCRegcV.js";
import { C as It } from "./chevron-right-Q2QL2FP6.js";
var Or = class extends $s {
  constructor(t, s) {
    super(t, s);
  }
  bindMethods() {
    (super.bindMethods(),
      (this.fetchNextPage = this.fetchNextPage.bind(this)),
      (this.fetchPreviousPage = this.fetchPreviousPage.bind(this)));
  }
  setOptions(t) {
    super.setOptions({ ...t, behavior: wa() });
  }
  getOptimisticResult(t) {
    return ((t.behavior = wa()), super.getOptimisticResult(t));
  }
  fetchNextPage(t) {
    return this.fetch({ ...t, meta: { fetchMore: { direction: "forward" } } });
  }
  fetchPreviousPage(t) {
    return this.fetch({ ...t, meta: { fetchMore: { direction: "backward" } } });
  }
  createResult(t, s) {
    var h, R;
    const { state: a } = t,
      n = super.createResult(t, s),
      { isFetching: r, isRefetching: o, isError: c, isRefetchError: x } = n,
      u = (R = (h = a.fetchMeta) == null ? void 0 : h.fetchMore) == null ? void 0 : R.direction,
      d = c && u === "forward",
      g = r && u === "forward",
      p = c && u === "backward",
      l = r && u === "backward";
    return {
      ...n,
      fetchNextPage: this.fetchNextPage,
      fetchPreviousPage: this.fetchPreviousPage,
      hasNextPage: Vs(s, a.data),
      hasPreviousPage: zs(s, a.data),
      isFetchNextPageError: d,
      isFetchingNextPage: g,
      isFetchPreviousPageError: p,
      isFetchingPreviousPage: l,
      isRefetchError: x && !d && !p,
      isRefetching: o && !g && !l
    };
  }
};
function Fr(t, s) {
  return Ws(t, Or, s);
}
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const Ir = oe("ArrowLeft", [
  ["path", { d: "m12 19-7-7 7-7", key: "1l729n" }],
  ["path", { d: "M19 12H5", key: "x3x0zl" }]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const $r = oe("ArrowRightLeft", [
  ["path", { d: "m16 3 4 4-4 4", key: "1x1c3m" }],
  ["path", { d: "M20 7H4", key: "zbl0bi" }],
  ["path", { d: "m8 21-4-4 4-4", key: "h9nckh" }],
  ["path", { d: "M4 17h16", key: "g4d7ey" }]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const zr = oe("BadgeCheck", [
  [
    "path",
    {
      d: "M3.85 8.62a4 4 0 0 1 4.78-4.77 4 4 0 0 1 6.74 0 4 4 0 0 1 4.78 4.78 4 4 0 0 1 0 6.74 4 4 0 0 1-4.77 4.78 4 4 0 0 1-6.75 0 4 4 0 0 1-4.78-4.77 4 4 0 0 1 0-6.76Z",
      key: "3c2336"
    }
  ],
  ["path", { d: "m9 12 2 2 4-4", key: "dzmm74" }]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const Vr = oe("Building2", [
  ["path", { d: "M6 22V4a2 2 0 0 1 2-2h8a2 2 0 0 1 2 2v18Z", key: "1b4qmf" }],
  ["path", { d: "M6 12H4a2 2 0 0 0-2 2v6a2 2 0 0 0 2 2h2", key: "i71pzd" }],
  ["path", { d: "M18 9h2a2 2 0 0 1 2 2v9a2 2 0 0 1-2 2h-2", key: "10jefs" }],
  ["path", { d: "M10 6h4", key: "1itunk" }],
  ["path", { d: "M10 10h4", key: "tcdvrf" }],
  ["path", { d: "M10 14h4", key: "kelpxr" }],
  ["path", { d: "M10 18h4", key: "1ulq68" }]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const Xa = oe("CalendarClock", [
  ["path", { d: "M21 7.5V6a2 2 0 0 0-2-2H5a2 2 0 0 0-2 2v14a2 2 0 0 0 2 2h3.5", key: "1osxxc" }],
  ["path", { d: "M16 2v4", key: "4m81vk" }],
  ["path", { d: "M8 2v4", key: "1cmpym" }],
  ["path", { d: "M3 10h5", key: "r794hk" }],
  ["path", { d: "M17.5 17.5 16 16.3V14", key: "akvzfd" }],
  ["circle", { cx: "16", cy: "16", r: "6", key: "qoo3c4" }]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const ma = oe("ChartNoAxesCombined", [
  ["path", { d: "M12 16v5", key: "zza2cw" }],
  ["path", { d: "M16 14v7", key: "1g90b9" }],
  ["path", { d: "M20 10v11", key: "1iqoj0" }],
  [
    "path",
    { d: "m22 3-8.646 8.646a.5.5 0 0 1-.708 0L9.354 8.354a.5.5 0 0 0-.707 0L2 15", key: "1fw8x9" }
  ],
  ["path", { d: "M4 18v3", key: "1yp0dc" }],
  ["path", { d: "M8 14v7", key: "n3cwzv" }]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const Wr = oe("CircleUser", [
  ["circle", { cx: "12", cy: "12", r: "10", key: "1mglay" }],
  ["circle", { cx: "12", cy: "10", r: "3", key: "ilqhr7" }],
  ["path", { d: "M7 20.662V19a2 2 0 0 1 2-2h6a2 2 0 0 1 2 2v1.662", key: "154egf" }]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const Hr = oe("Crown", [
  [
    "path",
    {
      d: "M11.562 3.266a.5.5 0 0 1 .876 0L15.39 8.87a1 1 0 0 0 1.516.294L21.183 5.5a.5.5 0 0 1 .798.519l-2.834 10.246a1 1 0 0 1-.956.734H5.81a1 1 0 0 1-.957-.734L2.02 6.02a.5.5 0 0 1 .798-.519l4.276 3.664a1 1 0 0 0 1.516-.294z",
      key: "1vdc57"
    }
  ],
  ["path", { d: "M5 21h14", key: "11awu3" }]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const Ja = oe("FileJson", [
  ["path", { d: "M15 2H6a2 2 0 0 0-2 2v16a2 2 0 0 0 2 2h12a2 2 0 0 0 2-2V7Z", key: "1rqfz7" }],
  ["path", { d: "M14 2v4a2 2 0 0 0 2 2h4", key: "tnqrlb" }],
  [
    "path",
    { d: "M10 12a1 1 0 0 0-1 1v1a1 1 0 0 1-1 1 1 1 0 0 1 1 1v1a1 1 0 0 0 1 1", key: "1oajmo" }
  ],
  [
    "path",
    { d: "M14 18a1 1 0 0 0 1-1v-1a1 1 0 0 1 1-1 1 1 0 0 1-1-1v-1a1 1 0 0 0-1-1", key: "mpwhp6" }
  ]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const Br = oe("FolderOpen", [
  [
    "path",
    {
      d: "m6 14 1.5-2.9A2 2 0 0 1 9.24 10H20a2 2 0 0 1 1.94 2.5l-1.54 6a2 2 0 0 1-1.95 1.5H4a2 2 0 0 1-2-2V5a2 2 0 0 1 2-2h3.9a2 2 0 0 1 1.69.9l.81 1.2a2 2 0 0 0 1.67.9H18a2 2 0 0 1 2 2v2",
      key: "usdka0"
    }
  ]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const Da = oe("Gem", [
  ["path", { d: "M6 3h12l4 6-10 13L2 9Z", key: "1pcd5k" }],
  ["path", { d: "M11 3 8 9l4 13 4-13-3-6", key: "1fcu3u" }],
  ["path", { d: "M2 9h20", key: "16fsjt" }]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const Kr = oe("Gift", [
  ["rect", { x: "3", y: "8", width: "18", height: "4", rx: "1", key: "bkv52" }],
  ["path", { d: "M12 8v13", key: "1c76mn" }],
  ["path", { d: "M19 12v7a2 2 0 0 1-2 2H7a2 2 0 0 1-2-2v-7", key: "6wjy6b" }],
  [
    "path",
    {
      d: "M7.5 8a2.5 2.5 0 0 1 0-5A4.8 8 0 0 1 12 8a4.8 8 0 0 1 4.5-5 2.5 2.5 0 0 1 0 5",
      key: "1ihvrl"
    }
  ]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const Yr = oe("GraduationCap", [
  [
    "path",
    {
      d: "M21.42 10.922a1 1 0 0 0-.019-1.838L12.83 5.18a2 2 0 0 0-1.66 0L2.6 9.08a1 1 0 0 0 0 1.832l8.57 3.908a2 2 0 0 0 1.66 0z",
      key: "j76jl0"
    }
  ],
  ["path", { d: "M22 10v6", key: "1lu8f3" }],
  ["path", { d: "M6 12.5V16a6 3 0 0 0 12 0v-3.5", key: "1r8lef" }]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const Gr = oe("Grid3x3", [
  ["rect", { width: "18", height: "18", x: "3", y: "3", rx: "2", key: "afitv7" }],
  ["path", { d: "M3 9h18", key: "1pudct" }],
  ["path", { d: "M3 15h18", key: "5xshup" }],
  ["path", { d: "M9 3v18", key: "fh3hqa" }],
  ["path", { d: "M15 3v18", key: "14nvp0" }]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const qr = oe("Import", [
  ["path", { d: "M12 3v12", key: "1x0j5s" }],
  ["path", { d: "m8 11 4 4 4-4", key: "1dohi6" }],
  [
    "path",
    {
      d: "M8 5H4a2 2 0 0 0-2 2v10a2 2 0 0 0 2 2h16a2 2 0 0 0 2-2V7a2 2 0 0 0-2-2h-4",
      key: "1ywtjm"
    }
  ]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const es = oe("KeyRound", [
  [
    "path",
    {
      d: "M2.586 17.414A2 2 0 0 0 2 18.828V21a1 1 0 0 0 1 1h3a1 1 0 0 0 1-1v-1a1 1 0 0 1 1-1h1a1 1 0 0 0 1-1v-1a1 1 0 0 1 1-1h.172a2 2 0 0 0 1.414-.586l.814-.814a6.5 6.5 0 1 0-4-4z",
      key: "1s6t7t"
    }
  ],
  ["circle", { cx: "16.5", cy: "7.5", r: ".5", fill: "currentColor", key: "w0ekpg" }]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const Qr = oe("LayoutGrid", [
  ["rect", { width: "7", height: "7", x: "3", y: "3", rx: "1", key: "1g98yp" }],
  ["rect", { width: "7", height: "7", x: "14", y: "3", rx: "1", key: "6d4xhi" }],
  ["rect", { width: "7", height: "7", x: "14", y: "14", rx: "1", key: "nxv5o0" }],
  ["rect", { width: "7", height: "7", x: "3", y: "14", rx: "1", key: "1bb6yr" }]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const Zr = oe("Rocket", [
  [
    "path",
    {
      d: "M4.5 16.5c-1.5 1.26-2 5-2 5s3.74-.5 5-2c.71-.84.7-2.13-.09-2.91a2.18 2.18 0 0 0-2.91-.09z",
      key: "m3kijz"
    }
  ],
  [
    "path",
    {
      d: "m12 15-3-3a22 22 0 0 1 2-3.95A12.88 12.88 0 0 1 22 2c0 2.72-.78 7.5-6 11a22.35 22.35 0 0 1-4 2z",
      key: "1fmvmk"
    }
  ],
  ["path", { d: "M9 12H4s.55-3.03 2-4c1.62-1.08 5 0 5 0", key: "1f8sc4" }],
  ["path", { d: "M12 15v5s3.03-.55 4-2c1.08-1.62 0-5 0-5", key: "qeys4" }]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const Xr = oe("Settings", [
  [
    "path",
    {
      d: "M12.22 2h-.44a2 2 0 0 0-2 2v.18a2 2 0 0 1-1 1.73l-.43.25a2 2 0 0 1-2 0l-.15-.08a2 2 0 0 0-2.73.73l-.22.38a2 2 0 0 0 .73 2.73l.15.1a2 2 0 0 1 1 1.72v.51a2 2 0 0 1-1 1.74l-.15.09a2 2 0 0 0-.73 2.73l.22.38a2 2 0 0 0 2.73.73l.15-.08a2 2 0 0 1 2 0l.43.25a2 2 0 0 1 1 1.73V20a2 2 0 0 0 2 2h.44a2 2 0 0 0 2-2v-.18a2 2 0 0 1 1-1.73l.43-.25a2 2 0 0 1 2 0l.15.08a2 2 0 0 0 2.73-.73l.22-.39a2 2 0 0 0-.73-2.73l-.15-.08a2 2 0 0 1-1-1.74v-.5a2 2 0 0 1 1-1.74l.15-.09a2 2 0 0 0 .73-2.73l-.22-.38a2 2 0 0 0-2.73-.73l-.15.08a2 2 0 0 1-2 0l-.43-.25a2 2 0 0 1-1-1.73V4a2 2 0 0 0-2-2z",
      key: "1qme2f"
    }
  ],
  ["circle", { cx: "12", cy: "12", r: "3", key: "1v7zrd" }]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const ts = oe("Shield", [
  [
    "path",
    {
      d: "M20 13c0 5-3.5 7.5-7.66 8.95a1 1 0 0 1-.67-.01C7.5 20.5 4 18 4 13V6a1 1 0 0 1 1-1c2 0 4.5-1.2 6.24-2.72a1.17 1.17 0 0 1 1.52 0C14.51 3.81 17 5 19 5a1 1 0 0 1 1 1z",
      key: "oel41y"
    }
  ]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const Jr = oe("Star", [
  [
    "path",
    {
      d: "M11.525 2.295a.53.53 0 0 1 .95 0l2.31 4.679a2.123 2.123 0 0 0 1.595 1.16l5.166.756a.53.53 0 0 1 .294.904l-3.736 3.638a2.123 2.123 0 0 0-.611 1.878l.882 5.14a.53.53 0 0 1-.771.56l-4.618-2.428a2.122 2.122 0 0 0-1.973 0L6.396 21.01a.53.53 0 0 1-.77-.56l.881-5.139a2.122 2.122 0 0 0-.611-1.879L2.16 9.795a.53.53 0 0 1 .294-.906l5.165-.755a2.122 2.122 0 0 0 1.597-1.16z",
      key: "r04s7s"
    }
  ]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const Ta = oe("Ticket", [
  [
    "path",
    {
      d: "M2 9a3 3 0 0 1 0 6v2a2 2 0 0 0 2 2h16a2 2 0 0 0 2-2v-2a3 3 0 0 1 0-6V7a2 2 0 0 0-2-2H4a2 2 0 0 0-2 2Z",
      key: "qn84l0"
    }
  ],
  ["path", { d: "M13 5v2", key: "dyzc3o" }],
  ["path", { d: "M13 17v2", key: "1ont0d" }],
  ["path", { d: "M13 11v2", key: "1wjjxi" }]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const en = oe("UserRound", [
  ["circle", { cx: "12", cy: "8", r: "5", key: "1hypcn" }],
  ["path", { d: "M20 21a8 8 0 0 0-16 0", key: "rfgkzh" }]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const tn = oe("Users", [
  ["path", { d: "M16 21v-2a4 4 0 0 0-4-4H6a4 4 0 0 0-4 4v2", key: "1yyitq" }],
  ["circle", { cx: "9", cy: "7", r: "4", key: "nufk8" }],
  ["path", { d: "M22 21v-2a4 4 0 0 0-3-3.87", key: "kshegd" }],
  ["path", { d: "M16 3.13a4 4 0 0 1 0 7.75", key: "1da9ce" }]
]);
/**
 * @license lucide-react v0.468.0 - ISC
 *
 * This source code is licensed under the ISC license.
 * See the LICENSE file in the root directory of this source tree.
 */ const an = oe("WifiOff", [
    ["path", { d: "M12 20h.01", key: "zekei9" }],
    ["path", { d: "M8.5 16.429a5 5 0 0 1 7 0", key: "1bycff" }],
    ["path", { d: "M5 12.859a10 10 0 0 1 5.17-2.69", key: "1dl1wf" }],
    ["path", { d: "M19 12.859a10 10 0 0 0-2.007-1.523", key: "4k23kn" }],
    ["path", { d: "M2 8.82a15 15 0 0 1 4.177-2.643", key: "1grhjp" }],
    ["path", { d: "M22 8.82a15 15 0 0 0-11.288-3.764", key: "z3jwby" }],
    ["path", { d: "m2 2 20 20", key: "1ooewy" }]
  ]),
  as = "/assets/gemini-Bk-V9kKu.png",
  sn =
    "data:image/svg+xml,%3csvg%20width='716'%20height='716'%20viewBox='0%200%20716%20716'%20fill='none'%20xmlns='http://www.w3.org/2000/svg'%3e%3cpath%20d='M508.749%20317.399C516.777%20287.314%20508.991%20253.884%20485.389%20230.282C461.788%20206.681%20428.36%20198.895%20398.273%20206.923C376.231%20184.928%20343.39%20174.956%20311.148%20183.596C278.906%20192.234%20255.45%20217.292%20247.36%20247.361C217.291%20255.451%20192.233%20278.91%20183.595%20311.149C174.957%20343.391%20184.927%20376.232%20206.924%20398.274C198.896%20428.359%20206.683%20461.789%20230.284%20485.391C253.885%20508.992%20287.313%20516.779%20317.401%20508.75C339.442%20530.745%20372.286%20540.717%20404.525%20532.079C436.767%20523.441%20460.223%20498.384%20468.313%20468.315C498.383%20460.224%20523.44%20436.766%20532.078%20404.526C540.716%20372.285%20530.747%20339.443%20508.749%20317.402V317.399ZM470.899%20244.776C486.892%20260.77%20493.488%20282.601%20490.687%20303.412L415.577%20260.046C412.411%20258.218%20408.509%20258.218%20405.345%20260.046L317.401%20310.82V277.526C317.401%20275.191%20318.652%20273.005%20320.676%20271.837L387.644%20233.174C414.178%20218.353%20448.346%20222.223%20470.901%20244.776H470.899ZM357.837%20311.144L398.275%20334.491V381.185L357.837%20404.532L317.398%20381.185V334.491L357.837%20311.144ZM264.776%20269.693C265.207%20239.305%20285.644%20211.649%20316.453%20203.393C338.3%20197.54%20360.505%20202.744%20377.127%20215.573L302.014%20258.937C298.848%20260.764%20296.898%20264.144%20296.898%20267.798V369.346L268.065%20352.699C266.043%20351.531%20264.776%20349.353%20264.776%20347.017V269.691V269.693ZM203.391%20316.454C209.244%20294.608%20224.854%20277.978%20244.276%20269.999V356.73C244.276%20360.384%20246.226%20363.763%20249.392%20365.591L337.337%20416.365L308.503%20433.013C306.481%20434.181%20303.961%20434.188%20301.939%20433.02L234.971%20394.357C208.868%20378.789%20195.138%20347.261%20203.391%20316.454ZM244.775%20470.9C228.781%20454.906%20222.186%20433.075%20224.986%20412.264L300.096%20455.63C303.263%20457.457%20307.164%20457.457%20310.328%20455.63L398.273%20404.856V438.149C398.273%20440.485%20397.022%20442.671%20394.997%20443.839L328.029%20482.502C301.495%20497.322%20267.327%20493.452%20244.772%20470.9H244.775ZM450.897%20445.982C450.466%20476.371%20430.029%20504.027%20399.22%20512.283C377.373%20518.136%20355.168%20512.932%20338.547%20500.102L413.659%20456.738C416.826%20454.911%20418.775%20451.532%20418.775%20447.877V346.329L447.609%20362.977C449.631%20364.145%20450.897%20366.323%20450.897%20368.659V445.985V445.982ZM512.282%20399.221C506.429%20421.068%20490.819%20437.697%20471.397%20445.676V358.946C471.397%20355.292%20469.448%20351.912%20466.281%20350.085L378.336%20299.311L407.17%20282.663C409.192%20281.495%20411.712%20281.487%20413.734%20282.655L480.702%20321.318C506.805%20336.887%20520.536%20368.415%20512.282%20399.221Z'%20fill='black'/%3e%3c/svg%3e",
  rn =
    "data:image/svg+xml,%3csvg%20width='716'%20height='716'%20viewBox='0%200%20716%20716'%20fill='none'%20xmlns='http://www.w3.org/2000/svg'%3e%3cpath%20d='M508.749%20317.399C516.777%20287.314%20508.991%20253.884%20485.389%20230.282C461.788%20206.681%20428.36%20198.895%20398.273%20206.923C376.231%20184.928%20343.39%20174.956%20311.148%20183.596C278.906%20192.234%20255.45%20217.292%20247.36%20247.361C217.291%20255.451%20192.233%20278.91%20183.595%20311.149C174.957%20343.391%20184.927%20376.232%20206.924%20398.274C198.896%20428.359%20206.683%20461.789%20230.284%20485.391C253.885%20508.992%20287.313%20516.779%20317.401%20508.75C339.442%20530.745%20372.286%20540.717%20404.525%20532.079C436.767%20523.441%20460.223%20498.384%20468.313%20468.315C498.383%20460.224%20523.44%20436.766%20532.078%20404.526C540.716%20372.285%20530.747%20339.443%20508.749%20317.402V317.399ZM470.899%20244.776C486.892%20260.77%20493.488%20282.601%20490.687%20303.412L415.577%20260.046C412.411%20258.218%20408.509%20258.218%20405.345%20260.046L317.401%20310.82V277.526C317.401%20275.191%20318.652%20273.005%20320.676%20271.837L387.644%20233.174C414.178%20218.353%20448.346%20222.223%20470.901%20244.776H470.899ZM357.837%20311.144L398.275%20334.491V381.185L357.837%20404.532L317.398%20381.185V334.491L357.837%20311.144ZM264.776%20269.693C265.207%20239.305%20285.644%20211.649%20316.453%20203.393C338.3%20197.54%20360.505%20202.744%20377.127%20215.573L302.014%20258.937C298.848%20260.764%20296.898%20264.144%20296.898%20267.798V369.346L268.065%20352.699C266.043%20351.531%20264.776%20349.353%20264.776%20347.017V269.691V269.693ZM203.391%20316.454C209.244%20294.608%20224.854%20277.978%20244.276%20269.999V356.73C244.276%20360.384%20246.226%20363.763%20249.392%20365.591L337.337%20416.365L308.503%20433.013C306.481%20434.181%20303.961%20434.188%20301.939%20433.02L234.971%20394.357C208.868%20378.789%20195.138%20347.261%20203.391%20316.454ZM244.775%20470.9C228.781%20454.906%20222.186%20433.075%20224.986%20412.264L300.096%20455.63C303.263%20457.457%20307.164%20457.457%20310.328%20455.63L398.273%20404.856V438.149C398.273%20440.485%20397.022%20442.671%20394.997%20443.839L328.029%20482.502C301.495%20497.322%20267.327%20493.452%20244.772%20470.9H244.775ZM450.897%20445.982C450.466%20476.371%20430.029%20504.027%20399.22%20512.283C377.373%20518.136%20355.168%20512.932%20338.547%20500.102L413.659%20456.738C416.826%20454.911%20418.775%20451.532%20418.775%20447.877V346.329L447.609%20362.977C449.631%20364.145%20450.897%20366.323%20450.897%20368.659V445.985V445.982ZM512.282%20399.221C506.429%20421.068%20490.819%20437.697%20471.397%20445.676V358.946C471.397%20355.292%20469.448%20351.912%20466.281%20350.085L378.336%20299.311L407.17%20282.663C409.192%20281.495%20411.712%20281.487%20413.734%20282.655L480.702%20321.318C506.805%20336.887%20520.536%20368.415%20512.282%20399.221Z'%20fill='white'/%3e%3c/svg%3e";
function nn({ source: t }) {
  const { t: s } = Z(),
    a = i.useId(),
    n = jr();
  return n.supported
    ? e.jsxs("div", {
        className: "flex items-center justify-between gap-4 py-3",
        children: [
          e.jsxs("div", {
            className: "min-w-0",
            children: [
              e.jsx("p", {
                id: `${a}-label`,
                className: "text-[13px] font-medium",
                children: s("settings.hotspot")
              }),
              e.jsx("p", {
                id: `${a}-description`,
                className: "mt-0.5 text-xs text-muted-foreground",
                children: s(
                  n.hasNotch
                    ? t === "antigravity"
                      ? "antigravity.hotspotDescription"
                      : "settings.hotspotDesc"
                    : "settings.hotspotNotSupported"
                )
              })
            ]
          }),
          e.jsx(Sr, {
            checked: n.hasNotch && n.source === t,
            disabled: n.disabled,
            "aria-labelledby": `${a}-label`,
            "aria-describedby": `${a}-description`,
            onCheckedChange: (r) => n.setEnabled(t, r)
          })
        ]
      })
    : null;
}
function on(t, s) {
  return i.useReducer((a, n) => s[a][n] ?? a, t);
}
var ga = "ScrollArea",
  [ss] = Hs(ga),
  [cn, Ee] = ss(ga),
  rs = i.forwardRef((t, s) => {
    const { __scopeScrollArea: a, type: n = "hover", dir: r, scrollHideDelay: o = 600, ...c } = t,
      [x, u] = i.useState(null),
      [d, g] = i.useState(null),
      [p, l] = i.useState(null),
      [b, h] = i.useState(null),
      [R, m] = i.useState(null),
      [N, T] = i.useState(0),
      [k, C] = i.useState(0),
      [y, M] = i.useState(!1),
      [U, v] = i.useState(!1),
      f = jt(s, (L) => u(L)),
      D = Rr(r);
    return e.jsx(cn, {
      scope: a,
      type: n,
      dir: D,
      scrollHideDelay: o,
      scrollArea: x,
      viewport: d,
      onViewportChange: g,
      content: p,
      onContentChange: l,
      scrollbarX: b,
      onScrollbarXChange: h,
      scrollbarXEnabled: y,
      onScrollbarXEnabledChange: M,
      scrollbarY: R,
      onScrollbarYChange: m,
      scrollbarYEnabled: U,
      onScrollbarYEnabledChange: v,
      onCornerWidthChange: T,
      onCornerHeightChange: C,
      children: e.jsx(Tt.div, {
        dir: D,
        ...c,
        ref: f,
        style: {
          position: "relative",
          "--radix-scroll-area-corner-width": N + "px",
          "--radix-scroll-area-corner-height": k + "px",
          ...t.style
        }
      })
    });
  });
rs.displayName = ga;
var ns = "ScrollAreaViewport",
  os = i.forwardRef((t, s) => {
    const { __scopeScrollArea: a, children: n, nonce: r, ...o } = t,
      c = Ee(ns, a),
      x = i.useRef(null),
      u = jt(s, x, c.onViewportChange);
    return e.jsxs(e.Fragment, {
      children: [
        e.jsx("style", {
          dangerouslySetInnerHTML: {
            __html:
              "[data-radix-scroll-area-viewport]{scrollbar-width:none;-ms-overflow-style:none;-webkit-overflow-scrolling:touch;}[data-radix-scroll-area-viewport]::-webkit-scrollbar{display:none}"
          },
          nonce: r
        }),
        e.jsx(Tt.div, {
          "data-radix-scroll-area-viewport": "",
          ...o,
          ref: u,
          style: {
            overflowX: c.scrollbarXEnabled ? "scroll" : "hidden",
            overflowY: c.scrollbarYEnabled ? "scroll" : "hidden",
            ...t.style
          },
          children: e.jsx("div", {
            ref: c.onContentChange,
            style: { minWidth: "100%", display: "table" },
            children: n
          })
        })
      ]
    });
  });
os.displayName = ns;
var qe = "ScrollAreaScrollbar",
  ha = i.forwardRef((t, s) => {
    const { forceMount: a, ...n } = t,
      r = Ee(qe, t.__scopeScrollArea),
      { onScrollbarXEnabledChange: o, onScrollbarYEnabledChange: c } = r,
      x = t.orientation === "horizontal";
    return (
      i.useEffect(
        () => (
          x ? o(!0) : c(!0),
          () => {
            x ? o(!1) : c(!1);
          }
        ),
        [x, o, c]
      ),
      r.type === "hover"
        ? e.jsx(ln, { ...n, ref: s, forceMount: a })
        : r.type === "scroll"
          ? e.jsx(dn, { ...n, ref: s, forceMount: a })
          : r.type === "auto"
            ? e.jsx(is, { ...n, ref: s, forceMount: a })
            : r.type === "always"
              ? e.jsx(fa, { ...n, ref: s })
              : null
    );
  });
ha.displayName = qe;
var ln = i.forwardRef((t, s) => {
    const { forceMount: a, ...n } = t,
      r = Ee(qe, t.__scopeScrollArea),
      [o, c] = i.useState(!1);
    return (
      i.useEffect(() => {
        const x = r.scrollArea;
        let u = 0;
        if (x) {
          const d = () => {
              (window.clearTimeout(u), c(!0));
            },
            g = () => {
              u = window.setTimeout(() => c(!1), r.scrollHideDelay);
            };
          return (
            x.addEventListener("pointerenter", d),
            x.addEventListener("pointerleave", g),
            () => {
              (window.clearTimeout(u),
                x.removeEventListener("pointerenter", d),
                x.removeEventListener("pointerleave", g));
            }
          );
        }
      }, [r.scrollArea, r.scrollHideDelay]),
      e.jsx(Ht, {
        present: a || o,
        children: e.jsx(is, { "data-state": o ? "visible" : "hidden", ...n, ref: s })
      })
    );
  }),
  dn = i.forwardRef((t, s) => {
    const { forceMount: a, ...n } = t,
      r = Ee(qe, t.__scopeScrollArea),
      o = t.orientation === "horizontal",
      c = qt(() => u("SCROLL_END"), 100),
      [x, u] = on("hidden", {
        hidden: { SCROLL: "scrolling" },
        scrolling: { SCROLL_END: "idle", POINTER_ENTER: "interacting" },
        interacting: { SCROLL: "interacting", POINTER_LEAVE: "idle" },
        idle: { HIDE: "hidden", SCROLL: "scrolling", POINTER_ENTER: "interacting" }
      });
    return (
      i.useEffect(() => {
        if (x === "idle") {
          const d = window.setTimeout(() => u("HIDE"), r.scrollHideDelay);
          return () => window.clearTimeout(d);
        }
      }, [x, r.scrollHideDelay, u]),
      i.useEffect(() => {
        const d = r.viewport,
          g = o ? "scrollLeft" : "scrollTop";
        if (d) {
          let p = d[g];
          const l = () => {
            const b = d[g];
            (p !== b && (u("SCROLL"), c()), (p = b));
          };
          return (d.addEventListener("scroll", l), () => d.removeEventListener("scroll", l));
        }
      }, [r.viewport, o, u, c]),
      e.jsx(Ht, {
        present: a || x !== "hidden",
        children: e.jsx(fa, {
          "data-state": x === "hidden" ? "hidden" : "visible",
          ...n,
          ref: s,
          onPointerEnter: ut(t.onPointerEnter, () => u("POINTER_ENTER")),
          onPointerLeave: ut(t.onPointerLeave, () => u("POINTER_LEAVE"))
        })
      })
    );
  }),
  is = i.forwardRef((t, s) => {
    const a = Ee(qe, t.__scopeScrollArea),
      { forceMount: n, ...r } = t,
      [o, c] = i.useState(!1),
      x = t.orientation === "horizontal",
      u = qt(() => {
        if (a.viewport) {
          const d = a.viewport.offsetWidth < a.viewport.scrollWidth,
            g = a.viewport.offsetHeight < a.viewport.scrollHeight;
          c(x ? d : g);
        }
      }, 10);
    return (
      vt(a.viewport, u),
      vt(a.content, u),
      e.jsx(Ht, {
        present: n || o,
        children: e.jsx(fa, { "data-state": o ? "visible" : "hidden", ...r, ref: s })
      })
    );
  }),
  fa = i.forwardRef((t, s) => {
    const { orientation: a = "vertical", ...n } = t,
      r = Ee(qe, t.__scopeScrollArea),
      o = i.useRef(null),
      c = i.useRef(0),
      [x, u] = i.useState({
        content: 0,
        viewport: 0,
        scrollbar: { size: 0, paddingStart: 0, paddingEnd: 0 }
      }),
      d = xs(x.viewport, x.content),
      g = {
        ...n,
        sizes: x,
        onSizesChange: u,
        hasThumb: d > 0 && d < 1,
        onThumbChange: (l) => (o.current = l),
        onThumbPointerUp: () => (c.current = 0),
        onThumbPointerDown: (l) => (c.current = l)
      };
    function p(l, b) {
      return fn(l, c.current, x, b);
    }
    return a === "horizontal"
      ? e.jsx(un, {
          ...g,
          ref: s,
          onThumbPositionChange: () => {
            if (r.viewport && o.current) {
              const l = r.viewport.scrollLeft,
                b = Ea(l, x, r.dir);
              o.current.style.transform = `translate3d(${b}px, 0, 0)`;
            }
          },
          onWheelScroll: (l) => {
            r.viewport && (r.viewport.scrollLeft = l);
          },
          onDragScroll: (l) => {
            r.viewport && (r.viewport.scrollLeft = p(l, r.dir));
          }
        })
      : a === "vertical"
        ? e.jsx(xn, {
            ...g,
            ref: s,
            onThumbPositionChange: () => {
              if (r.viewport && o.current) {
                const l = r.viewport.scrollTop,
                  b = Ea(l, x);
                o.current.style.transform = `translate3d(0, ${b}px, 0)`;
              }
            },
            onWheelScroll: (l) => {
              r.viewport && (r.viewport.scrollTop = l);
            },
            onDragScroll: (l) => {
              r.viewport && (r.viewport.scrollTop = p(l));
            }
          })
        : null;
  }),
  un = i.forwardRef((t, s) => {
    const { sizes: a, onSizesChange: n, ...r } = t,
      o = Ee(qe, t.__scopeScrollArea),
      [c, x] = i.useState(),
      u = i.useRef(null),
      d = jt(s, u, o.onScrollbarXChange);
    return (
      i.useEffect(() => {
        u.current && x(getComputedStyle(u.current));
      }, [u]),
      e.jsx(ls, {
        "data-orientation": "horizontal",
        ...r,
        ref: d,
        sizes: a,
        style: {
          bottom: 0,
          left: o.dir === "rtl" ? "var(--radix-scroll-area-corner-width)" : 0,
          right: o.dir === "ltr" ? "var(--radix-scroll-area-corner-width)" : 0,
          "--radix-scroll-area-thumb-width": Gt(a) + "px",
          ...t.style
        },
        onThumbPointerDown: (g) => t.onThumbPointerDown(g.x),
        onDragScroll: (g) => t.onDragScroll(g.x),
        onWheelScroll: (g, p) => {
          if (o.viewport) {
            const l = o.viewport.scrollLeft + g.deltaX;
            (t.onWheelScroll(l), gs(l, p) && g.preventDefault());
          }
        },
        onResize: () => {
          u.current &&
            o.viewport &&
            c &&
            n({
              content: o.viewport.scrollWidth,
              viewport: o.viewport.offsetWidth,
              scrollbar: {
                size: u.current.clientWidth,
                paddingStart: zt(c.paddingLeft),
                paddingEnd: zt(c.paddingRight)
              }
            });
        }
      })
    );
  }),
  xn = i.forwardRef((t, s) => {
    const { sizes: a, onSizesChange: n, ...r } = t,
      o = Ee(qe, t.__scopeScrollArea),
      [c, x] = i.useState(),
      u = i.useRef(null),
      d = jt(s, u, o.onScrollbarYChange);
    return (
      i.useEffect(() => {
        u.current && x(getComputedStyle(u.current));
      }, [u]),
      e.jsx(ls, {
        "data-orientation": "vertical",
        ...r,
        ref: d,
        sizes: a,
        style: {
          top: 0,
          right: o.dir === "ltr" ? 0 : void 0,
          left: o.dir === "rtl" ? 0 : void 0,
          bottom: "var(--radix-scroll-area-corner-height)",
          "--radix-scroll-area-thumb-height": Gt(a) + "px",
          ...t.style
        },
        onThumbPointerDown: (g) => t.onThumbPointerDown(g.y),
        onDragScroll: (g) => t.onDragScroll(g.y),
        onWheelScroll: (g, p) => {
          if (o.viewport) {
            const l = o.viewport.scrollTop + g.deltaY;
            (t.onWheelScroll(l), gs(l, p) && g.preventDefault());
          }
        },
        onResize: () => {
          u.current &&
            o.viewport &&
            c &&
            n({
              content: o.viewport.scrollHeight,
              viewport: o.viewport.offsetHeight,
              scrollbar: {
                size: u.current.clientHeight,
                paddingStart: zt(c.paddingTop),
                paddingEnd: zt(c.paddingBottom)
              }
            });
        }
      })
    );
  }),
  [mn, cs] = ss(qe),
  ls = i.forwardRef((t, s) => {
    const {
        __scopeScrollArea: a,
        sizes: n,
        hasThumb: r,
        onThumbChange: o,
        onThumbPointerUp: c,
        onThumbPointerDown: x,
        onThumbPositionChange: u,
        onDragScroll: d,
        onWheelScroll: g,
        onResize: p,
        ...l
      } = t,
      b = Ee(qe, a),
      [h, R] = i.useState(null),
      m = jt(s, (f) => R(f)),
      N = i.useRef(null),
      T = i.useRef(""),
      k = b.viewport,
      C = n.content - n.viewport,
      y = dt(g),
      M = dt(u),
      U = qt(p, 10);
    function v(f) {
      if (N.current) {
        const D = f.clientX - N.current.left,
          L = f.clientY - N.current.top;
        d({ x: D, y: L });
      }
    }
    return (
      i.useEffect(() => {
        const f = (D) => {
          const L = D.target;
          (h == null ? void 0 : h.contains(L)) && y(D, C);
        };
        return (
          document.addEventListener("wheel", f, { passive: !1 }),
          () => document.removeEventListener("wheel", f, { passive: !1 })
        );
      }, [k, h, C, y]),
      i.useEffect(M, [n, M]),
      vt(h, U),
      vt(b.content, U),
      e.jsx(mn, {
        scope: a,
        scrollbar: h,
        hasThumb: r,
        onThumbChange: dt(o),
        onThumbPointerUp: dt(c),
        onThumbPositionChange: M,
        onThumbPointerDown: dt(x),
        children: e.jsx(Tt.div, {
          ...l,
          ref: m,
          style: { position: "absolute", ...l.style },
          onPointerDown: ut(t.onPointerDown, (f) => {
            f.button === 0 &&
              (f.target.setPointerCapture(f.pointerId),
              (N.current = h.getBoundingClientRect()),
              (T.current = document.body.style.webkitUserSelect),
              (document.body.style.webkitUserSelect = "none"),
              b.viewport && (b.viewport.style.scrollBehavior = "auto"),
              v(f));
          }),
          onPointerMove: ut(t.onPointerMove, v),
          onPointerUp: ut(t.onPointerUp, (f) => {
            const D = f.target;
            (D.hasPointerCapture(f.pointerId) && D.releasePointerCapture(f.pointerId),
              (document.body.style.webkitUserSelect = T.current),
              b.viewport && (b.viewport.style.scrollBehavior = ""),
              (N.current = null));
          })
        })
      })
    );
  }),
  $t = "ScrollAreaThumb",
  ds = i.forwardRef((t, s) => {
    const { forceMount: a, ...n } = t,
      r = cs($t, t.__scopeScrollArea);
    return e.jsx(Ht, { present: a || r.hasThumb, children: e.jsx(gn, { ref: s, ...n }) });
  }),
  gn = i.forwardRef((t, s) => {
    const { __scopeScrollArea: a, style: n, ...r } = t,
      o = Ee($t, a),
      c = cs($t, a),
      { onThumbPositionChange: x } = c,
      u = jt(s, (p) => c.onThumbChange(p)),
      d = i.useRef(void 0),
      g = qt(() => {
        d.current && (d.current(), (d.current = void 0));
      }, 100);
    return (
      i.useEffect(() => {
        const p = o.viewport;
        if (p) {
          const l = () => {
            if ((g(), !d.current)) {
              const b = pn(p, x);
              ((d.current = b), x());
            }
          };
          return (x(), p.addEventListener("scroll", l), () => p.removeEventListener("scroll", l));
        }
      }, [o.viewport, g, x]),
      e.jsx(Tt.div, {
        "data-state": c.hasThumb ? "visible" : "hidden",
        ...r,
        ref: u,
        style: {
          width: "var(--radix-scroll-area-thumb-width)",
          height: "var(--radix-scroll-area-thumb-height)",
          ...n
        },
        onPointerDownCapture: ut(t.onPointerDownCapture, (p) => {
          const b = p.target.getBoundingClientRect(),
            h = p.clientX - b.left,
            R = p.clientY - b.top;
          c.onThumbPointerDown({ x: h, y: R });
        }),
        onPointerUp: ut(t.onPointerUp, c.onThumbPointerUp)
      })
    );
  });
ds.displayName = $t;
var pa = "ScrollAreaCorner",
  us = i.forwardRef((t, s) => {
    const a = Ee(pa, t.__scopeScrollArea),
      n = !!(a.scrollbarX && a.scrollbarY);
    return a.type !== "scroll" && n ? e.jsx(hn, { ...t, ref: s }) : null;
  });
us.displayName = pa;
var hn = i.forwardRef((t, s) => {
  const { __scopeScrollArea: a, ...n } = t,
    r = Ee(pa, a),
    [o, c] = i.useState(0),
    [x, u] = i.useState(0),
    d = !!(o && x);
  return (
    vt(r.scrollbarX, () => {
      var p;
      const g = ((p = r.scrollbarX) == null ? void 0 : p.offsetHeight) || 0;
      (r.onCornerHeightChange(g), u(g));
    }),
    vt(r.scrollbarY, () => {
      var p;
      const g = ((p = r.scrollbarY) == null ? void 0 : p.offsetWidth) || 0;
      (r.onCornerWidthChange(g), c(g));
    }),
    d
      ? e.jsx(Tt.div, {
          ...n,
          ref: s,
          style: {
            width: o,
            height: x,
            position: "absolute",
            right: r.dir === "ltr" ? 0 : void 0,
            left: r.dir === "rtl" ? 0 : void 0,
            bottom: 0,
            ...t.style
          }
        })
      : null
  );
});
function zt(t) {
  return t ? parseInt(t, 10) : 0;
}
function xs(t, s) {
  const a = t / s;
  return isNaN(a) ? 0 : a;
}
function Gt(t) {
  const s = xs(t.viewport, t.content),
    a = t.scrollbar.paddingStart + t.scrollbar.paddingEnd,
    n = (t.scrollbar.size - a) * s;
  return Math.max(n, 18);
}
function fn(t, s, a, n = "ltr") {
  const r = Gt(a),
    o = r / 2,
    c = s || o,
    x = r - c,
    u = a.scrollbar.paddingStart + c,
    d = a.scrollbar.size - a.scrollbar.paddingEnd - x,
    g = a.content - a.viewport,
    p = n === "ltr" ? [0, g] : [g * -1, 0];
  return ms([u, d], p)(t);
}
function Ea(t, s, a = "ltr") {
  const n = Gt(s),
    r = s.scrollbar.paddingStart + s.scrollbar.paddingEnd,
    o = s.scrollbar.size - r,
    c = s.content - s.viewport,
    x = o - n,
    u = a === "ltr" ? [0, c] : [c * -1, 0],
    d = Cr(t, u);
  return ms([0, c], [0, x])(d);
}
function ms(t, s) {
  return (a) => {
    if (t[0] === t[1] || s[0] === s[1]) return s[0];
    const n = (s[1] - s[0]) / (t[1] - t[0]);
    return s[0] + n * (a - t[0]);
  };
}
function gs(t, s) {
  return t > 0 && t < s;
}
var pn = (t, s = () => {}) => {
  let a = { left: t.scrollLeft, top: t.scrollTop },
    n = 0;
  return (
    (function r() {
      const o = { left: t.scrollLeft, top: t.scrollTop },
        c = a.left !== o.left,
        x = a.top !== o.top;
      ((c || x) && s(), (a = o), (n = window.requestAnimationFrame(r)));
    })(),
    () => window.cancelAnimationFrame(n)
  );
};
function qt(t, s) {
  const a = dt(t),
    n = i.useRef(0);
  return (
    i.useEffect(() => () => window.clearTimeout(n.current), []),
    i.useCallback(() => {
      (window.clearTimeout(n.current), (n.current = window.setTimeout(a, s)));
    }, [a, s])
  );
}
function vt(t, s) {
  const a = dt(s);
  Bs(() => {
    let n = 0;
    if (t) {
      const r = new ResizeObserver(() => {
        (cancelAnimationFrame(n), (n = window.requestAnimationFrame(a)));
      });
      return (
        r.observe(t),
        () => {
          (window.cancelAnimationFrame(n), r.unobserve(t));
        }
      );
    }
  }, [t, a]);
}
var hs = rs,
  yn = os,
  bn = us;
const ya = i.forwardRef(({ className: t, children: s, ...a }, n) =>
  e.jsxs(hs, {
    ref: n,
    className: P("relative overflow-hidden", t),
    ...a,
    children: [
      e.jsx(yn, { className: "h-full w-full rounded-[inherit]", children: s }),
      e.jsx(fs, {}),
      e.jsx(bn, {})
    ]
  })
);
ya.displayName = hs.displayName;
const fs = i.forwardRef(({ className: t, orientation: s = "vertical", ...a }, n) =>
  e.jsx(ha, {
    ref: n,
    orientation: s,
    className: P(
      "flex touch-none select-none transition-colors",
      s === "vertical" && "h-full w-2.5 border-l border-l-transparent p-[1px]",
      s === "horizontal" && "h-2.5 flex-col border-t border-t-transparent p-[1px]",
      t
    ),
    ...a,
    children: e.jsx(ds, { className: "relative flex-1 rounded-full bg-border" })
  })
);
fs.displayName = ha.displayName;
function ps(t, s) {
  return t.filter((a) => a.conflict && !a.isActiveLocally && s.has(a.accountKey)).length;
}
function vn(t, s, a) {
  const n = ps(t, s),
    r = t.filter((c) => c.isActiveLocally && s.has(c.accountKey)).length,
    o = s.size - r;
  return a ? o : o - n;
}
function jn({ privacyMode: t, open: s, preview: a, onOpenChange: n, onConfirm: r, busy: o }) {
  const { t: c } = Z(),
    [x, u] = i.useState(!1),
    [d, g] = i.useState(new Set()),
    p = i.useMemo(
      () => (a != null && a.exportedAt ? new Date(a.exportedAt * 1e3).toLocaleString() : null),
      [a == null ? void 0 : a.exportedAt]
    ),
    l = i.useMemo(
      () => (a ? a.entries.filter((y) => !y.isActiveLocally).map((y) => y.accountKey) : []),
      [a]
    ),
    b = i.useCallback(() => {
      if (!a) return;
      const y = new Set();
      for (const M of a.entries) M.isActiveLocally || M.conflict || y.add(M.accountKey);
      g(y);
    }, [a]);
  i.useEffect(() => {
    !s || !a || (u(!1), b());
  }, [b, s, a]);
  const h = (y) => {
      o || (y || (u(!1), g(new Set())), n(y));
    },
    R = l.length > 0 && l.every((y) => d.has(y)),
    m = () => {
      g(R ? new Set() : new Set(l));
    },
    N = (y) => {
      g((M) => {
        const U = new Set(M);
        return (U.has(y) ? U.delete(y) : U.add(y), U);
      });
    },
    T = i.useMemo(() => (a ? ps(a.entries, d) : 0), [a, d]),
    k = a ? vn(a.entries, d, x) : 0,
    C = T > 0;
  return e.jsx(Ve, {
    open: s,
    onOpenChange: h,
    children: e.jsxs(We, {
      className: "max-w-lg max-h-[85vh] flex flex-col",
      children: [
        e.jsxs(He, {
          className: "shrink-0",
          children: [
            e.jsx(Be, { children: c("accounts.io.previewTitle") }),
            e.jsx(Ke, { children: c("accounts.io.previewDesc") })
          ]
        }),
        a
          ? e.jsxs("div", {
              className: "flex min-h-0 flex-1 flex-col gap-3 overflow-y-auto",
              children: [
                e.jsxs("div", {
                  className:
                    "rounded-[8px] border bg-muted/40 px-3 py-2 text-xs text-muted-foreground",
                  children: [
                    e.jsxs("div", {
                      className: "flex items-center justify-between gap-2",
                      children: [
                        e.jsx("span", {
                          children: c("accounts.io.previewCount", { count: a.accountCount })
                        }),
                        !t &&
                          a.appVersion &&
                          e.jsxs("span", {
                            className: "tabular-nums",
                            children: ["v", a.appVersion]
                          })
                      ]
                    }),
                    p &&
                      e.jsxs("div", {
                        className: "mt-1 flex items-center justify-between gap-2",
                        children: [
                          e.jsx("span", { children: c("accounts.io.exportedAt", { time: p }) }),
                          !t &&
                            a.exportedHostname &&
                            e.jsx("span", {
                              className: "truncate",
                              title: a.exportedHostname,
                              children: a.exportedHostname
                            })
                        ]
                      })
                  ]
                }),
                e.jsx(ya, {
                  className: "max-h-[40vh] min-h-[120px] rounded-[8px] border",
                  children: e.jsxs("div", {
                    className: "divide-y",
                    children: [
                      a.entries.map((y) => {
                        const M = y.isActiveLocally,
                          U = d.has(y.accountKey),
                          v = M
                            ? c("accounts.io.activeLocally")
                            : U
                              ? y.conflict
                                ? c(
                                    x
                                      ? "accounts.io.statusOverwrite"
                                      : "accounts.io.statusConflictSkipped"
                                  )
                                : c("accounts.io.statusNew")
                              : c("accounts.io.statusSkip");
                        return e.jsxs(
                          "label",
                          {
                            className: P(
                              "flex items-center gap-2 px-3 py-2",
                              !M && "cursor-pointer hover:bg-muted/40"
                            ),
                            children: [
                              e.jsx(St, {
                                checked: U,
                                onCheckedChange: () => N(y.accountKey),
                                disabled: o || M
                              }),
                              e.jsxs("div", {
                                className: "min-w-0 flex-1",
                                children: [
                                  e.jsxs("div", {
                                    className: "flex items-center gap-2",
                                    children: [
                                      e.jsx("span", {
                                        className: "truncate text-[13px] font-medium",
                                        children: t ? Et(y.email) : y.email
                                      }),
                                      M &&
                                        e.jsx(sa, {
                                          variant: "outline",
                                          className:
                                            "h-5 shrink-0 px-1.5 py-0 text-[10px] font-medium leading-none",
                                          children: c("accounts.io.activeLocally")
                                        })
                                    ]
                                  }),
                                  !t &&
                                    (y.workspaceName || y.profileName) &&
                                    e.jsx("p", {
                                      className:
                                        "mt-0.5 truncate text-[11px] text-muted-foreground",
                                      children: y.profileName
                                        ? y.workspaceName
                                          ? `${y.profileName} · ${y.workspaceName}`
                                          : y.profileName
                                        : y.workspaceName
                                    })
                                ]
                              }),
                              e.jsx(sa, {
                                className: P(
                                  "shrink-0 border-0 text-[10px] px-1.5 py-0",
                                  !U || M
                                    ? "bg-muted text-muted-foreground hover:bg-muted"
                                    : y.conflict
                                      ? x
                                        ? "bg-amber-500/15 text-amber-600 hover:bg-amber-500/15 dark:text-amber-400"
                                        : "bg-muted text-muted-foreground hover:bg-muted"
                                      : "bg-emerald-500/15 text-emerald-600 hover:bg-emerald-500/15 dark:text-emerald-400"
                                ),
                                children: v
                              })
                            ]
                          },
                          y.accountKey
                        );
                      }),
                      e.jsxs("label", {
                        className: "flex cursor-pointer items-center gap-2 px-3 py-2 bg-muted/30",
                        children: [
                          e.jsx(St, { checked: R, onCheckedChange: m, disabled: o }),
                          e.jsx("span", {
                            className: "flex-1 text-xs font-medium text-muted-foreground",
                            children: c(R ? "accounts.io.deselectAll" : "accounts.io.selectAll")
                          }),
                          e.jsxs("span", {
                            className: "text-[10px] text-muted-foreground tabular-nums",
                            children: [d.size, "/", a.accountCount]
                          })
                        ]
                      })
                    ]
                  })
                }),
                C &&
                  e.jsxs("label", {
                    className:
                      "flex cursor-pointer items-start gap-2 rounded-[8px] border bg-muted/30 px-3 py-2.5 text-xs",
                    children: [
                      e.jsx(St, {
                        checked: x,
                        onCheckedChange: (y) => u(y === !0),
                        disabled: o,
                        className: "mt-0.5"
                      }),
                      e.jsxs("span", {
                        className: "flex-1 leading-snug",
                        children: [
                          e.jsx("span", {
                            className: "font-medium text-foreground",
                            children: c("accounts.io.overwriteLabel", { count: T })
                          }),
                          e.jsx("span", {
                            className: "ml-1 text-muted-foreground",
                            children: c("accounts.io.overwriteHint")
                          })
                        ]
                      })
                    ]
                  }),
                e.jsxs("div", {
                  className:
                    "flex items-start gap-2 rounded-[8px] border border-destructive/20 bg-destructive/5 px-3 py-2 text-[11px] text-muted-foreground",
                  children: [
                    e.jsx(Ba, { className: "mt-0.5 h-3.5 w-3.5 shrink-0 text-destructive" }),
                    e.jsx("span", {
                      className: "leading-relaxed",
                      children: c("accounts.io.importWarning")
                    })
                  ]
                })
              ]
            })
          : e.jsx("div", {
              className: "flex h-40 items-center justify-center",
              children: e.jsx(ve, { className: "h-5 w-5 animate-spin text-muted-foreground" })
            }),
        e.jsxs(rt, {
          children: [
            e.jsx(Y, {
              variant: "outline",
              onClick: () => h(!1),
              disabled: o,
              children: c("common.cancel")
            }),
            e.jsxs(Y, {
              onClick: () => r(x, Array.from(d)),
              disabled: o || !a || k <= 0,
              children: [
                o
                  ? e.jsx(ve, { className: "h-4 w-4 animate-spin" })
                  : e.jsx(oa, { className: "h-4 w-4" }),
                k > 0
                  ? c("accounts.io.importAction", { count: k })
                  : c("accounts.io.nothingToImport")
              ]
            })
          ]
        })
      ]
    })
  });
}
function wn({ privacyMode: t, open: s, onOpenChange: a, accounts: n, onContinue: r }) {
  const { t: o } = Z(),
    c = i.useMemo(() => n.map((m) => m.accountKey), [n]),
    [x, u] = i.useState(() => new Set(c)),
    d = i.useRef(!1),
    g = i.useRef(new Set(c));
  i.useEffect(() => {
    const m = new Set(c);
    if (!s) {
      ((d.current = !1), (g.current = m));
      return;
    }
    if (!d.current) {
      (u(m), (d.current = !0), (g.current = m));
      return;
    }
    (u((N) => {
      const T = new Set([...N].filter((k) => m.has(k)));
      for (const k of m) g.current.has(k) || T.add(k);
      return T;
    }),
      (g.current = m));
  }, [c, s]);
  const p = i.useCallback(
      (m) => {
        a(m);
      },
      [a]
    ),
    l = c.length > 0 && c.every((m) => x.has(m)),
    b = c.filter((m) => x.has(m)),
    h = () => {
      u(l ? new Set() : new Set(c));
    },
    R = (m) => {
      u((N) => {
        const T = new Set(N);
        return (T.has(m) ? T.delete(m) : T.add(m), T);
      });
    };
  return e.jsx(Ve, {
    open: s,
    onOpenChange: p,
    children: e.jsxs(We, {
      className: "max-w-lg",
      children: [
        e.jsxs(He, {
          children: [
            e.jsx(Be, { children: o("accounts.io.selectExportTitle") }),
            e.jsx(Ke, { children: o("accounts.io.selectExportDesc") })
          ]
        }),
        e.jsx(ya, {
          className: "max-h-[50vh] min-h-[120px] rounded-[8px] border",
          children: e.jsxs("div", {
            className: "divide-y",
            children: [
              n.map((m) => {
                const N = m.profileName
                  ? m.workspaceName
                    ? `${m.profileName} · ${m.workspaceName}`
                    : m.profileName
                  : (m.workspaceName ?? null);
                return e.jsxs(
                  "label",
                  {
                    className: "flex cursor-pointer items-center gap-2 px-3 py-2 hover:bg-muted/40",
                    children: [
                      e.jsx(St, {
                        checked: x.has(m.accountKey),
                        onCheckedChange: () => R(m.accountKey)
                      }),
                      e.jsxs("div", {
                        className: "min-w-0 flex-1",
                        children: [
                          e.jsx("span", {
                            className: "block truncate text-[13px] font-medium",
                            children: t ? Et(m.email) : m.email
                          }),
                          !t &&
                            N &&
                            e.jsx("p", {
                              className: "mt-0.5 truncate text-[11px] text-muted-foreground",
                              children: N
                            })
                        ]
                      }),
                      e.jsx(sa, {
                        variant: "outline",
                        className: "shrink-0 text-[10px] px-1.5 py-0",
                        children: Wa(m.plan)
                      })
                    ]
                  },
                  m.accountKey
                );
              }),
              e.jsxs("label", {
                className: "flex cursor-pointer items-center gap-2 px-3 py-2 bg-muted/30",
                children: [
                  e.jsx(St, { checked: l, onCheckedChange: h }),
                  e.jsx("span", {
                    className: "flex-1 text-xs font-medium text-muted-foreground",
                    children: o(l ? "accounts.io.deselectAll" : "accounts.io.selectAll")
                  }),
                  e.jsxs("span", {
                    className: "text-[10px] text-muted-foreground tabular-nums",
                    children: [b.length, "/", c.length]
                  })
                ]
              })
            ]
          })
        }),
        e.jsxs(rt, {
          children: [
            e.jsx(Y, { variant: "outline", onClick: () => p(!1), children: o("common.cancel") }),
            e.jsx(Y, {
              disabled: b.length === 0,
              onClick: () => r(b),
              children: o("accounts.io.continueExport")
            })
          ]
        })
      ]
    })
  });
}
function kn({ open: t, onOpenChange: s, onConfirm: a, busy: n, accountCount: r }) {
  const { t: o } = Z();
  return e.jsx(Ve, {
    open: t,
    onOpenChange: (c) => !n && s(c),
    children: e.jsxs(We, {
      className: "max-w-md",
      children: [
        e.jsxs(He, {
          children: [
            e.jsxs(Be, {
              className: "flex items-center gap-2",
              children: [
                e.jsx(Ha, { className: "h-5 w-5 text-amber-500" }),
                o("accounts.io.exportConfirmTitle")
              ]
            }),
            e.jsx(Ke, {
              className: "leading-relaxed",
              children: o("accounts.io.exportConfirmDesc", { count: r })
            })
          ]
        }),
        e.jsxs("ul", {
          className:
            "space-y-1.5 rounded-[8px] border border-destructive/20 bg-destructive/5 px-3 py-2.5 text-xs leading-relaxed text-muted-foreground",
          children: [
            e.jsxs("li", { children: ["· ", o("accounts.io.exportRiskToken")] }),
            e.jsxs("li", { children: ["· ", o("accounts.io.exportRiskShare")] }),
            e.jsxs("li", { children: ["· ", o("accounts.io.exportRiskStorage")] })
          ]
        }),
        e.jsxs(rt, {
          children: [
            e.jsx(Y, {
              variant: "outline",
              onClick: () => s(!1),
              disabled: n,
              children: o("common.cancel")
            }),
            e.jsxs(Y, {
              onClick: a,
              disabled: n,
              children: [
                n && e.jsx(ve, { className: "h-4 w-4 animate-spin" }),
                o("accounts.io.exportContinue")
              ]
            })
          ]
        })
      ]
    })
  });
}
function Cn({ dock: t = !1, disabled: s = !1, accountCount: a, accounts: n, privacyMode: r }) {
  const { t: o } = Z(),
    c = Ut(),
    [x, u] = i.useState(!1),
    [d, g] = i.useState(null),
    [p, l] = i.useState(!1),
    [b, h] = i.useState(null),
    [R, m] = i.useState(!1),
    N = i.useCallback((v) => {
      (g(v), u(!1), l(!0));
    }, []),
    T = nt({
      mutationFn: async () => {
        const { save: v } = await aa(
            async () => {
              const { save: L } = await import("./index-DejsjLD7.js");
              return { save: L };
            },
            __vite__mapDeps([0, 1, 2])
          ),
          f = Nn(),
          D = await v({
            title: o("accounts.io.saveDialogTitle"),
            defaultPath: f,
            filters: [{ name: "AiMaMi Accounts Backup", extensions: ["json"] }]
          });
        if (!D) throw new Error("CANCELLED");
        return Te.exportAccountsToFile(D, d ?? void 0);
      },
      onSuccess: (v) => {
        (l(!1), g(null));
        const f = v.data,
          D =
            f.skipped.length > 0
              ? o("accounts.io.exportSuccessDescPartial", {
                  count: f.accountCount,
                  skipped: f.skipped.length
                })
              : o("accounts.io.exportSuccessDesc", { count: f.accountCount });
        ie(
          {
            title: o("accounts.io.exportSuccess"),
            description: Xt(D, v.warnings),
            variant: f.skipped.length > 0 || v.warnings.length > 0 ? "warning" : "success"
          },
          D
        );
      },
      onError: (v) => {
        if (v instanceof Error && v.message === "CANCELLED") {
          (l(!1), g(null));
          return;
        }
        ie({
          title: o("accounts.io.exportFailed"),
          description: v instanceof Error ? v.message : String(v),
          variant: "destructive"
        });
      }
    }),
    k = nt({
      mutationFn: async () => {
        const { open: v } = await aa(
            async () => {
              const { open: L } = await import("./index-DejsjLD7.js");
              return { open: L };
            },
            __vite__mapDeps([0, 1, 2])
          ),
          f = await v({
            title: o("accounts.io.openDialogTitle"),
            multiple: !1,
            directory: !1,
            filters: [{ name: "AiMaMi Accounts Backup", extensions: ["json"] }]
          });
        if (!f || typeof f != "string") throw new Error("CANCELLED");
        return (await Te.previewAccountImport(f)).data;
      },
      onSuccess: (v) => {
        (h(v), m(!0));
      },
      onError: (v) => {
        (v instanceof Error && v.message === "CANCELLED") ||
          ie({
            title: o("accounts.io.previewFailed"),
            description: v instanceof Error ? v.message : String(v),
            variant: "destructive"
          });
      }
    }),
    C = nt({
      mutationFn: async ({
        filePath: v,
        expectedContentSha256: f,
        overwriteExisting: D,
        selectedKeys: L
      }) => Te.importAccountsFromFile(v, f, D, L),
      onMutate: async () => {
        (_e(), await mt(c));
      },
      onSuccess: (v) => {
        (m(!1), h(null), c.invalidateQueries({ queryKey: ["quota-history"] }));
        const f = v.data;
        if (f.importedCount <= 0) {
          const L = Rn(o, f.skipped);
          ie(
            {
              title: o("accounts.io.importNothingTitle"),
              description: Xt(L, v.warnings),
              variant: "warning"
            },
            L
          );
          return;
        }
        const D = Sn(o, f);
        ie(
          {
            title: o("accounts.io.importSuccess"),
            description: Xt(D, v.warnings),
            variant: f.skipped.length > 0 || v.warnings.length > 0 ? "warning" : "success"
          },
          D
        );
      },
      onError: (v) => {
        ie({
          title: o("accounts.io.importFailed"),
          description: v instanceof Error ? v.message : String(v),
          variant: "destructive"
        });
      }
    }),
    y = i.useCallback(
      (v, f) => {
        b &&
          C.mutate({
            filePath: b.filePath,
            expectedContentSha256: b.contentSha256,
            overwriteExisting: v,
            selectedKeys: f
          });
      },
      [C, b]
    ),
    M = k.isPending || C.isPending,
    U = T.isPending;
  return e.jsxs(e.Fragment, {
    children: [
      e.jsx(je.Trigger, {
        content: o("accounts.io.importAccount"),
        children: e.jsx(Y, {
          type: "button",
          variant: t ? "ghost" : "outline",
          size: "icon-sm",
          className: t
            ? "h-[31px] w-[31px] shrink-0 rounded-full border-0 bg-transparent p-0 text-muted-foreground shadow-none hover:bg-muted/80 hover:text-foreground [&_svg]:size-[15.5px]"
            : void 0,
          onClick: () => k.mutate(),
          disabled: s || M,
          "aria-busy": M,
          "aria-label": o("accounts.io.importAccount"),
          children: M
            ? e.jsx(ve, { className: `${t ? "size-[15.5px]" : "h-3.5 w-3.5"} animate-spin` })
            : e.jsx(Lr, { className: t ? "size-[15.5px]" : "h-3.5 w-3.5" })
        })
      }),
      e.jsx(je.Trigger, {
        content: a <= 0 ? o("accounts.io.exportEmptyHint") : o("accounts.io.exportAccount"),
        children: e.jsx(Y, {
          type: "button",
          variant: t ? "ghost" : "outline",
          size: "icon-sm",
          className: t
            ? "h-[31px] w-[31px] shrink-0 rounded-full border-0 bg-transparent p-0 text-muted-foreground shadow-none hover:bg-muted/80 hover:text-foreground [&_svg]:size-[15.5px]"
            : void 0,
          onClick: () => u(!0),
          disabled: s || U || a <= 0,
          "aria-busy": U,
          "aria-label": o("accounts.io.exportAccount"),
          children: U
            ? e.jsx(ve, { className: `${t ? "size-[15.5px]" : "h-3.5 w-3.5"} animate-spin` })
            : e.jsx(Ks, { className: t ? "size-[15.5px]" : "h-3.5 w-3.5" })
        })
      }),
      e.jsx(wn, { privacyMode: r, open: x, onOpenChange: u, accounts: n, onContinue: N }),
      e.jsx(kn, {
        open: p,
        onOpenChange: (v) => {
          (l(v), v || g(null));
        },
        onConfirm: () => T.mutate(),
        busy: T.isPending,
        accountCount: (d == null ? void 0 : d.length) ?? a
      }),
      e.jsx(jn, {
        privacyMode: r,
        open: R,
        preview: b,
        onOpenChange: (v) => {
          (m(v), v || h(null));
        },
        onConfirm: y,
        busy: C.isPending
      })
    ]
  });
}
function Nn() {
  const t = new Date(),
    s = (n) => n.toString().padStart(2, "0");
  return `aimami-accounts-${`${t.getFullYear()}-${s(t.getMonth() + 1)}-${s(t.getDate())}-${s(t.getHours())}${s(t.getMinutes())}`}.aimami-accounts.json`;
}
function Sn(t, s) {
  return s.skipped.length === 0
    ? t("accounts.io.importSuccessDesc", { count: s.importedCount })
    : t("accounts.io.importSuccessDescPartial", {
        count: s.importedCount,
        skipped: s.skipped.length,
        reason: ys(t, s.skipped)
      });
}
function Rn(t, s) {
  return s.length === 0
    ? t("accounts.io.importNothingDescEmpty")
    : s.every((a) => bs(a.reason) === "ACTIVE_ACCOUNT_PROTECTED")
      ? t("accounts.io.importNothingActiveDesc", { skipped: s.length })
      : t("accounts.io.importNothingDesc", { skipped: s.length, reason: ys(t, s) });
}
function ys(t, s) {
  const a = new Map();
  for (const n of s) {
    const r = bs(n.reason);
    a.set(r, (a.get(r) ?? 0) + 1);
  }
  return [...a.entries()].map(([n, r]) => `${t(`accounts.io.skipReason.${n}`)} × ${r}`).join("，");
}
function Xt(t, s) {
  if (!s || s.length === 0) return t;
  const a = s.map((n) => `· ${n.message}`).join(`
`);
  return `${t}
${a}`;
}
function bs(t) {
  var a, n;
  const s =
    ((n = (a = t.split(":")[0]) == null ? void 0 : a.split(" ")[0]) == null ? void 0 : n.trim()) ??
    "";
  switch (s) {
    case "ACCOUNT_MISSING_TOKEN":
    case "UNSUPPORTED_AUTH_MODE":
    case "INVALID_ACCOUNT_KEY":
    case "ACCOUNT_BUSY":
    case "LIVE_AUTH_BUSY":
    case "ACCOUNT_STATE_BUSY":
    case "UNSAFE_SNAPSHOT":
    case "CONFLICT_SKIPPED":
    case "ACTIVE_ACCOUNT_PROTECTED":
    case "ACCOUNT_KEY_MISMATCH":
    case "AUTH_SNAPSHOT_FAILED":
    case "SERIALIZE_FAILED":
    case "READ_EXISTING_FAILED":
    case "INVALID_EXISTING_SNAPSHOT":
    case "WRITE_FAILED":
      return s;
    default:
      return "UNKNOWN";
  }
}
function Ln(t, s = Date.now() / 1e3) {
  const a = t.subscriptionExpiresAt,
    n = typeof a == "number" && Number.isFinite(a) && a > 0 && a <= 864e10 ? a : null,
    r = n !== null && Number.isFinite(s) ? n - s : null,
    o =
      t.subscriptionStatus === "active" &&
      t.subscriptionWillRenew === !1 &&
      r !== null &&
      r > 0 &&
      r <= 3 * 86400,
    c = o && r !== null ? (r <= 86400 ? "danger" : "warning") : null;
  let x = "notAvailable";
  t.subscriptionStatus === "inactive"
    ? (x = "subscriptionInactive")
    : t.subscriptionStatus === "stale" || (r !== null && r <= 0)
      ? (x = "subscriptionStale")
      : t.subscriptionStatus === "active" &&
        (t.subscriptionWillRenew === !0
          ? (x = "autoRenew")
          : (x = o ? "subscriptionExpiring" : "subscriptionActive"));
  const u =
    t.subscriptionStatus === "inactive" || t.subscriptionWillRenew === !1
      ? "expiresAt"
      : t.subscriptionWillRenew === !0
        ? "subscriptionPeriodEnds"
        : "subscriptionValidUntil";
  return { statusKey: x, dateLabelKey: u, expiresAt: n, expiringSoon: o, reminderTone: c };
}
function An(t) {
  return t === "noRefreshToken" || t === "refreshReused" || t === "refreshFailed";
}
function Dn(t, s) {
  return t === "refreshReused"
    ? "error"
    : t === "noRefreshToken"
      ? "missing"
      : s
        ? "api-error"
        : t === "fresh"
          ? "valid"
          : t === "refreshed"
            ? "refreshed"
            : t === "refreshFailed"
              ? "warning"
              : "unknown";
}
function Tn(t, s) {
  return s(`accounts.tokenStatus.${t ?? "unknown"}Desc`);
}
function En({
  isActive: t,
  blocked: s,
  onSwitch: a,
  switchDisabledTooltip: n,
  onRemove: r,
  onCopyEmail: o,
  onRefreshQuota: c,
  refreshingQuota: x
}) {
  const { t: u } = Z();
  return e.jsxs("div", {
    className: "flex shrink-0 items-center gap-1 rounded-full bg-muted p-0.5",
    children: [
      !t &&
        e.jsx(Pt, {
          tooltip: n || u("accounts.switchTo"),
          icon: Nr,
          onClick: a,
          disabled: !!(s || n)
        }),
      e.jsx(Pt, {
        tooltip: u("accounts.refreshQuota"),
        icon: Mt,
        onClick: c,
        disabled: !!s,
        spinning: x
      }),
      e.jsx(Pt, { tooltip: u("accounts.copyEmail"), icon: Dr, onClick: o }),
      e.jsx(Pt, {
        tooltip: u(t ? "accounts.removeActiveDisabled" : "accounts.removeSnapshot"),
        icon: Tr,
        destructive: !0,
        disabled: !!(t || s),
        onClick: r
      })
    ]
  });
}
function Pt({ tooltip: t, icon: s, onClick: a, destructive: n, disabled: r, spinning: o }) {
  const c = !!(r || o);
  return e.jsx(je.Trigger, {
    content: t,
    children: e.jsx("button", {
      type: "button",
      className: P(
        "relative flex aspect-square items-center justify-center rounded-full p-[7px] text-muted-foreground transition-all",
        c
          ? P("opacity-50", o ? "pointer-events-none" : "cursor-not-allowed")
          : "hover:bg-card hover:text-foreground hover:shadow-sm",
        n && !c && "hover:border-destructive hover:bg-destructive hover:text-white"
      ),
      onClick: c ? void 0 : a,
      disabled: c,
      "aria-disabled": c,
      "aria-busy": o || void 0,
      "aria-label": t,
      children: e.jsx(s, { className: P("h-[14px] w-[14px]", o && "animate-spin") })
    })
  });
}
const Un = {
  valid: "border-emerald-500/20 bg-emerald-500/10 text-emerald-600 dark:text-emerald-400",
  refreshed: "border-sky-500/20 bg-sky-500/10 text-sky-600 dark:text-sky-400",
  error: "border-destructive/20 bg-destructive/10 text-destructive",
  missing: "border-destructive/20 bg-destructive/10 text-destructive",
  warning: "border-amber-500/20 bg-amber-500/10 text-amber-600 dark:text-amber-400",
  "api-error": "border-destructive/15 bg-destructive/[0.07] text-destructive",
  unknown: "border-border bg-muted text-muted-foreground"
};
function Mn(t) {
  switch (t) {
    case "unknown":
      return Ys;
    case "valid":
      return xa;
    case "refreshed":
      return Er;
    case "error":
      return Ba;
    case "missing":
      return es;
    case "warning":
      return Ha;
    case "api-error":
    default:
      return an;
  }
}
function Pn({ account: t, masked: s, onConfigureProxy: a }) {
  var b;
  const { t: n } = Z(),
    r = (b = t.tokenStatus) == null ? void 0 : b.code,
    o = t.isActive,
    x =
      s ||
      r === "refreshReused" ||
      r === "noRefreshToken" ||
      r === "refreshFailed" ||
      !r ||
      !t.isActive,
    u = Dn(r, s),
    d = u === "api-error";
  let g = "",
    p = "";
  d
    ? ((g = n("accounts.quotaFetchFailed")), (p = n("accounts.quotaFetchFailedDesc")))
    : ((g = n(`accounts.tokenStatus.${r ?? "unknown"}`)), (p = Tn(r, n)));
  const l = Mn(u);
  return e.jsxs(e.Fragment, {
    children: [
      o &&
        e.jsx(je.Trigger, {
          content: n("accounts.currentLogin"),
          description: n("accounts.currentAccountDesc"),
          children: e.jsxs("span", {
            className:
              "inline-flex h-[18px] items-center gap-1 rounded-full border border-emerald-500/20 bg-emerald-500/15 px-1.5 text-[10px] font-medium leading-none text-emerald-600 dark:text-emerald-400",
            children: [
              e.jsx("span", { className: "h-1 w-1 rounded-full bg-emerald-500" }),
              n("accounts.currentLogin")
            ]
          })
        }),
      x &&
        e.jsx(je.Trigger, {
          content: g,
          description: p,
          children: e.jsxs("span", {
            className: P(
              "inline-flex h-[18px] items-center gap-1 rounded-full border px-1.5 text-[10px] font-medium leading-none",
              Un[u],
              d && "cursor-pointer"
            ),
            role: d ? "button" : void 0,
            tabIndex: d ? 0 : void 0,
            onClick: d ? a : void 0,
            onKeyDown: d
              ? (h) => {
                  (h.key === "Enter" || h.key === " ") && a();
                }
              : void 0,
            children: [e.jsx(l, { className: "h-2.5 w-2.5" }), g]
          })
        })
    ]
  });
}
function _n({ email: t, alias: s, compact: a, privacyMode: n, onSaveAlias: r }) {
  const { t: o } = Z(),
    [c, x] = i.useState(!1),
    [u, d] = i.useState(""),
    [g, p] = i.useState(!1),
    [l, b] = i.useState(null),
    h = i.useRef(null),
    R = i.useRef(null),
    m = i.useRef(!1),
    N = i.useRef(!1),
    T = i.useRef(!1),
    k = i.useRef(),
    C = i.useId(),
    y = c && !n,
    M = s ? (n ? "***" : s) : t;
  (i.useEffect(() => {
    var f, D;
    y && ((f = h.current) == null || f.focus(), (D = h.current) == null || D.select());
  }, [y]),
    i.useEffect(() => {
      var f;
      !y && !g && N.current && ((N.current = !1), (f = R.current) == null || f.focus());
    }, [y, g]),
    i.useEffect(() => {
      n && (x(!1), d(""), b(null), (T.current = !1), clearTimeout(k.current));
    }, [n]),
    i.useEffect(() => () => clearTimeout(k.current), []));
  const U = () => {
      ((N.current = !0), x(!1), d(""), b(null), (T.current = !1), clearTimeout(k.current));
    },
    v = async () => {
      var L;
      if (!r || m.current || T.current || n) return;
      const f = Gs(u);
      if (f) {
        (b(o(`accounts.remarkError.${f}`)), (L = h.current) == null || L.focus());
        return;
      }
      const D = u.trim();
      if (D === s) {
        U();
        return;
      }
      ((m.current = !0), p(!0), b(null));
      try {
        (await r(D), U());
      } catch (I) {
        b(gt(I, o("accounts.remarkSaveFailed")));
      } finally {
        ((m.current = !1), p(!1));
      }
    };
  return e.jsxs("div", {
    className: "min-w-0 flex-1",
    children: [
      e.jsxs("div", {
        className: "flex h-[22px] min-w-0 items-center gap-1.5",
        children: [
          e.jsxs("div", {
            className: P(
              "relative min-w-0 max-w-full shrink font-bold leading-[22px] tracking-normal",
              a ? "text-[13px]" : "text-[15px]"
            ),
            children: [
              e.jsx("h3", {
                className: P("truncate pr-0.5", y && "invisible whitespace-pre"),
                title: y ? void 0 : M,
                "aria-hidden": y || void 0,
                children: y ? u || t : M
              }),
              y &&
                e.jsx(Lt, {
                  ref: h,
                  value: u,
                  placeholder: t,
                  "aria-label": o("accounts.remark"),
                  "aria-invalid": !!l,
                  "aria-describedby": l ? C : void 0,
                  disabled: g,
                  autoComplete: "off",
                  spellCheck: !1,
                  className: P(
                    "absolute inset-0 h-[22px] min-w-0 w-full rounded-none border-0 p-0 shadow-none outline-none ring-0 focus-visible:ring-0",
                    l
                      ? "shadow-[inset_0_-1px_0_hsl(var(--destructive))]"
                      : "shadow-[inset_0_-1px_0_hsl(var(--primary))]"
                  ),
                  style: { font: "inherit", letterSpacing: 0 },
                  onChange: (f) => {
                    (d(f.target.value), b(null));
                  },
                  onCompositionStart: () => {
                    (clearTimeout(k.current), (T.current = !0));
                  },
                  onCompositionEnd: () => {
                    k.current = setTimeout(() => {
                      T.current = !1;
                    }, 0);
                  },
                  onKeyDown: (f) => {
                    T.current ||
                      f.nativeEvent.isComposing ||
                      f.keyCode === 229 ||
                      (f.key === "Enter" && (f.preventDefault(), v()),
                      f.key === "Escape" && !m.current && (f.preventDefault(), U()));
                  }
                })
            ]
          }),
          e.jsx("span", {
            className: "shrink-0",
            children: e.jsx(je.Trigger, {
              content: o(n ? "accounts.remarkPrivacy" : y ? "common.save" : "accounts.editRemark"),
              children: e.jsx(Y, {
                ref: R,
                type: "button",
                variant: "ghost",
                size: "icon-sm",
                className:
                  "h-[22px] w-[22px] rounded p-0 text-muted-foreground hover:text-foreground [&_svg]:size-3",
                "aria-label": o(y ? "common.save" : "accounts.editRemark"),
                "aria-expanded": y,
                disabled: !r || n || g,
                onClick: () => {
                  if (!(!r || n || m.current)) {
                    if (y) {
                      v();
                      return;
                    }
                    (d(s), b(null), x(!0));
                  }
                },
                children: g
                  ? e.jsx(ve, { className: "animate-spin" })
                  : y
                    ? e.jsx(oa, {})
                    : e.jsx(Ur, {})
              })
            })
          })
        ]
      }),
      (s || y) &&
        e.jsx("p", {
          className: "mt-0.5 truncate text-[11px] leading-4 text-muted-foreground",
          title: t,
          children: t
        }),
      y &&
        l &&
        e.jsx("p", {
          id: C,
          role: "alert",
          className: "mt-1 break-words text-[11px] leading-4 text-destructive",
          children: l
        })
    ]
  });
}
function Ua(t, s) {
  if (t == null || !Number.isFinite(t) || Math.abs(t) > 864e10)
    return { label: "dateUnknown", count: 0, urgent: !1 };
  const a = t - s;
  if (a <= 0) return { label: "expired", count: 0, urgent: !1 };
  const n = a <= 3 * 86400;
  return a < 3600
    ? { label: "inMinutes", count: Math.ceil(a / 60), urgent: n }
    : a < 86400
      ? { label: "inHours", count: Math.ceil(a / 3600), urgent: n }
      : { label: "inDays", count: Math.ceil(a / 86400), urgent: n };
}
function On(t, s) {
  const a = t.nextCursor;
  return a && !s.includes(a) ? a : void 0;
}
function Fn(t) {
  const s = new Map();
  for (const a of t) for (const n of a.events) s.has(n.id) || s.set(n.id, n);
  return [...s.values()].sort((a, n) => (n.occurredAt ?? -1 / 0) - (a.occurredAt ?? -1 / 0));
}
function In(t) {
  const s = [];
  let a = 0;
  const n = () => {
    for (; a < 3 && s.length;) s.shift()();
  };
  return (r, o) =>
    new Promise((c, x) => {
      const u = () => {
          const g = s.indexOf(d);
          (g >= 0 && s.splice(g, 1),
            x(new DOMException("Reset credit read cancelled", "AbortError")));
        },
        d = () => {
          if ((o.removeEventListener("abort", u), o.aborted)) {
            u();
            return;
          }
          (a++,
            Promise.resolve()
              .then(() => t(r))
              .then(c, x)
              .finally(() => {
                (a--, n());
              }));
        };
      if (o.aborted) {
        u();
        return;
      }
      (o.addEventListener("abort", u, { once: !0 }), s.push(d), n());
    });
}
const vs = {
    staleTime: 3e4,
    gcTime: 5 * 6e4,
    retry: !1,
    refetchOnWindowFocus: !1,
    refetchOnReconnect: !1
  },
  $n = In(async (t) => (await Te.getAccountResetCredits(t)).data);
function js(t) {
  return [
    "account-reset-credits",
    t.accountKey,
    t.credentialGeneration ?? null,
    t.availableResetCredits ?? null
  ];
}
function ws(t, s) {
  return {
    ...vs,
    queryKey: [...js(t), "available"],
    enabled: s,
    queryFn: ({ signal: a }) => $n(t.accountKey, a)
  };
}
function zn(t, s) {
  const a = t.availableResetCredits;
  return {
    ...ws(t, s && a != null && Number.isSafeInteger(a) && a > 0),
    staleTime: 5 * 6e4,
    retryOnMount: !1
  };
}
function Vn(t, s, a = !1) {
  return (Ft(zn(t, a)), Ft(ws(t, s)));
}
function Wn(t, s) {
  return Fr({
    ...vs,
    queryKey: [...js(t), "history"],
    enabled: s,
    initialPageParam: null,
    queryFn: async ({ pageParam: a }) =>
      (await Te.getAccountResetCreditHistory(t.accountKey, a)).data,
    getNextPageParam: (a, n, r, o) => On(a, o)
  });
}
function Hn({ disabled: t = !1, active: s = !0, ...a }) {
  var v, f, D;
  const { t: n } = Z(),
    r = i.useId(),
    [o, c] = i.useState(!1),
    [x, u] = i.useState(!1),
    d = i.useRef(!1),
    g = i.useRef(!1),
    p = i.useRef(),
    l = i.useRef(),
    b = o && !t && s,
    h = Vn(a, b, s && !t),
    R = qs(a.availableResetCredits),
    m = R === "?" || R === "0",
    N = Qa(s && !t && (b || !m)),
    T = !m && !!((v = h.data) != null && v.credits.some((L) => Ua(L.expiresAt, N).urgent)),
    k =
      R === "?"
        ? n("accounts.resetCreditsUnknown")
        : n("accounts.resetCreditsAvailable", { count: a.availableResetCredits ?? void 0 });
  function C() {
    (clearTimeout(p.current), clearTimeout(l.current));
  }
  function y() {
    (C(), (g.current = d.current), (d.current = !1), c(!1));
  }
  function M(L) {
    t || !s || L !== "mouse" || (C(), (p.current = setTimeout(() => c(!0), 180)));
  }
  function U() {
    (C(), d.current || (l.current = setTimeout(y, 180)));
  }
  return (
    i.useEffect(() => () => C(), []),
    i.useEffect(() => {
      (y(), u(!1));
    }, [a.accountKey, a.credentialGeneration, t, s]),
    e.jsxs(Qs, {
      open: b,
      onOpenChange: (L) => {
        L || y();
      },
      children: [
        e.jsx(Zs, {
          asChild: !0,
          children: e.jsxs(Y, {
            type: "button",
            variant: "ghost",
            disabled: t,
            "aria-label": n("accounts.resetCards.viewDetails", { balance: k }),
            className: P(
              "relative h-[18px] shrink-0 gap-1 rounded-full border border-[#60a5fa] bg-[#2563eb] px-1.5 py-0 text-[10px] font-medium leading-none text-white shadow-none hover:bg-[#2563eb] hover:text-white focus-visible:ring-[#60a5fa] [&_svg]:size-2.5",
              m &&
                "border-[#cfd2d9] bg-[#f1f2f5] text-[#606570] hover:bg-[#f1f2f5] hover:text-[#606570] dark:border-[#494c56] dark:bg-[#25262b] dark:text-[#a7aab3] dark:hover:bg-[#25262b] dark:hover:text-[#a7aab3]",
              T &&
                "border-[#dfcd91] bg-[#fbf3dc] text-[#785d12] hover:bg-[#fbf3dc] hover:text-[#785d12] dark:border-[#725f2b] dark:bg-[#342d1e] dark:text-[#f0ce6b] dark:hover:bg-[#342d1e] dark:hover:text-[#f0ce6b]"
            ),
            onPointerEnter: (L) => M(L.pointerType),
            onPointerLeave: U,
            onClick: (L) => {
              if ((L.preventDefault(), C(), b && d.current)) {
                y();
                return;
              }
              ((d.current = !0), c(!0));
            },
            children: [
              e.jsx(Ta, { "aria-hidden": !0 }),
              e.jsx("span", { className: "min-w-[7px] text-center tabular-nums", children: R }),
              T &&
                e.jsx("span", {
                  "aria-hidden": !0,
                  className:
                    "absolute -right-0.5 -top-0.5 h-1.5 w-1.5 rounded-full bg-[#c9a227] ring-2 ring-card"
                })
            ]
          })
        }),
        e.jsxs(Xs, {
          align: "start",
          sideOffset: 6,
          collisionPadding: 12,
          "aria-labelledby": r,
          className:
            "flex max-h-[min(420px,var(--radix-popover-content-available-height))] w-[min(246px,calc(100vw-24px))] flex-col overflow-hidden rounded-lg bg-card p-0 text-[11px] font-normal leading-normal text-card-foreground",
          onPointerEnter: () => C(),
          onPointerLeave: U,
          onPointerDown: () => {
            d.current = !0;
          },
          onFocusCapture: () => {
            d.current = !0;
          },
          onOpenAutoFocus: (L) => {
            d.current || L.preventDefault();
          },
          onCloseAutoFocus: (L) => {
            g.current || L.preventDefault();
          },
          children: [
            e.jsxs("header", {
              className: "flex shrink-0 items-center gap-1.5 px-3 pb-2 pt-2.5",
              children: [
                e.jsx(Ta, {
                  className: "h-3.5 w-3.5 text-[#2563eb] dark:text-[#60a5fa]",
                  "aria-hidden": !0
                }),
                e.jsx("h3", {
                  id: r,
                  className: "text-[12px] font-semibold",
                  children: n("accounts.resetCards.title")
                }),
                h.data &&
                  e.jsx("span", {
                    className: "text-muted-foreground",
                    children: h.data.credits.length
                  }),
                e.jsx(Y, {
                  variant: "ghost",
                  size: "icon-sm",
                  className: "ml-auto h-6 w-6 rounded p-0",
                  "aria-label": n("common.close"),
                  onClick: y,
                  children: e.jsx(Bt, { "aria-hidden": !0 })
                })
              ]
            }),
            e.jsxs("div", {
              className: "min-h-0 overflow-y-auto overscroll-contain px-3",
              children: [
                e.jsx(ks, {
                  loading: h.isPending,
                  failed: h.isError,
                  busy: h.isFetching,
                  onRetry: () => {
                    h.refetch();
                  }
                }),
                ((f = h.data) == null ? void 0 : f.credits.length) === 0 &&
                  e.jsx("p", {
                    className: "py-5 text-center text-muted-foreground",
                    children: n("accounts.resetCards.empty")
                  }),
                e.jsx("ol", {
                  children:
                    (D = h.data) == null
                      ? void 0
                      : D.credits.map((L, I) => {
                          const z = Ua(L.expiresAt, N);
                          return e.jsxs(
                            "li",
                            {
                              className:
                                "grid grid-cols-[25px_minmax(0,1fr)] gap-2 border-t border-border py-2",
                              children: [
                                e.jsx("span", {
                                  className:
                                    "grid h-[25px] w-[25px] place-items-center rounded bg-[#c9a227]/10 text-[#8a6d1b] dark:text-[#f0ce6b]",
                                  children: e.jsx(Xa, { className: "h-3 w-3", "aria-hidden": !0 })
                                }),
                                e.jsxs("div", {
                                  children: [
                                    e.jsxs("div", {
                                      className:
                                        "flex flex-wrap items-baseline justify-between gap-x-2",
                                      children: [
                                        e.jsx("span", {
                                          children: n("accounts.resetCards.card", { number: I + 1 })
                                        }),
                                        z.label !== "dateUnknown" &&
                                          e.jsx("span", {
                                            className: P(
                                              "text-muted-foreground",
                                              z.urgent && "text-[#8a6d1b] dark:text-[#f0ce6b]"
                                            ),
                                            children: n(`accounts.resetCards.${z.label}`, {
                                              count: z.count
                                            })
                                          })
                                      ]
                                    }),
                                    e.jsx("p", {
                                      className:
                                        "mt-0.5 break-words tabular-nums text-muted-foreground",
                                      children:
                                        z.label === "dateUnknown"
                                          ? n("accounts.resetCards.dateUnknown")
                                          : n("accounts.resetCards.expiresAt", {
                                              date: ia(L.expiresAt)
                                            })
                                    })
                                  ]
                                })
                              ]
                            },
                            L.id
                          );
                        })
                }),
                e.jsxs("details", {
                  className: "group/history border-t border-border",
                  open: x,
                  onToggle: (L) => u(L.currentTarget.open),
                  children: [
                    e.jsxs("summary", {
                      className:
                        "flex cursor-pointer list-none items-center gap-1.5 py-2 text-muted-foreground [&::-webkit-details-marker]:hidden",
                      children: [
                        e.jsx(Kt, {
                          className: "h-3 w-3 group-open/history:rotate-180",
                          "aria-hidden": !0
                        }),
                        n("accounts.resetCards.history"),
                        e.jsx("span", {
                          className: "ml-auto",
                          children: n("accounts.resetCards.historyRange")
                        })
                      ]
                    }),
                    x && e.jsx(Bn, { scope: a, enabled: b })
                  ]
                })
              ]
            })
          ]
        })
      ]
    })
  );
}
function ks({ loading: t, failed: s, busy: a, onRetry: n }) {
  const { t: r } = Z();
  return !t && !s
    ? null
    : e.jsx("div", {
        role: "status",
        className: "flex items-center gap-2 py-3 text-muted-foreground",
        children: t
          ? e.jsxs(e.Fragment, {
              children: [
                e.jsx(ve, { className: "h-3 w-3 animate-spin", "aria-hidden": !0 }),
                r("common.loading")
              ]
            })
          : e.jsxs(e.Fragment, {
              children: [
                e.jsx("span", {
                  className: "min-w-0 flex-1",
                  children: r("accounts.resetCards.loadFailed")
                }),
                e.jsx(Y, {
                  variant: "ghost",
                  size: "icon-sm",
                  className: "h-6 w-6 shrink-0 rounded p-0",
                  disabled: a,
                  "aria-label": r("accounts.resetCards.retry"),
                  onClick: n,
                  children: e.jsx(Mt, { className: P(a && "animate-spin"), "aria-hidden": !0 })
                })
              ]
            })
      });
}
function Bn({ scope: t, enabled: s }) {
  var o;
  const { t: a } = Z(),
    n = Wn(t, s),
    r = Fn(((o = n.data) == null ? void 0 : o.pages) ?? []);
  return e.jsxs(e.Fragment, {
    children: [
      e.jsx(ks, {
        loading: n.isPending,
        failed: n.isError,
        busy: n.isFetching,
        onRetry: () => {
          n.isFetchNextPageError ? n.fetchNextPage() : n.refetch();
        }
      }),
      !n.isPending &&
        !n.isError &&
        r.length === 0 &&
        e.jsx("p", {
          className: "pb-2 text-muted-foreground",
          children: a(
            n.hasNextPage
              ? "accounts.resetCards.historyPageEmpty"
              : "accounts.resetCards.historyEmpty"
          )
        }),
      e.jsx("ul", {
        className: "pb-1 pt-[3px]",
        children: r.map((c) =>
          e.jsxs(
            "li",
            {
              className:
                "relative grid grid-cols-[12px_minmax(0,1fr)_24px] items-start gap-1.5 pb-3 before:absolute before:-bottom-[7px] before:left-[5.5px] before:top-[10px] before:border-l before:border-border before:content-[''] last:before:hidden",
              children: [
                e.jsx("span", {
                  "aria-hidden": !0,
                  className:
                    "mt-1.5 h-[5px] w-[5px] justify-self-center rounded-full bg-[#2563eb] dark:bg-[#60a5fa]"
                }),
                e.jsxs("div", {
                  className: "grid min-w-0 gap-0.5",
                  children: [
                    e.jsx("span", {
                      className: "break-words tabular-nums",
                      children:
                        c.occurredAt == null
                          ? a("accounts.resetCards.timeUnknown")
                          : ia(c.occurredAt)
                    }),
                    e.jsx("span", {
                      className: "text-muted-foreground",
                      children: a("accounts.resetCards.received")
                    })
                  ]
                }),
                e.jsx("span", {
                  className:
                    "whitespace-nowrap text-right font-medium tabular-nums text-[#2563eb] dark:text-[#60a5fa]",
                  children: "+1"
                })
              ]
            },
            c.id
          )
        )
      }),
      n.hasNextPage &&
        e.jsxs(Y, {
          variant: "ghost",
          size: "xs",
          className: "mb-2 h-6 rounded px-2 text-[11px] font-normal",
          disabled: n.isFetching,
          onClick: () => {
            n.fetchNextPage();
          },
          children: [
            n.isFetchingNextPage
              ? e.jsx(ve, { className: "animate-spin", "aria-hidden": !0 })
              : e.jsx(Kt, { "aria-hidden": !0 }),
            a("accounts.resetCards.more")
          ]
        })
    ]
  });
}
const Kn = {
  free: Kr,
  go: Zr,
  plus: Jr,
  pro5x: Da,
  pro20x: Da,
  pro500: Hr,
  team: tn,
  business: Vr,
  enterprise: ts,
  edu: Yr,
  unknown: null
};
function Yn({ plan: t, unknownLabel: s }) {
  const { name: a, price: n } = Js(t),
    r = a === "Unknown" ? null : Kn[t],
    o = a === "Unknown" ? (s ?? a) : a;
  return e.jsxs("span", {
    className: "account-plan-badge",
    "data-plan": t,
    "data-premium": !!n || t === "plus",
    "data-pro": !!n,
    "aria-label": n ? `${o} ${n}` : o,
    children: [
      r && e.jsx(r, { "aria-hidden": !0 }),
      e.jsx("span", { children: o }),
      n && e.jsx("span", { className: "account-plan-price", children: n })
    ]
  });
}
const Gn = {
  warning: {
    card: "account-subscription-warning border-amber-500/40 ring-1 ring-amber-500/15 shadow-[0_0_24px_-8px_rgba(245,158,11,0.2)]",
    edge: "from-amber-400/0 via-amber-500 to-amber-400/0",
    text: "text-amber-600 dark:text-amber-400"
  },
  danger: {
    card: "account-subscription-danger border-red-500/40 ring-1 ring-red-500/15 shadow-[0_0_24px_-8px_rgba(239,68,68,0.2)]",
    edge: "from-red-400/0 via-red-500 to-red-400/0",
    text: "text-red-600 dark:text-red-400"
  }
};
function qn({ account: t, reorderLabel: s, animateLayoutChanges: a, pinned: n = !1, ...r }) {
  const {
      setNodeRef: o,
      style: c,
      attributes: x,
      listeners: u,
      isDragging: d
    } = er(t.accountKey, n, a),
    g = n
      ? null
      : e.jsx("button", {
          type: "button",
          "aria-label": s,
          className:
            "-ml-1 flex h-5 w-4 shrink-0 cursor-grab touch-none items-center justify-center text-muted-foreground/40 transition-colors hover:text-foreground focus:outline-none active:cursor-grabbing",
          ...x,
          ...u,
          children: e.jsx(tr, { className: "h-3.5 w-3.5" })
        });
  return e.jsx(Cs, {
    account: t,
    ...r,
    setSortableRef: o,
    sortableStyle: c,
    dragging: d,
    dragHandle: g
  });
}
function Cs({
  account: t,
  apiReachability: s,
  active: a = !0,
  blocked: n = !1,
  compact: r = !1,
  privacyMode: o = !1,
  onSwitch: c,
  switchDisabledTooltip: x,
  onRemove: u,
  onCopyEmail: d,
  onConfigureProxy: g,
  onRefreshQuota: p,
  refreshingQuota: l,
  onSaveAlias: b,
  setSortableRef: h,
  sortableStyle: R,
  dragging: m = !1,
  overlay: N = !1,
  dragHandle: T
}) {
  var H, $, O, G, q, te, Oe, de;
  const { t: k } = Z(),
    C = ar(s, t),
    y = N ? "-ov" : "",
    M = o ? Et(t.email) : t.email,
    U = Qa(a && !N),
    v = Ln(t, U),
    f = v.reminderTone ? Gn[v.reminderTone] : null,
    D = v.expiringSoon && !m && !N,
    L = !t.isActive && !v.expiringSoon,
    I = An((H = t.tokenStatus) == null ? void 0 : H.code),
    z =
      (($ = t.tokenStatus) == null ? void 0 : $.code) === "noRefreshToken" ||
      ((O = t.tokenStatus) == null ? void 0 : O.code) === "refreshReused",
    W = ((G = t.tokenStatus) == null ? void 0 : G.code) === "refreshFailed",
    w =
      ((q = t.tokenStatus) == null ? void 0 : q.code) === "fresh" ||
      ((te = t.tokenStatus) == null ? void 0 : te.code) === "refreshed",
    E = [
      {
        key: "primary",
        gradientId: `q5-${t.accountKey}${y}`,
        label: ka(C ? null : t.primaryWindow, "accounts.5hour", k),
        window: t.primaryWindow ?? null
      },
      {
        key: "secondary",
        gradientId: `qw-${t.accountKey}${y}`,
        label:
          !C &&
          t.plan === "free" &&
          ((Oe = t.secondaryWindow) == null ? void 0 : Oe.windowMinutes) === 10080
            ? k("accounts.monthly")
            : ka(C ? null : t.secondaryWindow, "accounts.quotaPeriod.long", k),
        window: t.secondaryWindow ?? null
      }
    ];
  return e.jsxs("div", {
    ref: h,
    style: R,
    className: P(
      "group relative flex flex-col overflow-hidden rounded-2xl border bg-card transition-[border-color,box-shadow,opacity] duration-300",
      "shadow-[0_1px_2px_rgba(0,0,0,0.03)] dark:shadow-[0_1px_2px_rgba(0,0,0,0.2)]",
      f == null ? void 0 : f.card,
      D && "account-subscription-breathe",
      t.isActive &&
        !v.expiringSoon &&
        "border-emerald-500/40 ring-1 ring-emerald-500/15 shadow-[0_0_24px_-8px_rgba(16,185,129,0.2)]",
      L &&
        w &&
        "hover:border-emerald-500/40 hover:ring-1 hover:ring-emerald-500/15 hover:shadow-[0_0_24px_-8px_rgba(16,185,129,0.2)]",
      L &&
        z &&
        "hover:border-red-500/40 hover:ring-1 hover:ring-red-500/15 hover:shadow-[0_0_24px_-8px_rgba(239,68,68,0.2)]",
      L &&
        W &&
        "hover:border-amber-500/40 hover:ring-1 hover:ring-amber-500/15 hover:shadow-[0_0_24px_-8px_rgba(245,158,11,0.2)]",
      m && "opacity-40",
      N && "shadow-[0_18px_40px_-12px_rgba(0,0,0,0.4)] ring-1 ring-black/5"
    ),
    children: [
      (t.isActive || v.expiringSoon) &&
        e.jsx("div", {
          className: P(
            "absolute inset-x-0 top-0 z-10 h-[3px] bg-gradient-to-r",
            (f == null ? void 0 : f.edge) ?? "from-emerald-400/0 via-emerald-500 to-emerald-400/0",
            D && "account-subscription-edge-breathe"
          )
        }),
      L &&
        w &&
        e.jsx("div", {
          className:
            "absolute inset-x-0 top-0 z-10 h-[3px] bg-gradient-to-r from-emerald-400/0 via-emerald-500 to-emerald-400/0 opacity-0 transition-opacity duration-300 group-hover:opacity-100"
        }),
      L &&
        z &&
        e.jsx("div", {
          className:
            "absolute inset-x-0 top-0 z-10 h-[3px] bg-gradient-to-r from-red-400/0 via-red-500 to-red-400/0 opacity-0 transition-opacity duration-300 group-hover:opacity-100"
        }),
      L &&
        W &&
        e.jsx("div", {
          className:
            "absolute inset-x-0 top-0 z-10 h-[3px] bg-gradient-to-r from-amber-400/0 via-amber-500 to-amber-400/0 opacity-0 transition-opacity duration-300 group-hover:opacity-100"
        }),
      e.jsx("div", {
        className: P("flex items-start border-b border-border", r ? "p-3 pb-2.5" : "p-4 pb-3.5"),
        children: e.jsxs("div", {
          className: "flex min-w-0 flex-1 flex-col gap-1",
          children: [
            e.jsxs("div", {
              className: "flex min-w-0 items-start gap-2",
              children: [
                T,
                e.jsx("span", {
                  className: P(
                    "mt-[7px] h-2 w-2 shrink-0 rounded-full transition-colors",
                    Xn(t, C)
                  ),
                  "aria-hidden": !0
                }),
                e.jsx(_n, {
                  email: M,
                  alias: t.alias,
                  compact: r,
                  privacyMode: o,
                  onSaveAlias: N || n ? void 0 : b
                })
              ]
            }),
            e.jsxs("div", {
              className: "flex flex-wrap items-center gap-1.5 pl-4",
              children: [
                e.jsx(Yn, {
                  plan: C ? "unknown" : t.plan,
                  unknownLabel: k("accounts.planUnknown")
                }),
                e.jsxs("div", {
                  className: "inline-flex max-w-full flex-wrap items-center gap-1.5",
                  children: [
                    e.jsx(Pn, { account: t, masked: C, onConfigureProxy: g }),
                    e.jsx(Hn, {
                      active: a,
                      accountKey: t.accountKey,
                      credentialGeneration:
                        (de = t.tokenStatus) == null ? void 0 : de.credentialGeneration,
                      availableResetCredits: C ? null : t.availableResetCredits,
                      disabled: N || n
                    })
                  ]
                })
              ]
            })
          ]
        })
      }),
      e.jsxs("div", {
        className: P(
          "grid bg-muted/30",
          r
            ? "grid-cols-[minmax(86px,auto)_minmax(0,1fr)] gap-x-3 gap-y-2 px-3 py-2.5"
            : "grid-cols-[minmax(108px,auto)_minmax(0,1fr)] gap-x-4 gap-y-3 px-4 py-3.5"
        ),
        children: [
          e.jsx(_t, {
            compact: r,
            icon: en,
            label: k("accounts.profileName"),
            value: o ? "***" : (t.profileName ?? k("accounts.notAvailable"))
          }),
          e.jsx(_t, {
            compact: r,
            icon: ts,
            label: k("accounts.authMode"),
            value: t.authMode === "session" ? k("tokenImport.session") : Jn(t.authMode),
            valueClassName: t.authMode === "session" ? "text-amber-600 dark:text-amber-400" : void 0
          }),
          e.jsx(_t, {
            compact: r,
            icon: zr,
            label: k("accounts.subscriptionStatus"),
            value: k(`accounts.${v.statusKey}`),
            valueClassName: f == null ? void 0 : f.text
          }),
          e.jsx(_t, {
            compact: r,
            icon: Xa,
            label: k(`accounts.${v.dateLabelKey}`),
            value: v.expiresAt !== null ? ia(v.expiresAt) : k("accounts.notAvailable"),
            valueClassName: f == null ? void 0 : f.text
          })
        ]
      }),
      e.jsx("div", {
        className: P(
          "grid flex-1 grid-cols-2 items-center border-t border-border",
          r ? "gap-1 p-3" : "gap-2 p-4"
        ),
        children: E.map((pe, Fe) =>
          e.jsx(
            "div",
            {
              className: P("flex min-w-0 justify-center", Fe > 0 && "border-l border-border"),
              children: e.jsx(Zn, {
                gradientId: pe.gradientId,
                label: pe.label,
                window: I ? null : pe.window,
                masked: C,
                compact: r
              })
            },
            pe.key
          )
        )
      }),
      e.jsxs("div", {
        className: P("flex items-center justify-end gap-2", r ? "px-3 pb-3" : "px-4 pb-4"),
        children: [
          t.isActive
            ? e.jsxs("span", {
                className:
                  "mr-auto flex items-center gap-1.5 text-[11px] font-semibold text-emerald-600 dark:text-emerald-400",
                children: [e.jsx(oa, { className: "h-3.5 w-3.5" }), k("accounts.currentLogin")]
              })
            : null,
          e.jsx(En, {
            isActive: t.isActive,
            blocked: n,
            onSwitch: c,
            switchDisabledTooltip: x,
            onRemove: u,
            onCopyEmail: d,
            onRefreshQuota: p,
            refreshingQuota: l
          })
        ]
      })
    ]
  });
}
function _t({ icon: t, label: s, value: a, valueClassName: n, compact: r = !1 }) {
  return e.jsxs("div", {
    className: P("flex min-w-0 items-center", r ? "gap-1.5" : "gap-2"),
    children: [
      e.jsx(t, {
        className: P("shrink-0 text-muted-foreground/70", r ? "h-3 w-3" : "h-3.5 w-3.5"),
        strokeWidth: 1.75
      }),
      e.jsxs("div", {
        className: "min-w-0",
        children: [
          e.jsx("div", {
            className: P("leading-none text-muted-foreground", r ? "text-[8px]" : "text-[9px]"),
            children: s
          }),
          e.jsx("div", {
            className: P(
              "mt-0.5 truncate font-semibold leading-none",
              r ? "text-[10px]" : "text-[11px]",
              n
            ),
            title: a,
            children: a
          })
        ]
      })
    ]
  });
}
function Qn(t) {
  const s = nr(t);
  return s === "unknown"
    ? { from: "#cbd5e1", to: "#e2e8f0", text: "text-muted-foreground" }
    : s === "healthy"
      ? { from: "#10b981", to: "#34d399", text: "text-emerald-500" }
      : s === "warning"
        ? { from: "#f59e0b", to: "#fbbf24", text: "text-amber-500" }
        : { from: "#ef4444", to: "#f87171", text: "text-destructive" };
}
function Zn({ gradientId: t, label: s, window: a, masked: n, compact: r = !1 }) {
  const { t: o } = Z(),
    c = n ? null : ((a == null ? void 0 : a.remainingPercent) ?? null),
    x = n ? o("accounts.quotaUnreachable") : a != null && a.resetsAt ? sr(a.resetsAt) : "—",
    u = 84,
    d = r ? 51 : 67,
    g = 6,
    p = (u - g) / 2,
    l = p * 2 * Math.PI,
    b = c == null ? 0 : c >= 100 ? 1 : Math.min(c / 100, 0.965),
    h = c == null ? l : l * (1 - b),
    R = Qn(c);
  return e.jsxs("div", {
    className: P("flex flex-col items-center", r ? "gap-1.5" : "gap-2.5"),
    children: [
      e.jsx("div", {
        className: "relative",
        style: { width: d, height: d },
        children: e.jsxs("svg", {
          width: "100%",
          height: "100%",
          viewBox: `0 0 ${u} ${u}`,
          className: "block",
          children: [
            e.jsx("defs", {
              children: e.jsxs("linearGradient", {
                id: t,
                x1: "0%",
                y1: "0%",
                x2: "100%",
                y2: "100%",
                children: [
                  e.jsx("stop", { offset: "0%", stopColor: R.from }),
                  e.jsx("stop", { offset: "100%", stopColor: R.to })
                ]
              })
            }),
            e.jsxs("g", {
              transform: `rotate(-90 ${u / 2} ${u / 2})`,
              children: [
                e.jsx("circle", {
                  className: "text-zinc-200/60 dark:text-zinc-800/60",
                  cx: u / 2,
                  cy: u / 2,
                  r: p,
                  fill: "none",
                  stroke: "currentColor",
                  strokeWidth: g
                }),
                c != null &&
                  e.jsx(rr.circle, {
                    cx: u / 2,
                    cy: u / 2,
                    r: p,
                    fill: "none",
                    stroke: `url(#${t})`,
                    strokeWidth: g,
                    strokeLinecap: "round",
                    strokeDasharray: l,
                    initial: { strokeDashoffset: l },
                    animate: { strokeDashoffset: h },
                    transition: { duration: 1.8, ease: "easeInOut" },
                    style: { filter: "drop-shadow(0 0 4px rgba(0,0,0,0.15))" }
                  })
              ]
            }),
            e.jsx("text", {
              x: u / 2,
              y: u / 2,
              textAnchor: "middle",
              dominantBaseline: "central",
              fill: "currentColor",
              fontSize: 16,
              fontWeight: 700,
              className: P("tabular-nums", R.text),
              children: c == null ? "—" : `${Math.round(c)}%`
            })
          ]
        })
      }),
      e.jsxs("div", {
        className: P(
          "flex items-center justify-center gap-1 whitespace-nowrap leading-none",
          r ? "text-[9px]" : "text-[10.5px]"
        ),
        children: [
          e.jsx("span", { className: "font-semibold", children: s }),
          e.jsx("span", {
            className: P(
              "shrink-0 rounded-full bg-muted-foreground/60",
              r ? "h-[3px] w-[3px]" : "h-1 w-1"
            ),
            "aria-hidden": !0
          }),
          e.jsx("span", { className: "font-semibold text-muted-foreground", children: x })
        ]
      })
    ]
  });
}
function Xn(t, s) {
  var n;
  if (t.isActive) return "animate-pulse bg-emerald-500";
  const a = (n = t.tokenStatus) == null ? void 0 : n.code;
  return a === "refreshReused" || a === "noRefreshToken"
    ? "bg-destructive"
    : s || a === "refreshFailed"
      ? "bg-amber-500"
      : a
        ? "bg-emerald-500"
        : "bg-muted-foreground/50";
}
function Jn(t) {
  switch (t) {
    case "chatgpt":
      return "ChatGPT OAuth";
    case "apikey":
      return "API Key";
    default:
      return t;
  }
}
const Jt =
    "h-[31px] w-[31px] shrink-0 rounded-full border-0 bg-transparent p-0 text-muted-foreground shadow-none hover:bg-muted/80 hover:text-foreground [&_svg]:size-[15.5px]",
  eo = "bg-primary/12 text-primary hover:bg-primary/18 hover:text-primary",
  to = "bg-primary text-primary-foreground hover:bg-primary/90 hover:text-primary-foreground";
function Ma({ children: t, className: s }) {
  return e.jsx("div", {
    className: P(
      "inline-flex h-[35px] shrink-0 items-center gap-0.5 rounded-full bg-card p-0.5 ring-1 ring-inset ring-border/80 transition-shadow hover:ring-border",
      s
    ),
    children: t
  });
}
function ao() {
  return e.jsx("span", {
    "aria-hidden": !0,
    className: "mx-[2.5px] h-[15.5px] w-px shrink-0 bg-border/80"
  });
}
function so({ value: t, onChange: s }) {
  const { t: a } = Z();
  return e.jsx("div", {
    role: "group",
    "aria-label": a("accounts.viewMode"),
    className:
      "flex h-[35px] shrink-0 items-center rounded-full bg-muted p-0.5 dark:bg-white/[0.06]",
    children: [
      { density: "comfortable", icon: Qr, title: a("accounts.densityComfortable") },
      { density: "compact", icon: Gr, title: a("accounts.densityCompact") }
    ].map(({ density: n, icon: r, title: o }) =>
      e.jsx(
        je.Trigger,
        {
          content: o,
          children: e.jsx(Y, {
            type: "button",
            variant: "ghost",
            size: "icon-sm",
            onClick: () => s(n),
            "aria-pressed": t === n,
            "aria-label": o,
            className: P(
              "flex h-[31px] w-[31px] items-center justify-center rounded-full p-0 transition-colors [&_svg]:size-[15.5px]",
              t === n
                ? "bg-white text-foreground shadow-sm dark:bg-white/10 dark:text-white"
                : "text-muted-foreground hover:text-foreground"
            ),
            children: e.jsx(r, { className: "size-[15.5px]" })
          })
        },
        n
      )
    )
  });
}
function ro({
  host: t,
  onAdd: s,
  onRefresh: a,
  addRef: n,
  addDisabled: r,
  refreshDisabled: o,
  refreshing: c
}) {
  const { t: x } = Z(),
    u = x(c ? "common.refreshing" : "common.refresh");
  return t
    ? ca.createPortal(
        e.jsxs(e.Fragment, {
          children: [
            e.jsxs(Y, {
              ref: n,
              variant: "outline",
              size: "sm",
              className: "rounded-full",
              onClick: s,
              disabled: r,
              children: [e.jsx(Mr, {}), x("accounts.addAccount")]
            }),
            e.jsx(Y, {
              size: "icon-sm",
              className: "rounded-full",
              onClick: a,
              disabled: o || c,
              "aria-busy": c,
              "aria-label": u,
              title: u,
              children: e.jsx(la, { busy: c, idleIcon: e.jsx(Mt, {}) })
            })
          ]
        }),
        t
      )
    : null;
}
function no({ onClear: t, matchCount: s, totalCount: a, privacy: n, ...r }) {
  const { t: o } = Z(),
    [c, x] = i.useState(!1),
    u = i.useRef(null),
    d = i.useRef(null),
    g = i.useRef(null),
    p = typeof r.value == "string" ? r.value : "",
    l = p.trim().length > 0,
    b = i.useRef(l),
    h = c && !r.disabled;
  (i.useEffect(() => {
    r.disabled && x(!1);
  }, [r.disabled]),
    i.useEffect(() => {
      !h && u.current && (u.current.scrollLeft = 0);
    }, [h]),
    i.useEffect(() => {
      var M;
      const y = b.current;
      if (((b.current = l), y && !l && h && typeof document < "u")) {
        const U = document.activeElement;
        (!U || !((M = u.current) != null && M.contains(U))) && x(!1);
      }
    }, [l, h]),
    i.useEffect(() => {
      if (!h || typeof document > "u") return;
      const y = (M) => {
        const U = M.target;
        U instanceof Node && !l && u.current && !u.current.contains(U) && x(!1);
      };
      return (
        document.addEventListener("mousedown", y),
        () => document.removeEventListener("mousedown", y)
      );
    }, [h, l]),
    i.useEffect(
      () => () => {
        g.current !== null && typeof window < "u" && window.clearTimeout(g.current);
      },
      []
    ));
  function R() {
    typeof window > "u" ||
      (g.current !== null && window.clearTimeout(g.current),
      (g.current = window.setTimeout(() => {
        var y;
        ((g.current = null),
          u.current && (u.current.scrollLeft = 0),
          (y = d.current) == null || y.focus({ preventScroll: !0 }));
      }, 60)));
  }
  function m() {
    var y;
    r.disabled ||
      (h
        ? (u.current && (u.current.scrollLeft = 0),
          (y = d.current) == null || y.focus({ preventScroll: !0 }))
        : (x(!0), R()));
  }
  function N() {
    var y;
    l ? (t ? t() : (y = r.onChange) == null || y.call(r, { target: { value: "" } }), R()) : x(!1);
  }
  const T = r["aria-label"] ?? r.placeholder ?? "",
    k = r.disabled ? r.placeholder || T : l && !n ? `${T}：${p}` : T,
    C = e.jsxs("button", {
      type: "button",
      onClick: m,
      disabled: r.disabled,
      "aria-label": T,
      "aria-expanded": h,
      className: P(
        "relative inline-flex h-[31px] w-[31px] shrink-0 items-center justify-center rounded-full transition-colors focus-visible:outline-none focus-visible:ring-2 focus-visible:ring-primary/30",
        h
          ? "cursor-default text-primary"
          : l
            ? "text-primary hover:bg-primary/15"
            : "text-foreground/75 hover:bg-muted/80 hover:text-foreground"
      ),
      children: [
        e.jsx(Za, { className: "size-[15.5px]", "aria-hidden": !0 }),
        l &&
          !h &&
          e.jsx("span", {
            "aria-hidden": !0,
            className:
              "pointer-events-none absolute right-1 top-1 size-1.5 rounded-full bg-primary ring-1 ring-background"
          })
      ]
    });
  return e.jsxs("div", {
    ref: u,
    className: P(
      "relative flex h-[35px] shrink-0 items-center overflow-hidden rounded-full bg-card p-0.5 transition-[width,box-shadow,background-color] duration-300 [transition-timing-function:cubic-bezier(0.22,1,0.36,1)] motion-reduce:transition-none",
      h
        ? "w-[260px] bg-background ring-[1.5px] ring-inset ring-primary shadow-[0_0_0_3px_hsl(var(--primary)/0.22)]"
        : l
          ? "w-[35px] bg-primary/10 ring-1 ring-inset ring-primary/50"
          : "w-[35px] ring-1 ring-inset ring-border/80 hover:bg-muted/30 hover:ring-border",
      r.disabled && "opacity-60"
    ),
    children: [
      h ? C : e.jsx(je.Trigger, { content: k, children: C }),
      e.jsx(Lt, {
        ref: d,
        ...r,
        tabIndex: h ? 0 : -1,
        onKeyDown: (y) => {
          y.key === "Escape" && (y.currentTarget.blur(), x(!1));
        },
        className: P(
          "h-[31px] min-w-0 flex-1 border-0 bg-transparent px-1 py-0 text-[13px] md:text-[13px] shadow-none transition-[opacity,transform] duration-200 focus-visible:ring-0 focus-visible:ring-offset-0 motion-reduce:transition-none",
          h
            ? "pointer-events-auto translate-x-0 opacity-100"
            : "pointer-events-none -translate-x-1.5 opacity-0"
        )
      }),
      h &&
        l &&
        s !== void 0 &&
        a !== void 0 &&
        e.jsxs("span", {
          className:
            "mr-0.5 shrink-0 rounded-full bg-primary/12 px-1.5 py-0.5 font-mono text-[11px] font-semibold tabular-nums text-primary",
          children: [s, "/", a]
        }),
      e.jsx("button", {
        type: "button",
        onClick: N,
        tabIndex: h ? 0 : -1,
        "aria-label": o("common.close"),
        className: P(
          "mr-0.5 inline-flex h-6 w-6 shrink-0 items-center justify-center rounded-full text-muted-foreground transition-[opacity,transform,background-color,color] duration-150 hover:bg-muted/80 hover:text-foreground motion-reduce:transition-none",
          h ? "pointer-events-auto scale-100 opacity-100" : "pointer-events-none scale-75 opacity-0"
        ),
        children: e.jsx(Bt, { className: "size-[13px]", "aria-hidden": !0 })
      })
    ]
  });
}
function oo({ label: t, active: s, className: a }) {
  return e.jsx(Ga, {
    className: P(
      "h-[31px] w-auto min-w-[90px] shrink-0 gap-[6.5px] rounded-full border-0 bg-transparent px-[11px] py-0 text-[13px] font-normal shadow-none transition-colors hover:bg-muted/80 hover:text-foreground focus:ring-0 focus-visible:ring-2 focus-visible:ring-primary/30 [&>svg]:size-[15.5px] [&>svg]:shrink-0",
      s
        ? "bg-primary/12 font-medium text-primary hover:bg-primary/15 hover:text-primary [&>svg]:text-primary [&>svg]:opacity-100"
        : "text-foreground/80",
      a
    ),
    "aria-label": t,
    children: e.jsx(qa, {})
  });
}
function io({ onBusyChange: t, onCancel: s, onFinished: a, onImported: n }) {
  const { t: r } = Z(),
    o = Ut(),
    [c, x] = i.useState(!1),
    [u, d] = i.useState(!1),
    [g, p] = i.useState(!1),
    l = i.useRef(!0),
    b = i.useRef(null);
  i.useEffect(
    () => (
      (l.current = !0),
      () => {
        ((l.current = !1), (b.current = null));
      }
    ),
    []
  );
  const h = async () => {
      const m = b.current;
      if (!l.current || !(m != null && m.waitingForLogin) || m.cancelTask) return;
      const N = () => l.current && b.current === m;
      p(!0);
      const T = (async () => {
        try {
          const k = await Te.cancelChatgptOauthLogin();
          N() && (m.cancelled = k);
        } catch (k) {
          if (!N()) return;
          ((m.cancelled = !1),
            ie({ title: r("common.error"), description: gt(k), variant: "destructive" }));
        }
      })();
      m.cancelTask = T;
      try {
        await T;
      } finally {
        ((m.cancelTask = null), N() && p(!1));
      }
    },
    R = async () => {
      if (!l.current || b.current) return;
      const m = { waitingForLogin: !1, cancelled: !1, cancelTask: null };
      b.current = m;
      const N = () => l.current && b.current === m;
      t(!0);
      const T = Date.now();
      ca.flushSync(() => x(!0));
      try {
        if (
          (await new Promise((D) => requestAnimationFrame(() => requestAnimationFrame(() => D()))),
          !N() || (_e(), await mt(o), !N()))
        )
          return;
        ((m.waitingForLogin = !0), d(!0));
        const k = await Te.beginChatgptOauthLogin()
          .then((D) => (_e(), D))
          .finally(async () => {
            ((m.waitingForLogin = !1), N() && d(!1), await m.cancelTask);
          });
        if (!N()) return;
        const { outcome: C, email: y, accountKey: M, activeAccountKey: U } = k.data,
          v = k.warnings.map((D) => D.message).join(`
`);
        (C === "alreadyActive"
          ? ie({
              title: r("accounts.addAccountOauthActiveTitle"),
              description: v || r("accounts.addAccountOauthActiveDesc", { email: y }),
              variant: v ? "warning" : "default"
            })
          : C === "updated" && U === M
            ? ie({
                title: r("accounts.addAccountOauthCurrentUpdatedTitle"),
                description: v || r("accounts.addAccountOauthCurrentUpdatedDesc", { email: y }),
                variant: v ? "warning" : "success"
              })
            : C === "updated"
              ? ie({
                  title: r("accounts.addAccountOauthUpdatedTitle"),
                  description: v || r("accounts.addAccountOauthUpdatedDesc", { email: y }),
                  variant: v ? "warning" : "success"
                })
              : ie({
                  title: r("accounts.addAccountOauthSuccessTitle"),
                  description: v || r("accounts.addAccountOauthSuccessDesc", { email: y }),
                  variant: v ? "warning" : "success"
                }),
          a(),
          Promise.resolve()
            .then(n)
            .catch((D) => {
              ie({
                title: r("accounts.refreshQuotaFailed"),
                description: gt(D),
                variant: "warning"
              });
            }));
      } catch (k) {
        if (!N()) return;
        const C = typeof k == "string" ? k : k instanceof Error ? k.message : "";
        m.cancelled || C.startsWith("OAUTH_CANCELLED:")
          ? (ie({ title: r("accounts.addAccountOauthCancelledTitle"), variant: "default" }), a())
          : ie(
              {
                title: r("accounts.addAccountOauthFailedTitle"),
                description: C || r("accounts.addAccountOauthFailedDesc"),
                variant: "destructive"
              },
              r("accounts.addAccountOauthFailedDesc")
            );
      } finally {
        const k = Date.now() - T;
        (k < 600 && (await new Promise((C) => setTimeout(C, 600 - k))),
          N() && ((b.current = null), d(!1), x(!1), t(!1)));
      }
    };
  return e.jsxs(e.Fragment, {
    children: [
      e.jsxs("div", {
        className: "space-y-3 py-1",
        children: [
          e.jsx("div", {
            className:
              "rounded-[8px] border border-border/70 bg-muted/30 px-4 py-3 text-xs leading-relaxed text-muted-foreground",
            children: r("accounts.addAccountOauthHint")
          }),
          c
            ? e.jsxs("div", {
                className:
                  "flex items-center gap-2 rounded-[8px] border border-primary/20 bg-primary/5 px-4 py-3 text-xs text-foreground",
                children: [
                  e.jsx(ve, { className: "h-4 w-4 shrink-0 animate-spin text-primary" }),
                  r("accounts.addAccountOauthWaiting")
                ]
              })
            : null
        ]
      }),
      e.jsxs(rt, {
        children: [
          e.jsx(Y, {
            variant: "outline",
            disabled: c && (!u || g),
            onClick: () => (c ? void h() : s()),
            children: r("common.cancel")
          }),
          e.jsx(Y, {
            onClick: R,
            disabled: c,
            children: e.jsx(la, {
              busy: c,
              busyLabel: r("accounts.addAccountOauthBusy"),
              idleLabel: r("accounts.addAccountOauthStart")
            })
          })
        ]
      })
    ]
  });
}
async function Pa(t, s) {
  if (!da()) throw new Error("TOKEN_IMPORT_DESKTOP_ONLY");
  return ua(t, s);
}
const _a = {
    preview: (t) => Pa("preview_account_token_import", { content: t }),
    import: (t, s) => Pa("import_account_token", { content: t, fingerprint: s })
  },
  Oa = 256 * 1024,
  co = new Set([
    "INVALID",
    "IDENTITY",
    "TOO_LARGE",
    "FULL_CREDENTIAL_REQUIRED",
    "EXPIRED",
    "CHANGED",
    "ACTIVE_PROTECTED",
    "OAUTH_PROTECTED",
    "BUSY",
    "DESKTOP_ONLY",
    "SAVE_FAILED"
  ]);
function lo(t) {
  var a;
  const s = (a = String(t).match(/TOKEN_IMPORT_([A-Z_]+)/)) == null ? void 0 : a[1];
  return s && co.has(s) ? s : "FAILED";
}
function uo({ mode: t, privacyMode: s, onBusyChange: a, onCancel: n, onFinished: r }) {
  const { t: o } = Z(),
    c = Ut(),
    [x, u] = i.useState(""),
    [d, g] = i.useState(null),
    [p, l] = i.useState(null),
    [b, h] = i.useState(null),
    R = i.useRef(null),
    m = i.useRef(0),
    N = i.useRef(!0),
    T = i.useRef(!1),
    k = Yt(),
    C = b !== null || k.busy;
  i.useEffect(
    () => (
      (N.current = !0),
      () => {
        ((N.current = !1), (m.current += 1));
      }
    ),
    []
  );
  function y(f) {
    !N.current || T.current || k.busy || ((m.current += 1), u(f), g(null), l(null));
  }
  async function M(f) {
    if (!N.current || T.current || k.busy || t !== "oauth") return;
    const D = ++m.current,
      L = () => N.current && D === m.current;
    if ((u(""), g(null), l(null), f.size > Oa)) {
      l("TOO_LARGE");
      return;
    }
    ((T.current = !0), h("file"));
    try {
      const I = await f.text();
      L() && u(I);
    } catch {
      L() && l("FILE_READ_FAILED");
    } finally {
      L() && ((T.current = !1), h(null));
    }
  }
  async function U(f) {
    if (!N.current || T.current || k.busy || !x.trim() || (f === "import" && (!d || d.kind !== t)))
      return;
    const D = m.current,
      L = () => N.current && D === m.current,
      I = x,
      z = d == null ? void 0 : d.fingerprint;
    ((T.current = !0), h(f), l(null), f === "import" && a(!0));
    try {
      await k.run(async () => {
        if (!L()) return;
        if (f === "preview") {
          const w = await _a.preview(I);
          L() &&
            (w.data.kind === t
              ? g(w.data)
              : (g(null), l(t === "oauth" ? "AUTH_REQUIRED" : "SESSION_REQUIRED")));
          return;
        }
        if ((_e(), await mt(c), !L())) return;
        const W = await _a.import(I, z);
        (_e(),
          L() &&
            (u(""),
            g(null),
            Nt({
              title: o("tokenImport.saved"),
              description: W.warnings.length
                ? o("tokenImport.savedWarning")
                : o("tokenImport.savedHint"),
              variant: W.warnings.length ? "warning" : "success"
            }),
            r()));
      });
    } catch (W) {
      L() && (g(null), l(lo(W)));
    } finally {
      L() && ((T.current = !1), h(null), f === "import" && a(!1));
    }
  }
  const v = o(t === "oauth" ? "addAccount.authInput" : "addAccount.sessionInput");
  return e.jsxs(e.Fragment, {
    children: [
      t === "oauth" &&
        e.jsxs("div", {
          children: [
            e.jsx("input", {
              ref: R,
              type: "file",
              accept: ".json,application/json",
              className: "hidden",
              tabIndex: -1,
              "aria-label": o("addAccount.chooseFile"),
              disabled: C,
              onChange: (f) => {
                var L;
                const D = (L = f.currentTarget.files) == null ? void 0 : L[0];
                ((f.currentTarget.value = ""), D && M(D));
              }
            }),
            e.jsxs(Y, {
              variant: "outline",
              size: "sm",
              disabled: C,
              onClick: () => {
                var f;
                return (f = R.current) == null ? void 0 : f.click();
              },
              children: [e.jsx(Br, { className: "h-4 w-4" }), o("addAccount.chooseFile")]
            })
          ]
        }),
      e.jsx(or, {
        "aria-label": v,
        value: x,
        autoComplete: "off",
        autoCorrect: "off",
        autoCapitalize: "off",
        spellCheck: !1,
        maxLength: Oa,
        disabled: C,
        className: s
          ? "h-40 font-mono text-xs [-webkit-text-security:disc]"
          : "h-40 font-mono text-xs",
        placeholder: v,
        onChange: (f) => y(f.target.value)
      }),
      d &&
        e.jsxs("div", {
          className: "space-y-2 border-y py-3 text-sm",
          children: [
            e.jsx("p", {
              className: "font-medium",
              children: o(d.kind === "session" ? "tokenImport.session" : "tokenImport.oauth")
            }),
            e.jsx("p", { className: "break-all", children: s ? "***" : d.email }),
            e.jsx("p", {
              className: "text-xs text-muted-foreground",
              children: o("tokenImport.expires", {
                value: new Date(d.expiresAt * 1e3).toLocaleString()
              })
            }),
            e.jsx("p", {
              className: "text-xs text-muted-foreground",
              children: o(
                d.kind === "session" ? "tokenImport.sessionHint" : "tokenImport.oauthHint"
              )
            })
          ]
        }),
      p &&
        e.jsx("p", {
          role: "alert",
          className: "text-xs text-destructive",
          children: o(`tokenImport.errors.${p}`, { defaultValue: o("tokenImport.errors.FAILED") })
        }),
      e.jsxs(rt, {
        children: [
          e.jsx(Y, {
            variant: "outline",
            disabled: b === "import",
            onClick: n,
            children: o("common.cancel")
          }),
          e.jsx(Y, {
            disabled: C || !x.trim(),
            onClick: () => void U(d ? "import" : "preview"),
            children: e.jsx(la, {
              busy: C,
              idleIcon: d ? e.jsx(qr, {}) : e.jsx(Ja, {}),
              idleLabel: o(d ? "tokenImport.confirm" : "tokenImport.preview"),
              busyLabel: o(
                b === "file"
                  ? "addAccount.readingFile"
                  : b === "import"
                    ? "tokenImport.importing"
                    : "tokenImport.parsing"
              )
            })
          })
        ]
      })
    ]
  });
}
function xo(t) {
  const s = i.useRef(t.open);
  s.current = t.open;
  function a(n) {
    n.preventDefault();
    const r = t.returnFocusRef.current;
    if (s.current || !(r != null && r.isConnected) || r.disabled || r.getClientRects().length === 0)
      return;
    const o = r.ownerDocument,
      c = o.activeElement;
    (c != null && c.isConnected && c !== o.body && c !== o.documentElement) ||
      r.focus({ preventScroll: !0 });
  }
  return t.open ? e.jsx(mo, { ...t, onCloseAutoFocus: a }) : null;
}
function mo({ onOpenChange: t, onImported: s, onCloseAutoFocus: a, privacyMode: n }) {
  const { t: r } = Z(),
    [o, c] = i.useState("official"),
    [x, u] = i.useState(!1),
    d = i.useRef(!1);
  function g(b) {
    ((d.current = b), u(b));
  }
  function p() {
    d.current || t(!1);
  }
  const l = { onBusyChange: g, onCancel: p, onFinished: () => t(!1) };
  return e.jsx(Ve, {
    open: !0,
    onOpenChange: (b) => {
      b || p();
    },
    children: e.jsxs(We, {
      className: "max-w-lg",
      onCloseAutoFocus: a,
      children: [
        e.jsxs(He, {
          children: [
            e.jsx(Be, { children: r("accounts.addAccount") }),
            e.jsx(Ke, {
              children: r(
                o === "official" ? "accounts.addAccountOauthDesc" : `addAccount.description.${o}`
              )
            })
          ]
        }),
        e.jsx("div", {
          className: "min-w-0 overflow-x-auto",
          role: "group",
          "aria-label": r("accounts.addAccount"),
          children: e.jsx("div", {
            className: "inline-flex rounded-full bg-muted p-0.5 dark:bg-white/[0.06]",
            children: e.jsx(Ka, {
              items: [
                { value: "official", label: r("addAccount.tabs.official"), icon: Pr, disabled: x },
                { value: "auth", label: r("addAccount.tabs.auth"), icon: Ja, disabled: x },
                { value: "session", label: r("addAccount.tabs.session"), icon: es, disabled: x }
              ],
              value: o,
              onValueChange: (b) => {
                !d.current && (b === "official" || b === "auth" || b === "session") && c(b);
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
        e.jsx(
          "div",
          {
            className: "space-y-4",
            children:
              o === "official"
                ? e.jsx(io, { ...l, onImported: s })
                : e.jsx(uo, { ...l, privacyMode: n, mode: o === "auth" ? "oauth" : "session" })
          },
          o
        )
      ]
    })
  });
}
async function go() {
  if (!da()) throw new Error("CODEX_USAGE_DESKTOP");
  return (await ua("get_codex_local_usage")).data;
}
const Vt = ["today", "yesterday", "week", "30", "90", "all"],
  ot = ["input", "thinking", "output", "cache"],
  Ae = 864e5,
  ba = 8 * 36e5,
  le = (t) => Math.floor((t + ba) / Ae),
  Ns = (t) => (le(t) + 1) * Ae - ba,
  ge = (t) => new Date(t * Ae).toISOString().slice(0, 10),
  va = (t) => new Date(t + ba).toISOString().slice(0, 19).replace("T", " "),
  ne = (t) => t.input + t.thinking + t.output + t.cache,
  xt = () => ({ input: 0, thinking: 0, output: 0, cache: 0, calls: 0 });
function At(t, s) {
  ((t.input += s.input),
    (t.thinking += s.thinking),
    (t.output += s.output),
    (t.cache += s.cache),
    (t.calls += s.calls));
}
function Ss(t, s) {
  const a = new Map();
  for (const n of t) {
    const r = s(n);
    let o = a.get(r);
    (o || a.set(r, (o = xt())), At(o, n));
  }
  return [...a].sort((n, r) => ne(r[1]) - ne(n[1]));
}
function ho(t, s, a) {
  var h;
  const n = le(t.capturedAt * 1e3),
    r = s === "yesterday" ? n - 1 : n;
  let o = r;
  s === "week"
    ? (o -= (new Date(r * Ae).getUTCDay() + 6) % 7)
    : s === "30" || s === "90"
      ? (o -= Number(s) - 1)
      : s === "all" && (o = ((h = t.buckets[0]) == null ? void 0 : h.day) ?? r);
  const c = [],
    x = [],
    u = new Map(),
    d = new Set(),
    g = new Set(),
    p = xt();
  for (const R of t.buckets) {
    const m = R.day;
    if (m < o || m > r || (c.push(R), d.add(m), a !== void 0 && a !== (R.model ?? ""))) continue;
    (x.push(R), R.thread && g.add(R.thread), At(p, R));
    let N = u.get(m);
    (N || u.set(m, (N = xt())), At(N, R));
  }
  const l = Array.from({ length: r - o + 1 }, (R, m) => {
      const N = o + m;
      return { ...(u.get(N) ?? xt()), key: N, recorded: d.has(N) };
    }),
    b = l.reduce((R, m) => (m.calls > 0 && (R === null || ne(m) > ne(R)) ? m : R), null);
  return {
    start: o,
    end: r,
    all: c,
    selected: x,
    counts: p,
    series: l,
    peak: b,
    threads: g.size,
    activeDays: u.size
  };
}
const fo = new Set([
    "tiered",
    "thinking",
    "extra",
    "xhigh",
    "high",
    "medium",
    "low",
    "minimal",
    "max",
    "orchestrator"
  ]),
  po = Math.floor(Date.UTC(2026, 10, 30) / Ae),
  yo = Math.floor(Date.UTC(2026, 11, 31) / Ae);
function bo(t) {
  if (!t) return "";
  let s = t.trim().toLowerCase();
  const a = s.lastIndexOf("::");
  a !== -1 && (s = s.slice(a + 2));
  const n = s.lastIndexOf("/");
  return (n !== -1 && (s = s.slice(n + 1)), (s = s.replace(/-\d+(?:\.\d+)?x$/i, "")), s.trim());
}
function vo(t) {
  const s = bo(t);
  if (!s) return "";
  if (s === "orchestrator") return "gemini-4-carbon";
  const a = s.split(/[^a-z0-9.]+/).filter(Boolean);
  for (
    a[0] === "orchestrator" && a.length > 1 && a.shift();
    a.length > 1 && fo.has(a[a.length - 1]);
  )
    a.pop();
  const n = a.join("-");
  return n === "gemini-3-8-flash"
    ? "gemini-3.8-flash"
    : n === "claude-opus-5.5"
      ? "claude-opus-5-5"
      : n === "claude-sonnet-5.5"
        ? "claude-sonnet-5-5"
        : n === "claude-fable-5.1"
          ? "claude-fable-5-1"
          : n;
}
const jo = [
    "gemini-4-neon",
    "gemini-4-carbon",
    "gemini-4-argon",
    "gemini-4-hydrogen",
    "gemini-3.8-flash",
    "claude-opus-5-5",
    "claude-sonnet-5-5",
    "gpt-oss-120b"
  ],
  wo = [
    "gpt-6.2-astra",
    "gpt-6.2-sol",
    "gpt-6.1-sol",
    "gpt-6-astra",
    "gpt-5.6-sol",
    "gpt-5.5",
    "claude-opus-5-5",
    "claude-sonnet-5-5"
  ];
function Wt(t, s) {
  const a = vo(t);
  if (
    !a ||
    a === "gpt-reserve" ||
    a.startsWith("gpt-reserve-") ||
    a === "codex-auto-review" ||
    a.startsWith("codex-auto-")
  )
    return null;
  if (a === "gemini-4-neon")
    return { family: a, inRate: 3, outRate: 15, cacheRate: 0.15, colorVar: "var(--agy-m-neon)" };
  if (a === "gemini-4-carbon" || a === "gemini-4-argon") {
    const n = a === "gemini-4-carbon" ? "var(--agy-m-carbon)" : "var(--agy-m-argon)";
    return s !== void 0 && s <= po
      ? {
          family: a,
          inRate: 2,
          outRate: 10,
          cacheRate: 0.1,
          colorVar: n,
          periodNote: "≤2026-11-30"
        }
      : {
          family: a,
          inRate: 4,
          outRate: 20,
          cacheRate: 0.2,
          colorVar: n,
          periodNote: "2026-12-01+"
        };
  }
  return a === "gemini-4-hydrogen"
    ? { family: a, inRate: 1.5, outRate: 7.5, cacheRate: 0.075, colorVar: "var(--agy-m-hydrogen)" }
    : a === "gemini-3.8-flash" || (a.startsWith("gemini-") && a.includes("flash"))
      ? s !== void 0 && s <= yo
        ? {
            family: a,
            inRate: 0.75,
            outRate: 3.75,
            cacheRate: 0.075,
            colorVar: "var(--agy-m-flash)",
            periodNote: "≤2026-12-31"
          }
        : {
            family: a,
            inRate: 1.5,
            outRate: 7.5,
            cacheRate: 0.15,
            colorVar: "var(--agy-m-flash)",
            periodNote: "2027-01-01+"
          }
      : a.startsWith("gemini-")
        ? { family: a, inRate: 3, outRate: 15, cacheRate: 0.15, colorVar: "var(--agy-m-neon)" }
        : a === "claude-fable-5-1" || a.startsWith("claude-fable-5")
          ? {
              family: "claude-fable-5-1",
              inRate: 10,
              outRate: 50,
              cacheRate: 0.25,
              colorVar: "var(--agy-m-opus)"
            }
          : a === "claude-opus-5-5" || a.startsWith("claude-opus-5")
            ? { family: a, inRate: 4, outRate: 20, cacheRate: 0.2, colorVar: "var(--agy-m-opus)" }
            : a === "claude-sonnet-5-5" || a.startsWith("claude-sonnet-5")
              ? {
                  family: a,
                  inRate: 2,
                  outRate: 10,
                  cacheRate: 0.1,
                  colorVar: "var(--agy-m-sonnet)"
                }
              : a.startsWith("claude-") && a.includes("opus")
                ? {
                    family: a,
                    inRate: 15,
                    outRate: 75,
                    cacheRate: 1.5,
                    colorVar: "var(--agy-m-opus)"
                  }
                : a.startsWith("claude-") && a.includes("sonnet")
                  ? {
                      family: a,
                      inRate: 3,
                      outRate: 15,
                      cacheRate: 0.3,
                      colorVar: "var(--agy-m-sonnet)"
                    }
                  : a.startsWith("claude-") && a.includes("haiku")
                    ? {
                        family: a,
                        inRate: 1,
                        outRate: 5,
                        cacheRate: 0.1,
                        colorVar: "var(--agy-m-sonnet)"
                      }
                    : a === "gpt-6.2-astra" || a.startsWith("gpt-6.2-astra-")
                      ? {
                          family: "gpt-6.2-astra",
                          inRate: 8,
                          outRate: 40,
                          cacheRate: 0.4,
                          colorVar: "var(--agy-m-neon)"
                        }
                      : a === "gpt-6.2-sol" || a.startsWith("gpt-6.2-sol-")
                        ? {
                            family: "gpt-6.2-sol",
                            inRate: 2,
                            outRate: 10,
                            cacheRate: 0.1,
                            colorVar: "var(--agy-m-gpt)"
                          }
                        : a === "gpt-6.1-sol" || a.startsWith("gpt-6.1-sol-")
                          ? {
                              family: "gpt-6.1-sol",
                              inRate: 2,
                              outRate: 10,
                              cacheRate: 0.1,
                              colorVar: "var(--agy-m-gpt)"
                            }
                          : a === "gpt-6.1-terra" || a.startsWith("gpt-6.1-terra-")
                            ? {
                                family: "gpt-6.1-terra",
                                inRate: 1,
                                outRate: 5,
                                cacheRate: 0.05,
                                colorVar: "var(--agy-m-flash)"
                              }
                            : a === "gpt-6-astra" || a.startsWith("gpt-6-astra-")
                              ? {
                                  family: "gpt-6-astra",
                                  inRate: 10,
                                  outRate: 50,
                                  cacheRate: 1,
                                  colorVar: "var(--agy-m-argon)"
                                }
                              : a === "gpt-6-sol" || a.startsWith("gpt-6-sol-")
                                ? {
                                    family: "gpt-6-sol",
                                    inRate: 2,
                                    outRate: 10,
                                    cacheRate: 0.2,
                                    colorVar: "var(--agy-m-gpt)"
                                  }
                                : a === "gpt-6-luna" || a.startsWith("gpt-6-luna-")
                                  ? {
                                      family: "gpt-6-luna",
                                      inRate: 0.1,
                                      outRate: 0.5,
                                      cacheRate: 0.01,
                                      colorVar: "var(--agy-m-hydrogen)"
                                    }
                                  : a === "gpt-5.6-sol" || a.startsWith("gpt-5.6-sol-")
                                    ? {
                                        family: "gpt-5.6-sol",
                                        inRate: 4,
                                        outRate: 20,
                                        cacheRate: 0.4,
                                        colorVar: "var(--agy-m-carbon)"
                                      }
                                    : a === "gpt-5.6-terra" || a.startsWith("gpt-5.6-terra-")
                                      ? {
                                          family: "gpt-5.6-terra",
                                          inRate: 2,
                                          outRate: 12,
                                          cacheRate: 0.2,
                                          colorVar: "var(--agy-m-flash)"
                                        }
                                      : a === "gpt-5.6-luna" || a.startsWith("gpt-5.6-luna-")
                                        ? {
                                            family: "gpt-5.6-luna",
                                            inRate: 0.2,
                                            outRate: 1.2,
                                            cacheRate: 0.02,
                                            colorVar: "var(--agy-m-hydrogen)"
                                          }
                                        : a === "gpt-5.5" || a.startsWith("gpt-5.5-")
                                          ? {
                                              family: "gpt-5.5",
                                              inRate: 5,
                                              outRate: 30,
                                              cacheRate: 0.5,
                                              colorVar: "var(--agy-m-neon)"
                                            }
                                          : a === "gpt-5.4-mini" || a.startsWith("gpt-5.4-mini-")
                                            ? {
                                                family: "gpt-5.4-mini",
                                                inRate: 0.75,
                                                outRate: 4.5,
                                                cacheRate: 0.075,
                                                colorVar: "var(--agy-m-hydrogen)"
                                              }
                                            : a === "gpt-5.4" || a.startsWith("gpt-5.4-")
                                              ? {
                                                  family: "gpt-5.4",
                                                  inRate: 2.5,
                                                  outRate: 15,
                                                  cacheRate: 0.25,
                                                  colorVar: "var(--agy-m-gpt)"
                                                }
                                              : a === "gpt-5.3-codex" ||
                                                  a.startsWith("gpt-5.3-codex-")
                                                ? {
                                                    family: "gpt-5.3-codex",
                                                    inRate: 1.75,
                                                    outRate: 14,
                                                    cacheRate: 0.175,
                                                    colorVar: "var(--agy-m-gpt)"
                                                  }
                                                : a === "gpt-5-codex" ||
                                                    a === "gpt-5.1-codex" ||
                                                    a === "gpt-5.2-codex" ||
                                                    a === "gpt-5"
                                                  ? {
                                                      family: a,
                                                      inRate: 1.25,
                                                      outRate: 10,
                                                      cacheRate: 0.125,
                                                      colorVar: "var(--agy-m-gpt)"
                                                    }
                                                  : a === "codex-mini" ||
                                                      a.startsWith("codex-mini-")
                                                    ? {
                                                        family: "codex-mini",
                                                        inRate: 1.5,
                                                        outRate: 6,
                                                        cacheRate: 0.375,
                                                        colorVar: "var(--agy-m-flash)"
                                                      }
                                                    : a === "gpt-4.1-mini" ||
                                                        a.startsWith("gpt-4.1-mini-")
                                                      ? {
                                                          family: "gpt-4.1-mini",
                                                          inRate: 0.4,
                                                          outRate: 1.6,
                                                          cacheRate: 0.1,
                                                          colorVar: "var(--agy-m-hydrogen)"
                                                        }
                                                      : a === "gpt-4.1-nano" ||
                                                          a.startsWith("gpt-4.1-nano-")
                                                        ? {
                                                            family: "gpt-4.1-nano",
                                                            inRate: 0.1,
                                                            outRate: 0.4,
                                                            cacheRate: 0.025,
                                                            colorVar: "var(--agy-m-hydrogen)"
                                                          }
                                                        : a === "gpt-4.1" ||
                                                            a.startsWith("gpt-4.1-")
                                                          ? {
                                                              family: "gpt-4.1",
                                                              inRate: 2,
                                                              outRate: 8,
                                                              cacheRate: 0.5,
                                                              colorVar: "var(--agy-m-gpt)"
                                                            }
                                                          : a === "gpt-4o-mini" ||
                                                              a.startsWith("gpt-4o-mini-")
                                                            ? {
                                                                family: "gpt-4o-mini",
                                                                inRate: 0.15,
                                                                outRate: 0.6,
                                                                cacheRate: 0.075,
                                                                colorVar: "var(--agy-m-hydrogen)"
                                                              }
                                                            : a === "gpt-4o" ||
                                                                a.startsWith("gpt-4o-")
                                                              ? {
                                                                  family: "gpt-4o",
                                                                  inRate: 2.5,
                                                                  outRate: 10,
                                                                  cacheRate: 1.25,
                                                                  colorVar: "var(--agy-m-gpt)"
                                                                }
                                                              : a === "o4-mini" ||
                                                                  a.startsWith("o4-mini-")
                                                                ? {
                                                                    family: "o4-mini",
                                                                    inRate: 1.1,
                                                                    outRate: 4.4,
                                                                    cacheRate: 0.28,
                                                                    colorVar: "var(--agy-m-flash)"
                                                                  }
                                                                : a === "o1" || a.startsWith("o1-")
                                                                  ? {
                                                                      family: "o1",
                                                                      inRate: 15,
                                                                      outRate: 60,
                                                                      cacheRate: 7.5,
                                                                      colorVar: "var(--agy-m-argon)"
                                                                    }
                                                                  : a.startsWith("gpt-oss")
                                                                    ? {
                                                                        family: a,
                                                                        inRate: 0.15,
                                                                        outRate: 0.6,
                                                                        cacheRate: 0.075,
                                                                        colorVar: "var(--agy-m-gpt)"
                                                                      }
                                                                    : a.startsWith("gpt-") ||
                                                                        /^o[134](?:-|$)/.test(a)
                                                                      ? {
                                                                          family: a,
                                                                          inRate: 2,
                                                                          outRate: 8,
                                                                          cacheRate: 0.5,
                                                                          colorVar:
                                                                            "var(--agy-m-gpt)"
                                                                        }
                                                                      : null;
}
function ea(t) {
  var s;
  return ((s = Wt(t)) == null ? void 0 : s.colorVar) ?? "var(--agy-m-other)";
}
function Rs(t, s, a = jo) {
  const n = new Map();
  for (const r of t) {
    const o = Wt(r.model, r.day);
    if (o) {
      const c = o.periodNote ? `${o.family}:${o.periodNote}` : o.family;
      n.has(c) || n.set(c, o);
    }
  }
  return n.size > 0 ? [...n.values()] : a.map((r) => Wt(r, s)).filter(Boolean);
}
const Ye = () => ({
  input: 0,
  thinking: 0,
  output: 0,
  cache: 0,
  total: 0,
  unpricedTokens: 0,
  priced: !1
});
function Dt(t, s) {
  const a = Wt(s.model, s.day);
  if (!a) return ((t.unpricedTokens += ne(s)), null);
  t.priced = !0;
  const n = (s.input / 1e6) * a.inRate,
    r = (s.thinking / 1e6) * a.outRate,
    o = (s.output / 1e6) * a.outRate,
    c = (s.cache / 1e6) * a.cacheRate;
  ((t.input += n), (t.thinking += r), (t.output += o), (t.cache += c));
  const x = n + r + o + c;
  return ((t.total += x), x);
}
function Fa(t) {
  const s = Ye();
  for (const a of t) Dt(s, a);
  return s;
}
function Ls(t, s) {
  return !t || s <= 0 || (!t.priced && t.unpricedTokens > 0) ? null : t.total / s;
}
function As(t) {
  const s = le(t.capturedAt * 1e3),
    a = new Map(),
    n = new Map();
  let r = s,
    o = 1;
  for (const d of t.buckets) {
    d.day < r && (r = d.day);
    const g = (a.get(d.day) ?? 0) + ne(d);
    (a.set(d.day, g), n.set(d.day, (n.get(d.day) ?? 0) + d.calls), d.day <= s && g > o && (o = g));
  }
  let c = null,
    x = -1;
  const u = [...a.keys()].sort((d, g) => d - g);
  for (const d of u) {
    if (d > s || (n.get(d) ?? 0) <= 0) continue;
    const g = a.get(d) ?? 0;
    g > x && ((x = g), (c = d));
  }
  return { byDay: a, maxTokens: o, minDay: r, asOfDay: s, peakDay: c };
}
function ko(t, s, a, n) {
  const r = le(t.capturedAt * 1e3);
  if (s !== "custom") {
    const k = ho(t, s, n),
      C = new Map();
    for (const v of k.selected) {
      let f = C.get(v.day);
      (f || C.set(v.day, (f = Ye())), Dt(f, v));
    }
    const y = k.series.map((v) => ({ ...v, cost: C.get(v.key) ?? Ye() })),
      M = Fa(k.selected),
      U = y.reduce((v, f) => (f.calls > 0 && (v === null || ne(f) > ne(v)) ? f : v), null);
    return { ...k, series: y, peak: U, cost: M, dayRecorded: !0, isCustomWindow: !1 };
  }
  const o = t.buckets.reduce((k, C) => Math.min(k, C.day), r),
    c = Math.min(r, a),
    x = [],
    u = [],
    d = new Set(),
    g = xt();
  for (const k of t.buckets)
    k.day === c &&
      (x.push(k),
      !(n !== void 0 && n !== (k.model ?? "")) &&
        (u.push(k), k.thread && d.add(k.thread), At(g, k)));
  const p = Math.min(r, Math.max(c + 3, o + 13)),
    l = Math.min(c, Math.max(o, p - 13)),
    b = new Map(),
    h = new Set(),
    R = new Map();
  for (const k of t.buckets) {
    if (k.day < l || k.day > p || (h.add(k.day), n !== void 0 && n !== (k.model ?? ""))) continue;
    let C = b.get(k.day);
    (C || b.set(k.day, (C = xt())), At(C, k));
    let y = R.get(k.day);
    (y || R.set(k.day, (y = Ye())), Dt(y, k));
  }
  const m = Array.from({ length: Math.max(1, p - l + 1) }, (k, C) => {
      const y = l + C;
      return { ...(b.get(y) ?? xt()), key: y, recorded: h.has(y), cost: R.get(y) ?? Ye() };
    }),
    N = Fa(u),
    T = g.calls > 0 ? { ...g, key: c, recorded: x.length > 0, cost: N } : null;
  return {
    start: c,
    end: c,
    all: x,
    selected: u,
    counts: g,
    cost: N,
    series: m,
    peak: T,
    threads: d.size,
    activeDays: g.calls > 0 ? 1 : 0,
    dayRecorded: x.length > 0,
    isCustomWindow: !0
  };
}
const Co = new Intl.NumberFormat("en", { notation: "compact", maximumFractionDigits: 2 });
function ee(t, s = !1) {
  return t == null || !Number.isSafeInteger(t) || t < 0
    ? "—"
    : s
      ? Co.format(t)
      : t.toLocaleString();
}
const Ds = "antigravity_usage_number_unit",
  Ts = "antigravity_usage_currency",
  No = new Intl.NumberFormat("zh-CN", { notation: "compact", maximumFractionDigits: 2 }),
  So = new Intl.NumberFormat("en-US"),
  ja = 6.66,
  Es = {
    latin: (t) => ee(t, !0),
    chinese: (t) => (Number.isSafeInteger(t) && t >= 0 ? No.format(t) : "—")
  };
function Us() {
  try {
    return localStorage.getItem(Ds) === "chinese" ? "chinese" : "latin";
  } catch {
    return "latin";
  }
}
function Ms(t) {
  try {
    localStorage.setItem(Ds, t);
  } catch {
    return;
  }
}
function Ps() {
  try {
    return localStorage.getItem(Ts) === "CNY" ? "CNY" : "USD";
  } catch {
    return "USD";
  }
}
function _s(t) {
  try {
    localStorage.setItem(Ts, t);
  } catch {
    return;
  }
}
function st(t, s, a, n) {
  if (!s || !Number.isFinite(t) || t < 0) return n;
  const r = a === "CNY" ? t * ja : t,
    o = a === "CNY" ? "¥" : "$";
  return r === 0
    ? `${o}0.00`
    : r < 0.01
      ? `<${o}0.01`
      : r >= 1e3
        ? `${o}${So.format(Math.round(r))}`
        : `${o}${r.toFixed(2)}`;
}
function Rt(t, s) {
  if (!s || !Number.isFinite(t) || t < 0) return "—";
  const a = (t / s) * 100;
  return a > 0 && a < 0.1 ? "<0.1%" : `${a.toFixed(1)}%`;
}
function Ge({ value: t, items: s, onChange: a, compactPill: n = !1 }) {
  return e.jsx("div", {
    className:
      "inline-flex h-7 items-center rounded-full border border-[var(--agy-border)] bg-[var(--agy-pill-track-bg)] p-0.5",
    children: e.jsx(Ka, {
      value: t,
      items: s,
      onValueChange: a,
      indicatorClassName:
        "rounded-full bg-[var(--agy-pill-active-bg)] shadow-[0_1px_2px_rgba(0,0,0,0.14)]",
      itemClassName: P(
        "h-[22px] rounded-full py-0 leading-none whitespace-nowrap",
        n ? "px-2.5 text-[11px]" : "px-2.5 text-[11.5px]"
      ),
      activeItemClassName: "font-semibold text-[var(--agy-text-primary)]",
      inactiveItemClassName:
        "font-medium text-[var(--agy-text-secondary)] hover:text-[var(--agy-text-primary)]"
    })
  });
}
const Pe = {
    input: "var(--agy-c-input)",
    thinking: "var(--agy-c-thinking)",
    output: "var(--agy-c-output)",
    cache: "var(--agy-c-cache)"
  },
  pt = 90;
function Ro({
  series: t,
  isCustomWindow: s = !1,
  spotlight: a = null,
  onSpotlight: n,
  cutoff: r,
  metric: o,
  onMetric: c,
  selected: x,
  onSelect: u,
  currency: d = "USD",
  compact: g
}) {
  const { t: p } = Z(),
    [l, b] = i.useState(null),
    [h, R] = i.useState(() => {
      if (x === null || !t.length) return 0;
      const w = t[t.length - 1].key - x;
      return Math.max(0, Math.floor(w / pt) * pt);
    }),
    m = i.useMemo(() => (s ? (t.length ? 0 : -1) : t.findIndex((w) => w.recorded)), [s, t]),
    N = o === "calls",
    T = s
      ? p("agyUsage.customWindowHint")
      : a && !N
        ? p("agyUsage.spotlightHint", { segment: p(`agyUsage.${a}`) })
        : p(N ? "agyUsage.callsChartHint" : "agyUsage.tokensChartHint"),
    k = i.useMemo(
      () => ["tokens", "calls"].map((w) => ({ value: w, label: p(`agyUsage.${w}`) })),
      [p]
    ),
    C = e.jsxs("div", {
      className: "mb-3 flex flex-nowrap items-center justify-between gap-2 max-[780px]:flex-wrap",
      children: [
        e.jsxs("div", {
          className: "flex min-w-0 items-baseline gap-2 overflow-hidden",
          children: [
            e.jsx("h3", {
              className:
                "shrink-0 whitespace-nowrap text-[13.5px] font-semibold text-[var(--agy-text-primary)]",
              children: p("agyUsage.daily")
            }),
            e.jsx("span", {
              className: "truncate text-[11px] text-[var(--agy-text-muted)]",
              children: T
            })
          ]
        }),
        e.jsx(Ge, {
          value: o,
          items: k,
          onChange: (w) => {
            (c(w), b(null));
          },
          compactPill: !0
        })
      ]
    });
  if (m < 0)
    return e.jsxs("section", {
      className: "agy-card min-w-0",
      children: [
        C,
        e.jsx("p", {
          className:
            "flex h-[172px] items-center justify-center text-xs text-[var(--agy-text-muted)]",
          children: p("agyUsage.noRecord")
        })
      ]
    });
  const y = Math.max(m + 1, t.length - h),
    M = Math.max(m, y - pt),
    U = t.slice(M, y),
    v = (w) => (N ? w.calls : a ? w[a] : ne(w)),
    f = Math.max(1, ...U.map(v)),
    D = 10 ** Math.floor(Math.log10(f)),
    L = Math.max(2, 2 * Math.ceil((Math.ceil((f / D) * 2) * D) / 4)),
    I = l ? U.find((w) => w.key === l.key) : void 0,
    z = (w) => {
      (R(w), b(null));
    },
    W = [];
  return (
    U.length === 1
      ? W.push(ge(U[0].key))
      : U.length > 1 &&
        (W.push(ge(U[0].key)),
        U.length >= 10 && W.push(ge(U[Math.floor(U.length / 2)].key)),
        W.push(ge(U[U.length - 1].key))),
    e.jsxs("section", {
      className: "agy-card flex min-w-0 flex-col justify-between",
      children: [
        e.jsxs("div", {
          children: [
            C,
            e.jsxs("div", {
              className: "flex items-stretch gap-2.5 text-[10px] text-[var(--agy-text-muted)]",
              children: [
                e.jsx("div", {
                  className:
                    "flex h-[172px] w-11 shrink-0 flex-col items-end justify-between leading-none tabular-nums",
                  children: [L, Math.round(L / 2), 0].map((w) =>
                    e.jsx("span", { children: g(w) }, w)
                  )
                }),
                e.jsxs("div", {
                  className: "min-w-0 flex-1",
                  children: [
                    e.jsx("div", {
                      role: "group",
                      "aria-label": p("agyUsage.daily"),
                      className: "agy-chart-plot",
                      children: U.map((w) => {
                        const E = v(w),
                          H = (E / L) * 100,
                          $ = ne(w),
                          O = w.calls
                            ? `${ee(E)} ${p(N ? "agyUsage.calls" : "agyUsage.tokens")}`
                            : p(w.recorded ? "agyUsage.noMatch" : "agyUsage.noRecord"),
                          G = w.key === t[t.length - 1].key;
                        return e.jsx(
                          "button",
                          {
                            type: "button",
                            "aria-label": `${ge(w.key)} · ${O}`,
                            "aria-pressed": x === w.key,
                            className: P(
                              "agy-bar-col focus-visible:outline-primary",
                              !w.recorded && "agy-bar-col-unrecorded",
                              x === w.key && "agy-bar-col-selected",
                              r !== null && G && "agy-bar-col-cutoff"
                            ),
                            onMouseMove: (q) => b({ key: w.key, x: q.clientX, y: q.clientY }),
                            onMouseLeave: () => b(null),
                            onFocus: (q) => {
                              const te = q.currentTarget.getBoundingClientRect();
                              b({
                                key: w.key,
                                x: te.left + te.width / 2,
                                y: te.top + te.height / 2
                              });
                            },
                            onBlur: () => b(null),
                            onClick: () => u(w.key),
                            children: e.jsx("span", {
                              className: "agy-bar-stack",
                              style:
                                E > 0
                                  ? { height: `${H.toFixed(2)}%`, minHeight: 2 }
                                  : { height: "0%" },
                              children: N
                                ? e.jsx("i", {
                                    className: "agy-bar-seg h-full",
                                    style: { backgroundColor: "var(--agy-c-calls)" }
                                  })
                                : a
                                  ? e.jsx("i", {
                                      className: P(
                                        "agy-bar-seg h-full",
                                        a === "cache" && "agy-bar-seg-cache"
                                      ),
                                      style: { backgroundColor: Pe[a] }
                                    })
                                  : ot.map((q) =>
                                      e.jsx(
                                        "i",
                                        {
                                          className: P(
                                            "agy-bar-seg",
                                            q === "cache" && "agy-bar-seg-cache"
                                          ),
                                          style: {
                                            height: `${$ ? (100 * w[q]) / $ : 0}%`,
                                            backgroundColor: Pe[q]
                                          }
                                        },
                                        q
                                      )
                                    )
                            })
                          },
                          w.key
                        );
                      })
                    }),
                    e.jsx("div", {
                      className:
                        "mt-1.5 flex items-center justify-between text-[10px] text-[var(--agy-text-muted)] tabular-nums",
                      children: W.map((w, E) => e.jsx("span", { children: w }, `${w}-${E}`))
                    })
                  ]
                })
              ]
            })
          ]
        }),
        e.jsxs("div", {
          className:
            "mt-2.5 flex flex-wrap items-center justify-between gap-2 border-t border-[var(--agy-border)] pt-2 text-[10.5px] text-[var(--agy-text-muted)]",
          children: [
            e.jsx("div", {
              className: "flex flex-wrap items-center gap-1",
              children: N
                ? e.jsxs("span", {
                    className:
                      "inline-flex items-center gap-1.5 rounded-full border border-[var(--agy-border-strong)] bg-[var(--agy-surface)] px-2 py-0.5 font-semibold text-[var(--agy-text-primary)]",
                    children: [
                      e.jsx("i", {
                        className: "agy-dot",
                        style: { background: "var(--agy-c-calls)" }
                      }),
                      p("agyUsage.calls")
                    ]
                  })
                : ot.map((w) => {
                    const E = a === w,
                      H = a !== null && !E;
                    return n
                      ? e.jsxs(
                          "button",
                          {
                            type: "button",
                            "aria-pressed": E,
                            onClick: () => n(E ? null : w),
                            className: P(
                              "inline-flex items-center gap-1.5 rounded-full border border-transparent px-2 py-0.5 text-[10.5px] transition-colors",
                              E
                                ? "border-[var(--agy-border-strong)] bg-[var(--agy-surface)] font-semibold text-[var(--agy-text-primary)]"
                                : "text-[var(--agy-text-secondary)] hover:bg-[var(--agy-surface-elevated)] hover:text-[var(--agy-text-primary)]",
                              H && "opacity-45"
                            ),
                            children: [
                              e.jsx("i", { className: "agy-dot", style: { background: Pe[w] } }),
                              p(`agyUsage.${w}`)
                            ]
                          },
                          w
                        )
                      : e.jsxs(
                          "span",
                          {
                            className: "inline-flex items-center gap-1 px-1",
                            children: [
                              e.jsx("i", { className: "agy-dot", style: { background: Pe[w] } }),
                              p(`agyUsage.${w}`)
                            ]
                          },
                          w
                        );
                  })
            }),
            e.jsxs("div", {
              className: "flex flex-wrap items-center gap-2.5",
              children: [
                U.some((w) => !w.recorded) &&
                  e.jsxs("span", {
                    className:
                      "inline-flex items-center gap-1.5 text-[10.5px] text-[var(--agy-text-muted)]",
                    children: [
                      e.jsx("i", {
                        className:
                          "size-2.5 rounded-[3px] border border-[var(--agy-border-strong)]",
                        style: {
                          backgroundImage:
                            "repeating-linear-gradient(135deg, transparent 0 2.5px, var(--agy-hatch-color) 2.5px 4px)"
                        }
                      }),
                      p("agyUsage.hatching")
                    ]
                  }),
                e.jsxs("span", {
                  className: "tabular-nums",
                  children: [
                    m > 0 && !s && p("agyUsage.firstRecord", { day: ge(t[m].key) }),
                    r === null ? "UTC+8" : p("agyUsage.cutoff", { time: r })
                  ]
                })
              ]
            })
          ]
        }),
        t.length - m > pt &&
          e.jsxs("div", {
            className: "mt-2 flex items-center gap-3 text-xs",
            children: [
              e.jsx("button", {
                type: "button",
                disabled: M === m,
                onClick: () => z(h + pt),
                className:
                  "text-[var(--agy-primary)] hover:underline disabled:cursor-not-allowed disabled:text-[var(--agy-text-muted)] disabled:no-underline",
                children: p("agyUsage.earlier")
              }),
              e.jsx("button", {
                type: "button",
                disabled: !h,
                onClick: () => z(Math.max(0, h - pt)),
                className:
                  "text-[var(--agy-primary)] hover:underline disabled:cursor-not-allowed disabled:text-[var(--agy-text-muted)] disabled:no-underline",
                children: p("agyUsage.later")
              })
            ]
          }),
        I &&
          l &&
          e.jsxs(_r, {
            x: l.x,
            y: l.y,
            className:
              "z-[260] min-w-[208px] rounded-[10px] border-[var(--agy-border-strong)] bg-popover/95 px-3 py-2.5 text-left text-[11.5px] backdrop-blur-md",
            children: [
              e.jsx("strong", {
                className: "block font-semibold text-[var(--agy-text-primary)]",
                children: ge(I.key)
              }),
              I.calls
                ? e.jsxs("dl", {
                    className: "mt-1.5 grid grid-cols-[auto_auto] gap-x-4 gap-y-0.5 tabular-nums",
                    children: [
                      ot.map((w) => {
                        var H;
                        const E = !!I.cost && (I.cost[w] > 0 || (I[w] === 0 && I.cost.priced));
                        return e.jsx(
                          kt,
                          {
                            dot: Pe[w],
                            label: p(`agyUsage.${w}`),
                            value: g(I[w]),
                            subValue:
                              (H = I.cost) != null && H.priced
                                ? st(I.cost[w], E, d, p("agyUsage.unpriced"))
                                : void 0,
                            bold: a === w
                          },
                          w
                        );
                      }),
                      e.jsx(kt, { label: p("agyUsage.calls"), value: ee(I.calls) }),
                      I.cost &&
                        e.jsx(kt, {
                          label: p("agyUsage.cacheShare"),
                          value:
                            I.cache + I.input
                              ? `${((I.cache / (I.cache + I.input)) * 100).toFixed(1)}%`
                              : "—"
                        }),
                      e.jsx(kt, {
                        label: p("agyUsage.total"),
                        value: `${g(ne(I))} Tokens`,
                        bold: !0,
                        divider: !0
                      }),
                      I.cost &&
                        e.jsx(kt, {
                          label: p("agyUsage.estimatedCost"),
                          value: st(I.cost.total, I.cost.priced, d, p("agyUsage.unpriced")),
                          muted: !0
                        })
                    ]
                  })
                : e.jsx("p", {
                    className: "mt-1 text-[11px] text-[var(--agy-text-muted)]",
                    children: p(I.recorded ? "agyUsage.noMatch" : "agyUsage.noRecord")
                  })
            ]
          })
      ]
    })
  );
}
function kt({ label: t, value: s, subValue: a, dot: n, bold: r, divider: o, muted: c }) {
  return e.jsxs(e.Fragment, {
    children: [
      e.jsxs("dt", {
        className: P(
          "inline-flex items-center gap-1.5",
          o && "mt-1 border-t border-[var(--agy-border)] pt-1",
          r ? "font-semibold text-[var(--agy-text-primary)]" : "text-[var(--agy-text-muted)]",
          c && "text-[10.5px]"
        ),
        children: [n && e.jsx("i", { className: "agy-dot", style: { background: n } }), t]
      }),
      e.jsxs("dd", {
        className: P(
          "text-right",
          o && "mt-1 border-t border-[var(--agy-border)] pt-1",
          r ? "font-semibold text-[var(--agy-text-primary)]" : "text-[var(--agy-text-secondary)]",
          c && "text-[10.5px] text-[var(--agy-text-muted)]"
        ),
        children: [
          s,
          a &&
            e.jsxs("span", {
              className: "ml-1 text-[10.5px] font-normal text-[var(--agy-text-muted)]",
              children: ["· ", a]
            })
        ]
      })
    ]
  });
}
const Lo = ["mon", "tue", "wed", "thu", "fri", "sat", "sun"];
function Os({ range: t, customDay: s, heat: a, compact: n, onSelectDay: r }) {
  const { t: o } = Z(),
    [c, x] = i.useState(!1),
    u = i.useRef(null),
    d = Math.max(a.minDay, Math.min(a.asOfDay, s)),
    g = new Date((t === "custom" ? d : a.asOfDay) * Ae),
    [p, l] = i.useState(g.getUTCFullYear()),
    [b, h] = i.useState(g.getUTCMonth());
  i.useEffect(() => {
    if (!c || typeof document > "u") return;
    const z = (w) => {
        const E = u.current;
        E && w.target instanceof Node && !E.contains(w.target) && x(!1);
      },
      W = (w) => {
        w.key === "Escape" && (w.stopPropagation(), x(!1));
      };
    return (
      document.addEventListener("mousedown", z),
      document.addEventListener("keydown", W, !0),
      () => {
        (document.removeEventListener("mousedown", z),
          document.removeEventListener("keydown", W, !0));
      }
    );
  }, [c]);
  const R = () => {
      const z = !c;
      if (z) {
        const W = t === "custom" ? d : a.asOfDay,
          w = new Date(W * Ae);
        (l(w.getUTCFullYear()), h(w.getUTCMonth()));
      }
      x(z);
    },
    m = (z) => {
      let W = b + z,
        w = p;
      (W < 0 ? ((W = 11), (w -= 1)) : W > 11 && ((W = 0), (w += 1)), l(w), h(W));
    },
    N = (z, W = !1) => {
      const w = Math.max(a.minDay, Math.min(a.asOfDay, z)),
        E = new Date(w * Ae);
      (l(E.getUTCFullYear()), h(E.getUTCMonth()), W || x(!1), r(w, W));
    },
    T = ge(d),
    k = o("agyUsage.shortMonthDay", { month: Number(T.slice(5, 7)), day: Number(T.slice(8, 10)) }),
    C = d <= a.minDay,
    y = d >= a.asOfDay,
    M = Date.UTC(p, b, 1),
    U = (new Date(M).getUTCDay() + 6) % 7,
    v = new Date(Date.UTC(p, b + 1, 0)).getUTCDate(),
    f = new Date(a.minDay * Ae),
    D = new Date(a.asOfDay * Ae),
    L = p > f.getUTCFullYear() || (p === f.getUTCFullYear() && b > f.getUTCMonth()),
    I = p < D.getUTCFullYear() || (p === D.getUTCFullYear() && b < D.getUTCMonth());
  return e.jsxs("div", {
    ref: u,
    className: "relative inline-flex shrink-0 items-center",
    children: [
      t === "custom"
        ? e.jsxs("div", {
            className:
              "inline-flex h-7 items-center overflow-hidden rounded-full border border-[var(--agy-primary-border)] bg-[var(--agy-primary-soft)]",
            children: [
              e.jsx("button", {
                type: "button",
                disabled: C,
                "aria-label": o("agyUsage.prevDay"),
                title: o("agyUsage.prevDay"),
                onClick: () => !C && N(d - 1, !0),
                className:
                  "inline-flex h-full w-6 items-center justify-center text-[var(--agy-primary)] transition-colors hover:bg-[var(--agy-primary-soft)] disabled:cursor-not-allowed disabled:opacity-35",
                children: e.jsx(Aa, { className: "size-3.5", "aria-hidden": !0 })
              }),
              e.jsxs("button", {
                type: "button",
                "aria-expanded": c,
                title: `${o("agyUsage.pickDate")} (${T})`,
                onClick: R,
                className:
                  "inline-flex h-full items-center gap-1.5 whitespace-nowrap border-x border-[var(--agy-primary-border)] px-2.5 text-[11.5px] font-semibold leading-none text-[var(--agy-primary)] tabular-nums transition-colors hover:bg-[var(--agy-primary-soft)]",
                children: [
                  e.jsx(ra, { className: "size-3 shrink-0", "aria-hidden": !0 }),
                  e.jsx("span", { children: k })
                ]
              }),
              e.jsx("button", {
                type: "button",
                disabled: y,
                "aria-label": o("agyUsage.nextDay"),
                title: o("agyUsage.nextDay"),
                onClick: () => !y && N(d + 1, !0),
                className:
                  "inline-flex h-full w-6 items-center justify-center text-[var(--agy-primary)] transition-colors hover:bg-[var(--agy-primary-soft)] disabled:cursor-not-allowed disabled:opacity-35",
                children: e.jsx(It, { className: "size-3.5", "aria-hidden": !0 })
              })
            ]
          })
        : e.jsxs("button", {
            type: "button",
            "aria-expanded": c,
            title: o("agyUsage.pickDateHint"),
            onClick: R,
            className:
              "inline-flex h-7 items-center gap-1.5 whitespace-nowrap rounded-full border border-[var(--agy-border)] bg-[var(--agy-pill-track-bg)] px-2.5 text-[11.5px] font-medium leading-none text-[var(--agy-text-secondary)] transition-colors hover:border-[var(--agy-border-strong)] hover:bg-[var(--agy-surface-elevated)] hover:text-[var(--agy-text-primary)]",
            children: [
              e.jsx(ra, { className: "size-3 shrink-0", "aria-hidden": !0 }),
              e.jsx("span", { children: o("agyUsage.pickDate") })
            ]
          }),
      c &&
        e.jsxs("div", {
          role: "dialog",
          "aria-label": o("agyUsage.pickDate"),
          className: "agy-cal-popover",
          children: [
            e.jsxs("div", {
              className: "mb-2 flex items-center justify-between",
              children: [
                e.jsx("button", {
                  type: "button",
                  disabled: !L,
                  "aria-label": o("agyUsage.prevMonth"),
                  onClick: () => m(-1),
                  className:
                    "inline-flex size-6 items-center justify-center rounded-[6px] border border-[var(--agy-border)] bg-[var(--agy-surface-subtle)] text-[var(--agy-text-secondary)] transition-colors hover:bg-[var(--agy-surface-elevated)] hover:text-[var(--agy-text-primary)] disabled:cursor-not-allowed disabled:opacity-30",
                  children: e.jsx(Aa, { className: "size-3.5", "aria-hidden": !0 })
                }),
                e.jsx("span", {
                  className:
                    "text-[12.5px] font-semibold text-[var(--agy-text-primary)] tabular-nums",
                  children: o("agyUsage.calYearMonth", { year: p, month: b + 1 })
                }),
                e.jsx("button", {
                  type: "button",
                  disabled: !I,
                  "aria-label": o("agyUsage.nextMonth"),
                  onClick: () => m(1),
                  className:
                    "inline-flex size-6 items-center justify-center rounded-[6px] border border-[var(--agy-border)] bg-[var(--agy-surface-subtle)] text-[var(--agy-text-secondary)] transition-colors hover:bg-[var(--agy-surface-elevated)] hover:text-[var(--agy-text-primary)] disabled:cursor-not-allowed disabled:opacity-30",
                  children: e.jsx(It, { className: "size-3.5", "aria-hidden": !0 })
                })
              ]
            }),
            e.jsx("div", {
              className:
                "mb-1 grid grid-cols-7 text-center text-[10px] text-[var(--agy-text-muted)]",
              children: Lo.map((z) => e.jsx("span", { children: o(`agyUsage.weekdays.${z}`) }, z))
            }),
            e.jsxs("div", {
              className: "grid grid-cols-7 gap-0.5",
              children: [
                Array.from({ length: U }, (z, W) => e.jsx("span", {}, `pad-${W}`)),
                Array.from({ length: v }, (z, W) => {
                  const w = W + 1,
                    E = Math.floor(Date.UTC(p, b, w) / Ae),
                    H = E > a.asOfDay || E < a.minDay,
                    $ = a.byDay.get(E) ?? 0,
                    O = $ === 0 ? 0 : $ > a.maxTokens * 0.62 ? 3 : $ > a.maxTokens * 0.25 ? 2 : 1,
                    G = t === "custom" && d === E,
                    q = E === a.asOfDay;
                  return e.jsxs(
                    "button",
                    {
                      type: "button",
                      disabled: H,
                      onClick: () => N(E),
                      title: `${ge(E)} · ${$ ? `${n($)} Tokens` : o("agyUsage.noRecord")}`,
                      className: P(
                        "relative flex h-[31px] flex-col items-center justify-center gap-0.5 rounded-[7px] border border-transparent text-[11.5px] tabular-nums transition-colors disabled:cursor-not-allowed disabled:opacity-25",
                        !$ && !H && "text-[var(--agy-text-muted)]",
                        $ > 0 && !G && "text-[var(--agy-text-primary)]",
                        !G &&
                          "hover:border-[var(--agy-border)] hover:bg-[var(--agy-surface-elevated)]",
                        q && !G && "border-[var(--agy-primary-border)]",
                        G && "bg-[var(--agy-primary)] font-semibold text-white"
                      ),
                      children: [
                        e.jsx("span", { children: w }),
                        e.jsx("i", {
                          className: "size-1 rounded-full",
                          style: {
                            opacity: O === 0 ? 0 : G ? 0.92 : O === 1 ? 0.42 : O === 2 ? 0.78 : 1,
                            background: G
                              ? "#ffffff"
                              : O === 3
                                ? "var(--agy-c-input)"
                                : "var(--agy-primary)"
                          }
                        })
                      ]
                    },
                    E
                  );
                })
              ]
            }),
            e.jsxs("div", {
              className:
                "mt-2 flex items-center justify-between gap-1 border-t border-[var(--agy-border)] pt-2",
              children: [
                e.jsx("button", {
                  type: "button",
                  onClick: () => N(a.asOfDay),
                  className:
                    "rounded-[6px] border border-[var(--agy-border)] bg-[var(--agy-surface-subtle)] px-2 py-1 text-[10.5px] text-[var(--agy-text-secondary)] transition-colors hover:bg-[var(--agy-surface-elevated)] hover:text-[var(--agy-text-primary)]",
                  children: o("agyUsage.calToday")
                }),
                e.jsx("button", {
                  type: "button",
                  disabled: a.asOfDay - 1 < a.minDay,
                  onClick: () => N(a.asOfDay - 1),
                  className:
                    "rounded-[6px] border border-[var(--agy-border)] bg-[var(--agy-surface-subtle)] px-2 py-1 text-[10.5px] text-[var(--agy-text-secondary)] transition-colors hover:bg-[var(--agy-surface-elevated)] hover:text-[var(--agy-text-primary)] disabled:cursor-not-allowed disabled:opacity-35",
                  children: o("agyUsage.calYesterday")
                }),
                a.peakDay !== null &&
                  e.jsx("button", {
                    type: "button",
                    onClick: () => N(a.peakDay),
                    className:
                      "rounded-[6px] border border-[var(--agy-border)] bg-[var(--agy-surface-subtle)] px-2 py-1 text-[10.5px] text-[var(--agy-text-secondary)] tabular-nums transition-colors hover:bg-[var(--agy-surface-elevated)] hover:text-[var(--agy-text-primary)]",
                    children: o("agyUsage.calPeakDay", { date: ge(a.peakDay).slice(5) })
                  })
              ]
            })
          ]
        })
    ]
  });
}
const Ao =
    "data:image/svg+xml,%3csvg%20width='248'%20height='248'%20viewBox='0%200%20248%20248'%20fill='none'%20xmlns='http://www.w3.org/2000/svg'%3e%3cpath%20d='M52.4285%20162.873L98.7844%20136.879L99.5485%20134.602L98.7844%20133.334H96.4921L88.7237%20132.862L62.2346%20132.153L39.3113%20131.207L17.0249%20130.026L11.4214%20128.844L6.2%20121.873L6.7094%20118.447L11.4214%20115.257L18.171%20115.847L33.0711%20116.911L55.485%20118.447L71.6586%20119.392L95.728%20121.873H99.5485L100.058%20120.337L98.7844%20119.392L97.7656%20118.447L74.5877%20102.732L49.4995%2086.1905L36.3823%2076.62L29.3779%2071.7757L25.8121%2067.2858L24.2839%2057.3608L30.6515%2050.2716L39.3113%2050.8623L41.4763%2051.4531L50.2636%2058.1879L68.9842%2072.7209L93.4357%2090.6804L97.0015%2093.6343L98.4374%2092.6652L98.6571%2091.9801L97.0015%2089.2625L83.757%2065.2772L69.621%2040.8192L63.2534%2030.6579L61.5978%2024.632C60.9565%2022.1032%2060.579%2020.0111%2060.579%2017.4246L67.8381%207.49965L71.9133%206.19995L81.7193%207.49965L85.7946%2011.0443L91.9074%2024.9865L101.714%2046.8451L116.996%2076.62L121.453%2085.4816L123.873%2093.6343L124.764%2096.1155H126.292V94.6976L127.566%2077.9197L129.858%2057.3608L132.15%2030.8942L132.915%2023.4505L136.608%2014.4708L143.994%209.62643L149.725%2012.344L154.437%2019.0788L153.8%2023.4505L150.998%2041.6463L145.522%2070.1215L141.957%2089.2625H143.994L146.414%2086.7813L156.093%2074.0206L172.266%2053.698L179.398%2045.6635L187.803%2036.802L193.152%2032.5484H203.34L210.726%2043.6549L207.415%2055.1159L196.972%2068.3492L188.312%2079.5739L175.896%2096.2095L168.191%20109.585L168.882%20110.689L170.738%20110.53L198.755%20104.504L213.91%20101.787L231.994%2098.7149L240.144%20102.496L241.036%20106.395L237.852%20114.311L218.495%20119.037L195.826%20123.645L162.07%20131.592L161.696%20131.893L162.137%20132.547L177.36%20133.925L183.855%20134.279H199.774L229.447%20136.524L237.215%20141.605L241.8%20147.867L241.036%20152.711L229.065%20158.737L213.019%20154.956L175.45%20145.977L162.587%20142.787H160.805V143.85L171.502%20154.366L191.242%20172.089L215.82%20195.011L217.094%20200.682L213.91%20205.172L210.599%20204.699L188.949%20188.394L180.544%20181.069L161.696%20165.118H160.422V166.772L164.752%20173.152L187.803%20207.771L188.949%20218.405L187.294%20221.832L181.308%20223.959L174.813%20222.777L161.187%20203.754L147.305%20182.486L136.098%20163.345L134.745%20164.2L128.075%20235.42L125.019%20239.082L117.887%20241.8L111.902%20237.31L108.718%20229.984L111.902%20215.452L115.722%20196.547L118.779%20181.541L121.58%20162.873L123.291%20156.636L123.14%20156.219L121.773%20156.449L107.699%20175.752L86.304%20204.699L69.3663%20222.777L65.291%20224.431L58.2867%20220.768L58.9235%20214.27L62.8713%20208.48L86.304%20178.705L100.44%20160.155L109.551%20149.507L109.462%20147.967L108.959%20147.924L46.6977%20188.512L35.6182%20189.93L30.7788%20185.44L31.4156%20178.115L33.7079%20175.752L52.4285%20162.873Z'%20fill='%23D97757'/%3e%3c/svg%3e",
  Do =
    "M508.749 317.399C516.777 287.314 508.991 253.884 485.389 230.282C461.788 206.681 428.36 198.895 398.273 206.923C376.231 184.928 343.39 174.956 311.148 183.596C278.906 192.234 255.45 217.292 247.36 247.361C217.291 255.451 192.233 278.91 183.595 311.149C174.957 343.391 184.927 376.232 206.924 398.274C198.896 428.359 206.683 461.789 230.284 485.391C253.885 508.992 287.313 516.779 317.401 508.75C339.442 530.745 372.286 540.717 404.525 532.079C436.767 523.441 460.223 498.384 468.313 468.315C498.383 460.224 523.44 436.766 532.078 404.526C540.716 372.285 530.747 339.443 508.749 317.402V317.399ZM470.899 244.776C486.892 260.77 493.488 282.601 490.687 303.412L415.577 260.046C412.411 258.218 408.509 258.218 405.345 260.046L317.401 310.82V277.526C317.401 275.191 318.652 273.005 320.676 271.837L387.644 233.174C414.178 218.353 448.346 222.223 470.901 244.776H470.899ZM357.837 311.144L398.275 334.491V381.185L357.837 404.532L317.398 381.185V334.491L357.837 311.144ZM264.776 269.693C265.207 239.305 285.644 211.649 316.453 203.393C338.3 197.54 360.505 202.744 377.127 215.573L302.014 258.937C298.848 260.764 296.898 264.144 296.898 267.798V369.346L268.065 352.699C266.043 351.531 264.776 349.353 264.776 347.017V269.691V269.693ZM203.391 316.454C209.244 294.608 224.854 277.978 244.276 269.999V356.73C244.276 360.384 246.226 363.763 249.392 365.591L337.337 416.365L308.503 433.013C306.481 434.181 303.961 434.188 301.939 433.02L234.971 394.357C208.868 378.789 195.138 347.261 203.391 316.454ZM244.775 470.9C228.781 454.906 222.186 433.075 224.986 412.264L300.096 455.63C303.263 457.457 307.164 457.457 310.328 455.63L398.273 404.856V438.149C398.273 440.485 397.022 442.671 394.997 443.839L328.029 482.502C301.495 497.322 267.327 493.452 244.772 470.9H244.775ZM450.897 445.982C450.466 476.371 430.029 504.027 399.22 512.283C377.373 518.136 355.168 512.932 338.547 500.102L413.659 456.738C416.826 454.911 418.775 451.532 418.775 447.877V346.329L447.609 362.977C449.631 364.145 450.897 366.323 450.897 368.659V445.985V445.982ZM512.282 399.221C506.429 421.068 490.819 437.697 471.397 445.676V358.946C471.397 355.292 469.448 351.912 466.281 350.085L378.336 299.311L407.17 282.663C409.192 281.495 411.712 281.487 413.734 282.655L480.702 321.318C506.805 336.887 520.536 368.415 512.282 399.221Z";
function na({ model: t, className: s }) {
  let a = (t ?? "").trim().toLowerCase();
  const n = a.lastIndexOf("::");
  n !== -1 && (a = a.slice(n + 2));
  const r = a.lastIndexOf("/");
  return (
    r !== -1 && (a = a.slice(r + 1)),
    (a = a.trim()),
    a.startsWith("gemini-") ||
    a === "gemini" ||
    a === "orchestrator" ||
    a.startsWith("orchestrator-gemini")
      ? e.jsx("img", { src: as, alt: "", className: P("size-[13.5px] shrink-0 object-contain", s) })
      : a.startsWith("claude-") || a === "claude"
        ? e.jsx("img", {
            src: Ao,
            alt: "",
            className: P("size-[13.5px] shrink-0 object-contain", s)
          })
        : a.startsWith("gpt-") ||
            a === "gpt" ||
            a.startsWith("codex-") ||
            a === "codex" ||
            /^o[134](?:-|$)/.test(a)
          ? e.jsx("svg", {
              viewBox: "176 176 364 364",
              "aria-hidden": "true",
              className: P("size-[13.5px] shrink-0 text-[var(--agy-text-primary)]", s),
              children: e.jsx("path", { d: Do, fill: "currentColor" })
            })
          : e.jsx(Ar, {
              className: P("size-[13.5px] shrink-0 text-[var(--agy-text-muted)]", s),
              "aria-hidden": !0
            })
  );
}
const yt = 136,
  Se = 68,
  Re = 68,
  $e = 52,
  ze = 7,
  Ct = 9;
function bt(t, s, a, n) {
  const r = ((n - 90) * Math.PI) / 180;
  return { x: +(t + a * Math.cos(r)).toFixed(2), y: +(s + a * Math.sin(r)).toFixed(2) };
}
function Ia(t, s, a, n, r) {
  const o = r - n;
  if (o <= 0.02) return "";
  if (o >= 359.95) {
    const d = bt(t, s, a, n),
      g = bt(t, s, a, n + 180);
    return `M ${d.x} ${d.y} A ${a} ${a} 0 1 1 ${g.x} ${g.y} A ${a} ${a} 0 1 1 ${d.x} ${d.y}`;
  }
  const c = bt(t, s, a, n),
    x = bt(t, s, a, r),
    u = o > 180 ? 1 : 0;
  return `M ${c.x} ${c.y} A ${a} ${a} 0 ${u} 1 ${x.x} ${x.y}`;
}
function Ot(t) {
  const s = Math.max(0, Math.min(1, t));
  return s <= 0.4
    ? `color-mix(in srgb, var(--agy-ring-arc-1) ${((s / 0.4) * 100).toFixed(1)}%, var(--agy-ring-arc-0))`
    : s <= 0.76
      ? `color-mix(in srgb, var(--agy-ring-arc-2) ${(((s - 0.4) / 0.36) * 100).toFixed(1)}%, var(--agy-ring-arc-1))`
      : `color-mix(in srgb, var(--agy-ring-arc-3) ${(((s - 0.76) / 0.24) * 100).toFixed(1)}%, var(--agy-ring-arc-2))`;
}
function To({ cacheRate: t, titleLabel: s, subLabel: a, ariaLabel: n }) {
  const o = i.useId().replace(/[^a-zA-Z0-9_-]/g, "") || "ring",
    c = t !== null && Number.isFinite(t) ? Math.max(0, Math.min(100, t)) : null,
    x = c !== null ? `${c.toFixed(1)}%` : "—",
    u = c === null || c <= 0 ? 0 : c >= 99.95 ? 359.9 : Math.max(4, (c / 100) * 343),
    d = $e - Ct * 0.5,
    g = (M) => `${(((d + M * Ct) / 68) * 100).toFixed(2)}%`,
    p = $e - ze * 0.5,
    l = (M) => `${(((p + M * ze) / 68) * 100).toFixed(2)}%`,
    b = u > 0 ? Ia(Se, Re, $e, 0, u) : "",
    h = `agy-groove-${o}`,
    R = `agy-glass-${o}`,
    m = `agy-mask-${o}`,
    N = `agy-rim-${o}`,
    T = u >= 24 ? Math.max(28, Math.ceil(u / 3.8)) : 0,
    k = u >= 24 ? bt(Se, Re, $e, 0) : null,
    C = u >= 24 ? bt(Se, Re, $e, u) : null,
    y = +((ze + 0.8) / 2).toFixed(2);
  return e.jsx("div", {
    className:
      "relative flex size-[136px] shrink-0 items-center justify-center rounded-full max-[780px]:size-[116px]",
    role: "img",
    "aria-label": n,
    children: e.jsxs("svg", {
      viewBox: `0 0 ${yt} ${yt}`,
      className: "block size-full overflow-visible",
      "aria-hidden": "true",
      children: [
        e.jsxs("defs", {
          children: [
            e.jsxs("radialGradient", {
              id: h,
              gradientUnits: "userSpaceOnUse",
              cx: Se,
              cy: Re,
              r: 68,
              children: [
                e.jsx("stop", { offset: g(0), style: { stopColor: "var(--agy-ring-groove-0)" } }),
                e.jsx("stop", {
                  offset: g(0.24),
                  style: { stopColor: "var(--agy-ring-groove-1)" }
                }),
                e.jsx("stop", {
                  offset: g(0.55),
                  style: { stopColor: "var(--agy-ring-groove-2)" }
                }),
                e.jsx("stop", { offset: g(0.8), style: { stopColor: "var(--agy-ring-groove-3)" } }),
                e.jsx("stop", { offset: g(1), style: { stopColor: "var(--agy-ring-groove-4)" } })
              ]
            }),
            e.jsxs("radialGradient", {
              id: R,
              gradientUnits: "userSpaceOnUse",
              cx: Se,
              cy: Re,
              r: 68,
              children: [
                e.jsx("stop", {
                  offset: l(0),
                  style: { stopColor: "#020617", stopOpacity: "var(--agy-ring-glass-0)" }
                }),
                e.jsx("stop", {
                  offset: l(0.16),
                  style: { stopColor: "#020617", stopOpacity: "var(--agy-ring-glass-1)" }
                }),
                e.jsx("stop", {
                  offset: l(0.48),
                  style: { stopColor: "#ffffff", stopOpacity: 0.02 }
                }),
                e.jsx("stop", {
                  offset: l(0.54),
                  style: { stopColor: "#ffffff", stopOpacity: "var(--agy-ring-glass-2)" }
                }),
                e.jsx("stop", {
                  offset: l(0.84),
                  style: { stopColor: "#ffffff", stopOpacity: "var(--agy-ring-glass-3)" }
                }),
                e.jsx("stop", {
                  offset: l(0.94),
                  style: { stopColor: "#ffffff", stopOpacity: "var(--agy-ring-glass-4)" }
                }),
                e.jsx("stop", {
                  offset: l(1),
                  style: { stopColor: "#ffffff", stopOpacity: "var(--agy-ring-glass-5)" }
                })
              ]
            }),
            u > 0 &&
              e.jsxs(e.Fragment, {
                children: [
                  e.jsx("mask", {
                    id: m,
                    maskUnits: "userSpaceOnUse",
                    x: 0,
                    y: 0,
                    width: yt,
                    height: yt,
                    children: e.jsx("path", {
                      d: b,
                      fill: "none",
                      stroke: "#ffffff",
                      strokeWidth: ze,
                      strokeLinecap: "round"
                    })
                  }),
                  e.jsxs("mask", {
                    id: N,
                    maskUnits: "userSpaceOnUse",
                    x: 0,
                    y: 0,
                    width: yt,
                    height: yt,
                    children: [
                      e.jsx("path", {
                        d: b,
                        fill: "none",
                        stroke: "#ffffff",
                        strokeWidth: ze,
                        strokeLinecap: "round"
                      }),
                      e.jsx("path", {
                        d: b,
                        fill: "none",
                        stroke: "#000000",
                        strokeWidth: +(ze - 1.3).toFixed(2),
                        strokeLinecap: "round"
                      })
                    ]
                  })
                ]
              })
          ]
        }),
        e.jsx("circle", {
          cx: Se,
          cy: Re,
          r: +($e + Ct * 0.5 + 0.35).toFixed(2),
          fill: "none",
          stroke: "var(--agy-ring-rim-out)",
          strokeWidth: 0.7
        }),
        e.jsx("circle", {
          cx: Se,
          cy: Re,
          r: $e,
          fill: "none",
          stroke: `url(#${h})`,
          strokeWidth: Ct
        }),
        e.jsx("circle", {
          cx: Se,
          cy: Re,
          r: +($e - Ct * 0.5 - 0.35).toFixed(2),
          fill: "none",
          stroke: "var(--agy-ring-rim-in)",
          strokeWidth: 0.7
        }),
        u > 0 &&
          e.jsxs(e.Fragment, {
            children: [
              e.jsxs("g", {
                mask: `url(#${m})`,
                children: [
                  u < 24
                    ? e.jsx("path", {
                        d: b,
                        fill: "none",
                        stroke: Ot(0.65),
                        strokeWidth: ze + 0.8,
                        strokeLinecap: "round"
                      })
                    : e.jsxs(e.Fragment, {
                        children: [
                          k && e.jsx("circle", { cx: k.x, cy: k.y, r: y, fill: Ot(0) }),
                          C && e.jsx("circle", { cx: C.x, cy: C.y, r: y, fill: Ot(1) }),
                          Array.from({ length: T }, (M, U) => {
                            const v = U / T,
                              f = Math.min(1, (U + 1.18) / T),
                              D = Ia(Se, Re, $e, v * u, f * u);
                            return e.jsx(
                              "path",
                              {
                                d: D,
                                fill: "none",
                                stroke: Ot((v + f) * 0.5),
                                strokeWidth: ze + 0.8,
                                strokeLinecap: "butt"
                              },
                              U
                            );
                          })
                        ]
                      }),
                  e.jsx("circle", {
                    cx: Se,
                    cy: Re,
                    r: $e,
                    fill: "none",
                    stroke: `url(#${R})`,
                    strokeWidth: ze + 0.4
                  })
                ]
              }),
              e.jsx("path", {
                d: b,
                fill: "none",
                stroke: "rgba(255,255,255,0.20)",
                strokeWidth: ze,
                strokeLinecap: "round",
                mask: `url(#${N})`
              })
            ]
          }),
        e.jsx("text", {
          x: Se,
          y: Re - 14.5,
          textAnchor: "middle",
          dominantBaseline: "central",
          fontSize: 9.5,
          fontWeight: 500,
          fill: "var(--agy-text-muted)",
          children: s
        }),
        e.jsx("text", {
          x: Se,
          y: Re + 2.5,
          textAnchor: "middle",
          dominantBaseline: "central",
          fontSize: 20.5,
          fontWeight: 700,
          letterSpacing: -0.45,
          className: "tabular-nums",
          fill: "var(--agy-c-cache-strong)",
          children: x
        }),
        e.jsx("text", {
          x: Se,
          y: Re + 18.5,
          textAnchor: "middle",
          dominantBaseline: "central",
          fontSize: 9.5,
          fontWeight: 500,
          className: "tabular-nums",
          fill: "var(--agy-text-secondary)",
          children: a
        })
      ]
    })
  });
}
async function Eo() {
  if (!da()) throw new Error("ANTIGRAVITY_USAGE_DESKTOP");
  return (await ua("get_antigravity_local_usage")).data;
}
const at = 30;
function Uo({
  rows: t,
  threads: s,
  projects: a,
  view: n,
  onView: r,
  rankBy: o,
  onRankBy: c,
  ledgerMode: x,
  onLedgerMode: u,
  spotlight: d = null,
  scopeDay: g = null,
  unrecordedSingleDay: p = !1,
  currency: l = "USD",
  compact: b
}) {
  const { t: h } = Z(),
    [R, m] = i.useState(null),
    [N, T] = i.useState(""),
    [k, C] = i.useState(at),
    [y, M] = i.useState("tokens"),
    [U, v] = i.useState("cards"),
    [f, D] = i.useState("total"),
    [L, I] = i.useState("desc"),
    z = o ?? y,
    W = (A) => {
      c ? c(A) : M(A);
    },
    w = x ?? U,
    E = (A) => {
      u ? u(A) : v(A);
    },
    H = (A) => (A ? a[A] || h("agyUsage.unnamedProject") : h("agyUsage.recentChats")),
    $ = (A) => {
      var K;
      return A
        ? ((K = s[A]) == null ? void 0 : K.title) || h("agyUsage.untitledThread")
        : h("agyUsage.unassignedCalls");
    },
    O = n === "sessions" || R !== null,
    G = i.useMemo(() => {
      const A = N.trim().toLocaleLowerCase();
      return t.filter((K) => {
        var S;
        const J = ((S = s[K.thread]) == null ? void 0 : S.workspace) ?? 0;
        return (
          (R === null || J === R) &&
          (!A || `${H(J)} ${$(K.thread)}`.toLocaleLowerCase().includes(A))
        );
      });
    }, [t, s, a, R, N, h]),
    {
      baseGroups: q,
      groupCosts: te,
      groupModels: Oe,
      wsThreads: de,
      grandTokens: pe,
      grandCost: Fe
    } = i.useMemo(() => {
      var ae;
      const A = (X) => {
          var re;
          return O ? X.thread : (((re = s[X.thread]) == null ? void 0 : re.workspace) ?? 0);
        },
        K = Ss(G, A),
        J = new Map(),
        S = new Map(),
        _ = new Map();
      for (const X of G) {
        const re = A(X);
        let Ce = J.get(re);
        Ce || J.set(re, (Ce = Ye()));
        const ue = Dt(Ce, X);
        let fe = S.get(re);
        fe || S.set(re, (fe = new Map()));
        const Xe = X.model ?? "";
        let ye = fe.get(Xe);
        if (
          (ye || fe.set(Xe, (ye = { tokens: 0, cost: 0, priced: !1 })),
          (ye.tokens += ne(X)),
          ue !== null && ((ye.priced = !0), (ye.cost += ue)),
          !O)
        ) {
          const Je = ((ae = s[X.thread]) == null ? void 0 : ae.workspace) ?? 0;
          let be = _.get(Je);
          (be || _.set(Je, (be = new Set())), X.thread && be.add(X.thread));
        }
      }
      const B = K.reduce((X, [, re]) => X + ne(re), 0);
      let Q = 0;
      for (const X of J.values()) Q += X.total;
      return {
        baseGroups: K,
        groupCosts: J,
        groupModels: S,
        wsThreads: _,
        grandTokens: B,
        grandCost: Q
      };
    }, [G, O, s]),
    he = i.useMemo(() => {
      const A = [...q];
      if (w === "cards")
        return (
          z === "cost" &&
            A.sort((J, S) => {
              var _, B;
              return (
                (((_ = te.get(S[0])) == null ? void 0 : _.total) ?? 0) -
                  (((B = te.get(J[0])) == null ? void 0 : B.total) ?? 0) || ne(S[1]) - ne(J[1])
              );
            }),
          A
        );
      const K = (J, S, _) => {
        var B;
        return _ === "total"
          ? ne(S)
          : _ === "cost"
            ? (((B = te.get(J)) == null ? void 0 : B.total) ?? 0)
            : S[_];
      };
      return (
        A.sort((J, S) => {
          const _ = K(S[0], S[1], f) - K(J[0], J[1], f);
          return L === "desc" ? _ : -_;
        }),
        A
      );
    }, [q, te, w, z, L, f]),
    et = i.useMemo(() => he.reduce((A, [, K]) => Math.max(A, ne(K)), 1), [he]),
    it = i.useMemo(() => {
      const A = z === "cost";
      return he.reduce((K, [J, S]) => {
        var _;
        return Math.max(K, A ? (((_ = te.get(J)) == null ? void 0 : _.total) ?? 0) : ne(S));
      }, 1e-4);
    }, [te, z, he]),
    Ie = (A) => {
      (f === A ? I(L === "desc" ? "asc" : "desc") : (D(A), I("desc")),
        A === "cost" ? W("cost") : A === "total" && W("tokens"));
    },
    Qe = i.useMemo(
      () => [
        { value: "tokens", label: "Token" },
        { value: "cost", label: h("agyUsage.estimatedCost") }
      ],
      [h]
    ),
    Ue = i.useMemo(
      () => [
        { value: "cards", label: h("agyUsage.modeCards") },
        { value: "table", label: h("agyUsage.modeTable") }
      ],
      [h]
    ),
    tt = i.useMemo(
      () => [
        { value: "sessions", label: h("agyUsage.session") },
        { value: "workspace", label: h("agyUsage.workspace") }
      ],
      [h]
    ),
    me = h("agyUsage.unpriced"),
    we = he.slice(0, k),
    ke = z === "cost",
    Ze = [
      { key: "calls", label: h("agyUsage.callShort") },
      ...ot.map((A) => ({ key: A, label: h(`agyUsage.${A}`), dot: Pe[A] })),
      { key: "total", label: h("agyUsage.total") },
      { key: "cost", label: h("agyUsage.estimatedCost") }
    ];
  return e.jsxs("section", {
    className:
      "overflow-hidden rounded-[12px] border border-[var(--agy-border)] bg-[var(--agy-surface-subtle)]",
    children: [
      e.jsxs("div", {
        className:
          "flex flex-nowrap items-center justify-between gap-3 border-b border-[var(--agy-border)] px-4 py-2.5 max-[780px]:flex-wrap",
        children: [
          e.jsxs("div", {
            className: "flex min-w-0 items-baseline gap-2 overflow-hidden",
            children: [
              e.jsx("h3", {
                className:
                  "shrink-0 whitespace-nowrap text-[13.5px] font-semibold text-[var(--agy-text-primary)]",
                children: h(O ? "agyUsage.sessions" : "agyUsage.projectRank")
              }),
              g !== null &&
                e.jsx("span", {
                  className:
                    "inline-flex shrink-0 items-center rounded-[5px] border border-[var(--agy-primary-border)] bg-[var(--agy-primary-soft)] px-1.5 py-0.5 text-[10.5px] font-medium text-[var(--agy-primary)] tabular-nums",
                  children: ge(g)
                }),
              e.jsx("span", {
                className: "truncate text-[11px] text-[var(--agy-text-muted)] tabular-nums",
                children: h("agyUsage.itemCount", { count: he.length })
              })
            ]
          }),
          e.jsxs("div", {
            className:
              "ml-auto flex shrink-0 flex-nowrap items-center justify-end gap-1.5 max-[780px]:flex-wrap",
            children: [
              e.jsxs("label", {
                className: "relative inline-flex items-center",
                children: [
                  e.jsx(Za, {
                    className:
                      "pointer-events-none absolute left-2.5 size-3.5 text-[var(--agy-text-muted)]",
                    "aria-hidden": !0
                  }),
                  e.jsx(Lt, {
                    className:
                      "h-7 w-[152px] rounded-full border-[var(--agy-border)] bg-[var(--agy-surface)] pl-7 pr-6 text-[11.5px] transition-[width,border-color] focus-visible:w-[184px] focus-visible:ring-1",
                    "aria-label": h("agyUsage.search"),
                    placeholder: h("agyUsage.search"),
                    value: N,
                    onChange: (A) => {
                      (T(A.target.value), C(at));
                    }
                  }),
                  N &&
                    e.jsx("button", {
                      type: "button",
                      "aria-label": h("agyUsage.clearSearch"),
                      onClick: () => {
                        (T(""), C(at));
                      },
                      className:
                        "absolute right-2 inline-flex items-center text-[var(--agy-text-muted)] hover:text-[var(--agy-text-primary)]",
                      children: e.jsx(Bt, { className: "size-3", "aria-hidden": !0 })
                    })
                ]
              }),
              e.jsx(Ge, {
                value: z,
                items: Qe,
                onChange: (A) => {
                  (A !== "tokens" && A !== "cost") ||
                    (W(A), w === "table" && (D(A === "cost" ? "cost" : "total"), I("desc")));
                },
                compactPill: !0
              }),
              e.jsx(Ge, {
                value: w,
                items: Ue,
                onChange: (A) => {
                  (A !== "cards" && A !== "table") || E(A);
                },
                compactPill: !0
              }),
              e.jsx(Ge, {
                value: n,
                items: tt,
                onChange: (A) => {
                  (r(A), m(null), C(at));
                },
                compactPill: !0
              })
            ]
          })
        ]
      }),
      R !== null &&
        e.jsxs("div", {
          className:
            "flex items-center gap-2 border-b border-[var(--agy-border)] bg-[var(--agy-surface)] px-4 py-2 text-[11.5px]",
          children: [
            e.jsxs("button", {
              type: "button",
              onClick: () => {
                (m(null), C(at));
              },
              className:
                "inline-flex items-center gap-1 rounded-full border border-[var(--agy-border)] bg-[var(--agy-surface-subtle)] px-2.5 py-0.5 text-[11px] font-medium text-[var(--agy-text-primary)] transition-colors hover:bg-[var(--agy-surface-elevated)]",
              children: [
                e.jsx(Ir, { className: "size-3", "aria-hidden": !0 }),
                h("agyUsage.backToProjects")
              ]
            }),
            e.jsx("span", { className: "text-[var(--agy-text-muted)]", children: "/" }),
            e.jsx("strong", {
              className: "truncate font-semibold text-[var(--agy-text-primary)]",
              children: H(R)
            })
          ]
        }),
      he.length
        ? w === "cards"
          ? e.jsx("div", {
              className: "divide-y divide-[var(--agy-border)] tabular-nums",
              children: we.map(([A, K], J) => {
                var be, Ne, ht;
                const S = ne(K),
                  _ = te.get(A) ?? Ye(),
                  B = ke ? _.total : S,
                  Q = ke ? Ls(_, Fe) : pe ? S / pe : null,
                  ae = Q === null ? "—" : Rt(Q, 1),
                  X = B > 0 ? Math.max(3, (B / it) * 100) : 0,
                  re = K.cache + K.input,
                  Ce = re ? `${((K.cache / re) * 100).toFixed(0)}%` : "—",
                  ue = ((be = de.get(A)) == null ? void 0 : be.size) ?? 0,
                  fe = [...(((Ne = Oe.get(A)) == null ? void 0 : Ne.entries()) ?? [])].sort(
                    (se, xe) =>
                      (ke && (xe[1].priced ? xe[1].cost : -1) - (se[1].priced ? se[1].cost : -1)) ||
                      xe[1].tokens - se[1].tokens
                  ),
                  Xe = fe.reduce((se, [, xe]) => se + (ke ? xe.cost : xe.tokens), 0) || 1,
                  ye = fe.filter(([, se]) => (ke ? se.cost : se.tokens) > 0),
                  Je = () => {
                    (m(A), C(at));
                  };
                return e.jsxs(
                  "div",
                  {
                    role: O ? void 0 : "button",
                    tabIndex: O ? void 0 : 0,
                    "aria-label": O
                      ? void 0
                      : `${H(A)} · ${h("agyUsage.threadCount", { count: ue })}`,
                    onClick: O ? void 0 : Je,
                    onKeyDown: O
                      ? void 0
                      : (se) => {
                          (se.key === "Enter" || se.key === " ") && (se.preventDefault(), Je());
                        },
                    className: P(
                      "px-4 py-2.5 transition-colors hover:bg-[var(--agy-surface-hover)]",
                      !O &&
                        "cursor-pointer outline-none focus-visible:bg-[var(--agy-surface-hover)] focus-visible:shadow-[inset_2px_0_0_var(--agy-primary)]"
                    ),
                    children: [
                      e.jsxs("div", {
                        className: "flex items-center justify-between gap-3",
                        children: [
                          e.jsxs("div", {
                            className: "flex min-w-0 flex-1 items-center gap-2",
                            children: [
                              e.jsx("span", {
                                className: P(
                                  "w-[18px] shrink-0 text-right text-[10.5px] font-semibold",
                                  J < 3
                                    ? "text-[var(--agy-text-secondary)]"
                                    : "text-[var(--agy-text-muted)]"
                                ),
                                children: J + 1
                              }),
                              O
                                ? e.jsxs(e.Fragment, {
                                    children: [
                                      e.jsx("span", {
                                        className:
                                          "truncate text-[12.5px] font-semibold text-[var(--agy-text-primary)]",
                                        title: $(A),
                                        children: $(A)
                                      }),
                                      e.jsx("span", {
                                        className:
                                          "shrink-0 rounded-[5px] border border-[var(--agy-border)] bg-[var(--agy-surface)] px-1.5 py-0.5 text-[10px] text-[var(--agy-text-muted)]",
                                        children: H(
                                          ((ht = s[A]) == null ? void 0 : ht.workspace) ?? 0
                                        )
                                      })
                                    ]
                                  })
                                : e.jsxs(e.Fragment, {
                                    children: [
                                      e.jsx("span", {
                                        className:
                                          "inline-flex size-5 shrink-0 items-center justify-center rounded-[6px] border border-[var(--agy-border)] bg-[var(--agy-surface-elevated)] text-[var(--agy-text-secondary)]",
                                        children: e.jsx(La, {
                                          className: "size-3",
                                          "aria-hidden": !0
                                        })
                                      }),
                                      e.jsx("span", {
                                        className:
                                          "truncate text-[12.5px] font-semibold text-[var(--agy-text-primary)]",
                                        children: H(A)
                                      }),
                                      e.jsxs("span", {
                                        className:
                                          "inline-flex shrink-0 items-center gap-0.5 rounded-[5px] border border-[var(--agy-border)] bg-[var(--agy-surface)] px-1.5 py-0.5 text-[10px] text-[var(--agy-text-muted)]",
                                        children: [
                                          h("agyUsage.threadCount", { count: ue }),
                                          e.jsx(It, { className: "size-2.5", "aria-hidden": !0 })
                                        ]
                                      })
                                    ]
                                  })
                            ]
                          }),
                          e.jsxs("div", {
                            className: "inline-flex shrink-0 items-center gap-2.5",
                            children: [
                              e.jsx("span", {
                                className:
                                  "rounded-[5px] bg-[var(--agy-c-save-soft)] px-1.5 py-0.5 text-[10.5px] font-semibold text-[var(--agy-c-save)]",
                                children: ae
                              }),
                              e.jsx("span", {
                                className:
                                  "min-w-[58px] text-right text-[11px] font-normal text-[var(--agy-text-muted)]",
                                title: h("agyUsage.estimatedCostTip"),
                                children: _.priced
                                  ? h("agyUsage.estPrefix", { cost: st(_.total, !0, l, me) })
                                  : me
                              }),
                              e.jsx("span", {
                                className:
                                  "min-w-[56px] text-right text-[13.5px] font-bold tracking-[-0.015em] text-[var(--agy-text-primary)]",
                                title: `${ee(S)} Tokens`,
                                children: b(S)
                              })
                            ]
                          })
                        ]
                      }),
                      e.jsx("div", {
                        className: "agy-bar-track-sm ml-[26px] my-1.5",
                        children: e.jsx("div", {
                          className: "agy-bar-fill-sm gap-[1px]",
                          style: { width: `${X.toFixed(1)}%` },
                          children: ye.map(([se, xe]) => {
                            const ct = ((ke ? xe.cost : xe.tokens) / Xe) * 100,
                              j = se || h("agyUsage.unknownModel");
                            return e.jsx(
                              "i",
                              {
                                style: { width: `${ct.toFixed(1)}%`, backgroundColor: ea(se) },
                                title: `${j} · ${ct.toFixed(1)}%`
                              },
                              se
                            );
                          })
                        })
                      }),
                      e.jsxs("div", {
                        className:
                          "ml-[26px] flex flex-wrap items-center justify-between gap-2 text-[11px] text-[var(--agy-text-muted)]",
                        children: [
                          e.jsxs("div", {
                            className: "flex flex-wrap items-center gap-2.5",
                            children: [
                              fe.slice(0, 3).map(([se, xe]) => {
                                const wt = se || h("agyUsage.unknownModel");
                                if (ke && !xe.priced)
                                  return e.jsxs(
                                    "span",
                                    {
                                      className: "inline-flex items-center gap-1",
                                      children: [
                                        e.jsx("i", {
                                          className: "size-1.5 shrink-0 rounded-full",
                                          style: { background: ea(se) }
                                        }),
                                        e.jsxs("span", { children: [wt, " ", me] })
                                      ]
                                    },
                                    se
                                  );
                                const ct = ke ? xe.cost : xe.tokens,
                                  j = Math.round((ct / Xe) * 100);
                                return e.jsxs(
                                  "span",
                                  {
                                    className: "inline-flex items-center gap-1",
                                    children: [
                                      e.jsx("i", {
                                        className: "size-1.5 shrink-0 rounded-full",
                                        style: { background: ea(se) }
                                      }),
                                      e.jsxs("span", { children: [wt, " ", j, "%"] })
                                    ]
                                  },
                                  se
                                );
                              }),
                              fe.length > 3 &&
                                e.jsxs("span", {
                                  className: "opacity-70",
                                  children: ["+", fe.length - 3]
                                })
                            ]
                          }),
                          e.jsxs("span", {
                            children: [
                              h("agyUsage.callCountShort", { formattedCount: ee(K.calls) }),
                              " · ",
                              h("agyUsage.cacheHitShort", { rate: Ce })
                            ]
                          })
                        ]
                      })
                    ]
                  },
                  A
                );
              })
            })
          : e.jsx("div", {
              className: "overflow-x-auto",
              children: e.jsxs("table", {
                className:
                  "w-full border-collapse whitespace-nowrap text-right text-xs tabular-nums",
                children: [
                  e.jsx("thead", {
                    children: e.jsxs("tr", {
                      className:
                        "border-b border-[var(--agy-border)] bg-[var(--agy-surface)] text-[11px] text-[var(--agy-text-muted)]",
                      children: [
                        e.jsx("th", {
                          className: "py-2 pl-4 pr-3 text-left font-medium",
                          children: h(O ? "agyUsage.session" : "agyUsage.workspace")
                        }),
                        Ze.map((A) => {
                          const K = f === A.key,
                            J = K ? (L === "desc" ? "↓" : "↑") : "↓";
                          return e.jsx(
                            "th",
                            {
                              onClick: () => Ie(A.key),
                              className: P(
                                "group cursor-pointer select-none px-3 py-2 font-medium transition-colors last:pr-4 hover:text-[var(--agy-text-primary)]",
                                K && "font-semibold text-[var(--agy-primary)]"
                              ),
                              children: e.jsxs("span", {
                                className: "inline-flex items-center justify-end gap-1",
                                children: [
                                  e.jsx("span", {
                                    "aria-hidden": "true",
                                    className: P(
                                      "inline-block w-2.5 text-center text-[10px] leading-none transition-opacity",
                                      K ? "opacity-100" : "opacity-0 group-hover:opacity-45"
                                    ),
                                    children: J
                                  }),
                                  A.dot &&
                                    e.jsx("i", {
                                      className: "agy-dot",
                                      style: { background: A.dot }
                                    }),
                                  e.jsx("span", { children: A.label })
                                ]
                              })
                            },
                            A.key
                          );
                        })
                      ]
                    })
                  }),
                  e.jsx("tbody", {
                    className: "divide-y divide-[var(--agy-border)]",
                    children: we.map(([A, K], J) => {
                      var re, Ce;
                      const S = ne(K),
                        _ = te.get(A) ?? Ye(),
                        B = Rt(S, pe),
                        Q = S > 0 ? Math.max(3, (S / et) * 100) : 0,
                        ae = ((re = de.get(A)) == null ? void 0 : re.size) ?? 0,
                        X = (ue) => f === ue || d === ue;
                      return e.jsxs(
                        "tr",
                        {
                          className: "transition-colors hover:bg-[var(--agy-surface-hover)]",
                          children: [
                            e.jsx("td", {
                              className:
                                "py-2.5 pl-4 pr-3 text-left text-[var(--agy-text-primary)]",
                              children: O
                                ? e.jsxs("div", {
                                    className: "flex max-w-[300px] items-start gap-2",
                                    children: [
                                      e.jsx("span", {
                                        className: P(
                                          "w-[18px] shrink-0 pt-0.5 text-right text-[10.5px] font-semibold",
                                          J < 3
                                            ? "text-[var(--agy-text-secondary)]"
                                            : "text-[var(--agy-text-muted)]"
                                        ),
                                        children: J + 1
                                      }),
                                      e.jsxs("div", {
                                        className: "min-w-0",
                                        children: [
                                          e.jsx("div", {
                                            className: "truncate text-xs font-medium",
                                            title: $(A),
                                            children: $(A)
                                          }),
                                          e.jsxs("div", {
                                            className:
                                              "mt-0.5 text-[10.5px] text-[var(--agy-text-muted)]",
                                            children: [
                                              H(((Ce = s[A]) == null ? void 0 : Ce.workspace) ?? 0),
                                              " · ",
                                              B
                                            ]
                                          })
                                        ]
                                      })
                                    ]
                                  })
                                : e.jsxs("button", {
                                    type: "button",
                                    onClick: () => {
                                      (m(A), C(at));
                                    },
                                    className:
                                      "inline-flex max-w-[280px] items-center gap-2 text-left font-medium text-[var(--agy-text-primary)] hover:text-[var(--agy-primary)]",
                                    children: [
                                      e.jsx("span", {
                                        className:
                                          "inline-flex size-6 shrink-0 items-center justify-center rounded-[7px] border border-[var(--agy-border)] bg-[var(--agy-surface-elevated)] text-[var(--agy-text-secondary)]",
                                        children: e.jsx(La, {
                                          className: "size-3.5",
                                          "aria-hidden": !0
                                        })
                                      }),
                                      e.jsxs("span", {
                                        className: "min-w-0",
                                        children: [
                                          e.jsx("span", {
                                            className: "block truncate text-[12.5px]",
                                            children: H(A)
                                          }),
                                          e.jsxs("small", {
                                            className:
                                              "block text-[10.5px] font-normal text-[var(--agy-text-muted)]",
                                            children: [
                                              h("agyUsage.threadCount", { count: ae }),
                                              " · ",
                                              B
                                            ]
                                          })
                                        ]
                                      }),
                                      e.jsx(It, {
                                        className: "size-3.5 shrink-0 text-[var(--agy-text-muted)]",
                                        "aria-hidden": !0
                                      })
                                    ]
                                  })
                            }),
                            e.jsx("td", {
                              className: P(
                                "px-3 py-2.5 text-[var(--agy-text-secondary)]",
                                X("calls") && "font-medium text-[var(--agy-text-primary)]"
                              ),
                              children: ee(K.calls)
                            }),
                            ot.map((ue) =>
                              e.jsx(
                                "td",
                                {
                                  title: ee(K[ue]),
                                  className: P(
                                    "px-3 py-2.5 text-[var(--agy-text-secondary)]",
                                    X(ue) && "font-medium text-[var(--agy-text-primary)]"
                                  ),
                                  children: b(K[ue])
                                },
                                ue
                              )
                            ),
                            e.jsx("td", {
                              className: "px-3 py-2.5",
                              title: ee(S),
                              children: e.jsxs("div", {
                                className: "inline-flex min-w-[82px] flex-col items-end gap-1",
                                children: [
                                  e.jsx("span", {
                                    className: "font-semibold text-[var(--agy-text-primary)]",
                                    children: b(S)
                                  }),
                                  e.jsx("span", {
                                    className: "agy-bar-track-sm w-[72px]",
                                    children: e.jsx("span", {
                                      className:
                                        "block h-full rounded-full bg-[var(--agy-primary)] [background-image:var(--agy-fill-3d-overlay)] [box-shadow:var(--agy-fill-3d-shadow)]",
                                      style: { width: `${Q.toFixed(1)}%` }
                                    })
                                  })
                                ]
                              })
                            }),
                            e.jsx("td", {
                              className: P(
                                "py-2.5 pl-3 pr-4 font-normal text-[var(--agy-text-muted)]",
                                X("cost") && "font-medium text-[var(--agy-text-primary)]"
                              ),
                              children: st(_.total, _.priced, l, me)
                            })
                          ]
                        },
                        A
                      );
                    })
                  })
                ]
              })
            })
        : e.jsx("p", {
            className: "px-4 py-7 text-center text-xs text-[var(--agy-text-muted)]",
            children: h(p ? "agyUsage.unrecordedDayNote" : "agyUsage.noMatch")
          }),
      he.length > k &&
        e.jsx("div", {
          className:
            "flex justify-center border-t border-[var(--agy-border)] bg-[var(--agy-surface)] py-2",
          children: e.jsx(Y, {
            variant: "outline",
            size: "xs",
            onClick: () => C(k + at),
            children: h("agyUsage.more")
          })
        })
    ]
  });
}
function mi({ active: t }) {
  const { t: s } = Z(),
    [a, n] = i.useState(!1);
  return (
    i.useEffect(() => {
      t || n(!1);
    }, [t]),
    e.jsxs(Ve, {
      open: a && t,
      onOpenChange: n,
      children: [
        e.jsx(je.Trigger, {
          content: s("agyUsage.entry"),
          children: e.jsx(Ya, {
            asChild: !0,
            children: e.jsx(Y, {
              type: "button",
              variant: "ghost",
              size: "icon-sm",
              disabled: !t,
              "aria-label": s("agyUsage.entry"),
              className:
                "h-[31px] w-[31px] shrink-0 rounded-full border-0 bg-transparent p-0 text-muted-foreground shadow-none hover:bg-muted/80 hover:text-foreground [&_svg]:size-[15.5px]",
              children: e.jsx(ma, { className: "size-[15.5px]", "aria-hidden": !0 })
            })
          })
        }),
        e.jsxs(We, {
          className:
            "agy-usage-root flex max-h-[min(92vh,880px)] max-w-[940px] flex-col gap-0 overflow-hidden p-0 [&:has([data-usage-results])]:h-[min(92vh,860px)] [&>button.absolute]:right-3.5 [&>button.absolute]:top-3.5 [&>button.absolute]:flex [&>button.absolute]:h-7 [&>button.absolute]:w-7 [&>button.absolute]:items-center [&>button.absolute]:justify-center [&>button.absolute]:rounded-full [&>button.absolute]:border [&>button.absolute]:border-[var(--agy-border)] [&>button.absolute]:bg-[var(--agy-surface-subtle)] [&>button.absolute]:opacity-85 hover:[&>button.absolute]:bg-[var(--agy-surface-elevated)] hover:[&>button.absolute]:opacity-100",
          children: [
            e.jsxs(He, {
              className: "sr-only",
              children: [
                e.jsx(Be, { children: s("agyUsage.title") }),
                e.jsx(Ke, { children: s("agyUsage.scope") })
              ]
            }),
            t && a && e.jsx(Mo, {})
          ]
        })
      ]
    })
  );
}
function Mo() {
  var w;
  const { t } = Z(),
    s = Ft({
      queryKey: ["antigravity-local-usage"],
      queryFn: Eo,
      networkMode: "always",
      retry: !1,
      staleTime: 1e4,
      gcTime: 3e5,
      refetchOnWindowFocus: !1,
      refetchOnReconnect: !1
    }),
    [a, n] = i.useState(le(Date.now())),
    r = s.data && le(s.data.capturedAt * 1e3),
    o = i.useRef(r),
    { refetch: c } = s;
  i.useEffect(() => {
    let E,
      H = !1;
    const $ = () => {
      const O = Date.now(),
        G = le(O);
      n(G);
      const q = o.current ?? r;
      (q !== void 0 && (o.current = G),
        q !== void 0 &&
          q !== G &&
          c({ cancelRefetch: !1 }).then((te) => {
            !H &&
              !te.isError &&
              te.data &&
              le(Date.now()) === G &&
              le(te.data.capturedAt * 1e3) !== G &&
              c({ cancelRefetch: !1 });
          }),
        window.clearTimeout(E),
        (E = window.setTimeout($, Ns(O) - O)));
    };
    return (
      $(),
      document.addEventListener("visibilitychange", $),
      window.addEventListener("focus", $),
      () => {
        ((H = !0),
          window.clearTimeout(E),
          document.removeEventListener("visibilitychange", $),
          window.removeEventListener("focus", $));
      }
    );
  }, [c, r]);
  const [x, u] = i.useState("30"),
    [d, g] = i.useState(le(Date.now())),
    [p, l] = i.useState(0),
    [b, h] = i.useState(Us()),
    [R, m] = i.useState(Ps()),
    [N, T] = i.useState(null),
    k = Yt(),
    C = i.useRef(!1),
    y = s.isFetching || k.busy,
    M = !!s.data && r !== a && (x === "today" || x === "yesterday" || x === "week"),
    U = M ? void 0 : s.data,
    v =
      ((w = String(s.error ?? "").match(
        /ANTIGRAVITY_USAGE_(BUSY|PENDING_WAL|FORMAT|LIMIT|READ|DESKTOP)\b/
      )) == null
        ? void 0
        : w[1]) ?? "READ",
    f = i.useMemo(
      () =>
        s.data
          ? As(s.data)
          : { byDay: new Map(), maxTokens: 1, minDay: a, asOfDay: a, peakDay: null },
      [s.data, a]
    ),
    D = Math.max(f.minDay, Math.min(f.asOfDay, d)),
    L = Es[b],
    I = i.useMemo(
      () => [
        { value: "USD", label: "$" },
        { value: "CNY", label: "¥" }
      ],
      []
    ),
    z = i.useMemo(
      () => [
        { value: "latin", label: t("agyUsage.unitLatinShort") },
        { value: "chinese", label: t("agyUsage.unitChineseShort") }
      ],
      [t]
    ),
    W = i.useMemo(() => Vt.map((E) => ({ value: E, label: t(`agyUsage.range.${E}`) })), [t]);
  return e.jsxs("section", {
    className: "flex min-h-[420px] min-w-0 flex-1 flex-col",
    "aria-busy": y,
    children: [
      e.jsxs("header", {
        className: "shrink-0 border-b border-[var(--agy-border)] px-5 pb-3 pt-3.5",
        children: [
          e.jsxs("div", {
            className: "flex items-start justify-between gap-4",
            children: [
              e.jsxs("div", {
                className: "flex min-w-0 items-start gap-2.5",
                children: [
                  e.jsx("span", {
                    className:
                      "mt-0.5 inline-flex size-8 shrink-0 items-center justify-center rounded-[8px] border border-[var(--agy-border)] bg-[var(--agy-surface-elevated)] text-[var(--agy-text-primary)]",
                    "aria-hidden": "true",
                    children: e.jsx(ma, { className: "size-4" })
                  }),
                  e.jsxs("div", {
                    className: "min-w-0",
                    children: [
                      e.jsxs("div", {
                        className: "flex flex-wrap items-center gap-2",
                        children: [
                          e.jsx("h2", {
                            className:
                              "text-[15.5px] font-semibold leading-tight tracking-[-0.015em] text-[var(--agy-text-primary)]",
                            children: t("agyUsage.title")
                          }),
                          e.jsx("span", {
                            className:
                              "inline-flex items-center rounded-[6px] border border-[var(--agy-border)] bg-[var(--agy-surface-subtle)] px-2 py-0.5 text-[10.5px] font-medium text-[var(--agy-text-secondary)]",
                            children: t("agyUsage.scopeChip")
                          }),
                          e.jsx("span", {
                            className:
                              "whitespace-nowrap text-[11px] text-[var(--agy-text-muted)] tabular-nums",
                            children: s.data
                              ? t("agyUsage.asOf", {
                                  time: va(s.data.capturedAt * 1e3).slice(0, 16)
                                })
                              : t("agyUsage.desktop")
                          })
                        ]
                      }),
                      e.jsx("p", {
                        className: "mt-1 text-xs leading-snug text-[var(--agy-text-muted)]",
                        children: t("agyUsage.scope")
                      })
                    ]
                  })
                ]
              }),
              e.jsxs("div", {
                className: "flex shrink-0 items-center gap-1.5 pr-8",
                children: [
                  e.jsx(Ge, {
                    value: R,
                    items: I,
                    onChange: (E) => {
                      (E !== "USD" && E !== "CNY") || (m(E), _s(E));
                    },
                    compactPill: !0
                  }),
                  e.jsx(Ge, {
                    value: b,
                    items: z,
                    onChange: (E) => {
                      (E !== "latin" && E !== "chinese") || (h(E), Ms(E));
                    },
                    compactPill: !0
                  }),
                  e.jsx(Y, {
                    type: "button",
                    variant: "outline",
                    size: "icon-sm",
                    disabled: y,
                    "aria-label": t("common.refresh"),
                    title: t("common.refresh"),
                    onClick: () => {
                      C.current ||
                        ((C.current = !0),
                        k
                          .run(() => s.refetch({ cancelRefetch: !1 }))
                          .finally(() => {
                            C.current = !1;
                          }));
                    },
                    className:
                      "size-7 shrink-0 rounded-full border-[var(--agy-border)] bg-[var(--agy-surface-subtle)] text-[var(--agy-text-secondary)] shadow-none hover:border-[var(--agy-border-strong)] hover:bg-[var(--agy-surface-elevated)] hover:text-[var(--agy-text-primary)]",
                    children: e.jsx(Mt, { className: P("size-3.5", y && "animate-spin") })
                  })
                ]
              })
            ]
          }),
          e.jsxs("div", {
            className:
              "mt-2.5 flex min-h-[28px] flex-nowrap items-center justify-between gap-2.5 max-[780px]:flex-wrap",
            children: [
              e.jsx("div", {
                ref: T,
                className:
                  "flex h-7 min-w-0 flex-1 flex-nowrap items-center gap-1.5 overflow-hidden"
              }),
              e.jsxs("div", {
                className:
                  "ml-auto flex shrink-0 flex-nowrap items-center justify-end gap-1.5 max-[780px]:flex-wrap",
                children: [
                  e.jsx(Ge, {
                    value: x === "custom" ? "" : x,
                    items: W,
                    onChange: (E) => {
                      const H = Vt.find(($) => $ === E);
                      H && (u(H), l(p + 1));
                    }
                  }),
                  e.jsx(Os, {
                    range: x,
                    customDay: D,
                    heat: f,
                    compact: L,
                    onSelectDay: (E, H) => {
                      (g(E), u("custom"), H || l(p + 1));
                    }
                  })
                ]
              })
            ]
          })
        ]
      }),
      e.jsxs("div", {
        className: "min-h-0 flex-1 space-y-3.5 overflow-y-auto px-5 py-4 [scrollbar-gutter:stable]",
        children: [
          (s.isPending || (M && !s.isError)) &&
            e.jsxs("p", {
              role: "status",
              className:
                "flex h-48 items-center justify-center gap-2 text-sm text-[var(--agy-text-muted)]",
              children: [e.jsx(ve, { className: "size-4 animate-spin" }), t("agyUsage.scanning")]
            }),
          s.isError &&
            e.jsxs("p", {
              role: "alert",
              className:
                "rounded-[8px] border border-destructive/25 bg-destructive/10 px-3 py-2 text-xs text-destructive",
              children: [t(`agyUsage.errors.${v}`), " ", U && t("officialUsage.previousData")]
            }),
          U &&
            e.jsx(Po, {
              data: U,
              range: x,
              customDay: D,
              periodEpoch: p,
              onSelectCustomDay: g,
              revision: s.dataUpdatedAt,
              filterSlot: N,
              currency: R,
              compact: L
            })
        ]
      })
    ]
  });
}
function Po({
  data: t,
  range: s,
  customDay: a,
  periodEpoch: n = 0,
  onSelectCustomDay: r,
  revision: o,
  filterSlot: c,
  currency: x = "USD",
  compact: u
}) {
  const { t: d } = Z(),
    [g, p] = i.useState("tokens"),
    [l, b] = i.useState("sessions"),
    [h, R] = i.useState("tokens"),
    [m, N] = i.useState("cards"),
    [T, k] = i.useState(!1),
    C = a ?? le(t.capturedAt * 1e3),
    y = i.useMemo(() => Rs(t.buckets, le(t.capturedAt * 1e3)), [t.buckets, t.capturedAt]),
    M = Math.max(0, t.plannerSteps - t.verifiedCalls),
    U = Object.keys(t.threads).length;
  return e.jsxs(e.Fragment, {
    children: [
      t.buckets.length
        ? e.jsx(
            Fs,
            {
              data: t,
              range: s,
              customDay: C,
              periodEpoch: n,
              onSelectCustomDay: r,
              metric: g,
              onMetric: p,
              view: l,
              onView: b,
              rankBy: h,
              onRankBy: R,
              ledgerMode: m,
              onLedgerMode: N,
              filterSlot: c,
              currency: x,
              compact: u
            },
            o
          )
        : e.jsx("p", {
            className: "py-12 text-center text-sm text-[var(--agy-text-muted)]",
            children: d("agyUsage.empty")
          }),
      e.jsxs("section", {
        className:
          "overflow-hidden rounded-[8px] border border-[var(--agy-border)] bg-[var(--agy-surface-subtle)]",
        children: [
          e.jsxs("button", {
            type: "button",
            "aria-expanded": T,
            onClick: () => k(!T),
            className:
              "flex w-full flex-wrap items-center justify-between gap-2 px-3 py-2 text-left text-[11.5px] text-[var(--agy-text-secondary)] transition-colors hover:bg-[var(--agy-surface-hover)]",
            children: [
              e.jsxs("span", {
                className: "inline-flex min-w-0 items-center gap-1.5",
                children: [
                  e.jsx(xa, {
                    className: "size-3.5 shrink-0 text-[var(--agy-text-muted)]",
                    "aria-hidden": !0
                  }),
                  e.jsx("span", {
                    className: "truncate tabular-nums",
                    children: d("agyUsage.coverageSummary", {
                      db: t.databases,
                      rows: ee(t.verifiedCalls),
                      threads: U
                    })
                  })
                ]
              }),
              e.jsxs("span", {
                className:
                  "inline-flex shrink-0 items-center gap-1 text-[11px] text-[var(--agy-text-muted)]",
                children: [
                  e.jsx("span", {
                    children: d(T ? "agyUsage.coverageToggleOpen" : "agyUsage.coverageToggleClosed")
                  }),
                  e.jsx(Kt, {
                    className: P("size-3.5 transition-transform duration-150", T && "rotate-180"),
                    "aria-hidden": !0
                  })
                ]
              })
            ]
          }),
          T &&
            e.jsxs("div", {
              className:
                "grid grid-cols-3 gap-2 border-t border-[var(--agy-border)] bg-[var(--agy-surface)] p-3 max-[780px]:grid-cols-2",
              children: [
                e.jsx(De, { label: d("agyUsage.auditVerifiedCalls"), value: ee(t.verifiedCalls) }),
                e.jsx(De, {
                  label: d("agyUsage.auditExcluded"),
                  value: `${ee(M)} / ${ee(t.checkpoints)}`
                }),
                e.jsx(De, {
                  label: d("agyUsage.auditSessions"),
                  value: `${t.sourceSessions} / ${t.assignedSessions}`
                }),
                e.jsx(De, { label: d("agyUsage.auditThreads"), value: String(U) }),
                e.jsx(De, {
                  label: d("agyUsage.auditUnresolved"),
                  value: d("agyUsage.auditUnresolvedVal", { formattedCount: ee(t.unresolvedCalls) })
                }),
                e.jsx(De, {
                  label: d("agyUsage.auditDbs"),
                  value: d("agyUsage.auditDbsVal", { count: t.databases })
                }),
                e.jsxs("div", {
                  className: "col-span-full mt-0.5 border-t border-[var(--agy-border)] pt-2",
                  children: [
                    e.jsx("div", {
                      className:
                        "mb-1.5 text-[10.5px] font-semibold text-[var(--agy-text-secondary)]",
                      children: d("agyUsage.rateTableTitle", { fx: ja })
                    }),
                    e.jsx("div", {
                      className: "flex flex-wrap gap-1.5 tabular-nums",
                      children: y.map((v) =>
                        e.jsxs(
                          "span",
                          {
                            className:
                              "rounded-[6px] border border-[var(--agy-border)] bg-[var(--agy-surface-subtle)] px-2 py-0.5 text-[10.5px] text-[var(--agy-text-muted)]",
                            children: [
                              e.jsx("strong", {
                                className: "font-medium text-[var(--agy-text-secondary)]",
                                children: v.periodNote ? `${v.family} (${v.periodNote})` : v.family
                              }),
                              " ",
                              "·",
                              " ",
                              d("agyUsage.rateChip", {
                                inRate: v.inRate,
                                outRate: v.outRate,
                                cacheRate: v.cacheRate
                              })
                            ]
                          },
                          v.periodNote ? `${v.family}:${v.periodNote}` : v.family
                        )
                      )
                    })
                  ]
                }),
                e.jsx("p", {
                  className:
                    "col-span-full text-[11px] leading-relaxed text-[var(--agy-text-muted)]",
                  children: d("agyUsage.auditFootnote")
                })
              ]
            })
        ]
      })
    ]
  });
}
function De({ label: t, value: s }) {
  return e.jsxs("div", {
    className:
      "rounded-[6px] border border-[var(--agy-border)] bg-[var(--agy-surface-subtle)] px-2.5 py-1.5",
    children: [
      e.jsx("div", { className: "text-[10.5px] text-[var(--agy-text-muted)]", children: t }),
      e.jsx("div", {
        className: "mt-0.5 text-[12.5px] font-semibold text-[var(--agy-text-primary)] tabular-nums",
        children: s
      })
    ]
  });
}
function Fs({
  data: t,
  range: s,
  customDay: a,
  periodEpoch: n,
  onSelectCustomDay: r,
  metric: o,
  onMetric: c,
  view: x,
  onView: u,
  rankBy: d,
  onRankBy: g,
  ledgerMode: p,
  onLedgerMode: l,
  filterSlot: b,
  currency: h,
  compact: R
}) {
  const { t: m } = Z(),
    [N, T] = i.useState(),
    [k, C] = i.useState(null),
    [y, M] = i.useState(null),
    U = `${n}:${s}`,
    [v, f] = i.useState(U);
  v !== U && (f(U), C(null), T(void 0));
  const D = i.useMemo(() => ko(t, s, a, N), [t, s, a, N]),
    L = s === "custom" ? null : k,
    I = i.useMemo(
      () => (L === null ? D.selected : D.selected.filter((S) => S.day === L)),
      [D.selected, L]
    ),
    z = i.useMemo(() => (L === null ? D.all : D.all.filter((S) => S.day === L)), [D.all, L]),
    W = i.useMemo(() => Ss(z, (S) => S.model ?? ""), [z]),
    {
      heroCounts: w,
      heroCost: E,
      heroThreads: H,
      heroActiveDays: $,
      unrecordedSingleDay: O
    } = i.useMemo(() => {
      if (L === null)
        return {
          heroCounts: D.counts,
          heroCost: D.cost,
          heroThreads: D.threads,
          heroActiveDays: D.activeDays,
          unrecordedSingleDay: s === "custom" && !D.dayRecorded
        };
      const S = new Set();
      for (const B of I) B.thread && S.add(B.thread);
      const _ = D.series.find((B) => B.key === L);
      return {
        heroCounts: _ ?? { input: 0, thinking: 0, output: 0, cache: 0, calls: 0 },
        heroCost: (_ == null ? void 0 : _.cost) ?? Ye(),
        heroThreads: S.size,
        heroActiveDays: _ != null && _.calls ? 1 : 0,
        unrecordedSingleDay: (_ == null ? void 0 : _.recorded) === !1
      };
    }, [L, D, I, s]),
    G = i.useMemo(() => {
      const S = new Map();
      for (const _ of z) {
        const B = _.model ?? "";
        let Q = S.get(B);
        (Q || S.set(B, (Q = Ye())), Dt(Q, _));
      }
      return S;
    }, [z]),
    q = i.useMemo(() => {
      const S = [...W];
      return (
        d === "cost" &&
          S.sort((_, B) => {
            var Q, ae;
            return (
              (((Q = G.get(B[0])) == null ? void 0 : Q.total) ?? 0) -
                (((ae = G.get(_[0])) == null ? void 0 : ae.total) ?? 0) || ne(B[1]) - ne(_[1])
            );
          }),
        S
      );
    }, [G, W, d]),
    te = q.reduce((S, [, _]) => S + ne(_), 0),
    Oe = q.reduce((S, [_]) => {
      var B;
      return S + (((B = G.get(_)) == null ? void 0 : B.total) ?? 0);
    }, 0),
    de = ne(w),
    pe = w.cache + w.input,
    Fe = pe ? (w.cache / pe) * 100 : null,
    he = w.input + w.thinking + w.output,
    et = w.calls ? Math.round(de / w.calls) : 0,
    it = $ ? Math.round(de / $) : 0,
    Ie = m("agyUsage.unpriced"),
    Qe = E.priced || (!O && de === 0),
    Ue = O ? "—" : st(E.total, Qe, h, Ie),
    tt = O
      ? m("agyUsage.unrecordedCostTip")
      : E.unpricedTokens > 0
        ? m("agyUsage.estimatedCostPartialTip", { unpriced: R(E.unpricedTokens) })
        : m("agyUsage.estimatedCostTip"),
    me = s === "custom" ? ge(a) : m(`agyUsage.rangeHeadline.${s}`),
    we = L !== null ? `${me} · ${ge(L)}` : me,
    ke = s === "custom" || L !== null,
    Ze = s === "custom" ? a : L,
    A = (S) => {
      (S !== null && o === "calls" && c("tokens"), M(y === S ? null : S));
    },
    K = (S) => {
      (S === "calls" && M(null), c(S));
    },
    J = (L !== null ? 1 : 0) + (N !== void 0 ? 1 : 0) + (y !== null ? 1 : 0);
  return e.jsxs(e.Fragment, {
    children: [
      e.jsxs("section", {
        "data-usage-results": "",
        className:
          "grid grid-cols-[minmax(0,1.55fr)_minmax(0,1.05fr)] items-stretch gap-3 max-[780px]:grid-cols-1",
        children: [
          e.jsxs("div", {
            className: "agy-card flex flex-col justify-between",
            children: [
              e.jsxs("div", {
                className: "mb-3 flex items-end justify-between gap-3",
                children: [
                  e.jsxs("div", {
                    className: "min-w-0",
                    children: [
                      e.jsxs("span", {
                        className: "text-[11.5px] font-medium text-[var(--agy-text-secondary)]",
                        title: m("agyUsage.tokenFormula"),
                        children: [m("agyUsage.recordedTokens"), " · ", we]
                      }),
                      e.jsxs("div", {
                        className: "mt-1 flex flex-wrap items-center gap-2",
                        children: [
                          e.jsx("strong", {
                            "data-usage-hero-total": "true",
                            className:
                              "text-[30px] font-bold leading-[1.08] tracking-[-0.03em] text-[var(--agy-text-primary)] tabular-nums",
                            title: O ? m("agyUsage.noRecord") : ee(de),
                            children: O ? "—" : R(de)
                          }),
                          e.jsxs("span", {
                            className:
                              "inline-flex h-[22px] items-center gap-1 whitespace-nowrap rounded-full border border-[var(--agy-border-strong)] bg-[var(--agy-surface)] px-2.5 text-[11px] font-medium leading-none text-[var(--agy-text-muted)] shadow-[0_1px_1.5px_rgba(15,23,42,0.04)] tabular-nums",
                            title: tt,
                            children: [
                              e.jsx("span", { children: m("agyUsage.estimatedCost") }),
                              e.jsx("strong", {
                                className: "font-semibold text-[var(--agy-text-primary)]",
                                children: Ue
                              })
                            ]
                          })
                        ]
                      }),
                      e.jsx("div", {
                        className: "mt-1 text-[11px] text-[var(--agy-text-muted)] tabular-nums",
                        children: O
                          ? m("agyUsage.unrecordedDayNote")
                          : $ > 1
                            ? m("agyUsage.avgLineMulti", { callAvg: R(et), dayAvg: R(it) })
                            : m("agyUsage.avgLineSingle", { callAvg: R(et) })
                      })
                    ]
                  }),
                  e.jsxs("div", {
                    className:
                      "shrink-0 rounded-[8px] border border-[var(--agy-border)] bg-[var(--agy-surface)] px-2.5 py-1.5 text-right",
                    children: [
                      e.jsx("div", {
                        className: "text-[10.5px] text-[var(--agy-text-muted)]",
                        children: m("agyUsage.netTokensLabel")
                      }),
                      e.jsx("div", {
                        className:
                          "mt-0.5 text-sm font-semibold text-[var(--agy-text-primary)] tabular-nums",
                        children: O
                          ? "—"
                          : e.jsxs(e.Fragment, {
                              children: [
                                R(he),
                                " ",
                                e.jsx("span", {
                                  className: "text-[11px] font-medium text-[var(--agy-text-muted)]",
                                  children: Rt(he, de)
                                })
                              ]
                            })
                      })
                    ]
                  })
                ]
              }),
              e.jsx("div", {
                className: "agy-comp-track mb-3",
                title: m("agyUsage.tokenFormula"),
                children: ot
                  .filter((S) => w[S] > 0)
                  .map((S) => {
                    const _ = de ? Math.max(1.4, (w[S] / de) * 100) : 0,
                      B = y !== null && y !== S,
                      Q = m(`agyUsage.${S}`),
                      ae = E[S] > 0,
                      X = st(E[S], ae, h, Ie);
                    return e.jsx(
                      "button",
                      {
                        type: "button",
                        "aria-label": m("agyUsage.focusSegment", { label: Q }),
                        onClick: () => A(S),
                        className: P(
                          "agy-comp-seg",
                          S === "cache" && "agy-comp-seg-cache",
                          B && "opacity-25"
                        ),
                        style: { width: `${_}%`, backgroundColor: Pe[S] },
                        title: `${Q}: ${R(w[S])} (${Rt(w[S], de)} · ${m("agyUsage.estimatedCost")} ${X})`
                      },
                      S
                    );
                  })
              }),
              e.jsx("div", {
                className: "grid grid-cols-4 gap-2 max-[780px]:grid-cols-2",
                children: ot.map((S) => {
                  const _ = m(`agyUsage.${S}`),
                    B = O ? "—" : Rt(w[S], de),
                    Q = E[S] > 0 || (w[S] === 0 && Qe),
                    ae = O ? "—" : st(E[S], Q, h, Ie),
                    X = y === S,
                    re = y !== null && !X;
                  return e.jsxs(
                    "button",
                    {
                      type: "button",
                      "data-segment-card": S,
                      "data-active": X ? "true" : "false",
                      onClick: () => A(S),
                      style: { "--cell-color": Pe[S] },
                      title: O ? m("agyUsage.noRecord") : `${_}: ${ee(w[S])}`,
                      className: P("agy-comp-cell", re && "opacity-50"),
                      children: [
                        e.jsxs("div", {
                          className:
                            "flex items-center gap-1.5 text-[11px] leading-tight text-[var(--agy-text-secondary)]",
                          children: [
                            e.jsx("i", { className: "agy-dot", style: { background: Pe[S] } }),
                            e.jsx("span", { className: "truncate", children: _ })
                          ]
                        }),
                        e.jsx("div", {
                          className:
                            "mt-1 truncate text-[14.5px] font-semibold tracking-[-0.01em] text-[var(--agy-text-primary)] tabular-nums",
                          children: O ? "—" : R(w[S])
                        }),
                        e.jsxs("div", {
                          className:
                            "mt-0.5 flex items-baseline justify-between gap-1 text-[10.5px] text-[var(--agy-text-muted)] tabular-nums",
                          children: [
                            e.jsx("span", { children: B }),
                            e.jsx("span", { className: "text-[10px]", children: ae })
                          ]
                        })
                      ]
                    },
                    S
                  );
                })
              })
            ]
          }),
          e.jsxs("div", {
            className:
              "agy-card grid grid-cols-[136px_minmax(0,1fr)] items-center gap-3.5 max-[780px]:grid-cols-[116px_minmax(0,1fr)]",
            children: [
              e.jsx(To, {
                cacheRate: O ? null : Fe,
                titleLabel: m("agyUsage.cacheShare"),
                subLabel: O ? m("agyUsage.noRecord") : R(w.cache),
                ariaLabel: `${m("agyUsage.cacheShare")} ${Fe !== null && !O ? `${Fe.toFixed(1)}%` : "—"}`
              }),
              e.jsxs("div", {
                className:
                  "flex h-full min-w-0 flex-col justify-center divide-y divide-[var(--agy-border)]",
                children: [
                  e.jsxs("div", {
                    className: "min-w-0 pb-2.5 pt-0.5",
                    title: m("agyUsage.cacheFormula"),
                    children: [
                      e.jsx("div", {
                        className: "text-[10.5px] leading-tight text-[var(--agy-text-muted)]",
                        children: m("agyUsage.cacheOverInput")
                      }),
                      e.jsx("div", {
                        className:
                          "mt-1 truncate text-sm font-semibold leading-tight text-[var(--agy-text-primary)] tabular-nums",
                        children: O
                          ? e.jsxs(e.Fragment, {
                              children: [
                                "— ",
                                e.jsxs("span", {
                                  className: "text-[11px] font-normal text-[var(--agy-text-muted)]",
                                  children: ["/ ", m("agyUsage.noRecord")]
                                })
                              ]
                            })
                          : e.jsxs(e.Fragment, {
                              children: [
                                R(w.cache),
                                " ",
                                e.jsxs("span", {
                                  className: "text-[11px] font-normal text-[var(--agy-text-muted)]",
                                  children: ["/ ", R(pe)]
                                })
                              ]
                            })
                      })
                    ]
                  }),
                  e.jsxs("div", {
                    className: "min-w-0 py-2.5",
                    children: [
                      e.jsx("div", {
                        className: "text-[10.5px] leading-tight text-[var(--agy-text-muted)]",
                        children: m("agyUsage.modelCallsLabel")
                      }),
                      e.jsx("div", {
                        "data-usage-calls-val": O ? "—" : ee(w.calls),
                        className:
                          "mt-1 truncate text-sm font-semibold leading-tight text-[var(--agy-text-primary)] tabular-nums",
                        children: O
                          ? e.jsxs(e.Fragment, {
                              children: [
                                "— ",
                                e.jsxs("span", {
                                  className: "text-[11px] font-normal text-[var(--agy-text-muted)]",
                                  children: ["· ", m("agyUsage.noRecord")]
                                })
                              ]
                            })
                          : e.jsxs(e.Fragment, {
                              children: [
                                m("agyUsage.callsActivityRow", { calls: ee(w.calls) }),
                                " ",
                                e.jsx("span", {
                                  className: "text-[11px] font-normal text-[var(--agy-text-muted)]",
                                  children: m("agyUsage.callsActivitySub", { threads: H, days: $ })
                                })
                              ]
                            })
                      })
                    ]
                  }),
                  e.jsxs("div", {
                    className: "min-w-0 pb-0.5 pt-2.5",
                    children: [
                      e.jsx("div", {
                        className: "text-[10.5px] leading-tight text-[var(--agy-text-muted)]",
                        children: m(ke ? "agyUsage.singleDayAvgLabel" : "agyUsage.peakLabel")
                      }),
                      e.jsx("div", {
                        className:
                          "mt-1 truncate text-sm font-semibold leading-tight text-[var(--agy-text-primary)] tabular-nums",
                        children: O
                          ? e.jsxs(e.Fragment, {
                              children: [
                                "— ",
                                e.jsxs("span", {
                                  className: "text-[11px] font-normal text-[var(--agy-text-muted)]",
                                  children: ["· ", m("agyUsage.noRecord")]
                                })
                              ]
                            })
                          : ke
                            ? e.jsxs(e.Fragment, {
                                children: [
                                  w.calls ? R(et) : "—",
                                  " ",
                                  e.jsx("span", {
                                    className:
                                      "text-[11px] font-normal text-[var(--agy-text-muted)]",
                                    children: m("agyUsage.singleDayAvgSub")
                                  })
                                ]
                              })
                            : D.peak
                              ? e.jsxs(e.Fragment, {
                                  children: [
                                    R(ne(D.peak)),
                                    " ",
                                    e.jsxs("span", {
                                      className:
                                        "text-[11px] font-normal text-[var(--agy-text-muted)]",
                                      children: ["· ", ge(D.peak.key)]
                                    })
                                  ]
                                })
                              : e.jsxs(e.Fragment, {
                                  children: [
                                    "— ",
                                    e.jsxs("span", {
                                      className:
                                        "text-[11px] font-normal text-[var(--agy-text-muted)]",
                                      children: ["· ", m("agyUsage.noPeak")]
                                    })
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
      e.jsxs("div", {
        className:
          "grid grid-cols-[minmax(0,1.65fr)_minmax(0,1fr)] items-stretch gap-3 max-[780px]:grid-cols-1",
        children: [
          e.jsx(
            Ro,
            {
              series: D.series,
              isCustomWindow: D.isCustomWindow,
              spotlight: y,
              onSpotlight: A,
              metric: o,
              onMetric: K,
              currency: h,
              compact: R,
              cutoff: s === "yesterday" ? null : `${va(t.capturedAt * 1e3).slice(5, 16)} UTC+8`,
              selected: s === "custom" ? a : k,
              onSelect: (S) => {
                if (s === "custom") {
                  r == null || r(S);
                  return;
                }
                C(k === S ? null : S);
              }
            },
            JSON.stringify([s, N])
          ),
          e.jsxs("section", {
            className: "agy-card flex min-h-0 min-w-0 flex-col",
            children: [
              e.jsxs("div", {
                className:
                  "mb-3 flex shrink-0 items-baseline justify-between gap-2 overflow-hidden",
                children: [
                  e.jsx("h3", {
                    className:
                      "shrink-0 whitespace-nowrap text-[13.5px] font-semibold text-[var(--agy-text-primary)]",
                    children: m("agyUsage.models")
                  }),
                  Ze !== null
                    ? e.jsx("span", {
                        className:
                          "inline-flex shrink-0 items-center rounded-[5px] border border-[var(--agy-primary-border)] bg-[var(--agy-primary-soft)] px-1.5 py-0.5 text-[10.5px] font-medium text-[var(--agy-primary)] tabular-nums",
                        children: ge(Ze)
                      })
                    : e.jsx("span", {
                        className: "truncate text-[11px] text-[var(--agy-text-muted)]",
                        children: m(
                          d === "cost" ? "agyUsage.costShareScope" : "agyUsage.shareScope",
                          { scope: m(`agyUsage.rangeHeadline.${s}`) }
                        )
                      })
                ]
              }),
              e.jsxs("div", {
                className:
                  "min-h-0 max-h-[246px] flex-1 space-y-1.5 overflow-y-auto overscroll-contain pr-0.5",
                children: [
                  q.map(([S, _]) => {
                    const B = ne(_),
                      Q = G.get(S),
                      ae = d === "cost",
                      X = ae ? Ls(Q, Oe) : te ? B / te : 0,
                      re = (X ?? 0) * 100,
                      Ce = re > 0 ? Math.max(1.5, re) : 0,
                      ue = X === null ? "—" : `${re.toFixed(1)}%`,
                      fe = _.cache + _.input,
                      Xe = fe ? `${((_.cache / fe) * 100).toFixed(0)}%` : "—",
                      ye = N === S,
                      Je = N !== void 0 && !ye,
                      be =
                        Q != null && Q.priced
                          ? ` · ${m("agyUsage.estPrefix", { cost: st(Q.total, !0, h, Ie) })}`
                          : ` · ${Ie}`;
                    return e.jsxs(
                      "button",
                      {
                        type: "button",
                        "data-model-item": S,
                        "aria-pressed": ye,
                        onClick: () => T(ye ? void 0 : S),
                        className: P(
                          "block w-full rounded-[8px] border px-2.5 py-2 text-left transition-colors",
                          ye
                            ? "border-[var(--agy-primary-border)] bg-[var(--agy-primary-soft)]"
                            : "border-[var(--agy-border)] bg-[var(--agy-surface)] hover:border-[var(--agy-border-strong)] hover:bg-[var(--agy-surface-elevated)]",
                          Je && "opacity-55"
                        ),
                        children: [
                          e.jsxs("span", {
                            className: "flex items-center justify-between gap-2",
                            children: [
                              e.jsxs("span", {
                                className: "flex min-w-0 items-center gap-1.5",
                                children: [
                                  e.jsx("span", {
                                    className:
                                      "inline-flex size-5 shrink-0 items-center justify-center rounded-[6px] border border-[var(--agy-border)] bg-[var(--agy-surface-elevated)]",
                                    children: e.jsx(na, { model: S })
                                  }),
                                  e.jsx("strong", {
                                    className:
                                      "truncate text-xs font-semibold text-[var(--agy-text-primary)]",
                                    children: S || m("agyUsage.unknownModel")
                                  })
                                ]
                              }),
                              e.jsx("span", {
                                className:
                                  "shrink-0 text-xs font-semibold text-[var(--agy-text-primary)] tabular-nums",
                                children: R(B)
                              })
                            ]
                          }),
                          e.jsx("span", {
                            className: "agy-bar-track-sm my-1.5",
                            children: e.jsx("span", {
                              className: "agy-bar-fill-sm",
                              style: { width: `${Ce.toFixed(1)}%` },
                              children: ot
                                .filter((Ne) => _[Ne] > 0)
                                .map((Ne) => {
                                  const ht =
                                    ae && Q != null && Q.priced && Q.total > 0
                                      ? (Q[Ne] / Q.total) * 100
                                      : B
                                        ? (_[Ne] / B) * 100
                                        : 0;
                                  return e.jsx(
                                    "i",
                                    {
                                      className: P(Ne === "cache" && "agy-seg-cache"),
                                      style: {
                                        width: `${ht}%`,
                                        backgroundColor: Pe[Ne],
                                        opacity: y && y !== Ne ? 0.22 : 1
                                      }
                                    },
                                    Ne
                                  );
                                })
                            })
                          }),
                          e.jsxs("span", {
                            className:
                              "flex items-center justify-between gap-2 text-[10.5px] text-[var(--agy-text-muted)] tabular-nums",
                            children: [
                              e.jsxs("span", {
                                className: "truncate",
                                children: [
                                  m("agyUsage.modelMeta", { pct: ue, calls: ee(_.calls) }),
                                  be
                                ]
                              }),
                              e.jsx("span", {
                                className: "shrink-0",
                                children: m("agyUsage.cacheHitShort", { rate: Xe })
                              })
                            ]
                          })
                        ]
                      },
                      S
                    );
                  }),
                  !q.length &&
                    e.jsx("p", {
                      className: "py-6 text-center text-xs text-[var(--agy-text-muted)]",
                      children: m(O ? "agyUsage.unrecordedDayNote" : "agyUsage.noMatch")
                    })
                ]
              })
            ]
          })
        ]
      }),
      b &&
        ca.createPortal(
          J === 0
            ? e.jsx("span", {
                className: "truncate text-[11.5px] text-[var(--agy-text-muted)]",
                children: m("agyUsage.filterHint")
              })
            : e.jsxs("div", {
                className: "inline-flex min-w-0 flex-nowrap items-center gap-1.5 overflow-hidden",
                children: [
                  L !== null &&
                    e.jsx(ta, {
                      icon: e.jsx(ra, { className: "size-3 shrink-0", "aria-hidden": !0 }),
                      label: ge(L),
                      onClear: () => C(null)
                    }),
                  N !== void 0 &&
                    e.jsx(ta, {
                      icon: e.jsx(na, { model: N, className: "size-3 shrink-0" }),
                      label: N || m("agyUsage.unknownModel"),
                      onClear: () => T(void 0)
                    }),
                  y !== null &&
                    e.jsx(ta, {
                      icon: e.jsx("i", {
                        className: "size-1.5 shrink-0 rounded-[2px]",
                        style: { background: Pe[y] }
                      }),
                      label: m(`agyUsage.${y}`),
                      onClear: () => M(null)
                    }),
                  J > 1 &&
                    e.jsx("button", {
                      type: "button",
                      onClick: () => {
                        (C(null), T(void 0), M(null));
                      },
                      className:
                        "shrink-0 whitespace-nowrap px-1 py-0.5 text-[11px] text-[var(--agy-text-muted)] transition-colors hover:text-[var(--agy-text-primary)]",
                      children: m("agyUsage.clearFilters")
                    })
                ]
              }),
          b
        ),
      e.jsx(Uo, {
        rows: I,
        threads: t.threads,
        projects: t.projects,
        view: x,
        onView: u,
        rankBy: d,
        onRankBy: g,
        ledgerMode: p,
        onLedgerMode: l,
        spotlight: y,
        scopeDay: Ze,
        unrecordedSingleDay: O,
        currency: h,
        compact: R
      })
    ]
  });
}
function ta({ icon: t, label: s, onClear: a }) {
  const { t: n } = Z();
  return e.jsxs("button", {
    type: "button",
    title: s,
    "aria-label": n("agyUsage.removeFilter", { label: s }),
    onClick: a,
    className:
      "inline-flex h-6 min-w-0 shrink items-center gap-1.5 whitespace-nowrap rounded-full border border-[var(--agy-primary-border)] bg-[var(--agy-primary-soft)] pl-2 pr-1.5 text-[11px] font-medium leading-none text-[var(--agy-primary)] transition-opacity hover:opacity-90",
    children: [
      t,
      e.jsx("span", { className: "max-w-[140px] truncate", children: s }),
      e.jsx(Bt, { className: "size-3 shrink-0 opacity-75", "aria-hidden": !0 })
    ]
  });
}
function _o({ active: t = !0 }) {
  const { t: s } = Z(),
    [a, n] = i.useState(!1);
  return (
    i.useEffect(() => {
      t || n(!1);
    }, [t]),
    e.jsxs(Ve, {
      open: a && t,
      onOpenChange: n,
      children: [
        e.jsx(je.Trigger, {
          content: s("codexUsage.entry"),
          children: e.jsx(Ya, {
            asChild: !0,
            children: e.jsx(Y, {
              type: "button",
              variant: "ghost",
              size: "icon-sm",
              disabled: !t,
              "aria-label": s("codexUsage.entry"),
              className:
                "h-[31px] w-[31px] shrink-0 rounded-full border-0 bg-transparent p-0 text-muted-foreground shadow-none hover:bg-muted/80 hover:text-foreground [&_svg]:size-[15.5px]",
              children: e.jsx(ma, { className: "size-[15.5px]", "aria-hidden": !0 })
            })
          })
        }),
        e.jsxs(We, {
          className:
            "agy-usage-root flex max-h-[min(92vh,880px)] max-w-[940px] flex-col gap-0 overflow-hidden p-0 [&:has([data-usage-results])]:h-[min(92vh,860px)] [&>button.absolute]:right-3.5 [&>button.absolute]:top-3.5 [&>button.absolute]:flex [&>button.absolute]:h-7 [&>button.absolute]:w-7 [&>button.absolute]:items-center [&>button.absolute]:justify-center [&>button.absolute]:rounded-full [&>button.absolute]:border [&>button.absolute]:border-[var(--agy-border)] [&>button.absolute]:bg-[var(--agy-surface-subtle)] [&>button.absolute]:opacity-85 hover:[&>button.absolute]:bg-[var(--agy-surface-elevated)] hover:[&>button.absolute]:opacity-100",
          children: [
            e.jsxs(He, {
              className: "sr-only",
              children: [
                e.jsx(Be, { children: s("codexUsage.title") }),
                e.jsx(Ke, { children: s("codexUsage.scope") })
              ]
            }),
            t && a && e.jsx(Oo, {})
          ]
        })
      ]
    })
  );
}
function Oo() {
  var w;
  const { t } = Z(),
    s = Ft({
      queryKey: ["codex-local-usage"],
      queryFn: go,
      networkMode: "always",
      retry: !1,
      staleTime: 1e4,
      gcTime: 3e5,
      refetchOnWindowFocus: !1,
      refetchOnReconnect: !1
    }),
    [a, n] = i.useState(le(Date.now())),
    r = s.data && le(s.data.capturedAt * 1e3),
    o = i.useRef(r),
    { refetch: c } = s;
  i.useEffect(() => {
    let E,
      H = !1;
    const $ = () => {
      const O = Date.now(),
        G = le(O);
      n(G);
      const q = o.current ?? r;
      (q !== void 0 && (o.current = G),
        q !== void 0 &&
          q !== G &&
          c({ cancelRefetch: !1 }).then((te) => {
            !H &&
              !te.isError &&
              te.data &&
              le(Date.now()) === G &&
              le(te.data.capturedAt * 1e3) !== G &&
              c({ cancelRefetch: !1 });
          }),
        window.clearTimeout(E),
        (E = window.setTimeout($, Ns(O) - O)));
    };
    return (
      $(),
      document.addEventListener("visibilitychange", $),
      window.addEventListener("focus", $),
      () => {
        ((H = !0),
          window.clearTimeout(E),
          document.removeEventListener("visibilitychange", $),
          window.removeEventListener("focus", $));
      }
    );
  }, [c, r]);
  const [x, u] = i.useState("30"),
    [d, g] = i.useState(le(Date.now())),
    [p, l] = i.useState(0),
    [b, h] = i.useState(Us()),
    [R, m] = i.useState(Ps()),
    [N, T] = i.useState(null),
    k = Yt(),
    C = i.useRef(!1),
    y = s.isFetching || k.busy,
    M = !!s.data && r !== a && (x === "today" || x === "yesterday" || x === "week"),
    U = M ? void 0 : s.data,
    v =
      ((w = String(s.error ?? "").match(/CODEX_USAGE_(BUSY|FORMAT|LIMIT|READ|DESKTOP)\b/)) == null
        ? void 0
        : w[1]) ?? "READ",
    f = i.useMemo(
      () =>
        s.data
          ? As(s.data)
          : { byDay: new Map(), maxTokens: 1, minDay: a, asOfDay: a, peakDay: null },
      [s.data, a]
    ),
    D = Math.max(f.minDay, Math.min(f.asOfDay, d)),
    L = Es[b],
    I = i.useMemo(
      () => [
        { value: "USD", label: "$" },
        { value: "CNY", label: "¥" }
      ],
      []
    ),
    z = i.useMemo(
      () => [
        { value: "latin", label: t("agyUsage.unitLatinShort") },
        { value: "chinese", label: t("agyUsage.unitChineseShort") }
      ],
      [t]
    ),
    W = i.useMemo(() => Vt.map((E) => ({ value: E, label: t(`agyUsage.range.${E}`) })), [t]);
  return e.jsxs("section", {
    className: "flex min-h-[420px] min-w-0 flex-1 flex-col",
    "aria-busy": y,
    children: [
      e.jsxs("header", {
        className: "shrink-0 border-b border-[var(--agy-border)] px-5 pb-3 pt-3.5",
        children: [
          e.jsxs("div", {
            className: "flex items-start justify-between gap-4",
            children: [
              e.jsxs("div", {
                className: "flex min-w-0 items-start gap-2.5",
                children: [
                  e.jsx("span", {
                    className:
                      "mt-0.5 inline-flex size-8 shrink-0 items-center justify-center rounded-[8px] border border-[var(--agy-border)] bg-[var(--agy-surface-elevated)] text-[var(--agy-text-primary)]",
                    "aria-hidden": "true",
                    children: e.jsx(na, { model: "gpt-6.2-astra", className: "size-4" })
                  }),
                  e.jsxs("div", {
                    className: "min-w-0",
                    children: [
                      e.jsxs("div", {
                        className: "flex flex-wrap items-center gap-2",
                        children: [
                          e.jsx("h2", {
                            className:
                              "text-[15.5px] font-semibold leading-tight tracking-[-0.015em] text-[var(--agy-text-primary)]",
                            children: t("codexUsage.title")
                          }),
                          e.jsx("span", {
                            className:
                              "inline-flex items-center rounded-[6px] border border-[var(--agy-border)] bg-[var(--agy-surface-subtle)] px-2 py-0.5 text-[10.5px] font-medium text-[var(--agy-text-secondary)]",
                            children: t("codexUsage.scopeChip")
                          }),
                          e.jsx("span", {
                            className:
                              "whitespace-nowrap text-[11px] text-[var(--agy-text-muted)] tabular-nums",
                            children: s.data
                              ? t("codexUsage.asOf", {
                                  time: va(s.data.capturedAt * 1e3).slice(0, 16)
                                })
                              : t("codexUsage.desktop")
                          })
                        ]
                      }),
                      e.jsx("p", {
                        className: "mt-1 text-xs leading-snug text-[var(--agy-text-muted)]",
                        children: t("codexUsage.scope")
                      })
                    ]
                  })
                ]
              }),
              e.jsxs("div", {
                className: "flex shrink-0 items-center gap-1.5 pr-8",
                children: [
                  e.jsx(Ge, {
                    value: R,
                    items: I,
                    onChange: (E) => {
                      (E !== "USD" && E !== "CNY") || (m(E), _s(E));
                    },
                    compactPill: !0
                  }),
                  e.jsx(Ge, {
                    value: b,
                    items: z,
                    onChange: (E) => {
                      (E !== "latin" && E !== "chinese") || (h(E), Ms(E));
                    },
                    compactPill: !0
                  }),
                  e.jsx(Y, {
                    type: "button",
                    variant: "outline",
                    size: "icon-sm",
                    disabled: y,
                    "aria-label": t("common.refresh"),
                    title: t("common.refresh"),
                    onClick: () => {
                      C.current ||
                        ((C.current = !0),
                        k
                          .run(() => s.refetch({ cancelRefetch: !1 }))
                          .finally(() => {
                            C.current = !1;
                          }));
                    },
                    className:
                      "size-7 shrink-0 rounded-full border-[var(--agy-border)] bg-[var(--agy-surface-subtle)] text-[var(--agy-text-secondary)] shadow-none hover:border-[var(--agy-border-strong)] hover:bg-[var(--agy-surface-elevated)] hover:text-[var(--agy-text-primary)]",
                    children: e.jsx(Mt, { className: P("size-3.5", y && "animate-spin") })
                  })
                ]
              })
            ]
          }),
          e.jsxs("div", {
            className:
              "mt-2.5 flex min-h-[28px] flex-nowrap items-center justify-between gap-2.5 max-[780px]:flex-wrap",
            children: [
              e.jsx("div", {
                ref: T,
                className:
                  "flex h-7 min-w-0 flex-1 flex-nowrap items-center gap-1.5 overflow-hidden"
              }),
              e.jsxs("div", {
                className:
                  "ml-auto flex shrink-0 flex-nowrap items-center justify-end gap-1.5 max-[780px]:flex-wrap",
                children: [
                  e.jsx(Ge, {
                    value: x === "custom" ? "" : x,
                    items: W,
                    onChange: (E) => {
                      const H = Vt.find(($) => $ === E);
                      H && (u(H), l(p + 1));
                    }
                  }),
                  e.jsx(Os, {
                    range: x,
                    customDay: D,
                    heat: f,
                    compact: L,
                    onSelectDay: (E, H) => {
                      (g(E), u("custom"), H || l(p + 1));
                    }
                  })
                ]
              })
            ]
          })
        ]
      }),
      e.jsxs("div", {
        className: "min-h-0 flex-1 space-y-3.5 overflow-y-auto px-5 py-4 [scrollbar-gutter:stable]",
        children: [
          (s.isPending || (M && !s.isError)) &&
            e.jsxs("p", {
              role: "status",
              className:
                "flex h-48 items-center justify-center gap-2 text-sm text-[var(--agy-text-muted)]",
              children: [e.jsx(ve, { className: "size-4 animate-spin" }), t("codexUsage.scanning")]
            }),
          s.isError &&
            e.jsxs("p", {
              role: "alert",
              className:
                "rounded-[8px] border border-destructive/25 bg-destructive/10 px-3 py-2 text-xs text-destructive",
              children: [t(`codexUsage.errors.${v}`), " ", U && t("officialUsage.previousData")]
            }),
          U &&
            e.jsx(Fo, {
              data: U,
              range: x,
              customDay: D,
              periodEpoch: p,
              onSelectCustomDay: g,
              revision: s.dataUpdatedAt,
              filterSlot: N,
              currency: R,
              compact: L
            })
        ]
      })
    ]
  });
}
function Fo({
  data: t,
  range: s,
  customDay: a,
  periodEpoch: n = 0,
  onSelectCustomDay: r,
  revision: o,
  filterSlot: c,
  currency: x = "USD",
  compact: u
}) {
  const { t: d } = Z(),
    [g, p] = i.useState("tokens"),
    [l, b] = i.useState("sessions"),
    [h, R] = i.useState("tokens"),
    [m, N] = i.useState("cards"),
    [T, k] = i.useState(!1),
    C = a ?? le(t.capturedAt * 1e3),
    y = i.useMemo(() => Rs(t.buckets, le(t.capturedAt * 1e3), wo), [t.buckets, t.capturedAt]),
    M = Object.keys(t.threads).length,
    U = Object.keys(t.projects).length,
    v = t.mainFiles + t.subagentFiles;
  return e.jsxs(e.Fragment, {
    children: [
      t.buckets.length
        ? e.jsx(
            Fs,
            {
              data: t,
              range: s,
              customDay: C,
              periodEpoch: n,
              onSelectCustomDay: r,
              metric: g,
              onMetric: p,
              view: l,
              onView: b,
              rankBy: h,
              onRankBy: R,
              ledgerMode: m,
              onLedgerMode: N,
              filterSlot: c,
              currency: x,
              compact: u
            },
            o
          )
        : e.jsx("div", {
            className: "agy-card py-12 text-center text-sm text-[var(--agy-text-muted)]",
            children: d("codexUsage.empty")
          }),
      e.jsxs("section", {
        className:
          "overflow-hidden rounded-[10px] border border-[var(--agy-border)] bg-[var(--agy-surface-subtle)]",
        children: [
          e.jsxs("button", {
            type: "button",
            onClick: () => k(!T),
            "aria-expanded": T,
            className:
              "flex w-full items-center justify-between gap-3 px-3.5 py-2.5 text-left text-[11.5px] font-medium text-[var(--agy-text-secondary)] transition-colors hover:bg-[var(--agy-surface-hover)] hover:text-[var(--agy-text-primary)]",
            children: [
              e.jsxs("span", {
                className: "flex min-w-0 items-center gap-1.5",
                children: [
                  e.jsx(xa, {
                    className: "size-3.5 shrink-0 text-[var(--agy-text-muted)]",
                    "aria-hidden": !0
                  }),
                  e.jsx("span", {
                    className: "truncate tabular-nums",
                    children: d("codexUsage.coverageSummary", {
                      files: ee(v),
                      rows: ee(t.verifiedCalls),
                      threads: ee(M)
                    })
                  })
                ]
              }),
              e.jsxs("span", {
                className:
                  "inline-flex shrink-0 items-center gap-1 text-[11px] text-[var(--agy-text-muted)]",
                children: [
                  e.jsx("span", {
                    children: d(
                      T ? "codexUsage.coverageToggleOpen" : "codexUsage.coverageToggleClosed"
                    )
                  }),
                  e.jsx(Kt, {
                    className: P("size-3.5 transition-transform duration-150", T && "rotate-180"),
                    "aria-hidden": !0
                  })
                ]
              })
            ]
          }),
          T &&
            e.jsxs("div", {
              className:
                "grid grid-cols-3 gap-2 border-t border-[var(--agy-border)] bg-[var(--agy-surface)] p-3 max-[780px]:grid-cols-2",
              children: [
                e.jsx(De, {
                  label: d("codexUsage.auditVerifiedCalls"),
                  value: ee(t.verifiedCalls)
                }),
                e.jsx(De, {
                  label: d("codexUsage.auditSources"),
                  value: `${ee(t.nativeCalls)} / ${ee(t.legacyCalls)}`
                }),
                e.jsx(De, {
                  label: d("codexUsage.auditFiles"),
                  value: `${ee(t.mainFiles)} / ${ee(t.subagentFiles)}`
                }),
                e.jsx(De, {
                  label: d("codexUsage.auditThreadsAndProjects"),
                  value: `${ee(M)} / ${ee(U)}`
                }),
                e.jsx(De, {
                  label: d("codexUsage.auditUnresolved"),
                  value: d("codexUsage.auditUnresolvedVal", {
                    formattedCount: ee(t.unresolvedCalls)
                  })
                }),
                e.jsx(De, {
                  label: d("codexUsage.auditHealth"),
                  value: `${ee(t.incompleteFiles)} / ${ee(t.failedFiles)}`
                }),
                e.jsxs("div", {
                  className: "col-span-full mt-0.5 border-t border-[var(--agy-border)] pt-2",
                  children: [
                    e.jsx("div", {
                      className:
                        "mb-1.5 text-[10.5px] font-semibold text-[var(--agy-text-secondary)]",
                      children: d("codexUsage.rateTableTitle", { fx: ja })
                    }),
                    e.jsx("div", {
                      className: "flex flex-wrap gap-1.5 tabular-nums",
                      children: y.map((f) =>
                        e.jsxs(
                          "span",
                          {
                            className:
                              "rounded-[6px] border border-[var(--agy-border)] bg-[var(--agy-surface-subtle)] px-2 py-0.5 text-[10.5px] text-[var(--agy-text-muted)]",
                            children: [
                              e.jsx("strong", {
                                className: "font-medium text-[var(--agy-text-secondary)]",
                                children: f.periodNote ? `${f.family} (${f.periodNote})` : f.family
                              }),
                              " ",
                              "·",
                              " ",
                              d("codexUsage.rateChip", {
                                inRate: f.inRate,
                                outRate: f.outRate,
                                cacheRate: f.cacheRate
                              })
                            ]
                          },
                          f.periodNote ? `${f.family}:${f.periodNote}` : f.family
                        )
                      )
                    })
                  ]
                }),
                e.jsx("p", {
                  className:
                    "col-span-full text-[11px] leading-relaxed text-[var(--agy-text-muted)]",
                  children: d("codexUsage.auditFootnote")
                })
              ]
            })
        ]
      })
    ]
  });
}
function Io({ onSwitchFinished: t, onRemoveFinished: s, onRemoved: a }) {
  const n = Ut(),
    { t: r } = Z(),
    o = nt({
      mutationFn: (u) => Te.switchAccountAndRestartCodex(u),
      onMutate: async () => {
        (_e(), await mt(n));
      },
      onSuccess: (u) => {
        (_e(), t());
        const d = u.warnings.find(
            (p) => p.code === "CLIENT_RESTART_FAILED" || p.code === "CLIENT_RESTART_DEFERRED"
          ),
          g = d ? [d, ...u.warnings.filter((p) => p !== d)] : u.warnings;
        ie(
          {
            title: r("accounts.switched"),
            description:
              g.length > 0
                ? g.map((p) => p.message).join(`
`)
                : r("accounts.switchedDesc", { email: u.data.activeAccount.email }),
            variant: g.length > 0 ? "warning" : "success"
          },
          g.length ? void 0 : r("accounts.switchedDesc", { email: Et(u.data.activeAccount.email) })
        );
      },
      onError: (u) => {
        (t(),
          ie(
            {
              title: r("common.error"),
              description: gt(u, r("accounts.switchErrorDesc")),
              variant: "destructive"
            },
            r("accounts.switchErrorDesc")
          ));
      }
    }),
    c = nt({
      mutationFn: (u) => Te.removeAccounts(u),
      onMutate: async () => {
        (_e(), await mt(n));
      },
      onSuccess: (u) => {
        (_e(),
          s(),
          a(u.data.removedAccountKeys),
          ie({
            title: r("accounts.removeSuccessTitle"),
            description:
              u.warnings.length > 0
                ? u.warnings.map((d) => d.message).join(`
`)
                : r("accounts.removeSuccessDesc"),
            variant: u.warnings.length > 0 ? "warning" : "success"
          }));
      },
      onError: (u) => {
        (s(),
          ie(
            {
              title: r("common.error"),
              description: gt(u, r("accounts.removeFailed")),
              variant: "destructive"
            },
            r("accounts.removeFailed")
          ));
      }
    }),
    x = nt({
      mutationFn: ({ accountKey: u, alias: d }) => Te.setAccountAlias(u, d),
      onSuccess: (u) => ir(n, u.data)
    });
  return { switchMutation: o, removeMutation: c, aliasMutation: x };
}
let $a = !1;
const za = "aimami:accounts-card-density",
  Is = "aimami:accounts-card-order";
function $o() {
  try {
    const t = localStorage.getItem(Is);
    if (!t) return [];
    const s = JSON.parse(t);
    return Array.isArray(s) ? s.filter((a) => typeof a == "string") : [];
  } catch {
    return [];
  }
}
function Va(t) {
  try {
    localStorage.setItem(Is, JSON.stringify(t));
  } catch {}
}
const zo = [
    "free",
    "go",
    "plus",
    "pro5x",
    "pro20x",
    "pro500",
    "team",
    "business",
    "enterprise",
    "edu"
  ],
  Vo = 1200;
function Wo({
  active: t = !0,
  actionsHost: s,
  snapshotEnvelope: a,
  refreshLive: n,
  usageStatusReady: r,
  onProxySavedRefresh: o,
  onRefreshUsageStatus: c,
  refreshInterval: x,
  setRefreshInterval: u,
  refreshAllAccounts: d,
  setRefreshAllAccounts: g,
  refreshAllAccountsDisabled: p
}) {
  var ct;
  const { t: l } = Z(),
    b = Ut(),
    [h, R] = i.useState(""),
    [m, N] = i.useState("all"),
    [T, k] = i.useState(() => {
      try {
        return localStorage.getItem(za) === "comfortable" ? "comfortable" : "compact";
      } catch {
        return "compact";
      }
    }),
    C = cr(),
    y = (j = "") => (C ? Et(j) : j),
    [M, U] = i.useState(() => $o()),
    [v, f] = i.useState(null),
    [D, L] = i.useState(null),
    [I, z] = i.useState(!1),
    W = i.useRef(null),
    [w, E] = i.useState(!1),
    [H, $] = i.useState(!1),
    [O, G] = i.useState(!1),
    [q, te] = i.useState(15),
    [Oe, de] = i.useState(10),
    [pe, Fe] = i.useState(!1),
    he = Yt({ minVisibleMs: 800 }),
    et = i.useRef(!1),
    [it, Ie] = i.useState(new Set()),
    Qe = he.busy,
    Ue = (a == null ? void 0 : a.data.accounts) ?? [],
    tt = i.useMemo(() => {
      const j = new Map(M.map((F, V) => [F, V]));
      return [...Ue].sort((F, V) => {
        if (F.isActive !== V.isActive) return F.isActive ? -1 : 1;
        if (F.isActive && V.isActive) return F.email.localeCompare(V.email);
        const ce = j.has(F.accountKey) ? j.get(F.accountKey) : 1 / 0,
          Le = j.has(V.accountKey) ? j.get(V.accountKey) : 1 / 0;
        return ce !== Le ? ce - Le : F.email.localeCompare(V.email);
      });
    }, [Ue, M]),
    me = i.useMemo(
      () =>
        tt.filter((j) => {
          var ce, Le, lt;
          const F =
              !h ||
              j.email.toLowerCase().includes(h.toLowerCase()) ||
              j.alias.toLowerCase().includes(h.toLowerCase()) ||
              (((ce = j.accountName) == null
                ? void 0
                : ce.toLowerCase().includes(h.toLowerCase())) ??
                !1) ||
              (((Le = j.workspaceName) == null
                ? void 0
                : Le.toLowerCase().includes(h.toLowerCase())) ??
                !1) ||
              (((lt = j.profileName) == null
                ? void 0
                : lt.toLowerCase().includes(h.toLowerCase())) ??
                !1),
            V = m === "all" || j.plan === m;
          return F && V;
        }),
      [tt, h, m]
    ),
    we = i.useMemo(() => me.find((j) => j.isActive), [me]),
    ke = i.useMemo(() => me.map((j) => j.accountKey), [me]),
    Ze = r
      ? (((ct = a == null ? void 0 : a.data.status.apiConnectivity) == null
          ? void 0
          : ct.usageStatus) ?? "unknown")
      : "unknown",
    A = a == null ? void 0 : a.data.status.autoSwitch,
    K = (A == null ? void 0 : A.enabled) ?? !1,
    J = (j) => {
      (G(j),
        te((A == null ? void 0 : A.threshold5hPercent) ?? 15),
        de((A == null ? void 0 : A.thresholdWeeklyPercent) ?? 10),
        $(!0));
    },
    {
      switchMutation: S,
      removeMutation: _,
      aliasMutation: B
    } = Io({
      onSwitchFinished: () => f(null),
      onRemoveFinished: () => L(null),
      onRemoved: (j) => {
        const F = new Set(j);
        U((V) => {
          const ce = V.filter((Le) => !F.has(Le));
          return (Va(ce), ce);
        });
      }
    }),
    Q = it.size > 0,
    ae = !!(Qe || Q || S.isPending || _.isPending || B.isPending),
    X = nt({
      mutationFn: () => Te.setAutoSwitch(!1),
      onMutate: async () => {
        (_e(), await mt(b));
      },
      onError: (j) => {
        ie({
          title: l("common.error"),
          description: gt(j, l("common.toastErrorGenericDesc")),
          variant: "destructive"
        });
      },
      onSuccess: (j) => {
        ie({
          title: l("settings.autoSwitchDisabled"),
          description:
            j.warnings.length > 0
              ? j.warnings.map((F) => F.message).join(`
`)
              : l("settings.autoSwitchDisabledDesc"),
          variant: j.warnings.length > 0 ? "warning" : "success"
        });
      }
    }),
    re = nt({
      mutationFn: kr,
      onMutate: async () => {
        (_e(), await mt(b));
      },
      onSuccess: (j, F) => {
        ($(!1),
          br(b, (ce) => ({
            ...ce,
            data: { ...ce.data, status: { ...ce.data.status, autoSwitch: j.data.autoSwitch } }
          })));
        const V = j.data.autoSwitch.enabled;
        ie({
          title: F.enable ? l("settings.autoSwitchEnabled") : l("settings.thresholdSavedTitle"),
          description:
            j.warnings.length > 0
              ? j.warnings.map((ce) => ce.message).join(`
`)
              : l(V ? "settings.autoSwitchEnabledDesc" : "settings.thresholdSavedDesc"),
          variant: j.warnings.length > 0 ? "warning" : "success"
        });
      },
      onError: (j) => {
        ie({
          title: l("common.error"),
          description: gt(j, l("common.toastErrorGenericDesc")),
          variant: "destructive"
        });
      }
    }),
    Ce = i.useCallback(
      (j, F, V) => {
        navigator.clipboard
          .writeText(j)
          .then(() => {
            Nt({ title: F, description: V, variant: "default" });
          })
          .catch(() => {
            Nt({
              title: l("accounts.copyFailed"),
              description: l("accounts.copyFailedDesc"),
              variant: "destructive"
            });
          });
      },
      [l]
    ),
    ue = i.useCallback(
      (j) => Ce(j, l("accounts.copiedEmail"), l("accounts.copiedEmailDesc")),
      [Ce, l]
    ),
    fe = i.useCallback(
      async (j) => {
        if (!ae) {
          Ie((F) => new Set(F).add(j));
          try {
            const F = await Te.refreshSingleAccountUsage(j);
            ie({
              title: l("accounts.refreshQuotaSuccess"),
              description:
                F.warnings.length > 0
                  ? F.warnings.map((V) => V.message).join(`
`)
                  : l("accounts.refreshQuotaSuccessDesc"),
              variant: F.warnings.length > 0 ? "warning" : "default"
            });
          } catch (F) {
            const V = F instanceof Error ? F.message : String(F ?? ""),
              ce = V.includes("Token refresh failed")
                ? l("accounts.refreshQuotaFailedToken")
                : V.includes("Usage fetch failed")
                  ? l("accounts.refreshQuotaFailedNetwork")
                  : V.includes("not found")
                    ? l("accounts.refreshQuotaFailedNotFound")
                    : l("accounts.refreshQuotaFailedGeneric");
            Nt({
              title: l("accounts.refreshQuotaFailed"),
              description: ce,
              variant: "destructive"
            });
          } finally {
            Ie((F) => {
              const V = new Set(F);
              return (V.delete(j), V);
            });
          }
        }
      },
      [l, ae]
    ),
    Xe = i.useCallback(
      (j) => {
        const F = we == null ? void 0 : we.accountKey;
        return F
          ? Ca({ ...j, droppableContainers: j.droppableContainers.filter((V) => V.id !== F) })
          : Ca(j);
      },
      [we]
    ),
    ye = i.useCallback(
      (j) => (!j.isSorting && j.wasDragging && j.previousItems !== j.items ? !1 : lr(j)),
      []
    ),
    Je = i.useCallback(
      (j) => {
        const F = we == null ? void 0 : we.accountKey,
          V = j.filter((Me) => Me !== F),
          ce = tt.filter((Me) => !Me.isActive).map((Me) => Me.accountKey),
          Le = new Set(V);
        let lt = 0;
        const ft = ce.map((Me) => (Le.has(Me) ? V[lt++] : Me));
        (U(ft), Va(ft));
      },
      [tt, we]
    ),
    be = i.useCallback(
      async (j) => {
        await he.run(async () => {
          try {
            let F;
            try {
              F = await n({
                forceMetadata: (j == null ? void 0 : j.forceMetadata) ?? !(j != null && j.silent)
              });
            } catch (V) {
              if (j != null && j.silent)
                (await new Promise((ce) => setTimeout(ce, Vo)),
                  (F = await n({ forceMetadata: !1 })));
              else throw V;
            }
            if ((b.invalidateQueries({ queryKey: ["quota-history"] }), !(j != null && j.silent))) {
              const V = F.data.refreshReport,
                ce = F.data.accounts.length,
                Le = F.data.accounts.filter((Qt) => Qt.usageSource === "api").length,
                lt = V ? V.token.failed + V.metadata.failed + V.usage.failed : 0,
                ft = V
                  ? l("accounts.refreshSuccessDescReport", {
                      tokenSucceeded: V.token.succeeded,
                      tokenAttempted: V.token.attempted,
                      metadataSucceeded: V.metadata.succeeded,
                      metadataAttempted: V.metadata.attempted,
                      usageSucceeded: V.usage.succeeded,
                      usageAttempted: V.usage.attempted
                    })
                  : Le > 0
                    ? l("accounts.refreshSuccessDescApi", { count: ce, apiCount: Le })
                    : l("accounts.refreshSuccessDescLocal", { count: ce }),
                Me = F.warnings.map((Qt) => Qt.message).join(`
`);
              ie(
                {
                  title:
                    lt > 0 || F.warnings.length > 0
                      ? l("accounts.refreshPartial")
                      : l("accounts.refreshSuccess"),
                  description: Me
                    ? `${ft}
${Me}`
                    : ft,
                  variant: lt > 0 || F.warnings.length > 0 ? "warning" : "success"
                },
                ft
              );
            }
          } catch {
            (j != null && j.silent) ||
              Nt({
                title: l("accounts.refreshFailed"),
                description: l("accounts.refreshFailedDesc"),
                variant: "destructive"
              });
          }
        });
      },
      [b, he, n, l]
    ),
    Ne = i.useCallback(async () => {
      ae || (await be());
    }, [ae, be]),
    ht = (j) => ({
      active: t,
      blocked: ae,
      apiReachability: Ze,
      privacyMode: C,
      onSwitch: () => f(j),
      switchDisabledTooltip: j.authMode === "session" ? l("tokenImport.sessionHint") : void 0,
      onRemove: () => L(j),
      onCopyEmail: () => ue(j.email),
      onConfigureProxy: () => E(!0),
      onRefreshQuota: () => {
        fe(j.accountKey);
      },
      refreshingQuota: Qe || it.has(j.accountKey),
      onSaveAlias: async (F) => {
        await B.mutateAsync({ accountKey: j.accountKey, alias: F });
      }
    }),
    [se, xe] = i.useState(!1),
    wt = i.useCallback(async () => {
      if (!(!c || se)) {
        xe(!0);
        try {
          await c();
        } finally {
          xe(!1);
        }
      }
    }, [c, se]);
  return (
    i.useEffect(() => {
      $a || et.current || (($a = !0), (et.current = !0), be({ silent: !0, forceMetadata: !0 }));
    }, [be]),
    e.jsxs("div", {
      className: "flex h-full min-h-0 flex-col",
      children: [
        e.jsx(ro, {
          host: s,
          addRef: W,
          addDisabled: ae,
          refreshDisabled: ae,
          onAdd: () => z(!0),
          onRefresh: Ne,
          refreshing: Qe
        }),
        e.jsxs("div", {
          className: "flex flex-wrap items-center gap-[9px] pb-4",
          children: [
            e.jsx(no, {
              value: h,
              onChange: (j) => R(j.target.value),
              onClear: () => R(""),
              matchCount: me.length,
              totalCount: Ue.length,
              privacy: C,
              placeholder: l("accounts.search"),
              "aria-label": l("accounts.search")
            }),
            e.jsx(Ma, {
              children: e.jsxs(Sa, {
                value: m,
                onValueChange: N,
                children: [
                  e.jsx(oo, { label: l("accounts.allPlans"), active: m !== "all" }),
                  e.jsxs(Ra, {
                    children: [
                      e.jsx(Zt, { value: "all", children: l("accounts.allPlans") }),
                      zo.map((j) => e.jsx(Zt, { value: j, children: Wa(j) }, j))
                    ]
                  })
                ]
              })
            }),
            e.jsxs(Ma, {
              children: [
                e.jsx(Cn, {
                  dock: !0,
                  disabled: ae,
                  privacyMode: C,
                  accountCount: Ue.length,
                  accounts: Ue.map((j) => ({
                    accountKey: j.accountKey,
                    email: j.email,
                    plan: j.plan,
                    profileName: j.profileName,
                    workspaceName: j.workspaceName
                  }))
                }),
                e.jsx(_o, { active: t ?? !0 }),
                e.jsx(ao, {}),
                e.jsx(je.Trigger, {
                  content: l(C ? "accounts.privacyOff" : "accounts.privacyOn"),
                  children: e.jsx(Y, {
                    type: "button",
                    variant: "ghost",
                    size: "icon-sm",
                    className: P(Jt, C && eo),
                    onClick: () => {
                      xr(!C);
                    },
                    "aria-pressed": C,
                    "aria-label": l(C ? "accounts.privacyOff" : "accounts.privacyOn"),
                    children: C
                      ? e.jsx(dr, { className: "size-[15.5px]" })
                      : e.jsx(ur, { className: "size-[15.5px]" })
                  })
                }),
                e.jsx(je.Trigger, {
                  content: K
                    ? `${l("accounts.autoSwitchOn")}  ·  5h ≤${(A == null ? void 0 : A.threshold5hPercent) ?? 15}%  ·  1w ≤${(A == null ? void 0 : A.thresholdWeeklyPercent) ?? 10}%`
                    : l("accounts.autoSwitchOff"),
                  description: l(
                    K ? "accounts.autoSwitchClickToConfig" : "accounts.autoSwitchClickToEnable"
                  ),
                  children: e.jsx(Y, {
                    type: "button",
                    variant: "ghost",
                    size: "icon-sm",
                    className: P(Jt, K && to),
                    onClick: () => {
                      J(!K);
                    },
                    disabled: ae || X.isPending || re.isPending,
                    "aria-label": l("accounts.autoSwitchLabel"),
                    children: e.jsx($r, { className: "size-[15.5px]" })
                  })
                }),
                e.jsx(je.Trigger, {
                  content: l("accounts.quickSettings"),
                  children: e.jsx(Y, {
                    type: "button",
                    variant: "ghost",
                    size: "icon-sm",
                    className: Jt,
                    onClick: () => Fe(!0),
                    "aria-label": l("accounts.quickSettings"),
                    children: e.jsx(Xr, { className: "size-[15.5px]" })
                  })
                })
              ]
            }),
            e.jsx(so, {
              value: T,
              onChange: (j) => {
                k(j);
                try {
                  localStorage.setItem(za, j);
                } catch {}
              }
            }),
            e.jsxs("div", {
              className: "ml-auto flex min-w-0 shrink-0 items-center gap-2",
              children: [
                e.jsx(Ho, { timestamp: mr(Ue) }),
                e.jsx(gr, {
                  status: Ze,
                  onRefresh: c ? wt : void 0,
                  refreshing: se,
                  onConfigureProxy: () => E(!0),
                  className: "shrink-0 text-xs font-normal"
                })
              ]
            })
          ]
        }),
        e.jsx("div", {
          className: "min-h-0 flex-1 overflow-y-auto overscroll-y-contain pb-4",
          children:
            me.length === 0
              ? e.jsxs("div", {
                  className:
                    "flex h-full flex-col items-center justify-center rounded-2xl border border-dashed",
                  children: [
                    e.jsx(Wr, { className: "h-12 w-12 text-muted-foreground/30" }),
                    e.jsx("p", {
                      className: "mt-3 text-sm text-muted-foreground",
                      children: Ue.length === 0 ? l("accounts.empty") : l("accounts.noMatches")
                    })
                  ]
                })
              : e.jsx(
                  hr,
                  {
                    ids: ke,
                    onReorder: Je,
                    strategy: fr,
                    collisionDetection: Xe,
                    renderOverlay: (j) => {
                      const F = me.find((V) => V.accountKey === j);
                      return F
                        ? e.jsx(Cs, {
                            account: F,
                            blocked: ae,
                            apiReachability: Ze,
                            compact: T === "compact",
                            privacyMode: C,
                            onSwitch: () => {},
                            onRemove: () => {},
                            onCopyEmail: () => {},
                            onConfigureProxy: () => {},
                            onRefreshQuota: () => {},
                            refreshingQuota: Qe || it.has(F.accountKey),
                            overlay: !0
                          })
                        : null;
                    },
                    children: e.jsx("div", {
                      className: P(
                        "grid gap-[14px] duration-200 animate-in fade-in-0 zoom-in-95",
                        T === "compact"
                          ? "grid-cols-2 sm:grid-cols-3 lg:grid-cols-4"
                          : "grid-cols-1 sm:grid-cols-2 lg:grid-cols-3"
                      ),
                      children: me.map((j) =>
                        e.jsx(
                          qn,
                          {
                            account: j,
                            ...ht(j),
                            pinned: j.isActive,
                            compact: T === "compact",
                            reorderLabel: l("accounts.reorderHandle"),
                            animateLayoutChanges: ye
                          },
                          j.accountKey
                        )
                      )
                    })
                  },
                  T
                )
        }),
        e.jsx(Ve, {
          open: v !== null,
          onOpenChange: (j) => {
            !j && !S.isPending && f(null);
          },
          children: e.jsxs(We, {
            className: "max-w-sm",
            children: [
              e.jsxs(He, {
                children: [
                  e.jsx(Be, { children: l("accounts.switchConfirmTitle") }),
                  e.jsx(Ke, {
                    children: l("accounts.switchConfirmDesc", {
                      email: y(v == null ? void 0 : v.email)
                    })
                  })
                ]
              }),
              e.jsxs(rt, {
                children: [
                  e.jsx(Y, {
                    variant: "outline",
                    onClick: () => f(null),
                    disabled: S.isPending,
                    children: l("common.cancel")
                  }),
                  e.jsxs(Y, {
                    onClick: () => v && S.mutate(v.accountKey),
                    disabled: S.isPending,
                    children: [
                      S.isPending && e.jsx(ve, { className: "h-4 w-4 animate-spin" }),
                      l("accounts.switchAndRestart")
                    ]
                  })
                ]
              })
            ]
          })
        }),
        e.jsx(Ve, {
          open: D !== null,
          onOpenChange: (j) => {
            !j && !_.isPending && L(null);
          },
          children: e.jsxs(We, {
            className: "max-w-sm",
            children: [
              e.jsxs(He, {
                children: [
                  e.jsx(Be, { children: l("accounts.removeConfirmTitle") }),
                  e.jsx(Ke, {
                    children: l("accounts.confirmRemove", {
                      email: y(D == null ? void 0 : D.email)
                    })
                  })
                ]
              }),
              e.jsxs(rt, {
                children: [
                  e.jsx(Y, {
                    variant: "outline",
                    onClick: () => L(null),
                    disabled: _.isPending,
                    children: l("common.cancel")
                  }),
                  e.jsxs(Y, {
                    variant: "destructive",
                    onClick: () => D && _.mutate([D.accountKey]),
                    disabled: _.isPending,
                    children: [
                      _.isPending && e.jsx(ve, { className: "h-4 w-4 animate-spin" }),
                      l("common.confirm")
                    ]
                  })
                ]
              })
            ]
          })
        }),
        e.jsx(xo, {
          privacyMode: C,
          open: I,
          returnFocusRef: W,
          onOpenChange: z,
          onImported: () => be({ silent: !0, forceMetadata: !0 })
        }),
        e.jsx(pr, {
          open: w,
          onOpenChange: E,
          currentProxy: (a == null ? void 0 : a.data.status.api.proxy) ?? null,
          onSaved: () => (o == null ? void 0 : o())
        }),
        e.jsx(Ve, {
          open: H,
          onOpenChange: $,
          children: e.jsxs(We, {
            className: "max-w-sm",
            children: [
              e.jsxs(He, {
                children: [
                  e.jsx(Be, { children: l("settings.thresholdDialogTitle") }),
                  e.jsx(Ke, { children: l("settings.thresholdDialogDesc") })
                ]
              }),
              e.jsxs("div", {
                className: "space-y-4 py-2",
                children: [
                  e.jsxs("div", {
                    className: "flex items-center justify-between",
                    children: [
                      e.jsx("span", { className: "text-sm", children: l("settings.threshold5h") }),
                      e.jsxs("div", {
                        className: "flex items-center gap-2",
                        children: [
                          e.jsx(Lt, {
                            type: "number",
                            min: 1,
                            max: 100,
                            value: q,
                            onChange: (j) => te(Number(j.target.value)),
                            className: "h-8 w-20 rounded-[8px] text-right text-xs"
                          }),
                          e.jsx("span", {
                            className: "text-sm text-muted-foreground",
                            children: "%"
                          })
                        ]
                      })
                    ]
                  }),
                  e.jsxs("div", {
                    className: "flex items-center justify-between",
                    children: [
                      e.jsx("span", {
                        className: "text-sm",
                        children: l("settings.thresholdWeekly")
                      }),
                      e.jsxs("div", {
                        className: "flex items-center gap-2",
                        children: [
                          e.jsx(Lt, {
                            type: "number",
                            min: 1,
                            max: 100,
                            value: Oe,
                            onChange: (j) => de(Number(j.target.value)),
                            className: "h-8 w-20 rounded-[8px] text-right text-xs"
                          }),
                          e.jsx("span", {
                            className: "text-sm text-muted-foreground",
                            children: "%"
                          })
                        ]
                      })
                    ]
                  })
                ]
              }),
              e.jsxs(rt, {
                children: [
                  K &&
                    e.jsx(Y, {
                      variant: "destructive",
                      onClick: () => {
                        ($(!1), X.mutate());
                      },
                      disabled: X.isPending,
                      children: l("accounts.autoSwitchDisable")
                    }),
                  e.jsx("div", { className: "flex-1" }),
                  e.jsx(Y, {
                    variant: "outline",
                    onClick: () => $(!1),
                    children: l("common.cancel")
                  }),
                  e.jsxs(Y, {
                    onClick: () => re.mutate({ enable: O, t5h: q, tWeekly: Oe }),
                    disabled: re.isPending || !Na(q) || !Na(Oe),
                    children: [
                      re.isPending && e.jsx(ve, { className: "h-4 w-4 animate-spin" }),
                      l(O ? "accounts.autoSwitchSaveAndEnable" : "common.save")
                    ]
                  })
                ]
              })
            ]
          })
        }),
        e.jsx(Ve, {
          open: pe,
          onOpenChange: Fe,
          children: e.jsxs(We, {
            className: "max-w-sm",
            children: [
              e.jsxs(He, {
                children: [
                  e.jsx(Be, { children: l("accounts.quickSettings") }),
                  e.jsx(Ke, { children: l("accounts.quickSettingsDesc") })
                ]
              }),
              e.jsxs("div", {
                className: "divide-y",
                children: [
                  e.jsxs("div", {
                    className: "flex items-center justify-between py-3",
                    children: [
                      e.jsxs("div", {
                        children: [
                          e.jsx("p", {
                            className: "text-[13px] font-medium",
                            children: l("settings.refreshInterval")
                          }),
                          e.jsx("p", {
                            className: "mt-0.5 text-xs text-muted-foreground",
                            children: l("settings.refreshIntervalDesc")
                          })
                        ]
                      }),
                      e.jsxs(Sa, {
                        value: x,
                        onValueChange: (j) => u(j),
                        children: [
                          e.jsx(Ga, {
                            className: "h-8 w-[90px] rounded-[8px] text-xs",
                            children: e.jsx(qa, {})
                          }),
                          e.jsx(Ra, {
                            children: yr.map(({ value: j, labelKey: F }) =>
                              e.jsx(Zt, { value: j, children: l(F) }, j)
                            )
                          })
                        ]
                      })
                    ]
                  }),
                  e.jsx(wr, { checked: d, onCheckedChange: g, disabled: p }),
                  e.jsx(nn, { source: "codex" })
                ]
              })
            ]
          })
        })
      ]
    })
  );
}
function Ho({ timestamp: t }) {
  const { t: s } = Z(),
    [, a] = i.useState(0);
  if (
    (i.useEffect(() => {
      const d = window.setInterval(() => a((g) => g + 1), 6e4);
      return () => window.clearInterval(d);
    }, []),
    !t || t <= 0)
  )
    return null;
  const r = Date.now() - t * 1e3,
    o = Math.floor(r / 6e4),
    c = Math.floor(r / 36e5);
  let x,
    u = !1;
  return (
    o < 1
      ? (x = s("accounts.refreshedJustNow"))
      : o < 60
        ? (x = s("accounts.refreshedMinAgo", { count: o }))
        : ((x = s("accounts.refreshedHourAgo", { count: c })), (u = !0)),
    e.jsx(je.Trigger, {
      content: s("accounts.lastRefreshedTooltip"),
      children: e.jsx("span", {
        className: P("text-[11px] tabular-nums", u ? "text-amber-500" : "text-muted-foreground/60"),
        children: x
      })
    })
  );
}
const Bo = i.lazy(() =>
    aa(
      () => import("./antigravity-accounts-BvRa4NP6.js"),
      __vite__mapDeps([
        3, 1, 2, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25
      ])
    ).then((t) => ({ default: t.AntigravityAccounts }))
  ),
  Ko = [
    {
      value: "codex",
      label: e.jsxs("span", {
        className: "inline-flex items-center gap-1.5",
        children: [
          e.jsxs("span", {
            "aria-hidden": !0,
            className: "relative size-4 shrink-0 overflow-hidden",
            children: [
              e.jsx("img", {
                src: sn,
                alt: "",
                className:
                  "absolute left-1/2 top-1/2 size-[31px] max-w-none -translate-x-1/2 -translate-y-1/2 dark:hidden"
              }),
              e.jsx("img", {
                src: rn,
                alt: "",
                className:
                  "absolute left-1/2 top-1/2 hidden size-[31px] max-w-none -translate-x-1/2 -translate-y-1/2 dark:block"
              })
            ]
          }),
          "Codex"
        ]
      })
    },
    {
      value: "antigravity",
      label: e.jsxs("span", {
        className: "inline-flex items-center gap-1.5",
        children: [e.jsx("img", { src: as, alt: "", className: "size-4 shrink-0" }), "Antigravity"]
      })
    }
  ];
function Yo(t) {
  const [s, a] = i.useState("codex"),
    [n, r] = i.useState(!1),
    [o, c] = i.useState(null);
  return e.jsxs("div", {
    className: "flex h-full min-h-0 flex-col gap-4",
    children: [
      e.jsxs("div", {
        className: "flex shrink-0 flex-wrap items-center justify-between gap-x-3 gap-y-2",
        children: [
          e.jsx(vr, {
            items: Ko,
            value: s,
            onChange: (x) => {
              (a(x), x === "antigravity" && r(!0));
            }
          }),
          e.jsx("div", { ref: c, className: "ml-auto flex shrink-0 items-center gap-2" })
        ]
      }),
      e.jsx("div", {
        className: s === "codex" ? "min-h-0 flex-1" : "hidden",
        children: e.jsx(Wo, {
          ...t,
          actionsHost: s === "codex" ? o : null,
          active: t.active !== !1 && s === "codex"
        })
      }),
      n &&
        e.jsx("div", {
          className: s === "antigravity" ? "min-h-0 flex-1" : "hidden",
          children: e.jsx(i.Suspense, {
            fallback: e.jsx("div", {
              className: "h-40 animate-pulse rounded-2xl bg-muted motion-reduce:animate-none"
            }),
            children: e.jsx(Bo, {
              actionsHost: s === "antigravity" ? o : null,
              active: t.active !== !1 && s === "antigravity"
            })
          })
        })
    ]
  });
}
const gi = Object.freeze(
  Object.defineProperty({ __proto__: null, AccountsWorkspace: Yo }, Symbol.toStringTag, {
    value: "Module"
  })
);
export {
  _n as A,
  Xa as C,
  nn as H,
  Xr as S,
  en as U,
  an as W,
  $r as a,
  Yn as b,
  rn as c,
  Ao as d,
  ro as e,
  no as f,
  as as g,
  Ma as h,
  oo as i,
  ao as j,
  mi as k,
  so as l,
  Wr as m,
  gi as n,
  sn as o
};
