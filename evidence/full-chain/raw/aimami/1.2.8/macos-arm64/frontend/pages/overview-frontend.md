# overview 页（仪表盘）+ AnalyticsPanel 六页签 — AiMaMi 1.2.8 前端逐字节正向还原（修订稿）

> 本文件为 `fe-anchor-overview` 组修订正文，替代 `bak-fe-repair-prep/overview-frontend.md.fe-repair-prep-bak`。
> 数据来源（同一发布构建，均为 beautified 行号）：
> - 入口 `raw/aimami/1.2.8/macos-arm64/frontend/beautified/index-DJKzTPVu.js`（44,474 行；dumped sha256 `2f41b9dc22b21a763ddfaa50e0321d08dccceb8d00b38ea8d12ee88a1c3b77c5`，bytes 1,044,336）
> - 面板 `raw/aimami/1.2.8/macos-arm64/frontend/beautified/analytics-panel-DZx0fkth.js`（1,757 行）
> - 交叉对照：`raw/aimami/1.2.8/windows-x64/frontend/ui-pages.json`（overview 条目与 mac 行号逐一相同——前端同一份构建，不做平台副本）、`raw/aimami/1.2.8/macos-arm64/frontend/frontend-control-flow.jsonl`（300 行，本页相关命令行核对通过）、`raw/aimami/1.2.8/macos-arm64/dumped/assets/index-DJKzTPVu.js`（i18n zh 文案原文）。
> 行号如未注明文件，均为 beautified 版本行号；`AP:` 前缀指 analytics-panel chunk。

---

## 1. 页面组件与挂载链

### 1.1 组件与注册

- 组件 `o6`：index-DJKzTPVu.js L42996–43103，props 解构 `{ active: e, onNavigate: t, snapshotEnvelope: n, snapshotLoading: r, usageStatusReady: i, onRefreshUsageStatus: a, onProxySavedRefresh: l }`（L42996–43004）。8 路由中唯一内联（非 lazy）页面。
- 页面元素预创建：`me` useMemo L43922–43962，`overview: p.jsx(o6, { active: !1, onNavigate: t, onRefreshUsageStatus: de, onProxySavedRefresh: de, snapshotEnvelope: b.data, snapshotLoading: b.isLoading, usageStatusReady: b.initialUsageRefreshSettled })`（L43924–43932）。此处的 `active: !1` 是占位，真正生效的 `active` 由 `Q5`（L25735–25737，`g.cloneElement(t, { active: n })`）在渲染期注入。
- `onRefreshUsageStatus` 与 `onProxySavedRefresh` 是同一个回调 `de`（L43915）：`() => b.refreshUsageOnly({ retryOnFailure: !0 })`。`b` 是快照 hook `K_`（L13666–13783）。
- 消费：`Y5`（L25738–25763）按 `mountedRoutes` 渲染各路由 stage（active/exiting/idle，L25744），经 `Q5` 克隆传真实 active（L25756），外层是 `G5`（L25551–25608）。overview 的 mount 参数：`parkWhenInactive = l === "sessions"` → false；`fillHeight = accounts/sessions` → false；`scrollable = !accounts && !sessions` → true（L25750–25753）。旧版记的 "Suspense generic 骨架" 实为路由级 `q5` 骨架（L25754–25755，`fallback: q5({section})`），overview 本体内另有面板级骨架 `i6`（见 §5）。

### 1.2 延迟挂载 `ry(250)`

`ry` L25499–25530：双 `requestAnimationFrame`（L25516–25518）→ `requestIdleCallback(d, { timeout: e })` 且同时挂 `setTimeout(d, e)` 兜底（L25511–25514），任一触发即 `n(!0)`（L25508–25510）。返回值 `d = ry(250)`（o6 L43007）≈「首帧绘制后 ≤250ms 内变 true」。它是本页全部重查询的总开关。

### 1.3 页内派生值（o6 L43023–43045）

| 变量 | 行 | 含义 |
|---|---|---|
| `v/w/C` | L43023–43025 | `snapshotEnvelope.data` / `.status` / `.status.activeAccount` |
| `b` | L43026 | `accountCount ?? 0` |
| `A` | L43027 | `activeAccount.email` |
| `T/D/k/P` | L43028–43031 | MCP items / 总数 / 启用数 / 停用数（`D-k`） |
| `N/_/I/M` | L43032–43041 | Skills items / 数量 / 最大 updatedAt / `Qv(I)`（L42355–42360，zh `YYYY/MM/DD`、en `Mon DD, YYYY`）或 `"—"` |
| `z` | L43042 | `status.paths`（数据健康三项路径） |
| `U/H/K` | L43043–43045 | 快照 loading（`r && !n`）/ MCP loading（`!m`）/ Skills loading（`!y`） |

### 1.4 页内查询

- MCP：`QC({queryKey:["mcp-servers"], queryFn:() => Ve.loadMcpServers(), cacheKey:"mcp-servers", enabled:d, staleTime:1/0})`（L43009–43015）。
- Skills：`QC({queryKey:["installed-skills"], queryFn:() => Ve.loadInstalledSkills(), cacheKey:"installed-skills", enabled:d, staleTime:1/0})`（L43016–43022）。
- `QC` 本体 L36901–36928：TanStack `useQuery`（`wi`）+ localStorage 启动缓存——`initialData = eT(cacheKey, cacheMaxAgeMs)`（L36909），`refetchOnMount:!1`、`refetchOnWindowFocus:!1`（L36917–36918），数据变更回写 `vo(t, d.data)`（L36921–36923），带缓存首次 enabled 后补拉一次（`c.current` 防重，L36924–36926）。⇒ 首帧即显示上次缓存，静默刷新。
- MCP loading 态是 `H = !m`（`data` 未到即骨架），不是 isPending——有缓存时直接显示缓存值。

---

## 2. 统计头（stat cards，4 卡）

容器：`grid grid-cols-2 gap-4 lg:grid-cols-4`（L43049–43050）。四卡（行号为本组新增的「统计头行号」）：

| # | 卡 | 组件/行 | color | label i18n | value | sub | loading |
|---|---|---|---|---|---|---|---|
| 1 | 已有账号 | `qd` L43052–43058 | blue | `overview.statAccounts`「已有账号」 | `b`(accountCount) | `A ?? overview.noAccount`「暂无账号」 | `U` |
| 2 | 全部线程 | `Y8` L43059（本体 L42558–42577） | amber | `overview.statSessions`「全部线程」 | sessions items 长度 ?? `"—"` | 见下 | `n.isPending` |
| 3 | MCP 服务 | `qd` L43060–43066 | green | `overview.statMcp`「MCP 服务」 | `D` | `D>0 ? enabledCount{{enabled,disabled}} : "—"` | `H` |
| 4 | Skills 技能 | `qd` L43067–43073 | purple | `overview.statSkills`「Skills 技能」 | `_` | `_>0 ? lastUpdated{{time:M}} : "—"` | `K` |

- `qd` 本体 L42456–42535：色板 `q8` L42424–42455（五色 blue/amber/green/red/purple，各含 bar + strong/mid/edge 两档 rgba 亮暗值，暗色取 `eE()==="dark" ? 1 : 0` L42457–42458）；卡片 `rounded-[15px] border bg-card`，`padding:24px 24px 20px`（L42462），顶部 40×3 色条（L42469–42479）、`glow-card-aurora` 光斑（L42480–42492）、`glow-card-edge` 光斑（L42493–42504）；label `text-[11px] font-bold uppercase tracking-wider`（L42508–42511）；loading 显示两枚 `Qe` 骨架（L42512–42518），否则 value `text-[28px] font-bold`（L42520–42524）+ sub `truncate text-xs`（L42525–42528）。
- 线程卡 `Y8` L42558–42577：数据源 hook `Q8` L42536–42557——`queryKey:["sessions"]`、`networkMode:"always"`、`refetchOnReconnect:!0`、`enabled:e`、`subscribed:t`，queryFn `Ve.loadSessions()`，失败 throw「线程加载失败」；re-enable 边沿触发 `refetch({cancelRefetch:!1})`（L42551–42554）。sub 文案分支（L42563–42569）：`n.error` → 有数据 `overview.threadsStale`「更新失败 · 上次结果」/ 无数据 `overview.threadsLoadFailed`「线程读取失败」；`warnings.length` → `overview.threadsFallback`「本地索引结果」；否则 `overview.threadsScope`「主线程，含归档」。`active` 传 `e && d`（L43059）——仅页面 active 且延迟挂载后才启用查询。

---

## 3. 活跃账号卡 `s6`（L43164–43320）与 API 芯片 `uA`（L42578–42677）

### 3.1 s6 布局与状态

- 卡片 `h-[260px] rounded-[15px] p-6`（L43190–43191）。头部：label `overview.activeAccountLabel`（L43196–43199）；右侧 plan 徽标（有账号时，L43200–43211）：蓝点 + `f ? accounts.planUnknown : t6(e.plan)`（`t6` L42982–42985，计划名表 `Zm` L42966–42978：free/go/plus/pro5x「Pro $100」/pro20x「Pro $200」/pro500「Pro $500」/team/business/enterprise/edu/unknown）。
- `f = d && !l && G8(t, e)`（L43175）——`G8` L42421–42423：`!t || e !== "unreachable" ? !1 : !K8(t)`，即「API 不可达且该账号无 API 用量窗口」时为真；`K8` L42418–42420 要求 `usageSource==="api"` 且有主/副窗口。f 为真时双窗口显示为未知态、配额区打遮罩。
- 主体（非 loading，L43221–43246）：邮箱（无账号显示 `overview.noActiveAccountHint`「暂无活跃账号」，L43226–43232）+ `uA` 芯片（L43233–43239）+ 工作区名 `b = workspaceName ?? profileName ?? accountName ?? "Personal"`（L43179，L43242–43245）。
- 双配额窗口 `fA`（L43321–43376）：label 由 `cA(window, "accounts.quotaPeriod.short/long", t)` 生成（`cA` L42401–42414：windowMinutes 300→`accounts.5hour`、10080→`accounts.weekly`、28–31 天整数→`accounts.monthly`、其余天数/小时/分钟分支）；百分比条色阶 `>50 emerald / >20 amber / 其余 destructive`（L43325–43340），`resetsAt` 行 `a6`（L43377–43385，当天→`HH:mm`，否则 `M月D日`）+ `accounts.resetAt`「重置于 {{time}}」（L43362–43373）。disabled：`!d || l`（L43261/L43270）。
- API 不可达遮罩 `m`（L43274–43299）：`absolute inset-0 … bg-background/85 backdrop-blur-[2px]`，内嵌 `uA variant="overlay"`，description 内联「配置代理」下划线按钮（L43288–43294）。
- 底部按钮（L43302–43311）：`onClick: a`（= props `onSwitchAccount` → o6 传 `() => t("accounts")`，L43088——仅路由跳转，不直接 invoke；真实 `switch_account` 确认链在 accounts 页）。文案 `d ? overview.switchAccount「切换账号」 : overview.addAccountBtn「添加账号」`。
- 代理对话框实例：`Z8`（L43312–43317）`open:w`（本地 state，L43178）、`currentProxy = w?.api.proxy ?? null`（o6 L43085 下传）、`onSaved: () => i?.()`（= `onProxySavedRefresh` = `de` → `refreshUsageOnly`）。

### 3.2 API 芯片 uA（badge / overlay 两形态）

- 三态样式表（L42588–42605）：reachable→emerald 点+`overview.apiReachable`「API 通信正常」；unreachable→destructive+`overview.apiUnreachable`「API 通信不可达」；其余→muted+`overview.apiChecking`「API 状态检测中」。
- overlay 形态（L42606–42636）：`onConfigureProxy` 存在时整块是 `<button aria-label=overview.configureProxy>`；description 缺省 `overview.apiUnreachableHint`「额度信息将在 API 连接恢复后自动显示。」
- badge 形态（L42638–42676）：`onConfigureProxy` 存在时文字外包 `hn.Trigger` Tooltip（内容 `overview.clickToConfigureProxy`「点击配置 API 代理」，L42638–42653）；刷新按钮（L42661–42674）：`onClick: () => { i || r() }`（refreshing 期间忽略），`aria-disabled: i`、`aria-label: common.refresh`，图标 `pv` + `animate-spin`。s6 传入的 `onRefresh: A`（L43180–43189，`y` busy 守卫 → 调 props `onRefreshUsageStatus`）。

### 3.3 代理配置对话框 Z8（L42709–42965，accounts/settings/overview 三页共用同一组件）

- 状态：`c` mode（direct/manual，初值取 `n ?? {mode:"direct",url:null}` L42712–42714）、`f` url、`y` 测试结果、`w` revision 计数器（防过期回包，`k(Q)` L42726–42728 校验 `Q.revision === w.current`）、三个 `la({minVisibleMs:600})` busy 门（保存 C/测试 b/探测 A，L42717–42719）。open 变化时重置表单（L42732–42741）。
- 三个 mutation：
  - 保存 `N`：`Ve.setApiProxyConfig(mode,url)`（L42742–42774）；onMutate 先 `rT()` 清错误条再 `await F_(a)` 置信（L42744–42746）；onSuccess 校验 revision 后 `P(!1)` 关框、更新快照缓存 `U_(a, …)` 把 `status.api` 写回且 `apiConnectivity.usageStatus` 置 `"unknown"`（L42747–42759）、toast success `settings.apiProxySaved(+Desc)`，然后 `await r?.()`（onSaved 刷新链，失败降级 warning toast `dA(i,te)` L42765–42769）；onError toast destructive `dA(i,Q)`（`dA` L42701–42708 把「Manual proxy mode requires… / Invalid proxy URL / Unsupported proxy scheme」映射为 `settings.apiProxyTestInvalidConfig`）。
  - 测试 `_`：`Ve.testApiProxyConfig(mode,url)`（L42775–42789）；结果写 `y`，错误映射 `network_error`。
  - 探测 `I`：`Ve.detectApiProxyConfig()`（L42790–42800）；`found && mode==="manual" && url` 时自动切 manual 并填 URL，`v(te.probe)`。
- 结果条（L42923–42933）：`z = y ? J8(i,c,y) : null`（`J8` L42681–42700：reachable→manual/direct 分支文案；code 映射 not_found→`apiProxyDetectFailed`、invalid_config、client_build_failed、network_error、default `apiProxyTestFailed`）。
- 控件：模式切换 `bP` 分段（L42858–42879，busy 时禁用）；manual 模式显示 URL 输入 `br`（L42893–42904，`autoCapitalize/off autoCorrect/off spellCheck/!1`）+ 探测按钮 `bt`（L42905–42917，`hi` busy 文案 idle `apiProxyDetect` / busy `apiProxyDetecting`）；底部三钮（L42936–42960）：取消 `P(!1)`、测试（disabled `b.busy||A.busy||M`，`M = manual && url.trim()空` L42801）、保存（disabled `A.busy||M`）。各钮 `aria-busy`。

---

## 4. 数据健康卡 `l6`（L43386–43510）

- 三项检查表 `a`（L43389–43405）：`overview.healthCodexHome`（`paths.codexHome`）、`overview.healthAuth`（auth.json，`paths.authExists`）、`overview.healthRegistry`（registry.json，`paths.registryExists`）；每项 status ok/err + detail `overview.healthOk`「正常」/`overview.healthMissing`「缺失」。
- 汇总徽标（L43406–43419）：`l` 非全 ok 项；全 ok→`ok`，否则有 err→`err`，否则 `warn`（warn 仅当存在非 err 非 ok 档，当前三项只有 ok/err，实际 warn 不出现）；色系 L43410–43419。
- 徽标本体可点击（`!c && onClick: () => i(!0)`，L43441）打开详情 Dialog（L43482–43510，标题 `overview.healthDetail`「健康详情」，逐项 `hA` 状态签）。
- 列表行（L43451–43471）：label + `hA` 徽标，行间 `border-b`（最后一行无）。
- 底部按钮（L43472–43479）：`overview.openCodexFolder`「打开 .codex 文件夹」，`onClick: () => e?.codexHome && r6(e.codexHome)`（`r6` L42991–42995：`await Ve.openPath(e)` catch 吞错——静默失败，无 toast），`disabled: t || !e?.codexHome`。
- 数据来自快照 envelope `status.paths`（o6 L43042、L43091 下传 `z ?? null`），无独立查询。

---

## 5. AnalyticsPanel 挂载与共享 scope（本修订核心）

### 5.1 挂载

- lazy 声明 `n6` L42986–42990：`g.lazy(() => mt(() => import("./analytics-panel-DZx0fkth.js"), __vite__mapDeps([0,1,2])).then(e => ({ default: e.AnalyticsPanel })))`。chunk 导出 `Oe as AnalyticsPanel`（AP L1757）。
- 渲染点 o6 L43094–43100：`g.Suspense` fallback `i6`（L43104–43163——6 页签骨架 h-7 w-16×6 + 3 范围钮 h-6 w-12×3 + 标题骨架 + 12 列热力格 `col-span-1 rounded-[8px]` 高度 `56+((t+1)%5)*18px` + 3 组统计骨架），子元素 `n6` props **真实下发的只有两个**（L43096–43099）：
  1. `activeAccountKey: (w == null ? void 0 : w.activeAccountKey) ?? null`——快照 envelope `status.activeAccountKey`，无账号→null；
  2. `dashboard: f`——`C$(e && d)`（L43008）的整个返回对象。

### 5.2 共享 scope 工厂 `C$`（L37026–37167，逐行语义）

`C$(e)` 的入参 `e = active && 延迟挂载`（o6 L43008）。内部：

- **共享范围 state**：`[t, n] = g.useState("week")`（L37027）——这就是面板里解构出的 `range: o`，默认 `"week"`；`setRange: n` 即 `m`。
- 可见性 hook `r = x$(e)`（L37028；`x$` L36930–36979）：初值 `!Nn() && document.visibilityState === "visible"`（L36931）；监听 `visibilitychange`（L36956）+ Tauri 窗口 `onFocusChanged`（L36957–36970），可见判定 = `await d.isVisible() && !(await d.isMinimized()) && document.visibilityState === "visible"`（L36942–36949），错误置 `n(!1)`（L36950–36953）；返回 `{ visible: e && t, error: r }`（L36977）。⇒ `T = r.visible`（L37039）= 页面 active && 延迟挂载 && 窗口可见未最小化。
- worker 激活聚合器：`i = useRef(Symbol("dashboard"))`（L37029）、`a = useCallback((K) => b$.update(i.current, K), [])`（L37030）。`b$ = w$((e) => Ve.setDashboardAnalyticsActive(e))`（L36995）；`w$` L36980–36994 是集合聚合器——`update(key, active)` 增删 key 后，仅当 `size>0` 聚合值变化才真正调 `setDashboardAnalytics_active`（参数 `{active: bool}`，wrapper L13246）。⇒ 多消费者（本页 + accounts 等页若同用）共享一次开关调用。
- worker 就绪/错误 state：`[l, c] = useState(!1)`、`[d, f] = useState(null)`（L37031–37032）；刷新转轮 `[m, y] = useState(!1)`（L37033）；refs：`v` 刷新进行中、`w` 强制刷新旗标、`C` 可见镜像、`b` 挂载镜像、`A` 最近一次有效数据（L37034–37038）。
- **跨午夜重取**：`[D, k] = useState(0)`（L37040），`P = hy()`（L37041；`hy` L36996–36998 本地 `YYYY-MM-DD`）。effect（L37042–37048）：visible 时定时到「次日 00:00 +25ms」`k(te => te+1)` 触发 `calendarDate` 翻天 → queryKey 变 → 重新拉取。
- **挂载/卸载**（L37049–37060）：挂载置 `b.current = !0`；卸载置 false 并 `a(!1)` 暂停 worker（失败仅 `console.warn "[dashboard-analytics] Failed to pause worker"`，L37054–37056）。
- **可见切换**（L37061–37078）：每次 `T` 变化——`C.current = T`、`c(!1)`（先落就绪），再 `a(T)`：resolve 后 `c(T)` 且清 worker 错误 `f(null)`；reject 记 `f(Q)`。cleanup 用 `K` 旗标丢弃过期 resolve。
- **主查询 `N`**（L37079–37106）：
  - `queryKey: [...S$, t, P]`，`S$ = ["dashboard-analytics", 2]`（L37024）→ 完整 key `["dashboard-analytics", 2, 范围, 本地日期]`。
  - queryFn（L37081–37091）：取 `w.current`（强制旗标）后立即复位（L37083–37084）；`Ve.loadDashboardAnalytics(t, K)`（wrapper L13241 → `ce("load_dashboard_analytics", {range, force})`）；`!success || data.schemaVersion !== 2` 即 throw（L37086–37087）；从 `activity.dailyActivity` 末项取 `date ?? P`；返回 `{range: t, date: te, payload: Q.data}`。
  - `enabled: T && l`（L37092）——可见且 worker 就绪。
  - **`placeholderData: ZM`**（L37093；`ZM` L9938–9940 `function ZM(e){return e}` 即 TanStack v5 keepPreviousData）⇒ 换范围/日期 key 时旧数据继续作为占位渲染——这是「前次数据显示」的第一来源。
  - `staleTime: Rd = 3e4`（30s，L37025/L37094）、`retry:!1`、三个 refetchOn* 全 false（L37095–37098）。
  - **`refetchInterval` 动态**（L37099–37105）：`!T || !l` → false；`state.error` → 30s；`status && !status.error && (status.indexing || status.updatedAt === null)` → **2s 快轮**（索引中或从未更新过）；否则 30s。
- **最近有效数据**（L37107–37110）：`N.data.payload.status.updatedAt != null` 时存 `A.current`。
- **手动刷新 `_`**（L37111–37138）：守卫 `!T || v.current || N.isFetching` 即 bail（L37112）；`v.current=!0` 记时；`Bn.flushSync(() => y(!0))` 同步打开转轮（L37115）；`await` 双 `requestAnimationFrame` 让转轮先画一帧（L37118）；复核 `!b.current || !C.current || document.visibilityState !== "visible"` 则直接退出（L37119–37121）；若 worker 未就绪 `await a(!0)` 激活后重查镜像并 `f(null); c(!0)`（L37122–37125）；置 `w.current=!0` → `await N.refetch({cancelRefetch:!1})`，旗标仍在则**再补一次 refetch**（确保强制参数被消费，L37126–37128）；catch 记 `f(Q)`；finally 复位旗标、**保底 600ms 转轮**（`600 - elapsed` 余量 sleep，L37133–37134）、`v=!0→!1`、挂载才 `y(!1)`。deps `[T, l, N.isFetching, N.refetch]`（L37138）。
- **出口合成**（L37139–37166）：
  - `I = N.data ?? A.current`（当前或最近有效）；
  - `M = I?.payload.status.updatedAt != null ? I : A.current`——优先取「带真实 updatedAt」的数据；
  - `z = I?.payload.status ?? null`（注意从 `I` 而非 `M` 取）；
  - `U = r.error ?? d ?? N.error ?? z?.error ?? null`——错误优先级：窗口探测 > worker > query > payload.status.error；
  - `H`（stale，L37143–37150）：`!!M && (!!U || !!z?.indexing || N.isPlaceholderData || M.range !== t || M.date !== P || Date.now() - (updatedAt ?? 0)*1e3 > Rd*2)`——**占位数据/显示范围≠所选范围/统计日期≠今天/数据龄 >60s/任一错误/索引中，任一命中即 stale**；
  - 返回（L37151–37166）：`{ range: t, setRange: n, visible: T, calendarDate: P, payload: M?.payload ?? null, displayedRange: M?.range ?? t, displayedDate: M?.date ?? P, status: z, error: U, stale: H, loading: !M && !U, fetching: N.isFetching, refreshing: m, refresh: _ }`。

### 5.3 面板 `Oe`（AP L1066–1263）——本地 `r` 与共享 `o` 的分界

- `Oe({ activeAccountKey: t, dashboard: s })`（L1066）；`{t: n} = W()`（useTranslation，L1068）。
- **页签本地 state**：`[a, l] = D.useState("activity")`（L1069，当前页签，默认 activity）；**`[r, i] = D.useState("year")`（L1070，activity 页签专属本地范围，默认 `"year"`）**。
- **共享 scope 解构**：`{ range: o, setRange: m, payload: d, status: c } = s`（L1071）——`o` = C$ 的共享范围（默认 `"week"`）。⇒ **activity 用本地 `r`；sessions/token/tools/changes/quota 全用共享 `o`**。两套范围互不写入：在 activity 页签点范围钮只 `i(x)` 改 `r`，切到其他页签再点才 `m(x)` 改共享 `o`（并使 queryKey 翻转触发重取）。
- 配额历史查询 `y`（L1072–1085）：`queryKey: ["quota-history", t ?? "none", o, s.calendarDate]`（**含共享 `o`**，accountKey 缺省哨兵 `"none"`）；queryFn `ge.loadQuotaHistory(t ?? void 0, o)`（`ge` = 入口导出 `A` = `Ve`；wrapper L13247 → `ce("load_quota_history", {accountKey, range})`），`!x.success` throw `x.message`；**`enabled: s.visible && a === "quota" && !!t`**（L1079）——「配额查询开关」四条件：窗口可见（页 active + 挂载 + 窗口可见未最小化）∧ 页签=quota ∧ 有活跃账号；`staleTime: 3e4`、`retry:!1`、`refetchInterval: s.visible && a === "quota" ? 3e4 : !1`（30s 轮询）、`refetchOnWindowFocus:!1`、`refetchOnReconnect:!1`。⇒ 切走 quota 页签即停轮询且不再拉取（enabled false 不清缓存，`["quota-history"]` 还会被快照链 invalidate——`refreshLive` L13690 / `refreshUsageOnly` L13716 成功后 `invalidateQueries({queryKey:["quota-history"]})`）。
- 常量：页签序 `De = ["activity","sessions","token","tools","changes","quota"]`（L1060）；热力色 `E = "var(--heatmap-color, #3FE6A1)"`（L1061）。
- 派生：页签文案表 `h`（L1086–1093，`analytics.tabActivity「活跃趋势」/tabSessions「会话」/tabToken「Token」/tabTools「工具」/tabChanges「改动」/tabQuota「配额」`）；**范围选项随页签切换** `N = a === "activity" ? ["week","month","year"] : ["today","week","month"]`（L1094）；范围文案 `w`（L1095–1100，rangeToday「今日」/rangeWeek「本周」/rangeMonth「本月」/rangeYear「近一年」）。
- 忙态/错误/空态合成（L1101–1113）：`b = s.refreshing || s.fetching || (a === "quota" && y.isFetching)`；`p = a === "quota" ? y.isError : !!s.error`；`v` = `status.incomplete && payload && 当前页签全零`（activity 全 0 sessionCount / sessions 总数与子任务皆 0 / token 总量 0 / tools 总调用 0 / changes 三值皆 0，L1103–1113）。
- 工具栏（L1114–1187）：左页签组 `De.map` ghost xs Button（`onClick: () => l(x)`，`aria-pressed: a === x`，选中类 `bg-white text-foreground shadow-sm dark:bg-white/[0.10]`，L1122–1140）；右范围组（L1145–1166）：`N.map`，**`onClick: () => (a === "activity" ? i(x) : m(x))`（L1153）**，`aria-pressed` 与选中类读 `(a === "activity" ? r : o) === x`（L1154、L1157）；刷新钮（L1167–1184）：Tooltip(`me/he/fe`) 包裹 icon Button，`aria-label: analytics.refresh`「刷新」，`disabled: !s.visible || b`，**`onClick: () => { s.refresh(); a === "quota" && t && y.refetch({cancelRefetch:!1}) }`（L1176–1178）——共享刷新只调 C$ 的 `_`；quota 页签且有账号时额外重拉配额查询**；图标 `ye`（refresh-cw）`b` 时 `animate-spin`（L1179）。
- **状态条**（L1189–1232，`role:"status"`，`text-[11px] text-muted-foreground`）逐段：
  1. L1194–1196：quota 页签 → `analytics.accountQuota`「当前账号额度」，否则 `analytics.localScope`「本机记录」；
  2. L1197–1205：非 quota 且 `status.indexing` → `pe` 图标 + `analytics.indexing`「正在统计 {{scanned}}/{{total}}」；
  3. L1206–1209：非 quota 且 `status.incomplete && !status.indexing` → `analytics.incomplete`「部分历史记录缺少统计字段，已显示可确认的数据」；
  4. L1210–1212：`p` → destructive `analytics.staleError`「更新失败，已有数据可能过期」；否则非 quota 且 `s.stale` → `analytics.stale`「显示上次统计」；
  5. L1213–1219：非 quota 且 `payload && s.displayedRange !== o && a !== "activity"` → `analytics.previousRange`「当前显示：{{range}}」（占位数据=前次范围）；
  6. L1220–1223：非 quota 且 `payload && s.displayedDate !== s.calendarDate` → `analytics.previousDate`「统计日期：{{date}}」；
  7. L1224–1230：非 quota 且 `payload?.status.updatedAt != null` → `analytics.updatedAt`「更新于 {{time}}」（`updatedAt*1e3` toLocaleString）。
- 内容区（L1233–1260）：quota → `Ee`（props：`accountKey: t`、`payload: y.data?.data ?? null`、`loading: !!t && !y.data && !y.isError`、`error: y.isError`，L1237–1242）；否则 payload 存在时——`v`（全零+不完整）→ `R` 空态 `analytics.noConfirmedRecords`「暂无可确认的记录」（L1245）；**各页签分发（L1248–1254）：activity → `$e({range: r, payload: d.activity, date: s.displayedDate})`（本地 `r` + 共享 displayedDate）；sessions → `Se({payload: d.sessions, range: s.displayedRange})`；token → `Ce({payload: d.tokens, range: s.displayedRange})`；tools → `Ae({payload: d.tools})`；changes → `Le({payload: d.changes, range: s.displayedRange})`**；payload 为空时 `s.error` → `R` `analytics.loadFailed`「统计暂不可用，请重试」（L1258），否则 `oe` 转轮骨架（L1259）。

---

## 6. 六页签逐一

### 6.1 activity（`$e`，AP L1264–1308）

- 入参 `range: t`（**本地 `r`**）、`payload: s = d.activity`、`date: n = s.displayedDate`；今日 `i = V()`（`V` = 入口 `hy`，本地 `YYYY-MM-DD`）。
- 热力数据 `o`（L1269–1279）：`J(l, t).map(c => ({date, level: activityLevel, count: sessionCount, activeMinutes: n === i && c.date === i ? r?.activeMinutesEstimate : void 0}))`（`J` = 入口 `q6` L36999–37009：week 回退到周一、month 到 1 号、其余（year）回退 364 天，按 `YYYY-MM-DD` 字符串过滤）。今天格补估算分钟数（`today.activeMinutesEstimate`，仅 `displayedDate === 今天` 时）。deps `[l, t, i, r, n]`（L1278）。
- 附带统计：`m = J(l,"week")` 活跃天数、`d = J(l,"month")` 活跃天数（L1280–1281，固定按 week/month 过滤，不随所选范围变）。
- 渲染：标题 `analytics.activityTitle`「本机活跃趋势」（L1284–1287）；热力图 `Me`（L736–862，`fitWidth: t === "year"`，L1290）+ 图例 `Fe`（L868–886，L1291）；统计行三格（L1294–1304）：`n === i ? analytics.todayActive「今日活跃时长（估算）」 : analytics.activeOnDate「{{date}} 活跃时长（估算）」` 值 `te(r.activeMinutesEstimate)`（`te` = `Z6` 分钟格式，L42379–42385）/ `analytics.weekActiveDays` / `analytics.monthActiveDays`，值 `${m} ${analytics.days}`（days「天」）。

### 6.2 sessions（`Se`，AP L1309–1356）

- 全零守卫 `totalSessions === 0 && subagentSessions === 0` → `R` `analytics.sessionsEmptyTitle/Desc`（L1311–1315）。
- 柱状 `ve`（L100–235）数据 `s.series.map(l => ({label: t === "today" && l.date === V() ? analytics.today「今日」 : Z(l.date), value: l.count}))`（L1316–1319；`Z` L1062–1065 → `M/D`）；tooltip 显示原日期 + `count tabSessions`（L1329–1342）。
- 统计行（L1344–1352）：`totalSessions「主会话」/ subagentSessions「子任务」/ avgTurns「平均轮数」(toFixed(1)) / activeDays「活跃天数」`。

### 6.3 token（`Ce`，AP L1357–1447）

- 全零守卫 `totalTokens === 0` → `R` tokenEmpty（L1359–1363）。
- 图例两枚（L1377–1383）：`B` 组件（L1670–1690）——`E` 绿 = `analytics.tokenUsage`「时段 Token 用量」、`#FFD36E` = `analytics.tokenCumulative`「累计 Token 用量」。
- 主体 `be` 柱+线（L236–384，`lineValues: series.map(i => i.cumulative)`，L1387–1411）+ 环图 `re`（L385–507，三段：input `#79D0FF`「输入」/ output `#7DE6AA`「输出（非推理）」/ reasoning `#FFD36E`「推理」，中心 `P(totalTokens)`/`"Total"`，size 130，L1413–1430）。
- 统计行（L1433–1444）：`totalToken「累计总量」P()` / `avgTokenPerSession「每会话均值」P(round)` / `reasoningPct「推理占比」Y()`（`P` L1748–1756 K/M 缩写；`Y` L1737–1747 百分比：非有限/负→`—`、0→`0%`、<0.1→`<0.1%`、<1→1 位小数、否则取整）。

### 6.4 tools（`Ae`，AP L1448–1531）

- 全零守卫 `totalCalls === 0` → `R` toolsEmpty（L1450–1454）。
- 横条榜 `we`（L686–735）：`topTools.map(l => ({label: l.name, value: l.count}))`，tooltip：名称 + `analytics.callCount「{{count}} 次调用」` + `sharePct「{{pct}} 占比」`（L1470–1490）。
- 环图五段（L1456–1462）：编辑 `E` / 搜索 `#7AD6FF` / 读取 `#7DE6AA` / 执行 `#FFD36E` / 其他 `#FF9A8A`，中心 `String(totalCalls)` + `analytics.totalCalls`「总调用」。
- 统计行（L1517–1527）：`totalCalls` / `toolTypes「工具种类」distinctCount` / `searchPct = searchCount/totalCalls*100 → Y()`。

### 6.5 changes（`Le`，AP L1532–1603）

- 全零守卫三值皆 0 → `R` changesEmpty（L1534–1538）。
- 图例：`E`「新增代码行」/ `#FF9A8A`「删除代码行」（L1550–1556）；`ke` 差分柱（L508–685，`data: series.map(l => ({label, a: addedLines, b: deletedLines}))`），tooltip：日期 + writeOps/readOps/`totalOps「净增行」netLines`（L1560–1581）。
- 统计行（L1583–1599）：`writeTotal「新增总行数」#10b981` / `readTotal「删除总行数」#ef4444` / `netTotal「净增行数」#3b82f6` / `filesTotal「修改文件数」`。

### 6.6 quota（`Ee`，AP L1604–1656）

- 点集 `r`：`payload.points.filter(m => m.accountKey === t && Number.isFinite(m.timestamp)).sort(升序)`（L1606–1612，useMemo `[s, t]`）。
- 分支：无账号 → `R` `analytics.quotaNoAccountTitle「暂无活跃账号」/Desc「选择或登录账号后才会记录官方 Codex 配额历史。」`（L1613–1617）；loading → `oe`（L1618）；`error && !payload` → `R` `analytics.loadFailed`（L1619）；过滤后没有任何点满足 `Q6(primaryUsedPercent) !== null || Q6(secondaryUsedPercent) !== null`（`H` = `Q6` L37010–37012：0–100 有限数 → `100 - e`，否则 null）→ `R` `quotaInsufficientTitle「暂无可用配额采样」/Desc「当前时间范围内未记录到可用的官方额度。」`（L1620–1624）。
- 渲染：标题 `analytics.quotaTitle`「配额剩余趋势」；图例 `quota5h「5 小时额度剩余」（E 绿）`/`quota1w「1 周额度剩余」（#7AD6FF）`（L1630–1636）；折线 `Te`（L887–1060，`points/colors`，含断点分组 `Y6` L37013–37023 与 y 轴 `X` 取整刻度 L43–48）；末点统计两格 `o(m) = m === null ? "—" : `${Math.round(m)}%``（L1625–1626、L1642–1648）；脚注 `analytics.sampledAt`「采样于 {{time}}」（末点 `timestamp*1e3`，L1650–1653）。

---

## 7. 配额查询开关 / stale 与前次数据显示 / 挂载与重新加载（任务指定三问汇总）

1. **配额查询开关**：`enabled: s.visible && a === "quota" && !!t`（AP L1079）。`s.visible` 溯源：`C$` 的 `T = x$(e && d).visible`（入口 L37039/L37028）= 页面 active（路由 stage==="active"，`Q5` 注入）∧ 延迟挂载 `ry(250)` ∧ `document.visibilityState==="visible"` ∧ Tauri 窗口 `isVisible() && !isMinimized()`。`!!t` = 快照 `status.activeAccountKey` 非空。任一不满足即不查询不轮询；满足时 30s 轮询（quota 页签期间）。
2. **stale / 前次数据显示**：三层——① 主查询 `placeholderData: ZM`（keepPreviousData，L9938/L37093）换 key 时旧数据继续渲染；② `A.current` 只收 `updatedAt != null` 的快照（L37107–37110），`M` 优先带真实 updatedAt 的数据（L37140），`payload/displayedRange/displayedDate` 全部从 `M` 出——这就是「显示的是哪次数据」的真相源；③ `stale H`（L37143–37150）五条件（错误/索引中/占位数据/范围错位/日期错位/超 60s），面板据此渲染 `staleError`（错误）/`stale`（显示上次统计）/`previousRange`/`previousDate`/`updatedAt`/`incomplete`/`indexing` 七段状态条（AP L1194–1230）。activity 页签刻意豁免 previousRange 提示（`a !== "activity"`，L1216）——因其范围是本地 `r`，`displayedRange` 比较的是共享 `o`，二者天然可能不一致，避免误导。
3. **挂载与重新加载**：挂载 = `ry(250)`（双 rAF + idleCallback，L25499–25530）放行 `C$`；worker 生命周期 = 挂载 `b.current=true` / 卸载 `a(!1)` 暂停（L37049–37060）；可见切换经 `a(T)` 激活/去激活 worker，`enabled: T && l` 才查询（L37061–37078、L37092）。重新加载四路——① 手动刷新 `_`（L37111–37138：flushSync 转轮 → 双 rAF → 必要时激活 worker → 强制旗标 + 双 refetch → 保底 600ms）；② 定时 `refetchInterval`（2s 快轮当 indexing/updatedAt===null，否则 30s，L37099–37105）+ quota 查询独立 30s 轮询（AP L1082）；③ 跨午夜 tick（L37042–37048）翻 `calendarDate` 换 key 重取；④ 快照链联动：`refreshLive`/`refreshUsageOnly` 成功后 `invalidateQueries({queryKey:["quota-history"]})`（L13690/L13716），且 o6 的两个刷新回调都是 `refreshUsageOnly({retryOnFailure:!0})`（800/1600ms 退避重试，L13722–13740）。

---

## 8. 命令映射总表（wrapper → tauri 命令，真实 invoke）

| wrapper 方法（入口 `Ve`，导出名 `A`；面板别名 `ge`） | tauri 命令 | 参数 | wrapper 行 | 本页调用点 | CCF 行 |
|---|---|---|---|---|---|
| `loadDashboardAnalytics(range, force)` | `load_dashboard_analytics` | range, force | L13241 | C$ queryFn L37085 | CCF 行 6 |
| `setDashboardAnalyticsActive(active)` | `set_dashboard_analytics_active` | active | L13246 | `b$` L36995 ← `a()` L37030/37054/37066/37123 | CCF 行 5 |
| `loadQuotaHistory(accountKey, range)` | `load_quota_history` | accountKey, range | L13247 | 面板 queryFn AP L1075 | CCF 行 1、18 |
| `loadSnapshot(localOnly, forceMetadata)` | `load_snapshot` | localOnly, forceMetadata | （wrapper 表 L47 区段） | `K_.refreshLive` L13685 | CCF 行 3、19 |
| `refreshUsageSnapshot()` | `refresh_usage_snapshot` | — | 同上 | `K_.refreshUsageOnly` L13719 | CCF 行 4、20 |
| `loadMcpServers()` | `load_mcp_servers` | — | L230 区段 | o6 queryFn L43011 | CCF 行 12 |
| `loadInstalledSkills()` | `load_installed_skills` | — | L230 区段 | o6 queryFn L43018 | CCF 行 13 |
| `loadSessions()` | `load_sessions` | — | L230 区段 | `Q8` queryFn L42544 | CCF 行 7、25 |
| `setApiProxyConfig(mode, url)` | `set_api_proxy_config` | mode, url | L230 区段 | Z8 保存 mutation L42743 | CCF 行 8、22 |
| `testApiProxyConfig(mode, url)` | `test_api_proxy_config` | mode, url | L230 区段 | Z8 测试 mutation L42776 | CCF 行 9、23 |
| `detectApiProxyConfig()` | `detect_api_proxy_config` | — | L230 区段 | Z8 探测 mutation L42791 | CCF 行 10、24 |
| `openPath(path)` | `open_path` | path | L230 区段 | `r6` L42993（健康卡按钮 L43476） | CCF 行 11、14 |

注：s6「切换账号」按钮仅 `onNavigate("accounts")` 路由跳转（L43088），不直接调用 `switch_account`；真实切换确认链（`switch_account` / `confirm_pending_auto_switch*`）归 accounts 页组。

## 9. 本修订相对旧版（bak overview-frontend.md）的变化

1. **修正**：旧版「配额趋势时间范围 hook `C$` … state `week`；驱动页面内联渲染的配额趋势图」——实际 `C$` 是整页共享 dashboard scope 工厂（range/payload/status/visible/stale/refresh 全在这），不存在「页面内联配额趋势图」；配额图在 lazy 面板 quota 页签内。旧版未记录 `ry(250)` 延迟挂载、`x$` 窗口可见性、`b$` worker 聚合开关、`ZM` keepPreviousData、`A.current`/`M` 最近有效数据层、stale 五条件、2s/30s 双档轮询、跨午夜 tick、600ms 保底转轮——本版全部补齐（§5.2/§7）。
2. **修正**：旧版「6 页签…时间范围状态键：activity、year」表述含混——实际是**页签本地范围 `r`（仅 activity 用，默认 year）+ 共享范围 `o`（C$，默认 week，其余页签与 quota 查询共用）**双轨（AP L1070/L1071/L1094/L1153/L1249）。
3. **补齐**：统计头四卡逐卡行号与逻辑（§2，含 `Y8`/`Q8` 线程卡四态 sub 文案、`qd` 色板/骨架）；`uA` 双形态与三态样式；`s6` plan 徽标/双窗口/遮罩判定链（`G8`/`K8`/`cA`）；`Z8` 三 mutation 与 revision 防过期、600ms busy 门、缓存回写 `U_`；`l6` 三项检查与静默 `openPath`；`QC` 启动缓存机制；面板六视图逐个行号与守卫、图表原语行界（§6）；i18n zh 文案全部按 `analytics` 命名空间原文校对（`incomplete`/`loadFailed`/`todayActive`/`totalSessions=主会话`/`days=天`/`rangeYear=近一年` 等，取自 dumped 入口内联 zh 资源）。
4. **明确**：前端为单份构建（windows ui-pages.json 与 mac 行号/SHA 一致），本文件不做平台副本；per-item 控件→事件→状态→行为→行号清单见组机读档 `intermediate/aimami/1.2.8/macos-arm64/frontend/overview.jsonl`（共享根 `OpenAiMami/` 下）。
