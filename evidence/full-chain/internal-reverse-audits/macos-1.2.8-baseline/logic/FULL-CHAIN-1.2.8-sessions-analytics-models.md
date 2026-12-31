# FULL-CHAIN-1.2.8-sessions-analytics-models — AiMaMi 1.2.8 macOS 完整基线 · sessions / analytics / codex_app_server / models 分册（B5 lane）

> 当前发布口径：仅 1.2.8 非 Relay 的 95 个生产命令，双平台各 95/95 静态合同闭合。最终 Phase 4 Tier-5 对该范围的 `consumerStartReady=true`、`strictImplementationUse=true`、`readyToImplement=true`、`implementation_use=true`、`gate_accepted=true`，dim6=`PASS_STATIC_ACCEPTANCE_MAPPING`。`full_leaf_100=false`、`live_reference=false`、`runtime_tests_executed=false`、`fullAppCoverageStatus="not-full-app"`；Relay out-of-scope，`custom_instructions×5` 是 true gap，禁止实现。下文早期 false 门禁、旧 IDB 大小与待复核描述是源文档历史检查点；后续晋级只覆盖上述 95 命令，不抹去历史失败或扩大范围。脱敏文本与原始文件字节不同；文中原始大小/哈希仅标识源证据，不能用于校验脱敏副本。引用的 data/pointers/reviews 等未随白名单发布的文件仅作内部来源说明。

- 性质：**完整基线（非 delta）的模块分册**。1.2.7 只作参照不作迁移源；本册不继承任何旧版门控，也不做 1.2.7→1.2.8 的后端 diff 迁移（用户拍板：完整基线）。
- 产出：2026-12-07T04:40Z，session `<审计会话>`，本机 <本地机器>（SMB 客户机，写盘根 `<内部存储>`，smbfs 核对通过）。复审前状态：PENDING_REVIEW（历史）〔历史记录，已闭合〕复审已完成：R2 复审确认 `overall = approve`（2026-12-07T11:39Z，`reviews/CLAUDE.md` §4 / `reviews/AGENT.md` §4）；bundle 已收口 `DONE_STATIC_FULL_BASELINE_MAC`（2026-12-07T14:36:10Z），门控六旗仍全 false。
- 二进制：`raw/binary/AiMaMi 1.2.8.app/Contents/MacOS/AiMaMi`，SHA256 `88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f`，76,645,312 B。IDA 加载 slice = x86_64（通用二进制各 slice 等价为已决事项，红线 36）。
- 证据根（env 相对）：`<内部存储>/raw/aimami/1.2.8/macos-arm64/backend/sessions-analytics-models/`（evidence.md 64,980 B / manifest.json / interface-report.json 319,007 B / gate-report.json / validation.json / ida/pseudocode 390 份 .c，合计 2,838,588 B / ida/tools/*）。dispatcher 映射取自同平台 `…/backend/system-run-platform/ida/dispatcher-table.json`（B4 权威）；前端触发面取自 `…/frontend/{ipc-contracts.jsonl,frontend-control-flow.jsonl,ui-pages.json,beautified/*}`。指针统一见 bundle `pointers/evidence-paths.md`。
- 归约声明：本册由 lane 证据归约并**逐条回读伪代码抽查**而成，不回 raw 拼接、不凭空补写；伪代码只给摘要与关键常量/字段。本节点对 lane 结论做了独立复核并更正五处（账本口径 §2.3、`create_session_main_repository_copy` 签名 §4.1、`open_codex_db` 读写口径 §5.4、DTO 字段表欠记 §6.0、缺口重分类 §10.1），更正均附证据。
- 范围声明：PM 拍板排除 voice / audio / capture / runtime-settings / trigger-listener（本 lane 390 函数内 **0 命中**）；dim6（test/acceptance mapping）留白；LIVE_REFERENCE_NOT_RUN（红线 25，**未对照真机**）。
- 门控（初始从严，复审前）（历史）〔历史记录，已闭合〕（复审已于 R2 完成 overall=approve（2026-12-07T11:39Z）；门控六旗仍全 false，下列括号内为 reduce 时点初值）：`consumerStartReady=false` / `strictImplementationUse=false` / `readyToImplement=false` / `implementation_use=false` / `gate_accepted=false`。本册不提升任何门。

---

## 0.【人话结论】

这一块是 AiMaMi 的「线程管理 + 统计分析」后端，共 390 个函数（sessions 62 / analytics 125 / codex_app_server 35 / models 168），全部 Hex-Rays 全量反编译落盘：0 截断、0 失败、0 accepted_unknown、0 genuine_ceiling；伪代码 2,784,187 字符，最大单函数 `load_sessions_internal` 98,063 字符。它做五件事：

1. **读线程**：优先把官方 `codex app-server --stdio` 当子进程，用 JSON-RPC 分页拉线程列表；官方不可用时退回「只读 SQLite + rollout 文件」。
2. **改线程**：删除 / 重命名 / 归档 / fork 全部走官方 RPC；删除是 **fail-closed**（app-server 版本不在白名单就整批不删）。
3. **导出与健康**：Markdown/JSONL 导出、索引健康检查、四类清理（含不可逆的官方删除与删临时文件）。
4. **统计分析**：后台线程把 rollout JSONL 增量索引进本机缓存库 `analytics-v3.sqlite`，仪表盘与线程统计从缓存库聚合；仪表盘不可见时 worker 不扫描。
5. **全 App 的 DTO**：`core::models` 168 个函数是所有命令共用的数据结构序列化表。

消费者可以拿到字段级的合同：RPC method 与参数、全部超时常量、8 类删除失败原因、SQL 表结构、DTO 键序、线程模型。**但门控不放行**——19 条异步命令的 handler 包装层未反编译〔历史记录，已闭合〕（R2 W2 `supplementary/async-wrappers` 已反编译；bundle `interface-report.json` 本 lane 19 条 hs=async / st=closed）、`set_dashboard_analytics_active` 的包装函数在 bundle 未覆盖 128 内〔历史记录，已闭合〕（已由 S2 `supplementary/analytics` 反编译）、lane 的 DTO 字段表被本册查出 22 个结构体欠记（已按证据补记/标注）、Windows 零证据、dim6 留白、未对照真机。（前两项为 reduce 时点原因、现已闭合；门控仍全 false，见 `gate-report.json`）

## 1.【架构解释】（术语人话）

- **owner**：真正干这件事的函数。本 lane 无 async fn，入口都是同步 core 函数，被丢到阻塞池执行。
- **handler 包装层 / 闭包体**：Tauri 命令的 `async fn` 体被编译器内联进 `tauri::ipc::InvokeResolver::respond_async_serialized_inner::{{closure}}` 这类通用闭包（符号归 `tauri::ipc`，在 function-universe 里分类为 lib）。它负责反序列化前端参数、解析 `codex_home`、调用 core、把结果包成信封。**本 lane 19 条异步命令的这层没有任何 lane 反编译**（不在 app 2302 宇宙内），所以「前端参数 → core 参数」的中间换算只能由两端夹出。
- **spawn_blocking 阻塞池**：命令 future 先在 tokio worker 上跑；重 IO（SQLite / 子进程 / 目录遍历）经 `spawn_blocking` 丢到 tokio 阻塞线程池。本 lane 9 个入口各有一个 `BlockingTask<T>::poll` 单态化包装（§9）。
- **JSON-RPC over stdio**：AiMaMi 把官方 CLI 当子进程（`codex app-server --stdio`，环境变量 `CODEX_HOME`），一行一条 JSON；请求带递增 `id`，响应按 `id` 匹配；服务端通知进 pending 队列，服务端请求一律回 `-32601`。
- **fail-closed**：拿不准就不做。删除线程时 app-server 版本不在白名单 → 整批不删；级联确认不完整 → 标 UNCERTAIN 并停止后续请求。
- **只读回退**：官方 RPC 失败不报错，而是退回只读打开 Codex 自己的 SQLite `threads` 表 + 遍历 rollout 文件，并在信封里带 warning `CODEX_APP_SERVER_UNAVAILABLE`。
- **analytics 索引缓存**：`analytics-v3.sqlite` 是 AiMaMi 自建的缓存（可重建），不是 Codex 的库。后台命名线程 `aimami-analytics` 增量扫描；读侧用 generation / snapshotId / 数据库文件身份三项校验「读期间索引被替换」。
- **worker 活跃门**：`set_dashboard_analytics_active(active)` 只置一个标志位；`request_scan` 仅当标志为真才派生扫描线程（非 force 时距上次扫描启动 <25s 去抖）。仪表盘不可见 = 不扫描。
- **CoreError tag**：后端错误是枚举，本 lane 实证到的编号：2 = io（管道断连/写失败）、3 = io/rusqlite、9 = 协议/数据校验、10 = AppServer(String) 中文说明串、11 = 内层 RPC 结果、12 = Ok(Value)。前端拿到的是 reject（promise 抛出），不是 `{success:false}`。
- **修完后风险变化**：消费侧此前对线程/统计只有命令名；本册后 RPC 合同、失败分类、SQL、DTO、线程模型可查。仍未闭合的是包装层参数换算与 Windows，**不得**据此宣称 upstream 等价。

## 2. 命令 / 入口全集表

### 2.1 归属本模块的命令（125 条真实命令中 20 条 + 5 条 true gap）

dispatcher = `run::_{{closure}}::h700aa3d34be10a70`@0x1008c08c0（B4 表，139 调用点 / 127 去重命令）。「证据级」：**A** = lane 线程模型登记了该入口的 `BlockingTask::poll` 包装 EA（包装→core 一跳有 xref 级证据）；**B** = 命令→core 的对应依据为 payload DTO 名称对应 + core 函数职责 + dispatcher 信封单态化（包装层未反编译〔历史记录，已闭合〕〔R2 W2 已反编译本 lane 19 条 async 包装体，bundle `interface-report.json` 各条补记 r2_wrapper_ea；本表证据级标记保留 reduce 时点原值未重评〕，对应关系为候选级）。

| 命令 | dispatcher kind / call_site | async 闭包体 | BlockingTask 包装 | core owner（EA） | 成功信封 | 级 |
|---|---|---|---|---|---|---|
| `load_sessions` | respond_async_serialized / 0x1008c3987 | 0x1001ce090 | 0x1009c13a0 | `core::sessions::load_sessions`@0x1007254d0 | ok_with_warnings h20a89c…@0x100bf3520（+ok hd2651f…@0x100bf8070） | A |
| `search_sessions` | respond_async_serialized / 0x1008c3ea2 | 0x100189630 | 0x1009b9510 | `core::codex_app_server::search_threads`@0x1004ac6a0 | ok h9e2b8b…@0x100bf71a0 | A |
| `load_session_messages` | respond_async_serialized / 0x1008c3c0d | 0x1001aca00 | 0x1009bb8d0 | `core::sessions::detail::load_session_messages`@0x100736e90 | ok h92027a…@0x100bf6cb0 | A |
| `delete_sessions` | respond_async_serialized / 0x1008c3b5c | 0x1001ece30 | 未登记 | `core::sessions::delete_sessions`@0x100726040 | ok_with_warnings h324b40…@0x100bf37b0 | B |
| `export_session_markdown` | respond_async_serialized / 0x1008c4e37 | 0x1001b4ad0 | 未登记 | `core::sessions::export::export_session_markdown`@0x10073bc80 | ok h5d1789…@0x100bf5e60 | B |
| `export_sessions_batch` | respond_async_serialized / 0x1008c431e | 0x1001704e0 | 0x1009c1480 | `core::sessions::export::export_sessions_batch`@0x100739430 | ok h6b9ebe…@0x100bf6090 | A |
| `rename_session` | respond_async_serialized / 0x1008c4ee8 | 0x1001ab560 | 0x1009bb430 | `core::codex_app_server::mutation::rename_thread`@0x1007eed60 | ok h9eb565…@0x100bf72d0 | A |
| `set_session_archived` | respond_async_serialized / 0x1008c3df1 | 0x1001c0540 | 未登记（threadmodel.json 记其走 spawn_blocking） | `mutation::set_thread_archived`@0x1007ef680 | ok hb80dff…@0x100bf61c0 | B |
| `migrate_session_worktree` | respond_async_serialized / 0x1008c3cf9 | 0x10020d850 | 未登记 | `core::sessions::worktree::create_session_main_repository_copy`@0x10044b630 | ok h248f65…@0x100bf4640 | B |
| `inspect_session_index_health` | respond_async_serialized / 0x1008c3aab | 0x1001c3490 | 0x1009badf0 | `core::sessions::health::inspect_session_index_health`@0x100b22290 | ok hfa1e54…@0x100bf8aa0 | A |
| `clean_orphan_rollouts` | respond_async_serialized / 0x1008c4942 | 0x1001a6270 | 未登记 | `health::clean_orphan_rollouts`@0x100b1b1b0 | ok h47ad76…@0x100bf4fc0 | B |
| `clean_missing_rollout_rows` | respond_async_serialized / 0x1008c4a59 | 0x10019b820 | 未登记 | `health::clean_missing_rollout_rows`@0x100b1e4c0 | ok h47ad76…@0x100bf4fc0 | B |
| `clean_catalog_ghost_threads` | respond_async_serialized / 0x1008c2d26 | 0x1001bf300 | 未登记 | `health::clean_catalog_ghost_threads`@0x100b1fe80 | ok h47ad76…@0x100bf4fc0 | B |
| `clean_global_state_tmp_files` | respond_async_serialized / 0x1008c3825 | 0x1001d9c70 | 0x1009bf7d0 | `health::clean_global_state_tmp_files`@0x100b20ab0 | ok h47ad76…@0x100bf4fc0 | A |
| `load_dashboard_analytics` | respond_async_serialized / 0x1008c62bd | 0x1001c9fa0 | 0x1009c5030 | `core::analytics::load_dashboard`@0x1004e3340 | ok h9d8221…@0x100bf7050 | A |
| `set_dashboard_analytics_active` | **direct_closure** / 0x1008c6b92 | 同步闭包 0x1008d6870（B4 已覆盖）→ `commands::analytics::set_dashboard_analytics_active`@0x100d3cf80（507 B，**未反编译**〔历史记录，已闭合〕〔已由 S2 `supplementary/analytics` 反编译，伪代码 3,703 B / 103 行在盘，见 §10.1 U2 行 R2 指针订正〕；属 bundle 未覆盖 128〔历史记录，已闭合〕） | 不适用（同步命令） | `core::analytics::index::set_active`@0x10074ed00 | direct | B |
| `load_thread_analytics` | respond_async_serialized / 0x1008c69ca | 0x1001e4450 | 未登记 | `core::analytics::threads::load_summaries`@0x100760c10 | ok h829b52…@0x100bf68e0 | B |
| `load_thread_analytics_detail` | respond_async_serialized / 0x1008c6b2c | 0x10022bbd0 | 未登记 | `core::analytics::threads::load_detail`@0x10075f600 | ok he93501…@0x100bf86a0 | B |
| `export_thread_statistics` | respond_async_serialized / 0x1008c6a7b | 0x1001f39a0 | 未登记 | `core::analytics::threads::write_export`@0x1007605c0 | body_callees 空 | B |
| `get_codex_local_usage` | respond_async_serialized / 0x1008c6c43 | 0x1001d5ea0 | 0x1009bce00 | `core::analytics::local_usage::load`@0x10074b910 | body_callees 空 | A |

**true gap（不属本模块，按任务要求登记；禁实现 / product_decision）**：`load_custom_instruction_state` / `preview_custom_instruction_apply` / `apply_custom_instruction` / `clear_custom_instruction_block` / `rollback_custom_instruction`——前端 `index-DJKzTPVu.js` L47 有 wrapper 定义，但 41 个 beautified chunk 内无页面调用，`customInstructions` i18n 命名空间无代码引用；后端符号 0 / 字符串池 0（find_bytes + 正反控制探针）/ dispatcher 0。证据：`…/backend/custom-instruction-gap.json`（3,594 B）。

### 2.2 非命令后端入口（不被前端直接 invoke，但属实现叶）

| 入口 | EA | 说明 |
|---|---|---|
| `AppServerClient::{connect, send, receive_message, handle_notification, request_with_timeout, request_rpc_with_timeout}` | 0x1004b0580 / 0x1004b0080 / 0x1004ae4e0 / 0x1004ae780 / 0x1004af2c0 / 0x1004af4f0 | 官方 CLI 的 JSON-RPC 客户端（§5.1） |
| `analytics::index::request_scan` → 命名线程 `aimami-analytics` | 0x10074f920 → `index::worker`@0x100753fb0 / `Worker::keep_running`@0x100752f30 / `index::scan`@0x1007517f0 | 索引 worker（§5.8） |
| app-server stdout reader 线程 | `connect` 内 `spawn_unchecked` @0x1003e2b20 | 读子进程 stdout 行 → `std::sync::mpmc` |
| `sessions::worktree::detect_worktree_copies`（×2 单态化）→ `thread::scope` 扇出 | 0x10044af80 / 0x10044a860 → `detect_worktree_copy`@0x1004484f0 | 每会话一条 scoped 线程 + `git status` 子进程 |
| `codex_app_server::skills::read_skills` / `models::read_model_list` | 0x1006502d0 / 0x10064e9e0 | 被 skills/models 命令复用的官方 RPC 读取（canonical owner 归 B5，命令面归其他 lane） |
| `core::models`（168） | 0x100bea310…0x100bf8d10 | 85 结构体 serde 字段表 + 枚举 + `CoreEnvelope::ok`×62 / `ok_with_warnings`×10 + 9 个 Deserialize + `CoreError::is_network_error` |

### 2.3 前端账本口径更正（不改 raw 产物）

- **`get_codex_local_usage` 仅见于 CCF、未入 ipc-contracts**：`accounts-workspace-Bt7RzKS4.js` beautified L3943 `ua("get_codex_local_usage")` 直接 invoke（CCF 记 `FunctionDeclaration:go`，minified L130），不经 wrapper 对象。真实观察命令照常计入。
- **`export_thread_statistics` 只有 wrapper 定义、无页面调用**：`index-DJKzTPVu.js` L13245 `exportThreadStatistics:(e,t)=>ce("export_thread_statistics",{content:e,format:t})`，41 个 chunk 内 0 调用点。后端 handler 在册（dispatcher 0x1008c6a7b），故归「注册 + 前端 wrapper 死代码」，**非 true gap**；与 custom_instructions ×5（前后端双侧缺失）性质不同。
- **vs 1.2.7 事实（仅登记，`frontend-vs-1.2.7.json`）**：ipc-contracts 新增 `rename_session` / `search_sessions` / `set_session_archived`（1.2.7 资产无字面量）；参数漂移 `load_session_messages` +`cursor`、`load_thread_analytics_detail` +`snapshotId`；`get_codex_local_usage` 为 1.2.8 CCF 新增命令。本模块 20 条命令无一在 1.2.8 已删除的 44 条内。
- **lane 自测文件的假阴性**：B5 `ida/tools/cmd_presence.json` 把 `clean_*`、`inspect_session_index_health` 等多条命令记为 `in_dispatcher=false`，并把 `cancel_chatgpt_oauth_login` / `check_update_installability` / `load_runtime_display_snapshot` 记为后端 0 命中；B4 dispatcher 表对三者均在（direct_closure），本册 20 条命令也全部在册 → 以 B4 表为准，B5 的该文件不作命令存在性依据。

## 3. 核心调用链（前端 trigger → wrapper → handler → core → 叶）

### 3.1 前端触发面（dim1）

wrapper 对象：`Ve`（index chunk，L13151 起）/ `Be`（sessions page）均为 `tauriInvokeWrapper`，真实路径 `ce(e,t)=Nn()?gn(e,t):vg(e,t)`——`gn` 直接调 Tauri `invoke` 并经 `write_client_debug_log` 记审计日志；`vg` 是 web 模式 mock 分发器（信封 `{schemaVersion:1,success:true,code:"ok",message,warnings:[],data}`）。

| 命令 | 触发点（beautified 行） | hook / guard |
|---|---|---|
| `load_sessions` | `index` L42544 `Q8()`：query `["sessions"]` | `networkMode:"always"`、`refetchOnReconnect`；`!i.success` → throw `i.message \|\| "线程加载失败"` |
| `search_sessions` | `sessions-page` L930 `Be.searchSessions(q, includeArchived)` | 搜索框 |
| `load_session_messages` | `sessions-page` L26274（打开详情对话框 `mq` 首页）/ L26317（「加载更早」带 cursor） | 首页失败 → 对话框内 `error: message \|\| "线程明细读取失败"`；加载更早有 `d.current` 重入保护，前置 `messages` 合并 |
| `delete_sessions` | L639 `useMutation`（`retry:false`）→ 删除确认对话框 `gq`（「删除已选线程（N 条）」/「暂时无法删除」） | — |
| `export_session_markdown` | L758（原生 save 对话框 `sO` 取路径后） | 前置 guard `!Bi(y)` → throw `sessions.exportUnavailable`（`Bi` 的判定条件未在本册核实） |
| `export_sessions_batch` | L784（批量导出，先选目录） | guard `!x \|\| typeof x!="string" ? null : invoke`（目录未选不调用） |
| `rename_session` / `set_session_archived` | L863 / L893（重命名对话框 `pq`；通用确认 `pO`） | `!h.success` → throw `h.message` |
| `migrate_session_worktree` | L816（线程工作区侧栏 `vq`） | guard：`worktreeMigration.canMigrate` 为假 → throw `blockedReason \|\| sessions.migrateWorktreeUnavailable` |
| `inspect_session_index_health` | L26695 `queryFn`（索引健康对话框 `bq`） | — |
| `clean_*` ×4 | L26738 / L26745 / L26752 / L26759 四个 `useMutation`（清理确认「确认清理{{item}}？」） | — |
| `load_dashboard_analytics` | `index` L37085（hook `C$`） | 见 §3.5 |
| `set_dashboard_analytics_active` | `index` L36995 `b$=w$(e=>Ve.setDashboardAnalyticsActive(e))`（串行化器） | 见 §3.5 |
| `load_thread_analytics` / `_detail` | `sessions-page` L503 / L532（线程工作区 hook） | `enabled: i && s`（页活跃 + worker 已启动）；`!R.success` → throw「统计读取失败」/「线程明细读取失败」；detail queryKey 含 `generation`+`snapshotId` |
| `export_thread_statistics` | **无页面调用** | — |
| `get_codex_local_usage` | `accounts-workspace` L3943 `go()`（Codex 本机用量面板 `_o→Oo/Fo`） | — |

### 3.2 线程列表链

`Q8` → `Ve.loadSessions()` → `invoke("load_sessions")` → dispatcher 0x1008c3987 → respond_async_serialized（future 落全局 tokio）→ 闭包体 0x1001ce090【未反编译】〔历史记录，已闭合〕（R2 W2 已反编译 wrapper 体 0x1001ce090 与 `BlockingTask::poll` 0x1009c13a0，均 Hex-Rays OK）→ `spawn_blocking` → `BlockingTask::poll`@0x1009c13a0 → **`core::sessions::load_sessions`@0x1007254d0**：
- `codex_app_server::list_main_threads`@0x1004b2b10 → `connect`@0x1004b0580（spawn `codex app-server --stdio`）→ 分页 `thread/list`（limit 100、desc、archived=false、sourceKinds=[cli,vscode,appServer]、30s 总预算、100 页上限、游标去重）→ `is_subagent` 剔除 → recency 排序 → **`assemble_app_server_sessions`**@0x100733660：只读 `load_codex_threads` + `load_codex_project_index` + `HistoryInventory::load` + `detect_worktree_copies`（scoped 线程 + `git status`）→ `build_codex_session`×N → `Vec<CodexSession>`。
- 任一步 Err → warn `[AiMaMi][sessions] official thread/list unavailable; using read-only …` → **`load_sessions_internal`**@0x10072d710（只读 SQLite + rollout 遍历）→ 结果附 warning `CODEX_APP_SERVER_UNAVAILABLE`。

叶：`Command::spawn` + 管道、`std::sync::mpmc::recv_timeout`、rusqlite `open_with_flags(READONLY|NO_MUTEX)`+`busy_timeout(5s)`、`fs::read_dir`/`metadata`、`git -C <main> status --porcelain` 子进程。

### 3.3 消息分页链

详情对话框 `mq` → `Be.loadSessionMessages(id[, cursor])` → dispatcher 0x1008c3c0d → 闭包体 0x1001aca00【未反编译】〔历史记录，已闭合〕（R2 W2 已反编译 wrapper 体 0x1001aca00，Hex-Rays OK；W2 interface-report 把本命令记为 inline async〔无 spawn_blocking、无 BlockingTask 体〕，与本句 `BlockingTask::poll`@0x1009bb8d0 一跳不一致，差异如实登记、未改判）→ `BlockingTask::poll`@0x1009bb8d0 → **`detail::load_session_messages`**@0x100736e90：
1. `connect` → **`load_paginated_messages_from`**@0x1004baff0：`thread/turns/list`（itemsView）→ 每 turn `thread/items/list` → `display_message_from_item` → 游标 `aimami-turn-page:1:` 编码；turns/list 返回 -32601 时回退 items/list；30s 预算。
2. 失败 → warn `reverse rollout detail read failed; asking app-server` → `read_thread_with_client`（`thread/read` includeTurns）→ `load_legacy_messages`@0x1004b8e30（items → 消息）。
3. 仍失败 → warn `official thread detail read unavailable; using roll…` → `load_recent_export_messages`@0x10073d950（seek 尾部反向切行）+ `load_single_session_from_storage` → `bound_messages` → `SessionMessagesPayload`。

### 3.4 删除链

删除确认 `gq` → `useMutation` → `Be.deleteSessions(ids)` → dispatcher 0x1008c3b5c → 闭包体 0x1001ece30【未反编译】〔历史记录，已闭合〕（R2 W2 已反编译 wrapper 体 0x1001ece30 与 `BlockingTask::poll` 0x1009bc530，均 Hex-Rays OK）→ **`core::sessions::delete_sessions`**@0x100726040 → **`deletion::delete_threads`**@0x100bc20e0：`connect` → userAgent 白名单校验（fail-closed）→ 逐 id `thread/delete`（120s）→ 等 `thread/deleted` 级联通知（5s）→ 失败分类 + `log_delete_failure`（脱敏）→ 码 5–7 即停止 → 回到 `delete_sessions`：已删非空 → `platform::process::is_codex_app_running` → `health::sync_deleted_catalog`@0x100b1a9e0（Codex 未运行时 ⚠ `UPDATE local_thread_catalog SET missing_candidate=1`；运行时仅返回 warning `session_delete_client_refresh`、不写库）→ `SessionDeletePayload` → 信封 `ok_with_warnings`。

### 3.5 仪表盘统计链

hook `C$`（`index` L37026）：`T = 可见性 x$(e).visible`；挂载/可见性变化经串行化器 `b$` → `Ve.setDashboardAnalyticsActive(active)` → dispatcher 0x1008c6b92（**direct_closure**，同步命令）→ 闭包 0x1008d6870 → `commands::analytics::set_dashboard_analytics_active`@0x100d3cf80【未反编译】〔历史记录，已闭合〕（已由 S2 `supplementary/analytics` 反编译）→ **`index::set_active`**@0x10074ed00：`worker.active = active`；active 时把 `last_anchor=now`、`last_scan=0`（下次 request_scan 立即放行）。卸载时 `a(false)`，失败 warn `[dashboard-analytics] Failed to pause worker`。

query：`enabled: T && l`；queryFn 取一次性 force 标志 → `Ve.loadDashboardAnalytics(range, force)` → dispatcher 0x1008c62bd → 闭包体 0x1001c9fa0【未反编译】〔历史记录，已闭合〕（R2 W2 已反编译 wrapper 体 0x1001c9fa0 与 `BlockingTask::poll` 0x1009c5030，均 Hex-Rays OK）→ `BlockingTask::poll`@0x1009c5030 → **`analytics::load_dashboard`**@0x1004e3340：`range_start` → `index::open` → `request_scan(force)` → `BEGIN DEFERRED` → `status`/`generation` → `aggregate::dashboard`@0x100b25340（3 条 SQL，两遍聚合）→ `SnapshotCache`（key=数据库身份 dev/ino/size/mtime）→ 校验 `analytics index changed while opening/reading` → commit → `DashboardAnalyticsPayload`。前端校验 `success && data.schemaVersion === 2`，否则 throw `Invalid dashboard analytics response`；轮询：`status.indexing || status.updatedAt===null` → 2s，否则 30s（staleTime 30s、retry:false）；手动刷新置 force 后 `refetch`，600ms 节流。

### 3.6 线程统计链

线程工作区 hook（`sessions-page` L~485）：卸载时 `Oo.update(o.current, false)`，失败 warn `[thread-analytics] Failed to pause worker`（`Oo` 的调用形态与 `b$` 串行化器相同，其内部回调目标未在本册核实）→ `Be.loadThreadAnalytics(force)` → dispatcher 0x1008c69ca → 闭包体 0x1001e4450【未反编译】〔历史记录，已闭合〕（R2 W2 已反编译 wrapper 体 0x1001e4450 与 `BlockingTask::poll` 0x1009ca260，均 Hex-Rays OK）→ **`threads::load_summaries`**@0x100760c10：open → `request_scan` → status/generation（`analytics index changed while opening`）→ `BEGIN DEFERRED` → `aggregate_with_coverage_query` → `threads::aggregate`@0x100762d40 → new_v4 快照 id → commit（失败 ROLLBACK）→ `ThreadUsagePayload{items,generation,snapshotId,status}`；日志 `thread projection initialized`。轮询 `status.indexing` → 2s / 30s。
detail：`Be.loadThreadAnalyticsDetail(sessionId, snapshotId)` → 闭包体 0x10022bbd0【未反编译】〔历史记录，已闭合〕（R2 W2 已反编译 wrapper 体 0x10022bbd0 与 `BlockingTask::poll` 0x1009c3960，均 Hex-Rays OK）→ **`threads::load_detail`**@0x10075f600：`invalid thread identity` / `invalid snapshot identity` → 事务 → `aggregate` → `thread_snapshot_cache` → `analytics index changed while reading` / `identity unavailable or changed` → `ThreadDetailPayload{item,generation,snapshotId,pending}`。

### 3.7 Codex 本机用量链

`accounts-workspace` `go()` → `ua("get_codex_local_usage")` → dispatcher 0x1008c6c43 → 闭包体 0x1001d5ea0【未反编译】〔历史记录，已闭合〕（R2 W2 已反编译 wrapper 体 0x1001d5ea0，Hex-Rays OK；W2 interface-report 把本命令记为 inline async〔无 spawn_blocking、无 BlockingTask 体〕，与本句 `BlockingTask::poll`@0x1009bce00 一跳不一致，差异如实登记、未改判）→ `BlockingTask::poll`@0x1009bce00 → **`local_usage::load`**@0x10074b910：`index::open`（schema v3 校验）→ **`index::scan`（同步直调，传入 `now−50s` 的时间参数——含义按上下文为扫描期限；不经 `request_scan` 的活跃门与去抖）** → 事务 → `history_gaps` → `read_indexed_files` → `read_deduped_facts` → `load_state_metadata`@0x100741bb0（只读 state DB：`threads` 可选列 + `thread_spawn_edges`）→ `supplement_legacy_session_titles` → Coverage / TokenSum → `assign_threads_and_projects`@0x100747090 → 分桶 → `CodexLocalUsageSnapshot`；日志 `local usage sync completed with deferred source(s)`。

## 4. 每命令实际行为合同（条件 / 分支 / 错误 / ⚠副作用）

### 4.1 sessions（14 条）

**`load_sessions`**（无参；信封 ok_with_warnings）
- 主路径官方 `thread/list`；失败回退只读，warning code `CODEX_APP_SERVER_UNAVAILABLE`。
- 官方列表的协议校验错误会令 `list_main_threads` 返回 Err，从而**触发只读回退而非向前端报错**：空线程 ID（tag 9「返回了空线程 ID」）、子线程归属与请求不一致（tag 9）、重复分页游标（tag 10）、分页超过 100 页（tag 10）、列表读取超过 30 秒安全上限（tag 10）、无法识别的线程记录。`assemble_app_server_sessions` 自身的 Err（如 HistoryInventory/路径错误）则直接向上传播。
- 回退路径：SQLite 不可用 → `CODEX_INDEX_UNAVAILABLE`；rollout 解析失败 → 跳过 + warn `skip unreadable rollout`；缺标题 → `Untitled Session`；`is_subagent` 线程剔除；按 recency 排序。
- 副作用：只读；会 spawn `codex app-server` 子进程与 `git status` 子进程（Drop/超时 kill）。

**`search_sessions`**（`{query, includeArchived=false}`）
- core `search_threads(codex_home, query)`：query trim 后为空 → **直接返回空结果，不连接 app-server**。
- `thread/search` 分页：`{searchTerm, cursor, sortDirection, sourceKinds}` → `ThreadSearchPage{data,nextCursor}` → `ThreadSearchEntry{threadId,snippet,parent_thread_id}` → 去重 → `SessionSearchHit{threadId, snippet}`。
- ⚠ 边界：`includeArchived` 在 core 签名与 `thread/search` 参数中均无对应 → 其消费点（包装层过滤或忽略）未核实（U1）。

**`load_session_messages`**（`{sessionId, cursor|null}`）
- 三级回退（§3.3）。页大小由后端决定：分页路径传入常量 `0x10000`/`0x200000`、旧式路径传 `300`（含义按上下文为条数/字节上限，未逐项证实）；解码游标的数值字段越界（`>0x4000` 或 `<0x13`）→ Err（66 B 错误串 @`unk_1019B770C` 未解码）；`invalid message page limits`。
- 返回 `SessionMessagesPayload{sessionId, threadName, totalMessages, messages[{speaker,timestamp,body}], truncated, nextCursor}`；前端 `nextCursor ?? null`。
- 前端只传 `sessionId`+`cursor`，`limit` 的默认值在包装层（未核实）。

**`delete_sessions`**（`{ids}`；⚠ 破坏性）
- `ids` 空 → Ok（三空数组）。`connect` 失败 → Err(10) `SESSION_DELETE_UNAVAILABLE: 无法连接 ChatGPT 官方线程服务，未发送删除请求。`
- userAgent 须含 `aimami/<ver>` 且版本 ∈ {`0.166.0-alpha.6`, `0.162.0-alpha.17.2`, `0.163.0-alpha.10`}，否则整批拒绝 Err(10) `SESSION_DELETE_UNSUPPORTED: …`（fail-closed）。
- 逐 id：非 UUID → failures `{id, reason:"SESSION_DELETE_INVALID_ID: …"}`（未执行删除）；规范化 LowerHex + 去重；`thread/delete` 120s；等 `thread/deleted`（`/params/threadId` 为 UUID）级联确认 5s。
- 失败原因表（reason 前缀 + 中文说明）：`IN_USE`（-32600 ∧ "already has an active writer"）/ `REFERENCED`（"forked history still references it"）/ `NOT_FOUND`（"thread not found:" 或 "no rollout found for thread id "）/ `NOT_PERSISTED`（"thread is not persisted and cannot be deleted:"）/ `INVALID_ID` / `UNSUPPORTED`（-32601）/ `UNCERTAIN`（传输层错或未匹配错误；不自动重试）/ `INCOMPLETE`（成功但无完整级联通知，已确认删除仍有效）。
- 任一 UNCERTAIN / UNSUPPORTED / INCOMPLETE → **停止后续请求**；日志 target `aimami::session_delete`，message 经 `redact_text_inner` 脱敏。
- 回到 `delete_sessions`：已删非空 → `is_codex_app_running()` → `sync_deleted_catalog(codex_home, deleted, codex_running)`@0x100b1a9e0：**Codex 客户端在运行时直接返回 warning `session_delete_client_refresh`（222 B 说明串），不打开目录库、不做 UPDATE**；未运行才以读写打开 `local_thread_catalog` 并逐 id ⚠ `UPDATE … SET missing_candidate=1`，失败 → warning `session_delete_catalog_sync_failed: <core error>`。两者均不阻塞删除结果。
- 返回 `SessionDeletePayload{deletedIds, deletedCount, failed[{id,reason}]}` + warnings。

**`export_session_markdown`**（`{sessionId, targetPath}`；⚠ 写文件）
- `load_single_session`（官方 `thread/read`，失败回退只读）→ 目标 `_set_extension("md")` → `HistoryInventory::load`+`plan` 校验历史引用完整（循环/层数/缺失 → Err，错误串见 §5.5）→ `write_export_markdown_stream`（join 行 + 原子写）→ metadata 校验。
- 返回 `SessionExportPayload{sessionId, targetPath, fileName, bytes}`。

**`export_sessions_batch`**（`{ids, targetDir, format}`；⚠ 写文件）
- `DirBuilder::_create(dir)` → 定位会话（官方列表；失败 warn 回退只读）→ 每会话 `export_session_markdown` + `write_atomic_stream`（临时文件→rename）；`format` 含 `jsonl` 走原始导出分支。
- 会话不存在 / 写失败 → `failed` 项；返回 `SessionBatchExportPayload{directory, exported[{sessionId,fileName,path,bytes}], failed}`。

**`rename_session`**（`{id, name}`；⚠ 改官方线程名）
- name trim 后 char_count > **512** → Err(9) `THREAD_NAME_TOO_LONG…`（51 B 串）；`validated_thread_id`（trim → `Uuid::parse_str` → LowerHex）→ `connect` 失败 → `THREAD_RENAME_UNAVAILABLE:<core error>` → `thread/name/set {threadId,name}` 120s → code -32601 → `THREAD_METADATA_REJECTED`，-32602 → `UNCERTAIN`。返回 `SessionRenamePayload{threadId,name}`。

**`set_session_archived`**（`{id, archived}`；⚠ 改官方归档状态）
- `validated_thread_id` → `thread/archive` / `thread/unarchive {threadId}` 120s → 同上分类；`connect` 失败 → `THREAD_ARCHIVE_UNAVAILABLE:`。返回 `SessionArchivePayload{threadId, archived}`。

**`migrate_session_worktree`**（`{sessionId}`；⚠ 新建官方线程）
- core `create_session_main_repository_copy(codex_home, session_id)`【lane 注释写 `(session_id, target_cwd)`，伪代码实读为 `(codex_home, session_id)`，target 取自会话数据——本册更正】：session_id 空 → Err(9，22 B)；`load_single_session` NotFound(tag 2) → Err(9，21 B)；会话无 `worktreeMigration` → Err(10，74 B @`unk_1019B60BB`)；`canMigrate=false` → Err(`blockedReason`)；`canMigrate` → `fork_thread_to_cwd(codex_home, threadId, targetPath)` = `thread/fork {threadId, cwd, excludeTurns:true}` 120s。
- 返回 `SessionMigrateWorktreePayload{sessionId, newSessionId, sourcePath, targetPath, sourcePreserved}`（成功路径 `sourcePreserved=1`）。
- 前置数据来自列表项 `CodexSession.worktreeMigration{sourcePath,targetPath,sourceDirty,canMigrate,blockedReason}`（由 `detect_worktree_copies` 产出）。

**`inspect_session_index_health`**（无参；只读）
- `open_codex_db`×2 → 官方 `list_threads` → `loaded_codex_threads_from_app_server` → `load_complete_health_thread_rows` → `HistoryInventory::load/health` → `cleanable_orphan_rollout_ids`（+字节）→ `thread_rollout_exists` → `SELECT count(*) FROM thread_items` 等 → `catalog_local_ghost_ids` → 统计 global-state tmp。
- 返回 `SessionIndexHealthPayload{dbAvailable, threadCount, orphanRolloutCount, orphanRolloutBytes, missingRolloutCount, globalStateTmpCount, globalStateTmpBytes, historyProjectionItems, catalogGhostCount}`；DB 不可用 → `dbAvailable=false`。

**`clean_orphan_rollouts`**（无参；⚠ 官方删除）
- `reconcile_threads`（官方全量列表）+ `load_complete_health_thread_rows` + `HistoryInventory::load/health` → `cleanable_orphan_rollout_ids`（不在官方列表且 rollout 存在）→ **`delete_sessions`**（走 §3.4 全部守卫）→ `deletion_cleanup_result` → `SessionCleanResultPayload{removedCount, removedBytes, failed}`；部分失败 warn `orphan rollout cleanup had …`。

**`clean_missing_rollout_rows`**（无参；⚠ 官方删除）
- 同上对照 → `thread_rollout_exists` → `safe_missing_thread_roots`（仅子树全缺的根：`subtree_is_fully_missing` 递归 DFS）→ `delete_sessions` → warn `missing-rollout cleanup selected N` / `missing-rollout row cleanup had …`。

**`clean_catalog_ghost_threads`**（无参；⚠ 本地目录库 UPDATE，不删文件）
- `reconcile_threads` + 健康行 + `HistoryInventory` → `open_codex_db` → `catalog_local_ghost_ids`（`SELECT thread_id FROM local_thread_catalog WHERE host_id=?1 AND missing_candidate=0` 与本地 rollout 集合比对）→ 逐 ghost id `apply_catalog_missing_mark`（⚠ `UPDATE local_thread_catalog SET missing_candidate=1 WHERE host_id=?2 AND thread_id=?1`；失败 warn）。

**`clean_global_state_tmp_files`**（无参；⚠ `fs::remove_file`）
- core 入参为目录 `&Path`（来源在包装层，未核实）：`read_dir` → 文件名 UTF-8、len ≥30、前缀 `..codex-global-state.json.tmp-` → `metadata`（失败 warn `inspect global-state tmp failed`）→ `modified`（失败 warn `inspect global-state tmp age failed`）→ age ≥ **900s** → ⚠ `remove_file`（失败 warn `remove stale global-state tmp failed`）→ `SessionCleanResultPayload`。

### 4.2 analytics（6 条）

**`load_dashboard_analytics`**（`{range, force=false}`）
- `range_start`：仅接受 **`today` / `week`（回退到本周周一）/ `month`（当月 1 日）**（字面量判定，`range_start`@0x100b24a50）；其余 → Err(9) `unsupported analytics range`；日期溢出 → `invalid analytics date`。⚠ 前端面板 range 选项含 `year`（ui-pages），是否原样下发未核实（U4）。
- `index::open`（`PRAGMA user_version`≠3 → tag 9 `unsupported analytics cache version`）→ `request_scan(force)`（仅 worker active 时派生；非 force 距上次扫描 <25s 去抖；spawn 失败 → `index_worker_unavailable`）→ DEFERRED 事务 → `aggregate::dashboard` → SnapshotCache → `analytics index changed while opening/reading` → commit。
- 返回 `DashboardAnalyticsPayload`（**7 键**：schemaVersion(=2 由前端校验) / activity / sessions / tokens / tools / changes / status——后 3 键为本册补记，见 §6.0）。

**`set_dashboard_analytics_active`**（`{active}`）
- 同步命令；`index::set_active(active)`：`worker.active=active`；active 时重置 `last_anchor=now`、`last_scan=0`。包装函数 `commands::analytics::set_dashboard_analytics_active`@0x100d3cf80 未反编译（U2）〔历史记录，已闭合〕；返回 payload 未证实（dispatcher direct）〔历史记录，已闭合〕（见 §10.1 U2 行 R2 指针订正——薄包装透传 `Result<(), String>`，返回 payload 无 data 体）。

**`load_thread_analytics`**（`{force=false}`）
- `load_summaries`（§3.6）：`analytics index changed while opening` / `…while reading`；返回 `ThreadUsagePayload{items[ThreadUsage], generation, snapshotId, status}`；`ThreadUsage` 已证 11 键 `id,input,cached,output,reasoning,total,turns,completedTurns,calls,partial,tokenPartial` + 2 个未解析键（前端消费 `.title`，见 §6.0）。`force` → `request_scan` 第二参数（绕过去抖），依据伪代码调用形态。

**`load_thread_analytics_detail`**（`{sessionId, snapshotId|null}`）
- `load_detail`：`invalid thread identity` / `invalid snapshot identity` → `analytics index changed while reading` / `identity unavailable or changed`；返回 `ThreadDetailPayload{item, generation, snapshotId, pending}`，`item: ThreadDetail{usage, timeline[{date,total}], tools[{name,count}], +1 未解析键(前端消费 .models)}`。

**`export_thread_statistics`**（`{content, format}`；⚠ 写文件；**前端无页面调用**）
- core `write_export(text, target)`：`canonicalize` → 扩展名须 `.csv`/`.json`（`statistics export requires a matching .csv or .json extension`）→ 目标不得覆盖 ChatGPT 数据或符号链接（`statistics exports cannot replace ChatGPT data or symbolic links`）→ `missing export directory` → ⚠ `write_atomic_private_report`（0o600）。
- ⚠ 前端传 `content`+`format`、core 收 `text`+`target`：`target` 路径的构造点在包装层，未核实（U7）。

**`get_codex_local_usage`**（无参；⚠ 写缓存库）
- `local_usage::load`（§3.7）：同步直调 `index::scan`（传入 `now−50s` 时间参数；scan 持 `analytics-v3.lock` fs2 独占锁，被占 → `source update deferred`；循环内有 `keep_running` 退出检查，对同步调用的实际影响未逐行核实）；`local usage token overflow` / `local usage token limit exceeded`；返回 `CodexLocalUsageSnapshot`（14 键 + 3 未解析键，前端消费 `.threads`/`.projects`）+ `buckets[CodexUsageBucket]`。

## 5. 子模块行为合同

### 5.1 `AppServerClient`（codex_app_server，29+）

- **connect**：`codex_bundled_cli_path()` → `Command::new(cli).arg("app-server").arg("--stdio").env("CODEX_HOME",home).stdin(piped).stdout(piped).stderr(inherit).spawn()` → 缺 stdout/stdin → ⚠ kill+wait + Err → 1 条 stdout reader `spawn_unchecked` 线程 → `std::sync::mpmc` → `initialize`（**10s**）`{clientInfo:{name:"aimami",version:"1.2.8"},capabilities:{experimentalApi:true}}` → 取 `result.userAgent` → `initialized`。结构 `AppServerClient{child,stdin,stdout,reader,pending(cap 8),next_id,user_agent}`（0x80 B）。错误串：`启动 ChatGPT app-server 失败：{io:?}`、`ChatGPT app-server 未提供标准输出`、`… 未提供标准输入`。⚠ panic 点：reader 线程 spawn 失败 / initialize 结果序列化失败（`unwrap_failed`）。Drop：`Child::kill`+`wait`。
- **request_rpc_with_timeout**：`{method,id,params}` → send → `deadline=now+timeout` → 循环 `receive_message(deadline,label=method)`：通知/服务端请求 → `handle_notification` 后继续；`msg.id` 不等 → 丢弃继续；`msg.error` → `AppServerRpcError{message: error.message|"unknown app-server error", code}`；`msg.result` → Ok；皆无 → tag 10 `ChatGPT app-server 响应缺少 result：{…}`。
- **receive_message**：`remaining==0` → tag 10 `ChatGPT app-server 请求超时：{label}`；`recv_timeout` Timeout → tag 10 `等待 ChatGPT app-server 响应失败（{err:?}）：{label}`；Disconnected → tag 2；非 JSON 行丢弃继续。
- **handle_notification**：无 `method` → 响应；有 `method` 无 `id` → 入 pending；有 `method`+`id`（服务端请求）→ 回 `{id,error:{code:-32601,message:"AiMaMi thread management does not handle server requests"}}`。
- **send**：stdin 已关闭 → tag 10 `ChatGPT app-server 标准输入已关闭`；紧凑 JSON + `\n`；IO 错 → tag 3/2。

### 5.2 列表 / 搜索 / 读取

- `list_thread_scope`@0x1004b5520：`{archived, cursor, limit:100, sortDirection:"desc", useStateDbOnly, sourceKinds:["cli","vscode","appServer"], modelProviders:[], parentThreadId?}` → `thread/list` → `ThreadListPage{data,nextCursor}` → `AppServerThread`（400 B）校验（§4.1）；100 页上限；总预算 29s。
- `list_main_threads`@0x1004b2b10：archived=false、剔除 `is_subagent`、HashMap 去重、按 `recency_at` 排序。
- `list_workspace_threads`@0x1004b9710：`resolve_codex_state_db` + `lineage::known_parent_thread_ids` + `list_thread_scope`×2 + `paths_equivalent`（canonicalize + `\\`→`/` 比较）按 cwd 分组。
- `read_thread_with_client`@0x1004ba360：`thread/read {threadId, includeTurns:true}`；`load_legacy_messages`：取 `result.items` → `display_message_from_item`（`agentMessage`→`{role,text(trim),kind:"assistant"}`；`userMessage`→`content[].text` 以 `\n\n` 连接→`kind:"user"`；其余丢弃）。
- `read_skills`@0x1006502d0：canonicalize(cwd) → `project/list{forceReload}` → `skills/list`；30s 上限。`read_model_list`@0x10064e9e0：`config/read` → `model/list{includeHidden,includeLayers,limit,cursor}` 分页。

### 5.3 mutation / deletion / lineage

见 §4.1 对应命令。`lineage::known_parent_thread_ids`@0x100ae57e0（只读 state DB 0x8001 + busy 5s）：有 `thread_spawn_edges` 表 → `SELECT DISTINCT parent_thread_id … WHERE parent_thread_id IS NOT NULL AND <>''`；无表回退 `SELECT DISTINCT COALESCE(json_extract(source,'$.subagent.thread_spawn.parent_thread_id'), json_extract(source,'$.subAgent.thread_spawn.parent_thread_id')) FROM threads WHERE source LIKE '%thread_spawn%'`。

### 5.4 sessions 组装与只读回退

- `open_codex_db(path, readonly)`@0x100725a20：`open_with_flags`（READONLY|NO_MUTEX 或 READWRITE|NO_MUTEX）+ `busy_timeout(5s)`；Err → `sqlite open: {}` / `sqlite busy_timeout: {}`。**本册更正**：lane 注释称「本 lane 内调用均 readonly=1」，伪代码实读 `clean_catalog_ghost_threads`@0x100b1fe80 与 `sync_deleted_catalog`@0x100b1a9e0 对 `CodexPaths::catalog_db_path`（AiMaMi 本地目录库 `local_thread_catalog`，路径解析函数在 `platform::paths`，不在本 lane 390 内）以 **readonly=0（读写）** 打开后执行 UPDATE；Codex state DB 的读取才是只读。
- `load_codex_threads`@0x100726320：`PRAGMA table_info(threads)` → 18 列自适应 SELECT：`id AS c_id`、`c_title`、`c_updated_at` = 有 `recency_at_ms` → `CAST(COALESCE(recency_at_ms, updated_at_ms, 0) AS REAL)/1000.0`，否则 `updated_at_ms` 同式，否则 `CAST(COALESCE(updated_at,0) AS REAL)`；created 同理；`c_cwd/c_archived/c_agent_nickname/c_agent_role/c_source/c_rollout_path/c_name/c_preview/c_tokens_used/c_model/c_reasoning_effort/c_memory_mode/c_history_mode/c_project_id/c_git_branch` 缺列 → NULL；`threads 查询执行失败` / `threads 行解析失败`。
- `load_codex_project_index`@0x100732260：`SELECT p.id, r.path FROM projects p LEFT JOIN project_roots r …`（无 project_roots 表 → `SELECT id, NULL FROM projects`）。
- `load_sessions_internal`@0x10072d710（98,063 字符）：见 §3.2。
- `build_codex_session`@0x10072abe0：组装 26 键 `CodexSession`（§6）；rollout 缺失 → `fileSize=0` + `rolloutMissing`。
- `walkdir`@0x10073e130/`visit`@0x10073e230：递归 `read_dir`，按 file_type/metadata/modified 过滤，读失败项跳过。

### 5.5 `HistoryInventory`（sessions::history，9）

- `read_header`@0x100ce7c30：读 rollout 首行 → `/payload/id`、`/payload/model`、`/payload/history_base{rollout_id,end_ordinal_exclusive,end_byte_offset}`（缺 → Err `rollout is missing …`）+ UUID 校验。
- `load`@0x100ce8270：遍历 rollout 目录，文件名即 UUID → `HashMap<rollout_id, Segment>`。
- `plan`@0x100ce8a60：canonicalize root → 沿 `history_base` 引用链解析（层数上限 `checkpoint exceeds record limit`）；错误串全集：`历史引用存在循环或超过安全层数` / `被引用的历史文件缺失` / `同一 rollout 标识对应多个文件` / `rollout 文件名无有效标识` / `线程记录目录无效` / `记录的线程标识无效` / `记录缺少 session_meta，无法确认完整历史` / `记录头缺失或损坏` / `当前记录起点与历史引用边界不一致` / `导出期间记录发生变化，请在对话暂停后重试` / `记录行超过安全读取上限`。
- `health`@0x100ce9920：逐段 `read_header` + `modified` 新旧判定；`Segment::check_unchanged`@0x100cea900：两次 `metadata.modified` 比对（防并发漂移，**不是备份**）。

### 5.6 worktree（sessions::worktree，6）

- `detect_worktree_copy`@0x1004484f0：path 须 `starts_with(git_dir/worktrees)` → 读 `<wt>/.git`（非文件 → `.git 不是 worktree 指针文件`）→ `gitdir: ` 行（缺 → `.git 指针文件缺少 gitdir 行`）→ join `commondir` 读取 + canonicalize（空 → `commondir 为空`）→ `git -C <main> status --porcelain`（stdin null、stdout/stderr piped）→ 2 条 reader `spawn_unchecked`（失败 ⚠ `unwrap` panic `failed to spawn thread`）→ `try_wait` 每 25ms、**3s 超时 → ⚠ kill+wait** → Err `git status 返回失败`；非零退出 → Err。
- `detect_worktree_copies`×2（0x10044af80 / 0x10044a860）：`thread::scope` 每会话一线程，收集后排序；panic 传播。
- `create_session_main_repository_copy`：见 §4.1 `migrate_session_worktree`。

### 5.7 health（sessions::health，13）

见 §4.1。补充：`cleanable_orphan_rollout_ids`@0x100b21a00 = 官方 id 集合与本地 rollout 集合的差集 + 去重 + 排序；`subtree_is_fully_missing`@0x100b1cd80 递归 DFS（含自递归）判定子树全缺；`sync_deleted_catalog`@0x100b1a9e0：`codex_running=true` → 仅返回 warning `session_delete_client_refresh`（不写库），否则读写打开目录库逐 id 标记，失败 → `session_delete_catalog_sync_failed`。

### 5.8 analytics 索引（analytics::index，18）

- **库**：`<codex_home>/analytics-v3.sqlite`，`PRAGMA user_version` 须 =3；`foreign_keys=ON`、`journal_mode=WAL`；表：`files(path PK, fingerprint, state, offset, ordinal, complete, thread_id, subagent, incomplete, failed DEFAULT 0, rollout_id)`、`facts(source→files.path ON DELETE CASCADE, key, thread_id, turn_id, ts, kind, priority, data; PK(source,key))` + 索引 `facts_identity(key, priority DESC, source)`、`meta(key PK, value INTEGER)`（键：`generation` / `scan_complete` / `updated_at`）。
- **worker**：`index::worker(paths)`@0x100753fb0 = 全局 `WORKERS: Mutex<HashMap<CodexHome 字符串, Arc<Worker>>>` + OnceBox；`request_scan(paths, force)`@0x10074f920：`last_anchor=now` → 仅 `worker.active` 时：`force` 或 `now−last_scan ≥ 25s` → CAS `running 0→1` → `Builder::name("aimami-analytics").spawn_unchecked`（失败 → 复位 running + `index_worker_unavailable`）。伪代码另有一处 75s 窗口比较，因与刚写入的时间戳相减恒真，语义未定。`Worker::keep_running`@0x100752f30：`active && now−last_anchor < 75s` 才继续扫描，否则线程退出。
- **scan**@0x1007517f0：`open` → `analytics-v3.lock` `try_lock_exclusive`（跨进程互斥；被占 → 日志 `source update deferred: …`）→ `meta.scan_complete=0` → `SELECT path FROM files` → `reader::inventory` → 逐文件 `scan_file` → 消失文件 `DELETE FROM files WHERE path=?1` → `scan_complete=1`、`updated_at`；循环内 `keep_running` 退出检查；`analytics sources incomplete` 日志。
- **scan_file**@0x1007542e0：读旧 fingerprint/state/offset/ordinal/complete → `Fingerprint::capture`（size + 头尾 sha256）`can_append_to` → 增量续读或全量 → 每行 `parse_line` → 错误 `invalid analytics offset` / `invalid analytics ordinal` / `analytics source changed` / `analytics source too large` → 事务：`DELETE FROM files WHERE path=?1` + `INSERT INTO files … ON CONFLICT(path) DO UPDATE … failed=0` + `INSERT INTO facts … ON CONFLICT(source,key) DO UPDATE … WHERE excluded.priority>=facts.priority` + `meta.updated_at` → commit；失败 → `set_file_failed`（⚠ `UPDATE files SET failed=?2 WHERE path=?1 AND failed<>?2`）→ `advance_generation`（`generation=value+1`）。
- **status**@0x100752ff0：`scan_complete` / `EXISTS(files WHERE incomplete=1 OR failed=1 OR complete=0)` / `updated_at` → `AnalyticsStatus{indexing, incomplete, scanComplete, scannedFiles, totalFiles, updatedAt, error}`。
- **history_gaps**@0x10074ee00：`SELECT rollout_id, json_extract(state,'$.history_base.rollout_id') FROM files` → 已索引集合 + 缺口映射。

### 5.9 parser / reader（analytics::parser 44 + reader 9）

- `parse_line`@0x100bf8d50：JSON 解析后按 `type` 分派 `session_meta` / `turn_context` / `response_item`（工具事实）/ `event_msg`（`token_count` → 新式 `token_usage_record` 走 `native_usage`，旧式 `last_token_usage`+`total_token_usage` 走 `legacy_usage` 的 legacy_baseline/partial；task started/completed/aborted/duration_ms → `task`）/ `token_usage_record`；非法行跳过。
- 工具事实：`canonical_tool` 归一 `shell`/`apply_patch`/`web_search`/`tool_search`/`view_image`/`update_plan`/`write_stdin` → search / execute / other；`patch_changes` 解析 `*** Begin Patch` / `*** Add File: ` / `*** Delete File: ` / `*** Update File: `；`change_facts` → `Change{file_hash, added, deleted}`；`web_search_evidence` → `WebSearchCoverage{scope, anonymous, native_calls}`；`path_hash` 经 `PathContext::resolve` + `stable_key` 脱敏。
- token：`Usage::read` 读 `input_tokens/output_tokens/total_tokens/reasoning_output_tokens/cached_input_tokens`；`usage_has_invalid_fields`（负/非数）；`Usage::delta` 饱和减法；`CoverageIssue` 17 变体：record_format / record_timestamp / thread_identity / turn_identity / history_boundary / token_fields / token_coverage / tool_records / change_details / change_path / tracking_limit / oversized_record / source_pending / source_read_failed / missing_history / count_overflow / legacy_unclassified。
- reader：`Fingerprint::capture`（size/head/tail sha256）；`Lines::open`@0x100ceb7d0（`.zst` → zstd，`analytics compressed checkpoint changed`；HexRays positive sp 警告，205 行完整，callee 序列经交叉核对）；`visit`@0x100cebdc0 递归目录。

### 5.10 aggregate / threads / local_usage

- `aggregate::dashboard`@0x100b25340：① `SELECT thread_id FROM files WHERE subagent=1`；② `COUNT(DISTINCT thread_id) … subagent=0` + `COALESCE(SUM(json_extract(fingerprint,'$.size')),0)`；③ 去重 facts 子查询：`kind IN ('token','coverage') OR (kind='activity' AND ts>=?1) OR (kind IN ('turn','tool','change') AND ts>=?2)` + `NOT EXISTS(winner 优先级更高或同优先级 source 更小)` + 空 model 的 token fact 用同 key 高优先级来源的 model 回填；两遍聚合 → `SessionStats` / `TodaySummary` / `DailyActivity`（`estimated_minutes` 按活动点间隔估算）；`Local time out of range` 错误。
- `threads::aggregate`@0x100762d40：`SELECT DISTINCT thread_id FROM files WHERE subagent=1` / `SELECT thread_id,complete,incomplete,failed,state,rollout_id FROM files WHERE thread_id<>''` / 去重 facts → `history_gaps` → coverage → `ThreadUsage` + tools/model 分组 + timeline（date,total）。
- `local_usage`：`read_indexed_files`@0x100740490（`SELECT path,thread_id,subagent,incomplete,failed,complete,rollout_id,json_extract(state,'$.forked_from_id') FROM files` + is_file 过滤）；`read_deduped_facts`@0x10073f5c0（`kind IN (token,coverage)` + 同 key winner 排除 + model 归因 CASE）；`load_state_metadata`@0x100741bb0（可选列自适应；`clean_user_title` 剔除 `# agents.md instructions` / `<permissions instructions>` / `<environment_context>` / `<skills_instructions>` / `role & communication directives` / `filesystem sandboxing defines` 等系统指令包装）；`assign_threads_and_projects`（`normalize_workspace_key`、`project:` 键）；`read_rollout_header_fallback`（索引缺时读首行 session_meta）。

### 5.11 models（168）

- 85 个结构体 serde 字段表（models；连同 analytics 域 26 表共 111，见 §6.0）+ 枚举 `PlanType`（free/go/plus/pro5x/pro20x/pro500/team/business/enterprise/edu/unknown；`title` → FreeGo/Plus/5x Pro/20x Pro/Pro/Team/Business/Enterprise/Edu/Unknown）、`AccountTokenStatusCode`（fresh/refreshed/noRefreshToken/refreshReused/refreshFailed）、`SkillSource`（managed/user/project/plugin/system/admin/native +2 未解析）；`CoreEnvelope::ok`×62 / `ok_with_warnings`×10；`CoreError::is_network_error`（仅 reqwest 变体的 `is_connect()||is_timeout()`）。
- ⚠ **字段表欠记**：本册按「serialize 调用计数 vs 字段表条数」复核，111 表中 22 表欠记（§6.0）。`core::models` 是全 App 共用 DTO，此项影响面超出本 lane，须在 bundle 级登记。

## 6. DTO / 接口字段（serde 键序 = JSON 顺序）

### 6.0 lane 字段表欠记更正（本节点复核，证据 = 伪代码 serialize 调用计数 + 同函数池内键字面量 + 前端 mock/消费面）

成因两类：① 键是「指向池内长字面量的 (ptr,len) 切片」时被 lane 提取器丢弃（如 `"cache…"` len 5 → `cache`、`"countSELECT…"` → `count`）；② `Option`/条件字段经 `Compound::serialize_field` 调用且键参数在伪代码中被省略。

| 结构体 | lane 表 | 实际 serialize 调用 | 补记 / 更正（键名来源） |
|---|---|---|---|
| `DashboardAnalyticsPayload`@0x1004e4a70 | 4 | 7 | + `tools` / `changes` / `status`（前端 mock `vg` 与 `C$` 消费 `payload.status.indexing/updatedAt/error`；调用顺序一致） |
| `CodexSession`@0x100bf28b0 | 25 | 26 | + **`worktreeMigration`**（`serialize_field(a1+248)` 位于 `rolloutMissing` 与 `displayName` 之间；同函数池内字面量顺序 `…rolloutMissingworktreeMigrationpreview…`；前端 guard 读 `worktreeMigration.canMigrate`） |
| `CodexLocalUsageSnapshot`@0x1007468b0 | 14 | 17 | +3 未解析键（前端消费 `.threads` / `.projects`，第 3 键未定） |
| `CodexUsageBucket`@0x1007466c0 | 7 | 8 | 实为 `day, thread, model, calls, input, cache, thinking, output`——lane 漏 `cache` |
| `ThreadUsage`@0x1007622f0 | 11 | 13 | +2 未解析键（前端消费 `.title`） |
| `ThreadDetailPayload`@0x100762910 | 4 | 5 | +1 未解析键 |
| `ThreadDetail`@0x1007625a0 | 3 | — | 前端另消费 `.models`（后端键未核） |
| `ToolUsage`@0x1007620d0 | 1 | 2 | `name, count` |
| `ToolRankItem`@0x100bf2de0 | 1 | 2 | `name, count` |
| `SessionDaySeries`@0x100bec290 | 1 | 2 | `date, count` |
| `SessionAnalyticsPayload`@0x100bf0200 | 4 | 5 | + `series`（前端 mock） |
| `TokenAnalyticsPayload`@0x100bef250 | 8 | 9 | + `series`（前端 mock） |
| `ToolAnalyticsPayload`@0x100bee6c0 | 7 | 8 | + `topTools`（前端 mock） |
| `ChangeAnalyticsPayload`@0x100bef690 | 4 | 5 | + `series`（前端 mock） |
| `CleanPayload`@0x100bf2790 | 2 | 3 | + `staleEntriesRemoved`（池内字面量） |
| `AccountSummary`×2@0x100bea310/0x100bea770 | 17 | 25 | +8 未解析（B1 域；1.2.7 BASELINE 记 25 键，仅作旁证） |
| `AppStatusPayload`@0x100beba30 | 4 | 10 | +6 未解析（B4 域） |
| `AccountImportPreviewPayload`@0x100bf14f0 | 10 | 11 | +1（B1 域） |
| `DiagnosePayload`@0x100beb0e0 | 4 | 6 | +2（B4 域） |
| `InstalledSkillSummary`@0x100beeed0 | 10 | 11 | +1（skills 域） |
| `PendingCall`@0x10075e680 | 4 | 7 | 内部状态，+3 未解析 |
| `ParserState`@0x100bfb6f0 | 13 | 24 | 内部持久化状态（`files.state` JSON），+11 未解析 |

其余 89 表计数一致。键名「未解析」= 后端键字面量在伪代码中被省略，本册不猜。

### 6.1 本模块 IPC DTO（lane 表，已按 6.0 更正者加 ★）

- `SessionListPayload{items, total}`；`SessionSearchHit{threadId, snippet}`。
- ★`CodexSession`（26）：`id, threadName, updatedAt, fileSize, filePath, projectName, projectPath, parentSessionId, depth, agentNickname, agentRole, isArchived, excerpt, projectPathMissing, isConversationThread, rolloutMissing, worktreeMigration, displayName, preview, tokensUsed, model, reasoningEffort, memoryMode, historyMode, projectId, gitBranch`；`SessionWorktreeMigrationInfo{sourcePath, targetPath, sourceDirty, canMigrate, blockedReason}`。
- `SessionMessagesPayload{sessionId, threadName, totalMessages, messages, truncated, nextCursor}`；`SessionMessage{speaker, timestamp, body}`。
- `SessionDeletePayload{deletedIds, deletedCount, failed}`；`SessionDeleteFailure{id, reason}`。
- `SessionRenamePayload{threadId, name}`；`SessionArchivePayload{threadId, archived}`；`SessionMigrateWorktreePayload{sessionId, newSessionId, sourcePath, targetPath, sourcePreserved}`。
- `SessionExportPayload{sessionId, targetPath, fileName, bytes}`；`SessionBatchExportPayload{directory, exported, failed}`；`SessionBatchExportedFile{sessionId, fileName, path, bytes}`。
- `SessionIndexHealthPayload{dbAvailable, threadCount, orphanRolloutCount, orphanRolloutBytes, missingRolloutCount, globalStateTmpCount, globalStateTmpBytes, historyProjectionItems, catalogGhostCount}`；`SessionCleanResultPayload{removedCount, removedBytes, failed}`。
- ★`DashboardAnalyticsPayload`（7）：`schemaVersion, activity, sessions, tokens, tools, changes, status`；`UsageAnalyticsPayload{today, sessionStats, dailyActivity}`；`SessionStats{totalSessions, totalSizeBytes, activeDays, avgSessionsPerActiveDay, mostActiveDate, mostActiveCount}`；`TodaySummary{sessionCount, totalFileSize, activeMinutesEstimate}`；`DailyActivity{date, sessionCount, totalFileSize, activityLevel}`；`AnalyticsStatus{indexing, incomplete, scanComplete, scannedFiles, totalFiles, updatedAt, error}`；★`SessionAnalyticsPayload{totalSessions, subagentSessions, avgTurns, activeDays, series}`；★`TokenAnalyticsPayload{totalTokens, avgPerSession, inputPct, outputPct, reasoningPct, inputTotal, outputTotal, reasoningTotal, series}`（`TokenDaySeries{date, inputTokens, outputTokens, reasoningTokens, totalTokens, cumulative}`）；★`ToolAnalyticsPayload{totalCalls, distinctCount, searchCount, editCount, readCount, executeCount, otherCount, topTools}`；★`ChangeAnalyticsPayload{netLines, addedLines, deletedLines, changedFiles, series}`（`ChangeDaySeries{date, netLines, addedLines, deletedLines}`）。
- ★`ThreadUsagePayload{items, generation, snapshotId, status}`；★`ThreadUsage`（13，11 已解析见 §4.2）；★`ThreadDetailPayload{item, generation, snapshotId, pending}`；`ThreadDetail{usage, timeline, tools}`；`TimelinePoint{date, total}`；★`ToolUsage{name, count}`；`ModelUsage{model, tokens}`。
- ★`CodexLocalUsageSnapshot`（17，14 已解析）：`capturedAt, databases, plannerSteps, checkpoints, verifiedCalls, sourceSessions, assignedSessions, unresolvedCalls, mainFiles, subagentFiles, incompleteFiles, failedFiles, nativeCalls, legacyCalls` + 3 未解析（前端 `threads`/`projects`）；★`CodexUsageBucket{day, thread, model, calls, input, cache, thinking, output}`；`CodexUsageThread{title, workspace}`。
- 内部：`Fact{key, thread_id, turn_id, ts, kind, data, priority}`；`HistoryBase{rollout_id, end_ordinal_exclusive, end_byte_offset}`；`ParserState`（13 已解析：thread_id, is_subagent, incomplete, coverage_version, web_search_coverage_version, rollout_id, forked_from_id, current_turn, model, fork_end, uncertain_inheritance, needs_legacy_baseline, synthetic_turn）；`Usage{input, output, reasoning, cached, total}`；`Fingerprint{size, head_len, head, tail, modified, identity}`；`PathContext{windows, prefixes}`。

### 6.2 线上信封（前端消费口径）

成功：`{schemaVersion, success:true, code, message, warnings[], data}`（键名以前端 mock `Me()` 与页面消费 `success/message/data/warnings` 为据；后端 `CoreEnvelope` 的 Serialize impl 不在 universe 符号表内，键序未在后端定位——U6）。失败：Tauri promise reject，前端 `invoke-error` helper 展示时剥掉 `^[A-Z][A-Z0-9_]{3,}:\s*` 前缀，默认文案「请稍后重试。」。

## 7. 错误面与关键常量

| 类别 | 值 |
|---|---|
| app-server 握手 | `initialize` 10s |
| 列表/内容 | `thread/list`、`thread/search`、turns/items、`config/read`+`model/list`、`project/list`+`skills/list`：30s 总预算（`list_thread_scope` 内层 29s） |
| 变更/删除 | `thread/delete` / `thread/name/set` / `thread/archive` / `thread/unarchive` / `thread/fork`：120s |
| 删除级联确认 | `thread/deleted` 等待 5s |
| 分页 | 列表每页 limit 100、≤100 页、游标重复即错；消息页常量 `0x10000` / `0x200000`（分页路径）、`300`（旧式路径） |
| git status | 3s 超时 kill、25ms 轮询 |
| SQLite | state DB 只读 `0x8001` + busy 5s；analytics-v3 读写 WAL |
| 重命名上限 | 512 字符 |
| stale tmp | 文件名前缀 `..codex-global-state.json.tmp-`、len ≥30、age ≥900s |
| 索引 worker | 去抖 25s；keep_running 窗口 75s；`user_version=3` |
| 删除版本白名单 | `0.166.0-alpha.6` / `0.162.0-alpha.17.2` / `0.163.0-alpha.10` |
| CoreError tag | 2 io（管道断连/写失败）· 3 io/rusqlite · 9 协议/数据校验 · 10 AppServer(String) · 11 RPC 内层结果 · 12 Ok(Value) |
| 前端可见默认文案 | `线程加载失败` / `线程明细读取失败` / `统计读取失败` / `线程明细读取失败`（detail）/ `Invalid dashboard analytics response` / `sessions.exportUnavailable` / `sessions.migrateWorktreeUnavailable` |

## 8. ⚠ 破坏性副作用编目（lane manifest 13 条，按类）

| 类 | 函数（EA） | 副作用 | 守卫 |
|---|---|---|---|
| 官方删除（不可逆） | `deletion::delete_threads`@0x100bc20e0；`sessions::delete_sessions`@0x100726040；`health::clean_orphan_rollouts`@0x100b1b1b0；`health::clean_missing_rollout_rows`@0x100b1e4c0 | `thread/delete` | userAgent 白名单 fail-closed + UUID 校验 + UNCERTAIN/UNSUPPORTED/INCOMPLETE 停止；clean_* 另有孤儿/子树全缺判定 |
| 本地目录库 | `health::apply_catalog_missing_mark`@0x100b1dc50；`health::sync_deleted_catalog`@0x100b1a9e0；`health::clean_catalog_ghost_threads`@0x100b1fe80 | ⚠ `UPDATE local_thread_catalog SET missing_candidate=1`（读写打开 `catalog_db_path`） | 按 host_id + thread_id；`sync_deleted_catalog` 在 Codex 运行时不写库；失败只 warn |
| 删文件 | `health::clean_global_state_tmp_files`@0x100b20ab0 | `fs::remove_file` | 前缀 + len + ≥900s |
| 进程 | `worktree::detect_worktree_copy`@0x1004484f0 | `Child::kill`（git status 超时） | 3s 超时 |
| 进程 | `AppServerClient::connect`@0x1004b0580 | spawn `codex app-server --stdio`；Drop kill+wait | 每客户端一进程 |
| 官方状态写 | `mutation::rename_thread`@0x1007eed60 / `set_thread_archived`@0x1007ef680 | `thread/name/set`、`thread/archive`/`unarchive` | UUID 校验；-32601/-32602 分类 |
| 新建线程 | `fork_thread_to_cwd`@0x1004b7f00（← `create_session_main_repository_copy`@0x10044b630） | `thread/fork` | `canMigrate` + 主仓库目录 is_dir |
| 写用户目录 | `sessions::export::export_sessions_batch`@0x100739430 / `export_session_markdown`@0x10073bc80 / `write_export_markdown_stream`@0x10073df10 | 写 markdown/jsonl（原子写） | 历史引用完整性校验 |
| 写导出文件 | `analytics::threads::write_export`@0x1007605c0 | 写 .csv/.json（原子、0o600） | 扩展名 + 不覆盖 ChatGPT 数据/符号链接 |
| 缓存库 | `analytics::index::*`@0x100750900–0x1007542e0（`open`/`scan`/`scan_file`/`set_file_failed`/`advance_generation`） | CREATE/INSERT/UPDATE/DELETE `analytics-v3.sqlite` + lock 文件 | 缓存可重建；fs2 独占锁 |
| panic 点（业务路径） | `connect`（reader 线程 spawn 失败 / initialize 序列化）、`detect_worktree_copy`（reader 线程 spawn 失败）、`assign_threads_and_projects`、`format_epoch_seconds`、`history::uuid` | `unwrap_failed` / `panic_bounds_check` | 非删除路径，但会使该命令 future panic |

## 9. 线程模型（lane manifest + `threadmodel.json`）

- **入口**：全部经 `tauri::async_runtime::spawn_blocking` → tokio 阻塞池；`BlockingTask<T>::poll` 单态化包装 9 个：`load_sessions`@0x1009c13a0 / `load_dashboard`@0x1009c5030 / `local_usage::load`@0x1009bce00 / `search_threads`@0x1009b9510 / `rename_thread`@0x1009bb430 / `inspect_session_index_health`@0x1009badf0 / `clean_global_state_tmp_files`@0x1009bf7d0 / `export_sessions_batch`@0x1009c1480 / `load_session_messages`@0x1009bb8d0（均 cls=lib，未反编译）〔历史记录，已闭合〕（其中 7 个已由 R2 W2 `supplementary/async-wrappers` 反编译：0x1009c13a0 / 0x1009c5030 / 0x1009b9510 / 0x1009bb430 / 0x1009badf0 / 0x1009bf7d0 / 0x1009c1480，均 Hex-Rays OK；`local_usage::load`@0x1009bce00 与 `load_session_messages`@0x1009bb8d0 两个不在 W2 的 43 个阻塞体内——W2 interface-report 把对应命令记为 inline async〔无 spawn_blocking〕，与本节「全部经 spawn_blocking」的表述不一致，差异如实登记、未改判）。其余 10 条入口的阻塞体包装未单独登记〔历史记录，已闭合〕（W2 另补了 `export_session_markdown` 0x1009b9760、`export_thread_statistics` 0x1009be5e0、`migrate_session_worktree` 0x1009c3c20、`set_session_archived` 0x1009c0590、`clean_missing_rollout_rows` 0x1009bd910、`clean_orphan_rollouts` 0x1009c7520、`clean_catalog_ghost_threads` 0x1009bef00、`delete_sessions` 0x1009bc530 等阻塞体，逐条见 bundle `interface-report.json` 的 r2_blocking_body_ea）。
- **analytics index worker**：`request_scan` → 命名 OS 线程 `aimami-analytics`（每 CodexHome 一个 `Arc<Worker>`，全局 `WORKERS` 表 + OnceBox）；线程体循环 `keep_running`→`scan`；全部 rusqlite 同步；`scan` 先取 `analytics-v3.lock` fs2 独占锁。
- **app-server 子进程**：每个 `AppServerClient::connect` 起一个 `codex app-server --stdio` + 1 条 stdout reader OS 线程 → `std::sync::mpmc`；客户端 `recv_timeout(remaining)`；Drop kill+wait。各 core 入口自行 `connect`（同一条命令内可连接 1–2 次：分页路径在 `load_paginated_messages_from` 内部 connect，回退路径复用 `load_session_messages` 外层 client 传给 `read_thread_with_client`）；**无跨命令连接池**，客户端随函数返回 Drop。
- **worktree**：`thread::scope` 扇出（`detect_worktree_copies` ×2 单态化）每会话一线程 → 每副本 `git status` 子进程 + 2 条 reader 线程。
- **SQLite**：rusqlite 全同步，无专用 DB 线程；state DB 只读 + busy 5s；analytics-v3 读写 WAL。
- **async 命令 future**：全局 tokio 多线程运行时（`tauri::async_runtime::default_runtime`，Once 单例）；命令 future 体本身是在 worker 上跑的同步代码。
- 调用约束：`Runtime::block_on` 不在异步上下文使用——本 lane 无此调用。

## 10. Unknown / 边界

### 10.1 Unknown（本 lane；分类按 GATE-SPEC）

| ID | 分类 | 内容 | 影响 / 关闭条件 |
|---|---|---|---|
| U1 | blocks_strict_not_start | **19 条 `respond_async_serialized` 命令的 handler 闭包体未反编译**（`tauri::ipc::…{{closure}}`，function-universe cls=lib，不在 app 2302 宇宙，任何 lane 均无伪代码）〔历史记录，已闭合〕（R2 W2 `supplementary/async-wrappers` 已反编译这 19 个闭包体〔bundle `interface-report.json` 本 lane 19 条 hs=async / st=closed，r2_wrapper_ea 逐条在册〕；其中 17 条另有 `BlockingTask::poll` 体在盘，`get_codex_local_usage` / `load_session_messages` 两条 W2 记为 inline async；本表所列参数换算点是否已逐一从包装体重读，本表未重评）。受影响的参数换算：`load_session_messages` 的页大小默认值、`clean_global_state_tmp_files` 的目录来源、`search_sessions.includeArchived` 的消费点、`export_thread_statistics` 的 target 构造、各命令 `codex_home` 解析、信封键序 | DTO 边界（dim4）与 dim3「不到包装层」；IDA 恢复后一条补充 deep lane（19 个闭包体 + 10 个未登记 BlockingTask 包装） |
| U2 | blocks_strict_not_start | `set_dashboard_analytics_active` 的包装函数 `commands::analytics::set_dashboard_analytics_active`@0x100d3cf80（507 B）未反编译（bundle 未覆盖 128 之一）〔历史记录，已闭合〕；返回 payload 未证实〔历史记录，已闭合〕 | 命令 dim2/dim3 不闭合；core 叶 `set_active` 已证 | 〔R2 指针订正：已由 S2 `supplementary/analytics` 反编译（507 B / 98 行）——薄包装：锁 `State<Mutex<CodexPaths>>`（poisoned → Err）→ clone → `core::analytics::index::set_active(&paths, active)` → `Result<(), String>` 透传；返回 payload 无 data 体。U2 已闭合，见 bundle supplementary 分册。〕
| U3 | blocks_strict_not_start | **lane DTO 字段表 22 表欠记**（§6.0）；其中 IPC 相关 13 表已按计数 + 前端消费补记，但后端键字面量多为省略态 | dim4 在 bundle 级须由 PASS(scoped) 降为 PARTIAL(scoped)；`core::models` 影响全 App；关闭需重读 22 个 serialize impl 的键参数（IDA 恢复后） |
| U4 | accepted_unknown_candidate | `load_dashboard_analytics.range`：后端仅接受 today/week/month；前端面板含 `year`，是否原样下发未核实 | 若下发即 Err `unsupported analytics range`；前端 lane 核实 `C$` 的 range 取值集合 |
| U5 | accepted_unknown_candidate | `load_paginated_messages_from` 的 66 B 越界错误串（@`unk_1019B770C`）与 74 B 迁移错误串（@`unk_1019B60BB`）未解码；页常量含义按上下文推断 | 错误文案细节；读常量字节即可关闭 |
| U6 | accepted_unknown_candidate | 后端 `CoreEnvelope`/`CoreError` 的线上键序未在后端定位 | 以前端 mock/消费为据；包装层反编译后关闭 | 〔R2 指针订正：R1 已裁定 B5 口径 `{schemaVersion, success, code, message, warnings[], data}` 为准（`CoreEnvelope::ok@0x100bf7420` 内容级证据）；残留降级为「键名已定、键序与后端额外字段未定」。〕
| U7 | accepted_unknown_candidate | `export_thread_statistics`：前端无页面调用；`target` 路径构造点未知 | 无 UI 入口，优先级低 |
| U8 | accepted_unknown_candidate | `request_scan` 中恒真的 75s 窗口比较语义未定 | 不影响外显行为（keep_running 的 75s 已证） |
| U9 | product_decision | custom_instructions ×5 true gap（§2.1） | 禁实现；由 PM 决定是否在 OpenAiMami 自研 |

### 10.2 跨 lane 待核清项（归 bundle 级，本册只登记）

- **B4 dispatcher 表的跨模块 callee 可疑**：`clean_orphan_rollouts`、`clean_catalog_ghost_threads` 的 `body_callees` 记为 `core::relay::router_transition::run_with_environment`（0x1009e93a7）与 `RelayManager::fix_diagnostic_issue_audited`（0x100a02437）——两者均为函数中段地址而非入口，与会话清理语义不符；本册未采纳，待 B4 核清。
- **B5 `cmd_presence.json` 假阴性**（§2.3）：以 B4 dispatcher 表为准；`cancel_chatgpt_oauth_login` / `check_update_installability` / `load_runtime_display_snapshot` 在册。
- **relay 分册**将 `clean_catalog_ghost_threads` 列入其「其它 lane 跨界调用」链（B2 §2.4）——canonical owner 为 B5（`core::sessions::health`），relay 侧仅是 dispatcher 表的可疑 callee。
- `codex_app_server::skills::read_skills` / `models::read_model_list` 的 canonical owner 为 B5，命令面（skills 6 / 模型相关）归其他 lane 或 bundle 未覆盖 128。
- `platform::paths::CodexPaths::catalog_db_path`（`local_thread_catalog` 所在库的路径解析）不在 B5 390 函数内；其归属（B4 platform::paths 16 函数或未覆盖集）与库文件名由 bundle 级核清。同理 `codex_bundled_cli_path`、`resolve_codex_state_db`、`current_codex_state_db_path`、`is_codex_app_running`、`codexmate_lib::core::relay::atomic_write::write_atomic_stream`、`write_atomic_private_report`、`redact_text_inner` 为跨 lane 被调叶（归属见各 lane 分册）。
- bundle 未覆盖 128 中与本 lane 相邻者：`core::codex_thread_source` 4、`core::codex_config` 6（不在本 lane 前缀内）。 〔R2 指针订正：`core::codex_thread_source` 4 与 `core::codex_config` 6 均已由 S1 `supplementary/{codex-thread-source,codex-config}` 覆盖，不再属「未覆盖 128」。〕

### 10.3 custom_instructions ×5 true gap 登记

见 §2.1 与 `…/backend/custom-instruction-gap.json`。前端 wrapper（`index` L47：`loadCustomInstructionState` / `previewCustomInstructionApply({content})` / `applyCustomInstruction({content,templateCode,templateTitle,source})` / `clearCustomInstructionBlock` / `rollbackCustomInstruction({historyId})`）存在但无调用；后端零注册。相关但非 owner：`CodexPaths::from_home` 的 `custom-instructions` 路径常量、`Repository::mystery_route_allowed` 的 `customInstructions` 配置键。**不杜撰 owner，禁实现。**

### 10.4 排除模块清单（PM 拍板，本 lane 390 函数内 0 命中）

voice / audio / capture / runtime-settings / trigger-listener（1.2.8 厂商已移除 voice；前端 44 条已删命令中含 voice 系列）。

### 10.5 平台与验收边界

- platformScopeDeclared = `macOS confirmed (scoped 390/390 lane 函数); Windows Unknown — deferred_until_mac_closure`。本册全部结论不得外推 Windows。〔收口更新〕windows-x64 状态 ready_for_start（mac 已收口 DONE_STATIC_FULL_BASELINE_MAC、win 未认领未开工；本行 `deferred_until_mac_closure` 为 reduce 时点原文，保留不改）。
- dim6 留白；LIVE_REFERENCE_NOT_RUN——未启动参照 App 做任何对照，不声明「与真实 App 一致」。
- 实现验收应覆盖（仅列应测合同，非已执行 dim6）：官方不可用回退路径、删除 fail-closed 与 8 类失败、停止条件、级联确认超时、重命名 512 上限、range 取值拒绝、索引被替换一致性错误、worker 活跃门与去抖、stale tmp 阈值、导出历史引用错误表。

### 10.6 IDB 写回（红线 24/39）

- **B5 lane：已完成**（lane 证据链，本节点未连 IDA、未做内容级复验）：注释 390/390（repeatable，前缀 `[B5]`）、dirtree 移入 20 个规范目录 390/390、`/vibe` 残留 0、无注释 0；`idb_writeback.log.jsonl` 390 行（389 `save_ok` + 1 `save_err`@0x100761f70 IDASyncError 60s，其后保存覆盖）；`idb_writeback_stats.json` `last_save_utc=2026-12-04T06:56:21Z`；`validation.json` 记收尾显式 `idb_save` `{"ok":true}` @`2026-12-04T07:06:17Z`；快照 `intermediate/aimami/1.2.8/macos-arm64/idb-snapshot/`。
- **与节点任务模板的差异**：模板写 `idb_writeback=PENDING_RESTART`，与 B5 盘上证据冲突；本册与 `data/sessions-analytics-models-summary.json` 按证据记 DONE_LANE_EVIDENCED，并保留差异说明。〔历史记录，已闭合〕本条为 reduce 时点对任务模板值的差异登记，非现行状态；bundle 级写回与欠账清偿见下条。
- ~~**bundle 级仍未闭合**：同一 IDB（`…/MacOS/AiMaMi.i64`）其后被 B1–B4 的写回会话触碰并挂起（.id0 变化而 .i64 未更新）；B5 的内容级复验（注释数 == 390、20 目录、0 残留）须在 IDA 恢复后随 B1–B4 补做一并执行。B1–B4 共 1832 函数待补，不在本册范围。~~〔历史记录，已闭合〕**bundle 级已闭合**：B1–B4 共 1832 函数已于 2026-12-07 全部写回并归树（B1 341 / B2 1039 / B3 216〔208 归树 + 8 glue 留根〕/ B4 236；五 lane 合计 2222 条注释、tag 2222/2222，stranded 0、/vibe 0；回执 `intermediate/aimami/1.2.8/macos-arm64/idb-writeback-completion.json`）；B5 的内容级复验已随欠账清偿批的 grounded 枚举执行（B5 tag 390 / exact 388 + norm_exact 2 / not_exact 0；全库：有来源清单 2602 条 exact 2594 + norm_exact 8 / not_exact 0、截断 0、stranded 0、/vibe 0；回执 `intermediate/aimami/1.2.8/macos-arm64/idb-writeback-debt/idb-debt-writeback-completion.json`）。

## 11. 门控含义与实现纪律（reduce 初值，初始从严）

- lane  scoped 维度（canonical GATE-SPEC §DIM1-6）：dim1 **PASS(scoped)**——20 条命令均有 CCF 终端调用或 beautified 行号补证，`export_thread_statistics` 为 wrapper-only；dim2 **PASS(scoped 390/390)**；dim3 **PASS(scoped，叶到 fs/rusqlite/process/mpmc/thread)**，但不到 handler 包装层（U1）；dim4 **PARTIAL(scoped)**——DTO 欠记已补记但键名多未解析、包装层参数换算未证（与归约计划草案的 scoped PASS 不同，证据见 §6.0/U1/U2）；dim5 **FAIL**（仅 macOS）；dim6 **BLANK**。
- lane 自评（`gate-report.json` 三项 null、raw dim 标签为 lane 局部口径）不作 bundle 初值。
- 三档队列初值均为空；本模块 20 条命令进入 `forbiddenUntilStrictImplementationUse`（U1/U2/U3 未闭）；`set_dashboard_analytics_active` 另在 `consumerStartBlocked`（包装层未覆盖）；custom_instructions ×5 在 `consumerStartBlocked`（product_decision）。
- 消费侧纪律：① 删除/清理类不得绕过版本白名单与停止条件；② 不得把只读回退路径等同于官方路径的字段完整度；③ `analytics-v3.sqlite` 是可重建缓存，不得当作用户数据备份；④ 前端信封以 success/message/data/warnings 为准，后端键序未证前不要硬编码键序；⑤ `cache`（非 `cached`）是 `CodexUsageBucket` 的线上键。

## 12. 自查（反截断 / 假墙 / 口径）

- 截断守卫：390 份伪代码由 IDA 宿主直写 SMB，无 `[N chars total]` 桩；本节点复核盘上 390 文件 / 2,838,588 B 与 `validation.json` 一致。HexRays 警告仅 `Lines::open`（positive sp），callee 序列已交叉核对。
- 假墙：lane accepted_unknown=0、genuine_ceiling=0，破法记录在案（泛型同名 @EA 重跑、IDASyncError 重跑、anon 常量 388/388 解析、立即数短串 34 处、custom_instruction 控制探针）。本册新增的 U1/U2/U3 是 reduce 阶段发现的缺口，均已附证据与关闭条件，未标 accepted_unknown。
- 口径：命令数 20（handler-backed，本模块 canonical）+ 5 true gap；`export_thread_statistics` 记「注册 + 前端 wrapper 死代码」；`get_codex_local_usage` 记 CCF-only 真实命令。
- 本节点无 IDA 调用、无 IDB 写回；未修改任何 raw 产物、规则文件或其它 lane 的分册。
