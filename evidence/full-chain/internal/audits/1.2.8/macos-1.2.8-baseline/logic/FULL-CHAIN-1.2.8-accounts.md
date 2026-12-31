# FULL-CHAIN-1.2.8-accounts — AiMaMi 1.2.8 macOS 账号域端到端行为合同（B1 accounts lane）

> 当前发布口径：仅 1.2.8 非 Relay 的 95 个生产命令，双平台各 95/95 静态合同闭合。最终 Phase 4 Tier-5 对该范围的 `consumerStartReady=true`、`strictImplementationUse=true`、`readyToImplement=true`、`implementation_use=true`、`gate_accepted=true`，dim6=`PASS_STATIC_ACCEPTANCE_MAPPING`。`full_leaf_100=false`、`live_reference=false`、`runtime_tests_executed=false`、`fullAppCoverageStatus="not-full-app"`；Relay out-of-scope，`custom_instructions×5` 是 true gap，禁止实现。下文早期 false 门禁、旧 IDB 大小与待复核描述是源文档历史检查点；后续晋级只覆盖上述 95 命令，不抹去历史失败或扩大范围。脱敏文本与原始文件字节不同；文中原始大小/哈希仅标识源证据，不能用于校验脱敏副本。引用的 data/pointers/reviews 等未随白名单发布的文件仅作内部来源说明。

> 性质：消费者面向的行为合同（完整基线 1.2.8 的账号域分册，非 delta）。信息从 `raw/aimami/1.2.8/macos-arm64/backend/accounts/`（lane 根 + 17 个 leaf 的 evidence/manifest/interface-report/validation + `ida/pseudocode` 341 份规范头伪代码 + 15 份 `BlockingTask::poll` 命令同步体 + 4 份线程体）归约；前端触发点取自同版本前端 lane（ipc-contracts / api-map / frontend-control-flow / ui-pages）。不连 IDA、不回填 raw、不复制伪代码原文。
> 产出：2026-12-07，task_id `<审计会话>`，本机 <本地机器>（SMB 客户机）。复审前状态：PENDING_REVIEW（历史）〔历史记录，已闭合〕复审已完成：R2 复审确认 `overall = approve`（2026-12-07T11:39Z，`reviews/CLAUDE.md` §4 / `reviews/AGENT.md` §4）；bundle 已收口 `DONE_STATIC_FULL_BASELINE_MAC`（2026-12-07T14:36:10Z），门控六旗仍全 false。

## 0. 范围、制品身份与读法

| 项 | 值 |
|---|---|
| 二进制 SOT | `raw/binary/AiMaMi 1.2.8.app/Contents/MacOS/AiMaMi`，sha256 `88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f`（76,645,312 B，fat） |
| IDA 输入切片 | x86_64 slice（universal 二进制任意 slice 证据等价为已决事项，红线 36）；所有 EA 为该切片虚拟地址 |
| 平台范围 | 仅 macOS；Windows-x64 未开工，不得以本册外推 |
| 本册函数面 | 341 个 `codexmate_lib` app 函数（commands::accounts 41 / core::repository 120 / core::account_io 24 / core::auth 28 / core::oauth_refresh 17 / core::account_coordination 11 / core::plan_mapping 10 / core::oauth_login 9 / commands::system 9 / core::api_client 9 / core::account_reset_credits 8 / core::quota_store 7 / core::account_observation 7 / core::account_metadata 7 / commands::account_oauth 6 / core::official_account_usage 6 / commands::account_transition 6 / core::account_token_import 6 / core::quota_history 4 / core::bootstrap_cache 2 / commands::account_token_import 2 / commands::account_observer 1 / commands::account_reset_credits 1） |
| 伪代码状态 | 341/341 `status=decompiled`、截断 0、`source_binary_sha256` 一致；accepted_unknown 0 / genuine_ceiling 0（lane 自评） |
| 本册命令面 | 43 条命令的 owner 链完全落在本 lane（42 条前端观察 + 1 条仅后端注册 `get_official_account_usage`）；另 2 条跨 lane（`confirm_pending_auto_switch`、`<审计会话>mon_once`，见 §9） |
| 不在本册 | dim6/真机对照（PM 拍板留空）、Windows、IDB 注释/归目录写回（341 函数 PENDING_RESTART，见 §10）（〔历史记录，已闭合〕341/341 已写回并归树，见 §9.2 U12 行）、128 个未覆盖 app 函数（skills/mcp/debug/…，另册）（〔历史记录，已闭合〕128/128 已由 supplementary 分册闭环，见 `logic/FULL-CHAIN-1.2.8-supplementary.md`） |

**证据等级标注**（贯穿全册）：

- **A**：dispatcher 命令名串匹配臂 → handler EA 静态定位；命令同步体 `BlockingTask<T>::poll::hXXX` EA 已反编译且其 app callee 直接是 owner；owner 伪代码在册。
- **A-**：handler EA 与同步体 EA 各自有据，但 handler→同步体这一跳经 tauri 运行时 glue（`async_runtime::spawn` → vtable → `spawn_blocking`），lane 证据未静态解析该跳；同步体与命令的对应关系由「owner 的 `callers` 字段指向该同步体 + 同步体捕获参数与前端 argKeys 一致」建立。只有 `begin_chatgpt_oauth_login`、`import_accounts_from_file`、`detect_api_proxy_config` 三条在 `ida/dispatcher-handler-bfs.json` 有 handler→owner 的静态可达记录（深度 8–9）。
- **B**：仅有 lane role 摘要 + 伪代码骨架（未逐分支展开），用于 DTO 字段表与非关键叶子。

**人话结论**：账号域的后端行为在 macOS 上已到可实现叶子——切换状态机的事件序、稳定错误码、回滚 memcmp 守卫、导入回滚记录、导出文件格式与上限、刷新间隔归一化、锁文件名与超时、HTTP 端点与请求头、线程模型全部有字段级依据。消费者可以直接据本册写代码；但 (1) 5 条 `custom_instructions` 命令是后端零注册的真缺口，(2) `confirm_pending_auto_switch` 的同步体未定位，(3) ~~IDB 写回未完成~~〔历史记录，已闭合〕IDB 写回已完成（本 lane 341/341 注释 tag 在位并归树；bundle 级欠账已清偿：exact 2594 + norm_exact 8 / 截断 0 / stranded 0 / /vibe 0，回执见 §9.2 U12），(4) 未做真机对照。

## 1. 命令 / 入口全集表（125 命令中归属本 lane 者）

说明（共 43 条：42 条前端观察 + 1 条仅后端注册）：`kind/handler` 取自 B4 的 dispatcher 表（`backend/system-run-platform/ida/dispatcher-table.json`，dispatcher 入口 `0x1008c08c0`）；`同步体` 为 `spawn_blocking` 闭包体（tokio `BlockingTask::poll` 单态化），`async 体` 为命令的 async 状态机闭包；`owner` 为本 lane 反编译到的核心函数。

### 1.1 账号切换 / OAuth

| 命令 | 前端 wrapper（argKeys）/ 页面 | kind · handler EA | 同步体 / async 体 | owner（EA） | 证据级 |
|---|---|---|---|---|---|
| `switch_account_and_restart_codex` | `Ve.switchAccountAndRestartCodex`（`accountKey`）；accounts 页切换确认框；`useMutation` | respond_async_serialized · `0x10083c7f0` | async 闭包 `0x10011c2e0`（spawn_blocking 包 `<审计会话>locking_command<CoreEnvelope<SwitchPayload>>`）→ 同步体 `0x1009bb2f0`（Ok 时 `refresh_tray_menu`） | `commands::accounts::switch_account_and_restart_sync` `0x1003a6420` | A- |
| `switch_account` | `Ve.switchAccount`（`accountKey`）；index chunk 直接 `invoke` ×2 | respond_async_serialized · `0x10083ab60` | 同步体 `0x1009b98f0`（返回 `CoreEnvelope<SwitchPayload>`，不刷新托盘） | 同上 `0x1003a6420`（source=manual） | A- |
| `confirm_pending_auto_switch_and_restart_codex` | `Ve.confirmPendingAutoSwitchAndRestartCodex`（无参）；accounts 页/settings 页 | respond_async_serialized · `0x10083b4c0` | 同步体 `0x1009bf6e0` | `commands::accounts::perform_switch_payload_with_restart` `0x1003ad460`（source=auto） | A- |
| `begin_chatgpt_oauth_login` | `Ve.beginChatgptOauthLogin`（无参）；「添加账号 → 官方授权」页签 | async_runtime_spawn_direct · `0x1006159a0` | async 闭包 `0x1001181c0`；阻塞体 `0x1009ca010`（换 token）、`0x1009bd5f0`（落盘） | `commands::account_oauth::begin_chatgpt_oauth_login::{{closure}}`；叶 `core::oauth_login::exchange_code_for_tokens` `0x10055db40`、`commands::account_oauth::persist_oauth_account` `0x100d3ade0` | A |
| `cancel_chatgpt_oauth_login` | `Ve.cancelChatgptOauthLogin`（无参） | direct_closure · `0x1008c8b90` | — | `commands::account_oauth::cancel_chatgpt_oauth_login` `0x100d3c800` | A |

### 1.2 导入 / 导出 / Token 导入

| 命令 | 前端 wrapper（argKeys）/ 页面 | kind · handler EA | 同步体 | owner（EA） | 证据级 |
|---|---|---|---|---|---|
| `export_accounts_to_file` | `Te.exportAccountsToFile`（`targetPath`, `accountKeys`）；「选择要导出的账号」+「导出账号备份？」确认框；`useMutation` | respond_async_serialized · `0x100838ec0` | `0x1009ba4a0`（成功包 `CoreEnvelope::ok`） | `core::account_io::export_accounts` `0x100b7a490` ⚠ | A- |
| `preview_account_import` | `Te.previewAccountImport`（`filePath`）；「预览账号备份」框 | respond_async_serialized · `0x10083b6f0` | `0x1009c1a60` | `core::account_io::preview_import` `0x100b797b0` | A- |
| `import_accounts_from_file` | `Te.importAccountsFromFile`（`filePath`, `expectedContentSha256`, `overwriteExisting`, `selectedKeys`） | async_runtime_spawn_direct · `0x10061a330` | `0x1009c5a30` | `core::account_io::import_accounts` `0x100b7db00` ⚠ | A |
| `preview_account_token_import` | `_a.preview`（`content`）；「添加账号 → Auth 导入 / Session 导入」→「解析预览」 | respond_async_serialized · `0x10083a940` | `0x1009c2430`（错误经 `safe_error`） | `core::account_token_import::parse` `0x100c74ed0` | A- |
| `import_account_token` | `_a.import`（`content`, `fingerprint`） | async_runtime_spawn_direct · `0x10060f700` | `0x1009b9a20`（先 `CodexMutationGate::try_lock`） | `core::account_token_import::import` `0x100c778e0` → `persist_account_auth` | A- |

### 1.3 删除 / 登出 / 别名 / 诊断

| 命令 | 前端 wrapper（argKeys）/ 页面 | kind · handler EA | 同步体 | owner（EA） | 证据级 |
|---|---|---|---|---|---|
| `remove_accounts` | `Te.removeAccounts`（`accountKeys`）；「删除账号快照？」确认框 | respond_async_serialized · `0x100838be0` | `0x1009c3240` | `Repository::remove_accounts` `0x10028b540` ⚠ | A- |
| `logout` | index chunk `logout()`（无参） | respond_async_serialized · `0x1008393f0` | `0x1009c98c0`（`CodexMutationGate::lock`） | `Repository::logout` `0x1002ab370` ⚠ | A- |
| `set_account_alias` | `Te.setAccountAlias`（`accountKey`, `alias`）；备注编辑器 | respond_async_serialized · `0x10083bf10` | `0x1009c0c50` | `Repository::set_account_alias` `0x1002ac7f0` | A- |
| `rebuild_registry` | `Ve.rebuildRegistry`（无参） | direct_closure · `0x1008cfdc0` | — | `commands::system::rebuild_registry`（B4）→ `Repository::rebuild_registry_with_policy` `0x1002a1270` | A- |
| `clean` | index chunk `clean()`（无参） | direct_closure · `0x1008cc1c0` | — | `commands::system::clean`（B4）→ `Repository::clean` `0x1002aa590` | A- |
| `diagnose` | index chunk `diagnose()`（无参） | respond_async_serialized · `0x10083afc0` | `0x1009c61a0` | `Repository::diagnose` `0x1002ac020` | A- |

### 1.4 运行态快照与用量刷新

| 命令 | 前端 wrapper（argKeys）/ 页面 | kind · handler EA | 同步体 | owner（EA） | 证据级 |
|---|---|---|---|---|---|
| `load_snapshot` | `Ve.loadSnapshot`（`localOnly`, `forceMetadata`）；`useCallback` | async_runtime_spawn_direct · `0x10061cc80` | 全量：`0x1009b92b0`；localOnly：`0x1009c93e0` | `commands::accounts::load_full_runtime_snapshot_with_policy` `0x1003af210` / `Repository::load_snapshot_local` `0x10028f4c0` | A- |
| `load_runtime_display_snapshot` | `Ve.loadRuntimeDisplaySnapshot`（无参）；`useEffect` | direct_closure · `0x1008c8df0` | — | `commands::accounts::get_cached_display_snapshot` `0x1003a3b90` → `CoreEnvelope::ok` | A |
| `refresh_usage_snapshot` | `Ve.refreshUsageSnapshot`（无参）；`useCallback` | async_runtime_spawn_direct · `0x100617a00` | `0x1009c0b00` | `commands::accounts::load_usage_only_runtime_snapshot` `0x1003a82d0` → `usage_refresh::enrich_account_usage_via_api` `0x1002ad0d0` | A- |
| `refresh_single_account_usage` | `Ve.refreshSingleAccountUsage`（`accountKey`）；账号卡「刷新配额」；`useCallback` | async_runtime_spawn_direct · `0x100617bd0` | `0x1009c8260` | `core::repository::enrich_single_account_usage` `0x1002b7ae0` → `persist_progressive_state` → `make_status_payload_with_service_state` → `CoreEnvelope::ok_with_warnings` | A- |
| `get_official_account_usage` | **仅后端注册**（1.2.8 前端资产无调用） | respond_async_serialized · `0x10083ad90` | `0x1009c52a0` | `core::official_account_usage::fetch` `0x1004c0e50` | A- |
| `get_account_reset_credits` | `Te.getAccountResetCredits`（`accountKey`） | async_runtime_spawn_direct · `0x1006194b0` | `0x1009bba30` | `core::account_reset_credits::fetch_credits` `0x10055f9a0` | A- |
| `get_account_reset_credit_history` | `Te.getAccountResetCreditHistory`（`accountKey`, `cursor`）；`queryFn` | respond_async_serialized · `0x10083b410` | `0x1009c6680` | `core::account_reset_credits::fetch_history` `0x1005600b0` | A- |
| `load_quota_history` | `ge.loadQuotaHistory`（`accountKey`, `range`）；AnalyticsPanel 配额页签 | respond_async_serialized · `0x100838100` | `0x1009b9fd0` | `core::quota_history::load_history_range` `0x1006d44c0` | A- |

### 1.5 自动切换与数据刷新设置

| 命令 | 前端 wrapper（argKeys）/ 页面 | kind · handler EA | 同步体 | owner（EA） | 证据级 |
|---|---|---|---|---|---|
| `set_auto_switch` | `Te/P.setAutoSwitch`（`enabled`）；accounts 页每账号开关、settings 页 | respond_async_serialized · `0x100837bb0` | `0x1009be0f0`（阈值传 `None,None`） | `Repository::update_auto_switch_config` `0x10029cc90` | A- |
| `configure_auto_switch` | `x.configureAutoSwitch`（`threshold5hPercent`, `thresholdWeeklyPercent`, `enabled`）；「自动切换阈值」框 | respond_async_serialized · `0x100837f80` | `0x1009bd0f0`（两阈值实传） | 同上 `0x10029cc90` | A- |
| `load_pending_auto_switch` | `Ve.loadPendingAutoSwitch`（无参）；`useEffect` | direct_closure · `0x1008d2e30` | — | `commands::system::load_pending_auto_switch`（B4）→ `Repository::load_pending_auto_switch` `0x100295700` | A- |
| `dismiss_pending_auto_switch` | `Ve.dismissPendingAutoSwitch`（无参） | direct_closure · `0x1008cefd0` | — | `commands::system::dismiss_pending_auto_switch` `0x1004ebca0` → `Repository::dismiss_pending_auto_switch` `0x10029f820` ⚠ | A |
| `get_usage_refresh_interval` | `Ve.getUsageRefreshInterval`（无参）；settings「数据刷新频率」 | direct_closure · `0x1008cd8d0` | — | `commands::system::get_usage_refresh_interval`（B4）→ `Repository::get_usage_refresh_interval` `0x10029d690` | A- |
| `set_usage_refresh_interval` | `Ve.setUsageRefreshInterval`（`interval`） | direct_closure · `0x1008d15f0` | — | `commands::system::set_usage_refresh_interval`（B4）→ `Repository::set_usage_refresh_interval` `0x10029e6b0` | A- |
| `get_usage_refresh_all_accounts` | `Ve.getUsageRefreshAllAccounts`（无参） | direct_closure · `0x1008d1c50` | — | `commands::system::get_usage_refresh_all_accounts`（B4） | A- |
| `set_usage_refresh_all_accounts` | `Ve.setUsageRefreshAllAccounts`（`enabled`） | direct_closure · `0x1008d6d50` | — | `commands::system::set_usage_refresh_all_accounts`（B4）→ `Repository::set_usage_refresh_all_accounts` `0x1002a3850` | A- |
| `load_bootstrap_state` | `Ve.loadBootstrapState`（无参） | direct_closure · `0x1008c9f30` | — | `commands::system::load_bootstrap_state`（B4）→ `Repository::load_bootstrap_state` `0x1002900b0` | A- |

### 1.6 API 代理与设备标识

| 命令 | 前端 wrapper（argKeys）/ 页面 | kind · handler EA | 同步体 | owner（EA） | 证据级 |
|---|---|---|---|---|---|
| `set_api_proxy_config` | `Ve.setApiProxyConfig`（`mode`, `url`）；「代理配置」框 Z8（overview/settings 共享） | direct_closure · `0x1008d5c50` | — | `commands::system::set_api_proxy_config`（B4）→ `Repository::set_api_proxy_config` `0x1002903e0` | A- |
| `test_api_proxy_config` | `Ve.testApiProxyConfig`（`mode`, `url`） | respond_async_serialized · `0x100839e00` | `0x1009c1690` | `core::api_client::test_api_connectivity` `0x100d26d70` | A- |
| `detect_api_proxy_config` | `Ve.detectApiProxyConfig`（无参） | respond_async_serialized · `0x1008371a0` | `0x1009c6c40` | `core::api_client::detect_api_proxy_config` `0x100d27550` | A |
| `get_device_id` | `Ve.getDeviceId`（无参）；反馈/神秘码 | direct_closure · `0x1008cfa20` | — | `commands::system::get_device_id` `0x1004e7400` → `Repository::get_or_create_device_id` `0x100294e20` | A |
| `get_system_info` | `Ve.getSystemInfo`（无参） | direct_closure · `0x1008d0a80` | — | `commands::system::get_system_info` `0x1004e7780` ⚠ | A |
| `get_mystery_unlock_grants` | `Ve.getMysteryUnlockGrants`（无参） | direct_closure · `0x1008d0d20` | — | `commands::system::get_mystery_unlock_grants` `0x1004eaf60` → `0x1002988a0` | A |
| `merge_mystery_unlock_grants` | `Ve.mergeMysteryUnlockGrants`（`grants`） | direct_closure · `0x1008ca960` | — | `commands::system::merge_mystery_unlock_grants`（B4）→ `0x1002a06f0` | A- |
| `get_notification_client_state` | `Ve.getNotificationClientState`（无参） | direct_closure · `0x1008c87c0` | — | `commands::system::get_notification_client_state` `0x1004eca90` → `0x1002a9e50` | A |
| `get_or_create_remote_device_secret` | 仅 CCF（`invoke("get_or_create_remote_device_secret")`，无参） | direct_closure · `0x1008d58b0` | — | `commands::system::get_or_create_remote_device_secret` `0x1004ed720` → `0x1002a5720` | A |
| `import_remote_device_secret_if_empty` | 仅 CCF（`secret`） | direct_closure · `0x1008cc910` | — | `commands::system::import_remote_device_secret_if_empty`（B4）→ `0x1002a8090` | A- |

### 1.7 非命令入口（启动期 / 后台线程 / 事件）

| 入口 | 触发 | 线程/执行体 | 本 lane owner |
|---|---|---|---|
| 账号观察者 | `run::inner`（`0x1008bf4a0`）调用 `commands::account_observer::start` `0x10039dbc0` ⚠ | `std::thread::Builder::name("aimami-account-observer").spawn_unchecked`（`0x1003df350`）→ 线程体 `__rust_begin_short_backtrace::h146c265d5be7f78d` `0x1003babc0` | `AuthObservationTracker::poll` `0x100c74410` → `try_sync_auth_observation` `0x1002b17a0` → `broadcast_runtime_snapshot_with_account` |
| 用量刷新 watcher | `run::inner`（setup 闭包 `0x100926c30`）调用 `start_usage_refresh_watcher` `0x1004ec530` ⚠ | `spawn_unchecked`（`0x1003da470`，未命名）→ 线程体 `h5812ba1193e5a05c` `0x1003bd440` | `refresh_usage_snapshot_with_retry` `0x1003aca10`（失败重试至多 3 轮） |
| 自动切换 pending watcher | `start_auto_switch_pending_watcher` `0x1004ed5e0` ⚠ | `spawn_unchecked`（`0x1003e1570`）→ 线程体 `h4b2606d186740a1e` `0x1003bc9a0` | `Repository::load_pending_auto_switch` `0x100295700`（轮询） |
| 全账号刷新的 scoped 线程 | `enrich_accounts_via_api_with_subscription_policy` `0x1002bda00` 内 `std::thread::scope` | 线程体 `h332ef530840a630d` `0x1003bbee0`（context `full_enrich`） | `EnrichmentPermit::acquire`、`refresh_token_with_policy`、`fetch_usage_with_one_auth_retry`、`refresh_subscription_metadata` |
| 活跃账号刷新的 scoped 线程 | `enrich_account_usage_via_api` `0x1002ad0d0` 内 `std::thread::scope` | 线程体 `hce1fc4250b20edcd` `0x1003c0af0`（context `all_usage` / `active_usage`） | `fetch_usage_with_one_auth_retry`、`refresh_token_with_policy` |
| 前端事件 | 任何账号 mutation 后 | — | `tauri::Emitter::emit("runtime-state-updated", RuntimeStateUpdatedPayload{snapshot, accountKey?, source})`（`broadcast_runtime_snapshot_with_account` `0x1003b0070`） |
| 命令分发 | dispatcher `run::{{closure}}` `0x1008c08c0`：139 调用点 / 127 去重命令 | direct_closure 53 / respond_async_serialized 59 / respond_direct 12 / async_runtime_spawn_direct 11 / direct_command_fn 4 | B4 册持有全表；本册只取账号域行 |

## 2. 核心调用链（前端 trigger → wrapper → handler → core → 叶）

### 2.1 账号切换（`switch_account_and_restart_codex`）

```
accounts 页账号卡「切换」→ 确认框(accounts.switchConfirmTitle) → useMutation.mutationFn
 → Ve.switchAccountAndRestartCodex({accountKey}) = invoke("switch_account_and_restart_codex", {accountKey})
 → dispatcher 0x1008c08c0 串匹配臂 → respond_async_serialized 闭包 0x10083c7f0
 → [tauri glue] async 状态机 commands::accounts::switch_account_and_restart_codex::{{closure}} 0x10011c2e0
     （错误 → "Blocking command task failed: {err}"）
 → spawn_blocking → BlockingTask::poll 0x1009bb2f0 → switch_account_and_restart_sync 0x1003a6420
   1. uuid v4 operation_id + Instant::now → trace 'started'（debug_log::app_event("account_switch", "operation_id=… elapsed_ms=…")）
   2. CodexMutationGate::lock 0x…（B2；锁中毒 → 'poisoned lock' panic 面）
   3. FileLock::acquire(<home>/.account-transition.lock, 'account transition')
   4. Repository::preflight_account_switch 0x1002958e0（持 Mutex<Repository>）
        └ live_account_identity 0x100290810 + load_account_switch_target 0x10029d820
        失败 → trace 'preflight_failed'，code=switch_error_code(err)
   5. trace 'preflight_ok' → app_event status=pending
   6. CodexTransitionFence::acquire_with_policy(5)（B4；静默窗口）失败 → 'quiet_acquire_failed'
   7. trace 'quiet_acquired' → capture_switch_rollback_state 0x1003a3d20
        （auth.json / registry / quota store / 快照 各 FileRestoreState::capture 0x1003a1c90）
        失败 → code=SWITCH_ROLLBACK_CAPTURE_FAILED，CodexTransitionFence::finish + CodexProcessLifecycle::launch（恢复客户端）
   8. 闭包 0x1003a7ef0 → Repository::switch_account 0x100289090（见 §3.1）
        失败 → finish_switch_failure_with_client 0x1003a9c60 → finalize_failed_switch_runtime 0x1003a6240
   9. trace 'disk_committed'（auth_updated=… registry_updated=…）
  10. project_view_handoff::handoff_after_switch（未覆盖 128 之一，边界）
  11. account_transition::finish_account_transition 0x1004e5ed0
        verify_account_switch → 事件 disk_verified / status=ok / writer_reentry / disk_reconciled /
        launch_started(status=pending) / launch_failed(status=failed) / launch_ready / live_verify_failed / live_verified / success
        失败 → finish_switch_failure_with_client（回滚）
  12. finalize_committed_switch 0x1003a3420：trace 'completed' → refresh_local_runtime_snapshot_after_mutation 0x1003b1910
        刷新失败 → warning RUNTIME_REFRESH_FAILED_AFTER_SWITCH（切换已落盘，不回滚）
 → 回到 async：refresh_committed_account_mutation_async 闭包 0x10011c700 → broadcast 'runtime-state-updated'
 → BlockingTask 侧 Ok → tray_menu::refresh_tray_menu；返回 CoreEnvelope<SwitchPayload>
```

### 2.2 OAuth 登录（`begin_chatgpt_oauth_login`）

```
「添加账号 → 官方授权」→ Ve.beginChatgptOauthLogin() → invoke("begin_chatgpt_oauth_login")
 → dispatcher 臂 → async_runtime_spawn_direct 0x1006159a0（BFS 深度 8 可达 0x1001181c0）
 → async 闭包 0x1001181c0：
   单飞锁 OAUTH_OPERATION（OnceBox<Mutex<Option<Arc<{stage, oneshot}>>>>>）已占用 → '已有一个授权登录正在进行，请先完成或取消后再试。'
   generate_pkce 0x10055c9b0（uuid v4 ×2 Simple → verifier；SHA-256 → base64 URL-safe challenge）
   generate_state 0x10055caa0（uuid v4 Simple LowerHex）
   build_authorize_url 0x10055d3d0 → https://auth.openai.com/oauth/authorize?response_type=code&client_id=app_EMoamEEZ73f0CkXaXp7hrann
        &redirect_uri=http://localhost:1455/auth/callback&scope=openid profile email offline_access
        &id_token_add_organizations=true&codex_cli_simplified_flow=true&originator=codex_cli_rs&state=…&code_challenge=…&code_challenge_method=S256
   TcpListener::bind("127.0.0.1:1455")（解析失败 → io::Error 'could not resolve to any address'；
        绑定失败 → '端口 1455 被占用，可能 Codex 正在登录或已被其他程序占用。请关闭后重试。（{err}）'）
   open_in_browser 0x10055cb70 ⚠（/usr/bin/open <url>，失败 'failed to open browser: {err}'）
   axum Router GET /auth/callback + WithGracefulShutdown serve（闭包 0x1000fff90）
   oneshot 等 callback；tokio::time::sleep(300s) 超时；取消信号 → 'OAUTH_CANCELLED: 用户已取消授权。'
   resolve_callback 0x10055cd50（query ≤ 16 KiB；code/state/error 参数；state 必须匹配）
        → '授权回调无效，请重新登录。' / 'OpenAI 未完成授权，请重新尝试。' / '授权登录失败：{err}'
   advance_operation(stage)；Repository::api_proxy_config
   spawn_blocking → 0x1009ca010 → exchange_code_for_tokens 0x10055db40（§7.2）
        失败 '换取登录凭据失败：{err}' / 'token 交换任务失败：{err}'
   spawn_blocking → 0x1009bd5f0 → persist_oauth_account 0x100d3ade0
        CodexMutationGate::lock + .account-transition.lock → persist_account_auth 0x100b82ff0（§3.6）
        → trace account_oauth 'disk_committed'（'saving ChatGPT OAuth credentials'）
        → account_transition::finish_account_transition 0x1004e53a0（OauthTransitionAction）
        错误码：OAUTH_COMMIT_NOT_STARTED / CLIENT_RESTART_DEFERRED / CLIENT_RESTART_FAILED / CLIENT_SETTLE_FAILED /
                 OAUTH_CLIENT_UPDATE_DEFERRED / SWITCH_POSTCOMMIT_UNCERTAIN
   成功 'OAuth account import committed'；刷新失败 'RUNTIME_REFRESH_FAILED_AFTER_OAUTH_IMPORT'
   finish_operation 0x100d3a930（oneshot set_complete，释放单飞）
取消：Ve.cancelChatgptOauthLogin() → invoke → direct_closure 0x1008c8b90 → cancel_chatgpt_oauth_login 0x100d3c800（oneshot::Sender::send）
```

### 2.3 导出 / 导入 / Token 导入

```
导出：选择账号框(wn) → 确认框(kn) → 原生保存对话框(Cn, 插件 index-DejsjLD7.js open/save)
   → Te.exportAccountsToFile({targetPath, accountKeys}) → respond_async_serialized 0x100838ec0
   → 0x1009ba4a0 → export_accounts 0x100b7a490（§3.3）→ CoreEnvelope::ok
预览：原生打开对话框 → Te.previewAccountImport({filePath}) → 0x10083b6f0 → 0x1009c1a60
   → preview_import 0x100b797b0 = parse_import_file 0x100b81fe0（读→10MiB 上限→SHA-256 digest→JSON→validate_backup）+ registry 对照，不落盘
导入：预览框(jn) → Te.importAccountsFromFile({filePath, expectedContentSha256, overwriteExisting, selectedKeys})
   → 0x10061a330（BFS 深度 8 可达 0x10011ca00 广播闭包）→ 0x1009c5a30 → import_accounts 0x100b7db00（§3.3）
   → mutation 后 refresh_local_runtime_snapshot_after_mutation_async → 'runtime-state-updated'
Token 导入：Auth/Session 导入页签 → _a.preview({content}) → 0x10083a940 → 0x1009c2430 → parse 0x100c74ed0
   → 「解析预览」(uo) 显示 fingerprint → _a.import({content, fingerprint}) → 0x10060f700 → 0x1009b9a20
   → CodexMutationGate::try_lock → import 0x100c778e0：parse → fingerprint 比对 → persist_account_auth
   → TokenImportResult{updated}（codex-dev.db 不修改标记）；错误经 safe_error 0x100b29720 映射
```

### 2.4 删除 / 登出 / 别名

```
remove_accounts：确认框 → Te.removeAccounts({accountKeys}) → 0x100838be0 → 0x1009c3240 → Repository::remove_accounts 0x10028b540（§3.4）
logout：index logout() → 0x1008393f0 → 0x1009c98c0（CodexMutationGate::lock）→ Repository::logout 0x1002ab370（§3.4）
set_account_alias：备注编辑器 → Te.setAccountAlias({accountKey, alias}) → 0x10083bf10 → 0x1009c0c50
   → set_account_alias 0x1002ac7f0：.account-domain.lock → load_local_state → normalize_alias 0x100543080（'Invalid account remark'）
   → 改 item.alias → persist_registry → make_status_payload_with_service_state → store_bootstrap_snapshot_progressive
```

### 2.5 快照加载与广播

```
load_snapshot({localOnly, forceMetadata})
  localOnly=true  → 0x1009c93e0 → Repository::load_snapshot_local 0x10028f4c0（load_local_state_synced → make_status_payload → ok_with_warnings）
  否则            → 0x1009b92b0 → load_full_runtime_snapshot_with_policy 0x1003af210
                     load_local_state_synced 0x1002950f0 → enrich_accounts_via_api_with_subscription_policy 0x1002bda00（§3.9）
                     → persist_progressive_state 0x100298bf0（失败 warning PROGRESSIVE_STATE_SAVE_FAILED 'Failed to persist refreshed runtime state: {err}')
                     → make_status_payload_with_service_state 0x1002a9930 → CoreEnvelope::ok_with_warnings
                     → store_bootstrap_snapshot_best_effort 0x1003af0d0
refresh_usage_snapshot() → 0x1009c0b00 → load_usage_only_runtime_snapshot 0x1003a82d0
                     load_local_state_synced → enrich_account_usage_via_api 0x1002ad0d0 → persist_progressive_state → ok_with_warnings
                     → broadcast_runtime_snapshot_with_account 0x1003b0070
广播：DISPLAY_SNAPSHOT_CACHE（OnceBox<Mutex<Option<CoreSnapshotPayload>>>）锁 → merge_refreshed_account 0x1003a2dc0
      → 更新缓存 → source ∈ {usage, account, account-alias, progressive…} 时 note_usage_refresh_activity
      → tray_menu::refresh_tray_menu_with_snapshot → tauri::Emitter::emit("runtime-state-updated", {snapshot, accountKey?, source})
缓存读：load_runtime_display_snapshot → direct_closure 0x1008c8df0 → get_cached_display_snapshot 0x1003a3b90（无缓存 → CoreEnvelope 空/None）
```

### 2.6 用量刷新调度

```
启动：run::inner setup → start_usage_refresh_watcher 0x1004ec530
  AtomicBool USAGE_REFRESH_WATCHER_STARTED 置位（幂等）
  lock Mutex<Repository>（poisoned → 默认 60s）→ get_usage_refresh_interval 0x10029d690 + usage_refresh_interval_seconds 0x1002bb3e0
  → update_usage_refresh_schedule(B4) → note_usage_refresh_activity(now since epoch)
  → spawn_unchecked 线程（'failed to spawn thread' panic）→ 线程体 0x1003bd440
线程体：循环 → refresh_usage_snapshot_with_retry 0x1003aca10
  resolve_cached_auto_switch_service_state 0x1003b1600 → lock Repository → read_settings
  → load_usage_only_runtime_snapshot → broadcast；失败 → sleep 后重试（3 轮，退避约 1s / 3s 量级）
间隔归一化 normalize_usage_refresh_interval 0x1002bba90：输入恰为 "30s" | "1m" | "3m" | "5m" | "manual" 才通过，否则 None
秒数 usage_refresh_interval_seconds：30s→30、1m→60、3m→180、5m→300、manual→0、非法→60（默认）
设置页：get/set_usage_refresh_interval（interval 串）、get/set_usage_refresh_all_accounts（bool）
  set_usage_refresh_interval 0x10029e6b0 非法值 → 'Unsupported refresh interval: {v}'
```

### 2.7 自动切换

```
daemon（B4 <审计会话>mon_once_blocking 0x1004e91d0 / <审计会话>mon_once_cli 0x1008bb600）：
  lock Repository → auto_switch_config + load_local_state_synced → 解锁
  → active key 非空：load_api_request_context_from_repo → enrich_accounts_via_api_with_subscription_policy → 再 lock → persist_progressive_state
  → 配置未变 → reconcile_auto_switch_request 0x1002a2770；变化 → sync_auto_switch_request 0x100295a90（写 pending_auto_switch）
候选选择 select_rotation_candidate 0x1002b6db0：跳过非受管/非可切换/已禁用项；阈值 0–100 的 5h/weekly 百分比比较；并列按 auth_is_newer
pending watcher 线程 0x1003bc9a0：轮询 Repository::load_pending_auto_switch
前端：load_pending_auto_switch → 展示建议 → confirm_pending_auto_switch_and_restart_codex
  → 0x1009bf6e0 → perform_switch_payload_with_restart 0x1003ad460
     CodexMutationGate::lock → .account-transition.lock → CodexTransitionFence::acquire_with_policy(5)
     → capture_switch_rollback_state → Repository::confirm_pending_auto_switch 0x10029e930（§3.5）
     → Repository::switch_account → finish_account_transition → finalize_committed_switch；失败 → finish_switch_failure_with_client
dismiss_pending_auto_switch → Repository::dismiss_pending_auto_switch 0x10029f820：.account-domain.lock → load pending
  → 比对 currentAccountKey/candidateAccountKey/dismissedAt → 追加 dismissedAt 记录（write_atomic_private_report）→ ⚠ remove pending 文件
```

### 2.8 Token 刷新策略（所有 chatgpt.com 调用的 401 重试路径）

```
fetch_usage_with_one_auth_retry 0x1002bb480：make_api_request_context 0x100c852d0 → api_client::fetch_usage_snapshot 0x100d260a0
  401 → oauth_refresh::refresh_token_with_policy 0x10064b980（context=usage_401_retry）→ 重试一次
  错误：'account credentials cannot produce an API request context' / 'access token was rejected after OAuth refresh' /
        'refreshed access token was rejected by wham/usage'
refresh_token_with_policy：
  锁序：<snapshot>.oauth-refresh.lock('account credential') → [活体账号].live-auth.lock('live auth')
  读快照失败 'failed to reload account snapshot before token refresh: {err}'
  auth_mode == "session"（忽略大小写）→ 不刷新
  token_remaining_seconds ≥ 301 → 跳过（access_token_can_attempt_business_call）
  活体 auth.json：消失 → log '[AiMaMi][oauth-refresh] auth.json disappeared before refresh; refreshing the saved account only'
                  不可读 → '[…] refreshing the saved account only because auth.json is unreadable: {err}'
  同账号校验 same_real_account_identity → log 'active auth ownership changed before refresh'
  external_codex_writer_is_present 0x10064e7d0 → 'could not verify auth.json ownership before token refresh: the file is unreadable and an external Codex writer may be active ({err})'
  is_codex_app_running && !assert_no_external_codex_writers → 'active account token refresh deferred while Codex owns auth.json'
  call_token_endpoint 0x10064a240（§7.3）→ make_auth_snapshot → 'token endpoint returned an empty access_token' /
        'token endpoint returned credentials for a different account'
  current_iso_timestamp 0x10064b290（'%Y-%m-%dT%H:%M:%S%.6fZ'）→ to_vec_pretty → 'Failed to serialize refreshed auth: {err}'
  写快照 write_atomic_private_report → 'Refreshed token, but writing snapshot failed: {err}' / 'failed to restore newer account snapshot into auth.json: {err}'
  活体：'active account refresh lost the live auth path'；Codex 活跃 → log 'skipped auth.json sync because Codex became active'；
        活体已变 → log 'skipped auth.json sync because live auth changed'；'refreshed snapshot but could not verify live auth ownership: {err}'
  write_auth_if_changed 0x10064b4e0 ⚠（字节不同才写）→ 'refreshed and wrote snapshot, but auth.json sync failed: {err}' /
        'failed to synchronize live auth into account snapshot: {err}'
  log_token_refresh_outcome 0x1002b6730：class=permanent(reason=no_refresh_token|refresh_reused…) / class=temporary(reason=timeout|proxy|http 5xx|
        size limit|token endpoint request|http client|parse|response_too_large|server_error|rate_limited|network_timeout|snapshot_write_failed)
```

## 3. 每命令实际行为合同

### 3.1 `switch_account` / `switch_account_and_restart_codex` → `Repository::switch_account` 0x100289090 ⚠

- 前置：`RegistryFile::read`（读失败透传）；按 key 查项，无 → `Account not found: {key}`；`ensure_managed_account_snapshot_location`（越界 → `Account snapshot is outside the managed snapshot directory: {path}` / 无父目录 `Account snapshot has no parent`）。
- outgoing 身份校验：`live_account_identity` 与切换前基线比对，account_id / email / 快照位置任一变化 → `Outgoing account identity or snapshot location changed while the switch was acquiring ownership` 或 `Account snapshot location changed while the switch was acquiring ownership, …`。
- 锁：`acquire_snapshot_locks`（排序去重）→ `.live-auth.lock`（'live auth'）→ `.account-domain.lock`（'account state'）→ `load_account_switch_target`（见 3.1.1）。
- 落盘顺序：outgoing `flush_live_auth_into_matching_snapshot` → `ensure_directories` → `ExactFileState::capture(quota store)` → 时间戳 → 备份 `auth-{ts}.json`（`copy_atomic_private`，第二份为 registry 备份）→ ⚠ 写 auth.json = 目标快照字节 → incoming `flush_live_auth_into_matching_snapshot`（`Live account changed while handing off credentials`）→ `persist_registry`（activeAccountKey=目标）→ `ExactFileState::restore(quota store)`。
- 返回：`CoreEnvelope::ok_with_warnings(SwitchPayload{…})`；warnings：`CLIENT_RESTART_RECOMMENDED`（"Restart Codex clients for the new auth snapshot to take effect."）、`AUTO_SWITCH_TRANSIENT_CLEANUP_FAILED`（"Account switched, but stale auto-switch state could not be cleared: {err}"）；`persist_registry` 失败 → `Account switch state write failed: {err}; restoring auth.json also failed: {err2}`（auth.json 从备份恢复）。
- ⚠ 副作用：改写 `~/.codex/auth.json`、registry、quota store；清 auto-switch 瞬态文件。

#### 3.1.1 `load_account_switch_target` 0x10029d820

- 若 `relay::router_unlock_auth::live_auth_state`（B2）处于 unlock/虚拟态 或 `relay::storage::no_account_router_active` → `当前智能路由处于无账号模式。请先关闭无账号模式或关闭智能路由，再切换真实账号。`
- registry 不存在 → `No AiMaMi registry exists yet`；key 无 → `Account not found: {key}`；快照缺失 → `Snapshot file missing: {path}`；`load_account_snapshot` 非 OAuth → `Account snapshot is not a switchable ChatGPT OAuth login: {path}`；身份与 registry 项不符 → `Account snapshot identity does not match its registry entry`。

#### 3.1.2 切换后核验 `Repository::verify_account_switch` 0x100290f60

- registry 读失败 → `SWITCH_REGISTRY_VERIFY_FAILED: {err}`；active ≠ key → `SWITCH_REGISTRY_VERIFY_FAILED: active account does not match the requested account`；活体身份 ≠ key → `SWITCH_AUTH_VERIFY_FAILED: auth.json identity does not match the requested account`。
- `verify_after_launch` 0x1004e5190：sleep 100ms → 核验；250ms → 核验；500ms → 核验；取最后一次 Ok，全败 → `SWITCH_LIVE_VERIFY_FAILED`。另一单态 0x1004e4be0 为 OAuth 路径（轮询 + `live_account_identity`）。

#### 3.1.3 失败回滚 `finish_switch_failure_with_client` 0x1003a9c60 ⚠

- trace `rollback_started`；锁序：目标快照 `.oauth-refresh.lock` → `.live-auth.lock` → `.account-domain.lock`。
- 逐文件 `FileRestoreState::restore_if_not_replaced` 0x1003a1530：仅当当前字节仍等于本阶段写入（memcmp）才还原；`Some(bytes)` → `write_atomic_private_report` 写回；`None`（原本不存在）→ ⚠ `remove_file`；文件已不存在 → 不动；被外部改写 → 跳过。错误 `Failed to inspect {path} during rollback: {err}` / `Failed to restore {path: {err}` / `Failed to remove {path} during rollback: {err}`。
- `verify` 0x1003a1980：应删未删 → `File still exists after rollback: {path}`；还原不符 → `Restored file does not match captured state: {path}`；`auth.json still exists after rollback`、`Registry active account does not match the rollback target`、`Restored auth.json does not match the selected credential generation`。
- 若活体 auth 比本阶段写入更新（`auth_is_newer`，客户端写者重入）→ 不自动启动：`SWITCH_ROLLBACK_RESTART_DEFERRED: 回滚校验后检测到客户端写入进程重入或状态不确定，未自动启动 ChatGPT；请重新确认当前账号后再打开客户端`（status=`rollback_restart_deferred`，reason=`writer_reentry_or_uncertain`）。
- 其它码：`SWITCH_ROLLBACK_FAILED: {err}`、`SWITCH_ROLLBACK_SETTLE_FAILED: {err}`、`SWITCH_RECOVERY_LAUNCH_FAILED: {err}`、`SWITCH_SETTLE_FAILED: {err}`；兜底 `ACCOUNT_SWITCH_FAILED`（`switch_error_code` 0x1003a23f0 从错误文本提取 `CODE:` 前缀，字符集 `[A-Z0-9_]`，否则兜底）。
- 结果 status ∈ `verified` | `rollback_failed` | `rollback_restart_deferred`，随 `finalize_failed_switch_runtime`（`runtime_refresh_failed` / `SWITCH_RUNTIME_REFRESH_FAILED: {err}`）回前端。

#### 3.1.4 过渡 `finish_account_transition` 0x1004e5ed0（切换）/ 0x1004e53a0（OAuth）

- 事件序：`disk_verified` → `status=ok` → `writer_reentry`（monitor_uncertain 时 `events={n} monitor_uncertain={bool}`）→ `deferred` → `disk_reconciled` → `launch_started`(status=pending) → `launch_failed`(status=failed) → `launch_ready` → `live_verify_failed`(code=SWITCH_LIVE_VERIFY_FAILED) → `live_verified` → `success`。
- `launch_failed` → `CLIENT_RESTART_FAILED` + `{账号已经切换|新凭据已保存}，但 ChatGPT 启动失败，请手动打开：{err}`，终态 `committed_launch_failed`。
- 写者未稳 → `deferred` 0x1004e7120/0x1004e6e50：`CLIENT_RESTART_DEFERRED` + `{…}，但客户端写入进程尚未稳定，请关闭 ChatGPT 后重新打开：{err}`；核验失败 → `SWITCH_POSTCOMMIT_UNCERTAIN: {a} | {b}`；终态 `committed_restart_deferred`。
- 活体核验失败 → `SWITCH_LIVE_VERIFY_FAILED: {err}`（附恢复失败 `| SWITCH_RECOVERY_QUIET_FAILED: {err}`）；OAuth 侧文案 `OAUTH_LIVE_VERIFY_FAILED: 客户端启动后登录身份不一致`。

### 3.2 `persist_oauth_account` 0x100d3ade0（OAuth 落盘）

- `CodexMutationGate::lock` → `.account-transition.lock` → 闭包 0x100d3c400（持 `Mutex<Repository>` → `persist_account_auth`）→ trace `account_oauth` `disk_committed` → `finish_account_transition`（OauthTransitionAction::verify 0x100d3d550 → `verify_saved_oauth_credentials` 0x100b86d20：`OAUTH_CREDENTIAL_VERIFY_FAILED: saved and live credentials do not match the committed generation`）。
- `persist_account_auth` 失败 → `OAUTH_COMMIT_NOT_STARTED: active account could not be saved`；客户端延迟 → `OAUTH_CLIENT_UPDATE_DEFERRED`。

### 3.3 导入 / 导出

#### `export_accounts` 0x100b7a490 ⚠

1. `read_registry_for_mutation`；registry 不存在 → `No AiMaMi account registry found yet`；无项 → `No accounts to export`。
2. 按 `accountKeys` 过滤（空集合 = 全部）；逐账号：`ensure_managed_account_snapshot_location` → 快照锁 `.oauth-refresh.lock`（`Snapshot is busy: {err}` / `Unsafe snapshot path: {err}` / `Unsafe snapshot file: {err}`）→ `.live-auth.lock`（`Live authentication is busy: {err}`）→ 非常规文件 → `Account snapshot is not a regular file: {path}` → `Snapshot file missing: {path}`。
3. 凭据来源：快照 vs 活体 auth.json（缺失 → `Live authentication file is missing`，改读快照）；`is_switchable_oauth_auth` 判定 + `auth_is_newer` 取较新者；两者皆不可用 → `No valid credential source for this account; snapshot: {e1}; live: {e2}`；`Failed to read credential: {err}` / `Invalid credential identity: {key}` / `Credential identity does not match the registry entry`。
4. 可导出为 0 → `No exportable accounts: all snapshots are missing or unreadable.`
5. 组装 `ExportFile`（§4.4），`SystemTime::now` 为 exportedAt，kind=`aimami-accounts-export`；载荷 ≥ 10 MiB+1 → `File too large ({n} bytes, max 10485760 bytes)`。
6. 文件名：目标路径 `file_name()`（无则 `aimami-accounts`），若长度 ≥ 21 且不以 `.aimami-accounts.json` 结尾 → 去 `.json`/`.aimami-accounts` 后缀 → `{stem}.aimami-accounts.json` → `set_file_name`。
7. ⚠ `write_atomic_private_report(path, bytes)` + `Publication::acknowledge`。

#### `parse_import_file` 0x100b81fe0 / `check_backup_size` 0x100b81f70 / `validate_backup` 0x100b80d10

- `symlink_metadata` + `File::metadata` 必须常规文件 → `Backup path must be a regular file`；`read_to_end`；≥ 10 MiB+1 → `File too large (…)`；JSON 解析失败 → `Not a valid AiMaMi accounts backup: {err}`；返回 `(ExportFile, sha256 hex digest)`。
- 校验：`kind` ≠ `aimami-accounts-export` → `Unknown backup kind: {k}, expected aimami-accounts-export`；schemaVersion ≠ 1 → `Unsupported schema version: {v} (this app supports up to 1)`；账号数 > 500 → `Backup contains too many accounts ({n}, max 500)`；0 → `Backup contains no accounts`；声明数 ≠ 实际 → `Backup account count mismatch: declared {d}, found {f}`。
- 字段上限（`Backup field accounts[{i}].{name} exceeds the {limit}-byte limit`）：`accountKey` ≤ 256、`email` ≤ 1024、`alias` ≤ 4096、`profileName`/`accountName` ≤ 4096（Option）、`workspaceName` ≤ 4096（Option）、`plan` ≤ 1024、`authMode` ≤ 1024、`auth.accessToken`/`refreshToken`/`idToken`/`apiKey` ≤ 1 MiB（Option）、`auth.accountId` ≤ 1024、`auth.lastRefresh` ≤ 1024、另一 8 字符名 auth 字段 ≤ 1024（字面名在匿名串未解码）。
- `accountKey` 去重 → `Backup contains duplicate account key: {key}`。
- `is_valid_account_key` 0x100b82df0：trim 后长度 ≥ 1；无控制字符（<0x20、0x7F–0x9F）；无 `/` `\`；按 `::` 切分恰两段且均非空。

#### `import_accounts` 0x100b7db00 ⚠

1. `parse_import_file` → digest ≠ `expectedContentSha256` → `Backup file changed after preview; preview it again before importing`。
2. `ensure_directories`；逐账号预检（收集为 warning，不中止）：`ACCOUNT_MISSING_TOKEN`、`UNSUPPORTED_AUTH_MODE`（非受管 auth）、`INVALID_ACCOUNT_KEY`、`INVALID_ALIAS`、` ACCOUNT_KEY_MISMATCH (computed: {key})`。
3. `read_registry_for_mutation` 失败 → `failure_after_snapshot_writes('Reading account registry failed')`。
4. 逐账号：`oauth_snapshot_path` → 快照锁 → `.live-auth.lock` → `.account-domain.lock` → `ensure_existing_snapshot_owned_by`（`Existing account snapshot is not a supported ChatGPT credential` / `Existing account snapshot belongs to a different account` / `INVALID_EXISTING_SNAPSHOT: {err}`）→ 再读 registry → 跳过规则：`ACTIVE_ACCOUNT_PROTECTED`、`TOKEN_IMPORT_OAUTH_PROTECTED`（quota-only/session 受保护）、`CONFLICT_SKIPPED`（已存在且未选覆盖）、`SNAPSHOT_LOCATION_CHANGED: preview and retry the import` → `make_auth_snapshot` → `to_vec_pretty`（`SERIALIZE_FAILED: {err}`）→ `SnapshotWriteRecord::capture`（`READ_EXISTING_FAILED`）→ ⚠ `write_atomic_private_report`（`WRITE_FAILED: {err}`）→ acknowledge。
5. 全部写完 → `rebuild_registry_with_policy`（`Rebuild registry failed`）。
6. 任一阶段失败 → ⚠ `failure_after_snapshot_writes` 0x100b85840：锁（快照锁排序 → `.account-domain.lock` → `.live-auth.lock`）→ 读 registry 判 active 归属（不可读 → `could not establish active account ownership while the registry was unreadable: {err}`）→ 逐 `SnapshotWriteRecord`：`fs::read` 当前字节仍等于本阶段写入才回滚（pre=None → ⚠ `remove_file`；pre=Some → 写回原字节）；否则计 `could not safely roll back {n} of {total} snapshot write(s)`；log `[AiMaMi][accounts] account write stage failed; rolled back {n} snapshot write(s); stage={ctx}`。

#### `preview_import` 0x100b797b0

- `parse_import_file` + registry 现有 key 集合对照 + `read_effective_active_account_key`，返回预览（含 digest），不落盘。

### 3.4 删除 / 登出

#### `remove_accounts` 0x10028b540 ⚠

- 读 registry；部分 key 不存在 → `No accounts found for keys: {k1, k2}`；`ensure_managed_account_snapshot_location` → `Account snapshot location changed while removing {key}`。
- 锁：`acquire_snapshot_locks` → `.account-domain.lock`（'account state'）→ 重读 registry → `recover_account_removal_quarantine`（§3.4.1）→ `live_account_identity`：删除含当前活体 → `Cannot remove the currently active account snapshot.`
- `ExactFileState::capture(quota store)` → `SnapshotQuarantine::stage` 0x1002afca0（建 `account-removal-quarantine` 目录；`Account quarantine was not created` / `Account snapshot has no file name` / `Account snapshot has no parent`）→ `persist_registry`（失败 → `SnapshotQuarantine::rollback` 0x1002b0840 ⚠ + 还原 quota store（`Quota store changed concurrently; the newer file was not overwritten`）+ `Account removal failed: {a}; rollback also failed: {b}`）。
- `clear_auto_switch_transient_state` 失败 → warning `AUTO_SWITCH_TRANSIENT_CLEANUP_FAILED`（`Accounts were removed, but stale auto-switch state could not be cleared: {err}`）。
- ⚠ `SnapshotQuarantine::commit_and_purge` 0x1002afb30（`remove_dir`/`remove_dir_all`）；失败 → warning `ACCOUNT_REMOVAL_CLEANUP_DEFERRED`（`Account removal completed; private cleanup will retry on next startup`；log `removed account quarantine cleanup deferred: {err}`）→ `CoreEnvelope::ok_with_warnings`。

#### 3.4.1 `recover_account_removal_quarantine` 0x1002a5a20 ⚠（启动/同步/删除时调用）

- `canonical_managed_child_directory(root, "account-removal-quarantine")`（`account removal quarantine root is unsafe: {err}` / `Managed directory escaped its parent: {p}` / `Managed directory is not a regular directory: {p}`）→ 扫描（`ambiguous snapshot file name` / `target is not a regular file` / `found conflicting snapshot bytes` / 跳过非文件项）→ 还原或 ⚠ `remove_dir`/`remove_dir_all`；失败 → `ACCOUNT_REMOVAL_RECOVERY_DEFERRED`（`Private account cleanup could not be checked and will retry later.` / `Private account cleanup is incomplete and will retry later.`）。

#### `logout` 0x1002ab370 ⚠

- `ensure_directories` → 锁序 `.account-transition.lock` → `.live-auth.lock` → `.account-domain.lock`。
- `relay::router_unlock_auth::live_auth_state` ∈ {unlock, 虚拟} 或 `relay::storage::no_account_router_active` → `当前智能路由处于无账号模式。请先关闭无账号模式或关闭智能路由，再退出真实账号。`
- `load_registry_for_mutation` → `ExactFileState::capture(quota store)` → 若 auth.json 存在：备份 `auth-{ts}.json`（`copy_atomic_private`）→ ⚠ `remove_file(auth.json)` → `persist_registry`（失败 → `Logout state write failed: {err}; restoring auth.json also failed: {err2}`）→ `clear_auto_switch_transient_state`（warning `AUTO_SWITCH_TRANSIENT_CLEANUP_FAILED`：`Logged out, but stale auto-switch state could not be cleared: {err}`）→ `ok_with_warnings`。

#### `clean` 0x1002aa590（`commands::system::clean` 的 core）

- `.account-domain.lock` → `load_registry_for_mutation` → 剔除无受管快照的项 → `persist_registry` → quota 缓存裁剪（失败 warning `QUOTA_CACHE_CLEANUP_INCOMPLETE`：`Account cleanup completed, but the disposable quota cache could not be trimmed: {err}`）→ `remove_account_backup_files` 0x1002b9d70 ⚠ ×2（auth 备份、registry 备份；失败 → `AUTH_BACKUP_CLEANUP_INCOMPLETE` / `REGISTRY_BACKUP_CLEANUP_INCOMPLETE`；log `failed to scan {kind} backups` / `failed to inspect a {kind} backup` / `failed to remove a {kind} backup`）。

### 3.5 自动切换确认 `confirm_pending_auto_switch` 0x10029e930

- `load_pending_auto_switch` 无 → `No pending auto-switch request`；`load_local_state_synced`。
- stale 校验（命中即 `clear_pending_auto_switch_request_if_current` ⚠ 并返回）：active 变 → `The automatic switch request is stale because the active account changed.`；设置/配额变 → `The automatic switch request no longer matches the current settings or quotas.`；候选无 → `Candidate account no longer exists locally`；候选快照未注册 → `Candidate account snapshot is no longer registered`；凭据过期 → `Candidate account credentials have expired since the suggestion was made`；快照不可用 → `Candidate account snapshot is missing, unsafe, unreadable, or belongs to another account`；确认期间变化 → `The automatic switch request changed while it was being confirmed.`；清理也失败 → `The automatic switch request is stale; cleanup also failed: {err}` 等带 `; stale request cleanup also failed: {err}` 变体。
- 必要时 `refresh_token_with_policy`（context pending_auto_switch）→ 失败 `Candidate token is no longer valid, please try another account`。
- 末尾重读 `auto_switch_config` + pending 未变 → `Repository::switch_account`。

### 3.6 `persist_account_auth` 0x100b82ff0 ⚠（OAuth / Token 导入共用）

- `ensure_directories`；非受管且 auth_mode ≈ `session` → `Unsupported account credentials or write policy`；`make_auth_snapshot` → key 非法 → `Resolved account key is invalid: {key}`。
- 锁：快照锁 → `.live-auth.lock` → `.account-domain.lock` → `ensure_existing_snapshot_owned_by` → `registry_keys` + `read_live_oauth_account_key`。
- 写策略：同账号再授权但身份变 → `OAUTH_ACTIVE_ACCOUNT_CHANGED: current identity changed during reauthorization`；`TOKEN_IMPORT_ACTIVE_PROTECTED` / `TOKEN_IMPORT_OAUTH_PROTECTED`；`Account snapshot location changed while saving OAuth credentials`。
- ⚠ 写快照（字节未变则跳过）；活体标记为真时 ⚠ 写 auth.json → `OAUTH_LIVE_AUTH_WRITE_FAILED` / `新凭据已保存，但当前登录写入失败，请处理写入错误后重新授权该账号：{err}`；`rebuild_registry_with_policy` 失败 → `OAUTH_REGISTRY_REBUILD_FAILED` / `新凭据已保存，但账号列表更新失败，请刷新账号列表：{err}`。

### 3.7 Token 导入 `parse` 0x100c74ed0 / `import` 0x100c778e0

- 输入 > 256 KiB → `TOKEN_IMPORT_TOO_LARGE`；接受格式：auth.json 形态 `{tokens{access_token,id_token,refresh_token,account_id},…}`、`OPENAI_API_KEY` 环境变量形态、`session` 形态、`accessToken/refreshToken/idToken/apiKey/accountId` 键名；拒绝 `aimami_router_unlock_auth`（虚拟 auth）。
- `identity` 0x100c77fa0：解 access JWT `https://api.openai.com/auth` → `chatgpt_account_id`（缺 → `TOKEN_IMPORT_IDENTITY` / `INVALID`）；全空白串 → INVALID；`exp ≤ now` → `TOKEN_IMPORT_EXPIRED`；三件套不全 → `TOKEN_IMPORT_FULL_CREDENTIAL_REQUIRED`。
- `import`：fingerprint ≠ 预览 → `TOKEN_IMPORT_CHANGED`；→ `persist_account_auth`；错误经 `safe_error` 0x100b29720 归类（`TOKEN_IMPORT_{TOO_LARGE|INVALID|IDENTITY|FULL_CREDENTIAL_REQUIRED|EXPIRED|CHANGED|OAUTH_PROTECTED}`、io → `TOKEN_IMPORT_io: {..}`，其余 `invalid_data` / `operation_failed` / `TOKEN_IMPORT_SAVE_FAILED`），并 `app_event('account_token_import','failed','category={..}')`；返回 `TokenImportResult{updated}`。

### 3.8 账号读取上下文 `account_read_context` 0x1002b3770

- `RegistryFile::read` → 项不存在 → `Account is no longer available`；快照非常规 → `Account snapshot is not a regular file: {path}`；活体凭据不可读 → log `[AiMaMi][accounts] Account details: live credentials unreadable; using validated saved credentials`；`Account details require ChatGPT login credentials` / `Session credentials are incomplete` / `Session account identity does not match`；`matching_auth` 0x100d28dc0 → `Account credentials are unreadable` / `Account identity does not match`。`request_context` 0x100d3ca90（reset-credits）→ `Account state is busy`。

### 3.9 用量 enrichment

- `enrich_account_usage_via_api` 0x1002ad0d0（`all_usage`/`active_usage`）：`collect_account_api_contexts` → `std::thread::scope` 并行逐账号 `fetch_usage_with_one_auth_retry`（`refreshed account snapshot has no API request context`）→ `apply_usage_result` 0x1002b0df0（写缓存窗口/lastUsageAt → `apply_plan_state` → `quota_store::upsert_item`；history 追加失败 warning `Failed to persist quota history for {key}: {err}` / `QUOTA_HISTORY_APPEND_FAILED`）→ `apply_plan_state` 0x1002af790（标签 `Free|Go|Plus|5x Pro|20x Pro|Team|Business|Enterprise|Edu|Unknown`）。
- `enrich_single_account_usage` 0x1002b7ae0（`single_account_usage`）：`Account not found or snapshot unreadable` / `Account credentials cannot produce an API request context` / `API connectivity probe failed` / `Token refresh failed, cannot fetch quota` / `Usage fetch failed: {err}`；`set_active_usage_api_status`。
- `enrich_accounts_via_api_with_subscription_policy` 0x1002bda00（`full_enrich`）：逐账号 fetch → `apply_usage_result` → `sync_token_status_to_quota_store` 0x1002bbb80 → `reconcile_subscription_with_live_plan` 0x1002bd610 → `apply_account_metadata` 0x1002b5160 → `finish_refresh_report` 0x1002b4640（uuid v4 reportId）。`refresh_subscription_metadata` 0x1002baea0 → log `subscription metadata unavailable; reason={..}`。

### 3.10 设置类

- `update_auto_switch_config` 0x10029cc90：`.account-domain.lock` → `load_registry_for_mutation` → 阈值 > 100 → `5h threshold must be 0-100, got {v}` / `weekly threshold must be 0-100, got {v}` → 写 registry（`Auto-switch configuration write failed: {err}` / `; restoring the previous service state also failed: {err}`）→ `restore_auto_switch_service(enabled)`（`resolve_daemon_binary` → `platform::daemon::install_daemon`/`uninstall_daemon`，标签 `dev.aimami.auto-switch`；失败 `Auto-switch service transition failed: {err}`）→ `clear_auto_switch_transient_state`（warning `Auto-switch settings were saved, but stale pending state could not be cleared: {err}`）→ `check_daemon_state` → `ok_with_warnings`。`set_auto_switch` 阈值传 None（保留现值）。
- `set/get_usage_refresh_interval`、`set_usage_refresh_all_accounts`：`read_settings` → 改 → `save_settings` ⚠。
- `set_api_proxy_config` 0x1002903e0：`read_settings` → `api_client::sanitize_proxy_config` → `save_settings` → `CoreEnvelope::ok`。
- `get_or_create_device_id` 0x100294e20 / `get_or_create_remote_device_secret` 0x1002a5720 / `get_or_create_notification_client_state` 0x1002a9e50：settings 空则 uuid v4 生成并 ⚠ `save_settings`；`import_remote_device_secret_if_empty` 0x1002a8090 仅空时导入。
- `get_system_info` 0x1004e7780 ⚠：`/usr/sbin/sw_vers -productVersion`（`Command::output`）取 macOS 版本。
- `get_mystery_unlock_grants` 0x1002988a0：读 `settings.mysteryUnlockGrants`，按 `expiresAtMs` 过滤；`merge_mystery_unlock_grants` 0x1002a06f0 合并去重后 ⚠ `save_settings`。
- `diagnose` 0x1002ac020：`load_local_state_synced` → `Diagnosis`。
- `rebuild_registry_with_policy` 0x1002a1270：快照锁 + `.live-auth.lock` + `.account-domain.lock` → `rebuild_registry_state` 0x1002911c0（遍历快照目录 → `load_account_snapshot` → `credential_generation` 去重 `prefer_duplicate_snapshot_candidate`：`auth_is_newer` 双向 → registry 连续性 → 字典序 → `carry_over_registry_state` → `apply_imported_alias`；log `ignored invalid/unreadable/malformed snapshot during registry recovery`、`repairing non-switchable/unreadable active snapshot during registry recovery`、`Active account snapshot identity mismatch: {err}`）→ `persist_registry`；错误 `auth.json ownership kept changing while rebuilding the account registry`、`Active account changed during backup import`、`Registered active snapshot is unavailable or changed during rebuild`。

### 3.11 代理与 HTTP

- `sanitize_proxy_config` 0x100d268d0：mode=Manual 必须有 URL（`Manual proxy mode requires a proxy URL`）；URL 解析失败 `Invalid proxy URL: {err}`；scheme 仅 `http`/`https`/`socks5`/`socks5h`，否则 `Unsupported proxy scheme \`{s}\`. Use http://, https://, socks5://, or socks5h://`。
- `build_http_client` 0x100d25b70：`Proxy::all(url)` → `ClientBuilder::proxy` → `build`；**无 `danger_accept_invalid_certs`、无自定义 CA、无自定义超时**（token 端点另设 `RequestBuilder::timeout`）。
- `http_client` 0x100d254f0：无代理 → 每次新建；有代理 → 全局 `CLIENT` 缓存（`OnceLock`，按代理配置相等复用；`failed to lock API client cache`）。
- `test_api_connectivity` 0x100d26d70：GET `accounts/check/v4-2023-04-27`；错误类别 `invalid_config` / `client_build_failed` / `network_error`（`Network request failed: {err}`）；成功消息 `Reached chatgpt.com via {proxy}. HTTP {status} means the remote path is reachable.`。
- `detect_api_proxy_config` 0x100d27550：候选顺序 env `https_proxy`,`HTTPS_PROXY`,`http_proxy`,`HTTP_PROXY`,`all_proxy`,`ALL_PROXY` → `platform::proxy::detect_system_proxy_candidates`（系统代理/PAC，B4）→ 常见本地地址 `http://127.0.0.1:7890`、`http://localhost:7890`、`socks5://127.0.0.1:7891`、`socks5://localhost:7891`、`http://127.0.0.1:7892`、`http://localhost:7892`、`socks5://127.0.0.1:10808`、`socks5://localhost:10808`、`http://127.0.0.1:10809`、`http://localhost:10809`、`http://127.0.0.1:8080`、`http://localhost:8080`、`socks5://127.0.0.1:1080`、`socks5://localhost:1080`、`http://127.0.0.1:7893`、`http://localhost:7893`、`http://127.0.0.1:20171`、`http://localhost:20171`、`http://127.0.0.1:9090`、`http://localhost:9090`（本地候先用 `TcpStream::connect_timeout(200ms)` 预探）→ 逐个 `test_api_connectivity`；全败 → `No reachable proxy configuration was detected from environment variables, system proxy, PAC, or common local addresses`。

## 4. DTO / 接口字段

### 4.1 `AuthFile`（`~/.codex/auth.json`，`core::auth::serialize` 0x100c83c60）

`auth_mode`、`openai_api_key`、`tokens{access_token, id_token, refresh_token, account_id}`、`last_refresh`（`deserialize_optional_timestamp`：string 或 number（秒/毫秒）或 null；非法 → `last_refresh must be a timestamp string or number` / `last_refresh is outside the supported timestamp range`）。读取唯一入口 `load_auth_file_with_bytes` 0x100c85680（`fs::read_to_string` → serde）。

### 4.2 `AuthSnapshot`（`make_auth_snapshot` 0x100c825b0，152 B）

| 字段 | 来源 |
|---|---|
| `account_key` | `format("{}::{}", chatgpt_account_id, email)`；缺 → `unknown-account::Unknown Account` |
| `fingerprint` | `credential_generation` 0x100c84b30：tokens 四字段（access/id/refresh/account_id）逐 presence-tag + LE len + 内容 SHA-256 → hex（quota-only 用 `quota-only-session`） |
| `email` | access JWT `https://api.openai.com/auth`.email → id JWT 同命名空间 → `Unknown Account` |
| `workspace` / `organization` / `name` | `organizations[].title`、claims `name`（access → profile）、profile `name`；均 Option |
| `expires_at`(u64) | `last_refresh` 可解析 → 之；否则 access JWT `exp`；否则 id JWT `exp`；否则文件 mtime；否则 now |
| `is_api_key` | `openai_api_key` trim 非空 |
| `subscription_active` | profile `chatgpt_subscription_active_until` 可解析且 > now → Some(true)；≤ now → Some(false)；缺失 → None |
| `plan` | profile `chatgpt_plan_type` → 小写 → `parse_chatgpt_plan_label` |

拒绝：`auth.json contains AiMaMi managed virtual auth; not a real account`（`is_aimami_managed_virtual_auth` 0x100c876b0：account_id `<审计会话>-unlock` 或 key 前缀 `sk-aimami-relay-` / `aimami-relay-virtual` / `aimami_router_unlock_auth`）。准入：`is_managed_account_auth` = 非 apiKey 且非虚拟且 token 非空；`is_switchable_oauth_auth` = 受管且有 refresh_token；`is_quota_only_auth` = 无 token 仅 apiKey。

### 4.3 PlanType（11 变体，`parse_chatgpt_plan_label` 0x100ae4160）

判别值 → 标签：0 Free、1 Go、2 Plus、3 `5x Pro`、4 `20x Pro`、5 `Pro $500`、6 Team、7 Business、8 Enterprise、9 Edu、10 Unknown。
匹配（trim + 小写）：`is_pro_500_label`（含 `pro` 且含 `500`/`$500`）→ 5；精确 `go`/`chatgpt_pro`… 注：精确 `pro` → 4，`prolite`/`pro5x`/`100_pro`/`pro_100`/`chatgptprolite` → 3，`pro20x`/`20x_pro`/`pro_20x`/`20x pro`/`pro 20x`/`200_pro`/`pro_200`/`chatgpt_pro`/`chatgpt-pro`/`professorial` → 4，`chatgpt_pro`/`chatgpt-go` → 1（Go），`free`→0、`plus`→2、`team`/`team_new`/`team_no_renew`→6、`business`→7、`enterprise`→8、`edu`→9；其余 `infer_pro_tier_from_raw`，再按分词包含匹配（enterprise > business > edu > team > pro > plus > free），否则 Unknown。
`parse_plan_from_usage_json` 0x100ae47f0：JSON pointer 链 `plan_type`、`chatgpt_plan_type`、`/subscription/plan`、`/account/plan_type`、`/meta/plan_type`、`/account/structure/account/plan/slug`、`/account/plan/code`、`/entitlement/subscription_plan`、`/subscription/sku`、`/last_active_subscription/{plan/slug|plan/code|sku|name|product_name|account/plan}`、`sku`、`product_name`、`id`、`/price/monthly_amount`、`/price/amount`、`/unit_amount`、`/monthly_amount`、`/amount`。

### 4.4 导出文件 `ExportFile` / `ExportedAccount`（`serialize` 0x100b82b10）

- `ExportFile{schemaVersion(=1), kind:'aimami-accounts-export', appVersion, exportedAt, exportedHostname?, accountCount, accounts[], +1 个 struct 字段（键名未还原）}`。
- `ExportedAccount`(416 B)：`accountKey`、`email`、`alias`、`accountName`、`workspaceName?`、`profileName?`、`plan`、`authMode`、`hasActiveSubscription`、`subscriptionExpiresAt`、`subscriptionWillRenew`、`createdAt`、`lastUsedAt`、`auth{accessToken?, refreshToken?, idToken?, apiKey?, accountId?, lastRefresh?}`。⚠ **含 token 明文**（导出文件不能当脱敏日志）。

### 4.5 registry / settings / 其它持久化结构

- `RegistryFile{activeAccountKey, items[], autoSwitch, api}`（serialize 0x1002b26a0）；`RegistryItem`（424 B：key@+200、path@+224、alias、plan、usage、…；`Serialize` 0x1002b2810，7 map entries + 2 struct fields；完整键表见伪代码）；`AutoSwitchConfig{enabled, threshold5hPercent?, thresholdWeeklyPercent?}`（前端 argKeys + `update_auto_switch_config` 校验）；`ApiConfig`（含 `usageRefreshEnabled`、代理 mode/url）；`HotspotConfig`；`MysteryRouteGrant{route, expiresAtMs}`。
- `CodexMateSettings`（`read_settings` 0x100288370：`Cannot read settings.json: expected an object`）：含 `deviceId`、`remoteDeviceSecret`、`notificationClientState`、`mysteryUnlockGrants`、`mysteryUnlockedRoutes`、`usageRefreshInterval`、`usageRefreshAllAccounts`、api 代理配置；写 ⚠ `save_settings` 0x100288cc0（ensure_directories → canonicalize → `write_atomic_private_report`）。
- `QuotaStoreFile{items[], autoSwitch, api}`，`QuotaStoreItem`(192 B，key@+152，含 `tokenStatusUpdatedAt`、缓存窗口、lastUsageAt、plan)；`load` 0x1002c2d00 带时效过滤（过期窗口重置）；⚠ `save` 0x1002c3050 原子写。
- `QuotaHistoryPoint{timestamp, accountKey, primaryUsedPercent, secondaryUsedPercent}`（JSONL 追加，非原子）；`QuotaHistoryPayload{points}`；`range ∈ today|week|month`。
- `BootstrapStatePayload{usageAnalytics, mcpServers, installedSkills, snapshot…}`（缓存文件 `fs::read_to_string`；`store_bootstrap_mcp_servers` / `store_bootstrap_installed_skills` ⚠ 非原子 `fs::write`）。
- `CoreSnapshotPayload{accounts: Vec<AccountSummary>, paths: AppPathState, daemon state(check_daemon_state), warnings: Vec<CoreWarning{code, message, …}>…}`（`make_status_payload_with_service_state` 0x1002a9930，0x370 B）；`AccountSummary{key, alias, plan, authMode, usage, …}`（`make_account_summary_from_item` 0x1002a2cc0）。`CoreEnvelope::{ok | ok_with_warnings}`。
- `SwitchPayload`（0x208 B，含 auth_updated/registry_updated 等布尔与 warnings）；`RuntimeStateUpdatedPayload{snapshot, accountKey?, source}`。
- `Usage`（wham/usage）：`plan_type`、rate_limit 窗口（`classify_windows_by_duration` 0x100d285d0：时长 < 361 归 primary、> 8640 归 secondary，常量按分钟理解未经交叉验证）、`/rate_limit_reset_credits/available_count`。
- `OfficialAccountUsage{lifetimeTokens, peakDailyTokens, currentStreakDays, longestStreakDays, statsAsOf, generatedAt, dailyUsage[{date, tokens}]}` ← `/metadata/stats_as_of`、`/metadata/generated_at`、`daily_usage_buckets[]{start_date, tokens}`、`lifetime_tokens`…；错误码 `OFFICIAL_USAGE_NETWORK` / `AUTH_REQUIRED` / `FORBIDDEN` / `UNAVAILABLE` / `INVALID_RESPONSE`。
- `ResetCreditsPayload{credits[{id, allowedTiers, creditType, creditAmount, minimumCreditAmountForUsage, projectId, name, groups, expiresAt, occurredAt}], status, available, expires_at, events, next_cursor}`；`ResetCreditHistoryPayload{events[{occurred_at,…}], nextCursor}`；`Invalid reset credit history cursor` / `Reset credit details returned an invalid response`。

## 5. 锁、并发与线程模型

### 5.1 文件锁（`core::account_coordination`）

| 锁文件 | 标签 | 作用域 | 获取入口 |
|---|---|---|---|
| `.account-domain.lock`（20 字符） | `account state` | 账号域全局（registry/quota/设置） | `AccountDomainLock::acquire` 0x100d343c0 |
| `.live-auth.lock`（15） | `live auth` | 活体 `auth.json` | `LiveAuthLock::acquire` 0x100d34300 |
| `<snapshot>.oauth-refresh.lock` | `account credential` | 每个受管快照（`snapshot_lock_path` 0x100d34480：file_name 默认 `account.json` → parent canonicalize → `with_extension("oauth-refresh.lock")`） | `AccountSnapshotLock::acquire` 0x100d34740；多快照 `acquire_snapshot_locks` ×4 单态（collect → sort → dedup → 逐个 acquire，防死锁） |
| `.account-transition.lock`（24） | `account transition` | 切换 / OAuth 落盘 / Token 导入事务 | `FileLock::acquire` 直接调用 |

- `FileLock::open` 0x100d34e80：`DirBuilder::create(parent, recursive)` → `OpenOptions(create, rw)`；失败 `failed to open {label} coordination lock: {err}`。
- `FileLock::acquire` 0x100d35070（阻塞）：`fs2 try_lock_exclusive` 循环，`WouldBlock/EAGAIN/EDEADLK/EACCES` 视为占用 → `thread::sleep(25ms)` 重试；deadline = now + **20 s** → `timed out waiting for another {label} operation to finish`；其它错误 `failed to acquire {label} coordination lock: {err}`；成功后 fd 保持到 drop（`close_NOCANCEL`）。
- `FileLock::try_acquire` 0x100d34c40（非阻塞）：一次 `try_lock_exclusive`，占用 → `Ok(None)`。
- 常见锁序（由各 owner 伪代码归纳）：`.account-transition.lock` → 快照锁(排序) → `.live-auth.lock` → `.account-domain.lock`；导入回滚：快照锁 → `.account-domain.lock` → `.live-auth.lock`；登出：transition → live-auth → domain。

### 5.2 进程内同步

- Tauri 命令取 `StateManager::try_get<Mutex<Repository>>`（OnceBox）；锁中毒 → 错误串 `poisoned lock: another task failed inside` 或 panic 面（`Account repository lock is poisoned`）；`state() called before manage()` 为 tauri panic 文案。
- `DISPLAY_SNAPSHOT_CACHE`：`OnceLock`/`OnceBox<Mutex<Option<CoreSnapshotPayload>>>`（读 `get_cached_display_snapshot`、写 `broadcast_runtime_snapshot_with_account`）。
- `CodexMutationGate`（B2 `core::relay::codex_mutation`）：`lock`（阻塞）/ `try_lock`，所有改 auth/registry 的命令前置。
- `EnrichmentPermit::acquire` 0x1002af610：`OnceBox<Mutex>` + `pthread_cond_wait` 限流许可（并发 enrichment 互斥）。
- `OAUTH_OPERATION`：全局单飞（同一时刻只允许一个 OAuth 登录）。
- `USAGE_REFRESH_WATCHER_STARTED`：AtomicBool 幂等守卫。

### 5.3 线程

| 线程 | 类型 | 休眠/节奏 |
|---|---|---|
| `aimami-account-observer` | `std::thread::Builder::spawn_unchecked` 原生线程 | `AuthObservationTracker::poll`：`AuthFileStamp::read`（mtime+len，文件须常规且 < 256 KiB）比对 → 变化才 `AuthObservation::read`（< 256 KiB、JSON、模式识别）→ `try_sync_auth_observation`（锁 transition + live-auth + domain → `sync_auth_bundle_into_registry`，错误 `Live account changed while synchronizing credentials`）；`Instant::saturating_duration_since` 节流（recon threadmodel） |
| usage refresh watcher | `spawn_unchecked`（未命名） | 间隔 `usage_refresh_interval_seconds`（30/60/180/300，manual=0 禁用）；由 `update_usage_refresh_schedule`/`note_usage_refresh_activity`（B4）调度；命令触发时记活动时间 |
| auto-switch pending watcher | `spawn_unchecked`（未命名） | 轮询 `load_pending_auto_switch` |
| 全账号 enrichment | `std::thread::scope` scoped 线程（每账号一线） | context `full_enrich` / `all_usage` / `active_usage`；单账号刷新 `single_account_usage` 不开线程 |
| 命令同步体 | tokio 阻塞池（`spawn_blocking`） | `BlockingTask::poll` 单态；HTTP 用 reqwest **blocking** client（每 client 一条事件循环线程） |
| async 命令体 | Tauri 全局 tokio 运行时 | `respond_async_serialized` / `async_runtime::spawn` |

## 6. 文件落盘纪律与路径安全门

- **原子写单一入口** `core::relay::atomic_write::write_atomic_private_report`（B2）：临时文件 → `sync_data` → rename → 父目录 fsync，权限 0600；写后 `Publication::acknowledge`。用于 registry、settings、quota store、auth 快照、auth.json（`write_auth_if_changed`）、导出文件、pending/dismiss 记录。备份用 `copy_atomic_private`（`auth-{ts}.json`、`registry-{ts}.json`）。
- **非原子写**：`store_bootstrap_mcp_servers` / `store_bootstrap_installed_skills` ⚠（`fs::write`）；`quota_history::append_snapshot_at`（`OpenOptions append` + `write_fmt`，JSONL）。
- **路径安全门**：`ensure_managed_account_snapshot_location` 0x100c885f0（`std::fs::canonicalize(path)` 后 parent 必须等于受管快照目录，否则 `Account snapshot is outside the managed snapshot directory: {p}`；无 parent → `Account snapshot has no parent`）；`ensure_managed_account_snapshot`（`symlink_metadata` 非常规 → `Account snapshot is not a regular file: …`）；`canonical_managed_child_directory` 0x1002bc220（`Managed directory escaped its parent` / `Managed directory is not a regular directory`）。快照文件名 `account-{sha256(key)}.json`（`hashed_account_snapshot_path` 0x100c85a80；非法字符时走 hash，否则按 key 直名 `account_snapshot_path` 0x100c84090）。
- **读容错**：`read_registry_for_mutation` 0x1002b7930（不存在 → 内存默认，不落盘）；`RegistryFile::read` 0x1002ac6e0（失败 → `registry load failed; using empty registry` 日志，用于 `auto_switch_config`）；`read_optional_account_file` 0x1002b76d0（不存在 → None）；`snapshot_path_present`（NotFound → false）。
- **快照路径解析** `oauth_snapshot_path` 0x100b82940：registry 项存在且 path 非空 → 用项路径；否则 `account_snapshot_path`；再过安全门。

## 7. HTTP 端点、请求头与代理

### 7.1 chatgpt.com（用量 / 订阅 / 官方用量 / 重置额度）

| 函数 | 端点 | 头 | 备注 |
|---|---|---|---|
| `api_client::fetch_usage_snapshot` 0x100d260a0 | `GET https://chatgpt.com/backend-api/wham/usage?account_id={id}` | `Authorization: Bearer {token}`（sensitive）、`ChatGPT-Account-Id`、`Accept: application/json`、`User-Agent: AiMaMi/1.2.8` | 非 2xx → `wham/usage`；content_length ≥ 512 KiB+1 或 body > 512 KiB → `wham/usage response exceeded the size limit` |
| `api_client::test_api_connectivity` 0x100d26d70 | `GET https://chatgpt.com/backend-api/accounts/check/v4-2023-04-27` | 同上（无 account_id 时无 Bearer） | 代理探活 |
| `account_metadata::fetch_json` 0x100d32160 | `GET https://chatgpt.com/backend-api/subscriptions` 与 `…/accounts/check/v4-2023-04-27`（query `account_id`） | 同上 + `Origin: https://chatgpt.com`、`Referer: https://chatgpt.com/` | `account metadata endpoint returned HTTP {status}`；body ≥ 512 KiB → `account metadata response exceeded the size limit` |
| `official_account_usage::fetch` 0x1004c0e50 | `GET https://chatgpt.com/backend-api/wham/profiles/merole` | 同上 | 错误码见 §4.5 |
| `account_reset_credits::fetch_json` 0x10055f260 | `GET https://chatgpt.com/backend-api/wham/rate-limit-reset-credits`（query `cursor`）；history：`…/rate-limit-reset-credits/history` | 同上 | 上下文由 `request_context` 组装（api_proxy_config + account_read_context） |

### 7.2 OAuth 授权码换 token `exchange_code_for_tokens` 0x10055db40

- `POST https://auth.openai.com/oauth/token`，form `grant_type=authorization_code&code&client_id=app_EMoamEEZ73f0CkXaXp7hrann&client_secret&code_verifier&redirect_uri=http://localhost:1455/auth/callback`；头 `User-Agent: AiMaMi/1.2.8`、`Accept: application/json`（均 sensitive，不记日志）；`RequestBuilder::timeout`。
- 错误：发送失败 → `无法连接 OpenAI 换取登录凭据（网络/代理问题）：{err}`（log `[oauth_login] token exchange request failed: {err}`）；响应 > 256 KiB → `token endpoint response exceeded the size limit`；读失败 `read token body: {err}`；非 2xx → `[oauth_login] token endpoint HTTP {status}; code={code}` / `…; no structured error code`；解析 `parse token response: {err}`；缺字段 `OAuth token response missing refresh_token` / `…access_token` / `…id_token`。

### 7.3 刷新 token `call_token_endpoint` 0x10064a240

- `POST https://auth.openai.com/oauth/token`，form `grant_type=refresh_token&refresh_token&client_id=app_EMoamEEZ73f0CkXaXp7hrann`；同上头；body 上限 256 KiB；非 2xx → `TokenEndpointErrorValue`（untagged：`{code,type}` 或 string）→ `token_endpoint_error_code`（trim，仅 `[A-Za-z0-9._-]`，1–64 字符）→ `[oauth_login] token endpoint HTTP {status}; code={code}`；`http client: {err}`；`parse token success body: {err}`；成功体 `access_token` 为空 → `token endpoint returned an empty access_token`。

### 7.4 授权 URL（`build_authorize_url` 0x10055d3d0）

`https://auth.openai.com/oauth/authorize` + `response_type=code`、`client_id=app_EMoamEEZ73f0CkXaXp7hrann`、`redirect_uri=http://localhost:1455/auth/callback`、`scope=openid profile email offline_access`、`id_token_add_organizations=true`、`codex_cli_simplified_flow=true`、`originator=codex_cli_rs`、`state`、`code_challenge`、`code_challenge_method=S256`。（二进制同时含 Google OAuth client `1071006060591-…apps.googleusercontent.com` 常量，属 antigravity lane，非本册。）红线 26：`chatgpt.com`/`auth.openai.com` 为公开端点，无 `*.cluster.local` 类内部端点。

## 8. ⚠ 破坏性副作用编目（lane 标注 27 个函数）

| 类别 | 函数（EA） |
|---|---|
| 写 registry/settings/quota | `Repository::save_settings` 0x100288cc0、`persist_registry` 0x10028e820、`quota_store::save` 0x1002c3050 |
| 改/删 auth.json 与快照 | `Repository::switch_account` 0x100289090（非 ⚠ 标注但写 auth.json）、`persist_account_auth` 0x100b82ff0、`write_auth_if_changed` 0x10064b4e0、`logout` 0x1002ab370（⚠ 删 auth.json）、`ExactFileState::restore` 0x1002af4f0、`FileRestoreState::restore` 0x1003a1f30、`failure_after_snapshot_writes` 0x100b85840 |
| 删除账号与隔离区 | `remove_accounts` 0x10028b540、`SnapshotQuarantine::commit_and_purge` 0x1002afb30、`SnapshotQuarantine::rollback` 0x1002b0840、`recover_account_removal_quarantine` 0x1002a5a20、`remove_account_backup_files` 0x1002b9d70 |
| auto-switch 瞬态/pending 文件 | `clear_auto_switch_transient_state` 0x1002a54b0、`clear_pending_auto_switch_request` 0x1002a5640、`clear_pending_auto_switch_request_if_current` 0x1002aa310、`dismiss_pending_auto_switch` 0x10029f820 |
| 导入导出 | `export_accounts` 0x100b7a490（写含 token 明文文件）、`import_accounts` 0x100b7db00 |
| bootstrap 缓存（非原子） | `store_bootstrap_mcp_servers` 0x1002a0f80、`store_bootstrap_installed_skills` 0x1002a51c0 |
| 进程/线程/子进程 | `account_observer::start` 0x10039dbc0（起线程）、`start_usage_refresh_watcher` 0x1004ec530、`start_auto_switch_pending_watcher` 0x1004ed5e0、`get_system_info` 0x1004e7780（`sw_vers` 子进程）、`open_in_browser` 0x10055cb70（`/usr/bin/open` 子进程） |

跨 lane 的 ⚠ 叶子（由本册 owner 调用，证据在 B4）：`CodexProcessLifecycle::launch`（`open` 启动 Codex）、`CodexTransitionFence::acquire_with_policy/finish`（静默退出 Codex）、`platform::daemon::install_daemon/uninstall_daemon`（launchd 服务）、`platform::process::reject_external_codex_writers`。

## 9. Unknown / 边界 / 禁实现

### 9.1 真缺口（禁实现，product_decision）

- **`custom_instructions` ×5**：`load_custom_instruction_state`、`preview_custom_instruction_apply`、`apply_custom_instruction`、`clear_custom_instruction_block`、`rollback_custom_instruction`。前端仅 `assets/index-DJKzTPVu.js` L47 的 `tauriInvokeWrapper` 定义、无页面调用；`customInstructions` i18n 命名空间无代码引用（ui-pages `dead_i18n_namespaces_no_code_usage`）；后端符号 0 / 字符串池 0 / dispatcher 0（`backend/custom-instruction-gap.json`，带正反控制探针）。前端 invoke 将落入 Tauri `command not found`。`Repository::mystery_route_allowed` 读 `settings.customInstructions` 只是 serde 字段键（配置读取），非命令 owner。**不得杜撰 owner、不得实现。**

### 9.2 本 lane 未闭合 / 跨 lane

| # | 项 | 状态与证据 |
|---|---|---|
| U1 | `confirm_pending_auto_switch` 同步体 | dispatcher handler `0x100839b40`（respond_async_serialized）→ B4 `commands::system::confirm_pending_auto_switch_async::{{closure}}` `0x10011bff0`（状态机，`spawn_blocking`）；其 spawn_blocking 闭包体不在 B1 15 份 + B3 68 份 `BlockingTask::poll` 中，本 lane 无 owner 链。归 B4 册；消费者暂以 `confirm_pending_auto_switch_and_restart_codex` 合同为准，不得类推 | 〔R2 指针订正：`confirm_pending_auto_switch_async::{{closure}}`@0x10011bff0（689 B，B4 状态机）已由 B4 lane 反编译；dispatcher 闭包 wrapper 体 0x10020cdc0 已由 R2 W2 `supplementary/async-wrappers` 反编译（inline async on tauri runtime，call_site 0x1008c4f99，无 spawn_blocking、无独立 BlockingTask 体——故 B1/B3 的 `BlockingTask::poll` 清单里找不到同步体属预期，不是缺口）。同步体事实以 B4 分册为准；本条「归 B4 册」维持，消费者仍以 `confirm_pending_auto_switch_and_restart_codex` 合同为准。〕
| U2 | handler → 同步体一跳 | 24 条 async 命令中仅 3 条（OAuth 登录 / 文件导入 / 代理探测）有静态 BFS 记录；其余 21 条的同步体对应靠 owner `callers` + 捕获参数与前端 argKeys 一致（A- 级）；另 11 条 `direct_closure` 命令因 `commands::system` 包装层证据在 B4 册记 A-（本 lane 持有 core owner） |
| U3 | dispatcher 层 | 全表（139 调用点 / 127 命令）与 `generate_handler!` 分发逻辑属 B4 册 |
| U4 | 跨 lane 叶子 | `core::relay::atomic_write::*`、`core::relay::codex_mutation::CodexMutationGate`、`core::relay::router_unlock_auth::live_auth_state`、`core::relay::storage::no_account_router_active`（B2）；`platform::process::{is_codex_app_running, collect_external_codex_writers, reject_external_codex_writers, assert_no_external_codex_writers, CodexTransitionFence, CodexProcessLifecycle}`、`platform::daemon::*`、`platform::proxy::detect_system_proxy_candidates`、`platform::debug_log::app_event`、`commands::tray_menu::refresh_tray_menu(_with_snapshot)`、`commands::system::{confirm_pending_auto_switch_async, <审计会话>mon_once_blocking, rebuild_registry, clean, set_api_proxy_config, get/set_usage_refresh_*, load_pending_auto_switch, load_api_request_context_from_repo, update_usage_refresh_schedule, note_usage_refresh_activity}`（B4）；`core::project_view_handoff::handoff_after_switch`（**未覆盖 128 之一**） |
| U5 | DTO 未逐字段展开 | `RegistryItem`（424 B）、`AccountSummary`、`CoreSnapshotPayload`（0x370 B）、`SwitchPayload`（0x208 B）、`CodexMateSettings`、`QuotaStoreItem`（192 B）、`ApiConfig` 的完整 serde 键表未在 lane role 中列出，仅 `Serialize`/`Deserialize` 函数在册（B 级）；消费者需读对应伪代码取键名 |
| U6 | 数字语义 | `classify_windows_by_duration` 的 361 / 8640 常量、`quota_store::load` 的时效常量（如 8640）按分钟/秒理解未交叉验证；PlanType 判别值 3/4 的标签名取自 `apply_plan_state` 字符串序 |
| U7 | 观察线程节流间隔 | `AuthObservationTracker::poll` 的 `saturating_duration_since` 节流值未归约（recon threadmodel 记为 Instant 节流） |
| U8 | scoped 线程并行度 | `enrich_*` 的 `std::thread::scope` 每账号一线 + `EnrichmentPermit` 限流，具体并发上限未归约 |
| U9 | 后端中文文案 | OAuth/落盘错误的中文用户可见串由后端直接返回（非前端 i18n），见 §2.2/§3.6；移植时需决定走前端 i18n 还是后端原文 |
| U10 | 1 个未解码字段 | `validate_backup` 中 8 字符名 auth 字段（`anon_…_89`） |
| U11 | lane 自评门 | lane `manifest.gate` 自评 `consumerStartReady/strictImplementationUse=true`、`readyToImplement=false`；lane 根**无 `gate-report.json`**（dim 口径为 lane 局部）。bundle 初值不采用 lane 自评 |
| U12 | IDB 写回 | ~~341 函数 comment 字典 + `idb_writeback.py` 就绪，batch 0 执行中 mac:13337 `ida_unreachable`（02:12Z 起 5 次超时 >40 min，`.id0` 变化而 `.i64` 未更新）；状态 `PENDING_RESTART`，恢复后 6 批串行补做（`intermediate/aimami/1.2.8/macos-arm64/idb-snapshot/` 快照在场）~~〔历史记录，已闭合〕341/341 已写回：注释 tag 341/341、归树 341/341、at_root 0（6 批 60×5+41，写回窗 2026-12-07T04:47:32Z–04:47:58Z；回执 `intermediate/aimami/1.2.8/macos-arm64/idb-writeback-completion.json`）；欠账清偿后保真 exact 340 + norm_exact 1 / not_exact 0（原 1024 B 截断的 0x100b7a490 已以来源清单原文重写；回执 `intermediate/aimami/1.2.8/macos-arm64/idb-writeback-debt/idb-debt-writeback-completion.json`） |
| U13 | dim5 / dim6 | Windows-x64 零证据（deferred_until_mac_closure）；dim6/真机对照留空（LIVE_REFERENCE_NOT_RUN）〔收口更新〕windows-x64 状态 ready_for_start（mac 已收口 DONE_STATIC_FULL_BASELINE_MAC、win 未认领未开工；本格 `deferred_until_mac_closure` 为 reduce 时点原文，保留不改） |

### 9.3 排除模块（本 lane 341 函数零命中，1.2.8 厂商已移除）

`voice` / `audio` / `capture` / `runtime-settings` / `trigger-listener`。

### 9.4 前端口径注记

- `ipc-contracts.jsonl` 111 + CCF-only 14 = 125 条真实命令（含 localStorage 误报 2 条剔除：`custom_instructions_entry_enabled`、`recharge_entry_enabled`）；本册 42 条观察命令全部在其中。
- 前端 8 路由中账号域页：`accounts`（`AccountsWorkspace`，`assets/accounts-workspace-Bt7RzKS4.js`，segmented tabs `codex`/`antigravity`；添加账号对话框三页签 官方授权/Auth 导入/Session 导入；导入预览、导出选择、导出确认、切换确认、删除确认、阈值对话框）；`settings`「数据」分组（自动切换、刷新频率、代理）；`overview` 活跃账号卡与代理框。
- 参数漂移注记（前端 vs 1.2.7）：`load_snapshot` 增 `localOnly/forceMetadata`，`import_accounts_from_file` 四参；属事实登记，不作 delta 结论（完整基线）。

## 10. 门控初值与证据指针

- bundle 初值（从严）：`consumerStartReady=false`、`strictImplementationUse=false`、`readyToImplement=false`、`implementation_use=false`、`gate_accepted=false`、`full_leaf_100=false`。本册只提供逐命令合同供复审后逐叶评估（每叶须带 `allowedImplementationMode` 与 `forbiddenAssumptions`）。
- 逐命令维度的静态闭合（本 lane 自评，~~待复审~~〔历史记录，已闭合〕复审已完成：R2 复审确认 `overall = approve`（2026-12-07T11:39Z，`reviews/CLAUDE.md` §4 / `reviews/AGENT.md` §4）；bundle 已收口 `DONE_STATIC_FULL_BASELINE_MAC`（2026-12-07T14:36:10Z）；逐叶三档 ready 评估仍留 ack 节点，门控六旗仍全 false）：dim1 前端触发（42 条观察命令 CCF 终端调用，`unresolved=0`）；dim2 owner+伪代码（341/341）；dim3 调用树叶（fs/http/registry/process/response/error 均到达，A/A- 级）；dim4 DTO/错误/⚠ 副作用（§3–§8）；dim5 仅 macOS；dim6 留空。
- 证据根（env 相对）：`raw/aimami/1.2.8/macos-arm64/backend/accounts/`（`evidence.md`、`manifest.json`、`interface-report.json`〔341 条 role/callers/callees〕、`validation.json`、`data/leaf-rollup.json`、`data/ida-unreachable-event.json`）；17 个 leaf 目录（`api-client`、`auth-observer`、`auth-snapshot-and-identity`、`bootstrap-cache`、`export-import-persist`、`file-locks-and-coordination`、`oauth-refresh-and-login`、`official-usage`、`plan-mapping`、`quota-history`、`quota-store`、`registry-and-local-state`、`reset-credits`、`subscription-metadata`、`switch-and-runtime-snapshot`、`token-import`、`usage-refresh-and-auto-switch-watchers`，各含 `evidence.md/manifest.json/interface-report.json/validation.json`）；`ida/pseudocode/*.c`（801 份，其中 341 份规范头 + 15 份 BlockingTask 同步体 + 4 份线程体；另 441 份为 recon 期 `codexmate_lib_` 前缀旧格式转储）、`ida/decompile-meta.jsonl`、`ida/digest.json`、`ida/owner-chains.json`（39 个 owner 的上行链）、`ida/dispatcher-handler-bfs.json`（handler 深度受限 BFS）、`ida/canonical-modules.json`（132 规范模块集）。
- 前端证据：`raw/aimami/1.2.8/macos-arm64/frontend/{ipc-contracts.jsonl, api-map.json, frontend-control-flow.jsonl, ui-pages.json}`；dispatcher 表：`raw/aimami/1.2.8/macos-arm64/backend/system-run-platform/ida/dispatcher-table.json`；函数宇宙：`backend/function-universe.jsonl`（44609 函数，app 2302）；gap：`backend/custom-instruction-gap.json`；线程模型：`backend/threadmodel.json`；BlockingTask 归属对照：`backend/antigravity/manifest.json.out_of_lane_glue`（68 条）。
- 机器可读摘要：同包 `data/accounts-summary.json`。
