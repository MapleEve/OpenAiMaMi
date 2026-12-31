# FULL-CHAIN-1.2.8-system-run-platform — AiMaMi 1.2.8 macOS 完整基线 · B4 lane 消费者正文

> 当前发布口径：仅 1.2.8 非 Relay 的 95 个生产命令，双平台各 95/95 静态合同闭合。最终 Phase 4 Tier-5 对该范围的 `consumerStartReady=true`、`strictImplementationUse=true`、`readyToImplement=true`、`implementation_use=true`、`gate_accepted=true`，dim6=`PASS_STATIC_ACCEPTANCE_MAPPING`。`full_leaf_100=false`、`live_reference=false`、`runtime_tests_executed=false`、`fullAppCoverageStatus="not-full-app"`；Relay out-of-scope，`custom_instructions×5` 是 true gap，禁止实现。下文早期 false 门禁、旧 IDB 大小与待复核描述是源文档历史检查点；后续晋级只覆盖上述 95 命令，不抹去历史失败或扩大范围。脱敏文本与原始文件字节不同；文中原始大小/哈希仅标识源证据，不能用于校验脱敏副本。引用的 data/pointers/reviews 等未随白名单发布的文件仅作内部来源说明。

> 状态：~~**PENDING_REVIEW**（双路独立复审前草稿；复审后由 ack 节点回填结论）~~（历史）〔历史记录，已闭合〕**复审已完成**：R2 复审确认 `overall = approve`（2026-12-07T11:39Z，`reviews/CLAUDE.md` §4 / `reviews/AGENT.md` §4）；bundle 已收口 `DONE_STATIC_FULL_BASELINE_MAC`（2026-12-07T14:36:10Z）；逐叶三档 ready 评估与 intake ACK 留 ack 节点，门控六旗仍全 false。本册只归约 `raw/aimami/1.2.8/macos-arm64/backend/system-run-platform/` 的已落盘证据，不重新逆向、不连接 IDA、不凭空补写。
>
> - lane：B4 system/platform/run（15 个 cluster，1 个 non_command_backend_cluster_bundle leaf）
> - task_id：`<审计会话>`；session `<审计会话>`；machine <本地机器>（SMB 客户机）
> - 二进制：`raw/binary/AiMaMi 1.2.8.app/Contents/MacOS/AiMaMi`，SHA256 `88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f`，76,645,312 B；IDA 加载 slice = X86_64（通用二进制各 slice 等价为已决事项，红线36）；IDA 输入 SHA 与 SOT 一致
> - 证据根（核源时）：`<内部存储>/raw/aimami/1.2.8/macos-arm64/backend/system-run-platform/`，见 §23
> - 范围：commands::system 30 / commands::hotspot 17 / commands::tray_menu 9 / run 58 / platform 116 / crate root 6 = **236 函数**，全部 Hex-Rays 反编译（235 份直写 + 1 份超大体按块逆向），0 截断桩、0 accepted_unknown、0 genuine_ceiling
> - 排除（PM 拍板）：voice/audio/capture/runtime-settings/trigger-listener，本 lane 236 函数内 **0 命中**
> - 门控（lane 自评不作 bundle 初值；bundle 初始从严全 false）：`consumerStartReady=false` / `strictImplementationUse=false` / `readyToImplement=false` / `implementation_use=false` / `gate_accepted=false`；dim6 留白；LIVE_REFERENCE_NOT_RUN（红线25：未启动真实 App 对照）
> - IDB 写回（红线24/39）：~~**PENDING_RESTART**，本 lane 0/236（见 §21.9）~~〔历史记录，已闭合〕**已完成**：本 lane 236/236 注释 tag 在位并归树、0 stranded、0 /vibe（6 批 40×5+36，写回窗 2026-12-07T04:48:09Z–04:49:00Z；回执 `intermediate/aimami/1.2.8/macos-arm64/idb-writeback-completion.json`）；bundle 级注释欠账已清偿（五 lane 全部 in-tree，exact 2594 + norm_exact 8 / 截断 0 / stranded 0 / /vibe 0；回执 `intermediate/aimami/1.2.8/macos-arm64/idb-writeback-debt/idb-debt-writeback-completion.json`）（见 §21.9）

---

## 0. 【人话结论】

这一册讲的是 AiMaMi 桌面端「除了账号、中转、Antigravity、会话统计之外」的底座：**程序怎么启动、怎么保证只开一份、所有前端按钮怎么找到后端处理函数、退出时怎么拦住用户、怎么管 ChatGPT/Codex 进程、托盘和刘海窗口、后台定时器、守护进程（LaunchAgent）、日志**。236 个函数全部反编译到可实现叶子，没有一处「猜不出」。

1. **启动**（`run` @0x1008bcd10，主线程同步）：解析 Codex 路径 → 初始化调试日志（轮转 + 0o600 + panic hook）→ 记 `app/started` → 建目录并加固 `config.toml`/`auth.json`/`snapshots`/`backups` 权限（失败只告警）→ **单实例 flock**（第二个实例把命令行里的 `aimami://` URL 写进激活请求文件后退出）→ 隐藏启动判定 → 建 RelayManager → 注册插件 → 建 Repository 并注册 5 类 state → 在一条 8MiB 栈的命名线程里构造 Tauri Context/ACL → `Builder::build` → 启动激活监视线程与账号观察线程 → 装 macOS 退出守卫 → 进入事件循环。
2. **IPC 分发**（`generate_handler!` 展开 @0x1008c08c0）：139 个调用点、**127 个去重命令名**，五种形态（59 异步序列化 / 53 同步闭包 / 12 直接应答分支 / 11 直接 spawn / 4 直接调用）。未知命令 → 错误应答；state 未注册 → `#state() called before manage()`。
3. **退出守卫**：`RunEvent::ExitRequested`（无退出码、未批准、路由切换进行中或 codex_router 已启用）→ 阻止退出 + 强制显示主窗口 + emit `codex-router-exit-guard {transitionInProgress}` 让前端弹确认；前端选「关闭路由后退出」调 `quit_after_closing_router`，选「保留路由退出」调 `quit_keeping_router`；后端置 `EXIT_APPROVED` 后 `AppHandle::exit(0)`。macOS `applicationShouldTerminate:` 走同一判定。
4. **Codex 进程治理（⚠ 破坏性）**：`ps`/`lsof` 枚举 → 分类（桌面内置 / IDE 扩展 / npm CLI / Computer Use / 自身 / crashpad）→ 排除自身与受保护进程 → `kill(pid, SIGKILL)` → 3 秒内 300ms 重试直到清空；过渡前先 AppleScript 优雅退出再升级强杀；围栏线程每 80ms 复查、静默窗口需持续 ≥1s。
5. **两个常驻定时线程**：用量刷新（Mutex+Condvar，间隔下限 30s，按「距上次活动的空闲秒数」计时）；自动切换待办轮询（每 5s 读 `auto-switch-pending.json`，`requested_at` 变化即激活主窗口 + emit `auto-switch-pending`）。
6. **守护进程**：`~/Library/LaunchAgents/*.plist` + `launchctl load/unload/remove/list`；daemon 本体是同一二进制的 CLI 分支 `<审计会话>mon_once_cli`（纯同步、无 tokio、无 Tauri）。
7. **托盘 / 刘海窗口 / 日志 / 代理探测 / 目录库校验** 均到字段级（见 §11–§16）。

**没闭合的（§21）**：`custom_instructions` ×5 是厂商死代码（前端有 wrapper、后端零注册，禁实现）；~~`get_hotspot_display`、`restart_codex`、`test_api_proxy_config` 三条异步命令的函数体被编译器内联进 Tauri 库闭包，不在 app 符号面，五个 lane 都没有反编译~~〔历史记录，已闭合〕三条的 wrapper 体 + `BlockingTask::poll` 体已由 R2 W2 `supplementary/async-wrappers` 反编译——async 站点 70/70、blocks_start 3/3 解除（owner 链见 §21 第 2–4 条与 `gate-report.json#command_ledger.blocks_start_resolved_r2`）；Windows 零证据（状态 ready_for_start，win 未认领未开工）；~~IDB 注释归目录未写回~~〔历史记录，已闭合〕IDB 注释归目录已写回（本 lane 236/236；五 lane 全部 in-tree，欠账清偿 exact 2594 + norm_exact 8 / 截断 0 / stranded 0 / /vibe 0）。

## 1. 【架构解释】（术语人话，首次出现）

- **dispatcher / `generate_handler!`**：Tauri 把所有 `#[tauri::command]` 展开成一个大 match，前端 `invoke("命令名")` 的字符串在这里被比较并路由到处理分支。它不是业务代码，但它是 dim1（命令协约）在后端的唯一注册点，所以「127 个命令名 ⇄ 各自的处理函数」这张表就是全 app 的命令总账。
- **owner**：真正干这件事的函数（不是包装层）。本册每条命令都写到「owner 在哪个 lane、哪个地址」。
- **同步闭包 vs 异步序列化**：同步命令在 tokio worker 线程上直接跑完返回；异步命令包成 future 交给 Tauri 全局 tokio 运行时，真正耗时的 IO 再经 `spawn_blocking` 丢到阻塞池。
- **围栏（CodexTransitionFence）**：账号/路由切换前要保证没有 Codex 进程在写 state db。做法是先优雅退出再 SIGKILL，并起一条后台线程持续确认「安静窗口」维持。这是产品选「宁可杀进程也不让 DB 被并发写」的策略。
- **退出守卫（quit guard）**：退出不是直接 `exit`，先问「路由是否正在切换」；是则拦下、显示主窗口、发事件让前端弹确认，用户确认后才置 `EXIT_APPROVED` 真正退出。
- **spawn_blocking**：tokio 的阻塞线程池。命令体里调用的阻塞函数会被单态化成特定 `BlockingTask::poll` 实例，本 lane 用这些实例的哈希把「命令 → 阻塞真体」对上。
- **风险变化**：此前消费侧对启动顺序、锁文件、退出守卫、daemon 安装、kill 范围只有存在性认知；本册后，锁文件路径/权限、激活请求协议、ACL 规模、kill 目标分类与排除项、全部超时常量、Keychain 命令行、LaunchAgent label 与命令序列都有字段级依据；所有 SIGKILL/exit/删文件/chmod 路径已逐函数标 ⚠（§19），供实现侧做破坏性面评审。

## 2. 范围与完整性

| 模块 | 函数 | 反编译 | 说明 |
|---|---|---|---|
| commands::system | 30 | 30 | 系统/设置/daemon 命令层 |
| commands::hotspot | 17 | 17 | 刘海/热点窗口层 |
| commands::tray_menu | 9 | 9 | 托盘菜单 |
| run | 58 | 58（1 份按块） | 引导主流程 / Context+ACL / dispatcher / 53 同步闭包 / RunEvent |
| platform::{single_instance 6, process 38, antigravity 26, paths 16, debug_log 14, daemon 6, proxy 3, update 3, screen 2, codex_catalog 2} | 116 | 116 | macOS 平台层 |
| crate root（request_user_quit / router_exit_guard_state / application_should_terminate / <审计会话>mon_once_cli / daemon inner 闭包 / RouterExitGuardPayload serde） | 6 | 6 | lib.rs 顶层 |

- 枚举来源：`function-universe.jsonl` cls=app 按前缀（四角度 A 符号面）；符号名直接是 `codexmate_lib::{module}::{fn}`，`decompile-meta.json` name_match 235/235 + run::inner 闭包 1。
- 口径核清：lane manifest 的 cluster 表把 run 记 60、crate root 记 4，是分桶时把 2 个 crate-root 函数计入 run 桶；按函数名前缀实算是 **run 58 / crate root 6**，与 evidence.md §2 一致。本册按 58/6。
- 规范归属：`platform::antigravity` 26 函数物理上在本 lane，与 antigravity lane（B3）重叠；bundle 规范归属归 **antigravity 分册**。本册 §9 给证据源摘要与 ⚠ 副作用，不替代该分册。`commands::system` 有 9 个函数同时出现在 accounts lane（B1）的 341 函数内，规范归 B4；`commands::hotspot::cached_antigravity_quota` 规范归 B4。
- 角度 B（前端命令 ⇄ dispatcher）：前端 `ipc-contracts.jsonl` 111 命令 ⇄ dispatcher 127；true_gaps 仅 `custom_instructions` ×5（§21.1）；dispatcher 多出 21 条为前端未静态引用的后端命令（§3.4）。
- 角度 C（语义关键词）：watcher/guard/fence/kill/daemon/launchctl/keychain/activation/quit/tray/hotspot/proxy/update/lock 全二进制扫描命中均落在本 lane 236 函数内或其调用的 core 函数（core 归 B1–B3/B5）。
- 角度 D：236 函数全部在本 leaf，孤儿 0。
- 反截断（红线 13/20）：235 份 `.c` 无 `[N chars total]`/`[TRUNCATED]`/`truncates` 标记、全部以 `}` 收尾；超大体 `run::inner::{{closure}}`（316,832 B / 6,226 块）HexRays 返回 None，按块逆向（块级 callees/strings/consts + 32 批 disasm + 立即数 ASCII 解码），内容级证据足以判定为 `generate_context!` 的常量构造。
- 证据体量：磁盘 235 文件 1,757,976 B（`validation.json`，concat sha256 `99424c27035915f14e6bcf7c51b0a79c89b91e1350395883ba787d5f77260820`）；`interface-report` 的 pseudo_chars 求和 1,680,786。两者差 = 多字节 UTF-8 的字节/字符口径差，不影响截断判定。

## 3. 命令 / 入口全集表

### 3.1 dispatcher 机制（dim1 后端注册点）

- 位置：`run::_{{closure}}::h700aa3d34be10a70` @0x1008c08c0（28,476 B / 474 块）。按 `invoke.command` 名 memcmp/xmm 常量比较分发。
- 139 个调用点 = 127 个去重命令 + 12 个「同一命令的另一应答分支」（`respond_direct`，是 `Result` 的 Ok/Err 不同出口，不是额外命令：`import_skill` ×4、`deactivate_relay_provider` ×3、`rebuild_registry` ×3、`get_autostart_state` ×3、`refresh_single_account_usage`/`load_snapshot`/`get_claude_web_search_compat` 各 ×2）。
- 五种形态：
  1. `respond_async_serialized`（59）：`tauri::ipc::InvokeResolver::respond_async_serialized` → `tauri::async_runtime::spawn`（全局 tokio）。
  2. `direct_closure`（53）：本 lane 内的同步闭包 `run::_{{closure}}::_{{closure}}::h*`，固定形状 = `StateManager::try_get(State<T>)` → `CommandArg::from_command` → 调 handler → `InvokeResolver::respond(result)`。失败分支：state 未注册 → `return_result Err("#state() called before manage() for …")`；参数解析失败 → `return_result Err`。返回裸值的命令（`get_relay_proxy_status`/`get_relay_active`/`load_runtime_display_snapshot`）由闭包补 `CoreEnvelope::ok`。
  3. `respond_direct`（12）：上述同命令的辅助应答分支。
  4. `async_runtime_spawn_direct`（11）：dispatcher 直接调 `tauri::async_runtime::spawn`，future 体是 `respond_async_serialized_inner::_{{closure}}`（Tauri 库符号，不在 app 符号面）。
  5. `direct_command_fn`（4）：直接调 `LoginSlot::cancel`（`cancel_antigravity_oauth_login`）、`commands::antigravity::get_antigravity_applied_enhancements`、`commands::autostart::set_autostart_enabled`、`commands::autostart::get_autostart_state`。
- 未知命令 → `InvokeResolver::respond` 错误应答。
- 证据：`ida/dispatcher-table.json`（139 行含 handler_callees）、`ida/dispatcher-async-bodies.json`（70 个异步站点的 poll 链/最终体）、`ida/dispatcher-routing.json`、`ida/dispatcher-facts.json`、`ida/dispatcher-arms-asm.json`。

### 3.2 owner 链完全落在本 lane 的命令（33 条）

下表「handler」= 真正干活的函数（EA 为 1.2.8 当前二进制地址，作锚点用）；「前端触发」取自 `frontend-control-flow.jsonl` / `beautified/`；「下游」指离开本 lane 后进入的其它 lane（B1 accounts / B2 relay / B5 sessions-analytics）。

**commands::system 同步命令（22）**

| 命令 | 形态 | handler @EA | 前端触发 / argKeys | 行为合同 | 错误 / ⚠ |
|---|---|---|---|---|---|
| `get_device_id` | direct_closure | `commands::system::get_device_id` @0x1004e7400 | index L55 `iE`、L219（feedback.noDevice）、L220（mysteryCode）；`()` | Repository 加锁 → `get_or_create_device_id` → String | 锁中毒 → `poisoned lock: another task failed inside`；⚠ 可能首次创建设备 id 文件（B1） |
| `get_system_info` | direct_closure | @0x1004e7780 | index L55 `iE`；`()` | `SystemInfo{os:"macos", hostname, osVersion}`；hostname 取不到 → `"unknown"`；`sw_vers -productVersion` 失败/非 UTF8 → `"unknown"` | 子进程 sw_vers（只读） |
| `get_image_compat` | direct_closure | @0x1004e8120 | maintenance-page L27 queryFn；`()` | `CodexPaths::resolve_codex_home→from_home` → `core::relay::image_compat::read_image_compat_enabled(config.toml)` → `CoreEnvelope::ok(bool)` | 只读 |
| `set_image_compat` | direct_closure | @0x1004e8530 | maintenance-page L27 mutationFn；`{enabled}` | `CodexMutationGate::lock("updating image compatibility")`（B2）→ `codex_config::update_text(config.toml, "update image compatibility", compose_image_compat_flag, &enabled)` → 返回 `enabled`；文本编辑规则见下行 helper | gate 中毒 → CoreError；`update_text` Err → CoreError 文本；⚠ 写回 `~/.codex/config.toml`；**`core::codex_config::update_text` 属 128 未覆盖函数（core::codex_config 6），原子写盘细节 Unknown**〔R2 指针订正（reduce 时点残留）：`update_text`@0x1006486a0（1429 B）已由 S1 `supplementary/codex-config` 反编译到叶——读→比对→`write_atomic_private_report`（0600 临时文件→rename 原子重写）→`Publication::acknowledge`，config 并发改写最多重试 3 次；见该 leaf interface-report。〕 |
| `compose_image_compat_flag`（helper） | — | @0x1004ea2a0 | — | 纯函数：`enabled=true` → `[features]` 段内替换/插入 `image_generation = false`，无段则文件尾追加 `[features]\nimage_generation = false\n`；`enabled=false` → 从段内删除该键行（含段内后续空行）；处理 CRLF/LF、trim | 纯函数 |
| `force_kill_codex` | direct_closure | @0x1004e7d90 | maintenance-page L27 mutationFn；`()` | `CodexMutationGate::lock("force closing the ChatGPT desktop app")` → `CodexProcessLifecycle::force_close_all` → `CoreEnvelope::ok(ForceCloseResult)` | ⚠ SIGKILL 全部 Codex/ChatGPT 相关进程（§8） |
| `rebuild_registry` | direct_closure ×3 | @0x1004e81b0 | 仅 wrapper 定义 index L47，CCF 无页面调用行；`()` | Repository 加锁 → `rebuild_registry_with_policy(…,0,0,0)` → `CoreSnapshotPayload` | ⚠ 写回 registry/账号快照（B1） |
| `clean` | direct_closure | @0x1004ee3a0 | 仅 wrapper 定义 index L47；`()` | Repository 加锁 → `Repository::clean` | ⚠ 清理面由 Repository 定义（B1）；注意 sessions 页 L156 的 `clean_*` 四命令是另外的命令（B5） |
| `load_bootstrap_state` | direct_closure | @0x1004e8940 | index L47 `dT`（启动缓存）；`()` | Repository 加锁 → `load_bootstrap_state` → `CoreEnvelope::ok(CoreSnapshotPayload)` | 只读 |
| `load_pending_auto_switch` | direct_closure | @0x1004e8fa0 | index L230（guard `!!t || r`；i18n settings.autoSwitchConfirmFailed / accounts.switched）；`()` | Repository 加锁 → `Result<Option<PendingAutoSwitch>, String>` | 只读 `auto-switch-pending.json` |
| `dismiss_pending_auto_switch` | direct_closure | @0x1004ebca0 | index L230；`()` | Repository 加锁 → `dismiss_pending_auto_switch` | ⚠ 清除 `auto-switch-pending.json`（B1） |
| `get_mystery_unlock_grants` | direct_closure | @0x1004eaf60 | index L230 useEffect；`()` | Repository 加锁 → `get_mystery_unlock_grants` | 只读 |
| `merge_mystery_unlock_grants` | direct_closure | @0x1004ec000 | index L220 / L230（guard `Ct.length === Be.length`）；`{grants}` | Repository 加锁 → `merge_mystery_unlock_grants(grants)` | ⚠ 合并写回 grants（B1） |
| `get_notification_client_state` | direct_closure | @0x1004eca90 | index L55 useCallback（guard `!a.current || !l.current`）；`()` | Repository 加锁 → `get_or_create_notification_client_state` | ⚠ 可能首次创建 |
| `get_or_create_remote_device_secret` | direct_closure | @0x1004ed720 | index 直接 `invoke`（未入 ipc-contracts，CCF 有行）；`()` | Repository 加锁 → `get_or_create_remote_device_secret` → String | ⚠ 可能首次生成并持久化 |
| `import_remote_device_secret_if_empty` | direct_closure | @0x1004ee010 | index 直接 `invoke` `{secret}`（未入 ipc-contracts，CCF 有行）；`{secret}` | Repository 加锁 → `import_remote_device_secret_if_empty(secret)` | ⚠ 条件写入 |
| `get_claude_web_search_compat` | direct_closure ×2 | @0x1004ec890 | 前端未观察（仅 mock 分支）；`()` | `RelayManager::list_state` → `relay_state.byte@+407` → `CoreEnvelope::ok(bool)` | 只读 relay state（B2） |
| `set_api_proxy_config` | direct_closure | @0x1004e8ba0 | index L230 mutationFn；`{mode, url}` | Repository 加锁 → `set_api_proxy_config(config)` → `CoreEnvelope::ok(())` | ⚠ 持久化 settings.json（B1） |
| `get_usage_refresh_interval` | direct_closure | @0x1004eb2e0 | index L55 useCallback/useEffect；`()` | Repository 加锁 → `get_usage_refresh_interval` | 只读 |
| `set_usage_refresh_interval` | direct_closure | @0x1004eb500 | index L55；`{interval}` | 保存 → 重读 → `usage_refresh_interval_seconds` → `update_usage_refresh_schedule(secs)` → 返回 interval | ⚠ 写 settings.json + `Condvar::notify_all` 唤醒 watcher；副作用见 §13.2 |
| `get_usage_refresh_all_accounts` | direct_closure | @0x1004ecf80 | index L55（i18n settings.refreshScope*）；`()` | `read_settings`（失败 → 默认）→ `BYTE2(settings+18)` | 只读 |
| `set_usage_refresh_all_accounts` | direct_closure | @0x1004ed270 | index L55；`{enabled}` | Repository 加锁 → `set_usage_refresh_all_accounts(bool)` | ⚠ 写 settings.json |
| `open_path` | direct_closure | @0x1004ee710 | index L230 `r6`/L231、relay-page L33；`{path}` | `Command::new("open").arg(path).spawn()`，成功后关闭子进程 stdio 句柄（fire-and-forget） | spawn 失败 → io::Error 文本；⚠ 以 `/usr/bin/open` 打开任意路径 |

（22 = 上表 22 行；`compose_image_compat_flag` 是 helper 非命令，不计。）

**commands::hotspot 同步命令（4）**

| 命令 | 形态 | handler @EA | 前端触发 | 行为合同 | 错误 / ⚠ |
|---|---|---|---|---|---|
| `has_notch` | direct_closure | @0x1003a1120 | 仅 wrapper 定义 index L47；`()` | mpmc channel + 主线程回调 `platform::screen::has_notch_screen` → `Receiver::recv` 阻塞回传 | send Err → tauri::Error 文本；RecvError → panic |
| `get_hotspot_source` | direct_closure | @0x10039e700 | 仅 wrapper 定义 index L47（`gn`）；`()` | OnceBox+Mutex 加锁 → `read_settings`（失败 → 默认，source=2）→ `settings.byte@18/19` | 锁中毒 → `poisoned lock…` |
| `focus_main_window` | direct_closure | @0x10039e580 | index L47、L55 useEffect（guards `d || b !== r.current`、`if (!d)`、`aimami://` 前缀预检） | `send_user_message`（main 窗口 focus） | Err → drop |
| `hotspot_ready` | direct_closure | @0x10039e310 | index L47（guard `r || <call>`；i18n hotspot.ready）；`()` | source==2 → 不做；否则取 `hotspot` 窗口 → `apply_native_hotspot_properties(show=1)` + `set_window_alpha(1.0)` | UI |

**platform::update 命令（3）**

| 命令 | 形态 | handler @EA | 前端触发 / argKeys | 行为合同 | 错误 / ⚠ |
|---|---|---|---|---|---|
| `set_update_relaunch_reveal` | direct_closure | @0x100b2ba50 | index L55 `_m`（i18n updater.relaunchReveal）；前端键名 `{pending}`，后端形参名 `reveal` | `reveal=false` → 删 marker 两处（NotFound 忽略）；`true` → 建目录 → 写 `{createdAtEpochSecs}` 到临时名 → chmod → rename | ⚠ 写/删 `update-relaunch-reveal.json` |
| `check_update_installability` | direct_closure | @0x100b2c9b0 | index L55 useCallback / L231 useEffect；`()` | `current_exe` → 上三级目录扩展名 `app` → bundle；路径含 `/AppTranslocation/` → `app_translocation`；不以 `/Volumes/` 开头 → `read_only_location`；`xattr -p com.apple.quarantine <bundle>` → `quarantined` / `ok`；返回 `UpdateInstallability{status, bundle_path, exe_path, translocated, quarantined}` | `current_exe` 失败 → `ok`；子进程 xattr（只读） |
| `graceful_restart_for_update` | direct_closure | @0x1008d62c0（闭包内联） | index L55 useCallback，更新器下载并安装（`n("installing")`）后调用；`()` | `set_update_relaunch_reveal(reveal)` → `AppHandle::request_restart` → 应答 | ⚠ 进程重启；`request_restart` 内部属 Tauri 库，本 lane 未展开 |

**异步命令（4，阻塞真体在本 lane）**

| 命令 | 形态 | 阻塞真体 @EA | 前端触发 / argKeys | 行为合同 | 备注 |
|---|---|---|---|---|---|
| `set_hotspot_source` | respond_async_serialized | 最内层闭包 @0x100a1f630 | usage-refresh-scope-setting L1 mutationFn；`{source, enabled}` | Repository 加锁 → `read_settings` → `hotspot_source=(src==2→0)`、flag=`src!=2` → `save_settings` → `Ok(())` | `HOTSPOT_SAVE_FAILED` / `HOTSPOT_BUSY` / `DATA_DIR`；⚠ 写 settings.json |
| `<审计会话>mon_once` | respond_async_serialized | `<审计会话>mon_once_blocking` @0x1004e91d0 | 仅 wrapper 定义 index L47；`()` | §13.4 | ⚠ 持久化 + 自动切换 reconcile |
| `confirm_pending_auto_switch` | respond_async_serialized | async 状态机 @0x10011bff0 → spawn_blocking | index L43 `vg` / L230；`()` | 状态机 state 0..4：首次 poll 起 `spawn_blocking` → JoinHandle::poll → Ready 拷贝结果 | JoinError → tauri::Error 文本；真正切换在 B1（`Repository::confirm_pending_auto_switch` @0x10029e930） |
| `confirm_pending_auto_switch_and_restart_codex` | respond_async_serialized | 同上 @0x10011bff0 | index L230；`()` | 同一状态机（两条命令共用同一 async 体单态化） | 同上 |

证据等级说明：`<审计会话>mon_once` / `set_hotspot_source` 的 async 包装体是 Tauri 库闭包（@0x100197980 / @0x1001ee220），未反编译〔历史记录，已闭合〕（R2 W2 `supplementary/async-wrappers` 已反编译两个 wrapper 体及其 `BlockingTask::poll` 体〔0x1009c5150 / 0x1009c4830，均 Hex-Rays OK〕；下方链接依据为 reduce 时点推断，原句保留）；「命令 → 阻塞真体」的链接依据是 `spawn_blocking_entry_wrappers` 里 `BlockingTask::poll` 的单态化哈希（`hb8a91638b97e9252` / `hb1d7f1914fedd4c4`）以该阻塞真体为真体。链接为高置信推断，阻塞真体本身已反编译。

### 3.3 由本 lane dispatcher 闭包路由、owner 在其它 lane 的命令（5）

| 命令 | 闭包 @EA | owner | lane |
|---|---|---|---|
| `get_relay_proxy_status` | @0x1008c7c20 | `RelayManager::compose_proxy_status` → `CoreEnvelope::ok` | B2 |
| `get_relay_active` | @0x1008c8fa0 | `RelayManager::get_active` → `CoreEnvelope::ok` | B2 |
| `load_relay_state` | @0x1008c8010 | `commands::relay::load_relay_state` @0x1005a7c40 | 无 lane 覆盖（commands::relay 包装层未逆，见 §21.5） | 〔R2 指针订正：`commands::relay` 17 包装已由 S3 `supplementary/relay-wrappers` 全部反编译（`load_relay_state`@0x1005a7c40，560 B），见 bundle `logic/FULL-CHAIN-1.2.8-supplementary.md` 与 relay 分册。〕
| `cancel_chatgpt_oauth_login` | @0x1008c8b90 | `commands::account_oauth::cancel_chatgpt_oauth_login` @0x100d3c800（无 state） | B1 |
| `load_runtime_display_snapshot` | @0x1008c8df0 | `commands::accounts::get_cached_display_snapshot` @0x1003a3b90（原记 `0x10069d3ae21c6f3d498` 为符号 hash 片段拼接，function-universe 实为入口 0x1003a3b90 / 359 B） → `CoreEnvelope::ok` | **无 lane 覆盖**（§21.6）〔R2 指针订正：owner 已在 B1 分册 §1.4（A 级）；R2 已闭合：见 supplementary/async-wrappers dispatcher call_site 0x1008c8df0 的路由事实〕 |

其余 dispatcher 行（`handler_callees` 指向 commands::relay/mcp/skills/autostart/deeplink/analytics/debug_* 或 respond_async_serialized）只提供路由事实，owner 合同见各 lane 分册；其中 `commands::relay` 17、`commands::mcp` 4、`commands::autostart` 5、`commands::deeplink` 5、`commands::analytics::set_dashboard_analytics_active` 1 属 128 未覆盖函数（§21.5）。 〔R2 指针订正：上列 `commands::relay` 17 / `mcp` 4 / `autostart` 5 / `deeplink` 5 / `analytics` 1 / `debug_*` 均已由 S1（mcp）/ S2（autostart / deeplink / analytics / debug-bundle / debug-report-upload）/ S3（relay-wrappers）覆盖，不再是「128 未覆盖函数」；见 `logic/FULL-CHAIN-1.2.8-supplementary.md`。〕

### 3.4 仅注册、前端未静态引用的后端命令（dispatcher − 前端 111）

`begin_antigravity_oauth_login` / `cancel_antigravity_oauth_login` / `diagnose_codex_router` / `get_antigravity_local_usage` / `get_claude_web_search_compat` / `get_codex_local_usage` / `get_official_account_usage` / `get_or_create_remote_device_secret` / `get_relay_active` / `get_relay_proxy_status` / `graceful_restart_for_update` / `import_account_token` / `import_remote_device_secret_if_empty` / `mutate_antigravity_accounts` / `preview_account_token_import` / `quit_after_closing_router` / `quit_keeping_router` / `set_claude_web_search_compat` / `set_update_relaunch_reveal` / `test_relay_draft_stream` / `test_relay_provider_stream`（21 条，lane 的 111 口径）。

本册按 CCF 直读 `invoke` 对这 21 条重新定档：**15 条为真实观察** — 8 条 `ccf_direct`（`begin_antigravity_oauth_login`、`cancel_antigravity_oauth_login`、`get_antigravity_local_usage`、`get_codex_local_usage`、`import_account_token`、`preview_account_token_import`、`test_relay_draft_stream`、`test_relay_provider_stream`）+ 7 条 index 内直接 `invoke`（`get_or_create_remote_device_secret`、`import_remote_device_secret_if_empty`、`graceful_restart_for_update`、`set_update_relaunch_reveal`、`quit_after_closing_router`、`quit_keeping_router`，以及 `mutate_antigravity_accounts` 在 antigravity chunk L146）；**6 条维持「仅注册」**：`get_claude_web_search_compat`、`set_claude_web_search_compat`（只在 mock 分支）、`get_relay_active`、`get_relay_proxy_status`、`diagnose_codex_router`、`get_official_account_usage`。

### 3.5 非 IPC 入口（native / 平台回调，dim1 同平台替代路径）

| 入口 | 处理函数 @EA | 合同 |
|---|---|---|
| 托盘菜单 id：`tray_quit` / `tray_open_main` / `tray_active_title` / `tray_active_subtitle` / `tray_bootstrap_title` / `tray_bootstrap_subtitle` / `tray_codex_router_header` / `tray_codex_router_status` / `tray_account:<key>` | `handle_tray_menu_event` @0x1003b2450（经 `run::_{{closure}}::_{{closure}}::h48fdb2bce840a496` @0x1004446d0 分发） | §11 |
| `RunEvent::ExitRequested` / `Exit` / `Reopen` | `run::_{{closure}}::h3e8628c482f4d505` @0x1008c0660 | §4 |
| NSApplicationDelegate `applicationShouldTerminate:` | @0x1008bcbf0 | §4 |
| NSWorkspace / NSApplication 通知（`addObserverForName` ×6 次；证据列出 5 个通知名：`NSApplicationDidChangeScreenParameters`、`NSWorkspaceDidWake`、`NSWorkspaceScreensDidWake`、`NSWorkspaceSessionDidBecomeActive`、`NSWorkspaceActiveSpaceDidChange`） | `install_native_hotspot_observers` @0x1003a0a90 → `schedule_hotspot_relayout` | §12 |
| deep-link 插件事件 `deep-link://new-url` | run() 内注册（Tauri 插件回调，未逆） | 只注册事实；处理归 deeplink 命令 `parse_aimami_deeplink`（未覆盖） | 〔R2 指针订正：`parse_aimami_deeplink` 已由 S2 `supplementary/deeplink` 覆盖（5/5）。〕
| 更新器插件（pubkey `tauri` / `core`） | run() 内注册 | 只注册事实 |
| shell 插件 open 注入（`a[target=_blank]` 点击 → `plugin:shell|open` 脚本） | run() 内注册 | 只注册事实 |
| LaunchAgent 拉起的 CLI 分支 | `<审计会话>mon_once_cli` @0x1008bb600（`AiMaMi::main` 直接调用） | §10 |

## 4. 启动链（`run` @0x1008bcd10，主线程同步，顺序合同）

1. `CodexPaths::resolve_codex_home` → `from_home`（§7）。
2. `debug_log::init`（§15）。
3. `app_event("app","started", pid=… exe=…)`；`current_exe` 取不到 → `<unknown>`。
4. `ensure_directories` → `harden_private_file(config.toml, auth.json)` → `harden_private_tree(snapshots, backups)`；任一失败只 warn `[AiMaMi][permissions] failed to harden private local state: …`，不中止。
5. **单实例** `single_instance::imp::acquire`（§5）。失败 → warn `[AiMaMi] another instance is already running; exiting: …` → 扫描 argv 中以 `aimami://` 开头的参数 → `request_existing_instance_activation_with_url`（失败 → `[AiMaMi] failed to activate the running instance`）→ **返回（进程退出）**。
6. `should_launch_hidden`（§14）→ 存入 managed state。
7. `RelayManager::new`（B2；自建 2-worker tokio 运行时 `aimami-relay-rt`）。
8. 插件：updater（pubkey）、autostart（args 含 `--hidden` 时隐藏）、deep-link（`deep-link` + `new-url`）、dialog、process、shell（含 `_blank` 注入脚本）；任一 `valid plugin` 断言失败 → panic。
9. `Repository::new`（B1）→ `manage` 五类 state：Repository、antigravity::State、RelayManager、CodexMutationGate、updater/hidden 标志。
10. 命名线程 `generated tauri context creation`（栈 8MiB，spawn 失败 → panic `unable to create thread with 8MiB stack`）运行 `run::inner::{{closure}}` @0x1003433c0 并 join；线程 panic → `the generated Tauri \`Context\` panicked during creation` → `exit(101)`。
11. `Builder::build`（Err → unwrap `error while building AiMaMi`）。
12. `start_activation_watcher`（Err → warn `[AiMaMi] failed to start single-instance activation watcher`）；`account_observer::start`（B1；Err → warn `[AiMaMi][accounts] failed to start auth observer`）。
13. 记录主线程 id；crossbeam channel + `CFRunLoopSourceCreate/AddSource(kCFRunLoopCommonModes)/WakeUp` 装退出守卫 → `EventLoop::run` 阻塞。

⚠ 副作用：建目录、chmod、process::exit 路径、注册插件、起两条常驻线程、装 RunLoop 守卫。

## 5. 单实例与激活（platform::single_instance，6 函数）

- **锁**（`imp::acquire` @0x10044c660）：`dirs::data_dir()`（失败 → temp_dir）→ `dev.aimami.desktop/aimami-single-instance.lock`；目录 `DirBuilder::create(0o777)` 失败 → `prepare single-instance lock dir failed: {}`；`OpenOptions(write+create, 0o600)` 失败 → `open single-instance lock failed ({})`；`flock(LOCK_EX|LOCK_NB)` 失败 → `AiMaMi is already running`；成功 → `set_len(0)` + 写 pid。
- **第二实例激活请求**（`request_existing_instance_activation_with_url` @0x1004f0540）：路径 `dev.aimami.desktop/aimami-activate.request` → `uuid::Uuid::new_v4` → 序列化 `{token: <uuid lower-hex>, url: Option<String>}` → 写临时文件 `<name>.{}` → `rename` 到目标；任一步失败 → `remove_file` 临时文件 + 错误文本（`prepare activation request dir failed:` / `serialize activation request failed:` / `create activation request failed:` / `write activation request failed:` / `commit activation request failed:`）。⚠ 写/重命名/删临时文件。
- **激活监视线程**（`start_activation_watcher` @0x1004f0330 → 线程体 @0x1003bf9b0）：每 120ms `read_to_string` 请求文件；内容 trim 后与上次不同 → `parse_activation`（JSON 首字符须为 `{`；解析 `ActivationRecord`，**token 被丢弃，只保留 url**；空/非 JSON → None，解析错误 → Err 哨兵）→ Ok → 主线程 `send_user_message(#28)` 激活主窗口 + `emit("deeplink-activate", url)`；`Arc.stop` 置位即退出。
  - **事件 payload**：`url: Option<String>` 序列化 → 字符串或 null（emit 调用传入 24 字节 = `Option<String>`）。前端监听（index L25094）guard：`typeof payload == "string" && payload.length > 0` 才处理 — 与后端一致。
- run() 对 argv 的预检（已复核伪代码）：遍历 `std::env::args()`，取**首个**满足 `len ≥ 9` 且前 8 字节 == `aimami:/`（u64 立即数 `0x2F3A696D616D6961`）且第 9 字节 == `/` 的参数，即 9 字节前缀 `aimami://`；无匹配则 url 为 None。

## 6. generate_context（`run::inner::{{closure}}` @0x1003433c0，按块逆向）

- 内联构造 Tauri Config：productName `AiMaMi`、version `1.2.8`、identifier `dev.aimami.desktop`、publisher `borawong`、description `Cross-platform desktop companion for Codex`、窗口 `main` + `hotspot`（webview label `hotspot`，入口 `index.html`）、devUrl `http://localhost:3123/`、updater minisign 公钥（base64，公开密钥）、图标 32x32/128x128/@2x/icon.icns/con.icns、bundle 配置。
- **ACL**：lane 自报 **16 个 manifest**、364 条 `allow-*`/`deny-*` Permission 写入 BTreeMap、108 条 ResolvedCommand（每条 `windows=["main","hotspot"]`，216 个 glob Pattern）、`RuntimeAuthority::new`。证据里出现的 manifest 名为 `core:`{app, event, image, menu, path, webview, window} 7 个 + `plugin:`{app, deep-link, dialog, event, image, menu, path, process, shell, tray, updater, webview, window} 14 个，共 21 个名字 — **计数 16 与名单 21 不一致**，名单属前缀/邻接片段级证据，确切 manifest 集合列入 Unknown（§21.8）。
- 失败路径：alloc 失败 → `handle_alloc_error`；`unwrap_failed` 218 处。
- **Unknown**：364 条 Permission 的完整标识符与 16 个 manifest 的确切集合均未逐条枚举（只有计数 + 前缀片段，如 `allow-op`/`deny-exe`、`core:res`/`core:tra`），见 §21.8。

## 7. 路径层（platform::paths，16 函数）— `CodexPaths` 合同

- `resolve_codex_home`：`$CODEX_HOME` 非空 → 用之；否则 `~/.codex`；无 HOME → None。
- `from_home`（@0x1007743b0）字段（相对 codex home；lane 证据列出的路径片段）：`config.toml`、`sqlite_home`（来自 `configured_sqlite_home`）、`custom-instructions`、`auth.json`、`session_index.jsonl`、`archived_sessions`、`skills`、`registry.json`、`snapshots`、`backups`、`auto-switch.log`、`skill-backups`、`quota-history.jsonl`、`settings.json`、`bootstrap-cache.json`、`auto-switch-pending.json`、`auto-switch-snooze.json`、`voice-workspace.json`、`voice-runtime.json`、`state.json`、`AGENTS.md`、`quota-store.json`、`registry-backups`、`Library/LaunchAgents/dev.aimami.auto-switch.plist`；字符串池另见 `codexmate`、`aionsale`、`relay`、`history`、`relay.aimami_probe`/`probe` 片段（`relay/state.json`、`custom-instructions/history/` 的逐字段拼接本 lane 未单独确认，沿 1.2.7 合同 §5.2 布局作参照）。⚠ 发现旧 `codexmate` 目录 → rename 迁移（历史路径，失败不中止）。voice 两文件只是路径字段，不在本基线范围。
- `configured_sqlite_home`：`$CODEX_SQLITE_HOME` 非空绝对路径 → 用之；否则读 `config.toml` 的 `sqlite_home`（相对路径 join cwd）；解析失败 → None。
- state db：`state_db_search_dirs` = `[sqlite_home]` 或 `[]`；`resolve_codex_state_db` 取首个存在的 `state_5.sqlite`；`all_codex_state_dbs` 对每目录取最高版本 `state_N.sqlite` 并去重；`runtime_state_db_candidates_for_home` 列出所有 `state_*` 文件；`highest_state_db`/`state_db_version`（解析 `state_N`）；`with_state_db_override` 替换字段；`current_codex_state_db_path` 兜底字面 `state_5.sqlite`。
- `state_db_score`（@0x1007700d0）：`rusqlite open_with_flags(只读)+busy_timeout` → `PRAGMA table_info(threads)` 列存在性 → `SELECT COALESCE(MAX(updated_at),0)` / `MAX(updated_at_ms)` / `COUNT(*)`（含 `WHERE COALESCE(archived,0)=0`）→ 打分（列齐全/新近/数量）；探测失败 → warn `[AiMaMi][state-db] semantic probe unavailable for {path}` 并返回基础分。
- `catalog_db_path`：`configured_sqlite_home/sqlite` → `codex_catalog::resolve`（§16）。
- `ensure_directories`：递归建目录树。
- 权限加固：`harden_private_file`（`symlink_metadata` 非符号链接 → `set_permissions(0o600)`）、`harden_private_tree`（递归：目录 0o700 / 文件 0o600）。⚠ chmod。

## 8. Codex 进程治理（platform::process，38 函数，⚠ 破坏性）

**发现**：`codex_app_bundle_path` 候选 `~/Applications/ChatGPT.app`、`/Applications/ChatGPT.app`、`mdfind "kMDItemCFBundleIdentifier == 'com.openai.codex'"`；逐个 `plutil -extract CFBundleIdentifier raw -o - <bundle>/Contents/Info.plist` 校验 id = `com.openai.codex` 且 `Contents/MacOS/<CFBundleExecutable>` 存在；按路径稳定排序取首个；无 → Err。`codex_bundled_cli_path` = `Contents/Resources/codex-cli/CodexCLI.app/Contents/MacOS/codex` 或 `Contents/Resources/codex`（缺失 → `CODEX_ENGINE_NOT_FOUND: 未找到当前 ChatGPT 桌面端的内嵌 Codex 引擎`）。

**枚举**：`ps -axo pid=,command=`（全量）或 `ps -p <pid> -o pid=,command=`；`codex_macos_main_process_pid` = 首个命令行以主可执行路径开头的进程；`is_codex_app_running` = 主 pid 存在，或 `osascript -e 'application id "com.openai.codex" is running'` 输出 `true`。DB 持有者：`lsof -t <db>`（含 `-wal`/`-shm`）→ `ps -p <pid> -o comm=`；`lsof` 非零退出 → 空集；排除自身 pid。

**分类**（`classify_macos_codex_writer`）：`/chatgpt.app/contents/` 或 `/node_modules/@openai/codex/` → 桌面内置；`/.vscode|/.vscode-insiders|/.vscode-oss|/.cursor|/.windsurf/extensions/openai.chatgpt` → IDE 扩展；`/.codex/computer-use/` → Computer Use；`/AiMaMi.app/` → 自身；`.volta`/`.nvm`/`.local/bin`/`.local/share/pnpm` → npm 安装 CLI；`crashpad_handler` → 其他。`is_protected_process_command`：自身、`Codex Computer Use.app`、`crashpad_handler`/`crashpad` → 受保护（不 kill）。

**kill 链**：
- `collect_codex_kill_targets`：ps 匹配 + DB 持有者 → `HashMap<pid,name>` 去重 → 排除自身与受保护；ps 失败 → `ps failed: `。
- `force_kill_targets` @0x1004f0ee0（kill 内联于 `FilterMap::next` @0x1004a2e70）：对每个 pid `kill(pid, 9)`；errno ESRCH 忽略；其它 → `pid={pid}: {err}` 收集，非空 → Err。
- `kill_codex_processes_until_clear` @0x1004fb7d0：deadline 3s；每轮 collect → 空 → 校验 `protected_codex_db_holders` → Ok；非空 → kill（失败 warn `[AiMaMi][codex-process] force kill attempt failed:`，保留最后错误）→ sleep 300ms；超时 → `CODEX_FORCE_KILL_FAILED: {targets}: {errs}`。
- `enforce_codex_quiet_window_with` @0x1004facf0：deadline = 入参 timeout；每 80ms collect → `WriterGenerationTracker::observe`（代数码 0=空/1=变化/2=稳定/4=相同）→ 需要时 `quiesce_codex_transition_targets`（失败 ≤3 次 warn `[AiMaMi][codex-process] quiet-window safe shutdown request failed attempt=n/3`）→ 目标连续清空 ≥1s（1,000,000,000 ns）且无目标 → Ok；超时 → `codex_transition_quiet_timeout` 的错误。
- `quiesce_codex_transition_targets`：空 → Ok；strict → 直接 kill；否则扩展目标集（外部写入者 + 匹配进程）再 kill。
- 超时错误（`codex_transition_quiet_timeout`）：目标非空 → `CODEX_TRANSITION_QUIET_TIMEOUT: 仍在运行的 Codex 进程: {pids}`；目标空但 ChatGPT 仍运行 → `CODEX_ORPHAN_WRITER_TIMEOUT: ChatGPT 主进程已退出，但孤儿 Codex 写入进程未能正常终止：{…}`。

**生命周期**：
- `CodexProcessLifecycle::force_close_all`：t0 → collect → kill until clear → `app_event("codex_process_lifecycle","force_close_complete","count={} elapsed_ms={}")`。
- `prepare_transition` @0x1004f2af0：运行中 → `osascript -e 'if application id "com.openai.codex" is running then tell application id "com.openai.codex" to quit'`（失败 → warn `[AiMaMi][codex-process-lifecycle] graceful quit request failed; escalating to verified force close:`；spawn 失败 → `osascript quit Codex host failed:`）→ 轮询主 pid 退出 → 未退 → 外部写入者检查 → 匹配进程 → kill until clear → 失败 → `CHATGPT_DESKTOP_FORCE_KILL_FAILED`。
- `launch` @0x1004f3df0：bundle → `CFBundleExecutable` → `/usr/bin/open`（`launch_environment::macos_open_command` 把 `NO_PROXY`/`no_proxy`/`HTTP(S)_PROXY` 以 `--env K=V` 透传；stderr 经 `redacted_stderr` 脱敏）→ 轮询主 pid 至多 10s（`Codex/ChatGPT main process did not start within 10s:` → `launch_timeout`）→ 活体校验 `SWITCH_LIVE_VERIFY_FAILED`；日志 `launch_requested`/`launch_ready`/`launch_timeout`。⚠ 启动外部进程。
- **围栏** `CodexTransitionFence::acquire_with_policy` @0x1004f12f0：best-effort NativeOff 预检 `prepare_transition`（失败 warn `[codex-transition-fence] best-effort NativeOff preflight could not stop Codex writers:`）→ 起围栏线程（@0x1003bef90：每 80ms collect → observe → gen∈{1,2,4} → quiesce；成功 ≥3 次 → done；失败记 `safe shutdown request failed attempt=n/3`）→ `enforce_codex_quiet_window_with`；错误 `CODEX_TRANSITION_FENCE_START_FAILED` / `[codex-transition-fence] Codex re-entered while acquiring transition quiet window; recovered events={n}` / `proceeding without an initial quiet window…`。`finish`：join 线程 → collect → 受保护持有者 → settle 静默窗口；失败仅 warn `[codex-transition-fence] best-effort NativeOff transition could not settle Codex after reconciliation:`。调用方：B1 切换链（`perform_switch_payload_with_restart`、`switch_account_and_restart_sync`、`DesktopClient::begin/finish`）与 B2 `router_transition::run_with_environment` ×4、`rollback_router_enabled_stably`、`reconcile_current_mode_locked_from_with_writer_policy`。
- `reject_external_codex_writers` @0x1004f9b00：**空实现**（直接 Ok）— 1.2.8 对外部写入者不拒绝；`assert_no_external_codex_writers` = collect → reject（即不拒绝）。`active_codex_state_db_path`：多个 app-server 持有 → warn `[AiMaMi][state-db] multiple Codex state databases are held by app-server; falling back to semantic resolution:` → 语义最高分。

## 9. Antigravity 桌面应用治理（platform::antigravity，26 函数；规范归属 antigravity 分册，本节为证据源摘要）

- `Installation::discover`：`~/Applications/Antigravity.app` 与 `/Applications/Antigravity.app` **同时存在 → `MULTIPLE_INSTALLATIONS`**；单个 → Ok；无 → Err。`supported` = `Contents/MacOS/Antigravity` 是文件。
- `asar_version`：读 `app.asar` 头（u32 LE 长度 + JSON）→ `files…package.json` 的 offset/size → seek+read → `version`。`require_current_version`：当前版本 ≠ asar 版本 → `VERSION_UNSUPPORTED`；`require_supported` 同。
- 进程枚举：`/bin/ps -axo pid=,comm=` + `proc_pidinfo`；`macos_live_related_processes`（comm 含 `antigravity` 或匹配本安装路径）；`has_live_macos_main_binary`（comm 文件名 = 主二进制名）；`desktop_restart::running_desktop`（`NSRunningApplication::runningApplicationsWithBundleIdentifier("com.google.antigravity")`，canonicalize bundleURL 等于本安装）。
- `close` @0x100769b80：版本校验 → 无相关进程 → Ok；有非本安装路径的 → `OTHER_CLIENT_RUNNING`；`osascript -e 'tell application id "com.google.antigravity" to quit'`（`run` 15s 超时）→ 轮询 10s 每 100ms → 超时 `CLIENT_STILL_RUNNING`（**不强杀**）。
- `assert_closed`：版本校验 → 仍有进程 → `CLIENT_STILL_RUNNING`。
- `open`：`/usr/bin/open -a <bundle>`。`start_enhanced_if_closed` @0x100767ac0：已运行 → Running；否则版本校验 → `NSWorkspace.openApplicationAtURL(configuration: args --remote-debugging-address=127.0.0.1, createsNewApplicationInstance, allowsRunningApplicationSubstitution)` → mpmc `recv_timeout` 等 `CLIENT_OPEN` → UDP 探测 `ENHANCE_CONNECT 127.0.0.1`；错误 `PROCESS_START`/`PROCESS_TIMEOUT`/`ENHANCE_CHANGED`/`ENHANCE_AMBIGUOUS`。⚠ 启动外部进程（带远程调试参数）。
- `desktop_restart::quit_confirmed_desktop`：版本校验 → `running_desktop` → 逐个 `NSRunningApplication::terminate` → 轮询（`stage=bundle_helpers count=…`）→ `restart_quit_done`/`restart_quit_timeout`。⚠ 终止外部进程。
- `owns_service` / `loopback_listener_owner`：`lsof -nP -iTCP -sTCP:LISTEN -Fpn` 解析 `p<pid>`/`n127.0.0.1:port`/`n[::1]:port` → `ps -p <pid> -o comm=` → canonicalize 后 `starts_with` 本安装。
- **Keychain**（`native_keychain`）：`write_line` 构造 `/usr/bin/security add-generic-password -U -s gemini -a antigravity -w "<转义>"`（非 UTF8 或含控制字符 → `CREDENTIAL_FORMAT`；长度 >0xFFF → `VAULT_LIMIT`）；`run` @0x10076d2a0：子进程 stdin/stdout/stderr 管道 → spawn（失败 `VAULT_TOOL`）→ 读线程（1MiB 上限）→ `try_wait` 50ms 轮询 → 超时 `VAULT_TIMEOUT` → `Child::kill`+`wait`；输出超限 `VAULT_LIMIT`。读命令 `find-generic-password -s gemini -a <acct> -w`/`-q`；另有 `delete-generic-password`。⚠ 凭证以明文命令行参数传给 `security`；`NativeStore` 路径 `$HOME/.gemini/jetski-standalone-oauth-token`；`close_for_switch` = 读 keychain 字节 → 关闭应用 → 写回凭证行。
- `antigravity::run` @0x10076f7f0：通用子进程执行器（stdin(1)/stdout(2)/stderr(1) 管道 → 读线程 2MiB 上限 → `try_wait` 50ms → 超时 `PROCESS_TIMEOUT` → kill+wait；spawn 失败 `PROCESS_START`；线程 panic `PROCESS_QUERY`）。⚠ 超时 kill 子进程。

## 10. 守护进程（platform::daemon 6 + crate root 2）

- **安装**（`install_daemon` @0x100777d70）：`LEGACY_DAEMON_CLEANUP` Once（旧 label `dev.aionsale.auto-switch` 一次性清理）→ `escape_xml_text`（`& < > " '` → 实体）转义 exe 与 args → format plist XML（label `dev.aimami.auto-switch`）→ `DirBuilder::create(0o777)` 父目录 → `write_atomic_private_report(plist)`（私有原子写，B2 `atomic_write`）→ `Publication::acknowledge` → `launchctl load -w <plist>`（spawn 失败 → `launchctl load failed: {}`）→ `launchctl_label_exists` → 真 → Ok；假 → `launchctl load succeeded but label missing: {}`。⚠ 写 plist + launchctl。
- **卸载**（`uninstall_daemon`）：plist 不存在 → 若旧 label 仍存在 → `launchctl remove dev.aionsale.auto-switch` → 仍存在 → Err；plist 存在 → `launchctl unload -w <plist>` → label 仍存在 → `launchctl remove` → 仍存在 → Err → `remove_file(plist)`（NotFound 忽略）→ Ok。⚠ launchctl + 删文件。
- **状态**（`check_daemon_state`）：plist 不存在 → 2（未安装）；存在且 label 不在 → 1（已安装未加载）/ 0（运行中）。`launchctl_label_exists` = `launchctl list dev.aimami.auto-switch` 退出成功。`command_error_text` = stderr+stdout trim。
- **plist 文件名**：`install_daemon` 的 plist 路径由调用方（B1 `Repository::load_local_state_synced` / `restore_auto_switch_service`）传入；`CodexPaths` 暴露 `Library/LaunchAgents/dev.aimami.auto-switch.plist`；字符串池同时含 `dev.aionsale.auto-switch.plist`。lane evidence.md 与 threadmodel.json 写作 `dev.aionsale.auto-switch.plist` 文件名，但本 lane 伪代码只能证明 **label** 与命令序列，不能定文件名 → §21.7。
- **daemon 本体**（`<审计会话>mon_once_cli` @0x1008bb600，`AiMaMi::main` 直接调用，无 tokio/无 Tauri）：CodexPaths → `debug_log::init` → `app_event("auto_switch","daemon_started","mode=scheduled")` → `auto_switch_config` → `load_local_state_synced` → `enrich_accounts_via_api_with_subscription_policy`（`thread::scope` 扇出 + `reqwest::blocking`）→ `persist_progressive_state` → 配置未变 → `reconcile_auto_switch_request` / 变 → `sync_auto_switch_request` → `build_daemon_payload` → `daemon_succeeded(result=ok)`；任一步失败 → `daemon_failed`。⚠ 持久化 + 自动切换 reconcile。
- 调用方：`Repository::load_local_state_synced`、`restore_auto_switch_service`、`build_daemon_payload`、`make_status_payload_with_service_state`、`update_auto_switch_config`（均 B1）。

## 11. 托盘（commands::tray_menu，9 函数）

- `create_tray_menu` @0x1003b1ee0：`accounts::get_cached_display_snapshot` 有 → `create_tray_menu_from_snapshot`；无 → Repository 加锁 → `load_bootstrap_state` → Err → `create_bootstrap_tray_menu`；否则按快照。
- `create_bootstrap_tray_menu`：header `AiMaMi` + `tray_bootstrap_header`/`tray_bootstrap_subtitle` + separator + Codex 路由段 + `tray_open_main` + `tray_quit` + `tray_account:<key>` 项 → build。
- `create_tray_menu_from_snapshot`（@0x1003b4880）：header + `tray_active_title`/`tray_active_subtitle`（含账号与配额文本 `quota_text`）+ separator + 路由段 + 每账号一项 `tray_account:<key>` + `tray_open_main` + `tray_quit`。
- `append_codex_router_section`：`RelayManager::snapshot_sanitized` 失败或无 state → 原样返回；成功 → separator + `tray_codex_router_header`（`Codex`）+ `tray_codex_router_status`，文案三态：`智能路由：未启用` / `智能路由：已启用 · 暂无中转模型` / `智能路由：已启用 · 路由 {} 个中转模型`。
- `quota_text`：字段@+80 为 2 → `--`；字段@+120 为 2 → 仅 `{}(@+112)`；两者都有 → `{}/{}(@+112,@+152)`；否则 `{}(@+112)`。
- `refresh_tray_menu` / `refresh_tray_menu_with_snapshot`：build → `TrayManager::tray_by_id("main")` → `set_menu`；tray 不存在 → drop。调用方：B2 relay 命令 `delete_relay_provider`/`import_relay_config`/`upsert_relay_provider`，异步体 `set_codex_router_enabled`/`set_codex_router_no_account_mode`/`fix_codex_router_issue`，以及 B1 `broadcast_runtime_snapshot_with_account`。
- **事件分发** `handle_tray_menu_event` @0x1003b2450（主线程）：`tray_quit` → `request_user_quit`；`tray_open_main`/`tray_active_title`/`tray_active_subtitle`/`tray_bootstrap_title`/`tray_bootstrap_subtitle`/`tray_codex_router_status` → 激活主窗口；前缀 `tray_account:` + key → Repository 加锁 → `load_local_state_synced` → 已是当前账号 → 跳过；否则在账号表（384B/项，key@+224）查找 → 找到 → `tauri_plugin_dialog` 确认框（标题 `切换账号？`、正文 `切换并重启 Codex`、按钮 `确定`/`取消`，回调携带 key）；未知 id / 未找到 / state Err → 忽略。确认后的切换与重启在回调内执行（归 B1 账号切换链）。

## 12. 刘海 / 热点窗口（commands::hotspot，17 函数）

- `get_hotspot_source`：见 §3.2；source 值 0/1/2（2 = 禁用；0 = 某模式，1 = 另一模式；具体枚举名不在本 lane，前端 `setSource(source, enabled)` 两参 → 后端存 `hotspot_source=(src==2→0)` + flag=`src!=2`）。
- `hotspot_ready`：source==2 不做；否则取窗口 → `apply_native_hotspot_properties(show=1)` + alpha 1.0。
- `create_hotspot_window` @0x10039ea90：已存在 → None；否则 `WebviewWindowBuilder("hotspot","index.html").title().inner_size().position().with_webview(...)`；主线程（`pthread_main_np`）→ `apply_native_hotspot_properties(0)` + alpha 0 + `send_user_message(40)`；非主线程 → `send_user_message(#28)` 转主线程执行同逻辑。
- `destroy_hotspot_window` @0x10039f300：不存在 → Ok；否则 crossbeam `Sender.send(Message 43 = CloseWindow)` + `CFRunLoopSourceSignal(CFRunLoopGetMain)` + `CFRunLoopWakeUp` → 轮询至消失，deadline 2s、每 20ms；send 失败/超时 → `HOTSPOT_CLOSE_FAILED`。
- `apply_native_hotspot_properties` @0x1003a0800：`NSView.window`（空 → expect panic）→ `setLevel`/`setCollectionBehavior`/`setHasShadow(false)`/`setOpaque(false)`/`setBackgroundColor(clearColor)` → `screen::compute_hotspot_frame` → `setFrame_display(1)`；show 且 `isVisible` → `orderFrontRegardless`。`set_window_alpha` → `NSWindow.setAlphaValue`（window 空 → expect panic）。
- 主窗口：`focus_main_window`（focus 消息）、`bring_main_window_forward`（alpha 1.0；主线程时 `NSApplication.setActivationPolicy(0)`+`activateIgnoringOtherApps(1)`+`NSRunningApplication.current.activateWithOptions(3)`；消息 40/39/58(unminimize)/57(show)）、`bring_main_window_force_forward`、`force_reveal_main_window`（reveal/show；被 `request_user_quit` 与 `RunEvent(15)` 调用）。
- 系统通知：`register_hotspot_relayout_observers`（`INSTALLED` OnceLock 一次性 → 主线程 `install_native_hotspot_observers`：NSNotificationCenter.defaultCenter + NSWorkspace.notificationCenter `addObserverForName` ×6，block → `schedule_hotspot_relayout`；`Block_copy` 失败 → `rc_new_fail` panic）。
- `schedule_hotspot_relayout` @0x1003a04d0：`RELAYOUT_VERSION` 原子自增取 v → spawn(delay 0, v) → join → spawn(300ms, v) → join → spawn(1200ms, v) → join（spawn 失败 → panic `failed to spawn thread`）；线程体 @0x1003c1240：sleep(delay) → 版本仍等于 v → `send_user_message(#28 relayout)`。
- `has_notch` / `screen::has_notch_screen`（NSScreen.screens 的 `auxiliaryTopLeftArea`/`auxiliaryTopRightArea` 与 frame 比较；无屏幕 → false）/ `screen::compute_hotspot_frame`（screens[0].frame + 两 auxiliary 区域 → 刘海 frame；无屏幕 → None）。
- `notify_display_changed`：窗口存在 → `emit_to("hotspot","hotspot-display-changed",payload)`；Err → warn `hotspot: could not notify display update`。前端常量 `M_ = "hotspot-display-changed"`（index L13266）。
- `cached_antigravity_quota` @0x10039f7f0：antigravity::State(+232) 锁 → 缓存 `Some(v)` 且 v≠2 → 返回；否则 `try_lock` 刷新锁（BUSY → `BUSY`）→ `app_data_dir/antigravity` → `core::antigravity::snapshot` → `hotspot_quota` → 写缓存；`app_data_dir` Err → `DATA_DIR`。读快照（只读）。
- `set_hotspot_source`：§3.2。

## 13. commands::system 其余合同

### 13.1 Repository 代理型命令的统一形状

`get_device_id` / `rebuild_registry` / `load_bootstrap_state` / `load_pending_auto_switch` / `dismiss_pending_auto_switch` / `get_mystery_unlock_grants` / `merge_mystery_unlock_grants` / `get_notification_client_state` / `get_or_create_remote_device_secret` / `import_remote_device_secret_if_empty` / `clean` / `set_api_proxy_config` / `get_usage_refresh_interval` / `get_usage_refresh_all_accounts` / `set_usage_refresh_all_accounts`：`State<Repository>`（`OnceBox<Mutex<Repository>>` 初始化）→ `lock` → 调 Repository 方法 → `unlock`；锁中毒 → `CoreError` 文本 `poisoned lock: another task failed inside`；Repository 返回 Err → `CoreError::Display` 文本信封。Repository 方法体归 B1。

### 13.2 用量刷新 watcher（`start_usage_refresh_watcher` @0x1004ec530 → 线程体 @0x1003bd440）

- 启动一次性守卫（静态 bool）；Repository 缺失 → panic `#state() called before manage()`；读 interval → `usage_refresh_interval_seconds`（中毒回退 60s）→ `update_usage_refresh_schedule` → `note_usage_refresh_activity(now)` → `spawn_unchecked`（失败 panic `failed to spawn thread`），detach。
- 调度状态（`update_usage_refresh_schedule(mode, secs)`）：`mode = qword_101ED1EA8`、`interval = max(secs, 30)`（`secs ≤ 30` → 30）、`last_activity = 0`、`Condvar::notify_all`。`mode` 是 `core::repository::usage_refresh_interval_seconds`（B1）返回的归一化种类；**只有 `mode == 1` 走定时**，其它模式无限等待 notify。
- 线程循环：lock STATE（中毒 → sleep 1s 继续）→ `mode != 1` → `Condvar::wait`（无限）→ 被 notify 后重新评估；`idle = now_secs − max(last_activity, 0)`；`interval ≤ idle` → 刷新，否则 `wait_timeout(interval − idle)`；`USAGE_REFRESH_IN_FLIGHT` 已置 → `wait_timeout(1s)`；解锁 → `commands::accounts::refresh_usage_snapshot_with_retry(app, 1)`（B1）→ Err → warn `[AiMaMi][accounts] scheduled usage refresh failed: {}`；JoinError/panic → error log + emit `runtime-notify {type:"error", message:"更新额度失败：刷新任务出现未捕获异常"}` → `last_activity = now` + `notify_all` → `IN_FLIGHT = 0`。
- `note_usage_refresh_activity`（被 watcher 自身与 B1 `broadcast_runtime_snapshot_with_account` 每次快照广播调用）：`last_activity = now` + `notify_all`（中毒 → 跳过）。
- **行为推论（由伪代码常量直接得出）**：`set_usage_refresh_interval` 只调 `update_usage_refresh_schedule`（置 `last_activity=0`）不调 `note_activity` → `mode==1` 时下一轮 `idle = now ≥ interval` → **立即触发一次刷新**；启动路径先 schedule 再 `note_activity(now)` → 不立即刷新。

### 13.3 自动切换待办 watcher（`start_auto_switch_pending_watcher` @0x1004ed5e0 → 线程体 @0x1003bc9a0）

clone AppHandle → `spawn_unchecked`（失败 panic）；循环（每 5s）：Repository `load_pending_auto_switch` → Err/None → `LAST_PENDING_REQUEST_AT = 0`；`Some(pending)` 且 `requested_at ≠ LAST_PENDING_REQUEST_AT` → 原子交换 → 主线程 `send_user_message(#28)` 激活主窗口 + emit `auto-switch-pending {source, …}` → sleep 5s。前端事件名常量 `w6 = "auto-switch-pending"`（index L43732；其相邻常量 `b6 = 30 * 1e3` 用途本 lane 未核）。

### 13.4 `<审计会话>mon_once_blocking` @0x1004e91d0（阻塞池）

lock Repository → `auto_switch_config` + `load_local_state_synced`（克隆 active key）→ unlock → active key 非空时：`load_api_request_context_from_repo` → `enrich_accounts_via_api_with_subscription_policy` → 再 lock → `persist_progressive_state`；配置未变 → `reconcile_auto_switch_request`，变化 → `sync_auto_switch_request`；`build_daemon_payload` → `CoreEnvelope<DaemonRunPayload>`；各步 Err → CoreError 文本。`load_api_request_context_from_repo`：克隆 active key → `core::auth::load_auth_file_with_bytes` → `make_api_request_context`（读 auth.json，凭据字节仅内存）。⚠ 持久化 + 自动切换 reconcile。

### 13.5 `confirm_pending_auto_switch_async` 状态机（@0x10011bff0）

state 0：`tauri::async_runtime::spawn_blocking(闭包)` → `JoinHandle::poll`；Pending → `Poll::Pending`；Ready → drop JoinHandle → 拷贝结果；JoinError → `format!("{}")` → tauri::Error 文本；`resumed-after-completion` → `panic_const_async_fn_resumed` panic。阻塞闭包内的切换逻辑归 B1。

## 14. 更新（platform::update，3 函数）

- `should_launch_hidden` @0x100b2b600：读 `update-relaunch-reveal.json` → **读后即删**（忽略 Err）→ 解析 `{createdAtEpochSecs}` → `(now − created) < 0x385`(901s) 且 `(created − now) < 0x3D`(61s 未来偏移) → fresh → 再查 argv 含 `--hidden`（8 字节）→ `!fresh && has_hidden` → true。读失败/解析失败 → false。⚠ 删文件。
- `set_update_relaunch_reveal` / `check_update_installability` / `graceful_restart_for_update`：§3.2。前端：`_m(pending)` 调 `set_update_relaunch_reveal({pending})`（index L24754），更新器流程下载+安装后 `await graceful_restart_for_update`（L24833）；更新器超时常量 15s（`N5`）/ 240s（`M5`）。

## 15. 调试日志（platform::debug_log，14 函数）

- `init`（OnceLock）：`paths.log_dir` → `read_dir` 轮转旧日志 → `rotate_if_large(aimami-debug.log → log.1~)` → `set_permissions(0o600)` → `log::set_logger(FileLogger)` → `append_line("debug log initialized")`；crash 日志路径 `aimami-crash.log`。⚠ 建文件/轮转/chmod。
- `append_line`：文件 Mutex → `redact_text_inner` → `OpenOptions(append)` → `write_all("{ts} [{thread}] {line}\n")`；IO Err → eprintln。
- `app_event`（两个单态化：带 detail / 无 detail）：`normalize_event_token(event)` + `bounded(detail)` → `[event][{event}] {detail}`。73 + 6 个调用方（B1 切换链、B2 审计、本 lane）。
- `write_client_event`（`write_client_debug_log` 命令的叶，命令本身归 debug_bundle 未覆盖）：`normalize_client_level`（error/warn/info/debug，其它 → info）→ `bounded(msg)` → `[frontend][{level}] {msg} stack={stack}` → `append_line`。
- `redact_text_inner`（391 块）：Bearer/token/API key/`sk-…`/`~/.codex` 路径 → `[REDACTED]` 或 sha256 摘要 token（`push_redacted_token`）；`\t[ACCOUNT:` 标签处理。`redact_text` 被 B5 `export_debug_bundle` 与 `upload_debug_report` 调用。
- `install_panic_hook` 闭包：`Backtrace::force_capture` → `append_line("panic at {loc}: {msg}\n{bt}")`。`write_health` 读计数（debug_bundle 用）。
- **红线26 相关**：日志脱敏在写盘前完成；无密钥明文写日志的证据路径（与 1.2.7 合同 §6.4 结论同向，但属 1.2.8 独立证据）。

## 16. 代理探测 / 目录库校验（platform::proxy 3 + codex_catalog 2）

- `detect_system_proxy_candidates` @0x100775830：候选 = env `HTTP_PROXY`/`HTTPS_PROXY`/`ALL_PROXY`（`push_url` 仅接受含 `://` 的值）+ `scutil --proxy` 字段 `HTTPEnable/HTTPProxy/HTTPPort/HTTPSEnable/HTTPSProxy/HTTPSPort/SOCKSEnable/SOCKSProxy/SOCKSPort/ProxyAutoConfigEnable/ProxyAutoConfigURLString` → 拼 `http://h:p` / `socks5://h:p` → `dedupe`（HashSet 保序）→ 对每候选 `reqwest::blocking Client(默认).request(GET).send()` 探测，可达者保留。scutil 失败/探测失败 → 丢弃。调用方 `core::api_client::detect_api_proxy_config`（B1）。reqwest::blocking 自带 current_thread 运行时线程。⚠ 外部 HTTP 探测请求。
- `codex_catalog::resolve` @0x100b2a010：候选 `codex.db` / `codex-dev.db`（含 `state_db_relocation` 迁移）→ canonicalize → metadata → **多个存在 → Err `存在多个目录库，无法确认归属客户端同时持有多个目录库`**；路径不可解析 → `路径不可解析`；`validate` → Ok。`validate`：`rusqlite open_with_flags+busy_timeout` → `SELECT EXISTS(SELECT 1 FROM sqlite_master WHERE type='table' AND name='local_thread_catalog')` → 无表 → `缺少 local_thread_catalog 表`；`SELECT host_id, thread_id, missing_candidate FROM local_thread_catalog LIMIT 0` → 列不符 → `结构不可读取`；超时 `读取超时`；open 失败 `文件不可读取`/`不可打开`。只读 SQLite。

## 17. 事件与 DTO 总表（本 lane 发出或消费）

**后端 → 前端事件（6）**

| 事件 | 发出点 | payload | 前端消费 |
|---|---|---|---|
| `runtime-notify` | usage watcher panic 路径 | `{type:"error", message}` | 全局通知 |
| `auto-switch-pending` | pending watcher | `{source, …}`（PendingAutoSwitch 字段，B1） | index L43732；激活主窗口 |
| `deeplink-activate` | activation watcher | `url: string \| null` | index L25094：`typeof payload == "string" && length > 0` |
| `hotspot-display-changed` | `notify_display_changed`（`emit_to("hotspot")`） | display payload | hotspot 窗口 |
| `codex-router-exit-guard` | `request_user_quit` | `RouterExitGuardPayload{transitionInProgress: bool}`（serde 键 `transitionInProgress`） | index L43594：打开退出确认对话框，`transitionInProgress` 决定标题 `relay.exitGuard.transitioningTitle` / `relay.exitGuard.title` |
| `deep-link://new-url` | deep-link 插件 | 插件 payload | 插件回调 |

**前端 → 后端退出选择**：对话框「关闭路由后退出」→ `quit_after_closing_router`（显示 `codex-router-toggle-progress` 进度）；「保留路由退出」→ `quit_keeping_router`（index L43604/L43612）。两条命令的 owner 在 `commands::relay`（~~未覆盖~~〔历史记录，已闭合〕§21.5；`quit_keeping_router` 的包装 0x1005a8410 与直接闭包 0x1008d0580 已由 S3 `supplementary/relay-wrappers` 反编译（17/17）；`quit_after_closing_router` 的 owner 为 Tauri 库 async 闭包体 0x100207460（非 `commands::relay` 包装），已由 R2 W2 `supplementary/async-wrappers` 反编译）；本 lane 只证它们最终经 `request_user_quit` → `EXIT_APPROVED` → `AppHandle::exit(0)`（由 quit guard 合同反推，~~relay 侧闭包未逆~~〔历史记录，已闭合〕见前半句标注）。

**DTO / 结构（字段级在本 lane 证实的部分）**

| 结构 | 字段 | 证据 |
|---|---|---|
| `SystemInfo` | `os`（`macos`）/ `hostname` / `osVersion` | get_system_info |
| `RouterExitGuardPayload` | `transitionInProgress: bool` | serde serialize @0x1008bc750 |
| `ActivationRecord`（激活请求文件 JSON） | `token`（uuid lower-hex）/ `url: Option<String>` | request_existing… serialize_entry |
| `update-relaunch-reveal.json` | `createdAtEpochSecs` | should_launch_hidden / set_update_relaunch_reveal |
| `UpdateInstallability` | `status`(`ok`/`read_only_location`/`app_translocation`/`quarantined`) / `bundle_path` / `exe_path` / `translocated` / `quarantined` | check_update_installability |
| `CodexMateSettings`（本 lane 触及字段） | `hotspot_source` / `usage_refresh_interval` / `usage_refresh_all_accounts` / `api_proxy` / remote device secret | get/set hotspot_source、usage_refresh_*、set_api_proxy_config |
| `DaemonRunPayload` / `CoreSnapshotPayload` / `CoreEnvelope{T}` | 归 B1/B5 models 分册 | 本 lane 仅传递 |
| `PendingAutoSwitch` | `source`、`requested_at` 等（B1） | pending watcher |
| 托盘菜单 id | §3.5 | tray_menu |
| 命令入参键 | `grants` / `enabled` / `mode`+`url` / `interval` / `secret` / `path` / `source`+`enabled` / `pending`（后端形参 `reveal`） | ipc-contracts / CCF |

## 18. 线程模型（本 lane 部分）

spawn 点清单在 recon `threadmodel.json`（`thread_inventory`）；线程体 EA 只在本 lane 证据（`interface-report.thread_bodies` + `ida/pseudocode/threads/`）。

| 线程体 @EA | spawn 点 | 职责 | 同步原语 |
|---|---|---|---|
| 0x1003bd440 | `start_usage_refresh_watcher`（detach） | 用量刷新循环 | `Mutex+Condvar`（STATE @0x101ED1E98…）、`USAGE_REFRESH_IN_FLIGHT` 静态 bool |
| 0x1003bc9a0 | `start_auto_switch_pending_watcher`（detach） | 5s 轮询待办 | `LAST_PENDING_REQUEST_AT` 原子 |
| 0x1003bf9b0 | `start_activation_watcher` | 120ms 轮询激活文件 | `Arc.stop: AtomicBool` |
| 0x1003bef90 | `CodexTransitionFence::acquire_with_policy` | 围栏 | JoinHandle 由 `finish` join |
| 0x1003c1240 | `schedule_hotspot_relayout` ×3（spawn 后立即 join） | 延迟重排 | `RELAYOUT_VERSION` 原子 |
| 0x1003c09b0 | run() 命名线程 `generated tauri context creation` 8MiB | Context/ACL 构造 | join；panic → exit(101) |
| 0x1003bc560 | `native_keychain::run` | 子进程 stdout `read_to_end`（1MiB） | join |
| 0x1003c0a20 | `antigravity::run` | 子进程 stdout `read_to_end`（2MiB）→ close fd | join |
| 0x1004a2e70（内联） | `force_kill_targets` 的 `FilterMap::next` | `kill(pid,9)` | 调用方线程 |

- **spawn_blocking 入口包装**（`BlockingTask::poll` 单态化，9 项）：`<审计会话>mon_once_blocking`、`load_api_request_context_from_repo`（×2）、create/destroy hotspot window + set_hotspot_source + cached_antigravity_quota + has_notch（×2）、`prepare_transition`/`launch`、`is_codex_app_running`/`collect_external_codex_writers`/`reject_external_codex_writers`（×6 单态化）、`refresh_tray_menu`。
- 主线程：tao EventLoop；tray 事件、quit guard CFRunLoopSource 回调、NSWindow/NSWorkspace 操作（`pthread_main_np` 判定）。
- 同步原语：`OnceLock`（Repository/RelayManager 初始化、`INSTALLED`、`USAGE_REFRESH_WATCHER_STARTED`、debug_log init）、`OnceBox<Mutex<Repository>>`（命令层统一形状）、`Once`（`LEGACY_DAEMON_CLEANUP`）、`AtomicBool`/`AtomicU64`（stop、RELAYOUT_VERSION、LAST_PENDING_REQUEST_AT）、crossbeam channel + `CFRunLoopWakeUp`（退出守卫、hotspot 关闭）、mpmc（has_notch 回传、`CLIENT_OPEN` recv_timeout）、`try_lock`（antigravity 配额缓存）。
- 口径核清：`ida/pseudocode/threads/` 21 文件 = 8 个 app 线程体 + 1 个 std `ChildSpawnHooks::run` 胶水（@0x1003ba380，ICF 多名）+ 12 个主线程闭包的 `FnOnce::call_once vtable.shim`；`interface-report.thread_bodies` 9 项 = 8 线程体 + 1 个内联 FilterMap（无独立文件）。

## 19. ⚠ 破坏性副作用编目（本 lane 52 个带 ⚠ 的函数，按类）

| 类别 | 函数 | 说明 |
|---|---|---|
| **SIGKILL 外部进程** | `force_kill_targets`（+`FilterMap::next` @0x1004a2e70）、`kill_codex_processes_until_clear`、`quiesce_codex_transition_targets`、`enforce_codex_quiet_window_with`、`CodexProcessLifecycle::{force_close_all, prepare_transition}`、`CodexTransitionFence::{acquire_with_policy, finish}`、围栏线程体 | 入口命令 `force_kill_codex`；切换/路由过渡链（B1/B2） |
| **子进程超时 kill** | `antigravity::run`、`native_keychain::run` | `Child::kill` + `wait` |
| **退出 / 重启** | `request_user_quit` → `AppHandle::exit`；run() 第二实例返回 / `exit(101)`；`graceful_restart_for_update` → `AppHandle::request_restart`；`application_should_terminate` 取消终止；RunEvent 处理器 `prevent_exit` | |
| **外部进程启动 / 终止** | `Installation::{close, open, start_enhanced_if_closed}`、`quit_confirmed_desktop`（NSRunningApplication terminate）、`CodexProcessLifecycle::launch`、`open_macos_app_bundle`、`open_path`（`/usr/bin/open` 任意路径） | |
| **删文件** | `set_update_relaunch_reveal`（reveal=false 删 marker）、`should_launch_hidden`（读后删）、`uninstall_daemon`（删 plist）、`request_existing_instance_activation_with_url`（失败删临时文件） | |
| **写文件 / 权限** | `set_image_compat` → `config.toml`；settings.json（hotspot_source / usage_refresh_* / api_proxy / remote secret / grants / notification state）；`install_daemon` 写 plist + launchctl；`harden_private_file/tree` chmod；`debug_log::{init, append_line, rotate_if_large, write_client_event, app_event ×2, panic hook}` 写日志与轮转 rename；`CodexPaths::from_home` 历史目录 rename | |
| **Keychain 增删改** | `native_keychain::{write_line, run}`、`NativeStore::close_for_switch` | 凭证以明文命令行参数传给 `/usr/bin/security` |
| **持久化 + 自动切换 reconcile** | `<审计会话>mon_once_blocking`、`<审计会话>mon_once_cli` | Repository 内部（B1） |
| **emit / UI** | `runtime-notify`、`auto-switch-pending`、`deeplink-activate`、`codex-router-exit-guard`、`hotspot-display-changed`；窗口创建/销毁/置前/alpha | 非破坏性，列出以便评审 |

## 20. 常量表（超时 / 上限 / 默认）

| 常量 | 值 | 位置 |
|---|---|---|
| 用量刷新间隔下限 | 30s；中毒回退 60s | update_usage_refresh_schedule / start_usage_refresh_watcher |
| watcher 中毒退避 | 1s | usage watcher |
| pending watcher 轮询 | 5s | pending watcher |
| activation watcher 轮询 | 120ms | activation watcher |
| hotspot 销毁 | deadline 2s，每 20ms | destroy_hotspot_window |
| hotspot 重排延迟 | 0 / 300 / 1200ms | schedule_hotspot_relayout |
| kill until clear | deadline 3s，每 300ms | kill_codex_processes_until_clear |
| 静默窗口 | 80ms 轮询；持续 1s | enforce_codex_quiet_window_with |
| 围栏 | 80ms 轮询；成功 ≥3 次；quiesce 失败记录 ≤3 次 | acquire_with_policy / 围栏线程 |
| Codex 启动 | 10s | CodexProcessLifecycle::launch |
| Antigravity quit | osascript run 15s；轮询 10s 每 100ms | Installation::close |
| 子进程执行 | try_wait 50ms | antigravity::run / native_keychain::run |
| Keychain | 行上限 0xFFF；stdout 1MiB；antigravity run stdout 2MiB | write_line / run ×2 |
| relaunch reveal | 新鲜窗 901s（0x385）；未来偏移 61s（0x3D） | should_launch_hidden |
| 锁文件 / 目录 | lock 0o600；目录 0o777 | single_instance / install_daemon |
| 日志 | 0o600；轮转名 `log.1~` | debug_log |
| 路径加固 | 文件 0o600 / 目录 0o700 | harden_private_* |
| Context 线程栈 | 8MiB | run() |
| 前端更新器 | 15s / 240s | index L24748 |

## 21. Unknown / 边界

1. **custom_instructions ×5 = true gap（product_decision，禁实现）**：`apply_custom_instruction` / `clear_custom_instruction_block` / `load_custom_instruction_state` / `preview_custom_instruction_apply` / `rollback_custom_instruction`。前端只有 index L47 wrapper 定义、无页面调用、`customInstructions` i18n 命名空间无代码引用；后端符号/字符串池/dispatcher 0 命中（`backend/custom-instruction-gap.json` 带正反控制探针；本 lane dispatcher 表独立确认不在 127 内）。属厂商死代码，不是前端逆向缺口；不得杜撰 owner。
2. **`get_hotspot_display`**：异步体在 Tauri 库闭包 @0x1002132c0，app 符号面无对应函数，五个 lane 均未反编译 → owner 行为 Unknown（blocks_start）〔历史记录，已闭合〕（R2 W2 `supplementary/async-wrappers` 已反编译 wrapper 体 0x1002132c0 + `BlockingTask::poll` 0x1009bafe0，owner = `commands::hotspot::get_hotspot_source` →（source==Antigravity）`cached_antigravity_quota`，只读；下一条 `restart_codex`〔闭包 0x1001d8610 + `BlockingTask::poll` 0x1009c7d00，⚠⚠ 杀/重启 ChatGPT 桌面 App〕同批闭合；见 `gate-report.json#command_ledger.blocks_start_resolved_r2`）。前端 wrapper `getDisplay` index L13270。前端 wrapper `getDisplay` index L13270。
3. **`restart_codex`**：同上，~~闭包 @0x1001d8610，无 app 符号 → Unknown（blocks_start）~~〔历史记录，已闭合〕（见本条末）。前端 maintenance-page L27 mutationFn。~~按命名推测走 `CodexProcessLifecycle`，**未证实**~~〔历史记录，已闭合〕R2 W2 `supplementary/async-wrappers` 已反编译 wrapper 体 0x1001d8610 + `BlockingTask::poll` 0x1009c7d00：`StateManager::try_get` → `CodexMutationGate::lock` → `platform::process::CodexProcessLifecycle::prepare_transition(5)` → `launch(5)`——原「按命名推测」已被伪代码证实；⚠⚠ 杀掉并重启 ChatGPT 桌面 App；见 `gate-report.json#command_ledger.blocks_start_resolved_r2`。
4. **`test_api_proxy_config`**：闭包 @0x10018ad30 未反编译〔历史记录，已闭合〕（R2 W2 已反编译 wrapper 体 0x10018ad30 + `BlockingTask::poll` 0x1009c1690，owner = `commands::system::load_api_request_context_from_repo` → `core::api_client::test_api_connectivity`，⚠ 向配置的代理 URL 发出站 HTTP 探测；见 `gate-report.json#command_ledger.blocks_start_resolved_r2`）；`core::api_client::test_api_connectivity` @0x100d26d70 在 B1 → 包装层未证（partial）。`detect_api_proxy_config`（闭包 @0x1002260a0）→ `core::api_client::detect_api_proxy_config`（B1）→ 本 lane `platform::proxy`；`diagnose`（闭包 @0x1001e7250）→ `Repository::diagnose`（B1）。三条的 async 包装体均未反编译〔历史记录，已闭合〕（R2 W2 已反编译 `detect_api_proxy_config` 闭包体 0x1002260a0〔+ `BlockingTask::poll` 0x1009c6c40〕、`diagnose` 闭包体 0x1001e7250〔+ `BlockingTask::poll` 0x1009c61a0〕及上条 0x10018ad30，均 Hex-Rays OK）。
5. **128 未覆盖函数中经本 lane dispatcher 路由的命令**：`commands::relay` 17（含 `quit_keeping_router`/`quit_after_closing_router`/`load_relay_state`/`diagnose_codex_router`/`export_relay_config`/`reveal_relay_api_key` 等 14 包装）、`commands::mcp` 4、`commands::autostart` 5（含 `apply_default_autostart_on_router_enable`）、`commands::deeplink` 5（`parse_aimami_deeplink`）、`commands::analytics::set_dashboard_analytics_active` 1、`commands::debug_bundle`（`write_client_debug_log`/`default_debug_bundle_file_name`）、`commands::debug_report`（`upload_debug_report`）。本 lane 只提供 dispatcher 路由事实与 state 类型，不提供其行为合同。另：本 lane 的两个直接 app 被调方同属未覆盖 — `set_image_compat` 的写盘叶 `core::codex_config::update_text` @0x1006486a0（core::codex_config 6）与 `default_debug_bundle_file_name` 闭包调用的 `core::debug_bundle::default_bundle_file_name` @0x100bb7ad0。本 lane 其余跨 lane 被调方（Repository::* / core::auth / core::api_client / RelayManager / core::antigravity / image_compat / atomic_write）均落在 B1/B2/B3 已覆盖面。需 IDA 恢复后补一条补充 deep lane。 〔R2 指针订正：本条「未覆盖」表述为 reduce 时点（2026-12-07T04:28Z）快照，已被 supplementary-deep S1/S2/S3 闭环（128/128，根 INDEX 行 2200–2212）超越；`update_text`@0x1006486a0 与 `default_bundle_file_name`@0x100bb7ad0 亦已覆盖。原节保留不重写，现行以 `logic/FULL-CHAIN-1.2.8-supplementary.md` 为准。〕
6. **`load_runtime_display_snapshot`**：本 lane 闭包 @0x1008c8df0 路由到 `commands::accounts::get_cached_display_snapshot` @0x10069d3ae21c6f3d498，该函数不在任何 lane → Unknown。〔R2 指针订正：①地址应为入口 0x1003a3b90（359 B），`0x10069d3ae21c6f3d498` 是符号 hash 片段拼接；②owner 与 A 级 owner 链在 B1 分册 §1.4 L66，本条「不在任何 lane」与 B1 冲突，以 B1 为准；R2 已闭合：见 supplementary/async-wrappers dispatcher 闭包路由。〕
7. **daemon plist 文件名**：`dev.aionsale.auto-switch.plist` vs `dev.aimami.auto-switch.plist` 两串都在池中；`install_daemon` 的路径由调用方传入，本 lane 只证 label `dev.aimami.auto-switch` 与 launchctl 命令序列。文件名归 B1 调用方核对（accepted_for_start 不成立，列为 blocks_start 于 daemon 安装面）。
8. **ACL 细节**：364 条 Permission 标识符未逐条枚举（只有计数、前缀片段 127 个）；manifest 自报计数 16 与证据中出现的 21 个名字不一致，确切集合未定；消费侧实现 ACL 时不得凭片段补全。
9. ~~**IDB 写回 PENDING_RESTART（红线24/39）**：`ida/idb_state_check.json`（02:07Z）236 函数 0 归树、仅 `note_usage_refresh_activity` 有 1 条 B1 lane 注释；02:31Z 一次 `py_eval`（`idautils.Strings()` 迭代）超时后 IDA(mac:13337) 主线程阻塞，`server_health`/`py_eval`/`decompile` 及 `ida.sh` 600s/100s/60s×3/45s×3 全部无响应，03:03–03:09Z 复探仍超时，无 SSH 权限登 mini。处置：`ida/tools/idb_writeback_b4.py` 已改为静态目录映射 `FOLDERS`（不再在 IDA 内迭代 Strings），`b4_writeback_state.json` 为空（0 done），`ida/idb_writeback.log.jsonl` 未创建。恢复后由精修节点 `py_exec_file` 执行 6 次（每次 ≤40 函数，幂等续跑，逐函数 `idb_save` 并解析 ok）+ grounded 复验（注释数==236、树内函数数==236、`/vibe` 残留 0）。快照：`intermediate/aimami/1.2.8/macos-arm64/idb-snapshot/`。~~〔历史记录，已闭合〕**IDB 写回已完成**：本 lane 236/236 注释 tag 在位、236/236 归树、at_root 0（6 批 40×5+36，state.done=236，log 236 行 comment 236 / save_ok 236 / save_err 0；写回窗 2026-12-07T04:48:09Z–04:49:00Z；回执 `intermediate/aimami/1.2.8/macos-arm64/idb-writeback-completion.json`）；原 2 条 1024 B 截断注释（0x1003433c0 / 0x1008bcd10）与 27 个 B3∩B4 重叠地址的 B4 文本已于欠账清偿批补全（B4 exact 234 + norm_exact 2 / not_exact 0）；全库 grounded：有来源清单 2602 条 exact 2594 + norm_exact 8 / not_exact 0、截断 0、stranded 0、/vibe 0、`codexmate_lib` 2302/2302 在树（回执 `intermediate/aimami/1.2.8/macos-arm64/idb-writeback-debt/idb-debt-writeback-completion.json`）。
10. **Windows-x64**：零证据，不以 macOS 外推（红线8/28）；`platform::*` 全部为 macOS 原生实现（ps/lsof/osascript/plutil/mdfind/xattr/launchctl/security/scutil、NSApplication/NSWorkspace/NSScreen/CFRunLoop）。
11. **dim6 留白 + LIVE_REFERENCE_NOT_RUN**：未做验收映射、未启动真实 App 对照（红线25 声明「未对照」）。
12. **`AppHandle::request_restart` 内部**属 Tauri 库，本 lane 未展开；1.2.7 合同对 `request_restart` 的内部描述属 1.2.7 证据，不自动迁移到 1.2.8。
13. **`mode` 枚举字面量**（用量刷新调度种类）归 `core::repository::usage_refresh_interval_seconds`（B1）；本 lane 只证 `mode == 1` 走定时。
14. **hotspot source 枚举名**：本 lane 只证数值 0/1/2 与 2=禁用、`src==2 → hotspot_source=0, flag=src!=2`；枚举字面名不在本 lane。
15. **仅 wrapper 定义、无页面调用行**的命令（`rebuild_registry`、`clean`、`<审计会话>mon_once`、`diagnose`、`has_notch`、`get_hotspot_source`、`get_hotspot_display`）：后端合同已给；UI 触发点未知（可能由原生/插件/其它 chunk 动态调用）。
16. **排除模块**（voice/audio/capture/runtime-settings/trigger-listener）：本 lane 0 命中；`CodexPaths` 中的 `voice-workspace.json`/`voice-runtime.json` 仅为路径字段。1.2.8 厂商已移除 voice 页。

## 22. 实现纪律（从证据反推的硬约束）

1. 单实例锁文件 0o600、内容 pid；第二实例必须把 `aimami://` URL 以 `{token, url}` 原子写入激活请求文件后退出，不得抢锁。
2. 退出必须先查 `router_exit_guard_state`（过渡中=2 或 `codex_router_enabled`）；为真必须 emit `codex-router-exit-guard` 并等前端确认；macOS `applicationShouldTerminate:` 同一判定；`EXIT_APPROVED` 置位后才 `exit(0)`。
3. kill 目标必须排除自身与受保护进程（`Codex Computer Use.app`、crashpad）；ESRCH 忽略；`kill until clear` 以 3s/300ms 为界并校验受保护 DB 持有者；过渡前先 AppleScript 优雅退出再升级 SIGKILL；静默窗口必须持续 ≥1s。
4. 用量刷新间隔下限 30s；只有归一化种类 ==1 走定时；刷新以 IN_FLIGHT 防重入；panic 必须转 `runtime-notify` 错误事件而非静默。
5. 切换 interval 会立即触发一次刷新（last_activity 清零）；启动不会。
6. 私有文件 0o600 / 目录 0o700；日志写盘前脱敏；plist XML 必须转义 `& < > " '`。
7. Keychain 命令行参数必须拒绝控制字符与超长（0xFFF）；凭证不得写日志。
8. Antigravity：双安装 → 拒绝；版本不符 → 拒绝；关闭只用 AppleScript，超时不强杀；Keychain 服务名 `gemini`、账户 `antigravity`。
9. 内部端点红线（红线26）：generate_context 内联的 devUrl `http://localhost:3123/` 等属上游事实记录，消费侧实现时须走可配置项，不得硬编码为自有生产端点。
10. `custom_instructions` ×5 不得实现；`get_hotspot_display` / `restart_codex` / `test_api_proxy_config` 在补证前不得按命名推测实现。

## 23. 证据指针（env 相对；核源时读，不在本册复制）

- lane 根：`<内部存储>/raw/aimami/1.2.8/macos-arm64/backend/system-run-platform/{evidence.md, manifest.json, gate-report.json, validation.json, interface-report.json}`
- 伪代码：`…/system-run-platform/ida/pseudocode/*.c`（235）、`ida/pseudocode/threads/`（21）、`ida/pseudocode-with-addr/<审计会话>losure__h700aa3d34be10a70.ea.txt`
- 超大体：`…/ida/run-inner-closure-blocks/{blocks.jsonl, enum.json, hexrays-attempts.json, disasm/batch-00..31}`
- dispatcher：`…/ida/dispatcher-{table,routing,facts,arms-asm,async-bodies}.json`
- 线程：`…/ida/thread-bodies.json`、`${…}/backend/threadmodel.json`
- IDB：`…/ida/idb_state_check.json`、`…/ida/tools/idb_writeback_b4.py`、`…/ida/tools/b4_writeback_state.json`、`${…}/intermediate/aimami/1.2.8/macos-arm64/idb-snapshot/`
- 角度 B：`…/ida/tools/b4_angle_b_cmd_diff.json`、`${…}/backend/custom-instruction-gap.json`
- 其它：`…/ida/anon_strings_resolved.json`、`…/ida/tools/b4_giant_imm_strings.json`、`${…}/backend/function-universe.{jsonl,-summary.json}`
- 前端：`<内部存储>/raw/aimami/1.2.8/macos-arm64/frontend/{ipc-contracts.jsonl, frontend-control-flow.jsonl, beautified/index-DJKzTPVu.js, beautified/maintenance-page-BoyTDgGe.js, beautified/usage-refresh-scope-setting-DCf9JnE9.js}`
- 二进制 SOT：`<内部存储>/raw/binary/AiMaMi 1.2.8.app/Contents/MacOS/AiMaMi`
- 机器可读摘要：同 bundle `data/system-run-platform-summary.json`
