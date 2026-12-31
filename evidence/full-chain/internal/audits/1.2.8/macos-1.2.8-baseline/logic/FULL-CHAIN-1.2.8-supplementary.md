# FULL-CHAIN-1.2.8-supplementary — AiMaMi 1.2.8 macOS 补充深逆 13 leaf 汇总分册（S1/S2/S3）

> 当前发布口径：仅 1.2.8 非 Relay 的 95 个生产命令，双平台各 95/95 静态合同闭合。最终 Phase 4 Tier-5 对该范围的 `consumerStartReady=true`、`strictImplementationUse=true`、`readyToImplement=true`、`implementation_use=true`、`gate_accepted=true`，dim6=`PASS_STATIC_ACCEPTANCE_MAPPING`。`full_leaf_100=false`、`live_reference=false`、`runtime_tests_executed=false`、`fullAppCoverageStatus="not-full-app"`；Relay out-of-scope，`custom_instructions×5` 是 true gap，禁止实现。下文早期 false 门禁、旧 IDB 大小与待复核描述是源文档历史检查点；后续晋级只覆盖上述 95 命令，不抹去历史失败或扩大范围。脱敏文本与原始文件字节不同；文中原始大小/哈希仅标识源证据，不能用于校验脱敏副本。引用的 data/pointers/reviews 等未随白名单发布的文件仅作内部来源说明。

- 版本/平台：AiMaMi 1.2.8 · macos-arm64（IDA 加载 slice = x86_64；通用二进制各 slice 等价为已决事项，红线36）
- 二进制：`raw/binary/AiMaMi 1.2.8.app/Contents/MacOS/AiMaMi`，SHA256 `88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f`，76,645,312 B（本节点 2026-12-07 现场重算一致）
- task_id：`<审计会话>`；session `<审计会话>`；本机 <本地机器>（SMB 客户机，写盘根硬编码 `<内部存储>`）
- 本分册性质：**消费者面向的行为合同**，由 `raw/aimami/1.2.8/macos-arm64/backend/supplementary/` 下 13 个 leaf 的 `evidence.md` / `manifest.json` / `interface-report.json` 归约而来（R1 双审返工补产，2026-12-07）。正文承载合同与常量；逐函数伪代码、逐字节锚点、EA 头与反截断自查留在 raw `evidence.md`（指针见 `pointers/evidence-paths.md` §4），不整段复制伪代码（红线3）。
- 本节点**零 IDA 调用**（订正与汇总依据全部为在盘伪代码 / manifest / function-universe）；dim6 / live_reference 留白（PM 拍板）；LIVE_REFERENCE_NOT_RUN（红线25 未对照）。
- 口径：本册的 EA、字面量、错误串均取自各 leaf `evidence.md` 的内容级证据；凡 leaf 之间表述不一致处，在 §15 如实登记并标明 canonical 取谁，不自行改判 raw。

---

## 0. 【人话结论】

五 lane（accounts / relay / antigravity / system-run-platform / sessions-analytics-models）之外，1.2.8 还有 **128 个 app 函数**没有被任何 lane 覆盖：skills、mcp、debug 包导出与上传、开机自启、深链解析、dashboard 索引开关、`commands::relay` 的 17 个命令包装、项目视图交接、config.toml 写入协议、子代理线程判定。这 128 个函数由 3 条补充 lane（S1/S2/S3）分 13 个 leaf 全部 live decompile 到语义实现，合计 2302/2302 app 函数闭合。

对消费者最要紧的四件事：

1. **会删东西的命令集中在 skills**：`remove_skill`（先整目录备份再 `remove_dir_all`）、`delete_skill_backup`（直接 `remove_dir_all`，不可恢复）、`publish_staged_skill`（校验失败删新目录、成功后删回滚目录）。全部写操作串行在一把进程级锁后面。
2. **MCP 编辑有硬不变量**：只许改 `config.toml` 的 `[mcp_servers.*]`，写入前逐行比对 relay 受管块前后文本，任何差异直接拒写（「MCP 编辑会改变路由受管块标记，未修改配置」）；写盘走「读 → 改 → 校验 → 重读比对 → 原子写 → 确认发布」最多 3 次。
3. **诊断上传是外发**：`upload_debug_report` 把脱敏后的诊断 zip 用 multipart POST 发到厂商公网端点 `https://<redacted-vendor-debug-endpoint>/api/client/debug-reports`，请求头带设备 ID 与远程设备密钥（红线26：消费侧实现须可配置、不得硬编码）。
4. **relay 命令的包装层是薄壳**：取 `State<RelayManager>` → 调一个 `RelayManager` 方法 → `Ok` 装信封 / `Err` 转 `CoreError::Display` 字符串。成功信封线上键形为 `{schemaVersion:1, success:true, code:"ok", message:"Success", warnings:[], data:T}`（R1 已裁定，B5 口径为准）。

---

## 1. 总表（13 leaf）

| leaf | lane | 函数 | 命令（dim4） | 入口形态 | ⚠ | Unknown（详见各节） |
|---|---|---:|---|---|---|---|
| skills | S1 | 19 | 6 | `respond_async_serialized` / `async_runtime_spawn_direct` → spawn_blocking | 7（`remove_dir_all` ×3 处） | 备份 metadata 两字段取值槽歧义 |
| mcp | S1 | 18（core 14 + commands 4） | 4 | `direct_closure` 同步命令 | 6（重写 config.toml） | 无 |
| codex-config | S1 | 6 | 0（被 mcp / relay / antigravity 调用） | 非命令 | 4（原子重写目标文件） | 无 |
| codex-thread-source | S1 | 4 | 0（纯函数） | 非命令 | 0 | 无 |
| project-view-handoff | S1 | 14 | 0（账号切换后内部调用） | 非命令 | 2（重写 `.codex-global-state.json`、备份轮转删除） | 无 |
| debug-bundle | S2 | 35（core 34 + commands 1） | 3 | `respond_async_serialized` / `direct_closure` | 写 zip + 建目录 | — |
| debug-report-upload | S2 | 4（core 3 + commands 1） | 1 | `respond_async_serialized`（async 状态机） | 网络外发 + 临时文件删除 | reqwest 两处数值字段语义 |
| autostart | S2 | 5 | 2 | `direct_command_fn` | 系统登录项 + 写设置 | 持久化键名字面量未定位 |
| deeplink | S2 | 5 | 1 | `direct_closure` | 无（纯解析） | 无 |
| analytics | S2 | 1 | 1 | `direct_closure` | 无（间接切 worker 活跃态） | 效果细节归 B5 |
| relay-wrappers | S3 | 17（+15 dispatcher 闭包、2 async 体作链路证据） | 14（+3 serde） | 15 同步 `direct_closure` + 2 async | exit / keychain / 写文件（见 §10） | 8 条 async 包装体未反编译〔历史记录，已闭合〕（R2 W2 已反编译，见 §17.2 与 relay 分册 §8.1）|
| antigravity-ui-chain | S3 | 4（后端）+ 前端链 | 1（提取器漏项补记） | `respond_async_serialized` → spawn_blocking | 互斥 `BUSY` | action 分支归 B3 `execute` 深读 |
| dim4-gap | S3 | 34（handler 侧：8 async 体 + 8 阻塞体 + 8 dispatcher 闭包/直接函数 + 2 core_poll 壳 + 8 tokio shim） | 18（dim4 归约） | 见各命令 | 见各命令 | raw 内多处记录差异（§15 #2–#8；#2 / #3 已订正，#4–#8 未订正） |

合计 S1 61 + S2 50 + S3 17 = 128 app 函数；dim4-gap 34 与 antigravity-ui-chain 4 为 handler 侧 / lib 类链路证据（不计入 2302 app 宇宙）。各 leaf 自述 0 截断；计数来源分列见 `gate-report.json#accepted_unknown_note`（R1）。

---

## 2. 三种 handler 形态与统一信封

- **形态 ①（async + 阻塞体）**：`respond_async_serialized` → tokio `Core::poll` 状态机 → `respond_async_serialized_inner::{{closure}}`（async 体，Tauri 库符号）→ `tauri::async_runtime::spawn_blocking` → `BlockingTask<T>::poll`（阻塞体）→ core 同步函数。skills 6 条、debug 3 条属此形态。`JoinError` → `Err(String)`；`Ok(Result<CoreEnvelope<T>, String>)` → `IpcResponse::body` → `InvokeResolver::return_result`。
- **形态 ②（同步闭包）**：`direct_closure` → `run::_{{closure}}::_{{closure}}` 固定形状 `StateManager::try_get(State<T>)` → `CommandArg::from_command` → 调 `commands::<mod>::<cmd>` → `InvokeResolver::respond(result)`。mcp 4、deeplink 1、analytics 1、debug 2（`write_client_debug_log` / `default_debug_bundle_file_name`）、relay 命名包装 15 属此形态。state 未注册 → `#state() called before manage() for …`；参数解析失败 → `invalid args …`（发生在进入 handler 之前）。
- **形态 ③（直接命令函数）**：`direct_command_fn`，dispatcher 直接调命令函数。autostart 2 条（+ `cancel_antigravity_oauth_login`、`get_antigravity_applied_enhancements`，归 B3）。
- **统一信封**：全部命令 `Result<CoreEnvelope<T>, String>`；`CoreError` 仅 Display 无 serde，包装层 `format!("{}", e)` 转字符串，Tauri 序列化为 IPC error 字符串，前端 `invoke-error` 工具剥 `^[A-Z][A-Z0-9_]{3,}:\s*` 前缀。成功信封 JSON = `{schemaVersion:1, success:true, code:"ok", message:"Success", warnings:[], data:T}`（`ok_with_warnings` 同形，warnings 取入参）。
- **后端命令层无参数默认值**：所有参数由 Tauri `CommandArg::from_command` 反序列化，缺键/类型错在进入 handler 前即 `Err("invalid args …")`。各节「默认值」只记后端内部默认。

---

## 3. `CoreError` Display（tag → 文案前缀，全后端通用）

| tag | Display 模板 | 本册命中场景 |
|---|---|---|
| 2 | `\nIO error: {}` | fs / io 失败 |
| 3 | `\nJSON error: {}` | serde_json 解析失败 |
| 4 | `\nTOML parse error: {}` | config.toml 解析 |
| 5 | `\nTOML serialize error: {}` | — |
| 6 | `\nHTTP error: {}` | 探测 / 上传 |
| 7 | `{} returned HTTP {}` | 上游状态码 |
| 8 | `\nNot found: {}` | provider / MCP server / skill / 备份不存在 |
| 9 | `\nInvalid data: {}` | 校验失败（Validation） |
| 10 | `\nOperation failed: {}` | 切换事务 / Config / 锁与发布类失败 |
| 11 | （Ok） | — |

依据：relay-wrappers `evidence.md`（`0x100c32bc0` 现场反编译）；各 leaf 的 SkillError / CoreError 判别值与之同表。

---

## 4. skills（S1，`core::skills` 19 函数；命令 6 条）

### 4.0 模块职责与目录合同

- **职责**：管理 AiMaMi 托管 skill 的安装、备份、恢复与清单合并。安装布局 `<skills_dir>/<name>/SKILL.md`；备份布局 `<skills_root>/skill-backups/<backupID>/{skill/, metadata.json}`。
- **事务模型**：所有写操作走「暂存目录 → 校验 → rename 发布 → 失败回滚」。`stage_skill_directory` 先把源复制到 `<staging_parent>/.aimami-skill-stage-<uuid4>`；`publish_staged_skill` 再 rename 到目标，目标已存在时先 rename 到 `.aimami-skill-rollback-<uuid4>`，校验失败则还原；`StagedDirectory` 的 `Drop` 在未发布时删除暂存目录。备份暂存名 `.aimami-skill-backup-stage-<uuid>`。
- **备份 ID**：`<unix_s>-<slug>-<uuid8>`，slug 取 `relativePath` 的字符（trim 后为空则用 `skill`），`<uuid8>` = 新 uuid4 的 hex 前 8 位。`skill-backups` 只增不减（无轮转），除非调 `delete_skill_backup`。
- **并发**：`lock_skill_mutations` = 进程级 `OnceLock<Mutex<()>>`；import / remove / restore / delete_backup / load_inventory 全部持锁串行；锁 poisoned → `SkillError` tag 10 `"Skill mutation lock is poisoned"`。无 tokio 任务，全部同步 std 代码（命令侧经 spawn_blocking 调度）。
- **符号链接防线**：`copy_dir_all` 遇 symlink → `"Skill contains an unsupported symbolic link: {}"`；`resolve_skill_target` 逐分量 `symlink_metadata`，遇 symlink → `"Skill backup target must not traverse a symbolic link"`；`resolve_backup_path` 要求 id 为单一 Normal 分量且非空，否则 `"Invalid skill backup id"`。

### 4.1 `load_installed_skills`

- dispatcher：`async_runtime_spawn_direct`@0x1008c24cf；core_poll 0x10025f0d0；async 体 0x1001a28d0；阻塞体 `BlockingTask::poll` 0x1009c0a20 → `core::skills::inventory::load_inventory`@0x100316760。入参：无（仅 `app`）。
- 出参：`CoreEnvelope<SkillListPayload{items: InstalledSkillSummary[], total, rootPath, lastScanAt}>` + 外层 `warnings[]`（`ok_with_warnings`@0x100bf3bd0）。
- `InstalledSkillSummary`（224 B；serde 键序）：`updatedAt`（Option<i64> unix 秒）、`id`（= relativePath）、`name`（= 父目录名）、`relativePath`、`directoryPath`、`skillFilePath`、`title`（首个 `# ` H1）、`summary`（frontmatter 内首个非空非 `#` 非 ``` 行）、`managed`（本地 skill 恒 `true`）、`enabled`（Option<bool>，`None` → JSON `null`）、`source`（枚举 0=managed / 1=user / 2=project / 3=plugin / 4=system / 5=admin / 6=native）。**R1 补记：B5 `core::models` 字段表漏了第 11 键 `source`（+0xBA），以本表为准。**
- 清单合并与降级（可观测）：① 原生 skills 读取失败**不报错**——`app_event("skills","native_inventory_unavailable","reason=<not_found|invalid_data|read_failed>")` + warning `id="skills_native_unavailable"`，文案「ChatGPT 原生 Skills 列表暂不可用，当前仅显示 AiMaMi 管理的技能。」；② 部分来源失败 → warning `id="skills_native_partial"`，文案「{}部分 ChatGPT Skills 来源未能读取，当前列表可能不完整。」；③ 原生 scope 字串映射 `user`→1、`repo`→2、`admin`→5、`system`→4，其他/缺省 → 3（plugin）。
- ⚠ 副作用：只读 skills 目录；写 bootstrap 缓存（`Repository::store_bootstrap_installed_skills`，失败只记 `"[AiMaMi][skills] bootstrap cache write failed: "`，不影响返回）；写 debug 日志。

### 4.2 `import_skill`

- dispatcher：`respond_async_serialized`@0x1008c3f53（+3 个 `respond_direct` 参数错误分支）；core_poll 0x100259c70；async 体 0x100175750；阻塞体 0x1009c3800 → `core::skills::import_skill`@0x100667cb0。入参：`path: String`（目录或 `SKILL.md` 文件路径）。
- 出参：`CoreEnvelope<导入结果>`（含 skill 摘要，前端按 `InstalledSkillSummary` 渲染）。
- 顺序（S1 合同）：绝对路径 / 符号链接 / 无 `SKILL.md` 三类校验 → 已安装则直接返回摘要 → `stage_skill_directory`（拷到暂存目录）→ 校验 → 目标存在先 `backup_skill_directory(target, "replace")` → `publish_staged_skill`；返回 `(摘要, Option<备份>)`。
- 错误（tag）：锁失败 → 2；建目录 / `metadata(path)` 失败 → `format!("Path not found: {}")`；目录无 `SKILL.md` → 9 `"Directory must contain SKILL.md"`；符号链接 → 9 `"Skill source must not be a symbolic link"`；其它 → 9 `"Must be a directory with SKILL.md or a SKILL.md file"`；暂存后校验失败 → 9 `"Invalid skill after import"`；源校验 → 9 `"Invalid skill source"`。
- ⚠ 副作用：**目录复制写入 skills 根**；已存在同名 skill 时先把旧目录整目录移入 `skill-backups/<id>`（replace 语义）；失败路径清理暂存目录。

### 4.3 `remove_skill`

- dispatcher：`respond_async_serialized`@0x1008c28c4；core_poll 0x10025b2d0；async 体 0x100186a80；阻塞体 0x1009c4430 → `core::skills::remove_skill`@0x1006690a0。入参：`id: String`。出参：`CoreEnvelope<()>`。
- 顺序：`is_absolute(id)` → 9 `"External Skills are read-only"`；找不到 → 8 `"Skill not found: {}"`；`backup_skill_directory(…, "remove")`（失败则中止不删）→ ⚠ **`remove_dir_all(<skills_dir>/<id>)`**；返回 `(id, Option<备份>, remaining)`。
- ⚠ 副作用：**删除 skill 目录**（删前先备份，备份失败不删）。

### 4.4 `load_skill_backups`

- dispatcher：`respond_async_serialized`@0x1008c234a；core_poll 0x100259740；async 体 0x100209e70；阻塞体 0x1009bc470 → `core::skills::load_skill_backups`@0x100669940。入参：无。
- 出参：`CoreEnvelope<SkillBackupSummary[]>`；`SkillBackupSummary{id, skillID, name, title, relativePath, backupPath, createdAt}`（7 键），`backupPath = <backups_dir>/skill-backups/<backupID>/skill`，`id = backupID`。
- 行为：`skill-backups` 不存在 → 空列表（非错误）；逐子目录读 `metadata.json`，仅 `dir_name == backupID` 才收录；读/解析失败静默跳过；稳定排序。只读。

### 4.5 `restore_skill_backup`

- dispatcher：`respond_async_serialized`@0x1008c426d；core_poll 0x100260bc0；async 体 0x100204790；阻塞体 0x1009c46d0 → `core::skills::restore_skill_backup`@0x10066c940。入参：`id: String`（备份 id）。出参：`CoreEnvelope<()>`。
- 顺序：`resolve_backup_path` → `is_regular_directory` → 读 `metadata.json`（`Json` 错误）→ `backup/skill` 须存在否则 9 `"Backup corrupted: {}"` → `resolve_skill_target(relativePath)` → 暂存 → 校验（失败 9 `"Backup corrupted"`）→ 目标存在先备份（reason `"restore-rollback"`）→ 发布。
- ⚠ 副作用：**备份目录复制回 skills 根并覆盖现有**（覆盖前留回滚备份）。
- `metadata.json`（`SkillBackupMetadata`）：`{backupID, skillID, name, title: Option<String>, relativePath: Option<String>, createdAt}`（unix 秒）。**Unknown**：`title` / `relativePath` 两槽的取值来源在 Hex-Rays 下存在寄存器合并歧义，消费侧实现前须按 dim6 用真实备份文件核对。

### 4.6 `delete_skill_backup`

- dispatcher：`respond_async_serialized`@0x1008c38d6；core_poll 0x10025d690；async 体 0x1001adeb0；阻塞体 0x1009b9400 → `core::skills::delete_skill_backup`@0x10066b4a0。入参：`id: String`。出参：`CoreEnvelope<()>`。
- 行为：`"Backup not found: {}"`（8）→ ⚠ **`remove_dir_all(<backups_dir>/skill-backups/<id>)`**（不可恢复，无再备份）。

---

## 5. mcp（S1，`core::mcp` 14 + `commands::mcp` 4 = 18 函数；命令 4 条）

### 5.0 模块职责与数据合同

- **职责**：读写 Codex `~/.codex/config.toml` 的 `[mcp_servers.<name>]` 表。
- **`McpServerSummary` / `McpServerInput`**（224 B 同布局）：`name`（TOML 表名）、`enabled`（bool，load 时缺省 `true`）、`transport`（枚举 0=stdio / 1=http / 2=sse / 3=unknown；load 判定：`command` 非空 → stdio，否则 `url` 非空 → http，否则 unknown；sse 仅由输入产生）、`sourcePath`（config.toml 路径）、`command`、`args`、`url`、`headers`（TOML 键 `http_headers`）、`environment`（TOML 键 `env`）。
- **返回 payload**（B5 serde 已登记）：`McpServerListPayload{items, total, sourcePath, lastScanAt}`、`McpServerRemovePayload{removedName, total, sourcePath}`、`McpServerMutationPayload{server, total, sourcePath}`。
- **读取校验**（`load_mcp_servers`）：文件不存在 → 空列表；无 `mcp_servers` → 空列表；非 Table → `"mcp_servers must be a TOML table"`；条目非 Table → `"MCP server must be a TOML table"`；`enabled` 非 bool → `"MCP enabled must be a boolean"`；`command`/`url` 非 String → `"MCP command/url must be strings"`；`args` 非字符串数组 → `"MCP args must be an array of strings"`；`http_headers`/`env` 非 Table → `"MCP headers/env must be a TOML table"`；TOML 解析失败 → `"Invalid Codex config.toml"`。结果按 name 排序。
- **受管块不变量**：`parse_mcp_document` 识别 relay 受管块标记三种（`# >>> aimami-relay managed start (DO NOT EDIT MANUALLY)` / `(top, …)` / `# >>> aimami-relay codex-router top start (DO NOT EDIT MANUALLY)`）与对应 end 标记；`validated_mcp_config(before, after)` 先 `validate_candidate(after)`，再逐行比较受管块前后文本，不同 → `"MCP 编辑会改变路由受管块标记，未修改配置"`（拒写）。
- **写协议（共享）**：`codex_config::read_text`（NotFound → 空串）→ 构造候选 → `validated_mcp_config` → 候选 == 原文 → `Ok` 无写 → 否则重读须等于原文（不同 → warn + 重试，≤3 次）→ `atomic_write::write_atomic_private_report`（0600 临时 → rename；失败 → `"{} failed to write config.toml: {}"`）→ `Publication::acknowledge`；3 次均不稳定 → `"{} could not update config.toml because another writer kept changing it"`。
- **字段写入规则**（`update_known_mcp_fields`）：`insert("enabled")`；`remove("transport")`；http/sse → 删 `command`、`args`，`url` 非空才写否则删；stdio/unknown → 删 `url`，`command` 非空才写否则删；`args` 空则删；`env` 整表替换；删 `headers`；`http_headers` 整表替换。
- **锁序**（commands 层）：`OnceBox<Mutex<..>>` 全局状态锁（poisoned → `"poisoned lock: another task failed inside"`）→ 变更类命令再取 `CodexMutationGate::lock(state, <动作标签>)`。

### 5.1 `load_mcp_servers`

- dispatcher：`direct_closure`@0x1008c49a8 → 闭包 0x1008cce10 → `commands::mcp::load_mcp_servers`@0x100a1cbd0 → `core::mcp::load_mcp_servers`@0x100653160。入参：无。
- 出参：`CoreEnvelope<McpServerListPayload>`（`lastScanAt` = now unix 秒）；成功后 `Repository::store_bootstrap_mcp_servers`（Err 忽略）。只读（`read_to_string` + `metadata`）。

### 5.2 `upsert_mcp_server`

- dispatcher：`direct_closure`@0x1008c449b → 闭包 0x1008d4210（3 参）→ `commands::mcp::upsert_mcp_server`@0x100a1dc00 → `core::mcp::upsert_mcp_server`@0x100656330。
- 入参（前端 argKeys）：`name`、`command` / `url`、`transport`、`enabled`、`args`、`headers`、`environment`。
- 行为：已存在 → `prepare_existing_mcp_block`（显式 Table 就地编辑保留格式；inline table 且行块不含受管标记时移到末尾）；不存在 → 新建表并 `insert_mcp_block`（插在受管块标记之前；无标记则追加末尾）；再走共享写协议；写后按名回读，未命中用 input 构造摘要，load Err → `Ok(None)`。
- 错误：`"mcp_servers.{} must be a TOML table"`、`"CODEX_CONFIG_REWRITE_INVALID: …"`、`"MCP 编辑会改变路由受管块标记，未修改配置"`、`"配置已变化，请重新诊断"`、并发重试耗尽、原子写失败。
- ⚠ 副作用：**原子重写 `~/.codex/config.toml`**；mutationGate 串行化。

### 5.3 `set_mcp_server_enabled`

- dispatcher：`direct_closure`@0x1008c2d8c → 闭包 0x1008d3730 → `commands::mcp::set_mcp_server_enabled`@0x100a1eb60 → `core::mcp::set_mcp_server_enabled`@0x100659080。入参：`name: String`, `enabled: bool`。
- 行为：`prepare_existing_mcp_block` → `insert("enabled", bool)` → 共享写协议 → 回读未命中 → 8 `"MCP server not found after update: {}"`。找不到 → 8 `"MCP server not found: {}"`。
- ⚠ 副作用：原子重写 `config.toml`。

### 5.4 `remove_mcp_server`

- dispatcher：`direct_closure`@0x1008c4abf → 闭包 0x1008ce940 → `commands::mcp::remove_mcp_server`@0x100a1d230 → `core::mcp::remove_mcp_server`@0x100655140。入参：`name: String`。
- 行为：`mcp_servers[name]` 须存在否则 8 `"MCP server not found: {}"`；显式 Table → toml_edit `remove(name)`；inline 表有行块 → splice 移除并收敛尾部空行；共享写协议。
- ⚠ 副作用：原子重写 `config.toml`，删除 `[mcp_servers.<name>]` 块。

---

## 6. debug（S2：`debug-bundle` 35 + `debug-report-upload` 4；命令 4 条）

### 6.1 `export_debug_bundle`

- dispatcher：`respond_async_serialized`@0x1008c6868；core_poll 0x10025c950；async 体 0x1001ba880 → `spawn_blocking`；阻塞体 0x1009baed0 / 0x1009ca140 → `core::debug_bundle::export_debug_bundle`@0x100b98620（31,711 B / 4,116 行）→ `publish_debug_bundle`@0x100ba7030。入参：`targetPath: String`（async 体另注入 `app`，记 `app_event("debug_bundle","export_started", target=…)`）。
- 出参 `DebugBundlePayload`（Serialize 键序）：`targetPath`、`fileName`、`bytes`、`summary`、`targetMode`、`hasIssues`。`fileName` = 目标路径 file_name（非 UTF-8 / 无 → `"AiMaMi-debug-bundle.zip"`）；`bytes` = 发布后 `fs::metadata().len()`；`summary` / `targetMode` = `TransitionTarget` 的 Debug 渲染；`hasIssues` = 诊断有问题 ∨ 过渡失败存在 ∨ invariant 问题 ∨ recent_failure 存在。
- zip 条目：`summary.md`、`manifest.json`（17 键：`schemaVersion` / `generatedAt` / `appVersion` / `buildCommit="140becc0802173d194420786f709ac6408174e4b"` / `targetMode` / `activeStateDb` / `runtimeSource` / `runtimeResolutionError` / `recentTransitionFailure` / `codexStateDbs` / `snapshotState` / `transitioning` / `transitionTarget` / `transitionPhase` / `stableStateChecksSkipped` / `writeFailures` / `lastWriteError`）、`fixture/router-fixture.json`、`router/{relay-state-redacted.json, transition-journal.json, router-events.jsonl, invariants.json, diagnostic-report.json}`、`logs/`（debug / crash 日志及尾摘、`health.json`）、`codex/{config-shape, auth-shape, catalog-shape, thread-shape, thread-catalog-health, global-state-shape, sidebar-state-shape, processes, schema-shape}.json`、`sidebar-state`。
- 只读承诺（已核实）：`state_*.db` 与 sidebar SQLite 均以 `READ_ONLY|NO_MUTEX`（flags 32769 / 0x8001）打开；`database_shape` 用 Transaction 并 ROLLBACK；包内声明串 `"This bundle is read-only: collecting it does not stop Codex, repair files, write probes or open Codex databases in read-write mode."`。
- 脱敏（`redact_json_value_with_key`）：key 归一化后 `headers` / `extraheaders` → 仅保留 header 名摘要；`lasterror` → 归类摘要；`accountkey` / `openaiapikey` 或**包含** `authorization` / `apikey` / `token` / `secret` / `cookie` / `jwt` / `bearer` → `"[REDACTED]"`；String → `redact_text_inner`。日志 >1 MiB 只取尾 1 MiB。
- publish 校验链（`Result<u64,String>`）：zip 回读校验 → 逐条目校验 → 必需条目缺失检查 → ⚠ `atomic_write::write_atomic_report` 写盘（函数入口 0x100c88e10，2151 B；`function-universe.jsonl` 核对）→ `Publication::acknowledge`（0x100c88970）+ `fs::metadata` 长长比对。错误串：`"validate debug bundle failed: {}"`、`"…missing required entries: {a, b}"`、`"read debug bundle entry {} during validation failed: {}"`、`"publish debug bundle to {path} failed: {err}"`、`"published debug bundle size mismatch: expected={} actual={}"`。
- ⚠ 副作用：写 zip 到目标路径；对目标 `parent()` 建目录（0o777 recursive）；`CodexPaths::ensure_directories`。无 remove_file / remove_dir_all / kill / exit。

### 6.2 `write_client_debug_log`

- dispatcher：`direct_closure`@0x1008c3501 → 闭包 0x1008d3f60 → `commands::debug_bundle::write_client_debug_log`@0x100a1c9f0 → `platform::debug_log::write_client_event`@0x1005bfa9a（B4）。
- 入参：`event: ClientEvent{level, source, message, stack?, windowLabel, href}`（前端 `gn` / `go` 组装，`message` 与 `stack` 各有长度截断）。出参：`Result<(), String>`（**无 CoreEnvelope**）。
- ⚠ 副作用：追加写客户端 debug 日志（`aimami-debug.log`，B4 debug_log 范围）；仅 Tauri 环境且经 error 级限流；前端对失败静默，并对该命令跳过 started/succeeded 日志以免递归。

### 6.3 `upload_debug_report`

- dispatcher：`respond_async_serialized`@0x1008c6919；core_poll 0x10025fbb0；async 体 0x1001c79b0 → `commands::debug_report::upload_debug_report::{{closure}}`@0x1001140e0（async 状态机真体，1,909 行）。
- 入参 `DebugReportUploadInput`：`category`（必 ∈ `feedback` / `manual` / `operation_failure`）、`userNote`（字符数 ≤ 2000；发送前 `trim_matches` + `redact_text`）、`summary` / `targetMode` / `hasIssues`（来自 export worker 结果）、`feedbackId`（Option<usize>，仅 Some 时以十进制文本发送）。
- 校验（`validate_input`@0x1007efec0）：`userNote` 超 2000 → `"diagnostic note must not exceed 2000 characters"`（tag 10）；`category` 按长度分发比较（len 17 → `operation_failure`；len 8 → `feedback`；len 6 → `manual`），其它 → `"unsupported diagnostic report category"`（tag 10）。校验层对三值一视同仁，通过后不按取值分支。**R1 补记**：本构建前端只发 `"feedback"`（`frontend/beautified/index-DJKzTPVu.js` L30123，用户提交反馈且勾选附带诊断时触发，`feedbackId` = 反馈 id）；`manual` / `operation_failure` 在前端 bundle 0 命中，仅后端接受。
- 出参 `DebugReportUploadPayload{reportId, bytes}`：`reportId` = 服务端响应 `{"id"}` 的 `id`；`bytes` = 临时 zip 长度。
- HTTP：`POST https://<redacted-vendor-debug-endpoint>/api/client/debug-reports`（**红线26：厂商公网域名，消费侧实现须可配置**）；头 `X-Device-Id` / `X-Device-Secret`（`Repository::get_or_create_device_id` / `get_or_create_remote_device_secret`，Repository 互斥锁内读取，await 前解锁）；multipart 字段按序 `category`、`userNote`、`summary`、`targetMode`、`hasIssues`、`feedbackId`（可选）、`bundle`（`application/zip`）；`status ∈ [200,300)` 判成功，否则取响应 `error` 字段（缺则 `HTTP {status}`）。
- 临时文件：`TempBundleGuard::new`@0x1007f00c0 = `std::env::temp_dir().join(format!("AiMaMi-debug-upload-<uuid_v4>.zip"))`（**系统临时目录**；伪代码 `std::env::temp_dir` + `Path::join` 实读，raw dim4-gap 记「app 数据目录」有误，见 §15）；`TempBundleGuard::drop`@0x10087a110（124 B）= `let _ = std::fs::remove_file(&self.path)`，所有出口都删。
- 可观测事件（`app_event`，event=`debug_report`）：`upload_started`（`category=<值>`）/ `upload_succeeded`（`report_id=…; bytes=…`）/ `upload_failed`（`error=<CoreError>`）。
- 错误（7 类前缀，均 `Err(String)`）：`validate_input` 原文；设备 ID / 密钥获取失败原文；`"diagnostic bundle worker failed: {}"`；`"open diagnostic bundle for upload failed: {}"`；`"prepare diagnostic upload failed: {}"`；`"diagnostic upload failed: {}"`；`"parse diagnostic upload response failed: {}"`。
- ⚠ 副作用：**网络外发诊断包**（含 Codex 配置/认证形态/日志尾部，经脱敏）+ 请求携带设备密钥；临时 zip 创建后删除；首次调用会创建并持久化设备 ID / 远程设备密钥（Repository 域）；写 debug 日志。

### 6.4 `default_debug_bundle_file_name`

- dispatcher：`direct_closure`@0x1008c67b7 → 闭包 0x1008d3200 → `core::debug_bundle::default_bundle_file_name`@0x100bb7ad0。入参：无。
- 出参：`String` = `AiMaMi-debug-bundle-%Y%m%d-%H%M%S.zip`（UTC）。无副作用。

---

## 7. autostart（S2，`commands::autostart` 5 函数；命令 2 条）

### 7.0 状态机与字段

- 持久化字段：`CodexMateSettings+144` 的 `BYTE3`（默认值 `0x02000000` → 2），语义三态：**2 = 未配置（默认待应用）**、**1 = 已应用默认 / 用户显式开启**、**0 = 用户显式关闭**（写 `enabled as u8`）。S2 evidence 记字段名 `autostart_preference`，并经 2026-12-07 raw 订正节点对照伪代码复核（`set_autostart_enabled` 写 `BYTE3 = a4`；`get_autostart_state` 判 `BYTE3 != 2`；`apply_default` 写 `BYTE3 = 1`）。
- **Unknown**：该字段的 serde 持久化键名字面量未在字符串池定位（S2 与 dim4-gap 均无键名证据；dim4-gap 以 `autostart_enabled: Option<bool>`（Some ↔ `BYTE3 != 2`）描述同一字节）。消费侧实现不得凭字段描述杜撰键名。
- 前置：`AutoLaunchManager`（tauri-plugin-autostart 插件状态）缺失 → panic（载荷为类型名）；`read_enabled` → `is_enabled()`，Err → `"query autostart state failed: {}"`。

### 7.1 `get_autostart_state`

- dispatcher：`direct_command_fn`@0x1008c2b27（+2 个 `respond_direct` 应答分支）→ `commands::autostart::get_autostart_state`@0x1004eeb40。入参：无。
- 出参：`CoreEnvelope<AutostartState{enabled, userConfigured}>`；`enabled` = `read_enabled()` 回读的 OS 实际状态；`userConfigured` = `settings.autostart_preference != 2`（settings 读失败 → 默认设置 → `false`）。`Repository` 锁 poisoned → Err。只读。

### 7.2 `set_autostart_enabled`

- dispatcher：`direct_command_fn`@0x1008c2a25 → `commands::autostart::set_autostart_enabled`@0x1004eeff0。入参：`enabled: bool`。出参：`CoreEnvelope<AutostartState>`。
- 顺序：`enabled ? enable() : disable()`（⚠ **系统登录项**；Err → `"apply autostart failed: {}"`）→ 锁 repo → `read_settings` → 写 preference = `enabled as u8` → `save_settings`（⚠ 写设置；Err → CoreError 信封）→ 重新 `read_enabled` → `CoreEnvelope::ok({enabled: 回读值, userConfigured: true})`（回读值可能与请求值不同）。
- 关联内部命令 `apply_default_autostart_on_router_enable`@0x1004ef730（无返回值；由 `set_codex_router_enabled` 包装后置调用）：preference == 2 才处理 → `enable()`（失败只 warn `"[AiMaMi][autostart] default enable failed: {}"`）→ preference = 1 → `save_settings`（失败 warn）；成功 info `"[AiMaMi][autostart] enabled by default on first router enable"`；读 preference 失败 warn `"[AiMaMi][autostart] read preference failed: {}"`；均不中断路由启用。
- 线程：全部同步命令；`Repository` 互斥锁仅在 `read_settings` / `save_settings` 期间持有。

---

## 8. deeplink（S2，`commands::deeplink` 5 函数；命令 1 条）

### 8.1 `parse_aimami_deeplink`

- dispatcher：`direct_closure`@0x1008c119d → 闭包 0x1008d01a0 → `commands::deeplink::parse_aimami_deeplink`@0x100a1fd20。入参：`raw_url: String`。
- 出参：`CoreEnvelope<ImportDeeplinkPayload{name, baseUrl, apiKey, model, sourceHost}>`（Serialize 键序 name@+0 / baseUrl@+24 / apiKey@+48 / model@+72 / sourceHost@+96）。
- 深链格式：`aimami://v1/import?resource=provider&app=codex&name=…&endpoint=…&apiKey=…&model=…`。
- 校验顺序（命中即返回 `Err(String)`）：① URL 解析失败 → `"URL 解析失败: {}"`；② scheme ≠ `aimami` → `"scheme 必须是 aimami，得到 {:?}"`；③ host ≠ `v1` 或 path ≠ `/import` → `"路径必须是 v1/import，得到 {:?}{:?}"`；④ `resource` 缺失或 ≠ `provider` → `"resource 必须是 provider，得到 {:?}"`；⑤ `app` 可选，存在须 = `codex`，否则 `"AiMaMi 当前仅支持 Codex 中转，无法导入 app={:?}"`；⑥ 必填 `name` / `endpoint` / `apiKey`（`HashMap::remove`）缺失 → `"缺少必填参数 {}"`；⑦ `endpoint` 须以 `http://` 或 `https://` 开头 → 否则 `"endpoint 必须以 http:// 或 https:// 开头，得到 {}"`；⑧ `model` 缺省或空 → 默认 `"gpt-5.4"`；⑨ `sourceHost` = `Url::parse(endpoint).host_str()`，失败或无 host → 回退 `clone(endpoint)`；⑩ `baseUrl` = `endpoint.trim_end_matches('/')`；内部 `Err` 包 `"invalid deeplink: {}"`。
- ⚠ 副作用：**无**（纯解析，不落盘、不写配置、不发网络）。消费侧注意：`apiKey` 以明文进入返回 DTO；导入落盘由 accounts / relay 的导入命令负责。同步命令，无锁无 await。

---

## 9. analytics（S2，`commands::analytics` 1 函数；命令 1 条）

### 9.1 `set_dashboard_analytics_active`

- dispatcher：`direct_closure`@0x1008c6b92 → 闭包 0x1008d6870 → `commands::analytics::set_dashboard_analytics_active`@0x100d3cf80。入参：`active: bool`。出参：`Result<(), String>`。
- 行为（S2 analytics leaf，命令函数本体 live decompile）：锁 `State<Mutex<CodexPaths>>`（poisoned → `Err(format!("…{:?}", PoisonError))`）→ `CodexPaths::clone` → 解锁 → `core::analytics::index::set_active(&paths, active)`@0x10074ed00 → 透传其 `Result`。
- ⚠ 副作用：本函数自身无文件 / 网络 / 进程副作用；间接效果 = 切换 dashboard 索引 worker 的活跃态（`index::set_active` 的副作用由 B5 分册标注）。raw dim4-gap §F1 记为「写内存 active 标志」，是同一效果的粗粒度描述（见 §15）。

---

## 10. `commands::relay` 包装层（S3 `relay-wrappers`，17 函数）

### 10.1 三段式模板

15 个同步命令：dispatcher `direct_closure` 在 tokio worker 线程同步执行，包装函数 **取 `State<RelayManager>` → 调一个 `RelayManager` 方法（或 `core::relay::io::export_to_file`）→ `Ok(T)` 装 `CoreEnvelope::ok(T)` / `Err(CoreError)` 经 Display 格式化为 `String`**。2 个 async 命令：`respond_async_serialized` → tokio `Core::poll` 状态机 → async 体（`spawn_blocking` 跑阻塞切换/探测）→ `JoinHandle::poll` → `IpcResponse::body`。唯一有真实分支逻辑的包装是 `diagnose_codex_router`（§10.3）与 `quit_keeping_router`（表 #4）。改 provider 的命令成功后多做一个副作用：`commands::tray_menu::refresh_tray_menu`（`upsert` 仅成功刷；`delete` / `import` 成败都刷）。

### 10.2 命令 → 包装 → 核心（17 函数；EA 为锚点）

| # | 命令（dispatcher kind / call_site） | 包装 EA | 入参 | 调用的核心（B2 已证） | 出参 / ⚠ |
|---|---|---|---|---|---|
| 1 | `load_relay_state`（direct_closure 0x1008c70b2） | 0x1005a7c40 | 无 | `RelayManager::list_state`@0x1009f9d30 | `RelayState`；只读 |
| 2 | `export_relay_config`（0x1008c5af9） | 0x1005a7eb0 | `filePath`, `includeApiKeys` | 前置：manager 内嵌「不可用文案」为 None 时直接 `CoreError` tag 9；否则 `snapshot`@0x100a18bc0 → `io::export_to_file`@0x100bd97a0 | ⚠ 写 `.aimami-relay.json`（`includeApiKeys=true` 含明文 key） |
| 3 | `import_relay_config`（0x1008c5c76） | 0x1005a81a0 | `filePath` | `RelayManager::import_config`@0x1009f9ea0 → 成功后 `refresh_tray_menu`@0x1003b2330 | ⚠ 读文件 + relay 状态持久化 + 托盘刷新（失败不刷） |
| 4 | `quit_keeping_router`（0x1008c54d8） | 0x1005a8410 | 无 | `router_transition_in_progress`@0x100a05770 为 false → `app_event("keep_router_exit","user chose to quit while keeping router enabled")` → `EXIT_APPROVED=1` → `AppHandle::exit(0)` | 切换中 → `Err("智能路由正在切换，请等待完成后再退出")`；⚠ **exit** |
| 5 | —（serde） | 0x1005a85e0 | — | `RelayState`（`#[serde(flatten)]`）+ `"officialCatalog"`（+408） | `RelayStateSnapshot` |
| 6 | —（serde） | 0x1005a86f0 | — | — | `CodexRouterDiagnostic`（§10.4） |
| 7 | —（serde） | 0x1005a89f0 | — | — | `CodexRouterNoAccountModePayload`（§10.4） |
| 8 | `reveal_relay_api_key`（0x1008c762a） | 0x1005a8b40 | `providerId` | `RelayManager::reveal_api_key`@0x1009fa760 | `String`（明文 key）；⚠ keychain 读，敏感值回传前端 |
| 9 | `delete_relay_provider`（0x1008c71e4） | 0x1005a8d50 | `providerId` | `RelayManager::delete`@0x100a14c90 → 无论成败 `refresh_tray_menu` | ⚠ keychain 删 ×2 + 状态持久化 + 托盘刷新 |
| 10 | `diagnose_codex_router`（0x1008c5865） | 0x1005a8f50 | 无 | `list_state` → `snapshot` → `codex_config_stale_reason_for_snapshot`@0x100a0da60 → `CodexPaths::resolve_codex_home/from_home` → 读 `config.toml` → `RouterConfigSurface::parse`@0x10065b200 → `codex_writer::user_top_level_profile`@0x100bca190 → `codex_router_catalog.json` 的 `fs::metadata` | `CodexRouterDiagnostic`；只读（§10.3） |
| 11 | `upsert_relay_provider`（0x1008c7118） | 0x1005a9dc0 | `input` | `RelayManager::upsert`@0x100a15540 → 成功后 `refresh_tray_menu` | `RelayState`；⚠ keychain put + 状态持久化 + 托盘刷新（仅成功） |
| 12 | `activate_relay_provider`（0x1008c717e） | 0x1005aa000 | `providerId`, `ide` | `RelayManager::activate`@0x100a183b0 | `RelayState`；状态持久化 |
| 13 | `reorder_relay_providers`（0x1008c7506） | 0x1005aa240 | `orderedIds` | `RelayManager::reorder`@0x100a176c0 | `RelayState`；状态持久化 |
| 14 | `deactivate_relay_provider`（0x1008c4c04） | 0x1005aa400 | `providerId`, `ide` | `RelayManager::deactivate`@0x1009f94a0 | `RelayState`；状态持久化 |
| 15 | `set_relay_provider_network`（0x1008c724a） | 0x1005aa640 | `providerId`, `network` | `RelayManager::set_provider_network`@0x1009fcda0 | `RelayState`；状态持久化 |
| 16 | `test_relay_draft_stream`（respond_async_serialized 0x1008c76db → core_poll 0x100263860 → async 体 0x10021d3f0） | 闭包 0x10011bf20（结果汇聚） | `input`（草稿 provider） | `resolve_draft_credentials`@0x100a01040 → `normalize_upstream_base_url`@0x1004c64a0 → `health_check::test_provider_staged::{{closure}}`@0x100100660 | `CoreEnvelope<TestResult>`；上游 HTTP 探测，无本地写 |
| 17 | `set_codex_router_no_account_mode`（respond_async_serialized 0x1008c5637 → core_poll 0x1002609a0 → async 体 0x1001847f0） | 三层嵌套闭包 0x100a1f5a0（`Emitter::emit("codex-router-toggle-progress", payload)`） | `enabled`, `relaunch` | async 体：`spawn_blocking`（切换事务，B2 router_transition 链）→ `refresh_tray_menu` → `CoreEnvelope::ok(CodexRouterNoAccountModePayload)` | ⚠ 切换会重启 Codex（`codexLaunchError` 承载失败）；进度事件 `codex-router-toggle-progress` |

- **未覆盖**：经 `respond_async_serialized` 的 8 条 relay 域命令（`test_relay_provider_stream` / `fetch_relay_models_draft` / `get_relay_provider_quota` / `<审计会话>odex_router_diagnostics` / `fix_codex_router_issue` / `set_codex_router_enabled` / `set_claude_web_search_compat` / `quit_after_closing_router`）包装体为 Tauri 库闭包，本体未反编译〔历史记录，已闭合〕（R2 W2 `supplementary/async-wrappers` 已反编译这 8 条 wrapper 体，见 §17.2 与 relay 分册 §8.1）；其 core 链见 `logic/FULL-CHAIN-1.2.8-relay.md` §1.1，信封合同对全域通用。
- **Unknown**：表 #2 / #3 的命令返回结构 S3 只给出字段数（导出结果 5 字段 / 导入结果 6 字段）而未逐字段提取键名；文件格式 DTO 的键（`RelayExport` / `RelayImport`）见 B2 分册 §4.1。

### 10.3 `diagnose_codex_router` 的 summary 判定树（包装层自有逻辑，按序短路）

| 顺序 | 条件 | summary |
|---|---|---|
| 0 | `config_stale_reason` = Some(s) | `Codex 配置不一致：{}。AiMaMi 会在启动 / 切换智能路由时自动重写配置并重启 Codex。` |
| 1 | `!router_enabled` | `未启用智能路由：Codex 桌面应用走原生官方通道。` |
| 2 | `!proxy_running` 且 `proxy_last_error` 非空 | `已启用但本地代理未运行：{}。请重启 AiMaMi 后再试。` |
| 3 | `!proxy_running` | `已启用但本地代理未运行：请重启 AiMaMi 让代理拉起。` |
| 4 | `proxy_running` 且 `user_top_level_profile` = Some(p) | `已启用但检测到旧版顶层 profile = "{}"：Codex 0.134+ 会拒绝该配置。请关闭后重新启用智能路由，让 AiMaMi 自动清理旧注入。` |
| 5 | `has_catalog` 且 `codex_router_catalog.json` metadata 失败 | `已启用但无账号模式所需的静态 catalog 缺失：可能写入失败，请检查 ~/.codex/codexmate/relay 目录权限。` |
| 6 | `!has_catalog` | `已启用但 ~/.codex/config.toml 未写入 model_catalog_json：无账号模式无法读取中转模型目录，请关闭后重新启用智能路由。` |
| 7 | `has_catalog` 且 `has_router == false` | `已启用但 ~/.codex/config.toml 仍挂载静态 model_catalog_json：真实账号模式应通过原生动态 /models 发现模型，请关闭后重新启用智能路由。` |
| 8 | `has_catalog` 且 `has_router` 且 provider 名 ∉ {`aimai1`, `openai`} | `已启用但 ~/.codex/config.toml 未指向 AiMaMi 本地路由端点：Codex 不会进入智能路由，请关闭后重新启用智能路由。` |
| 9 | 同上且 provider 名 ∈ {`aimai1`, `openai`} 且 active providers == 0 | `已启用但当前没有任何已启用的中转 Provider：Codex 菜单只会看到官方模型，请在 AiMaMi 中启用至少一个中转。` |
| 10 | 同上且 active providers > 0 | `智能路由健康：active={} 个中转 · 共 {} 个 Codex Provider · 监听 :{}` |

输入取自 `RelayState`（`router_enabled` +388、`proxy_running` +194、`proxy_port` +192、active providers +96、`codex_provider_count` +88、`has_catalog` +406）与 `RouterConfigSurface`（provider 名 +32、`has_router` +120）；`aimai1` / `openai` 为 6 字节精确比较。

### 10.4 包装层独立 IPC DTO 字段表

- `RelayStateSnapshot` = `RelayState` 全字段（`#[serde(flatten)]`，见 B2 §4.1：`schemaVersion` / `activeByIde` / `codexRouterEnabled` / `routerCommitId` / `codexRouterNoAccountMode` / `codexNoAccountSlots` / `claudeWebSearchCompat` / `codexApiSlots` / `providers`）+ `officialCatalog`。
- `CodexRouterDiagnostic`（13 键，序同 Serialize）：`router_enabled`、`proxy_running`、`proxy_port`、`proxy_last_error`、`activeCodexProviders`、`codex_provider_count`、`catalog_path`、`catalog_exists`、`config_toml_has_router`、`config_toml_has_catalog`、`user_top_level_profile`、`config_stale_reason`、`summary`。
- `CodexRouterNoAccountModePayload`（4 键）：`state`（RelayStateSnapshot 同形）、`warnings`（+408）、`codexLaunchError`（+432，Option）、`usedNoAccountMode`（+456）。
- 前端消费的 IPC 响应形状以上述包装 DTO 为准，**不是** core DTO；消费侧不得把 B2 §4.1 的 core `RelayState` 直接当 IPC 响应合同（`RelayStateSnapshot` 多一个 `officialCatalog`）。

### 10.5 消费者实现要点（S3）

1. 新建 relay 命令按「取 State → 调 manager → `CoreEnvelope::ok` / `Err(e.to_string())`」三段式；不要把 `CoreError` tag 暴露到 IPC。
2. 改 provider 的 4 个命令：`upsert` 仅成功刷托盘；`delete` / `import` 成败都刷。
3. `quit_keeping_router` 必须先查 `router_transition_in_progress`；放行时先 `app_event("keep_router_exit")` → 置退出守卫标志 → `exit(0)`，顺序不可换。
4. `diagnose_codex_router` 的 10 分支按 §10.3 顺序短路，字符串字面量一字不差。

---

## 11. 非命令支撑面（S1：`core::codex_config` 6 / `core::codex_thread_source` 4 / `core::project_view_handoff` 14）

### 11.1 `codex_config`（config.toml 写入协议，被 mcp / relay / antigravity 等上层调用）

- `read_text(path)`@0x1006499e0：`read_to_string`；Err 且 kind == NotFound → `Ok(String::new())`（**缺文件 = 空串**）；其他 Err → Io。
- `validate_candidate(text)`@0x100649460：`toml_edit` 语法解析失败或 `toml::Value` 语义解析失败 → 9 `CODEX_CONFIG_REWRITE_INVALID: 候选配置不是有效 TOML；未写入候选配置或删除恢复备份`。
- `update_text(path, expected, new)` ×4 单态化（主实例 0x100647ee0；⚠ 均原子重写目标文件）：建父目录 → attempt 1..3：当前内容 ≠ `expected` → 10 `"配置已变化，请重新诊断"`；当前 == `new` → `Ok(())` 无写；再读一次须与当前相等（否则 warn `[AiMaMi][codex-config] config changed during {}; recomputing ({}/3)` 并重试）→ `write_atomic_private_report`（失败 → 10 `"{} failed to write config.toml: {}"`）→ `Publication::acknowledge`；第 3 次仍不稳定 → 10 `"{} could not update config.toml because another writer kept changing it"`。
- `expected` 是调用方的乐观锁版本（构造候选时依据的原文），只有磁盘内容仍等于 `expected` 才写 `new`。

### 11.2 `codex_thread_source`（纯函数，无 IO）

- `subagent_kind(s)`@0x1004bff60：ASCII 大小写无关，按长度匹配 `subagent`(8) / `subagentother`(13) / `subagentreview`(14) / `subagentcompact`(15) / `subagentthreadspawn`(19)。
- `is_subagent(v)`@0x1004bf980：`Value::String` → `subagent_kind`；`Object` 含键 `subAgent` 或 `subagent` → true；键 `kind` 或 `originator` 的 String 值 → `subagent_kind`；其余 false。
- `spawn_lineage(v)`@0x1004bfd10 → `(Option<parent_thread_id>, Option<depth>)`：`v["subAgent"|"subagent"]["thread_spawn"]["parent_thread_id"|"depth"]`。
- `stored_is_subagent(s)`@0x1004c06e0：trim 后首字符为 `"` 或 `{` → `serde_json::from_str`（失败 → false）→ `is_subagent`；否则 `subagent_kind`。

### 11.3 `project_view_handoff`（账号切换后把旧账号的 Codex 侧栏项目视图复制到新账号）

- `owner_hash(a, b)`@0x100c78a00 = `sha256(serde_json::to_string(["a","b"]))` 小写 hex；`handoff_after_switch`@0x100c7dfc0 把两身份串各按 `::` 拆两段算哈希。
- 目标文件 `<codex_home>/.codex-global-state.json`：只改 `root["electron-account-renderer-state-v1"]["inactive"][<new_owner_hash>]`（旧账号视图写入新账号的「非活跃」槽位，新账号首次显示时由 Codex 自行拾取），**不碰 `"owner"`**。
- 11 种跳过原因 `HandoffSkipReason`：`state_missing` / `state_unreadable` / `state_too_large`（> 32 MiB）/ `invalid_json` / `invalid_roots` / `scope_absent` / `unknown_scope_version` / `invalid_scope_schema` / `target_already_active` / `owner_mismatch` / `empty_project_view`；另有身份不可用 `account_identity_unavailable`。
- 视图键：`globals`（16 个白名单键）+ `atoms`（强制置空） + 带 id 的键（S1 清单，计数自述 6：`local-projects` / `pinned-project-ids` / `app-server-project-id-by-legacy-project-id-by-host` / `thread-project-assignments` / `thread-project-membership-host-ids` / `pinned-thread-ids` / `projectless-thread-ids`），id 键按 Codex 本地 SQLite 现存 project / thread id 过滤（`SELECT id FROM {projects|threads} WHERE id IN (…)`，`READ_ONLY|NOMUTEX`，`busy_timeout 500ms`）。
- 失败只向前端回报 `IssueCode = SIDEBAR_PROJECT_VIEW_HANDOFF_FAILED`（用户文案「账号已切换，但项目视图未复制到新账号；新账号首次显示时可能缺少项目列表。」）；错误 `Account scope changed during handoff` / `PROJECT_VIEW_SERIALIZE: {}` / `PROJECT_VIEW_WRITE: {}`。
- ⚠ 副作用：⚠ `handoff`@0x100c7ffb0 经 `write_atomic_report` 重写 `.codex-global-state.json`（先备份）；⚠ `backup_global_state`@0x100c7b080 写 `project-view-handoff-backups/<ts>-<uuid4>.codex-global-state.json.bak` 并 `remove_file` 轮转（保留 10 份，错误忽略）。可观测事件 `app_event`（target `account-switch`，event `project_view_handoff`：`status=skipped|written|failed`）。

---

## 12. `mutate_antigravity_accounts` UI 触发链与后端注册（S3 `antigravity-ui-chain`）

- **为何被提取器漏掉**：antigravity chunk 把 invoke 包了三层（`Re.mutate` → `Ge` → 共享 `gn`/`Et`），命令名字面量只出现在 `Ge("mutate_antigravity_accounts", { action })` 一处，且 `mutationFn: Re.mutate` 是间接引用，AST 扫描没跟上（`frontend/beautified/antigravity-accounts-BvRa4NP6.js` L136-162、L146）。
- **前端合同**：`Ge(cmd,args)` 非桌面环境抛 `ANTIGRAVITY_DESKTOP_ONLY`；信封 `!t.success || t.data == null` → 抛 `t.message || "ANTIGRAVITY_RESPONSE_FORMAT"`；`Re.mutate(action)`：`action.kind !== "oauth"` → `mutate_antigravity_accounts({action})`，`oauth` 走 Channel + `begin_antigravity_oauth_login`；前端 busy ref 互斥 → `ANTIGRAVITY_BUSY`。action.kind（S3 表逐名 16 种；其正文自述 15 种，与表不一致，未改 raw）：`oauth` / `import` / `refresh` / `reload` / `switch` / `remove` / `keepCurrent` / `recover` / `alias{id,alias}` / `interval{interval}` / `refreshScope{enabled}` / `enhancements{settings}` / `setDesktopMode{enabled}` / `resolveDesktopRestart{ticket,confirm}` / `autoRefresh` / `syncCurrent`。
- **后端注册体（IDA 独立反编译核验）**：dispatcher call_site 0x1008c2580（`respond_async_serialized`，dispatcher 表 `body_callees=[]`——核心调用在 spawn_blocking 闭包内）→ core_poll 0x100259800 → **async 体 0x100214b20**（3,598 B / 564 行）：ACL 串 `"mutate_antigravity_accounts"` + 参数键 `"action"`；`StateManager::try_get`（antigravity State，缺失 → `…state() called before manage()…`）→ `app_data_dir/antigravity` → `tauri::async_runtime::spawn_blocking`@0x10060ba10；`JoinError` → `format!("{}: WORKER", e)` → `InvokeResolver::return_result`。
- **阻塞体** `BlockingTask::poll` 0x1009b84c0：`OnceBox<Mutex>::initialize` → `try_lock` 失败或 poisoned → `format!("{}: BUSY", …)` → Err；否则 `Repository::api_proxy_config` → **`core::antigravity::execute`@0x100555a50**（B3 已证）→ `snapshot`@0x10055bb70 → `Snapshot::hotspot_quota` → `Controller::pause_quota`（`QuotaPause` guard，Drop 解除）→ `commands::antigravity::publish_hotspot_quota`@0x100a1c7c0 → `CoreEnvelope::ok`@0x100bf5830(`MutationResult{warnings, importedAccountId, restartTicket, refreshReport, refreshError}`)。
- **对 B3 raw 记录的更正**：B3 `interface-report` 记 async 体 `0x10019daa0/0x10021ed70`；实为 0x100214b20（`0x10021ed70` 是 `load_antigravity_accounts` 的 async 体）。B3 分册已按此写；B3 raw 文件未订正（bundle open_items 在册）。
- **消费侧要点**：后端只有一条互斥锁 + 一个 `Action` 枚举承载十几种写动作，保证 Antigravity 账号文件的写不被并发交错；若拆成多条命令必须复现同样的互斥语义（`BUSY` / `ANTIGRAVITY_BUSY`）。`Re.cancelOAuth` 直接返回原始信封（用于 `!(await cancelOAuth(id))` 判定），不可改走 `Ge`。

---

## 13. dim4 缺口 18 命令的 handler 侧证据（S3 `dim4-gap`）

- 18 条 = skills 6（§4）+ mcp 4（§5）+ debug 4（§6）+ autostart 2（§7）+ deeplink 1（§8）+ analytics 1（§9）。owner 全部落在原「128 未覆盖」集合内，故本 leaf 是首次给出 dim4 证据而非只补字段。
- 本 leaf 落盘 34 份 handler 侧伪代码：8 个 async 体 + 8 个 `BlockingTask::poll` 阻塞体 + 8 个 dispatcher 闭包 / 直接函数 + 2 个 core_poll 壳（+8 tokio raw poll shim），0 截断；async 体均追到 `respond_async_serialized_inner::{{closure}}` 真体，阻塞体按核心函数 xref 反查（如 `import_skill` 唯一调用者 0x1009c3800）。
- handler 侧 EA 清单已在 `interface-report.json` 逐命令给出（`disp` / `owner` 字段），不在此重复。
- 未覆盖范围（如实）：`core::debug_bundle` 的各 `*_shape` 采集器字段级语义属 S2 `debug-bundle` leaf；IDB 写回：~~dim4-gap 的 owner 与 handler 侧闭包（约 70 EA）**未写 comment / 未归树**~~〔历史记录，已闭合〕dim4-gap handler 侧已按 `interface-report.json` 实际枚举的 54 EA 写入 `[S3 dim4-gap]` 注释（18 owner + 4 commands::mcp 包装 + 8 dispatcher 闭包 + 24 glue；readback 54/54、save ok 54 / fail 0；grounded tag 54/54、exact 54；回执 `intermediate/aimami/1.2.8/macos-arm64/idb-writeback-debt/idb-debt-writeback-completion.json`）（S3 当时按任务口径无批量写回；其 core owner 已由 S1/S2 写回批覆盖，handler 侧 lib 闭包按红线24 留根）。

---

## 14. 四角度 C / D 裁定摘要（`supplementary/four-angle-cd-adjudication.json`，2026-12-07T10:18:08Z）

- **输入**：仅盘上制品（function-universe、5 lane + 13 leaf manifest / decompile-meta / pseudocode、dispatcher 表、relay call-tree、threadmodel、前端 ipc-contracts / CCF）；零 IDA 调用、零 IDB 写回。
- **角度 C**：候选 38,249（dep_crate 11,551 / glue_structural 15,382 / generic_impl 8,146 / anon_third_party 2,873 / anon_sub 99 / first_party 198）；语义命中 12,836；关键词族 8。lib/anon 面的一等残留 = **`cc_switch_anthropic` crate**（第一方 vendored Anthropic Messages ↔ Codex Responses 转译引擎）。
- **角度 D**：裁定范围 23,825；四分类 already_in_canonical 125 / local_outtake 23,530 / different_machine_owner 0 / **truly_undone 170**（267,462 B），分两组：G1 `cc_switch_anthropic` 154 函数（240,508 B，EA 0x100d3e200–0x100f204f0，0/154 有伪代码、0 条 INDEX；被已覆盖的 relay anthropic 路径经 21 个入口调用）；G2 app 区 std thread-entry 体 16 个（内联 app 闭包 / 身份未解析）。
- **命令层**：dispatcher 127；handler 侧 sync_owner_on_disk 57 / async_body_on_disk 14 / async_body_wrapper_not_on_disk 56；true_gaps = `custom_instructions`×5；CCF 误报 2 条（`custom_instructions_entry_enabled` / `recharge_entry_enabled`）。
- **glue 类计数**：cls=glue 宇宙 3,719（relay glue 871，其中 862 在盘）；respond_async 闭包 190（70 个被 dispatcher 引用，14 在盘，56 未在盘）；thread-entry 46（11 在盘 / 16 truly_undone / 19 local_outtake）；BlockingTask::poll 77（73 在盘）；drop_in_place lib 7,657。
- **待编排/PM 决定（D1–D4）**：D1 是否为 `cc_switch_anthropic` 154 函数开 IDA 工作单或记显式排除；D2 是否对 16 个 thread-entry 体做定向反编译或接受线程模型级覆盖；D3 56 个 async 包装体按口径计 lib glue 是否需补 handler 侧 leaf 证据；D4 `backend/supplementary/` 无 AGENTS.md+CLAUDE.md 双入口是否补指针文件。
- **跨核既有声明**：B4 分册「角度 C 命中全在本 lane 236 函数内 / 孤儿 0」在整库符号面口径下不成立（`cc_switch_anthropic`、thread-entry 体、async 包装体）；lane 结论未被改判，仅记事实。

---

## 15. 跨 leaf 口径差异与 Unknown（如实登记；canonical 以注明者为准，raw 不改）

| # | 项 | 表述 A | 表述 B | canonical 与依据 |
|---|---|---|---|---|
| 1 | 成功信封键形 | relay-wrappers（R1 前 L14）`{ok:true,data:T}` | B5 `{schemaVersion, success, code, message, warnings[], data}` | **B5**。B5 伪代码 `CoreEnvelope::ok@0x100bf7420`：`"ok"`(2 B) / `"Success"`(7 B) 写入 struct +0 / +24，+184 u32=1、+188 bool=1，warnings Vec 三字 +48/+56/+64；前端信封构造器与真实消费者读 `.success` / `.message` / `.data`。relay-wrappers evidence.md 已于 2026-12-07 订正 |
| 2 | `upload_debug_report.category` 值集 | dim4-gap（R1 前）二选一 `manual` / `feedback` | S2 三值 `feedback` / `manual` / `operation_failure` | **S2**。`validate_input@0x1007efec0` 伪代码按长度 17 / 8 / 6 三分支比较。dim4-gap 已订正 |
| 3 | `TempBundleGuard::drop` 地址 | dim4-gap（R1 前）`0x100a6b76b` | S2 `0x10087a110`（124 B） | **S2**。`function-universe.jsonl` ea=0x10087a110 size=124；`0x100a6b76b` 取自符号 hash `hfa6b76ba79421f55` 中段，不是地址。dim4-gap 已订正 |
| 4 | `TempBundleGuard::new` 路径 | dim4-gap `…__0x1001140e0` 流程段：「在 app 数据目录生成临时 bundle 路径」 | S2：`std::env::temp_dir().join("AiMaMi-debug-upload-<uuid_v4>.zip")` | **S2**。伪代码 `core_debug_report_upload_TempBundleGuard_new…__0x1007f00c0.c` L20 `std::env::temp_dir` + L28-30 `Path::join` 实读。raw dim4-gap 未订正（本节点不改 raw） |
| 5 | `export_debug_bundle` 原子写 EA | dim4-gap C1：`atomic_write::write_atomic_report@0x100c88970` | B2：`write_atomic_report@0x100c88e10`；`Publication::acknowledge@0x100c88970` | **B2**。`function-universe.jsonl`：0x100c88e10 = `write_atomic_report`（2151 B），0x100c88970 = `Publication::acknowledge`（305 B）。raw dim4-gap 未订正 |
| 6 | autostart 设置字段 | S2：`autostart_preference` u8 三态（2 / 1 / 0） | dim4-gap D1/D2：`autostart_enabled: Option<bool>`（`BYTE3 != 2` 判 Some） | 同一字节（`CodexMateSettings+144` BYTE3）的两种编码描述；**三态状态机以 S2 为准**（raw 订正节点已对照 `set_autostart_enabled` / `get_autostart_state` / `apply_default` 伪代码复核）。两者均无 serde 键名字面量证据，持久化键名 **Unknown** |
| 7 | `set_dashboard_analytics_active` 机制 | S2 analytics：锁 `State<Mutex<CodexPaths>>` → clone → 解锁 → `core::analytics::index::set_active` → 透传 `Result` | dim4-gap F1：`OnceBox<Mutex>` 锁内写 active 标志 → `Ok(())` | **S2 analytics**（命令函数本体 0x100d3cf80 live decompile 到语义实现）；dim4-gap 为粗粒度摘要 |
| 8 | MCP 命令返回 payload | S1：`McpServerListPayload{items,total,sourcePath,lastScanAt}` / `McpServerMutationPayload{server,total,sourcePath}` / `McpServerRemovePayload{removedName,total,sourcePath}` | dim4-gap：`CoreEnvelope<McpServerSummary[]>` | **S1**（B5 serde 登记）。变更类命令成功后 `core::mcp::load_mcp_servers` 重读列表填入 payload |
| 9 | `InstalledSkillSummary` 键数 | B5 `core::models` 字段表 10 键 | S1 skills 11 键（多 `source`，+0xBA） | **S1**（Serialize impl `0x100beeed0` 的 `serialize_entry("source")`） |
| 10 | `mutate_antigravity_accounts` async 体 EA | B3 raw `interface-report`：`0x10019daa0` / `0x10021ed70` | S3：`0x100214b20` | **S3**（dispatcher 表 + 独立反编译，体内读到 ACL 串与 `action` 参数键）。B3 分册已按此写，raw 未订正 |

**Unknown / 边界汇总**：① `SkillBackupMetadata.title` / `relativePath` 取值槽歧义（§4.5）；② autostart 持久化键名（§7.0）；③ relay 包装层导出 / 导入结果结构的字段名（§10.2）；④ ~~8 条 relay async 包装体与其余 56 条同类未反编译（handler 侧证据 = dispatcher-facts + BlockingTask dump）~~〔历史记录，已闭合〕**R2 已闭合**（§17：W2 `async-wrappers` 56 wrapper + 43 BlockingTask 体已反编译）；⑤ `upload_debug_report` 中 reqwest 客户端两处数值字段覆写（88←15、98←90）语义未解析，按 reqwest 内部默认池 / 超时类字段记；⑥ ~~四角度 truly_undone 170（G1 / G2）待 PM / 编排决定（§14）~~ **R2 已补做**（§17：D1–D4 全部处置）；⑦ dim6 / live_reference 留白（PM 拍板）；⑧ Windows-x64 零证据，本册全部结论不得外推 Windows（红线8/28）。

---

## 16. 门控含义（本册不提门）

- 本册 13 leaf / 128 函数闭合后，bundle 级 dim2 = PASS（2302/2302）、dim3 = PASS（app-universe 口径）、dim4 = PASS（18/18 缺口闭合，master_missing=[]）；dim5 = FAIL（双平台字面）/ dim6 = BLANK。实现门六旗全 false，三档队列以 `data/task-plan.json` 为准。
- 本册涉及的 18 条 dim4 命令 + `mutate_antigravity_accounts` 均在 `forbiddenUntilStrictImplementationUse`（owner 链闭合、~~待复审后~~〔历史记录，已闭合〕复审已于 R2 完成 overall=approve（2026-12-07T11:39Z）；逐叶三档评估仍留 ack 节点）；无一条进入 `consumerStartReady` / `readyToImplement`。
- 消费侧纪律：删除类（skills `remove_skill` / `delete_skill_backup`）不得绕过备份与锁；MCP / config.toml 写不得绕过受管块比对与乐观并发重试；`upload_debug_report` 的厂商端点必须做成可配置项（红线26）；不得把 macOS 证据外推 Windows。

---

## 17. R2 补做：四角度 truly_undone 170 + 56 个 async 包装体（2026-12-07，W1 / W2；3 leaf；本册第 14–16 个 leaf）

- **来源**：§14 的 D1–D4 四项「待编排/PM 决定」由编排按用户整体执行原话「全量分析完，包括最深的深度」+「做完才允许停」走补做分支；R2 W1 / W2 两个 lane 在 mac:13337（module=AiMaMi，输入 sha256 `88e6a2ef…598f` 现场核对）上完成，产物 `validation.json#result=LEAF_WRITTEN`，internal-reverse/INDEX 行 544–546 `DEEP_R2_WRITTEN`。本节由 R2 登记节点按盘上 evidence.md / manifest.json / interface-report.json 归约；登记节点只读核验（目录在、文件非空、IDB comment 回读在），未重做反编译、未写 IDB。
- **口径声明**：这三 leaf **不在 2302 app 宇宙内**（vendor crate / tauri+tokio 库闭包 / std thread-entry），所以 §16 与 bundle 的「2302/2302」数字不变；dim2 口径加注：2302 codexmate app + 154 `cc_switch_anthropic` = 2456 个第一方函数全部有 Hex-Rays 伪代码。

### 17.1 D1 → W1 `cc-switch-anthropic`（154 函数 / 240,508 B，EA 0x100d3e200–0x100f204f0）

- **身份**：第一方 vendored crate（源码路径 `vendor/cc-switch-anthropic/src/…`），relay anthropic 路径的 **Codex Responses ↔ Anthropic Messages 转译引擎**；纯同步 JSON→JSON 库，**不做网络 I/O**（async / HTTP / SSE 传输在 `core::relay::proxy_server::anthropic::*`，B2 分册 §2.3）。
- **覆盖**：154/154 crate 函数 Hex-Rays 全文（0 截断、0 失败、0 accepted_unknown、0 genuine_ceiling）；另 43 个 crate 专属类型 glue（`drop_in_place<CodexToolContext>` / Clone / Default / Display / Deserialize）仅注释留根；106 个被 crate 直接调用的 std/alloc/serde 单态化作 chain 证据（`ida/pseudocode/chain/`）。合计 303 份 .c，伪代码 1,829,187 字符。
- **20 个模块簇**（manifest.cluster）：crate root + Context 12 / transform_codex_anthropic::{request 6, messages 9, response 13, media 5} / streaming_codex_anthropic 17 / codex_responses_sse 18 / transform_codex_chat 16 / codex_chat_common 3 / anthropic_history 15 / anthropic_tool_snapshot 6 / cache_injector 3 / thinking_optimizer 4 / json_canonical 3 / tool_media 9 / http 8 / content_encoding 3 / error_mapper 1 / sse 1 / transform_responses 2。
- **21 个入口 ↔ relay 调用方**（relay `call-tree.json` 实测 6 个调用方）：`anthropic::forward::{{closure}}`@0x10058bbb0 ×7（`Context::with_error_redactor` / `aggregate_sse` / `response_events` / `requires_inline_tools` / `response` / `http::validate_success_body` / `ProxyError::fmt`）；`anthropic::request::prepare_request`@0x1006628e0 ×9（`Context::from_request[_with_policy]` / `prepare_tool_schema_replay` / `set_initial_tools_snapshot` / `inject_cache` / `ToolReplay::{prepare,finish}` / `request` / `request_with_policy`）；`anthropic::response::read_decoded_body::{{closure}}`@0x10058f080 ×1（`http::decode_response_body`）；`anthropic::response::error_response`@0x1006d5950 ×1（`http::error_json`）；`upstream_url::join_upstream_url_with_query`@0x1004c65a0 ×2（`http::{append_query,is_messages_endpoint}`）；`join_anthropic_messages_url`@0x1004c6250 ×1（`http::messages_endpoint`）。`http::decode_request_body`@0x100ef8050 无 relay 调用者（dead on relay path）。
- **字段级合同在 leaf evidence.md，本册不复制**。消费者最先要知道的 6 条：① 工具名 `{ns}__{name}`，超 64 B 改 `{ns 截断}__{sha256 前 16 字节}`；Anthropic `input_schema` ↔ Responses `parameters`（非对象则强制 `{type:object, properties:{}}`）；`tool_choice.type=="allowed_tools"` 直接 Err「Anthropic cannot safely preserve this allowed_tools constraint; it was not relaxed」；② 自定义工具（`custom` / 裸字符串）包装成单参 `input:string` function 工具，原定义以 canonical JSON 塞进 description；③ 思考块经 `reasoning.encrypted_content = "ccswitch-anthropic-thinking-v1:" + base64(JSON 载体)` 回传（载体携带 `replay` / `aimami_tool_schema` / `codex_delegation` / `aimami_initial_tools` 签名保真元数据）；completed 态 thinking 无 signature → `response.failed`「Anthropic thinking block has no signature」；④ 流式状态机 `AnthropicToResponsesState`：错误全走 `response.failed`（code `invalid_response`），failed 后续块静默丢弃；`Read` 与自定义工具不转发 `input_json_delta`；⑤ stop_reason 映射 `refusal`→incomplete/content_filter、`max_tokens`|`model_context_window_exceeded`→incomplete/max_output_tokens、`end_turn|tool_use|stop_sequence`→completed、其余含缺失→failed；⑥ `inject_cache` 最多 4 个 cache_control 断点，已超 4 整体不动并 warn。
- **effort → thinking 预算**（无 policy）：`low|minimal→2048`、`medium→8192`、`high→16384`、`xhigh|ultra|max→24576`；预算 clamp 到 `max_tokens/2`，`<1024` 不发 thinking；`off|none|disabled` = 显式关闭，模型不能关思考时 Err。`max_output_tokens` 默认 8192。
- **错误**：crate 内 `ProxyError` 22 变体（Display 文案见 leaf 错误映射表），转换失败用 d15「格式转换错误」/ d16「无效的请求」；对客户端信封 `http::error_json` = `{error:{type,message,code,param,upstream_status?}}`，message 尾拼 `; upstream_status: HTTP {n}` + `;CC Switch local proxy failed while handling Codex endpoint {endpoint}. Provider: {provider}; model: {model}; cause: {cause}`，`"{type} {message}` 超 1800 字符按字符边界截断加 `…(truncated)`。这就是 B2 分册 §3.10 错误 reason 表中 `translation_error` / `cc_switch_request` 的来源体。
- **⚠ 副作用（dim4）**：无文件 / 网络 / 进程副作用；全部是入参 JSON 原地改写（`inject_cache` 改写 tools/system/messages；`ToolReplay::prepare` 写回 `request.tools` 与 `tool_choice="none"`；`HistoryPlan::flush` push/insert messages；`decode_request_body` 成功解压后删请求头 `content-length` / `transfer-encoding` / `content-encoding`）。
- **假墙排除（红线 13/20/31）**：无 drop_in_place 冒充 async body（crate 无 async）；HexRays 把 `convert_input_to_messages` 两处 6 路 `match input.get(...)` 跳转表误判为 2-case switch + default→drop，已用 disasm 逐项核对 6 项（Null/Bool/Number/String/Array/Object 均克隆）；`effort_to_thinking_budget` HexRays 签名 `_BOOL8` 实为 `(al=is_some, rdx=budget)`，按 disasm `mov r15d 800h/2000h/4000h/6000h` 取值；ICF 无疑点（154 符号↔EA 1:1）；无 vtable 分发；非 HTTP-terminal。
- **IDB 写回（红线 24/39）**：197 注释（154 crate ≤1000 B 含签名/分支/错误文案；5 个超长函数压缩版，完整合同在 evidence.md；43 glue 仅注释）+ 154 归 `/codexmate_lib/cc_switch_anthropic/<20 子目录>`（canon 集无此 crate，按任务新建根）；43 glue 留根；0 stranded；逐函数 `save_database` 198 次 ok + MCP `idb_save` ok=true（终存 2026-12-07T13:16:21Z，384,576,636 B）；写回前快照 `AiMaMi.pre-w1-cc-switch-anthropic.i64`（md5 1bc7bac7… 校验）。grounded：197/197 comment 回读一致。

### 17.2 D3 → W2 `async-wrappers`（56 wrapper 体 + 43 BlockingTask::poll handler 体）

- **范围**：dispatcher `respond_async_serialized` 站点 70 中 R1 时点未反编译的 56 个〔历史记录，已闭合〕（四角度 residual_risk 56 EA，`async_body_wrapper_not_on_disk`），owner 跨 `commands::{accounts,system,hotspot,tray_menu,account_oauth,account_reset_credits,account_token_import}`、`core::{sessions,analytics,relay,repository,account_io,quota_history,codex_app_server,api_client,skills,official_account_usage}`、`platform::process`。56/56 站点完成：55 Hex-Rays OK + 1 Hex-Rays 失败经反汇编恢复；43 个 spawn_blocking 站点的 `BlockingTask::poll` handler 体全部反编译（43/43）；14 个 inline await 站点（业务 await 链在各 lane core_poll 状态机）。合计 99 份 .c，伪代码 1,598,672 字符。
- **身份判定方法**：wrapper 体内命令名字符串 / `src/commands/*.rs` 源码路径 / 错误文案常量 / `CommandArg<D>::from_command` 参数键（内容级，非仅结构线索，红线 13）；`spawn_blocking → BlockingTask` 经 `Cell::new` vtable data hop 定位；`tokio Core::poll` ≠ handler body。
- **blocks_start 3 条 owner 链闭合**（B4 U02–U04 解除）：
  - `get_hotspot_display`：wrapper 0x1002132c0（无参数；`tauri::async_runtime::spawn_blocking`@0x10060d6d0）→ `BlockingTask::poll`@0x1009bafe0 → `commands::hotspot::get_hotspot_source` → source==Antigravity 时 `cached_antigravity_quota`；None → warn「*hotspot: Antigravity display unavailable: {Display}」（`src/commands/hotspot.rs:23`）→ tag 2 空 display。只读。
  - `restart_codex`：wrapper 0x1001d8610（无参数；spawn_blocking@0x10060c2d0）→ `BlockingTask::poll`@0x1009c7d00 → `StateManager::try_get` → `CodexMutationGate::lock`（"restarting the ChatGPT desktop app"）→ `platform::process::CodexProcessLifecycle::prepare_transition(5)` → `launch(5)`；`Result<(), String>`，所有路径解锁（poison-aware）。**⚠⚠ 杀掉并重启 ChatGPT 桌面 App**；⚠ process control。
  - `test_api_proxy_config`：wrapper 0x10018ad30（参数 `mode` / `url`；spawn_blocking@0x10060c230）→ `BlockingTask::poll`@0x1009c1690 → `commands::system::load_api_request_context_from_repo` → `core::api_client::test_api_connectivity@0x100d26d70(ctx, Option<url>)` → `CoreEnvelope::ok`；context None → returns None（no envelope）。**⚠ 向配置的代理 URL 发出站 HTTP 探测**；repo 只读。确认 B1 分册 §1.6 owner。
- **`test_relay_provider_stream`@0x1001f0970 边界恢复**：IDA 原函数边界 1099 B（截在跳转表），W2 在 IDB 内删 9 个跳转表数据项后重定义为 0x1001f0970–0x1001f3960（12,272 B）并保存；Hex-Rays 对两种边界均拒绝（stack frame too big）→ 全反汇编 117,329 B（2269 指令 / 377 基本块）+ 246 callee 枚举恢复，**不计 accepted_unknown**。raw `function-universe.jsonl` 与 bundle 侧 R1 时点记录的 1099 B 尺寸已过期（raw 未改写，如实登记）。该命令 ⚠ 向 relay provider 发出站流式请求，并经 `state_commit::persist` 在 `apply_if_current` 后持久化 RelayState。
- **⚠ 破坏性副作用编目**（manifest.destructive_side_effects_catalog，22 条命令含 ⚠）：`restart_codex` ⚠⚠ 杀/重启 ChatGPT 桌面 App；`rename_session` / `delete_sessions` ⚠ 删 Codex 任务（`SESSION_DELETE_REQUIRES_CODEX_EXIT`）；`clean_missing_rollout_rows` / `clean_orphan_rollouts` / `clean_catalog_ghost_threads` / `clean_global_state_tmp_files` ⚠ `SESSION_CLEAN_REQUIRES_CODEX_EXIT`；`set_session_archived` / `migrate_session_worktree` ⚠ fork worktree 线程（`WORKTREE_MIGRATION_REQUIRES_CODEX_EXIT`）；`logout` / `refresh_single_account_usage` ⚠ 登出活跃 Codex 账号（`RUNTIME_REFRESH_FAILED_AFTER_LOGOUT`）；`import_account_token` / `import_accounts_from_file` ⚠ `RUNTIME_REFRESH_FAILED_AFTER_IMPORTA`；`remove_accounts` ⚠ 同；`set_auto_switch` / `configure_auto_switch` / `quit_after_closing_router` ⚠ `RUNTIME_REFRESH_FAILED_AFTER_AUTO_SWITCH_UPDATEA`；`fetch_relay_models_draft` ⚠ `/v1/models`；`set_hotspot_source` ⚠ 窗口创建失败后恢复偏好；`test_api_proxy_config` ⚠ 出站探测；`test_relay_provider_stream` ⚠ 出站流式 + 持久化；`fix_codex_router_issue` ⚠ 路由诊断修复 worker。逐条 handler_call / error_paths 见 leaf `interface-report.json#commands[]`。
- **IDB 写回**：56 wrapper + 43 BlockingTask 共 115 条注释（tauri/tokio 库 glue，按红线 24 留根不归树）；两次 `idb_save` ok（comments+首次 move 后、dirtree move 后）；写回前快照 `AiMaMi.pre-w2-async-thread-entries.i64`（md5 330c0e06… 校验）；grounded by-ea abspath 回读。

### 17.3 D2 → W2 `thread-entries`（16 个 app 区 std thread-entry 体）

- **范围**：四角度 truly_undone G2 的 16 个 `std::sys::backtrace::__rust_begin_short_backtrace` 单态化体（26,954 B；含 threadmodel.json open item「12 个 boxed-closure block_on 线程」）；16/16 Hex-Rays OK，全部边界经 ud2 padding 核验（非截断）；另 16 个 `FnOnce::call_once{{vtable.shim}}` + 16 个 `spawn_unchecked` 单态化作身份证据。合计 16 份 .c，伪代码 178,222 字符。
- **身份判定**：`Box<dyn FnOnce>` vtable 动态分发 → 静态读 vtable slot → spawn env 类型名（`core::{analytics::index, sessions::worktree, antigravity::refresh, antigravity::enhancements, account_observation}`、`commands::{account_observer,system,hotspot}`、`platform::{antigravity::{run,native_keychain},single_instance}`、`run::{{closure}}`、`tauri_plugin_dialog::desktop`）；16 条 thread-entry ↔ app 闭包映射在 leaf `interface-report.json#threads[]`（逐条，非集合）。
- **⚠ 副作用**（manifest 编目 6 条）：0x1003babc0 account-observer 外部授权同步循环 ⚠ 写 Repository（`try_sync_auth_observation`）+ 广播运行态快照；0x1003bc680 / 0x1003bf800 / 0x1003c4c60 三个子进程 stdout 读取线程 ⚠ 持有子进程 fd（`close_NOCANCEL`）；0x1003c00b0 hotspot 重排调度器 ⚠ 成功后 spawn tokio blocking task；0x1003c15c0 Antigravity 增强挂接与会话循环 ⚠⚠ 经 CDP 在目标 App 内执行 JS `globalThis.__aimamiDesktop?.stop()`、读用量事件、reqwest blocking client（无代理无重定向）、`proc_pidinfo` / `NSRunningApplication` 进程探测、debug_log 写入。
- **边界（如实）**：8 条 `block_on` 包装体止于 hand-off 层——内层 `F::poll` 无独立符号（内联进 tokio `CurrentThread::block_on` 的 TLS 闭包），其业务 await 链归 `spawn_env_type_vtable_slot1` 所指各 lane 闭包；这是符号面事实，不是 accepted_unknown。0x1003babc0 的 vtable env 类型名为 `core::analytics::index::request_scan`，但体内字符串为 `commands::account_observer`（`src/commands/account_observer.rs`），按内容证据取后者为身份（已在 leaf evidence.md 标记）。
- **IDB 写回**：16 thread-entry 注释 + 16 vtable shim 注释；12 个 app thread-entry 归 canon 目录（platform/antigravity ×2、commands/account_observer、core/analytics/index、core/sessions/worktree ×2、run ×2、core/antigravity/refresh、commands/hotspot ×2、core/antigravity/enhancements、platform/single_instance），4 个 tauri_plugin_dialog 线程留根（第三方）；grounded by-ea abspath 回读 0 in_root。

### 17.4 D4 → `backend/supplementary/` 双入口

- 补 `raw/aimami/1.2.8/macos-arm64/backend/supplementary/AGENTS.md`（1,353 B）与 `CLAUDE.md`（687 B）：沿 `backend/accounts/` 先例写指针——继承 `../AGENTS.md` 与 raw/AGENTS.md 8 条 canonical ruleset，声明本层路径、leaf 结构、producer 与二进制 SHA；**不新写规则正文**（红线 2 不涉：未改任何既有规则文件）。

### 17.5 R2 后仍开的边界（不在 truly_undone 170 内，未补做，原样登记）

裁定文件 `conclusion.residual_risk_not_counted_as_truly_undone` 内 flagged 的：≥800 B 类型擦除 `_<T as Future>::poll` 实例 35 个；≥800 B `FnOnce::call_once{{vtable.shim}}` 13 个（B4 先例 0x1009222e0 表明此类 shim 可含 app 闭包逻辑）；≥2000 B 泛型实例 240 个（`large_generic_instance_unconfirmed`）；仅凭尺寸判薄的 app 区 thread-entry ≤204 B 6 个（`thin_by_size_pattern_unconfirmed`）；按地址邻接识别的 anon `sub_` 99 个。这些不是 accepted_unknown，也不是本轮授权范围内的缺口；后续若要收口需单开工作单（PM 拍板项）。
