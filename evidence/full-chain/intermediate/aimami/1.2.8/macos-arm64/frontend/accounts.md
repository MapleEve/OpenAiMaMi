# accounts 页（账号管理）— AiMaMi 1.2.8 前端正还原（fe-anchor-accounts 修订版）

> 数据来源：`raw/aimami/1.2.8/macos-arm64/dumped/assets/accounts-workspace-Bt7RzKS4.js`（197,513 B，sha256 `0f22ab49…ed1b`，beautified 8,958 行）+ `dumped/assets/antigravity-accounts-BvRa4NP6.js`（4819 行，lazy 子面板）+ `dumped/assets/index-DJKzTPVu.js`（共用对话框与 invoke 包装器）+ `raw/aimami/1.2.8/macos-arm64/frontend/ui-pages.json` pages[1] + `frontend-control-flow.jsonl`（accounts chunk 16 行 / antigravity chunk 5 行）。本版全部行号在 beautified 副本逐条重核，行内证据与同一次发布构建一致。
>
> 本修订相对 `bak-fe-repair-prep/accounts-frontend.md.fe-repair-prep-bak` 的更正：①添加账号对话框改为 **official / auth / session 三页签**结构（auth 与 session 同为 `uo`、以 `mode` 区分）；②备份导入（native open → `preview_account_import` → `import_accounts_from_file`，Cn 内 k/C 两条 mutation）登记为**独立命令流**，不再与「session 页签」混写；③OAuth 主体 `io` 补全异步等待（flushSync + 双 rAF + await begin）与可选取消（仅在 waitingForLogin 且无在途取消任务时可点）；④notch hotspot 开关 `nn` 归属由「antigravity chunk L547」更正为 **accounts chunk L547**（定义、导出、跨 chunk 导入链均已核实）；⑤阈值对话框行号 8661 更正为 Ve@8658 / We@8663。

## 1. 页面组件与挂载

- 组件 `Yo`（AccountsWorkspace，chunk L8887–8930；经 frozen module namespace `gi` 导出 `AccountsWorkspace: Yo`（L8933–8935），壳层 lazy 解 `.AccountsWorkspace`）；lazy 声明 `f6`。
- 渲染：entry chunk map key `accounts`（index-DJKzTPVu.js L43933）：`accounts: p.jsx(f6, { active:!1, snapshotEnvelope:b.data, refreshLive:b.refreshLive, usageStatusReady:b.initialUsageRefreshSettled, onProxySavedRefresh:de, onRefreshUsageStatus:de, ...U })`。
- mount 规则：park=false / fillHeight=true / scrollable=false；antigravity 面板 Suspense fallback 为 pulse div（Yo L8942–8947 区域）。
- Yo 内部状态：`s="codex"`（工作区页签）、`n=!1`（antigravity 首次切换才置 true 触发 lazy 加载）、`o=null`（actionsHost 容器 ref）；切换事件 `vr.onChange`：`a(x)` 且 `x==="antigravity" && r(!0)`（L8898–8900）。Wo / Bo 由 `s` 决定 `min-h-0 flex-1` 或 `hidden`（L8906–8925）。
- i18n 命名空间：accounts, addAccount, tokenImport, agyUsage, codexUsage, officialUsage, settings, common（ui-pages pages[1].i18n_namespaces）。

## 2. 子视图（3）

| 子视图 | local_name | 行 | 内容 |
|---|---|---|---|
| 工作区分段页签（Codex / Antigravity） | Yo | L8887 | state `codex`；分段选项常量 `Ko`（L8864–8933 之前定义，codex 带 logo 图、antigravity 带 gemini 图）；onChange 首次切 antigravity 触发 lazy |
| Codex 账号面板 | Wo | L8020 | props 含 `refreshInterval x / setRefreshInterval u / refreshAllAccounts d / setRefreshAllAccounts g / refreshAllAccountsDisabled p`（L8028–8032，由壳层传入，落 `set_usage_refresh_interval` / `set_usage_refresh_all_accounts`）；搜索 `accounts.search`、计划筛选 `allPlans`（state `''`/`all`）、视图密度、自动切换行、快捷设置 |
| Antigravity 账号面板（lazy） | Bo→tr | agy L4109（`export { tr as AntigravityAccounts }` @agy L4818） | antigravity.search / plan / status / clientStatus；筛选 la = ["all","current","attention","reauth","ready","unknown"]（agy L200）；state `''`/`all`/`profile` |

## 3. 对话框（19 条目；含 native 2、sheet 1、内嵌主体 8）

| 对话框 | primitive（local@行） | 载体 | 行 | 标题 / 备注 |
|---|---|---|---|---|
| 切换账号确认 | We@8571 | Wo | 8566–8604 | accounts.switchConfirmTitle@8576；描述 switchConfirmDesc；取消（disabled S.isPending）/ `switchAndRestart`（S.mutate(v.accountKey)，pending 时内嵌 spinner） |
| 删除账号快照确认 | We@8610 | Wo | 8605–8643 | accounts.removeConfirmTitle@8615；描述 confirmRemove；确认钮 destructive，`_.mutate([D.accountKey])` |
| 自动切换阈值 | Ve@8658 / We@8663 | Wo | 8658–8752 | settings.thresholdDialogTitle@8666 + thresholdDialogDesc；5h/周两输入框（min1 max100，Na=1–100 整数校验）；按钮：停用（K 时 destructive → `X.mutate()`）、取消、保存（`re.mutate({enable,t5h,tWeekly})`，disabled re.isPending‖!Na(q)‖!Na(Oe)） |
| 快捷设置（刷新频率 + 全量刷新 + hotspot 来源） | We@8757 | Wo | 8754–8806 | accounts.quickSettings@8761；刷新频率 Select（`yr` 选项，value x → u）；全量刷新开关行 `wr`（usage-refresh chunk 导出 U=Q，settings.refreshAllAccounts）；hotspot 开关 `nn`（**accounts chunk L547 定义**，`source:"codex"` 渲染 @8802） |
| Codex 本机用量明细 | We@7462 | _o@7435 | 7442–7529 | codexUsage.title@7469（sr-only 头）+ codexUsage.scope；内嵌主体：用量表 `Oo`@7480（query `["codex-local-usage"]` → `go()` → `get_codex_local_usage`，desktop 门控 `CODEX_USAGE_DESKTOP`@3940–3943；networkMode always、retry!1、staleTime 1e4、gcTime 3e5、focus/reconnect 不 refetch） |
| 选择要导出的账号 | We@1545 | wn@1502 | 1542–1629 | accounts.io.selectExportTitle@1550 + selectExportDesc；账号复选（checked x.has(accountKey)，onCheckedChange R）+ 全选/反选（selectAll/deselectAll）+ `continueExport` |
| 导出账号备份确认 | We@1635 | kn@1630 | 1632–1683 | accounts.io.exportConfirmTitle@~1646；onConfirm → `T.mutate()`，busy=T.isPending，accountCount=选中数 d?.length ?? a |
| 导入备份预览 | We@1286 | jn@1246 | 1283–1500 | accounts.io.previewTitle@1292 + previewDesc@1293；previewCount 计数；覆盖开关 overwriteLabel{count}/overwriteHint；确认回调 y（C.mutate 带 filePath/expectedContentSha256/overwriteExisting/selectedKeys） |
| **添加账号（三页签）** | xo@3855 → Ve@3882 / We@3887 | mo@3870 | 3855–3938 | accounts.addAccount@3893；**三页签 official / auth / session**（详见 §4）；内嵌主体：官方 OAuth 主体 `io`@3481 + token 导入主体 `uo`@3667（mode oauth/session） |
| API 代理配置 | ys（index）@42838–42839 | 壳层共享（accounts 渲染点 `pr`@8646，currentProxy 取 a.data.status.api.proxy，onSaved → o?.()） | 入口 42839 | settings.apiProxyDialogTitle@42844；shared_with: overview, settings |
| Antigravity 快捷设置 | Le@4668 | tr | 4656–4797 | antigravity.refreshSettings@4674 + accounts.quickSettingsDesc；刷新频率 Select（Gt: manual/seconds30/minute1/minutes3/minutes5 @agy L165）；refreshScope 开关 `ra`（usage-refresh 导出 U=Q，disabled 当 interval==="manual"）；hotspot 开关 `Hs`（=accounts 导出 `nn`，`source:"antigravity"` @4747）；错误 alert |
| Antigravity 操作确认（切换/移除/恢复/重载） | Le@4752 | tr | 4749–4810 | 动态标题 `antigravity.${f.kind}`@4757；描述 `${kind}Description{account}`；ACCOUNT_NOT_FOUND 特例；switchRestricted 琥珀警示（@4771–4780）；确认钮 kind==="remove" 时 destructive，disabled de‖isFetching‖无 f‖recoveryPending；onClick `await be(f,!0)` 成功后关弹窗（remove 且详情页开着同账号则一并关详情） |
| Antigravity 增强模式（桌面增强） | Le@3316 | Ma@3169 | 3299–3888 | 入口 tooltip `${desktop.mode} · ${statusLive|modeOff}`；查询 `["antigravity","desktop-applied",x]` → `Re.desktopMode()`（get_antigravity_applied_enhancements），开窗期间 refetchInterval 2s、staleTime 0；状态点 connected/connecting/off + statusLive/connecting/checkFailed/autoOnSwitch/checking/unavailable/statusOff；popoverStyle 子视图（styleSpotlight/styleCrystal）；提交 `N()` 带在途 guard + restartTicket（resolveDesktopRestart confirm:!1）回执；关窗时若有待恢复 ticket 先 `N(L)` 结清 |
| Antigravity 账号详情侧栏 | vs@1206 / bs@1211 | ja@1174 | 1206–1449 | 头部 `Antigravity · ` + antigravity.details，标题=昵称、副行=邮箱；身份块 `ns`@agy 590；Tabs（profile / quotaDetails / localRecords）；备注编辑入口 → `ka` |
| Antigravity 添加账号（浏览器 OAuth / 导入当前） | Le@3963 | Sa@3894 | 3962–4098 | accounts.addAccount@3969；**两页签 oauth / import**（详见 §5.2）；默认 state `"oauth"` |
| Antigravity 本机用量明细 | We@6306 | mi@6279 | 6286–6323 | agyUsage.title@6313（sr-only）+ agyUsage.scope；内嵌主体：范围 chip `Mo`@6324（query `["antigravity-local-usage"]` → `Eo()` → `get_antigravity_local_usage`，desktop 门控 `ANTIGRAVITY_USAGE_DESKTOP`@5552–5554；query 参数同 Oo） |
| Antigravity 备注编辑 | Le@1507 | ka@1450 | 1505–1602 | accounts.editRemark@1522；打开自动 focus+select（onOpenAutoFocus preventDefault）；输入法组合期（compositionStart/End + 计时器）抑制 Esc 关窗与提交；form onSubmit → `E()` 保存（`set_account_alias` 链） |
| 账号备份导出 | **native** plugin:dialog\|save | Cn@1684（T mutation @1694–1730） | 1699 起 | 动态 `import("./index-DejsjLD7.js")` 取 save；title accounts.io.saveDialogTitle@1706；defaultPath `Nn()`（`aimami-accounts-YYYY-MM-DD-HHmm.aimami-accounts.json` @1892–1896）；filter "AiMaMi Accounts Backup" json；无路径 → CANCELLED 静默 |
| 账号备份导入 | **native** plugin:dialog\|open | Cn@1684（k mutation @1744–1773） | 1744–1783 | 动态 import 取 open；title accounts.io.openDialogTitle@1754；multiple:!1 directory:!1 同 filter；**独立命令流**：`preview_account_import` → jn 预览 → `import_accounts_from_file`（详见 §4.4） |

计数口径：19 = 本页对话框条目原始数（dialogs 求和口径）；去重口径 dialogs_unique=51 中本页贡献见 `frontend-complete-manifest.json`。

## 4. 添加账号三页签 + 备份导入 — 真实调用链（监督点名项，逐字节重核）

### 4.1 三页签结构（mo @3870–3938，重点更正）

- `mo({ onOpenChange t, onImported s, onCloseAutoFocus a, privacyMode n })`@3870；`[o,c]=useState("official")`@3872（页签）、`[x,u]=useState(!1)`@3873（busy）、`d=useRef(!1)`@3874（busy 镜像）。
- `g(b)` 双写 busy（ref+state）@3875–3877；`p()` = `d.current || t(!1)` @3878–3880 —— busy 期间任何关闭路径（遮罩/Esc/取消钮）都不放行；`l = { onBusyChange:g, onCancel:p, onFinished:()=>t(!1) }`@3881。
- 对话框 `Ve open:!0 onOpenChange: b||p()`@3882–3886；`We max-w-lg`@3887；标题 accounts.addAccount@3893；描述 `o==="official" ? "accounts.addAccountOauthDesc" : \`addAccount.description.${o}\``@3894–3896。
- 分段控件（role=group，aria-label accounts.addAccount）@3897–3921：`Ka` items —— **`official`（icon Pr）/ `auth`（icon Ja）/ `session`（icon es），三项均 `disabled: x`**（busy 时整组锁死）@3909–3911；onValueChange guard `!d.current && (b==="official"||b==="auth"||b==="session") && c(b)`@3914–3915。
- 主体按 `o` key 渲染 @3922–3937：`o==="official" ? e.jsx(io,{...l, onImported:s}) : e.jsx(uo,{...l, privacyMode:n, mode: o==="auth" ? "oauth" : "session"})`@3931–3933 —— **auth 与 session 共用 `uo`，仅 `mode` 不同**。
- 外壳 `xo`@3855–3869：记录 `t.open`，关闭后焦点回 `returnFocusRef`（仅当目标仍连接、未 disabled、有 rects；`focus({preventScroll:!0})`），`t.open` 为假时不渲染 `mo`。
- 页签文案（ui-pages）：addAccount.tabs.official「官方授权」/ addAccount.tabs.auth「Auth 导入」/ addAccount.tabs.session「Session 导入」。

### 4.2 官方授权页签（io @3481–3655）— 异步等待与可选取消

- 签名 `io({ onBusyChange t, onCancel s, onFinished a, onImported n })`@3481；状态 `c`（busy）、`u`（waitingForLogin 展示）、`g`（取消任务在途）；ref `l`（mounted）、`b`（任务态 `{waitingForLogin, cancelled, cancelTask}`）。
- **启动 `R`（async，@3520–3595）**：guard `!l.current || b.current`（防重入）→ 建任务态 → `t(!0)` onBusyChange → `ca.flushSync(()=>x(!0))` 同步出 busy 帧 → `await new Promise(rAF(rAF(...)))` 双帧让 UI 先绘 → `_e()`（epoch 计数 +1，index `rT`@13346）+ `await mt(o)`（取消在途 quota/snapshot 查询，index `F_`@13349–13351）→ `m.waitingForLogin=!0, d(!0)` → **`await Te.beginChatgptOauthLogin()`**（wrapper `begin_chatgpt_oauth_login`，index L13173；`finally` 清 waitingForLogin 并 `await m.cancelTask` 等取消落定）。
- 结果四分支 @3544–3566：`alreadyActive` / `updated` 且 `U===M`（当前账号更新）/ `updated`（其他账号）/ 默认成功 —— 各自 toast（addAccountOauthActiveTitle/CurrentUpdatedTitle/UpdatedTitle/SuccessTitle + Desc{email}），warnings 拼接进 description，variant `v?"warning":(success|default)`；随后 `a()` onFinished、`n()` onImported（onImported 抛错 → accounts.refreshQuotaFailed warning toast @3567–3577）。
- 失败路径 @3578–3595：`m.cancelled || msg.startsWith("OAUTH_CANCELLED:")` → addAccountOauthCancelledTitle default toast + `a()`；否则 addAccountOauthFailedTitle destructive（description 取错误文本或 FailedDesc）；`finally` 距开始 <600ms 则补齐等待，再清 `b.current/d(!1)/x(!1)/t(!1)`。
- **取消 `h`（@3498–3519）**：guard `!l.current || !(m?.waitingForLogin) || m.cancelTask` —— 只有后端确实在等待登录、且没有在途取消任务才可取消；`await Te.cancelChatgptOauthLogin()`（index L13174），`m.cancelled = 返回值`；取消调用本身失败 → `cancelled=!1` + common.error destructive。
- 按钮 @3630–3653：取消钮（outline，`disabled: c && (!u || g)` —— busy 但尚未进入 waiting、或取消已在途时禁用；onClick：busy→`h()`，空闲→`s()` onCancel）+ 开始钮（`la` busy 按钮，disabled c，busyLabel addAccountOauthBusy / idleLabel addAccountOauthStart，onClick `R`）。
- 提示区 @3599–3629：addAccountOauthHint 静态提示框；busy `c` 时渲染 spinner + addAccountOauthWaiting。

### 4.3 Auth / Session 导入页签（uo @3667–3854，两页签共用）

- 签名 `uo({ mode t, privacyMode s, onBusyChange a, onCancel n, onFinished r })`@3667 —— `t` 由 `mo` 传入：auth 页签 `mode="oauth"`，session 页签 `mode="session"`。
- desktop 门控：`Pa(t,s)`@3648–3650 `if(!da()) throw "TOKEN_IMPORT_DESKTOP_ONLY"`（`da` = index `Nn`@9460 = `!!window.__TAURI_INTERNALS__`）；包装器 `_a`@3651–3654：`preview → Pa("preview_account_token_import",{content})`、`import → Pa("import_account_token",{content,fingerprint})`。
- 输入约束：`Oa = 256*1024`@3655；文件 `M(f)`@3691–3708 size>Oa → `TOO_LARGE`；文本域 `maxLength: Oa`@3804；`k=Yt()` mutation 队列忙 `C = b!==null || k.busy`@3677。
- **预览 `U("preview")`**@3709–3746：guards `!N.current || T.current || k.busy || !x.trim() || (import 且 (!d || d.kind!==t))`；`_a.preview(I)` → 返回 `data.kind===t` 才接受（`g(w.data)`），否则 `AUTH_REQUIRED`（oauth 页签）/ `SESSION_REQUIRED`（session 页签）@3720–3725。
- **导入 `U("import")`**@3728–3741：先 `_e()+await mt(c)`（epoch + 取消在途查询）→ `_a.import(I, z)`（z=d.fingerprint）→ 成功清空输入与预览 + toast tokenImport.saved（有 warnings → warning variant + savedWarning，否则 success + savedHint）+ `r()` onFinished。
- 错误码：`co` 集合 11 项（INVALID/IDENTITY/TOO_LARGE/FULL_CREDENTIAL_REQUIRED/EXPIRED/CHANGED/ACTIVE_PROTECTED/OAUTH_PROTECTED/BUSY/DESKTOP_ONLY/SAVE_FAILED）@3657–3669；`lo()`@3671–3675 从错误文本剥 `TOKEN_IMPORT_([A-Z_]+)`，未命中归 `FAILED`；catch → `l(lo(W))`。
- 渲染 @3749–3854：oauth 模式才有「选择文件」（hidden input accept `.json,application/json` + chooseFile 按钮，disabled C，onChange 读文件文本，读失败 FILE_READ_FAILED）；文本域 `or`（aria-label = addAccount.authInput / addAccount.sessionInput，autoComplete off，privacyMode 时 `-webkit-text-security:disc`）；预览卡（kind 标签 tokenImport.session/oauth、email —— privacyMode 时显示 `***`、expiresAt 本地时间、sessionHint/oauthHint）；错误行 `role="alert"` tokenImport.errors.${p}（defaultValue FAILED）；按钮：取消（outline，disabled `b==="import"`，onClick `n` onCancel）+ 主按钮双态（无预览 → `tokenImport.preview` icon Ja；有预览 → `tokenImport.confirm` icon qr；busy label 按 `b` 分 readingFile / importing / parsing）。

### 4.4 备份导入（Cn @1684–1891）— 独立命令流（重点更正：不是添加账号页签的一部分）

- 组件 `Cn({ dock t=!1, disabled s=!1, accountCount a, accounts n, privacyMode r })`@1684。
- **k mutation（@1744–1773）**：`mutationFn` 动态 `import("./index-DejsjLD7.js")` 取 `open`（plugin:dialog|open）→ `{ title: accounts.io.openDialogTitle, multiple:!1, directory:!1, filters:[AiMaMi Accounts Backup json] }`@1748–1763；未选文件/非 string → `CANCELLED` 静默；否则 **`Te.previewAccountImport(f)`**（wrapper `preview_account_import {filePath}`，index L13177）→ onSuccess `h(v), m(!0)` 打开 jn 预览弹窗；onError（非 CANCELLED）accounts.io.previewFailed destructive。
- **C mutation（@1774–1816）**：**`Te.importAccountsFromFile(v,f,D,L)`**（wrapper `import_accounts_from_file {filePath, expectedContentSha256, overwriteExisting, selectedKeys ?? null}`，index L13178–13184）；onMutate `_e()+await mt(c)`；onSuccess：关预览 + `c.invalidateQueries({queryKey:["quota-history"]})`；`importedCount<=0` → importNothingTitle warning（附 skipped 摘要 Rn()）；否则 `Sn()` 描述 + importSuccess（skipped/warnings → warning，否则 success）@1790–1812；onError importFailed destructive。
- 确认回调 `y(v,f)`@1817–1827：guard `b` 存在 → `C.mutate({filePath:b.filePath, expectedContentSha256:b.contentSha256, overwriteExisting:v, selectedKeys:f})`。
- 入口按钮 @1831–1861：导入钮（Tooltip accounts.io.importAccount；onClick `k.mutate()`；disabled `s || M`，M=k.isPending‖C.isPending；aria-busy；busy 换 spinner）+ 导出钮（onClick `u(!0)` 开 wn；disabled `s || U || a<=0`，U=T.isPending；accountCount≤0 tooltip 换 exportEmptyHint）。
- 导出 T mutation（@1694–1730）：动态 import 取 `save`（plugin:dialog|save）→ saveDialogTitle@1706 + defaultPath `Nn()` + json filter → 无路径 CANCELLED 静默 → **`Te.exportAccountsToFile(D, d ?? void 0)`**（index L13175–13176）→ onSuccess exportSuccess（skipped>0 时 exportSuccessDescPartial{count,skipped}，variant warning）。
- 与 4.3 的关系：备份导入读的是**备份文件**（多账号、带 sha256 与覆盖语义、可勾选账号），token 导入读的是**单账号凭据文本**——两条命令流无共享 handler。

## 5. Antigravity 子面板（agy chunk）

### 5.1 wrapper 与门控

- `Ge(s,a)`@agy 136–141：`!Rt()` → `ANTIGRAVITY_DESKTOP_ONLY`；`Et(s,a)` 返回 `{success,data,message}` 信封，`!success||data==null` → `ANTIGRAVITY_RESPONSE_FORMAT`。
- `Re`@agy 142–163：`desktopMode → get_antigravity_applied_enhancements`@143；`load → load_antigravity_accounts`@144；`mutate(action)`@145–161 —— **`kind!=="oauth"` 时 `Ge("mutate_antigravity_accounts",{action})`**（该命令 CCF 无独立行，chunk 原件字节核实 @146；后端 async 体已由 mac 收口轮反编译登记，如实记录提取器覆盖口径）；oauth 分支动态 import `Channel`（index `bY`），`onmessage = s.onEvent`，`Ge("begin_antigravity_oauth_login",{onEvent:t})`，finally 清 onmessage；`cancelOAuth(id) → Et("cancel_antigravity_oauth_login",{id})`@162（直走 Et，不经 Ge 信封解包）。

### 5.2 添加账号（Sa @3894–4098）

- 两页签：`oauth`（antigravity.oauth.tab，icon globe）/ `import`（antigravity.importCurrent，icon monitor）@4003–4015，busy（`p!==null`）时双双 disabled；onValueChange guard `!E.current`。
- `j(m)` 提交 @3937–3963：oauth → `o({kind, onEvent})`，`onEvent` 里 `f.id = phase==="waiting" ? _.id : null`（**异步等待**），组件已卸载且仍有 id → `Lt(id)`（取消）；import/open → `{kind}`；非 `open` 成功后 `i()` 关窗；错误含 `ANTIGRAVITY_OAUTH_CANCELLED` → 静默关窗，否则 `se(_,l)` 错误文本 alert。
- 取消 `B()` @3965–3976：guard `id && !cancelling` → `u("cancelling")` → **`Re.cancelOAuth(id)`**；返回假且仍在 → `u("saving")`；异常恢复 waiting/saving。
- 按钮 @4058–4097：oauth 支：取消（disabled `p!==null && y!=="waiting"`；waiting→B() 否则关窗 I()）+ 开始（disabled `$||!t`（t=supported），busy label antigravity.oauth.start）；import 支：打开客户端（disabled `$||!installed`，title desktop.portNote → j("open")）+ 导入当前（disabled `$||!t` → j("import")）。
- 状态提示：`y` 非空 → role=status spinner + `antigravity.oauth.${y}`（starting/waiting/cancelling/saving）；客户端未安装/布局不符 → CLIENT_NOT_INSTALLED / CLIENT_LAYOUT 提示（!t && oauth 时）。
- 卸载清理 @3901–3911：`g.current=!1` 且有 `C.current.id && !cancelling` → `Lt(m.id)` 取消后端等待。

### 5.3 其余对话框

- 快捷设置 Le@4668（§3 表）——刷新频率 `Gt` 五档、refreshScope 开关 `ra`、hotspot `Hs`（source "antigravity"）。
- 操作确认 Le@4752 —— 动态 kind、switchRestricted 警示、remove destructive。
- 增强模式 Le@3316（Ma@3169）—— 2s 轮询 applied 状态 + restartTicket 结清。
- 详情侧栏 vs@1206 / bs@1211（ja@1174）—— ns 身份块@agy 590、is 额度窗口块@agy 711、ka 备注编辑@agy 1450（Le@1507）。
- 本机用量 We@6306（mi@6279）+ 范围 chip Mo@6324。

## 6. 命令总表（真实 invoke 映射，行号可追溯）

**invoke 通道**：accounts chunk `ua` = index `gn`（import `a9 as ua`）；`Te` = index 大包装对象 `Ve`@13151（import `A as Te`）；`ce(e,t)`@13146-13148 = Tauri 内则 `gn` 否则 mock。

**accounts chunk 本地字面量（4）**：`preview_account_token_import`@3645、`import_account_token`@3646、`get_codex_local_usage`@3943（`go()`@3940，门控 `CODEX_USAGE_DESKTOP`）、`get_antigravity_local_usage`@5554（`Eo()`@5552，门控 `ANTIGRAVITY_USAGE_DESKTOP`）。

**经 Te wrapper（index L13155–13187，CCF 16 命令全命中）**：`refresh_single_account_usage`@13155、`switch_account`@13156（不重启）、`switch_account_and_restart_codex`@13157、`remove_accounts {accountKeys}`@13158、`set_account_alias {accountKey,alias}`@13159、`get_account_reset_credits {accountKey}`@13160、`get_account_reset_credit_history`@13161、`begin_chatgpt_oauth_login`@13173、`cancel_chatgpt_oauth_login`@13174、`get_usage_refresh_interval`@13174、`set_usage_refresh_interval {interval}`@13175、`get_usage_refresh_all_accounts`@13176、`set_usage_refresh_all_accounts {enabled}`@13177、`export_accounts_to_file`@13175–13176、`preview_account_import {filePath}`@13177、`import_accounts_from_file {filePath,expectedContentSha256,overwriteExisting,selectedKeys}`@13178–13184、`set_auto_switch {enabled}`@13185、`configure_auto_switch {threshold5hPercent,thresholdWeeklyPercent,enabled}`@13186–13187（入口 `kr` = usage-refresh `N`@50，1–100 整数校验，越界 RangeError）。

**antigravity chunk（CCF 4 + 字节核实补 1）**：`get_antigravity_applied_enhancements`@agy 143、`load_antigravity_accounts`@144、`mutate_antigravity_accounts {action}`@146（CCF 无行，字节核实，如实登记提取覆盖口径）、`begin_antigravity_oauth_login {onEvent:Channel}`@158、`cancel_antigravity_oauth_login {id}`@163。

**hotspot 三命令（共享 chunk usage-refresh-scope-setting-DCf9JnE9.js）**：`has_notch`（index L13248，`.catch(()=>!1)`）、`get_hotspot_source`（index L13268）、`set_hotspot_source {source,enabled}`（index L13269）；另有 `hotspot_ready`@13272、`get_hotspot_display`@13270、事件名 `hotspot-display-changed`@13266。

**入口 chunk 共享（BASELINE-FINAL-1.2.8 §2 accounts 行）**：`logout`（先备份 auth-{ts}.json 再删）、代理配置三命令（set/test/detect_api_proxy_config @13188–13190）同 overview/settings。

## 7. 状态键（ui-pages pages[1] + 字节核实）

`codex`（工作区页签，Yo@8888）；`''`/`all`（Codex 筛选，Wo@8037–8038）；`official`/`auth`/`session`（添加账号页签，mo@3872）；`oauth`/`import`（Antigravity 添加页签，Sa@3896）；`profile`（Antigravity 面板）；`tokens`/`sessions`/`cards`（jn 导入预览分组）；`15`/`10`（阈值默认 t5h/weekly，Wo@8056–8057）；`all/current/attention/reauth/ready/unknown`（agy 筛选 la@agy 200）；`manual/seconds30/minute1/minutes3/minutes5`（agy 刷新频率 Gt@agy 165）。

## 8. 平台门控（本页）

- `nn`（notch hotspot 来源开关，**accounts chunk L547–584 定义**；导出 `nn as H`@8939；agy 以 `H as Hs` 导入@agy L75 并以 `source:"antigravity"` 渲染@4747）：
  - `supported` 判据链：`jr()`（= usage-refresh chunk hook `C`@56–105，`supported: s`）→ `A()` = index `v$`@36898 = `y$().includes("mac")` → `y$`@36891–36896 读 `navigator.userAgentData.platform`（fallback `navigator.platform`）小写 —— **UA 门控，Windows 前端 supported=false，`nn` 返回 null 不渲染，三个 hotspot 调用均不发起**。
  - `has-notch` 查询 staleTime Infinity；`hotspot-source` 查询 enabled = supported && hasNotch；开关 checked = `hasNotch && source===t`；`set_hotspot_source` mutation 成功 toast hotspotEnabled/hotspotDisabled success（cancelQueries+setQueryData），失败 hotspotSaveFailed destructive + invalidateQueries；disabled = !hasNotch ‖ source 未取到 ‖ mutation 在途（hook L95）。
- 用量与 token 导入 desktop 门控：`go()`/`Eo()`/`Pa()`/agy `Ge()` 均以 `window.__TAURI_INTERNALS__`（`Nn`@index 9460）判定，浏览器环境抛 `*_DESKTOP_ONLY` / `TOKEN_IMPORT_DESKTOP_ONLY` 错误码。
