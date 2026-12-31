# FULL-CHAIN-1.2.8-antigravity — AiMaMi 1.2.8 macOS 完整基线 · antigravity 分册

> 当前发布口径：仅 1.2.8 非 Relay 的 95 个生产命令，双平台各 95/95 静态合同闭合。最终 Phase 4 Tier-5 对该范围的 `consumerStartReady=true`、`strictImplementationUse=true`、`readyToImplement=true`、`implementation_use=true`、`gate_accepted=true`，dim6=`PASS_STATIC_ACCEPTANCE_MAPPING`。`full_leaf_100=false`、`live_reference=false`、`runtime_tests_executed=false`、`fullAppCoverageStatus="not-full-app"`；Relay out-of-scope，`custom_instructions×5` 是 true gap，禁止实现。下文早期 false 门禁、旧 IDB 大小与待复核描述是源文档历史检查点；后续晋级只覆盖上述 95 命令，不抹去历史失败或扩大范围。脱敏文本与原始文件字节不同；文中原始大小/哈希仅标识源证据，不能用于校验脱敏副本。引用的 data/pointers/reviews 等未随白名单发布的文件仅作内部来源说明。

- 性质：**完整基线（非 delta）的模块分册**。1.2.7 只作参照不作迁移源；本册不继承任何旧版门控。
- 产出：2026-12-07T04:10Z，session `<审计会话>`，本机 <本地机器>（SMB 客户机，写盘根 `<内部存储>`，smbfs 核对通过）
- 二进制：`raw/binary/AiMaMi 1.2.8.app/Contents/MacOS/AiMaMi`，SHA256 `88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f`，76,645,312 B。IDA 加载 slice = x86_64（通用二进制各 slice 等价为已决事项）。
- 证据根（核源时）：`<内部存储>/raw/aimami/1.2.8/macos-arm64/backend/antigravity/`（evidence.md / manifest.json / interface-report.json / gate-report.json / validation.json / ida/pseudocode 284 份）；指针见 bundle `pointers/evidence-paths.md`。
- 本册由 lane 证据归约而来，**不回 raw 拼接、不凭空补写**；伪代码只给摘要与关键常量/字段，原文留 raw。
- 范围声明：PM 拍板排除 voice / audio / capture / runtime-settings / trigger-listener（本 lane 216 函数内 **0 命中**）；dim6（test/acceptance mapping）留白；LIVE_REFERENCE_NOT_RUN（红线25，**未对照真机**）。
- 门控（初始从严，复审前）（历史）〔历史记录，已闭合〕（复审已于 R2 完成 overall=approve（2026-12-07T11:39Z）；门控六旗仍全 false，下列括号内为 reduce 时点初值）：`consumerStartReady=false` / `strictImplementationUse=false` / `readyToImplement=false` / `implementation_use=false` / `gate_accepted=false`。本册不提升任何门。

---

## 0.【人话结论】

Antigravity 是 1.2.8 新接入的**第二个 Google 账号体系**（Google Antigravity IDE），与 Codex 的 ChatGPT 登录完全独立。本 lane 216 个函数全部读到可实现叶：0 截断、0 失败、0 accepted_unknown、0 genuine_ceiling。它做六件事：

1. **登录**（浏览器 Google OAuth + 本机回调）→ 凭据进 macOS Keychain，账号清单进 `accounts.json`。
2. **账号动作**（一个命令分派 7 种后端动作：导入 / 同步当前登录 / 刷新 / 自动刷新开关 / 恢复 / 保留当前 / 切换）。
3. **Google API 客户端**（换 token、拉用户信息、拉 plan 与配额）。
4. **增强模式**（启动 Antigravity 时带远程调试参数，用 CDP 往编辑器里注入一个 UI 面板）。
5. **本机用量**（只读打开 Antigravity 自己的 SQLite，按天/线程/模型聚合）。
6. **热点配额缓存**（把当前账号的 5 小时/周配额推给悬浮窗）。

消费者可以严格对照实现的字段级事实：OAuth URL 参数、token 交换 form、凭据编码格式、Keychain 服务名、切换事务顺序、只读 SQL 与全部错误码。**但门控不放行**——因为 Windows 侧零证据、dim6 留白、未对照真机、~~IDB 写回未完成~~〔历史记录，已闭合〕IDB 写回已完成（本 lane 216 条注释 tag 在位 216/216、208 函数归树 + 8 个非 app glue 按红线24 留根，0 stranded / 0 /vibe，写回窗 2026-12-07T04:49:17Z–04:50:03Z；bundle 级欠账亦已清偿，见 §9.5）。

## 1.【架构解释】（术语人话）

- **owner**：真正干这件事的函数。本模块 4 个异步命令的 `async fn` 体被 Rust 编译器内联进 tauri 的通用闭包里，符号表只剩析构函数——这不是「找不到」，而是编译形态；靠「析构符号 → 闭包类型 → async 体字符串 → 阻塞体 callee」四步反推定位。
- **spawn_blocking 阻塞池**：命令先跑在 tokio 的异步线程上，重 IO（Keychain / SQLite / 子进程 / 阻塞 HTTP）被丢到 tokio 的阻塞线程池。本模块 5 个 `BlockingTask<T>::poll` 单态化就是 5 个入口的阻塞体。
- **OnceLock / OnceBox**：进程级只初始化一次的容器。`client_secret` 缓存、`Controller` 的两把锁、`LoginSlot`、`open_detached` 的钩子注册都是它——保证「第一次用时算、之后直接取」且并发安全。
- **凭据的两份存储**：`accounts.json`（Registry，0o600 原子写）只存 Keychain 条目的 uuid 引用 + refresh_token 指纹；凭据本体（access / refresh / expiry）进 macOS Keychain generic password。切换时还要写 **Antigravity 自己的** Keychain（service=`gemini`, account=`antigravity`），这才是 Antigravity 启动时真正读的登录。
- **fail-closed 边界**：切换 / 恢复全程 `assert_closed`（客户端在跑就拒）+ `assert_unchanged`（native 登录被外部改了就拒 `EXTERNAL_LOGIN_CHANGED`）；读 Antigravity 数据库一律只读 immutable，WAL 没发布就不读。
- **CDP（Chrome DevTools Protocol）**：Antigravity 是 Electron 应用，带远程调试参数启动后在本机开 WebSocket 调试端口；AiMaMi 用它注入 JS 往编辑器界面里画自己的面板——这就是「增强模式」。
- **修完后风险变化**：消费侧此前对 Antigravity 只有「存在性」认知；本册后登录参数、token 交换、凭据编码、Keychain 名、切换事务顺序、CDP 注入脚本、只读 SQL 与错误码全部字段级可查。**注意**：共享的 `core::oauth_login::exchange_code_for_tokens` 是 **Codex** 的 ChatGPT OAuth（client `app_EMoamEEZ…`），与 Antigravity OAuth（client `1071006060591-…`）是两套端点，仅三个 helper 被复用——不要混淆。

## 2. 命令 / 入口全集表

### 2.1 antigravity 命令面（125 条真实命令中归属本模块的 6 条）

| 命令 | 前端 wrapper | argKeys | dispatcher kind | handler / async 体 | 阻塞体 | 后端 core 链 | 前端提取器登记 |
|---|---|---|---|---|---|---|---|
| `get_antigravity_applied_enhancements` | `Re.desktopMode` | `[]` | `direct_command_fn` @0x1008c1dfb | `commands::antigravity::get_antigravity_applied_enhancements` **0x100a1c990**（同步） | — | `Controller::mode_state` 0x10039a6e0 → `DesktopModeState{mode,applied}` | ipc-contracts ✓ |
| `load_antigravity_accounts` | `Re.load` | `[]` | `async_runtime_spawn_direct` @0x1008c1ce5 | async 体 **0x10021ed70** | `BlockingTask::poll` **0x1009bbf00** | `snapshot` 0x10055bb70 → `Snapshot::hotspot_quota` → `publish_hotspot_quota` | ipc-contracts ✓ |
| `mutate_antigravity_accounts` | `Re.mutate`（`kind!=="oauth"` 时） | `[action]` | `respond_async_serialized` @0x1008c2580 | async 体 **0x100214b20**（⚠ 未反编译，见 §9 U1〔历史记录，已闭合〕）〔R2 指针订正：已由 S3 `supplementary/antigravity-ui-chain` 反编译（3598 B，569 行），到 `BlockingTask::poll` 0x1009b84c0 → `core::antigravity::execute` 0x100555a50；U1 已闭合，见 bundle supplementary 分册。〕 | `BlockingTask::poll` **0x1009b84c0** | `execute` 0x100555a50 → `snapshot` → `Controller::pause_quota` → `publish_hotspot_quota` | ✗ 漏登记（见 §2.3） |
| `begin_antigravity_oauth_login` | `Re.mutate`（`kind==="oauth"` 时） | `[onEvent: Channel]` | `respond_async_serialized` | async 体 **0x1001aff90**（75,593 字符） | 回调后 `BlockingTask::poll` **0x1009c6eb0** | `oauth_installation` → `authorize_url` → `LoginSlot::begin` → axum loopback 1455 → `complete_oauth` 0x100546540 | ✗ 漏登记 |
| `cancel_antigravity_oauth_login` | `Re.cancelOAuth` | `[id]` | `direct_command_fn` @0x1008c1ae8 | `oauth::LoginSlot::cancel` **0x1007eeb50**（同步） | — | oneshot 取消信号 | ✗ 未入 ipc-contracts（仅 CCF） |
| `get_antigravity_local_usage` | accounts-workspace 的本机用量面板 | 无参数 | `async_runtime_spawn_direct` @0x1008c15ea | async 体 **0x10019daa0** | `BlockingTask::poll` **0x1009b9040** | `usage::daily::Reports::read_page` 0x100646b70 | ✗ 漏登记 |

> dispatcher kind / call_site / async 体 EA 以 B4 lane 的 `system-run-platform/ida/dispatcher-table.json`（dispatcher @0x1008c08c0）为准。

### 2.2 非命令后端入口（不被前端直接 invoke，但属实现叶）

| 入口 | EA | 触发 |
|---|---|---|
| `commands::antigravity::acquire_operation` | 0x100a1c5c0 | 被 `complete_oauth` 阻塞体调用；20s 操作互斥 |
| `commands::antigravity::publish_hotspot_quota` | 0x100a1c7c0 | 被 load / mutate 阻塞体调用；缓存 + 通知悬浮窗 |
| `commands::hotspot::cached_antigravity_quota` | 0x10039f7f0 | hotspot lane 命令 `get_hotspot_source` 经阻塞体 0x1009bafe0 调用（canonical 归 B4，本 lane 因调用链登记） |
| `enhancements::Controller::manage_started` 的 `agy-desktop` 线程体 | `__rust_begin_short_backtrace` 0x1003c15c0 | 命名 OS 线程，驱动 CDP 会话（`Page::connect/quota/tick/publish/clear_quota`） |
| `platform::antigravity::run` 每次 1 条 stdout reader 线程 | — | 每次子进程调用 |
| `platform::antigravity::native_keychain::run` 每次 2 条 reader 线程 | 0x10076d2a0 | 每次 `/usr/bin/security` 调用 |
| `oauth::capture::{closure}::{closure}` async poll 体 | 0x1000ffe30 | axum `WithGracefulShutdown` loopback 服务的 poll 状态机 |

### 2.3 前端提取器漏登记说明（口径更正，不改 raw 产物）

`ipc-contracts.jsonl` 对 `antigravity-accounts-BvRa4NP6.js` 只登记了 2 个 invoke（`get_antigravity_applied_enhancements` / `load_antigravity_accounts`）。`mutate_antigravity_accounts` 在 beautified L146 有 `Ge("mutate_antigravity_accounts",{action:s})`，`begin_antigravity_oauth_login` 在 L158，`cancel_antigravity_oauth_login` 在 L163——三者在后端 async 体 ACL 串、`drop_in_place<commands::antigravity::…>` 符号与 B4 dispatcher 表中均在场。**结论：真实观察命令 +3（含 cancel），后端 handler 全部存在，非 true gap。** 归入 bundle 级账本时按「提取器漏登记」处理。

## 3. 核心调用链（前端 trigger → wrapper → handler → core → 叶）

### 3.1 前端触发面（dim1）

- **路由/组件**：accounts 工作区（`accounts-workspace-Bt7RzKS4.js`）内 `Antigravity accounts pane`（lazy chunk `antigravity-accounts-BvRa4NP6.js`，组件 `AntigravityAccounts`）。
- **子视图**：search + plan filter、status filter（all/current/attention/reauth/ready/unknown）、account cards with quota、profile view → details side sheet（账号详情 / 账号资料 / 额度明细 / 本地记录）、desktop enhanced-mode dialog、client status、remark editor。
- **对话框**：add account（tabs: 浏览器授权 / 导入当前登录）、enhanced mode（增强模式 / 已在本窗口实时生效 / 未勾选任何增强功能 / 确认平滑重启 Antigravity？）、remark editor、details side sheet、本机用量 detail（`agyUsage.title`）。
- **前端 guard**：`Ge()`（L136–141）——非桌面环境抛 `ANTIGRAVITY_DESKTOP_ONLY`；`!t.success || t.data==null` 抛 `t.message || "ANTIGRAVITY_RESPONSE_FORMAT"`；错误文案由正则 `ANTIGRAVITY_([A-Z0-9_]+)` 提取码后查 `antigravity.errors.<CODE>`，无匹配→`antigravity.errors.UNKNOWN`。
- **前端重入保护**：两处 `busy` ref 互斥，并发时抛 `ANTIGRAVITY_BUSY`（L315、L4289）。
- **OAuth 事件消费**（L3927–3929）：`onEvent` 收 `{phase, id?}`；`phase==="waiting"` 时记下 `id` 供取消；组件已卸载（`g.current` 为假）则立即 `cancelOAuth(id)`。取消完成以错误文案含 `ANTIGRAVITY_OAUTH_CANCELLED` 判定（L3937）。
- **自动刷新调度**（L165、L373–388）：`Gt = {manual:0, seconds30:30 000, minute1:60 000, minutes3:180 000, minutes5:300 000}`；快照 `refreshInterval` 映射到定时器后 `mutate({kind:"autoRefresh"})`；`manual` 不调度。
- **自动导入**（L352–372）：快照 `autoImportKey` 非空、client.supported、无 recoveryPending、账号列表为空时自动 `mutate({kind:"syncCurrent"})`；同一 key 只触发一次。
- **导入后自动刷新**（L320–350）：`import` / `syncCurrent` 成功且返回 `importedAccountId` → 立即 `mutate({kind:"refresh", id})`；`refreshError || warnings[0]` 上报 toast。

### 3.2 `load_antigravity_accounts`

```
Re.load() → Ge("load_antigravity_accounts") → dispatcher @0x1008c1ce5 (async_runtime_spawn_direct)
  → async 体 0x10021ed70 (respond_async_serialized_inner closure, 线程名 'antigravity')
  → spawn_blocking → BlockingTask::poll 0x1009bbf00
  → core::antigravity::snapshot 0x10055bb70
       Store::load → Installation::discover + supported → NativeStore::new/current → matches_native
  → models::Snapshot::hotspot_quota 0x1002c21f0 (按 activeId 找 name=="fiveHours" 的窗口)
  → commands::antigravity::publish_hotspot_quota 0x100a1c7c0 (值变才 notify_display_changed)
  → CoreEnvelope::ok(Snapshot)
```

- **Snapshot 组装分支**：`Store::load` 失败→`liveError`（不阻断）；未安装→`client.installed=false`；native 身份与已存凭据不符→`identityPending`。
- 只读；无副作用（内存缓存写入除外）。

### 3.3 `mutate_antigravity_accounts`（7 种后端动作）

```
Re.mutate(action) → Ge("mutate_antigravity_accounts",{action}) → dispatcher @0x1008c2580 (respond_async_serialized)
  → async 体 0x100214b20 (⚠ 未反编译, 通用 tauri 包装)〔历史记录，已闭合〕：已由 S3 `supplementary/antigravity-ui-chain` 反编译，伪代码 25,532 B / 569 行在盘
  → spawn_blocking → BlockingTask::poll 0x1009b84c0
  → core::antigravity::execute 0x100555a50
       Store::lock (operation.lock 文件锁) → Store::load → switch(action.tag)
  → snapshot → Snapshot::hotspot_quota → Controller::pause_quota → publish_hotspot_quota
```

**前端 action.kind ↔ 后端 `Action` 枚举（internally tagged）映射**：

| 前端 `kind` | 后端 `Action` 变体 | 携带字段 | 行为摘要 | ⚠ |
|---|---|---|---|---|
| `import` | `Import` | — | `Controller::open_client` + `account_mut` + `Store::save` | ⚠ 可启动客户端；写 accounts.json |
| `syncCurrent` | `Sync` | — | `Installation::discover/require_supported` → `NativeStore::new` → 若客户端已关: `switch::keep_current` 否则 `switch::recover` → `NativeStore::current` → `matches_native` → `fingerprint` → `enroll_native` | ⚠ Keychain + accounts.json |
| `refresh`（`id: string\|null`） | `Current` | `id`（null=全部） | `Google::new` → `sync_unimported_before_full_refresh` → `refresh_targets` → `refresh::refresh_batch` → `RefreshStageOutcome::report` → `refresh_credential` | ⚠ 每目标写 Keychain/accounts.json；⚠ 线程扇出 |
| `autoRefresh` | `AutoRefresh` | — | `Controller::disable_mode` / `enable_mode` / `resolve_restart` | ⚠ 可启动/重启客户端 |
| `recover` | `Recover` | — | `switch::recover` | ⚠ accounts.json + cleanup |
| `keepCurrent` | `KeepCurrent` | — | `switch::keep_current` | ⚠ accounts.json + cleanup |
| `switch`（`id`） | `Switch` | `id` | `NativeStore::close_for_switch` → closure 0x100558c40 {`Credential::parse(target)` → `switch::commit`} → `Controller::open_client` → `Installation::open` | ⚠ Keychain×3 + accounts.json + **写 Antigravity 原生 Keychain** + 关闭/重启客户端 |
| `remove`（`id`） | （Import 分支内处理） | `id` | 从 Registry 移除账号并 cleanup | ⚠ 删 Keychain 条目 |
| `alias`（`id`,`alias`） | （Import 分支内处理） | `id`,`alias` | 改备注 → `Store::save` | ⚠ accounts.json |
| `interval`（`interval`,`manual`） | （Import 分支内处理） | — | 写 `Registry.refreshInterval` → `remember_ignored_fingerprint`/save | ⚠ accounts.json |
| `refreshScope`（`enabled`） | （Import 分支内处理） | — | 写 `Registry.refreshAllAccounts` | ⚠ accounts.json |
| `enhancements`（`settings: {chinese,composer,composerStyle}`） | （AutoRefresh 分支内处理） | — | `Controller::configure` → `change` | 内存 |
| `setDesktopMode`（`enabled`） | （AutoRefresh 分支内处理） | — | `enable_mode` / `disable_mode` | ⚠ 可启动客户端 |
| `resolveDesktopRestart`（`ticket`,`confirm`） | （AutoRefresh 分支内处理） | — | `RestartIntent::restart` | ⚠ 终止并重启客户端 |
| `reload` | **纯前端**（L4293–4316） | — | `L.refetch()` 快照；若 supported && !recoveryPending && autoImportKey 则 `refresh id:null` | — |

> 前端 `kind` 列表来自 beautified 实读（L320–383、L3217、L3375–3861、L3926–3932、L4293–4426、L4559–4803）。后端 `Action` 枚举为 internally tagged，字符串池里可见变体名 `Import / Sync / Current / AutoRefresh / Recover / KeepCurrent` + `Switch`；前端 `remove/alias/interval/refreshScope/enhancements/setDesktopMode/resolveDesktopRestart` 由后端在对应分支内按 tag 处理——**具体每个前端 kind 落在哪个后端分支未逐一从伪代码确认**，按「行为已读到、分派细节未逐项核对」登记（§9 U2）。

- **返回 DTO** `MutationResult{warnings[], importedAccountId?, restartTicket?, refreshReport?, refreshError?}`。前端：`restartTicket` 非空时直接返回交重启确认流程；`refresh` 显示进度；`warnings` 非空→「完成但有警告」toast；否则按 `La[kind]` 显示成功 toast。
- **execute 顶层分支**：`Store::lock/load` 失败→Err；安装不支持→`CLIENT_NOT_INSTALLED`；动作内任一阶段 Err→提前返回（部分含 `RECOVERY_REQUIRED`）。
- **硬不变量**：`refresh_targets` 在非 refresh 动作上 `unreachable!("refresh targets are only selected for refresh actions")`；`execute` 内 `unreachable!("local actions handled before constructing network client")`。

### 3.4 `begin_antigravity_oauth_login`（登录全链）

```
Re.mutate({kind:"oauth", onEvent: Channel}) → Ge("begin_antigravity_oauth_login",{onEvent:t})
  → async 体 0x1001aff90 (tauri async runtime)
     1 oauth_installation 0x100548df0 (discover + supported → 否则 CLIENT_NOT_INSTALLED)
     2 oauth_login::{generate_pkce, generate_state} (共享 helper)
     3 client::authorize_url 0x10054b840
     4 oauth_login::open_in_browser (共享 helper) ⚠
     5 oauth::LoginSlot::begin 0x1007ee6a0 (已有登录→BUSY; uuid v4 登录 id)
     6 Login::begin_exchange 0x1007ee430 (旧 oneshot set_complete; 存新 Sender)
     7 axum Router GET /oauth-callback 绑 127.0.0.1:1455 ⚠ ; 等 回调/取消/超时
     8 回调成功 → spawn_blocking → BlockingTask::poll 0x1009c6eb0
          acquire_operation 0x100a1c5c0 (20s try_lock) → complete_oauth 0x100546540
     9 emit 事件 OAUTH_BROWSER / OAUTH_CALLBACK / OAUTH_CANCELLED / OAUTH_TIMEOUT / OAUTH_DENIED
```

- **authorize URL**（`https://accounts.google.com/o/oauth2/v2/auth`，`form_urlencoded` + `S256`）：`client_id=1071006060591-tmhssin2h21lcre235vtolojh4g403ep.apps.googleusercontent.com`、`response_type=code`、`redirect_uri`（`127.0.0.1:1455/oauth-callback`）、`scope=openid userinfo.email userinfo.profile cloud-platform cclog experimentsandconfigs aicode`、`access_type=offline`、`prompt=consent select_account`、`state`、`code_challenge`、`code_challenge_method=S256`。
- **事件分支**：installation 不支持→Err；`BUSY`→`OAUTH_CANCELLED`；用户取消（`LoginSlot::cancel` oneshot）→`OAUTH_CANCELLED`；超时→`OAUTH_TIMEOUT`；回调 `state` 不匹配 / denied→`OAUTH_DENIED`；成功→`OAUTH_CALLBACK` 并触发 token 交换。
- **cancel_antigravity_oauth_login**：`LoginSlot::cancel(id)` 0x1007eeb50——状态==2 或 id 不符→`None`；匹配→`oneshot::Sender::send` → `Some`。

### 3.5 `complete_oauth`（token 交换 → 落库 → 首刷）

`Store::lock → Store::load → Google::new(ua) → client_secret → POST https://oauth2.googleapis.com/token` form `{grant_type=authorization_code, code, client_id, client_secret, redirect_uri, code_verifier}` → `Stage::send(stage=2 oauth_exchange)` → `bounded_json` → 取 `auth_method / access_token / refresh_token / token_type / expires_in`（`expiry = (Utc::now()+expires_in).to_rfc3339`）→ `Credential::parse` → `Stage::record(2)` → `Google::profile` → `save_login` → `refresh::refresh_google` → `append_warnings`。

- 错误：`OAUTH_CODE_REJECTED` / `CREDENTIAL_FORMAT` / `OAUTH_CONFIG` / `OAUTH_NO_REFRESH` / profile 失败 / refresh 失败→warnings。
- ⚠ Keychain put_secret + ⚠ accounts.json 写。

### 3.6 `get_antigravity_local_usage`

```
阻塞体 0x1009b9040: dirs::home_dir → usage::daily::Reports::read_page 0x100646b70 → CoreEnvelope::ok
```

- `Reports::read_page`（OnceLock 初始化）→ `scan` → `read_incremental` 0x1004a6c90（84KB 最大函数之一）→ `VerifiedUsage::into_summary` → `Snapshot`。错误 `ANTIGRAVITY_USAGE_BUSY / READ`。
- 返回 `usage::Snapshot{capturedAt, databases, plannerSteps, checkpoints, threads, projects, verifiedCalls, sourceSessions, assignedSessions, unresolvedCalls, buckets[]}`；`UsageBucket{day, thread, model, calls, input, cache, thinking, output}`。
- 只读（见 §5.4）。

### 3.7 `get_antigravity_applied_enhancements` 与热点配额

- `get_antigravity_applied_enhancements` 0x100a1c990：`Controller::mode_state` → `CoreEnvelope::ok(DesktopModeState{mode, applied})`；Err 原样返回不包 envelope。启动期 caller=`run::{closure}`@0x1008c08c0。
- `publish_hotspot_quota` 0x100a1c7c0：写 AppState+232 `OnceBox<Mutex>` 的 4 字节 HotspotQuota 状态；值变（五小时/周两窗口 presence + 值比对）→ `hotspot::notify_display_changed(antigravity_active)`；锁 poisoned→直接返回。
- `hotspot::cached_antigravity_quota` 0x10039f7f0：`StateManager::try_get` 缺 State → `panic("#state() called before manage()")`；状态字节==2→`Some`。

## 4. 逐模块行为合同

### 4.1 `core::antigravity::client::Google`（reqwest::blocking）

| 函数 | EA | 合同 |
|---|---|---|
| `new(proxy_cfg, ua)` | 0x1005534e0 | `api_client::sanitize_proxy_config` 非 Ok→`PROXY_CONFIG`；`ClientBuilder::default → redirect policy → User-Agent → [Proxy::all] → build`；失败 `HTTP_CLIENT` |
| `client_secret` | 0x100551b40 | `OnceLock/OnceBox CACHE` + Mutex 双检；**首次**向 token 端点 POST 探测 form（含 `aimami-invalid-configuration-probe`）经 `Stage::send(1 oauth_config)` → `bounded_json` → `Stage::record` 解析出 secret；失败 `OAUTH_CONFIG` + `app_event(antigravity, request_failed, oauth_config)`。**值不在字面量池**（红线10：只记机制不提取值） |
| `renew(cred)` | 0x100554320 | `Installation::supported` 否→`CLIENT_LAYOUT`；form `{client_id, client_secret, refresh_token, grant_type}` + `Content-Type: x-www-form-urlencoded` → `Stage::send(3 token_refresh)` → `bounded_json` |
| `profile(cred)` | 0x100554dd0 | `GET https://openidconnect.googleapis.com/v1/userinfo` bearer → `Stage::send(0 user_info)` → `success_json` → `parse_profile{sub,email,email_verified,name}`；失败 `app_event(..., user_info)` |
| `authorize(cred, expected)` | 0x1005550d0 | `expiry > now+90s`→直接用；否则 `renew → profile`；`HTTP_401`→`renew → profile` 再试一次；返回身份≠expected→`IDENTITY_CHANGED` |
| `cloud(url, cred, body)` | 0x100553e40 | `bearer_auth(access_token)`（非字符串→`expect_failed("validated credential")`）→ 无 Content-Type 则插 `application/json` → `serde_json::to_vec` |
| `refresh_data` | 0x10054cd00 | **96KB 最大函数**。`loadAvailableModels` / `retrieveUserQuotaSummary`（`daily-cloudcode-pa` / `cloudcode-pa` `.googleapis.com/v1internal`）→ `planDetails{tierId,projectId,usesGcpTos,eligibilityCode,credits}` + `groups{name,description,modelIds,windows}` + `allowedTiers / minimumCreditAmountForUsage`；错误 `PLAN_MISSING / QUOTA_MISSING / QUOTA_FORMAT / RESPONSE_* / HTTP_401 / HTTP_403` |
| `Stage::send` | 0x10054c570 | `is_timeout→TIMEOUT`、`is_connect→CONNECT`、否则 `NETWORK`；沿 source 链 ≤12 层细分 io kind（2→connection_refused、3→connection_reset、0x16→timeout、0x25→unexpected_eof）与 rustls（tls_error / tls_bad_record_mac）；每次失败 `app_event(antigravity, request_failed, "{stage}: {kind}")` |
| `Stage::record` ×3 | 0x10054c9c0 / cad0 / cbe0 | 成功记 stage 名事件；失败记 `request_failed` |
| `bounded_json` | 0x10054b340 | `content_length>0x200000→RESPONSE_LIMIT`；`read_to_end(limit 2097153)` io 错→`RESPONSE_READ`；`>0x200000→RESPONSE_LIMIT`；`serde_json` 错→`RESPONSE_FORMAT` |
| `success_json` | 0x10054b6f0 | status∉200..300 → `HTTP_{status}`；否则 `bounded_json` |
| `authorize_url` | 0x10054b840 | 见 §3.4 |
| `local_profile` | 0x10054bb80 | id_token（JWT）base64 段 JSON → 校验 `aud` / `iss`（`accounts.google.*`）→ `Profile` |
| `parse_profile` | 0x10054c020 | userinfo JSON → `Profile{id,email,name}`（`sub` 为 id）；缺字段→`IDENTITY_RESPONSE` |
| `parse_credit_amount` | 0x10054c460 | `creditAmount` 可字符串/数字 → f64 |

### 4.2 `credential::Credential`

| 方法 | EA | 合同 |
|---|---|---|
| `parse` | 0x100543890 | 前缀 `go-keyring-base64:`（18B）→ base64 → JSON；`auth_method` 必须 == `consumer`（`0x72656D75736E6F63`）否则 `ACCOUNT_TYPE_UNSUPPORTED`；`token / access_token / refresh_token` 缺失→`CREDENTIAL_FORMAT` |
| `updated(expires_in)` | 0x100543e60 | 克隆 → 替换 `token.access_token / refresh_token` → `token.expiry = (Utc::now()+expires_in checked_add_signed).to_rfc3339()` → `to_vec` → `parse` 回验 |
| `replaces_expired_access(other)` | 0x1005435a0 | refresh_token 相等 且 对方 expiry 已过 → true |
| `keychain_bytes` | 0x1005432f0 | `serde_json::to_vec` → base64 + `go-keyring-base64:` 前缀 |
| `fingerprint` | 0x100543240 | `cred.token.refresh_token` 字符串作指纹 |
| `expiry_timestamp` | 0x1005434a0 | `token.expiry` rfc3339 → `Option<DateTime>` |

### 4.3 `storage::Store<V>`（accounts.json + Keychain）

| 方法 | EA | 合同 |
|---|---|---|
| `lock` | 0x1009df950 | `DirBuilder::create(数据目录)` → `symlink_metadata`（符号链接→`FILE_UNSAFE`）→ `OpenOptions::open(operation.lock)` + `fs2::try_lock_exclusive`；被占→`BUSY`。⚠ 建目录与锁文件 |
| `load` | 0x1009df480 | `read_file(accounts.json, 8MiB 上限)` → JSON → `Registry` → `validate`（`STORE_FORMAT`） |
| `save` | 0x1009e0010 | `validate` → `load`（合并保留字段）→ 序列化 → `relay::atomic_write::write_atomic_private_report`（**0o600 原子写**）→ `Publication::require_sync`；`STORE_WRITE / STORE_LIMIT`。⚠ 覆盖 accounts.json |
| `put_secret(bytes)` | 0x1009debe0 | `uuid::new_v4` → `security_framework::passwords::set_generic_password`（service `com.google.antigravity`，account=uuid）；失败 `VAULT_WRITE: antigravity: keychain write failed, OSStatus=`。⚠ 写 Keychain |
| `replace_credential` | 0x1009df0a0 | `to_vec → put_secret → fingerprint → save`；失败 `cleanup`（删孤儿 secret）。⚠ |
| `cleanup` | 0x1009e0540 | 删除未引用 Keychain secret；失败 log `antigravity: credential cleanup failed; no secret content logged`。⚠ 删 Keychain |
| `read_file(path, limit)` | 0x1009e0990 | `symlink_metadata` 非常规/符号链接→`FILE_UNSAFE`；读失败→`FILE_READ` |
| `validate` | 0x1009e0620 | `version==1`、`accounts.len≤200`、`fingerprint≤200B`、`alias≤256B`、id 合法 → `STORE_FORMAT` |

- `account_mut(id)` 0x1005450e0：id 1..=128 字节且仅 `[A-Za-z0-9_-]`；`Registry.accounts` 432B/项，id 在 +232/+240；未命中 `ACCOUNT_NOT_FOUND: `。
- `save_login` 0x1005445c0：alias 长度（`STORE_LIMIT`）、fingerprint 去重、`Utc::now` 设 `createdAt / lastUsedAt` → `replace_credential`；Err→`IDENTITY_CHANGED`。⚠
- `remember_ignored_fingerprint` 0x100549770：追加进 `Registry.ignoredNativeFingerprints` 去重表。

### 4.4 `switch`（切换事务）

- `commit(target)` 0x100b8a7e0：`assert_unchanged → put_secret(beforeKeychain) → put_secret(target) → put_secret(beforeFile) → to_vec → save(pendingSwitch) → load → assert_unchanged → save → commit::{closure}`；失败 `cleanup / EXTERNAL_LOGIN_CHANGED / RECOVERY_REQUIRED → recover`。日志 `antigravity: switch aborted before native writes: ` / `antigravity: switch failed at native write: `。
- `commit::{closure}` 0x100b8be70：`assert_unchanged → NativeStore::close_for_switch`（写原生 Keychain + 退出客户端）→ `NATIVE_VERIFY` 校验。
- `assert_unchanged` 0x100b8a5d0：`Installation::assert_closed` → native 身份未变；变化→`EXTERNAL_LOGIN_CHANGED`。
- `keep_current` 0x100b89b60：`assert_closed` → 解析 before/target → `matches_native` 不符→`RECOVERY_ACCOUNT_MISMATCH / RECOVERY_ACCOUNT_UNVERIFIED` → `assert_unchanged → save → cleanup`。
- `recover` 0x100b8c5a0：`assert_closed` → 解析待恢复凭据 → 外部变化→`EXTERNAL_LOGIN_CHANGED` → 二次 `assert_closed` 失败→`RECOVERY_REQUIRED` → `save → cleanup`。
- `cleanup` 0x100b8c2e0：`Store::cleanup` 失败→`VAULT_CLEANUP`。⚠ 删 Keychain 孤儿。

### 4.5 `refresh`

- `refresh_batch(targets, parallel)` 0x1005597e0：`parallel=true` → `std::thread::scoped::scope` 每 **5** 个目标一批（批内仅 1 个则直接调）；false→顺序；结果 56B/项。⚠ 线程扇出 + 每目标写。
- `refresh_google` 0x100559b10：`account_mut → Credential::parse → [过期] authorize | [有效] renew+profile → Stage::record → account_mut+replace_credential+load → Google::refresh_data`；失败 log `[antigravity] account refresh failed: `。
- `refresh_credential` 0x100549040：`account_mut → parse → Google::authorize → account_mut → replace_credential`。
- `refresh_targets` 0x1005487c0：按 action 选目标；`NativeStore::current + matches_native` 标 active；`CURRENT_NOT_IMPORTED / ACCOUNT_NOT_FOUND`。
- `sync_unimported_before_full_refresh` 0x100549910：`NativeStore::current → matches_native → local_profile → save_login | Google::authorize → parse → replaces_expired_access → account_mut+replace_credential → refresh_google → RefreshStageOutcome::report`；错误 `VAULT_MISSING / LOCAL_IDENTITY_MISSING / NEW_GRANT_NEEDS_NETWORK / CURRENT_NOT_IMPORTED`。
- `enroll_native` 0x100545550：读 native refresh_token → `matches_native` → `parse` → `replace_credential` → `replaces_expired_access` → `local_profile` → `authorize` → `save_login`。
- `RefreshStageOutcome::report / append_warnings` 0x100549670 / 0x100549550：累加 `RefreshStageCounts{attempted,succeeded,failed}`×3 阶段（token / metadata / usage）；partial→`PARTIAL_DATA`。

### 4.6 `enhancements` 与 CDP

- `Controller::manage_started` 0x10039afb0：登记 session 句柄（0x78B）到 `OnceBox<Mutex>` 两槽；首次 `std::thread::Builder::name("agy-desktop").spawn_unchecked`；失败 `cancel + Err`。
- `Controller::open_client` 0x10039abb0：supported 且在位→`start_enhanced_if_closed` → `manage_started`；否则 `Installation::open`。⚠
- `Controller::configure → change` 0x10039bbe0 / 0x10039b920：模式位图（`a2 & 0x101`）与会话状态（+91/+92）。
- `Controller::mode_state` 0x10039a6e0：双锁读 → `DesktopModeState{mode, applied}` / `None`。
- `Controller::pause_quota` 0x10039ad70 / `<QuotaPause as Drop>` 0x100342920：配额暂停 guard。
- `mode::enable_mode` 0x10039bdb0：`require_current_version → running_desktop → [未运行] open_mode_cold → loopback_listener_owner → uuid v4 ticket → 锁内闭包 → Some(ticket)`；`CLIENT_NOT_INSTALLED / VERSION_UNSUPPORTED / ENHANCE_CONNECT`。⚠
- `mode::disable_mode` 0x10039cb60：经 worker `clear_quota`；未连接→`ENHANCE_CONNECT`。
- `mode::resolve_restart` 0x10039d2e0：`Installation::discover` 版本变→`RestartIntent::restart`；一致→`None`。
- `mode::RestartIntent::restart` 0x1005451e0：`ENHANCE_CHANGED` 校验 → `quit_confirmed_desktop`。⚠
- **CDP**：
  - `Page::connect` 0x100d300d0：`NSRunningApplication::isTerminated → loopback_listener_owner → GET http://127.0.0.1:{port}/json/list → select_owned_target(url ∋ dev.aimami.antigravity.ui.v1) → tungstenite::client_with_config → Page.getFrameTree / Page.createIsolatedWorld(executionContextId) → cdp::origin`。
  - `Page::call` 0x100d2a4a0（1621 行）：`{id, method, params}` → `WebSocketContext::_write` → `IncompleteMessage::extend/complete` → 响应 id 匹配（==+320）→ `result / exceptionDetails`；超时 `do_close`。
  - `Page::evaluate` 0x100d31350：`Runtime.evaluate{expression, returnByValue:true}` → `result.value` / `exceptionDetails`。
  - `Page::quota` 0x100d2da30：`Runtime.callFunctionOn 'function(model, epoch){return this(model, epoch)}'` returnByValue → 解析 `rsv1/rsv2/rsv3/mask/core` → `emptyReason` → `clear_quota("function(){this(null)}")`。
  - `Page::tick` 0x100d2ce00：组装 `composerStyle`（含 `:host{…}` shadow CSS）→ `evaluate("globalThis.__aimamiDesktop?.tick(")` → `classify_tick_value`（`ok / primary_window / rate_limit_reset_credits / available_count`）。
  - `Page::publish` 0x100d31290：`__aimamiDesktop?.publish(`。
  - `Page::clear_quota` 0x100d29af0：`Runtime.callFunctionOn 'function(){this(null)}'` + `Runtime.releaseObject`。
  - `select_owned_target` / `owns_service` 0x100d290c0 / 0x100766d30：`canonicalize → ps -p → loopback_listener_owner → ps -o etime=,comm= -p <pid>` 比对 bundle。
- **注入脚本来源事实**：`Page::tick` 字符串池内嵌一份完整的注入 UI 脚本，头部注释 `// Evaluated only in the owned page's isolated world. No network, storage or host RPC.`，自带 `MIT License / Copyright (c) 2026 Regravity Contributors` 许可文本；脚本首行守卫 `if (window !== window.top || location.protocol !== 'https:' || location.hostname !== '127.0.0.1') return null;`，并要求页面存在 `[data-testid="sidebar-split"]` / `[role="dialog"] [data-testid="settings-sidebar"]` / `[data-agent-composer-root].agy-composer-footer` / `[data-testid="model-selector-trigger"]` 之一。**消费侧若移植须自行处理该第三方许可归属**（本册只登记事实，不作法律判断）。

### 4.7 `oauth` 与共享 `oauth_login`

- `LoginSlot::begin` 0x1007ee6a0：锁 → 已有→`BUSY` → uuid v4 登录 id → 返回 `Authorization`。
- `Login::begin_exchange` 0x1007ee430：旧 oneshot `State::set_complete` → 存新 `Sender`。
- `LoginSlot::cancel(id)` 0x1007eeb50：状态==2 或 id 不符→`None`；否则 `oneshot::Sender::send`。
- `oauth::capture::{closure}::{closure}` 0x1000ffe30：async poll 状态机 0..5（case 0 构造 axum `WithGracefulShutdown::into_future`，1/2 `panic_const_async_fn_resumed`，3 Pending，4/5 JUMPOUT `0x100941E87` / `0x1000FFF78`）——即 async 闭包真 poll 体，非 shim。
- `oauth_installation` 0x100548df0：`discover → supported` 否→`CLIENT_NOT_INSTALLED`。
- **共享 `core::oauth_login::exchange_code_for_tokens` 0x10055db40 是 Codex ChatGPT OAuth**：`api_client::http_client` → `User-Agent: AiMaMi/1.2.8` → form `{client_id=app_EMoamEEZ73f0CkXaXp7hrann, redirect_uri=http://localhost:1455/auth/callback, scope="openid profile email offline_access", grant_type, code_verifier}` → `build_chatgpt_auth_from_oauth_tokens`。被 btpoll 0x1009ca010 调用。**与本模块 OAuth 无关**，仅 `generate_pkce / generate_state / open_in_browser` 三 helper 被 antigravity 复用。

### 4.8 `platform::antigravity`（26 函数，全部 macOS 专有）

| 函数 | EA | 合同 |
|---|---|---|
| `Installation::discover` | 0x10076a3b0 | `/Applications/Antigravity.app` + `~/Applications/Antigravity.app` → 0→`CLIENT_NOT_INSTALLED`；>1→`MULTIPLE_INSTALLATIONS`；→ `asar_version` → `Installation{bin=Contents/MacOS/Antigravity, package.json, version}` |
| `Installation::supported` | 0x10076aa50 | discover 后判 version 在支持表 → bool |
| `require_supported` | 0x100767800 | 否→`CLIENT_NOT_INSTALLED` |
| `require_current_version` | 0x100767870 | supported 否→Err；`asar_version` 与记录不符→`VERSION_UNSUPPORTED` |
| `asar_version` (+2 closures) | 0x10076aaf0 | `OpenOptions` 读 `app.asar` 头 JSON → `package.json version`；失败 `CLIENT_LAYOUT` |
| `assert_closed` | 0x100767510 | `require_current_version → macos_live_related_processes` 非空→`CLIENT_STILL_RUNNING` |
| `macos_live_related_processes` | 0x100768f70 | `/bin/ps -axo pid=,comm=`（**5s**）→ 过滤 comm 含安装路径；失败 `PROCESS_QUERY` |
| `has_live_macos_main_binary` | 0x10076f070 | `/bin/ps -axo pid=,comm=`（**3s**）→ 匹配主二进制路径 |
| `loopback_listener_owner(addr)` | 0x10076e3a0 | `/usr/sbin/lsof -nP -sTCP:LISTEN -i <addr>`（**2s**）→ 解析（跳过 +/- 行）→ 监听 pid |
| `owns_service(pid, bundle)` | 0x100766d30 | `canonicalize → ps -p → loopback_listener_owner → ps -o etime=,comm= -p <pid>` 比对 bundle |
| `Installation::open` | 0x100769aa0 | `/usr/bin/open <bundle>`（**10s**）。⚠ 启动 |
| `Installation::close` | 0x100769b80 | `require_current_version → macos_live_related_processes` 其它客户端→`OTHER_CLIENT_RUNNING` → `/usr/bin/osascript -e 'tell application id "com.google.antigravity" to quit'`（**15s**）→ 轮询 100ms → `CLIENT_STILL_RUNNING`。⚠ |
| `start_enhanced_if_closed` | 0x100767ac0 | `require_current_version → macos_live_related_processes → each_addr(bind 探测端口) → canonicalize → NSWorkspaceOpenConfiguration{allowsRunningApplicationSubstitution, createsNewApplicationInstance, arguments: --remote-debugging-address=127.0.0.1 <port>} → openApplicationAtURL → 轮询 has_live_macos_main_binary sleep 120ms`；`CLIENT_OPEN / ENHANCE_CHANGED`。⚠ |
| `desktop_restart::running_desktop` | 0x10076b760 | `NSRunningApplication::runningApplicationsWithBundleIdentifier("com.google.antigravity")` → `!isTerminated` 且 bundleURL 匹配 → 唯一 `Some`；>1→`ENHANCE_AMBIGUOUS` |
| `desktop_restart::quit_confirmed_desktop` | 0x10076c1e0 | `require_current_version → running_desktop → NSRunningApplication::terminate → 轮询 80ms → app_event("antigravity_enhance", restart_quit_done | restart_quit_timeout, elapsed_ms / stage / bundle_helpers count)`。⚠ |
| `run(cmd, timeout_s)` | 0x10076f7f0 | `stdin(null)/stdout(piped)/stderr(null) → spawn → spawn_unchecked reader → try_wait 50ms 轮询 → 超时 Child::kill+wait → PROCESS_TIMEOUT`；join 失败 `PROCESS_QUERY`；spawn 失败 `PROCESS_START`。⚠ kill |
| `native_keychain::run(args, with_input)` | 0x10076d2a0 | `/usr/bin/security <args>`；stdin 条件 piped、stdout/stderr piped、2 reader 线程、20ms 轮询；`VAULT_TOOL / VAULT_TIMEOUT / failed to spawn thread`。⚠ |
| `native_keychain::write_line(bytes)` | 0x10076cf60 | 构造 `add-generic-password -U -s gemini -a antigravity -w "<escaped>"`（`\` 与 `"` 转义）。⚠ |
| `NativeStore::new` | 0x1007669a0 | `home_dir + .gemini/jetski-standalone-oauth-token` |
| `NativeStore::current` | 0x100766b60 | 读该文件（`VAULT_READ`，tag 7=NotFound）→ `Credential::parse` |
| `NativeStore::close_for_switch` | 0x100766780 | `keychain_bytes → write_line → run → Installation::close`；`SWITCH_VAULT_LIMIT / VAULT_READ`。⚠ 写原生 Keychain + 退出客户端 |
| `launch_macos_application` closures ×3 | 0x10076ee40 / ef60 / efa0 | NSURL.path / 错误 Display 闭包 |

### 4.9 `usage`（只读 SQLite，13+ 函数）

- **根目录**：`~/.gemini/antigravity/conversations`（`conversation_summaries.db` + `-wal/-shm/-journal` sidecar）；`brain/system_generated/logs/transcript.jsonl`。
- `read_incremental` 0x1004a6c90：`canonicalize → join → safe_metadata / sidecar → read_dir`（库名 36B / 魔数 25188）→ `stamp(mtime)` → `open_live | open_static(wal::verify → open_detached)` → `workspaces → threads::Lineage::read → wal::Guard::recheck` → `VerifiedUsage`；thread_local 连接复用。
- `open_live` 0x1004ac200：`Url::from_file_path + "mode=ro&immutable=1"` → `open_with_flags(READ_ONLY)` → `busy_timeout(150s)` → `PRAGMA query_only=ON; PRAGMA trusted_schema=OFF;`。
- `open_static` 0x1004a5930：`wal::verify → open_with_flags → PRAGMA`；失败回退 `wal::native::open_detached`（flags 17072193）。
- `wal::verify` 0x100b889d0：读 `-wal` 20B 头 → `Budget::consume` 逐帧（≤32B）→ `Guard::recheck`；`PENDING_WAL / BUSY / READ`。`wal::native::published` 0x100c70860：头魔数 `0x2DE218` + 标志。`wal::native::open_detached` 0x100c70100：`OnceLock REGISTERED`（注册 `deny_delete` 空钩子 0x100d32150）→ `PRAGMA temp_store=MEMORY; locking_mode=EXCLUSIVE; BEGIN`（线程名 `aimami-agy-detached-ro`）→ `data_version / schema_version`。
- `CommitWatch::unchanged / finish` 0x1004a58d0 / 0x1004a57f0：`PRAGMA data_version` 读期间一致性校验 → `ROLLBACK`。
- **SQL 常量**：
  - workspaces（233B）：`SELECT conversation_id, CASE WHEN length(CAST(workspace_uris AS BLOB)) > 65536 THEN NULL ELSE COALESCE(workspace_uris,'') END FROM conversation_summaries WHERE length(CAST(conversation_id AS BLOB)) = 36 LIMIT 100001`
  - lineage：`SELECT name FROM pragma_table_info('conversation_summaries')`（探 `parent_conversation_id / nesting_depth` 可选列）→ `… WHERE COALESCE(parent_conversation_id,'')='' AND COALESCE(nesting_depth,0)=0`
  - gen_metadata：`SELECT CASE WHEN length(data)<=16777216 THEN data END FROM gen_metadata WHERE data IS NOT NULL`；`SELECT idx, CASE WHEN length(metadata)>8388608 THEN NULL ELSE COALESCE(metadata,x'') END FROM steps WHERE step_type=15`
  - composer：`SELECT … gen_metadata ORDER BY idx DESC LIMIT 12` / `SELECT metadata FROM steps WHERE idx=? AND step_type=15 AND coalesce(length(error_details),0)=0 AND length(metadata)<=65536`
- `wire::parse_model` 0x100c726b0：剥 `-high/-low/-medium/-thinking/-xhigh` 后缀；`gemini-4-{argon,carbon,hydrogen,neon}-tiered-*` 家族归一；别名表含 `claude-opus-5-5*`。
- `composer::model_parts` 0x1006d08e0：family + effort（`low/medium/high/xhigh`）；`has_thinking`：名含 `-thinking`。
- `daily::Reports::{read_page, scan, panel, peek, finish}`：日报缓存；`Panel{status: ready|value|cached|loading|error}`。
- 错误：`ANTIGRAVITY_USAGE_BUSY / READ / FORMAT / LIMIT / PENDING_WAL`。

## 5. DTO / 接口字段（serde 字段序，`ida/tools/serde_fields.json` 36 impl 100% 解析）

| DTO | 字段（序列化序） |
|---|---|
| `Registry`（accounts.json 根） | `version, accounts, pendingSwitch, refreshInterval, refreshAllAccounts, ignoredNativeFingerprints` |
| `Snapshot`（load 返回） | `accounts, activeId, autoImportKey, client, liveError, recoveryPending, refreshAllAccounts, enhancements` |
| `Account` | `profile, alias, createdAt, lastUsedAt, authError, identityPending, credential, fingerprint, observedFingerprint` |
| `AccountView` | `profile, alias, createdAt, lastUsedAt, authError` |
| `AccountData` | `plan, planDetails, planUpdatedAt, planError, quotaUpdatedAt, quotaError`（+ `groups / credits` 在字符串池） |
| `Profile` | `id, email, name` |
| `PlanDetails` | `tierId, projectId, usesGcpTos, eligibilityCode` |
| `QuotaGroup` | `name, description, modelIds, windows` |
| `QuotaWindow` | `name, remaining, resetAt, disabled` |
| `CreditPool` | `creditType, creditAmount, minimumCreditAmountForUsage` |
| `HotspotQuota` | `fiveHours, weekly` |
| `MutationResult`（mutate 返回） | `warnings, importedAccountId, restartTicket, refreshReport, refreshError` |
| `PendingSwitch` | `beforeKeychain, beforeFile, target` |
| `RefreshReport` | `token, metadata, usage` |
| `RefreshStageCounts` | `attempted, succeeded, failed` |
| `ClientInfo` | `installed, version, supported` |
| `DesktopEnhancements` | `chinese, composer, composerStyle` |
| `DesktopModeState`（applied_enhancements 返回） | `mode, applied` |
| `usage::Snapshot`（local_usage 返回） | `capturedAt, databases, plannerSteps, checkpoints, threads, projects, verifiedCalls, sourceSessions, assignedSessions, unresolvedCalls, buckets` |
| `UsageBucket` | `day, thread, model, calls, input, cache, thinking, output` |
| `composer::Metrics` | `used, capacity, speed` |
| `composer::ReplySpeed` | `body, overall, streaming, first` |
| `daily::Counts` | `capturedAt, calls, input, thinking, output, cache` |
| `RefreshInterval`（枚举） | `manual / 30s / 3m / 5m / usage_401_retry` |
| `Action`（internally tagged 枚举） | `Import / Sync / Current / AutoRefresh / Recover / KeepCurrent / Switch` |

- 上游线协议（Google 响应）用 snake_case（`credit_type / reset_at / email_verified / uses_gcp_tos …`）；前端消费 camelCase——**转换在后端完成**。
- `EligibilityCode` / `ComposerPopoverStyle` 有 `Deserialize` impl（枚举变体名未从字符串池恢复）。
- **返回信封**：所有命令经 `CoreEnvelope::ok(data)`；`get_antigravity_applied_enhancements` 的 Err 原样返回不包 envelope。前端 `Ge()` 要求 `success && data != null`。

## 6. 错误码全集（前端经 `antigravity.errors.<CODE>` 映射 i18n）

- 安装/版本：`CLIENT_NOT_INSTALLED / MULTIPLE_INSTALLATIONS / VERSION_UNSUPPORTED / CLIENT_LAYOUT`
- 客户端进程：`CLIENT_STILL_RUNNING / OTHER_CLIENT_RUNNING / CLIENT_REOPEN / CLIENT_OPEN`
- 增强：`ENHANCE_CONNECT / ENHANCE_CHANGED / ENHANCE_AMBIGUOUS / ENHANCE_DISABLED`；stage：`no_owned_listener / attach_timeout / stage_wait / child_exited / targets_zero / targets_ambiguous / service_unowned / websocket_handshake / listener_lost_after_connect / frame_origin_mismatch / isolated_world_failed`
- 互斥：`BUSY`
- 账号/存储：`ACCOUNT_NOT_FOUND / STORE_FORMAT / STORE_READ / STORE_WRITE / STORE_LIMIT / FILE_READ / FILE_UNSAFE`
- Keychain：`VAULT_READ / VAULT_WRITE / VAULT_VERIFY / VAULT_CLEANUP / VAULT_TIMEOUT / VAULT_TOOL / VAULT_LIMIT / SWITCH_VAULT_LIMIT / VAULT_MISSING / NOT_SIGNED_IN`
- 凭据：`CREDENTIAL_FORMAT / ACCOUNT_TYPE_UNSUPPORTED / ALIAS_INVALID`
- OAuth：`OAUTH_CONFIG / OAUTH_CODE_REJECTED / OAUTH_NO_REFRESH / REAUTH_REQUIRED`
- 网络：`PROXY_CONFIG / HTTP_CLIENT / HTTP_<status> / TIMEOUT / CONNECT / NETWORK / ANTIGRAVITY_NETWORK / ANTIGRAVITY_CONNECT / ANTIGRAVITY_TIMEOUT / tls_error / tls_bad_record_mac / RESPONSE_LIMIT / RESPONSE_READ / RESPONSE_FORMAT / IDENTITY_RESPONSE`
- plan/quota：`PLAN_MISSING / QUOTA_MISSING / QUOTA_FORMAT`
- 身份/恢复：`IDENTITY_CHANGED / EXTERNAL_LOGIN_CHANGED / RECOVERY_REQUIRED / RECOVERY_ACCOUNT_MISMATCH / RECOVERY_ACCOUNT_UNVERIFIED / CURRENT_NOT_IMPORTED / LOCAL_IDENTITY_MISSING / NEW_GRANT_NEEDS_NETWORK / PARTIAL_DATA / NATIVE_VERIFY`
- 子进程：`PROCESS_START / PROCESS_TIMEOUT / PROCESS_QUERY`
- 用量：`ANTIGRAVITY_USAGE_BUSY / READ / FORMAT / LIMIT / PENDING_WAL`
- 前端自有：`ANTIGRAVITY_DESKTOP_ONLY / ANTIGRAVITY_RESPONSE_FORMAT / ANTIGRAVITY_BUSY / ANTIGRAVITY_OAUTH_CANCELLED / UNKNOWN`

## 7. ⚠ 破坏性副作用编目（manifest 33 条，按类）

- **Keychain 写**：`Store::put_secret`（security_framework generic password，service `com.google.antigravity`）、`replace_credential`、`switch::commit`（三写）、`NativeStore::close_for_switch` + `native_keychain::write_line/run`（`security add-generic-password -U -s gemini -a antigravity`，写 **Antigravity 原生** Keychain）。
- **Keychain 删**：`Store::cleanup` / `switch::cleanup`（删孤儿 secret）。
- **文件覆盖**：`Store::save`（`atomic_write` 0o600 覆盖 `accounts.json`）、`Store::lock`（建目录 + `operation.lock`）。
- **进程**：`platform::run` / `native_keychain::run` 超时 `Child::kill`；`Installation::close` osascript quit；`quit_confirmed_desktop` `NSRunningApplication::terminate`；`start_enhanced_if_closed` / `open_client` / `open_mode_cold` 启动 Antigravity（**带远程调试参数**）；`Installation::open` `/usr/bin/open`。
- **监听/浏览器**：`begin_antigravity_oauth_login` 起 `127.0.0.1:1455` axum 监听、`open_in_browser`。
- **页内 JS**：`Page::evaluate/call/quota/clear_quota/tick/publish` 向 Antigravity 编辑器注入脚本。
- **无** `remove_dir_all` / SQL `DELETE` / `truncate` / `exit`。

## 8. 线程模型（manifest.thread_model）

| 线程/池 | 来源 | 说明 |
|---|---|---|
| tauri async runtime | 4 个 async 命令体（0x1001aff90 / 0x10019daa0 / 0x10021ed70 / 0x100214b20） | 解析 InvokeMessage → spawn_blocking |
| tokio 阻塞池 | 5 个 `BlockingTask<T>::poll`：mutate 0x1009b84c0 / load 0x1009bbf00 / local_usage 0x1009b9040 / oauth 回调 0x1009c6eb0 / hotspot→cached 0x1009bafe0 | 线程名 `antigravity` |
| axum loopback | `127.0.0.1:1455` GET `/oauth-callback` | `WithGracefulShutdown`；poll 体 0x1000ffe30 |
| `std::thread::scoped::scope` | `refresh_batch` | 每 5 目标一批 |
| 命名 OS 线程 `agy-desktop` | `Controller::manage_started` | CDP 会话；同步 tungstenite 阻塞 IO |
| stdout reader ×1 | `platform::run` | 每次子进程调用 |
| reader ×2 | `native_keychain::run` | 每次 `/usr/bin/security` |
| HTTP | `reqwest::blocking` | 内部自建运行时线程；无 async reqwest |
| SQLite | rusqlite 同步只读 | `mode=ro&immutable=1`、`query_only=ON`、`trusted_schema=OFF`、`busy_timeout 150s`；thread_local 连接复用 |
| 锁 | `acquire_operation`（`OnceBox<Mutex<()>>` try_lock 50ms 轮询 上限 20s）+ `Store::lock`（`operation.lock` 文件锁） | `LoginSlot` `OnceBox<Mutex>` + oneshot 取消 |

**超时常量汇总**：操作锁 20s（50ms 轮询）/ 子进程 2s·3s·5s·10s·15s（50ms 轮询后 kill）/ keychain 20ms 轮询 / start_enhanced 120ms 轮询 / close 100ms / quit 80ms / sqlite busy 150s / 响应体 2 MiB / 凭据提前 90s 刷新 / accounts.json 读上限 8 MiB / 操作锁轮询间隔 50ms。

## 9. Unknown / 边界

### 9.1 Unknown（本 lane 内，不阻塞已证面）

- **U1 · `mutate_antigravity_accounts` async 体 0x100214b20 未反编译**。B4 dispatcher 表（权威）记该命令为 `respond_async_serialized` @0x1008c2580，async 体 = `respond_async_serialized_inner::{closure}` 0x100214b20（function-universe `cls=lib`，3598 B）。该函数在 B3 pseudocode-manifest / interface-report / B4 pseudocode 中均 0 命中，从未反编译。**B3 manifest 把 mutate 的 async 体记为 0x10019daa0/0x10021ed70（分别是 local_usage / load 的 async 体），属记录不精确**。影响范围：仅为通用 tauri 包装（参数解析 → spawn_blocking → 序列化），与已反编译的 0x10019daa0 / 0x10021ed70 同构；阻塞体 0x1009b84c0 与核心链 `execute` 完整覆盖，**行为合同不受影响**。需 IDA 恢复后补一条 decompile 即可关闭。〔历史记录，已闭合〕R2 指针订正：已由 S3 `supplementary/antigravity-ui-chain` 反编译（函数 3598 B，伪代码 25,532 B / 569 行），到 `BlockingTask::poll` 0x1009b84c0 → `core::antigravity::execute` 0x100555a50；见 §2 表行与 bundle `logic/FULL-CHAIN-1.2.8-supplementary.md`。
- **U2 · 前端 `kind` → 后端分支逐项映射未从伪代码逐一确认**。§3.3 表中 `remove / alias / interval / refreshScope / enhancements / setDesktopMode / resolveDesktopRestart` 的前端触发点已实读，后端 `Action` 为 internally tagged 枚举且对应行为函数（`remember_ignored_fingerprint` / `Controller::configure` / `enable_mode` / `disable_mode` / `RestartIntent::restart`）均已反编译并挂 `execute` 为 caller，但「哪个 tag 落在 `execute` 的哪个 case」未逐 case 核对。按「行为已读到、分派细节未逐项核对」登记。
- **U3 · `EligibilityCode` / `ComposerPopoverStyle` 枚举变体名未从字符串池恢复**（只有 `Deserialize` impl 在场）。
- **U4 · `supported()` 的「支持版本表」具体内容未从伪代码提取**（函数 119 B，表以立即数/比较形式存在，本 lane 未展开）。
- **U5 · `Store::put_secret` 的 Keychain service 名**：字符串池同时含 `com.google.antigravity` 与 `dev.aimami.antigravity.accounts`，role 记为 `service='com.google.antigravity'?`（lane 自身带问号）。**哪个是 AiMaMi 自存凭据的 service、哪个是 Antigravity 原生 service 未确认**；原生写入路径明确为 `security add-generic-password -s gemini -a antigravity`。
- **U6 · 68 份 out-of-lane `BlockingTask<T>::poll` 伪代码**留在 `ida/pseudocode/`（前序 dump 因共享 AppState 类型串误抓，callee 证实属 accounts/sessions/system/hotspot 等 lane）。不计入本 lane、不做 IDB 写回、文件保留（删除属 PM 拍板项③）。

### 9.2 跨 lane 待核清项（归 bundle 级，本册只登记）

- B4 的 dispatcher 表对 antigravity 6 命令 handler 全部在场 → 以 dispatcher 为准。B3 自述「mutate 连 CCF 也漏」与 B4「注册但前端未观察」口径不同，bundle 账本须按 §2.3 重算。
- `cached_antigravity_quota`（0x10039f7f0）canonical 归 **B4**（`commands::hotspot`），本 lane 仅因调用链登记；`platform::antigravity` 26 函数 canonical 归 **B3**（与 B4 重叠 26，bundle 责任划分已定）。
- `core::oauth_login::exchange_code_for_tokens` canonical 归 **B1**（accounts OAuth），本 lane 仅登记其与 antigravity OAuth 的边界。

### 9.3 custom_instructions ×5 true gap 登记（非本模块，按任务要求登记）

`load_custom_instruction_state / preview_custom_instruction_apply / apply_custom_instruction / clear_custom_instruction_block / rollback_custom_instruction` —— 前端 `index-DJKzTPVu.js` L47 仅有 `tauriInvokeWrapper` 定义、无页面调用、`customInstructions` i18n 命名空间无代码引用；后端 function-universe 符号 0 命中、字符串池 0 命中（`ida_bytes.find_bytes` 限 0x101900000–0x102000000，带正例 `load_sessions` 2 命中 / 反例 0 命中控制探针）、dispatcher 0 命中。**分类：true_gap（厂商死代码）→ 禁实现 / product_decision，不杜撰 owner。** 证据 `backend/custom-instruction-gap.json`（schema `c5cm.reverse.gap.v1`，2026-12-04T07:00:31Z）。

### 9.4 排除模块清单（PM 拍板，本 lane 216 函数内 0 命中）

`voice / audio / capture / runtime-settings / trigger-listener`（1.2.8 厂商已移除 voice）。

### 9.5 平台与验收边界

- **dim5**：本册仅 macOS。Windows-x64 零证据（`raw/aimami/1.2.8/windows-x64/` 仅规则文件），**不得以 macOS 外推 Windows**。`platform::antigravity` 26 函数全部 macOS 专有（`/usr/bin/security`、osascript、NSWorkspace、lsof、ps）——Windows 对应面完全未知。
- **dim6**：留白。无 test/acceptance mapping。
- **LIVE_REFERENCE_NOT_RUN**：未启动参照 App 对照，所有结论为静态反编译。
- **IDB 写回**：~~`PENDING_RESTART`——216 条注释 + 208 函数归 16 个 dirtree 目录的脚本（`ida/tools/idb_writeback.py` + `comments_all.json` + `dirtree_plan.json`）已就位且幂等，因 mac:13337 `ida_unreachable` 未执行（0/216 持久化）；快照 `intermediate/aimami/1.2.8/macos-arm64/idb-snapshot/`。恢复后逐 lane 串行补做（红线24/39）。~~〔历史记录，已闭合〕**已完成**：216 条注释 tag 在位 216/216、208 函数已归树（in_tree=208）、8 个非 `codexmate_lib` glue 闭包按红线24 留根（tauri `respond_async_serialized_inner` 闭包 ×3 + tokio `BlockingTask` Future impl ×5），0 stranded / 0 /vibe；写回窗 2026-12-07T04:49:17Z–04:50:03Z（回执 `intermediate/aimami/1.2.8/macos-arm64/idb-writeback-completion.json`）。W2 覆盖所致 0x1009bafe0 的 B3 tag 回归已于欠账清偿批修复（grounded B3 tag 216 / exact 216 / not_exact 0；回执 `intermediate/aimami/1.2.8/macos-arm64/idb-writeback-debt/idb-debt-writeback-completion.json`）。

## 10. 实现纪律（消费侧）

- **禁实现**：custom_instructions ×5（§9.3）；Windows 任何 antigravity 面（零证据）。
- **不得宣称**：upstream 100% 等价 / 真机一致 / full_leaf_100。
- **必须保留的不变量**：切换/恢复 fail-closed（`assert_closed` + `assert_unchanged`）；Antigravity 数据库只读 immutable + WAL 未发布不读；凭据只进 Keychain、文件只存引用；`accounts.json` 0o600 原子写；操作互斥 20s；不提取 `client_secret` 值（运行期惰性恢复）。
- **移植注意**：注入 UI 脚本内嵌第三方 MIT 许可（§4.6）；`platform::antigravity` 全部依赖 macOS 专有工具。
- **降级口径**：本册任一命令在 consumerStartReady 评估中须带 `allowedImplementationMode` 与 `forbiddenAssumptions`，且 platformScopeDeclared 仅 macOS。

## 11. 反截断 / 假墙自查（lane 已做，本册复核）

- 284 伪代码文件逐一校验：存在、非空、以 `}` 收尾、无 `[N chars total] / [TRUNCATED] / truncates / call analysis failed` 标记；`size_bytes_on_disk == chars` 284/284；合计 2,150,025 字符，最大 `Google::refresh_data` 96,062。
- 6 函数含 JUMPOUT（`0x1000ffe30` ×2 / `0x10054cd00` ×2 / `0x100d2a4a0` ×2 / `0x1002c1850` / `0x1004ab9a0` / `0x100645530` 各 1）——async resume 点 / tail call，非截断。
- `0x1006ce460` 为 `usage::wire::Usage::verified_outputs` 的 ICF 别名实例（与 0x1004ab910 同体 140B）。
- 假墙 taxonomy 逐条排除：无 drop_in_place 冒充 async 体；async 体定位到 poll 状态机；216 EA 经 `get_func(ea).start_ea==ea` 核对；无 vtable 动态分发；HTTP 链读到响应解析；未进 reqwest 内部；284 全做无抽样。
- **本册新增 U1** 正是对 lane 自述的一次纠正（async 体 EA 不精确），已在 §9.1 如实登记。
