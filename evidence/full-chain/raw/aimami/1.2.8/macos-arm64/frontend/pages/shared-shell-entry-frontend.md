# 壳层与入口（shared shell / entry）— AiMaMi 1.2.8 前端逐页正还原（fe-anchor-shell-relay-maintenance 修订册）

> 本册由 `fe-anchor-merge`（task 20261204-031356）从组修订稿 `intermediate/aimami/1.2.8/macos-arm64/frontend/shell-relay-maintenance.md` 拆分：§S 壳层正文 + 组订正表中壳层三行（C7/C11/C12）；relayModel 分册见 `relayModel-frontend.md`，maintenance 分册见 `maintenance-frontend.md`。只补原有证据的错误与缺项，逐条给 beautified 行号，深度对齐 1.2.3 逐页基线（`raw/aimami/1.2.3/macos-arm64/frontend/pages/shared-index-app-frontend.md`）。
> 数据来源（同一发布构建，sha256 实测）：`raw/aimami/1.2.8/macos-arm64/frontend/beautified/index-DJKzTPVu.js`（44,474 行，beautified 哈希 `60540c4798198bc27c790b9fb30f49a030165711f044e2a28da5671e076db485`）；逐页枚举 SoT：`raw/aimami/1.2.8/windows-x64/frontend/ui-pages.json`（2026-12-10 新扫）。本机 mac 侧 dumped 47 assets 与 win 逐字节同哈希（pages/README 口径），本文档集只还原一份。行号未标注文件者均指各自 chunk 的 beautified 行号。
> 逐控件→事件→状态→调用→反馈机读明细：`intermediate/aimami/1.2.8/macos-arm64/frontend/shell-relay-maintenance.jsonl`（共享根 `OpenAiMami/` 下，group=shell 共 42 行）。

## 0. 相对既有证据的订正与补项（本册相关行；全组 12 项见组稿 shell-relay-maintenance.md）

| # | 位置 | 原证据写法 | 核实后事实 |
|---|---|---|---|
| C7 | shell §6「真实调用经 write_client_debug_log 记审计；错误文案剥 `^[A-Z][A-Z0-9_]{3,}:\s*`」 | 过强 + 正则错误 | 审计包装 `gn`（index L9549-9570）只对**非读类**命令记 started（读类前缀表 `UM` L9474-9487，`BM` L9579），读类命令仅**慢成功（≥1000ms，`Wb` L9470）或失败**才记（`sm` L9582-9589）；`write_client_debug_log` 自身免审计（L9557）。错误前缀剥离实际为 `Xm`（index L35483-35485）：`/^.*?CODEX_[A-Z0-9_]+:\s*/`，只剥 CODEX_ 码；`ANTIGRAVITY_` 提取不在本组三页代码内（属 antigravity-accounts chunk） |
| C11 | shell §3 surfaces 表 | mP「sidebar sheet（窄视口）」 | `mP` 是 shadcn Sidebar 根组件（桌面 sidebar + 窄视口 sheet 双渲染），由 `oB` 直接作根使用（L28841 `collapsible:"icon" variant:"inset"`）；`_B`/`zB` 的 def 行分别为 L30082 / L31185（DialogContent 行 30167/31272） |
| C12 | shell §2/§4 | 缺跨页复用与状态细节 | 补：三服务门面 `Ve`（L13151-13265）/`dn`（L24987-25038）/`Kr` HTTP（L25250-25374）与 raw 包装 `ce` L13148、`Wt` L24916、`gn` L9549；keep-mounted 转场 `K5` L25531-25550、页级包裹 `G5` L25551-25608；导航可见性表 `RE` L26604 **为空对象**——1.2.8 无路由被 feature gate 真实关停，mystery 倒计时 `xV` L26645-26650 因 `RE[e]` 恒空而不出数（grants 仍拉取/合并/到期清理）；隐私模式 toast 脱敏 `Km` L32274-32278 |

---

# §S 壳层与入口（shared shell / entry）

## S1. 入口链与多窗口

- `index.html`（dumped 根）→ 模块脚本 `assets/index-DJKzTPVu.js` + 样式 `assets/index-weCPKK0S.css`。无 react-router（router_calls=0）；导航为状态式视图切换，路由常量 `cE`（index L25722-25731，8 键：overview/accounts/sessions/mcp/skills/relayModel/maintenance/settings），激活键经 `uE`=`cE.includes`（L25732-25734）校验。
- 挂载入口：`EM.createRoot(#root)` 渲染 `StrictMode > HM(ErrorBoundary) > D6`（L44291-44293）。`D6`（L44275-44277）按窗口 label 分流：`FA()`（L9463-9465，Tauri 缺失时降级 "main"）=== "hotspot" → `N6`（L44278-44280，独立 QueryClient `R6` L44274 + `J_` L13885 胶囊组件），否则 → `S6`。
- hotspot 窗口透明化：label 判定后直接改 `documentElement/body/#root` cssText（L44281-44290）。
- `S6`（L43734-43747）：挂载即 `dT(mA)` 预灌启动缓存（L43736-43738 → `dT` L13802-13814：`load_bootstrap_state` → snapshotProgressive/mcp-servers/installed-skills 写入查询缓存，已存在则跳过）；Provider 链 `JA(QueryClientProvider, client=mA)` → `uk(TooltipProvider, delayDuration:200)` → `hn.Provider`（自定义 HoverCard 式 Provider，L24416）→ `C6` 壳层 + `d6` 退出守卫。
- `fT()`（L13960-13964）：每窗口独立 QueryClient（defaultOptions retry:1、refetchOnWindowFocus:false、staleTime:30s）；主窗 `mA` L43731、hotspot `R6` L44274。
- `HM` ErrorBoundary（L9642-9688）：`getDerivedStateFromError` + `componentDidCatch` 上报 `react.error_boundary`（经 `go`→`write_client_debug_log`），兜底 UI「出错了 / Something went wrong」+ 重试按钮（L9660-9687）。
- 全局错误面（`VM` L9494-9525，挂载时以窗口 label 初始化 L44282）：window.error / unhandledrejection / console.warn|error 劫持（`Kb` L9590-9601）/ 事件循环卡顿侦测（`zM` L9602-9620，5s 采样，滞后 1.5s–30s 上报 warn）/ 审计限频（`WM` L9621-9627，每分钟 error≤80、其余≤80）。日志统一走 `go`（L9526-9548）→ `write_client_debug_log`，message 截断 4000、stack 截断 8000（`Gb` L9637-9641）并附 windowLabel+href。

## S2. 壳层 C6（L43748-44056）

状态（L43750-43767）：`e/t` 当前路由（初值 "overview"）；`n/r` featureVisibility（`yV()` L26624-26636 从 localStorage `desktop_feature_visibility_v1` 读，缺失时回退 `recharge_entry_enabled`/`custom_instructions_entry_enabled` 两个旧键）；`i/a` headerRedDots（`bD()` L36847）；`l/c` 已读红点 revision 快照（`m$()`）；`d` ref 双通道 single-flight（authenticated/lightweight + authenticatedEpoch）；`f/m` mysteryGrants；`y/v` mysteryNow；`w/C` navConstraintsReady；`M/z` sidebar 展开（localStorage `sidebar_collapsed` === "false"）；`U=k5()` 刷新间隔 hook；`H=_5()` 更新状态机；`Q=j5()` 深链 hook；`q=ry(400)` 就绪标志；`{te,Z,ie,j}=$5(q)` 通知；`B=A6()` 自动切号；`O=k6()` 安装位置；`E=K5(e,{durationMs:240})` 转场。

关键 effect（全部在 C6 内）：
1. L43807-43829 挂载并发拉 `re()`（feature visibility）+ `get_mystery_unlock_grants`（过滤 `uE` 有效路由），全部完成后 1200ms 再刷一次。
2. L43830-43838 `visibilitychange` 可见时重拉 visibility。
3. L43839-43845 `q` 就绪后 30s 定时（`b6`=30*1e3，L43733）以 `withHeartbeat:!1` 轻量轮询 visibility。
4. L43846-43863 mystery grants 最近到期时间一次性 setTimeout：到期瞬间清理过期项并 `merge_mystery_unlock_grants` 回写。
5. L43864-43866 `w` 就绪后若当前路由不满足 `DE(...)` 约束则强制跳回 "overview"。
6. L43867-43900 prewarm：`fe=ry(900)`（L25499-25530，双 rAF + requestIdleCallback/timeout 的 idle 标志）门控 `Promise.allSettled` 预载 7 个 lazy chunk（accounts-workspace/mcp/skills/relay/sessions/maintenance/settings；不含 analytics-panel——overview 用独立 lazy `n6`）。

feature visibility 机制（重要订正）：门控表 `RE`（L26604）在 1.2.8 为**空对象**。`gV`（L26610-26613）：`RE[e]` 未定义 → 直接放行（`mV(...) || !a` 恒真），因此 8 个路由当前都不会被 visibility 关停；mystery 倒计时 `xV`（L26645-26650）同样因 `RE[e]` 空而恒返回 null——grants 仍被拉取/合并/到期清理（L43813-43819、L43846-43863），但导航层不展示倒计时、不产生隐藏路由。`mysteryGrants` 经 `se=p$(i,l)` 仍喂给 header 红点。

页面渲染：`me` useMemo 映射（L43922-43981）：overview 内联 `o6`（props：active:false/onNavigate/onRefreshUsageStatus/onProxySavedRefresh/snapshotEnvelope/snapshotLoading/usageStatusReady）；accounts lazy `f6`（active:false + snapshot/refresh/usageStatusReady/onProxySavedRefresh + `...U` 刷新间隔）；mcp `h6`、skills `p6`、maintenance `y6` 无 props；relayModel `g6` 仅 `active:!1`；sessions `m6` 仅 `active:!1`；settings `v6`（主题/强调色/热力图/语言 + `...U` + onCheckUpdate/onOpenUpdate/onRefreshUsageStatus）。lazy 声明 f6/h6/p6/m6/g6/y6/v6 在 L43688-43729。

keep-mounted 渲染：`Y5`（L25738-25763，memo）遍历 `cE ∩ mountedRoutes`，逐路由包 `G5` + `Suspense(fallback=q5)` + `Q5`（L25735-25737 memo cloneElement 注入 active）。`G5`（L25551-25608）按 stage（active/exiting/idle）渲染：parkWhenInactive 路由（sessions）非 active 直接 `display:none`；idle 用 `visibility:hidden + contain:strict` 保挂载不渲染；转场时长 active 140ms/240ms、exiting 170ms/180ms、位移 -1px/0.5px。mount 规则（L25750-25753）：parkWhenInactive 仅 sessions；bottomPadded 除 sessions；fillHeight accounts+sessions；scrollable 除 accounts/sessions（与 ui-pages mount_flag_rules 一致）。Suspense 骨架 `q5`（L25612-25720）：accounts/mcp/skills/sessions 用「标题+两按钮+320px 列表+右侧卡」list 骨架，其余 generic（标题+5 行卡）。

布局：外层 `div.flex.h-screen`（L43983）+ 顶部拖拽区 `div.fixed[data-tauri-drag-region]`（L43986-43990，高度 `x6 = v$()?48:0`，L43730；`v$` L36898-36899 为 UA `includes("mac")` 判定——win 恒 0）。`pP` SidebarProvider（L28146 起；渲染 L43991-43997，open=M 双向写 localStorage `sidebar_collapsed`，宽度变量 `--sidebar-width: 184.8px (X4=176*1.05, L28726)`、`--sidebar-width-icon: 64px (J4)`）；内部 `oB` sidebar（L28829，渲染 L43999）+ `yP` SidebarInset（L28331 起；渲染 L44008）内含 `$B` header（L31362，渲染 L44011）与 `Y5` 页面区（渲染 L44024-44032）。

全局挂件（渲染 L44037-44053）：`mz` toast viewport（L32197）、`T6` 自动切号对话框（prompt=B，L44038）、`E6` 安装位置对话框（prompt=O，L44039）、`vz` 更新对话框（`H.dialogOpen && !O.open`，L44040-44052）、`Q.payload && GH` 中转导入对话框（key=Q.requestId，L44053）。

## S3. 壳层 surfaces（12）与 widgets（3）

| surface | local_name | def 行 | 渲染行 | 角色 / i18n 命名空间 |
|---|---|---|---|---|
| sidebar（品牌按钮、导航项、主题快捷切换） | oB | L28829 | L43999 | nav, settings |
| header（页标题、更新按钮、6 挂件宿主、窗口拖拽） | $B | L31362 | L44011 | feedback, messageBoard, mysteryCode, notifications, update |
| pages renderer（已访问路由全挂载） | Y5 | L25738 | L44026 | pages_renderer |
| toast viewport | mz | L32197 | L44037 | Toaster |
| 自动切换提示对话框 | T6 | L44136 | L44038 | settings（autoSwitchPromptTitle「检测到自动切换候选账号」） |
| 更新可安装性提示对话框 | E6 | L44243 | L44039 | common, update（update.installPromptTitle「请先安装 AiMaMi」） |
| 更新检查/安装对话框 | vz | L32279 | L44040 | update（update.title「发现新版本」/ checkTitle「检查更新」） |
| 中转配置导入对话框（deeplink 载荷） | GH | L36357 | L44053 | relay（relay.import.title「一键导入中转模型」） |
| Codex 路由退出守卫对话框 | d6 | L43585 | L43743（app 根 S6） | relay（relay.exitGuard.title / transitioningTitle） |
| Sidebar 根（桌面栏 + 窄视口 sheet 双渲染） | mP | L28232（ui-pages 登记） | 宿主 oB L28841 | sidebar 库包装器 |
| 反馈对话框 | _B | L30082（Content L30167） | 宿主 $B L31484 | feedback（feedback.title「意见反馈」） |
| 神秘代码（CDKEY）对话框 | zB | L31185（Content L31272） | 宿主 $B L31492 | mysteryCode（mysteryCode.title「神秘代码」） |

widgets：通知 popover `SB`（L29332-29429；notifications.title/markAllRead/empty；条目按钮单击已读 L29384）、相对时间 `bB`（L29322-29331：justNow/minutesAgo/hoursAgo/daysAgo）、消息板 popover `SC`（L29552-29685：queryKey=[content]，queryFn `getSponsorMessage`/`getDesktopMessage`（HTTP，L25372-25373），staleTime 60s，enabled=popover 打开，打开即 refetch L29594-29596；四态 loading/error/empty/image+body）——三者均宿主于 `$B`（L31459-31517）。

## S4. sidebar oB / header $B 全局触发明细

**oB（L28829-28937）**
- 品牌按钮（L28859-28896）：onClick → `t("overview")` 纯状态切换；折叠态单 logo（L28849-28858，`xC` = `https://tcm-1325080489.cos.ap-shanghai.myqcloud.com/logo.png` L28728）。
- 导航项：`SP`（L28716-28725，8 项 route/icon/labelKey）过滤 `DE(route, n, r, i, a)`（L26642→gV）后渲染 `tB`（L28742-28785）：isActive 高亮、Tooltip=label、onClick → `t(m)`、mystery 倒计时 `xV`（HH:MM:SS `eB` L28735-28741，1.2.8 因 RE 空不出数）。
- 主题切换 `rB`（L28791-28828）：展开态分段控件 `bP`（light/dark 两项，onValueChange → onThemeChange）；折叠态单按钮切换相反主题（L28820-28825）。

**$B（L31362-31520）**
- 窗口拖拽：header onMouseDown `A`（L31409-41419）——仅主键且 Tauri 环境时 `Pf().startDragging()`，命中 `[data-tauri-no-drag], .no-drag, button, a, input, textarea, select, [role='button']` 排除；右侧挂件区标 `data-tauri-no-drag`（L31435）。
- 更新 pill（L31437-31458，条件 `updateAvailable`）：Tooltip(update.title) + 按钮 onClick → `H.openDialog`，绿点 `eR{tone:green}`（L31340-31352 ping 动画）；按钮 ref 由 C6 传入（updateButtonRef `K` L43765），供 `vz` 关闭后焦点回还（vz L32308-32319）。
- 六挂件（L31459-31517，顺序）：sponsor 消息板（coffee 图标 BP L29502）/ GitHub（C L31378-31394，onClick → `iB(WB)`，WB=`https://github.com/borawong/AiMaMi` L31323，`iB`= `plugin:shell|open` L28938-28940）/ 反馈 `_B` / 神秘代码 `zB`（onUnlocked → 回填 C6 grants）/ 通知 `SB` / 消息板（cast 图标 VP L29434）。每挂件包红点 wrapper `Js`（L31353-31361，`onClickCapture` 点击即消红点且不阻断按钮逻辑）。

## S5. 壳层对话框与全局链路

1. **退出守卫 `d6`（L43585-43687）**：`pA`（L43523-43545，Tauri listen 包装 + unmount 清理）订阅 `codex-router-exit-guard` 打开（payload.transitionInProgress → 隐藏取消/保留按钮）；`codex-router-toggle-progress` 仅在确认中订阅驱动 `u6` 进度条（L43557-43584；阶段文案表 `c6` L43546-43556 九态 preparing→done + current/totalItems 计数）。动作：取消（bt ghost）/ 保留路由退出 `w` → `quit_keeping_router`（L43609-43616）/ 关闭并退出 `v` → `quit_after_closing_router`（L43601-43608）；关闭中按钮转 spinner「正在关闭」，失败展示红条 + 按钮变「重试关闭」（错误文案 `Xm(uo(C))` 剥 CODEX_ 前缀，L43592/43606）。错误不经 toast，落在对话框内 L43633-43649。
2. **自动切号 `A6`+`T6`（L44057-44217）**：hook 挂载拉 `load_pending_auto_switch` + 订阅 `auto-switch-pending`（`w6` L43732）事件更新 request。跳过 → `dismiss_pending_auto_switch`；确认 → `confirm_pending_auto_switch_and_restart_codex`，warnings 非空时 warning toast（accounts.switched + warnings.map(message) 换行拼接 L44109-44115）；两者失败都 destructive toast（settings.autoSwitchConfirmFailed）后重拉 `load_pending_auto_switch` 兜底（L44096-44098/44125-44127）。`T6` 双卡展示 current/candidate 邮箱（隐私模式脱敏 `P_`，`yz()` 读取 L44139-44140）+ 配额摘要 `gA`（L44266-44272，zh「5小时/1周」en「5h/Week」remainingPercent）。busy 期间两按钮 disabled。
3. **安装位置 `k6`+`E6`（L44218-44265）**：挂载 `check_update_installability`，`code` 为 `app_translocation`/`read_only_location` 才开（L44226）；`E6` 两键：取消 dismiss / 打开应用程序文件夹 → `open_path("/Applications")` 后关闭（L44237-44239）。该对话框优先于更新对话框（C6 渲染条件 L44041）。
4. **更新链 `_5`+`vz`（L24758-24884, L32279-32439）**：状态机 idle/checking/available/preparing/downloading/installing/error；检查走 plugin-updater `check()`（动态 import `index-BFl_oiRB.js`，L24777-24780，timeout `N5`=15s）；挂载后 1500ms（`R5`）首查、每 3600s（`D5`）轮询（L24855-24866）。安装 `T`（L24806-24843）：`la({minVisibleMs…})` busy 包装内先 `check_update_installability`（不可安装直接返回原因）→ `_m(!0)`=`set_update_relaunch_reveal {pending:true}`（L24753-24756）→ `Update.downloadAndInstall(onProgress, timeout M5=240s)`（Started/Progress/Finished 事件驱动 progress L24822-24831）→ 成功后 `graceful_restart_for_update`（L24833）→ finally `_m(!1)`。错误分类：`I5` 安装阻断三文案（L24885-24891）、`O5` 只读文件系统/os error 30 → app_translocation、网络关键词（`tE` L24903-24914）→ otaNetworkFailed（L24892-24899）、检查错误 `L5`（L24900-24902）。`vz` UI：版本变更徽标、release notes 滚动区（空则 noNotes）、下载进度条+MB、error 红条+网络提示；主按钮 error 态=重试（onRetry=checkForUpdate）、available 态=安装并重启；busy（preparing/downloading/installing/checking）时「稍后」禁用且关闭被拦（L32303-32305）；关闭时焦点回还更新 pill（L32308-32319）。
5. **中转导入 `GH`（L36357-36624）**：由 `j5` 深链 hook（L25039-25110）驱动——`onOpenUrl` + `deeplink-activate` 事件，过滤 `aimami://` 前缀，`parse_aimami_deeplink`（`dn.parseDeeplink`）解析，成功前 `focus_main_window`（L25070），requestId 递增防串台；解析失败 destructive toast（relay.import.toast.parseFailed）。对话框：现有同名同址 provider 匹配（`k` L36369-36373，update/create 双文案）；挂载 `fetch_relay_models_draft`（L36374-36402，wireApi 由 `Cf` L35594 依 baseUrl/model 推断）拉模型清单，成功去重置顶当前模型，失败显示 fallback（仅 payload.model）；确认 `N`（L36403-36445）：router 开启时拦截 toast（providerOperationLocked）→ 否则 `upsert`（复用 `lr` 同一 mutation，带 id 即更新）→ 尽力 `activate`（失败仅 console.warn 不阻断）→ created/updated toast → onClose；apiKey 默认打码 `YH`（L36658-36662，首4+12点+尾4）可切换明文（L36529-36541）；来源 host 徽章 `QH`（L36652-36657）。
6. **反馈 `_B`（L30082-30210）**：busy 最短 600ms（`la({minVisibleMs:600})` L30088）。提交 `m`（L30090-30142）：空文案本地拦截 toast（errorEmpty）→ `get_device_id`（空则 noDevice toast）→ **HTTP** `Kr.submitFeedback`（L25268-25269）→ 返回 ok:false 时 error toast → 勾选「附带诊断信息」时 `CB`（L29686-29688：先 `lE()` 心跳（见 S7）再 `upload_debug_report {input:{userNote, category:"feedback", feedbackId}}`），诊断上传失败不阻断提交、成功文案降级 successDiagnosticFailed；成功清空并关闭。textarea 无字数上限（区别于维护页 2000 上限）。
7. **神秘代码 `zB`（L31185-31322）**：busy 最短 800ms；粒子 wrapper `UB`（L31123，burstOnPress）+ confetti `OB`（L30839，非幂等成功才触发 L31234）。提交：空码本地拦截 → `get_device_id` → **HTTP** `Kr.redeemMysteryCode`（L25341-25371，raw fetch `${pf}/client/mystery-codes/redeem`，网络/解析失败归一 `{ok:false,error:"request_failed"}`）→ 失败按错误码映射文案 `BB(C.error)` + toastErrorHint → 成功把 unlockGrants（或 unlockRoutes→expiresAtMs:null）经 `merge_mystery_unlock_grants` 落后端（L31219-31223）→ onUnlocked 回填 C6 → success/successIdempotent toast。输入框 Enter 提交（L31288-31290）。
8. **通知 `$5`（L25433-25497）**：`get_notification_client_state` 取 deviceId+since 后 **HTTP** `Kr.getNotifications`（L25259-25262）30s 轮询（`H5` L25432），single-flight `d.current`；单条已读 `markNotificationRead`（乐观置 read+unreadCount-1，失败静默）；全部已读 `Promise.allSettled` 并发、成功子集才置已读、有失败补拉全量（L25479-25496）。这些都走 HTTP，非 invoke。
9. **心跳 `W5`（L25426-25431）**：`q` 就绪后立即+每 300s（`z5` L25420）`nC→lE`（L25416-25419：get_device_id+get_system_info+版本 `V5` L25376-25386）→ `aE(Kr.heartbeat)`（L25401-25409，single-flight Ol）。C6 L43768 调用。
10. **Toast 与隐私模式**：`st`（L24548-24556）sonner toast；隐私模式 `yz`（L32265-32267，localStorage `aimami:accounts-privacy-mode` + storage 事件同步 L32236-32264）；`Km(e,t)`（L32274-32278）在隐私开启时把 description 换成受控脱敏版并可原地 update——自动切号链的失败/警告 toast 即走 `Km`。

## S6. 壳层直接触发的命令（invoke 纪律）

调用链三级：页面 → 服务门面（`Ve` L13151 / `dn` L24987）→ `ce`（L13148：Tauri 环境 `gn`，web 环境 mock `vg`）→ `gn`（L9549-9570：动态取 invoke，`write_client_debug_log` 免审计，其余按 UM 前缀表分流审计：写类 started+结果全记，读类仅慢/失败记；耗时 ≥1000ms 标 slow_success）。退出守卫两命令与 `graceful_restart_for_update`、`set_update_relaunch_reveal`、`check_update_installability`（安装链内）直接经 `gn` 字面量调用（CCF：quit_after_closing_router minified L230:270389、quit_keeping_router L230:270496、graceful_restart_for_update L55:43933、set_update_relaunch_reveal L55:42200）。

命令清单（壳层直接发起）：`load_bootstrap_state`（S6 预灌 L43737）、`get_system_info`/`get_device_id`（心跳/反馈/神秘码）、`focus_main_window`（深链）、`get_mystery_unlock_grants`/`merge_mystery_unlock_grants`（C6）、`get_notification_client_state`（$5）、`load_pending_auto_switch`/`dismiss_pending_auto_switch`/`confirm_pending_auto_switch`/`confirm_pending_auto_switch_and_restart_codex`（A6；CCF Ve 锚点 L230:279219-279696）、`check_update_installability`（k6 挂载 L44224 + 安装链 L24814）、`set_update_relaunch_reveal`、`graceful_restart_for_update`、`quit_keeping_router`/`quit_after_closing_router`（d6）、`parse_aimami_deeplink`/`import_relay_config`（GH；dn 侧）、`open_path`（E6/GH/woyao 头）、`has_notch`（Ve.hasNotch L13248，拖拽区实为 UA 判定，has_notch 用于 hotspot 来源设置域——见 pages/README 平台门控）、`write_client_debug_log`（审计）。刷新间隔域（k5 hook）：`get/set_usage_refresh_interval`、`get/set_usage_refresh_all_accounts`（L24587-24710，乐观写 + 失败回读 + toast）。

**HTTP 面（区别于 invoke，经 `Ht`/`rE`）**：Kr 全部端点（heartbeat、notifications、feedback、feature-gates/visibility——POST 带 deviceId+clientSecret、404/405 降级 header 变体 L25271-25288、custom-instructions、recharge 系列、desktop-message/sponsor-message、mystery-codes/redeem）。

## S7. i18n 与死命名空间

死命名空间（ui-pages.json `dead_i18n_namespaces_no_code_usage`，双端一致）：`app`、`voice`、`import`、`subscription`、`customInstructions`、`tray`——voice/import/subscription/customInstructions 与被排除域对应，仅为包内残留资源；`app`/`tray` 同为残留。活跃命名空间见各页文档。

## 覆盖自检（本册）

- 壳层全部 UI 触发点（按钮/开关/菜单项/输入提交/复制/Tooltip 动作）均登记于组机读档 `shell-relay-maintenance.jsonl`（group=shell），控件→事件→状态→真实调用/本地行为→反馈逐项带行号。
- 壳层全局触发：8 路由导航、12 surfaces、3 widgets、9 全局对话框/链路（退出守卫/自动切号/安装位置/更新/深链导入/反馈/神秘代码/通知/心跳）、toast+隐私模式、多窗口入口与 ErrorBoundary。
- 错误路径与 loading：每 mutation/query 的 onSuccess/onError/onSettled、disabled/aria-busy、空态/加载态/错误态均落到行号。
- 后端语义零推断：仅登记前端调用形参与反馈；涉及 baseline 后端结论处显式标注来源边界（组内 maintenance 分册 §M5 为全组边界声明）。
