import { j as e, ad as m, m as o } from "./index-DJKzTPVu.js";
function i({ items: a, value: t, onChange: n, className: r }) {
  return e.jsx("div", {
    className: o("inline-flex rounded-full bg-muted p-0.5 dark:bg-white/[0.06]", r),
    children: e.jsx(m, {
      items: a,
      value: t,
      onValueChange: (s) => n(s),
      className: "gap-0.5",
      indicatorClassName: "rounded-full bg-primary shadow-sm",
      itemClassName: "rounded-full px-[18px] py-[5px] text-[13px] font-medium whitespace-nowrap",
      activeItemClassName: "text-primary-foreground",
      inactiveItemClassName: "text-muted-foreground hover:text-foreground"
    })
  });
}
export { i as S };
