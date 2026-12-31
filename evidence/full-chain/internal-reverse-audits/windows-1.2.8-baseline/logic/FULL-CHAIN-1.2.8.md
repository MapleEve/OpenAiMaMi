# AiMaMi 1.2.8 Windows 非 Relay 静态命令合同

> 当前发布口径：仅 1.2.8 非 Relay 的 95 个生产命令，双平台各 95/95 静态合同闭合。最终 Phase 4 Tier-5 对该范围的 `consumerStartReady=true`、`strictImplementationUse=true`、`readyToImplement=true`、`implementation_use=true`、`gate_accepted=true`，dim6=`PASS_STATIC_ACCEPTANCE_MAPPING`。`full_leaf_100=false`、`live_reference=false`、`runtime_tests_executed=false`、`fullAppCoverageStatus="not-full-app"`；Relay out-of-scope，`custom_instructions×5` 是 true gap，禁止实现。下文早期 false 门禁、旧 IDB 大小与待复核描述是源文档历史检查点；后续晋级只覆盖上述 95 命令，不抹去历史失败或扩大范围。脱敏文本与原始文件字节不同；文中原始大小/哈希仅标识源证据，不能用于校验脱敏副本。引用的 data/pointers/reviews 等未随白名单发布的文件仅作内部来源说明。

当前范围是 AiMaMi 1.2.8 非 Relay 的 **95 个生产命令**：macOS 95/95、Windows 95/95 `CLOSED_STATIC`。这是命令级静态合同收口，不等于 full-app/source-level 100% 或逐叶最高放行。

macOS 目录历史命名 `macos-arm64`，本证据实际为 Universal Mach-O 的 **x86_64 IDA slice**：`88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f`，76,645,312 B。Windows 独立证据为 **PE32+ x64**：`20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546`，39,719,936 B。禁止跨平台外推。

共享前端 49 assets；同一前端入口宇宙 94 primary + 1 supplementary。保留 12 defined-only 与 2 localStorage keys 的分类，不纳入 95 分母。`custom_instructions×5 true_gap` 保持，禁止据此宣称原生合同已存在。Relay 依 `scope-amendment-128.json` 排除，其历史材料保持原样；原 voice/audio/capture/runtime-settings/trigger-listener 排除范围不变。

`dim6=BLANK/null`、`live_reference=false`；`consumerStartReady=false`、`strictImplementationUse=false`、`readyToImplement=false`、`implementation_use=false`、`gate_accepted=false`、`full_leaf_100=false`。没有运行 App，没有验收映射或真机一致性结论。历史非命令/后台函数叶子不在 95 命令分母内，不因本次收口宣称全闭合。

接管来源：`<审计会话>`，session `<审计会话>`，run `<审计会话>`，machine `<本地机器>`，task `<审计会话>`。Phase 3-B 独立复核 `reviews/AGENT.md` 与 `reviews/CROSS-REVIEW.md` 仍待执行；本轮不改 `reviews/*`，既有历史 approve 不能代替本轮复核。

Windows Phase 2 回执验证：186/186 EAs 写回并保存，失败 0、readback mismatch 0；79 moved + 107 already in `/codexmate_lib`，`vibe_count=0`。快照 976,783,671 B，source/snapshot MD5 均 `d38eb96de5f65dfd7977bfab8b5cd27d`；保存后 IDB **999,622,967 B**，回执 `idb_save.ok=true`。这些是已核哈希的 Phase 2 回执事实，本轮零 IDA 调用、零 IDB 改动、零 idb_save；不伪称本轮重验了 live IDB。

## 传输与字段读取

常见成功外层为 `{schemaVersion:1, success:true, code:"ok", message:"Success", warnings, data}`；各命令小节列出实证差异（例如部分 Antigravity 构造器 message 为小写 `success`，warnings 的类型也依具体 serializer）。裸字符串、布尔、null 等返回保持原状。业务、参数、join、编码失败通常走 IPC reject string，不能凭空包装为 success=false。每项仅采用该 Windows batch 的字段与错误分支。

## accounts

### `export_accounts_to_file`

入口 `0x1409472b0`；body/poll `0x14012da60`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-accounts.jsonl` 第 1 行。

**请求参数与校验**

- **arguments.targetPath.type**：string
- **arguments.targetPath.required**：true
- **arguments.targetPath.nullable**：false
- **arguments.targetPath.reader**：0x140e71a80
- **arguments.targetPath.default**：none
- **arguments.accountKeys.type**：array<string>
- **arguments.accountKeys.required**：false
- **arguments.accountKeys.nullable**：true
- **arguments.accountKeys.reader**：0x140e6e930
- **arguments.accountKeys.default**：None (absence/null); empty array remains Some([])
- **serialization**：camelCase keys are read in the Windows entry; no macOS backend extrapolation.
- **validation_evidence[0]**：0x140cae8a0
- **validation_evidence[1]**：0x140eab2a0
- **validation_evidence[2]**：0x140eab180
- **validation_evidence[3]**：0x140e71a80
- **validation_evidence[4]**：0x140e6e930

**成功返回 DTO 与序列化边界**

- **transport**：Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.
- **encoder**：0x140f55aa0
- **fields.schemaVersion.type**：integer(i32)=1
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.optional**：false
- **fields.success.type**：boolean=true
- **fields.success.nullable**：false
- **fields.success.optional**：false
- **fields.code.type**：string="ok"
- **fields.code.nullable**：false
- **fields.code.optional**：false
- **fields.message.type**：string="Success"
- **fields.message.nullable**：false
- **fields.message.optional**：false
- **fields.warnings.type**：Warning[]
- **fields.warnings.nullable**：false
- **fields.warnings.optional**：false
- **fields.data.type**：command-specific object
- **fields.data.nullable**：false
- **fields.data.optional**：false
- **data.type**：object
- **data.fields.targetPath.type**：string
- **data.fields.targetPath.nullable**：false
- **data.fields.targetPath.optional**：false
- **data.fields.accountCount.type**：integer(i32)
- **data.fields.accountCount.nullable**：false
- **data.fields.accountCount.optional**：false
- **data.fields.exportedAt.type**：integer(i64)
- **data.fields.exportedAt.nullable**：false
- **data.fields.exportedAt.optional**：false
- **data.fields.skipped.type**：SkippedAccount[]
- **data.fields.skipped.nullable**：false
- **data.fields.skipped.optional**：false
- **definitions.Warning.serializer**：0x140eb13f0
- **definitions.Warning.fields.code.type**：string
- **definitions.Warning.fields.code.nullable**：false
- **definitions.Warning.fields.code.optional**：false
- **definitions.Warning.fields.message.type**：string
- **definitions.Warning.fields.message.nullable**：false
- **definitions.Warning.fields.message.optional**：false
- **definitions.SkippedAccount.serializer**：0x140eab180
- **definitions.SkippedAccount.fields.accountKey.type**：string
- **definitions.SkippedAccount.fields.accountKey.nullable**：false
- **definitions.SkippedAccount.fields.accountKey.optional**：false
- **definitions.SkippedAccount.fields.email.type**：string
- **definitions.SkippedAccount.fields.email.nullable**：false
- **definitions.SkippedAccount.fields.email.optional**：false
- **definitions.SkippedAccount.fields.reason.type**：string
- **definitions.SkippedAccount.fields.reason.nullable**：false
- **definitions.SkippedAccount.fields.reason.optional**：false

**错误与 IPC 路径**

- **request.condition**：missing required key, wrong JSON type or invalid managed State extraction
- **request.mapping**：Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types.
- **join.condition**：spawn_blocking join error / panic / cancellation
- **join.mapping**：JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine.
- **serialization.condition**：JSON encoding fails
- **serialization.mapping**：response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO.
- **business[0].condition**：repository mutex poisoned
- **business[0].message**：poisoned lock: another task failed inside
- **business[1].condition**：registry absent
- **business[1].message**：No AiMaMi account registry found yet
- **business[2].condition**：registry contains no accounts
- **business[2].message**：No accounts to export
- **business[3].condition**：selected snapshots all absent/unreadable
- **business[3].mapping**：command rejects; per-account failures are retained in skipped when any account remains exportable.
- **business[4].condition**：invalid backup structure, output exceeds 10 MiB, path/type check or atomic write fails
- **business[4].mapping**：format/I/O error formatted to invoke rejection; no success return until write completes.

**⚠ 副作用**

- **[0]**：⚠ Writes/replaces the requested backup file using atomic staging and MoveFileExW; backup contains the selected account credential objects.
- **[1]**：Reads registry and account snapshots; if selected active snapshot is unavailable, consults live auth under .live-auth.lock; unreadable entries may be skipped.
- **[2]**：Creates/acquires account credential lock files while reading; does not import accounts.

**业务终点**

- **description**：Read selected registry snapshots, validate aimami-accounts-export schemaVersion=1, serialize <=10 MiB JSON and finish atomic backup-file replacement before returning export counts and skipped entries.
- **file_format.kind**：aimami-accounts-export
- **file_format.schemaVersion**：1
- **file_format.fields[0]**：schemaVersion
- **file_format.fields[1]**：kind
- **file_format.fields[2]**：appVersion
- **file_format.fields[3]**：exportedAt
- **file_format.fields[4]**：exportedHostname
- **file_format.fields[5]**：accountCount
- **file_format.fields[6]**：accounts

**Windows 边界**

- **[0]**：本轮证据只来自 AiMaMi 1.2.8 win64.exe，SHA-256 与 39719936 字节已活体验证。
- **[1]**：Windows repository mutex uses InterlockedCompareExchange8, poison handling and WakeByAddressSingle; OS handle owners close with CloseHandle on success/error paths.
- **[2]**：未运行目标 App 业务命令；静态读 IDA 不等同于真实 App 对照。

**已确认实现链**

- **[0].ea**：0x1409472b0
- **[0].role**：Tauri argument extraction and async poll/JoinHandle completion
- **[0].terminus_type**：command_entry
- **[1].ea**：0x14012da60
- **[1].role**：Verified Windows business body
- **[1].terminus_type**：business_body
- **[2].ea**：0x140cae8a0
- **[2].role**：collect and serialize export, skipped-entry aggregation
- **[2].terminus_type**：business_helper
- **[3].ea**：0x140cc71c0
- **[3].role**：registry reader
- **[3].terminus_type**：business_helper
- **[4].ea**：0x140cba4f0
- **[4].role**：backup kind/schema/count/dedup validation
- **[4].terminus_type**：business_helper
- **[5].ea**：0x140e42c20
- **[5].role**：atomic file staging/flush/cleanup
- **[5].terminus_type**：filesystem_write
- **[6].ea**：0x140e7d0d0
- **[6].role**：write-all loop
- **[6].terminus_type**：filesystem_write
- **[7].ea**：0x140e437a0
- **[7].role**：MoveFileExW(flags=9), up to 10 tries; retry 500 ms for sharing/lock/mapped-file errors
- **[7].terminus_type**：windows_filesystem_replace
- **[8].ea**：0x140f09650
- **[8].role**：ok/Success envelope construction
- **[8].terminus_type**：response
- **[9].ea**：0x140f55aa0
- **[9].role**：typed export response serialization
- **[9].terminus_type**：serialization

### `get_account_reset_credit_history`

入口 `0x14094b0f0`；body/poll `0x140132280`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-accounts.jsonl` 第 2 行。

**请求参数与校验**

- **arguments.accountKey.type**：string
- **arguments.accountKey.required**：true
- **arguments.accountKey.nullable**：false
- **arguments.accountKey.reader**：0x140e71a80
- **arguments.accountKey.default**：none
- **arguments.cursor.type**：string
- **arguments.cursor.required**：false
- **arguments.cursor.nullable**：true
- **arguments.cursor.reader**：0x140e6fd80
- **arguments.cursor.default**：None
- **arguments.cursor.validation**：None is no query cursor; present cursor <=2048 UTF-8 bytes; reject control code points U+0000..001F and U+007F..009F. The returned next_cursor undergoes the same validation.
- **serialization**：camelCase keys are read in the Windows entry; no macOS backend extrapolation.
- **validation_evidence[0]**：0x1401c3690
- **validation_evidence[1]**：0x1401c3570
- **validation_evidence[2]**：0x140e6fd80
- **validation_evidence[3]**：0x140e71a80

**成功返回 DTO 与序列化边界**

- **transport**：Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.
- **encoder**：0x140f59f30
- **fields.schemaVersion.type**：integer(i32)=1
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.optional**：false
- **fields.success.type**：boolean=true
- **fields.success.nullable**：false
- **fields.success.optional**：false
- **fields.code.type**：string="ok"
- **fields.code.nullable**：false
- **fields.code.optional**：false
- **fields.message.type**：string="Success"
- **fields.message.nullable**：false
- **fields.message.optional**：false
- **fields.warnings.type**：Warning[]
- **fields.warnings.nullable**：false
- **fields.warnings.optional**：false
- **fields.data.type**：command-specific object
- **fields.data.nullable**：false
- **fields.data.optional**：false
- **data.type**：object
- **data.fields.events.type**：ResetCreditEvent[]
- **data.fields.events.nullable**：false
- **data.fields.events.optional**：false
- **data.fields.nextCursor.type**：string|null
- **data.fields.nextCursor.nullable**：true
- **data.fields.nextCursor.optional**：false
- **data.definitions.ResetCreditEvent.serializer**：0x1401c3570
- **data.definitions.ResetCreditEvent.fields.id.type**：string
- **data.definitions.ResetCreditEvent.fields.id.nullable**：false
- **data.definitions.ResetCreditEvent.fields.id.optional**：false
- **data.definitions.ResetCreditEvent.fields.occurredAt.type**：integer(i64)|null
- **data.definitions.ResetCreditEvent.fields.occurredAt.nullable**：true
- **data.definitions.ResetCreditEvent.fields.occurredAt.optional**：false
- **definitions.Warning.serializer**：0x140eb13f0
- **definitions.Warning.fields.code.type**：string
- **definitions.Warning.fields.code.nullable**：false
- **definitions.Warning.fields.code.optional**：false
- **definitions.Warning.fields.message.type**：string
- **definitions.Warning.fields.message.nullable**：false
- **definitions.Warning.fields.message.optional**：false

**错误与 IPC 路径**

- **request.condition**：missing required key, wrong JSON type or invalid managed State extraction
- **request.mapping**：Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types.
- **join.condition**：spawn_blocking join error / panic / cancellation
- **join.mapping**：JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine.
- **serialization.condition**：JSON encoding fails
- **serialization.mapping**：response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO.
- **business[0].condition**：account state mutex poisoned
- **business[0].message**：Account state is busy
- **business[1].condition**：account no longer in registry
- **business[1].message**：Account is no longer available
- **business[2].condition**：session snapshot identity differs from requested account
- **business[2].message**：Session account identity does not match
- **business[3].condition**：snapshot path/type/credential context fails validation
- **business[3].mapping**：repository error string; session-specific identity/context is checked before HTTP.
- **business[4].condition**：transport or HTTP status failure
- **business[4].mapping**：typed core error (6 transport, 7 HTTP with status, 2 read I/O); formatted by sub_140F52790 and rejected.
- **business[5].condition**：body exceeds 512 KiB, bad JSON, missing/wrong required response entries or malformed selected IDs
- **business[5].message**：Reset credit details returned an invalid response
- **business[6].condition**：input/response cursor too long or contains controls
- **business[6].message**：Invalid reset credit history cursor

**⚠ 副作用**

- **[0]**：Reads registry and account credential snapshot to obtain the account request context.
- **[1]**：Authenticated HTTP GET to the reset-credit history endpoint; no account/credit mutation in the command body.
- **[2]**：Filters events to type=granted, validates and deduplicates IDs, parses occurred_at, sorts accepted events.

**业务终点**

- **http_method**：GET
- **url**：https://chatgpt.com/backend-api/wham/rate-limit-reset-credits/history
- **query**：cursor only when Some and nonempty; response next_cursor is mapped to nextCursor
- **accepted_events**：type=granted; id string <=256 bytes and trimmed nonempty; timestamp parse failure maps occurredAt to null

**Windows 边界**

- **[0]**：本轮证据只来自 AiMaMi 1.2.8 win64.exe，SHA-256 与 39719936 字节已活体验证。
- **[1]**：Windows repository mutex uses InterlockedCompareExchange8, poison handling and WakeByAddressSingle; OS handle owners close with CloseHandle on success/error paths.
- **[2]**：未运行目标 App 业务命令；静态读 IDA 不等同于真实 App 对照。

**已确认实现链**

- **[0].ea**：0x14094b0f0
- **[0].role**：Tauri argument extraction and async poll/JoinHandle completion
- **[0].terminus_type**：command_entry
- **[1].ea**：0x140132280
- **[1].role**：Verified Windows business body
- **[1].terminus_type**：business_body
- **[2].ea**：0x140169cb0
- **[2].role**：resolve account request context
- **[2].terminus_type**：business_helper
- **[3].ea**：0x140c70680
- **[3].role**：registry/snapshot lookup and session identity validation
- **[3].terminus_type**：business_helper
- **[4].ea**：0x1401ff080
- **[4].role**：history response validation/filter/dedup/order
- **[4].terminus_type**：business_helper
- **[5].ea**：0x1401ffa00
- **[5].role**：cursor validation
- **[5].terminus_type**：business_helper
- **[6].ea**：0x1401fe150
- **[6].role**：authenticated GET, bounded read and JSON parse
- **[6].terminus_type**：http_read
- **[7].ea**：0x1413c2b70
- **[7].role**：reqwest blocking send
- **[7].terminus_type**：http_transport
- **[8].ea**：0x140f0ba70
- **[8].role**：ok envelope
- **[8].terminus_type**：response
- **[9].ea**：0x140f59f30
- **[9].role**：history response encoder
- **[9].terminus_type**：serialization

### `get_account_reset_credits`

入口 `0x14094da80`；body/poll `0x140131d80`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-accounts.jsonl` 第 3 行。

**请求参数与校验**

- **arguments.accountKey.type**：string
- **arguments.accountKey.required**：true
- **arguments.accountKey.nullable**：false
- **arguments.accountKey.reader**：0x140e71a80
- **arguments.accountKey.default**：none
- **serialization**：camelCase keys are read in the Windows entry; no macOS backend extrapolation.
- **validation_evidence[0]**：0x1401c37b0
- **validation_evidence[1]**：0x1401c3450
- **validation_evidence[2]**：0x140e71a80

**成功返回 DTO 与序列化边界**

- **transport**：Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.
- **encoder**：0x140f59cb0
- **fields.schemaVersion.type**：integer(i32)=1
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.optional**：false
- **fields.success.type**：boolean=true
- **fields.success.nullable**：false
- **fields.success.optional**：false
- **fields.code.type**：string="ok"
- **fields.code.nullable**：false
- **fields.code.optional**：false
- **fields.message.type**：string="Success"
- **fields.message.nullable**：false
- **fields.message.optional**：false
- **fields.warnings.type**：Warning[]
- **fields.warnings.nullable**：false
- **fields.warnings.optional**：false
- **fields.data.type**：command-specific object
- **fields.data.nullable**：false
- **fields.data.optional**：false
- **data.type**：object
- **data.fields.credits.type**：ResetCredit[]
- **data.fields.credits.nullable**：false
- **data.fields.credits.optional**：false
- **data.definitions.ResetCredit.serializer**：0x1401c3450
- **data.definitions.ResetCredit.fields.id.type**：string
- **data.definitions.ResetCredit.fields.id.nullable**：false
- **data.definitions.ResetCredit.fields.id.optional**：false
- **data.definitions.ResetCredit.fields.expiresAt.type**：integer(i64)|null
- **data.definitions.ResetCredit.fields.expiresAt.nullable**：true
- **data.definitions.ResetCredit.fields.expiresAt.optional**：false
- **definitions.Warning.serializer**：0x140eb13f0
- **definitions.Warning.fields.code.type**：string
- **definitions.Warning.fields.code.nullable**：false
- **definitions.Warning.fields.code.optional**：false
- **definitions.Warning.fields.message.type**：string
- **definitions.Warning.fields.message.nullable**：false
- **definitions.Warning.fields.message.optional**：false

**错误与 IPC 路径**

- **request.condition**：missing required key, wrong JSON type or invalid managed State extraction
- **request.mapping**：Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types.
- **join.condition**：spawn_blocking join error / panic / cancellation
- **join.mapping**：JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine.
- **serialization.condition**：JSON encoding fails
- **serialization.mapping**：response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO.
- **business[0].condition**：account state mutex poisoned
- **business[0].message**：Account state is busy
- **business[1].condition**：account no longer in registry
- **business[1].message**：Account is no longer available
- **business[2].condition**：session snapshot identity differs from requested account
- **business[2].message**：Session account identity does not match
- **business[3].condition**：snapshot path/type/credential context fails validation
- **business[3].mapping**：repository error string; session-specific identity/context is checked before HTTP.
- **business[4].condition**：transport or HTTP status failure
- **business[4].mapping**：typed core error (6 transport, 7 HTTP with status, 2 read I/O); formatted by sub_140F52790 and rejected.
- **business[5].condition**：body exceeds 512 KiB, bad JSON, missing/wrong required response entries or malformed selected IDs
- **business[5].message**：Reset credit details returned an invalid response

**⚠ 副作用**

- **[0]**：Reads registry and credential context; performs authenticated read-only HTTP GET.
- **[1]**：Filters credits to status=available, validates/deduplicates IDs, parses expires_at (invalid/missing becomes null), sorts entries; no credit-spending operation.

**业务终点**

- **http_method**：GET
- **url**：https://chatgpt.com/backend-api/wham/rate-limit-reset-credits
- **accepted_credits**：status=available; id string <=256 bytes and trimmed nonempty

**Windows 边界**

- **[0]**：本轮证据只来自 AiMaMi 1.2.8 win64.exe，SHA-256 与 39719936 字节已活体验证。
- **[1]**：Windows repository mutex uses InterlockedCompareExchange8, poison handling and WakeByAddressSingle; OS handle owners close with CloseHandle on success/error paths.
- **[2]**：未运行目标 App 业务命令；静态读 IDA 不等同于真实 App 对照。

**已确认实现链**

- **[0].ea**：0x14094da80
- **[0].role**：Tauri argument extraction and async poll/JoinHandle completion
- **[0].terminus_type**：command_entry
- **[1].ea**：0x140131d80
- **[1].role**：Verified Windows business body
- **[1].terminus_type**：business_body
- **[2].ea**：0x140169cb0
- **[2].role**：resolve account request context
- **[2].terminus_type**：business_helper
- **[3].ea**：0x140c70680
- **[3].role**：registry/snapshot lookup and identity guard
- **[3].terminus_type**：business_helper
- **[4].ea**：0x1401fe950
- **[4].role**：credit validation/filter/dedup/sort
- **[4].terminus_type**：business_helper
- **[5].ea**：0x1401fe150
- **[5].role**：authenticated GET, bounded read and JSON parse
- **[5].terminus_type**：http_read
- **[6].ea**：0x1413c2b70
- **[6].role**：blocking HTTP send
- **[6].terminus_type**：http_transport
- **[7].ea**：0x140f0b910
- **[7].role**：ok envelope
- **[7].terminus_type**：response
- **[8].ea**：0x140f59cb0
- **[8].role**：credit response serialization
- **[8].terminus_type**：serialization

### `import_account_token`

入口 `0x1409401a0`；body/poll `0x1401314a0`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-accounts.jsonl` 第 4 行。

**请求参数与校验**

- **arguments.content.type**：string
- **arguments.content.required**：true
- **arguments.content.nullable**：false
- **arguments.content.reader**：0x140e71a80
- **arguments.content.default**：none
- **arguments.content.validation[0]**：content is a required string; max 0x40000 UTF-8 bytes; trim/empty check precedes parsing.
- **arguments.content.validation[1]**：Accepts raw token text or JSON; unwraps session/session_json containers with a bounded loop; rejects incompatible top-level key/auth-mode forms.
- **arguments.content.validation[2]**：Reads credential token variants with exact per-variant parsers, checks consistent account identity and expiry, validates derived accountKey/email fields (email length <=1024), and computes fingerprint from the original supplied content.
- **arguments.content.validation[3]**：The preview path only produces kind, email, accountKey, expiry and fingerprint; credential payload itself is not returned.
- **arguments.fingerprint.type**：string
- **arguments.fingerprint.required**：true
- **arguments.fingerprint.nullable**：false
- **arguments.fingerprint.reader**：0x140e71a80
- **arguments.fingerprint.default**：none
- **arguments.fingerprint.validation**：Reparse current content and compare fingerprint length+bytes against preview; mismatch is TOKEN_IMPORT_CHANGED.
- **serialization**：camelCase keys are read in the Windows entry; no macOS backend extrapolation.
- **validation_evidence[0]**：0x140f1f470
- **validation_evidence[1]**：0x140eb1c10
- **validation_evidence[2]**：0x140e71a80
- **validation_evidence[3]**：0x140cbb290
- **validation_evidence[4]**：0x140e437a0

**成功返回 DTO 与序列化边界**

- **transport**：Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.
- **encoder**：0x140f5d4e0
- **fields.schemaVersion.type**：integer(i32)=1
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.optional**：false
- **fields.success.type**：boolean=true
- **fields.success.nullable**：false
- **fields.success.optional**：false
- **fields.code.type**：string="ok"
- **fields.code.nullable**：false
- **fields.code.optional**：false
- **fields.message.type**：string="Success"
- **fields.message.nullable**：false
- **fields.message.optional**：false
- **fields.warnings.type**：Warning[]
- **fields.warnings.nullable**：false
- **fields.warnings.optional**：false
- **fields.data.type**：command-specific object
- **fields.data.nullable**：false
- **fields.data.optional**：false
- **data.type**：object
- **data.fields.updated.type**：boolean
- **data.fields.updated.nullable**：false
- **data.fields.updated.optional**：false
- **definitions.Warning.serializer**：0x140eb13f0
- **definitions.Warning.fields.code.type**：string
- **definitions.Warning.fields.code.nullable**：false
- **definitions.Warning.fields.code.optional**：false
- **definitions.Warning.fields.message.type**：string
- **definitions.Warning.fields.message.nullable**：false
- **definitions.Warning.fields.message.optional**：false

**错误与 IPC 路径**

- **request.condition**：missing required key, wrong JSON type or invalid managed State extraction
- **request.mapping**：Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types.
- **join.condition**：spawn_blocking join error / panic / cancellation
- **join.mapping**：JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine.
- **serialization.condition**：JSON encoding fails
- **serialization.mapping**：response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO.
- **business[0].condition**：mutation gate try-lock busy or repository mutex poisoned
- **business[0].message**：TOKEN_IMPORT_BUSY
- **business[1].condition**：recognized parser/identity/expiry/preview mismatch/protected-account failure
- **business[1].messages[0]**：TOKEN_IMPORT_TOO_LARGE
- **business[1].messages[1]**：TOKEN_IMPORT_INVALID
- **business[1].messages[2]**：TOKEN_IMPORT_IDENTITY
- **business[1].messages[3]**：TOKEN_IMPORT_FULL_CREDENTIAL_REQUIRED
- **business[1].messages[4]**：TOKEN_IMPORT_EXPIRED
- **business[1].messages[5]**：TOKEN_IMPORT_CHANGED
- **business[1].messages[6]**：TOKEN_IMPORT_ACTIVE_PROTECTED
- **business[1].messages[7]**：TOKEN_IMPORT_OAUTH_PROTECTED
- **business[1].mapping**：0x140f1f470 keeps recognized TOKEN_IMPORT codes, suppresses raw credential/error payloads.
- **business[2].condition**：other storage/core failure
- **business[2].message**：TOKEN_IMPORT_SAVE_FAILED
- **business[3].condition**：post-commit runtime refresh fails
- **business[3].diagnostic**：RUNTIME_REFRESH_FAILED_AFTER_IMPORT; entry logs refresh Result via 0x140047300 and retains the import result; committed account writes are not undone merely by this diagnostic.

**⚠ 副作用**

- **[0]**：⚠ Writes/replaces the account credential snapshot and account registry; existing active/OAuth-owned identities are protected by write-policy guards.
- **[1]**：Acquires mutation gate and repository/domain/credential locks; atomic credential writer runs before registry commit and compensation paths exist on registry failure.
- **[2]**：Refreshes runtime state after success; its warnings/errors are logged separately; no external account creation, purchase or message operation is executed by this analysis.

**业务终点**

- **description**：Preview fingerprint revalidation -> policy-protected credential persistence -> registry reconciliation -> runtime refresh -> typed updated result.
- **error_sanitizer**：0x140f1f470

**Windows 边界**

- **[0]**：本轮证据只来自 AiMaMi 1.2.8 win64.exe，SHA-256 与 39719936 字节已活体验证。
- **[1]**：Windows repository mutex uses InterlockedCompareExchange8, poison handling and WakeByAddressSingle; OS handle owners close with CloseHandle on success/error paths.
- **[2]**：未运行目标 App 业务命令；静态读 IDA 不等同于真实 App 对照。

**已确认实现链**

- **[0].ea**：0x1409401a0
- **[0].role**：Tauri argument extraction and async poll/JoinHandle completion
- **[0].terminus_type**：command_entry
- **[1].ea**：0x1401314a0
- **[1].role**：Verified Windows business body
- **[1].terminus_type**：business_body
- **[2].ea**：0x1403443e0
- **[2].role**：mutation gate acquire/busy check
- **[2].terminus_type**：business_helper
- **[3].ea**：0x140cd2c40
- **[3].role**：reparse input and compare preview fingerprint
- **[3].terminus_type**：business_helper
- **[4].ea**：0x140cd0330
- **[4].role**：bounded token/JSON/identity/expiry parser
- **[4].terminus_type**：business_helper
- **[5].ea**：0x140cbb4c0
- **[5].role**：credential write policy, existing identity protection, registry commit/compensation
- **[5].terminus_type**：business_helper
- **[6].ea**：0x140e42c20
- **[6].role**：atomic credential replacement
- **[6].terminus_type**：filesystem_write
- **[7].ea**：0x140c9a770
- **[7].role**：registry reconciliation/commit
- **[7].terminus_type**：filesystem_write
- **[8].ea**：0x1409bf790
- **[8].role**：post-commit runtime refresh
- **[8].terminus_type**：business_helper
- **[9].ea**：0x140047300
- **[9].role**：diagnostic log handling
- **[9].terminus_type**：diagnostic
- **[10].ea**：0x140f5d4e0
- **[10].role**：updated boolean response encoder
- **[10].terminus_type**：serialization

### `import_accounts_from_file`

入口 `0x1409436b0`；body/poll `0x14012e3f0`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-accounts.jsonl` 第 5 行。

**请求参数与校验**

- **arguments.filePath.type**：string
- **arguments.filePath.required**：true
- **arguments.filePath.nullable**：false
- **arguments.filePath.reader**：0x140e71a80
- **arguments.filePath.default**：none
- **arguments.filePath.validation**：Regular-file handle/type checks; max 10 MiB; parse and validate backup kind aimami-accounts-export, schemaVersion=1, 1..500 accounts, declared count equality and duplicate accountKey rejection.
- **arguments.expectedContentSha256.type**：string
- **arguments.expectedContentSha256.required**：true
- **arguments.expectedContentSha256.nullable**：false
- **arguments.expectedContentSha256.reader**：0x140e71a80
- **arguments.expectedContentSha256.default**：none
- **arguments.expectedContentSha256.validation**：Must equal freshly read backup-content digest before importing; length and bytes compared.
- **arguments.overwriteExisting.type**：boolean
- **arguments.overwriteExisting.required**：true
- **arguments.overwriteExisting.nullable**：false
- **arguments.overwriteExisting.reader**：0x140e71e00
- **arguments.overwriteExisting.default**：none
- **arguments.selectedKeys.type**：array<string>
- **arguments.selectedKeys.required**：false
- **arguments.selectedKeys.nullable**：true
- **arguments.selectedKeys.reader**：0x140e6e930
- **arguments.selectedKeys.default**：None (absence/null); empty array remains Some([])
- **arguments.selectedKeys.validation**：None imports selected-default set; Some list restricts processed entries; original Some([]) remains distinguishable. Per-entry key/token/alias and active/OAuth protection checks follow.
- **serialization**：camelCase keys are read in the Windows entry; no macOS backend extrapolation.
- **validation_evidence[0]**：0x140eacb20
- **validation_evidence[1]**：0x140e71a80
- **validation_evidence[2]**：0x140e71e00
- **validation_evidence[3]**：0x140e6e930
- **validation_evidence[4]**：0x140047300

**成功返回 DTO 与序列化边界**

- **transport**：Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.
- **encoder**：0x140f55d30
- **fields.schemaVersion.type**：integer(i32)=1
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.optional**：false
- **fields.success.type**：boolean=true
- **fields.success.nullable**：false
- **fields.success.optional**：false
- **fields.code.type**：string="ok"
- **fields.code.nullable**：false
- **fields.code.optional**：false
- **fields.message.type**：string="Success"
- **fields.message.nullable**：false
- **fields.message.optional**：false
- **fields.warnings.type**：Warning[]
- **fields.warnings.nullable**：false
- **fields.warnings.optional**：false
- **fields.data.type**：command-specific object
- **fields.data.nullable**：false
- **fields.data.optional**：false
- **data.type**：object
- **data.fields.importedCount.type**：integer(i32)
- **data.fields.importedCount.nullable**：false
- **data.fields.importedCount.optional**：false
- **data.fields.importedAccountKeys.type**：string[]
- **data.fields.importedAccountKeys.nullable**：false
- **data.fields.importedAccountKeys.optional**：false
- **data.fields.skipped.type**：SkippedAccount[]
- **data.fields.skipped.nullable**：false
- **data.fields.skipped.optional**：false
- **data.fields.registryAccountCount.type**：integer(i32)
- **data.fields.registryAccountCount.nullable**：false
- **data.fields.registryAccountCount.optional**：false
- **data.fields.activeAccountKey.type**：string|null
- **data.fields.activeAccountKey.nullable**：true
- **data.fields.activeAccountKey.optional**：false
- **definitions.Warning.serializer**：0x140eb13f0
- **definitions.Warning.fields.code.type**：string
- **definitions.Warning.fields.code.nullable**：false
- **definitions.Warning.fields.code.optional**：false
- **definitions.Warning.fields.message.type**：string
- **definitions.Warning.fields.message.nullable**：false
- **definitions.Warning.fields.message.optional**：false
- **definitions.SkippedAccount.serializer**：0x140eab180
- **definitions.SkippedAccount.fields.accountKey.type**：string
- **definitions.SkippedAccount.fields.accountKey.nullable**：false
- **definitions.SkippedAccount.fields.accountKey.optional**：false
- **definitions.SkippedAccount.fields.email.type**：string
- **definitions.SkippedAccount.fields.email.nullable**：false
- **definitions.SkippedAccount.fields.email.optional**：false
- **definitions.SkippedAccount.fields.reason.type**：string
- **definitions.SkippedAccount.fields.reason.nullable**：false
- **definitions.SkippedAccount.fields.reason.optional**：false

**错误与 IPC 路径**

- **request.condition**：missing required key, wrong JSON type or invalid managed State extraction
- **request.mapping**：Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types.
- **join.condition**：spawn_blocking join error / panic / cancellation
- **join.mapping**：JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine.
- **serialization.condition**：JSON encoding fails
- **serialization.mapping**：response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO.
- **business[0].condition**：backup content differs from preview digest
- **business[0].message**：Backup file changed after preview; preview it again before importing
- **business[1].condition**：per-entry unsupported/missing credential, key/alias invalid or protected identity
- **business[1].messages[0]**：ACCOUNT_MISSING_TOKEN
- **business[1].messages[1]**：UNSUPPORTED_AUTH_MODE
- **business[1].messages[2]**：INVALID_ACCOUNT_KEY
- **business[1].messages[3]**：INVALID_ALIAS
- **business[1].messages[4]**：SNAPSHOT_LOCATION_CHANGED: preview and retry the import
- **business[1].messages[5]**：ACTIVE_ACCOUNT_PROTECTED
- **business[1].messages[6]**：TOKEN_IMPORT_OAUTH_PROTECTED
- **business[1].mapping**：per-entry skipped reason rather than silently overwritten account; overwriteExisting controls conflict replacement.
- **business[2].condition**：regular-file, backup-format, lock, snapshot or registry commit failure
- **business[2].mapping**：core error formatted to string; registry commit failure invokes 0x140cbeb30 compensation using saved entry state.
- **business[3].condition**：post-commit runtime refresh failure
- **business[3].diagnostic**：RUNTIME_REFRESH_FAILED_AFTER_IMPORT / Accounts were imported; logged via 0x140047300 while the original import result remains the return path.

**⚠ 副作用**

- **[0]**：⚠ May replace selected credential snapshots and update account registry; unselected/protected/conflicting entries are retained/skipped.
- **[1]**：Content digest is checked against a new file read; imports use path identity checks, domain and per-credential locks, atomic writes and rollback/compensation on commit failure.
- **[2]**：After import completes, refreshes runtime and emits state changes; this is not an all-or-nothing promise for skipped entries.

**业务终点**

- **description**：Windows dispatcher -> spawn helper 0x140011c70 -> task harness 0x140a08960 -> business closure 0x14012e3f0 -> importer 0x140cb4f50 -> atomic credential writes plus registry commit / compensation -> runtime refresh -> summary.
- **selection_and_commit**：per-entry results are accumulated as importedAccountKeys and skipped; registryAccountCount/activeAccountKey are resolved after commit or the no-write refresh branch.

**Windows 边界**

- **[0]**：本轮证据只来自 AiMaMi 1.2.8 win64.exe，SHA-256 与 39719936 字节已活体验证。
- **[1]**：Windows repository mutex uses InterlockedCompareExchange8, poison handling and WakeByAddressSingle; OS handle owners close with CloseHandle on success/error paths.
- **[2]**：未运行目标 App 业务命令；静态读 IDA 不等同于真实 App 对照。

**已确认实现链**

- **[0].ea**：0x1409436b0
- **[0].role**：Tauri argument extraction and async poll/JoinHandle completion
- **[0].terminus_type**：command_entry
- **[1].ea**：0x14012e3f0
- **[1].role**：Verified Windows business body
- **[1].terminus_type**：business_body
- **[2].ea**：0x140011c70
- **[2].role**：spawn_blocking callsite
- **[2].terminus_type**：business_helper
- **[3].ea**：0x140a08960
- **[3].role**：task harness calls 0x14012e3f0 directly
- **[3].terminus_type**：business_helper
- **[4].ea**：0x140cb4f50
- **[4].role**：hash/selection/overwrite policy, import accounting
- **[4].terminus_type**：business_helper
- **[5].ea**：0x140cba880
- **[5].role**：bounded handle-based backup read/parse
- **[5].terminus_type**：filesystem_read
- **[6].ea**：0x140cba4f0
- **[6].role**：backup format schema/count/dedup checks
- **[6].terminus_type**：business_helper
- **[7].ea**：0x140e42c20
- **[7].role**：atomic credential replacement
- **[7].terminus_type**：filesystem_write
- **[8].ea**：0x140c9a770
- **[8].role**：registry commit
- **[8].terminus_type**：filesystem_write
- **[9].ea**：0x140cbeb30
- **[9].role**：compensating restore after commit failure
- **[9].terminus_type**：filesystem_compensation
- **[10].ea**：0x1409bf790
- **[10].role**：post-commit runtime refresh
- **[10].terminus_type**：business_helper
- **[11].ea**：0x140f55d30
- **[11].role**：typed import summary serialization
- **[11].terminus_type**：serialization

### `load_snapshot`

入口 `0x140957e30`；body/poll `0x1401355a0`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-accounts.jsonl` 第 6 行。

**请求参数与校验**

- **arguments.localOnly.type**：boolean
- **arguments.localOnly.required**：true
- **arguments.localOnly.nullable**：false
- **arguments.localOnly.reader**：0x140e71e00
- **arguments.localOnly.default**：none
- **arguments.forceMetadata.type**：boolean
- **arguments.forceMetadata.required**：false
- **arguments.forceMetadata.nullable**：true
- **arguments.forceMetadata.reader**：0x140e711b0
- **arguments.forceMetadata.default**：None -> false at callsite
- **arguments.forceMetadata.validation**：Absent/null maps to Option discriminant 2; full-path callsite takes bit &1, hence default false. localOnly=true chooses the local body and bypasses metadata refresh.
- **serialization**：camelCase keys are read in the Windows entry; no macOS backend extrapolation.
- **validation_evidence[0]**：0x140e71e00
- **validation_evidence[1]**：0x140e711b0
- **validation_evidence[2]**：0x140ea89e0
- **validation_evidence[3]**：0x140eb0e50

**成功返回 DTO 与序列化边界**

- **transport**：Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.
- **encoder**：0x140f55580
- **fields.schemaVersion.type**：integer(i32)=1
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.optional**：false
- **fields.success.type**：boolean=true
- **fields.success.nullable**：false
- **fields.success.optional**：false
- **fields.code.type**：string="ok"
- **fields.code.nullable**：false
- **fields.code.optional**：false
- **fields.message.type**：string="Success"
- **fields.message.nullable**：false
- **fields.message.optional**：false
- **fields.warnings.type**：Warning[]
- **fields.warnings.nullable**：false
- **fields.warnings.optional**：false
- **fields.data.type**：command-specific object
- **fields.data.nullable**：false
- **fields.data.optional**：false
- **data.type**：Snapshot
- **data.nullable**：false
- **definitions.Warning.serializer**：0x140eb13f0
- **definitions.Warning.fields.code.type**：string
- **definitions.Warning.fields.code.nullable**：false
- **definitions.Warning.fields.code.optional**：false
- **definitions.Warning.fields.message.type**：string
- **definitions.Warning.fields.message.nullable**：false
- **definitions.Warning.fields.message.optional**：false
- **definitions.Snapshot.serializer**：0x140ea89e0
- **definitions.Snapshot.fields.status.type**：Status
- **definitions.Snapshot.fields.status.nullable**：false
- **definitions.Snapshot.fields.status.optional**：false
- **definitions.Snapshot.fields.accounts.type**：AccountSummary[]
- **definitions.Snapshot.fields.accounts.nullable**：false
- **definitions.Snapshot.fields.accounts.optional**：false
- **definitions.Snapshot.fields.refreshReport.type**：RefreshReport
- **definitions.Snapshot.fields.refreshReport.nullable**：false
- **definitions.Snapshot.fields.refreshReport.optional**：true
- **definitions.Snapshot.omission**：refreshReport omitted for None (first qword -1).
- **definitions.Status.serializer**：0x140eb0e50
- **definitions.Status.fields.paths.type**：Paths
- **definitions.Status.fields.paths.nullable**：false
- **definitions.Status.fields.paths.optional**：false
- **definitions.Status.fields.accountCount.type**：integer(i32)
- **definitions.Status.fields.accountCount.nullable**：false
- **definitions.Status.fields.accountCount.optional**：false
- **definitions.Status.fields.activeAccountKey.type**：string|null
- **definitions.Status.fields.activeAccountKey.nullable**：true
- **definitions.Status.fields.activeAccountKey.optional**：false
- **definitions.Status.fields.lastScanAt.type**：integer(i64)
- **definitions.Status.fields.lastScanAt.nullable**：false
- **definitions.Status.fields.lastScanAt.optional**：false
- **definitions.Status.fields.activeAccount.type**：AccountSummary|null
- **definitions.Status.fields.activeAccount.nullable**：true
- **definitions.Status.fields.activeAccount.optional**：false
- **definitions.Status.fields.usageSource.type**：enum(usage,api)
- **definitions.Status.fields.usageSource.nullable**：false
- **definitions.Status.fields.usageSource.optional**：false
- **definitions.Status.fields.autoSwitch.type**：AutoSwitch
- **definitions.Status.fields.autoSwitch.nullable**：false
- **definitions.Status.fields.autoSwitch.optional**：false
- **definitions.Status.fields.proxy.type**：NetworkSettingsDto
- **definitions.Status.fields.proxy.nullable**：false
- **definitions.Status.fields.proxy.optional**：false
- **definitions.Status.fields.apiConnectivity.type**：ApiConnectivity
- **definitions.Status.fields.apiConnectivity.nullable**：false
- **definitions.Status.fields.apiConnectivity.optional**：false
- **definitions.Status.fields.authRevision.type**：AuthRevision
- **definitions.Status.fields.authRevision.nullable**：false
- **definitions.Status.fields.authRevision.optional**：true
- **definitions.Status.omission**：authRevision omitted for None (first qword -1).
- **definitions.Paths.serializer**：0x140eb0570
- **definitions.Paths.fields.codexHome.type**：string
- **definitions.Paths.fields.codexHome.nullable**：false
- **definitions.Paths.fields.codexHome.optional**：false
- **definitions.Paths.fields.accountsPath.type**：string
- **definitions.Paths.fields.accountsPath.nullable**：false
- **definitions.Paths.fields.accountsPath.optional**：false
- **definitions.Paths.fields.authPath.type**：string
- **definitions.Paths.fields.authPath.nullable**：false
- **definitions.Paths.fields.authPath.optional**：false
- **definitions.Paths.fields.registryPath.type**：string
- **definitions.Paths.fields.registryPath.nullable**：false
- **definitions.Paths.fields.registryPath.optional**：false
- **definitions.Paths.fields.sessionsPath.type**：string
- **definitions.Paths.fields.sessionsPath.nullable**：false
- **definitions.Paths.fields.sessionsPath.optional**：false
- **definitions.Paths.fields.launchAgentPath.type**：string
- **definitions.Paths.fields.launchAgentPath.nullable**：false
- **definitions.Paths.fields.launchAgentPath.optional**：false
- **definitions.Paths.fields.autoSwitchLogPath.type**：string
- **definitions.Paths.fields.autoSwitchLogPath.nullable**：false
- **definitions.Paths.fields.autoSwitchLogPath.optional**：false
- **definitions.Paths.fields.authExists.type**：boolean
- **definitions.Paths.fields.authExists.nullable**：false
- **definitions.Paths.fields.authExists.optional**：false
- **definitions.Paths.fields.registryExists.type**：boolean
- **definitions.Paths.fields.registryExists.nullable**：false
- **definitions.Paths.fields.registryExists.optional**：false
- **definitions.Paths.fields.sessionsExists.type**：boolean
- **definitions.Paths.fields.sessionsExists.nullable**：false
- **definitions.Paths.fields.sessionsExists.optional**：false
- **definitions.AutoSwitch.serializer**：0x140eb0ad0
- **definitions.AutoSwitch.fields.enabled.type**：boolean
- **definitions.AutoSwitch.fields.enabled.nullable**：false
- **definitions.AutoSwitch.fields.enabled.optional**：false
- **definitions.AutoSwitch.fields.threshold5hPercent.type**：integer(i32)
- **definitions.AutoSwitch.fields.threshold5hPercent.nullable**：false
- **definitions.AutoSwitch.fields.threshold5hPercent.optional**：false
- **definitions.AutoSwitch.fields.thresholdWeeklyPercent.type**：integer(i32)
- **definitions.AutoSwitch.fields.thresholdWeeklyPercent.nullable**：false
- **definitions.AutoSwitch.fields.thresholdWeeklyPercent.optional**：false
- **definitions.AutoSwitch.fields.serviceLabel.type**：string
- **definitions.AutoSwitch.fields.serviceLabel.nullable**：false
- **definitions.AutoSwitch.fields.serviceLabel.optional**：false
- **definitions.AutoSwitch.fields.serviceState.type**：enum(running,stopped,notInstalled,unknown)
- **definitions.AutoSwitch.fields.serviceState.nullable**：false
- **definitions.AutoSwitch.fields.serviceState.optional**：false
- **definitions.NetworkSettingsDto.serializer**：0x140eb07f0
- **definitions.NetworkSettingsDto.fields.mode.type**：enum(direct,manual)
- **definitions.NetworkSettingsDto.fields.mode.nullable**：false
- **definitions.NetworkSettingsDto.fields.mode.optional**：false
- **definitions.NetworkSettingsDto.fields.url.type**：string|null
- **definitions.NetworkSettingsDto.fields.url.nullable**：true
- **definitions.NetworkSettingsDto.fields.url.optional**：false
- **definitions.NetworkSettingsDto.scope**：Only static serialization types; no machine settings or endpoint values inspected.
- **definitions.ApiConnectivity.serializer**：0x140eb0d30
- **definitions.ApiConnectivity.fields.usageStatus.type**：enum(unknown,reachable,unreachable)
- **definitions.ApiConnectivity.fields.usageStatus.nullable**：false
- **definitions.ApiConnectivity.fields.usageStatus.optional**：false
- **definitions.ApiConnectivity.fields.usageLastError.type**：string|null
- **definitions.ApiConnectivity.fields.usageLastError.nullable**：true
- **definitions.ApiConnectivity.fields.usageLastError.optional**：false
- **definitions.AuthRevision.serializer**：0x140eb1060
- **definitions.AuthRevision.fields.epoch.type**：string
- **definitions.AuthRevision.fields.epoch.nullable**：false
- **definitions.AuthRevision.fields.epoch.optional**：false
- **definitions.AuthRevision.fields.sequence.type**：integer(u64)
- **definitions.AuthRevision.fields.sequence.nullable**：false
- **definitions.AuthRevision.fields.sequence.optional**：false
- **definitions.AccountSummary.serializer**：0x140eaf510
- **definitions.AccountSummary.fields.accountKey.type**：string
- **definitions.AccountSummary.fields.accountKey.nullable**：false
- **definitions.AccountSummary.fields.accountKey.optional**：false
- **definitions.AccountSummary.fields.email.type**：string
- **definitions.AccountSummary.fields.email.nullable**：false
- **definitions.AccountSummary.fields.email.optional**：false
- **definitions.AccountSummary.fields.alias.type**：string
- **definitions.AccountSummary.fields.alias.nullable**：false
- **definitions.AccountSummary.fields.alias.optional**：false
- **definitions.AccountSummary.fields.accountName.type**：string|null
- **definitions.AccountSummary.fields.accountName.nullable**：true
- **definitions.AccountSummary.fields.accountName.optional**：false
- **definitions.AccountSummary.fields.workspaceName.type**：string|null
- **definitions.AccountSummary.fields.workspaceName.nullable**：true
- **definitions.AccountSummary.fields.workspaceName.optional**：false
- **definitions.AccountSummary.fields.profileName.type**：string|null
- **definitions.AccountSummary.fields.profileName.nullable**：true
- **definitions.AccountSummary.fields.profileName.optional**：false
- **definitions.AccountSummary.fields.plan.type**：enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)
- **definitions.AccountSummary.fields.plan.nullable**：false
- **definitions.AccountSummary.fields.plan.optional**：false
- **definitions.AccountSummary.fields.planSource.type**：enum(jwt,remote,usage)|null
- **definitions.AccountSummary.fields.planSource.nullable**：true
- **definitions.AccountSummary.fields.planSource.optional**：false
- **definitions.AccountSummary.fields.planObservedAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.planObservedAt.nullable**：true
- **definitions.AccountSummary.fields.planObservedAt.optional**：false
- **definitions.AccountSummary.fields.authMode.type**：enum(chatgpt,apikey,session)
- **definitions.AccountSummary.fields.authMode.nullable**：false
- **definitions.AccountSummary.fields.authMode.optional**：false
- **definitions.AccountSummary.fields.hasActiveSubscription.type**：boolean|null
- **definitions.AccountSummary.fields.hasActiveSubscription.nullable**：true
- **definitions.AccountSummary.fields.hasActiveSubscription.optional**：false
- **definitions.AccountSummary.fields.subscriptionExpiresAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.subscriptionExpiresAt.nullable**：true
- **definitions.AccountSummary.fields.subscriptionExpiresAt.optional**：false
- **definitions.AccountSummary.fields.subscriptionWillRenew.type**：boolean|null
- **definitions.AccountSummary.fields.subscriptionWillRenew.nullable**：true
- **definitions.AccountSummary.fields.subscriptionWillRenew.optional**：false
- **definitions.AccountSummary.fields.subscriptionStatus.type**：enum(active,inactive,unknown,stale)
- **definitions.AccountSummary.fields.subscriptionStatus.nullable**：false
- **definitions.AccountSummary.fields.subscriptionStatus.optional**：false
- **definitions.AccountSummary.fields.subscriptionSource.type**：enum(jwt,livePlan,remote)|null
- **definitions.AccountSummary.fields.subscriptionSource.nullable**：true
- **definitions.AccountSummary.fields.subscriptionSource.optional**：false
- **definitions.AccountSummary.fields.subscriptionObservedAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.subscriptionObservedAt.nullable**：true
- **definitions.AccountSummary.fields.subscriptionObservedAt.optional**：false
- **definitions.AccountSummary.fields.isActive.type**：boolean
- **definitions.AccountSummary.fields.isActive.nullable**：false
- **definitions.AccountSummary.fields.isActive.optional**：false
- **definitions.AccountSummary.fields.createdAt.type**：integer(i64)
- **definitions.AccountSummary.fields.createdAt.nullable**：false
- **definitions.AccountSummary.fields.createdAt.optional**：false
- **definitions.AccountSummary.fields.lastUsedAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.lastUsedAt.nullable**：true
- **definitions.AccountSummary.fields.lastUsedAt.optional**：false
- **definitions.AccountSummary.fields.lastUsageAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.lastUsageAt.nullable**：true
- **definitions.AccountSummary.fields.lastUsageAt.optional**：false
- **definitions.AccountSummary.fields.usageSource.type**：enum(usage,api)
- **definitions.AccountSummary.fields.usageSource.nullable**：false
- **definitions.AccountSummary.fields.usageSource.optional**：false
- **definitions.AccountSummary.fields.primaryWindow.type**：Window|null
- **definitions.AccountSummary.fields.primaryWindow.nullable**：true
- **definitions.AccountSummary.fields.primaryWindow.optional**：false
- **definitions.AccountSummary.fields.secondaryWindow.type**：Window|null
- **definitions.AccountSummary.fields.secondaryWindow.nullable**：true
- **definitions.AccountSummary.fields.secondaryWindow.optional**：false
- **definitions.AccountSummary.fields.availableResetCredits.type**：integer(u32)|null
- **definitions.AccountSummary.fields.availableResetCredits.nullable**：true
- **definitions.AccountSummary.fields.availableResetCredits.optional**：false
- **definitions.AccountSummary.fields.tokenStatus.type**：TokenStatus
- **definitions.AccountSummary.fields.tokenStatus.nullable**：false
- **definitions.AccountSummary.fields.tokenStatus.optional**：true
- **definitions.AccountSummary.omission**：tokenStatus omitted when its niche discriminant is 2; remaining nullable fields are emitted as null.
- **definitions.Window.serializer**：0x140eb1510
- **definitions.Window.fields.usedPercent.type**：number(f64)
- **definitions.Window.fields.usedPercent.nullable**：false
- **definitions.Window.fields.usedPercent.optional**：false
- **definitions.Window.fields.remainingPercent.type**：integer(i32)
- **definitions.Window.fields.remainingPercent.nullable**：false
- **definitions.Window.fields.remainingPercent.optional**：false
- **definitions.Window.fields.windowMinutes.type**：integer(i32)|null
- **definitions.Window.fields.windowMinutes.nullable**：true
- **definitions.Window.fields.windowMinutes.optional**：false
- **definitions.Window.fields.resetsAt.type**：integer(i64)|null
- **definitions.Window.fields.resetsAt.nullable**：true
- **definitions.Window.fields.resetsAt.optional**：false
- **definitions.TokenStatus.serializer**：0x140eafe50
- **definitions.TokenStatus.fields.kind.type**：enum(fresh,refreshed,noRefreshToken,refreshReused,refreshFailed)
- **definitions.TokenStatus.fields.kind.nullable**：false
- **definitions.TokenStatus.fields.kind.optional**：false
- **definitions.TokenStatus.fields.credentialGeneration.type**：string
- **definitions.TokenStatus.fields.credentialGeneration.nullable**：false
- **definitions.TokenStatus.fields.credentialGeneration.optional**：true
- **definitions.TokenStatus.fields.accessTokenExpiresAt.type**：integer(i64)
- **definitions.TokenStatus.fields.accessTokenExpiresAt.nullable**：false
- **definitions.TokenStatus.fields.accessTokenExpiresAt.optional**：true
- **definitions.TokenStatus.omission**：credentialGeneration is omitted for None; accessTokenExpiresAt is omitted for None; neither is emitted as null by this object serializer.
- **definitions.RefreshReport.serializer**：0x140ea8c70
- **definitions.RefreshReport.fields.revision.type**：string
- **definitions.RefreshReport.fields.revision.nullable**：false
- **definitions.RefreshReport.fields.revision.optional**：false
- **definitions.RefreshReport.fields.scope.type**：enum(full,usage,account)
- **definitions.RefreshReport.fields.scope.nullable**：false
- **definitions.RefreshReport.fields.scope.optional**：false
- **definitions.RefreshReport.fields.accountKey.type**：string|null
- **definitions.RefreshReport.fields.accountKey.nullable**：true
- **definitions.RefreshReport.fields.accountKey.optional**：false
- **definitions.RefreshReport.fields.startedAt.type**：integer(i64)
- **definitions.RefreshReport.fields.startedAt.nullable**：false
- **definitions.RefreshReport.fields.startedAt.optional**：false
- **definitions.RefreshReport.fields.finishedAt.type**：integer(i64)
- **definitions.RefreshReport.fields.finishedAt.nullable**：false
- **definitions.RefreshReport.fields.finishedAt.optional**：false
- **definitions.RefreshReport.fields.token.type**：Stage
- **definitions.RefreshReport.fields.token.nullable**：false
- **definitions.RefreshReport.fields.token.optional**：false
- **definitions.RefreshReport.fields.metadata.type**：Stage
- **definitions.RefreshReport.fields.metadata.nullable**：false
- **definitions.RefreshReport.fields.metadata.optional**：false
- **definitions.RefreshReport.fields.usage.type**：Stage
- **definitions.RefreshReport.fields.usage.nullable**：false
- **definitions.RefreshReport.fields.usage.optional**：false
- **definitions.Stage.serializer**：0x140ea8b20
- **definitions.Stage.fields.attempted.type**：integer(i32)
- **definitions.Stage.fields.attempted.nullable**：false
- **definitions.Stage.fields.attempted.optional**：false
- **definitions.Stage.fields.succeeded.type**：integer(i32)
- **definitions.Stage.fields.succeeded.nullable**：false
- **definitions.Stage.fields.succeeded.optional**：false
- **definitions.Stage.fields.failed.type**：integer(i32)
- **definitions.Stage.fields.failed.nullable**：false
- **definitions.Stage.fields.failed.optional**：false
- **definitions.Stage.fields.status.type**：enum(skipped,succeeded,partial,failed)
- **definitions.Stage.fields.status.nullable**：false
- **definitions.Stage.fields.status.optional**：false

**错误与 IPC 路径**

- **request.condition**：missing required key, wrong JSON type or invalid managed State extraction
- **request.mapping**：Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types.
- **join.condition**：spawn_blocking join error / panic / cancellation
- **join.mapping**：JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine.
- **serialization.condition**：JSON encoding fails
- **serialization.mapping**：response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO.
- **business[0].condition**：repository mutex poisoned or snapshot preparation fails
- **business[0].mapping**：formatted error string to invoke rejection
- **business[1].condition**：daemon repair fails during repository preparation
- **business[1].warning**：AUTO_SWITCH_DAEMON_REPAIR_FAILED; snapshot may still resolve with warnings.
- **business[2].condition**：metadata/credential request failures during full path
- **business[2].mapping**：per-stage refresh report and warning/error fields; whole command failure only where business body returns Err.
- **business[3].condition**：progressive state persistence fails
- **business[3].warning**：PROGRESSIVE_STATE_SAVE_FAILED

**⚠ 副作用**

- **[0]**：Reads repository registry, credential and progressive usage state; assembles status, accounts, optional refreshReport, warnings and auth revision.
- **[1]**：⚠ Repository preparation can recover prior account journal/state and repair the Windows auto-switch scheduled task when enabled: 0x140c8a570 -> 0x140f23450 launches schtasks create and verifies installation; failures append AUTO_SWITCH_DAEMON_REPAIR_FAILED instead of claiming pure read-only behavior.
- **[2]**：localOnly=true uses 0x1401355a0 -> 0x140c82c90 and does not request metadata refresh.
- **[3]**：localOnly=false uses 0x140199b20 -> 0x140182070 -> 0x140ccdf50 to refresh metadata, merge into repository, persist progressive state and build full snapshot; may perform HTTP reads and credential refresh/write.

**业务终点**

- **description**：Local path builds snapshot from prepared repository; full path refreshes metadata with optional force flag, then persists progressive state and constructs the same Windows DTO.
- **local_body**：0x1401355a0
- **full_metadata_body**：0x140199b20 -> 0x140182070
- **default_forceMetadata**：false

**Windows 边界**

- **[0]**：本轮证据只来自 AiMaMi 1.2.8 win64.exe，SHA-256 与 39719936 字节已活体验证。
- **[1]**：Windows repository mutex uses InterlockedCompareExchange8, poison handling and WakeByAddressSingle; OS handle owners close with CloseHandle on success/error paths.
- **[2]**：未运行目标 App 业务命令；静态读 IDA 不等同于真实 App 对照。

**已确认实现链**

- **[0].ea**：0x140957e30
- **[0].role**：Tauri argument extraction and async poll/JoinHandle completion
- **[0].terminus_type**：command_entry
- **[1].ea**：0x1401355a0
- **[1].role**：Verified Windows business body
- **[1].terminus_type**：business_body
- **[2].ea**：0x140c82c90
- **[2].role**：local snapshot builder
- **[2].terminus_type**：business_helper
- **[3].ea**：0x140199b20
- **[3].role**：full metadata blocking closure
- **[3].terminus_type**：business_helper
- **[4].ea**：0x140182070
- **[4].role**：metadata refresh orchestration
- **[4].terminus_type**：business_helper
- **[5].ea**：0x140ccdf50
- **[5].role**：metadata per-account refresh
- **[5].terminus_type**：business_helper
- **[6].ea**：0x140c8a570
- **[6].role**：repository preparation and warning aggregation
- **[6].terminus_type**：business_helper
- **[7].ea**：0x140f23450
- **[7].role**：Windows schtasks create/verify repair
- **[7].terminus_type**：windows_process
- **[8].ea**：0x140c8f800
- **[8].role**：merge and persist progressive state
- **[8].terminus_type**：filesystem_write
- **[9].ea**：0x140ca44e0
- **[9].role**：status field construction
- **[9].terminus_type**：business_helper
- **[10].ea**：0x140f09300
- **[10].role**：snapshot envelope
- **[10].terminus_type**：response
- **[11].ea**：0x140f55580
- **[11].role**：snapshot encoder
- **[11].terminus_type**：serialization

### `preview_account_import`

入口 `0x140945c80`；body/poll `0x14012d260`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-accounts.jsonl` 第 7 行。

**请求参数与校验**

- **arguments.filePath.type**：string
- **arguments.filePath.required**：true
- **arguments.filePath.nullable**：false
- **arguments.filePath.reader**：0x140e71a80
- **arguments.filePath.default**：none
- **arguments.filePath.validation**：Regular-file metadata/opened-handle validation; max 10 MiB; kind aimami-accounts-export/schemaVersion=1, count=actual entries, 1..500 entries, no duplicate account keys.
- **serialization**：camelCase keys are read in the Windows entry; no macOS backend extrapolation.
- **validation_evidence[0]**：0x140eac890
- **validation_evidence[1]**：0x140eab3f0
- **validation_evidence[2]**：0x140e71a80

**成功返回 DTO 与序列化边界**

- **transport**：Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.
- **encoder**：0x140f58ae0
- **fields.schemaVersion.type**：integer(i32)=1
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.optional**：false
- **fields.success.type**：boolean=true
- **fields.success.nullable**：false
- **fields.success.optional**：false
- **fields.code.type**：string="ok"
- **fields.code.nullable**：false
- **fields.code.optional**：false
- **fields.message.type**：string="Success"
- **fields.message.nullable**：false
- **fields.message.optional**：false
- **fields.warnings.type**：Warning[]
- **fields.warnings.nullable**：false
- **fields.warnings.optional**：false
- **fields.data.type**：command-specific object
- **fields.data.nullable**：false
- **fields.data.optional**：false
- **data.type**：object
- **data.fields.filePath.type**：string
- **data.fields.filePath.nullable**：false
- **data.fields.filePath.optional**：false
- **data.fields.contentSha256.type**：string
- **data.fields.contentSha256.nullable**：false
- **data.fields.contentSha256.optional**：false
- **data.fields.schemaVersion.type**：integer(i32)
- **data.fields.schemaVersion.nullable**：false
- **data.fields.schemaVersion.optional**：false
- **data.fields.kind.type**：string
- **data.fields.kind.nullable**：false
- **data.fields.kind.optional**：false
- **data.fields.appVersion.type**：string
- **data.fields.appVersion.nullable**：false
- **data.fields.appVersion.optional**：false
- **data.fields.exportedAt.type**：integer(i64)
- **data.fields.exportedAt.nullable**：false
- **data.fields.exportedAt.optional**：false
- **data.fields.exportedHostname.type**：string|null
- **data.fields.exportedHostname.nullable**：true
- **data.fields.exportedHostname.optional**：false
- **data.fields.accountCount.type**：integer(i32)
- **data.fields.accountCount.nullable**：false
- **data.fields.accountCount.optional**：false
- **data.fields.newCount.type**：integer(i32)
- **data.fields.newCount.nullable**：false
- **data.fields.newCount.optional**：false
- **data.fields.conflictCount.type**：integer(i32)
- **data.fields.conflictCount.nullable**：false
- **data.fields.conflictCount.optional**：false
- **data.fields.entries.type**：PreviewEntry[]
- **data.fields.entries.nullable**：false
- **data.fields.entries.optional**：false
- **definitions.Warning.serializer**：0x140eb13f0
- **definitions.Warning.fields.code.type**：string
- **definitions.Warning.fields.code.nullable**：false
- **definitions.Warning.fields.code.optional**：false
- **definitions.Warning.fields.message.type**：string
- **definitions.Warning.fields.message.nullable**：false
- **definitions.Warning.fields.message.optional**：false
- **definitions.PreviewEntry.serializer**：0x140eab3f0
- **definitions.PreviewEntry.fields.accountKey.type**：string
- **definitions.PreviewEntry.fields.accountKey.nullable**：false
- **definitions.PreviewEntry.fields.accountKey.optional**：false
- **definitions.PreviewEntry.fields.email.type**：string
- **definitions.PreviewEntry.fields.email.nullable**：false
- **definitions.PreviewEntry.fields.email.optional**：false
- **definitions.PreviewEntry.fields.plan.type**：string
- **definitions.PreviewEntry.fields.plan.nullable**：false
- **definitions.PreviewEntry.fields.plan.optional**：false
- **definitions.PreviewEntry.fields.authMode.type**：string
- **definitions.PreviewEntry.fields.authMode.nullable**：false
- **definitions.PreviewEntry.fields.authMode.optional**：false
- **definitions.PreviewEntry.fields.workspaceName.type**：string|null
- **definitions.PreviewEntry.fields.workspaceName.nullable**：true
- **definitions.PreviewEntry.fields.workspaceName.optional**：false
- **definitions.PreviewEntry.fields.profileName.type**：string|null
- **definitions.PreviewEntry.fields.profileName.nullable**：true
- **definitions.PreviewEntry.fields.profileName.optional**：false
- **definitions.PreviewEntry.fields.conflict.type**：boolean
- **definitions.PreviewEntry.fields.conflict.nullable**：false
- **definitions.PreviewEntry.fields.conflict.optional**：false
- **definitions.PreviewEntry.fields.isActiveLocally.type**：boolean
- **definitions.PreviewEntry.fields.isActiveLocally.nullable**：false
- **definitions.PreviewEntry.fields.isActiveLocally.optional**：false

**错误与 IPC 路径**

- **request.condition**：missing required key, wrong JSON type or invalid managed State extraction
- **request.mapping**：Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types.
- **join.condition**：spawn_blocking join error / panic / cancellation
- **join.mapping**：JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine.
- **serialization.condition**：JSON encoding fails
- **serialization.mapping**：response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO.
- **business[0].condition**：input is a directory/reparse directory or opened handle is not a regular file
- **business[0].message**：Backup path must be a regular file
- **business[1].condition**：size >10 MiB, bad JSON/schema/kind/count/duplicate keys
- **business[1].mapping**：core validation error formatted to invoke rejection
- **business[2].condition**：repository mutex poisoned/read I/O failure
- **business[2].mapping**：poison/I/O error string; no import writes occur.

**⚠ 副作用**

- **[0]**：Read-only backup content preview and registry comparison; computes digest of freshly read bytes and categorizes new/conflict entries.
- **[1]**：Repository mutex acquired; no credential replacement or registry import performed by 0x140cad8d0.

**业务终点**

- **description**：0x140cba880 bounded file read + backup parse/validate -> compare account keys against current registry -> count new/conflict, return per-entry metadata and contentSha256 without exposing auth.

**Windows 边界**

- **[0]**：本轮证据只来自 AiMaMi 1.2.8 win64.exe，SHA-256 与 39719936 字节已活体验证。
- **[1]**：Windows repository mutex uses InterlockedCompareExchange8, poison handling and WakeByAddressSingle; OS handle owners close with CloseHandle on success/error paths.
- **[2]**：未运行目标 App 业务命令；静态读 IDA 不等同于真实 App 对照。

**已确认实现链**

- **[0].ea**：0x140945c80
- **[0].role**：Tauri argument extraction and async poll/JoinHandle completion
- **[0].terminus_type**：command_entry
- **[1].ea**：0x14012d260
- **[1].role**：Verified Windows business body
- **[1].terminus_type**：business_body
- **[2].ea**：0x140cad8d0
- **[2].role**：preview/registry comparison
- **[2].terminus_type**：business_helper
- **[3].ea**：0x140cba880
- **[3].role**：regular file bounded read and parse
- **[3].terminus_type**：filesystem_read
- **[4].ea**：0x140cba4f0
- **[4].role**：schema/kind/count/dedup checks
- **[4].terminus_type**：business_helper
- **[5].ea**：0x140cc71c0
- **[5].role**：registry read
- **[5].terminus_type**：filesystem_read
- **[6].ea**：0x140f0afc0
- **[6].role**：ok envelope
- **[6].terminus_type**：response
- **[7].ea**：0x140f58ae0
- **[7].role**：preview response encoder
- **[7].terminus_type**：serialization

### `preview_account_token_import`

入口 `0x140942570`；body/poll `0x140131a30`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-accounts.jsonl` 第 8 行。

**请求参数与校验**

- **arguments.content.type**：string
- **arguments.content.required**：true
- **arguments.content.nullable**：false
- **arguments.content.reader**：0x140e71a80
- **arguments.content.default**：none
- **arguments.content.validation[0]**：content is a required string; max 0x40000 UTF-8 bytes; trim/empty check precedes parsing.
- **arguments.content.validation[1]**：Accepts raw token text or JSON; unwraps session/session_json containers with a bounded loop; rejects incompatible top-level key/auth-mode forms.
- **arguments.content.validation[2]**：Reads credential token variants with exact per-variant parsers, checks consistent account identity and expiry, validates derived accountKey/email fields (email length <=1024), and computes fingerprint from the original supplied content.
- **arguments.content.validation[3]**：The preview path only produces kind, email, accountKey, expiry and fingerprint; credential payload itself is not returned.
- **serialization**：camelCase keys are read in the Windows entry; no macOS backend extrapolation.
- **validation_evidence[0]**：0x140c5d950
- **validation_evidence[1]**：0x140e71a80

**成功返回 DTO 与序列化边界**

- **transport**：Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.
- **encoder**：0x140f59a20
- **fields.schemaVersion.type**：integer(i32)=1
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.optional**：false
- **fields.success.type**：boolean=true
- **fields.success.nullable**：false
- **fields.success.optional**：false
- **fields.code.type**：string="ok"
- **fields.code.nullable**：false
- **fields.code.optional**：false
- **fields.message.type**：string="Success"
- **fields.message.nullable**：false
- **fields.message.optional**：false
- **fields.warnings.type**：Warning[]
- **fields.warnings.nullable**：false
- **fields.warnings.optional**：false
- **fields.data.type**：command-specific object
- **fields.data.nullable**：false
- **fields.data.optional**：false
- **data.type**：object
- **data.fields.kind.type**：string enum(oauth,session)
- **data.fields.kind.nullable**：false
- **data.fields.kind.optional**：false
- **data.fields.email.type**：string
- **data.fields.email.nullable**：false
- **data.fields.email.optional**：false
- **data.fields.accountKey.type**：string
- **data.fields.accountKey.nullable**：false
- **data.fields.accountKey.optional**：false
- **data.fields.expiresAt.type**：integer(i64)
- **data.fields.expiresAt.nullable**：false
- **data.fields.expiresAt.optional**：false
- **data.fields.fingerprint.type**：string
- **data.fields.fingerprint.nullable**：false
- **data.fields.fingerprint.optional**：false
- **definitions.Warning.serializer**：0x140eb13f0
- **definitions.Warning.fields.code.type**：string
- **definitions.Warning.fields.code.nullable**：false
- **definitions.Warning.fields.code.optional**：false
- **definitions.Warning.fields.message.type**：string
- **definitions.Warning.fields.message.nullable**：false
- **definitions.Warning.fields.message.optional**：false

**错误与 IPC 路径**

- **request.condition**：missing required key, wrong JSON type or invalid managed State extraction
- **request.mapping**：Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types.
- **join.condition**：spawn_blocking join error / panic / cancellation
- **join.mapping**：JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine.
- **serialization.condition**：JSON encoding fails
- **serialization.mapping**：response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO.
- **business[0].condition**：oversized/empty/malformed content, incompatible credentials, identity/expiry failures
- **business[0].messages[0]**：TOKEN_IMPORT_TOO_LARGE
- **business[0].messages[1]**：TOKEN_IMPORT_INVALID
- **business[0].messages[2]**：TOKEN_IMPORT_IDENTITY
- **business[0].messages[3]**：TOKEN_IMPORT_FULL_CREDENTIAL_REQUIRED
- **business[0].messages[4]**：TOKEN_IMPORT_EXPIRED
- **business[0].mapping**：0x140f1f470 maps recognized token-import codes; other errors become TOKEN_IMPORT_SAVE_FAILED. No raw token is returned in the error.

**⚠ 副作用**

- **[0]**：Pure parse/identity/expiry/fingerprint preview; no repository or credential writes and no HTTP request in this body.

**业务终点**

- **description**：Parse supplied content with 0x140cd0330, dispose parsed credential payload, return sanitized metadata and content fingerprint for subsequent import.

**Windows 边界**

- **[0]**：本轮证据只来自 AiMaMi 1.2.8 win64.exe，SHA-256 与 39719936 字节已活体验证。
- **[1]**：Windows repository mutex uses InterlockedCompareExchange8, poison handling and WakeByAddressSingle; OS handle owners close with CloseHandle on success/error paths.
- **[2]**：未运行目标 App 业务命令；静态读 IDA 不等同于真实 App 对照。

**已确认实现链**

- **[0].ea**：0x140942570
- **[0].role**：Tauri argument extraction and async poll/JoinHandle completion
- **[0].terminus_type**：command_entry
- **[1].ea**：0x140131a30
- **[1].role**：Verified Windows business body
- **[1].terminus_type**：business_body
- **[2].ea**：0x140cd0330
- **[2].role**：bounded parser/identity/expiry/fingerprint
- **[2].terminus_type**：business_helper
- **[3].ea**：0x140f1f470
- **[3].role**：sanitized token-import errors
- **[3].terminus_type**：error_mapping
- **[4].ea**：0x140f0b780
- **[4].role**：ok envelope
- **[4].terminus_type**：response
- **[5].ea**：0x140f59a20
- **[5].role**：preview metadata encoder
- **[5].terminus_type**：serialization

### `refresh_single_account_usage`

入口 `0x140954950`；body/poll `0x140136160`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-accounts.jsonl` 第 9 行。

**请求参数与校验**

- **arguments.accountKey.type**：string
- **arguments.accountKey.required**：true
- **arguments.accountKey.nullable**：false
- **arguments.accountKey.reader**：0x140e71a80
- **arguments.accountKey.default**：none
- **serialization**：camelCase keys are read in the Windows entry; no macOS backend extrapolation.
- **validation_evidence[0]**：0x140e71a80
- **validation_evidence[1]**：0x140ca44e0
- **validation_evidence[2]**：0x140f09300
- **validation_evidence[3]**：0x140ea89e0
- **validation_evidence[4]**：0x140eb0e50
- **validation_evidence[5]**：0x140f23450

**成功返回 DTO 与序列化边界**

- **transport**：Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.
- **encoder**：0x140f55580
- **fields.schemaVersion.type**：integer(i32)=1
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.optional**：false
- **fields.success.type**：boolean=true
- **fields.success.nullable**：false
- **fields.success.optional**：false
- **fields.code.type**：string="ok"
- **fields.code.nullable**：false
- **fields.code.optional**：false
- **fields.message.type**：string="Success"
- **fields.message.nullable**：false
- **fields.message.optional**：false
- **fields.warnings.type**：Warning[]
- **fields.warnings.nullable**：false
- **fields.warnings.optional**：false
- **fields.data.type**：command-specific object
- **fields.data.nullable**：false
- **fields.data.optional**：false
- **data.type**：Snapshot
- **data.nullable**：false
- **definitions.Warning.serializer**：0x140eb13f0
- **definitions.Warning.fields.code.type**：string
- **definitions.Warning.fields.code.nullable**：false
- **definitions.Warning.fields.code.optional**：false
- **definitions.Warning.fields.message.type**：string
- **definitions.Warning.fields.message.nullable**：false
- **definitions.Warning.fields.message.optional**：false
- **definitions.Snapshot.serializer**：0x140ea89e0
- **definitions.Snapshot.fields.status.type**：Status
- **definitions.Snapshot.fields.status.nullable**：false
- **definitions.Snapshot.fields.status.optional**：false
- **definitions.Snapshot.fields.accounts.type**：AccountSummary[]
- **definitions.Snapshot.fields.accounts.nullable**：false
- **definitions.Snapshot.fields.accounts.optional**：false
- **definitions.Snapshot.fields.refreshReport.type**：RefreshReport
- **definitions.Snapshot.fields.refreshReport.nullable**：false
- **definitions.Snapshot.fields.refreshReport.optional**：true
- **definitions.Snapshot.omission**：refreshReport omitted for None (first qword -1).
- **definitions.Status.serializer**：0x140eb0e50
- **definitions.Status.fields.paths.type**：Paths
- **definitions.Status.fields.paths.nullable**：false
- **definitions.Status.fields.paths.optional**：false
- **definitions.Status.fields.accountCount.type**：integer(i32)
- **definitions.Status.fields.accountCount.nullable**：false
- **definitions.Status.fields.accountCount.optional**：false
- **definitions.Status.fields.activeAccountKey.type**：string|null
- **definitions.Status.fields.activeAccountKey.nullable**：true
- **definitions.Status.fields.activeAccountKey.optional**：false
- **definitions.Status.fields.lastScanAt.type**：integer(i64)
- **definitions.Status.fields.lastScanAt.nullable**：false
- **definitions.Status.fields.lastScanAt.optional**：false
- **definitions.Status.fields.activeAccount.type**：AccountSummary|null
- **definitions.Status.fields.activeAccount.nullable**：true
- **definitions.Status.fields.activeAccount.optional**：false
- **definitions.Status.fields.usageSource.type**：enum(usage,api)
- **definitions.Status.fields.usageSource.nullable**：false
- **definitions.Status.fields.usageSource.optional**：false
- **definitions.Status.fields.autoSwitch.type**：AutoSwitch
- **definitions.Status.fields.autoSwitch.nullable**：false
- **definitions.Status.fields.autoSwitch.optional**：false
- **definitions.Status.fields.proxy.type**：NetworkSettingsDto
- **definitions.Status.fields.proxy.nullable**：false
- **definitions.Status.fields.proxy.optional**：false
- **definitions.Status.fields.apiConnectivity.type**：ApiConnectivity
- **definitions.Status.fields.apiConnectivity.nullable**：false
- **definitions.Status.fields.apiConnectivity.optional**：false
- **definitions.Status.fields.authRevision.type**：AuthRevision
- **definitions.Status.fields.authRevision.nullable**：false
- **definitions.Status.fields.authRevision.optional**：true
- **definitions.Status.omission**：authRevision omitted for None (first qword -1).
- **definitions.Paths.serializer**：0x140eb0570
- **definitions.Paths.fields.codexHome.type**：string
- **definitions.Paths.fields.codexHome.nullable**：false
- **definitions.Paths.fields.codexHome.optional**：false
- **definitions.Paths.fields.accountsPath.type**：string
- **definitions.Paths.fields.accountsPath.nullable**：false
- **definitions.Paths.fields.accountsPath.optional**：false
- **definitions.Paths.fields.authPath.type**：string
- **definitions.Paths.fields.authPath.nullable**：false
- **definitions.Paths.fields.authPath.optional**：false
- **definitions.Paths.fields.registryPath.type**：string
- **definitions.Paths.fields.registryPath.nullable**：false
- **definitions.Paths.fields.registryPath.optional**：false
- **definitions.Paths.fields.sessionsPath.type**：string
- **definitions.Paths.fields.sessionsPath.nullable**：false
- **definitions.Paths.fields.sessionsPath.optional**：false
- **definitions.Paths.fields.launchAgentPath.type**：string
- **definitions.Paths.fields.launchAgentPath.nullable**：false
- **definitions.Paths.fields.launchAgentPath.optional**：false
- **definitions.Paths.fields.autoSwitchLogPath.type**：string
- **definitions.Paths.fields.autoSwitchLogPath.nullable**：false
- **definitions.Paths.fields.autoSwitchLogPath.optional**：false
- **definitions.Paths.fields.authExists.type**：boolean
- **definitions.Paths.fields.authExists.nullable**：false
- **definitions.Paths.fields.authExists.optional**：false
- **definitions.Paths.fields.registryExists.type**：boolean
- **definitions.Paths.fields.registryExists.nullable**：false
- **definitions.Paths.fields.registryExists.optional**：false
- **definitions.Paths.fields.sessionsExists.type**：boolean
- **definitions.Paths.fields.sessionsExists.nullable**：false
- **definitions.Paths.fields.sessionsExists.optional**：false
- **definitions.AutoSwitch.serializer**：0x140eb0ad0
- **definitions.AutoSwitch.fields.enabled.type**：boolean
- **definitions.AutoSwitch.fields.enabled.nullable**：false
- **definitions.AutoSwitch.fields.enabled.optional**：false
- **definitions.AutoSwitch.fields.threshold5hPercent.type**：integer(i32)
- **definitions.AutoSwitch.fields.threshold5hPercent.nullable**：false
- **definitions.AutoSwitch.fields.threshold5hPercent.optional**：false
- **definitions.AutoSwitch.fields.thresholdWeeklyPercent.type**：integer(i32)
- **definitions.AutoSwitch.fields.thresholdWeeklyPercent.nullable**：false
- **definitions.AutoSwitch.fields.thresholdWeeklyPercent.optional**：false
- **definitions.AutoSwitch.fields.serviceLabel.type**：string
- **definitions.AutoSwitch.fields.serviceLabel.nullable**：false
- **definitions.AutoSwitch.fields.serviceLabel.optional**：false
- **definitions.AutoSwitch.fields.serviceState.type**：enum(running,stopped,notInstalled,unknown)
- **definitions.AutoSwitch.fields.serviceState.nullable**：false
- **definitions.AutoSwitch.fields.serviceState.optional**：false
- **definitions.NetworkSettingsDto.serializer**：0x140eb07f0
- **definitions.NetworkSettingsDto.fields.mode.type**：enum(direct,manual)
- **definitions.NetworkSettingsDto.fields.mode.nullable**：false
- **definitions.NetworkSettingsDto.fields.mode.optional**：false
- **definitions.NetworkSettingsDto.fields.url.type**：string|null
- **definitions.NetworkSettingsDto.fields.url.nullable**：true
- **definitions.NetworkSettingsDto.fields.url.optional**：false
- **definitions.NetworkSettingsDto.scope**：Only static serialization types; no machine settings or endpoint values inspected.
- **definitions.ApiConnectivity.serializer**：0x140eb0d30
- **definitions.ApiConnectivity.fields.usageStatus.type**：enum(unknown,reachable,unreachable)
- **definitions.ApiConnectivity.fields.usageStatus.nullable**：false
- **definitions.ApiConnectivity.fields.usageStatus.optional**：false
- **definitions.ApiConnectivity.fields.usageLastError.type**：string|null
- **definitions.ApiConnectivity.fields.usageLastError.nullable**：true
- **definitions.ApiConnectivity.fields.usageLastError.optional**：false
- **definitions.AuthRevision.serializer**：0x140eb1060
- **definitions.AuthRevision.fields.epoch.type**：string
- **definitions.AuthRevision.fields.epoch.nullable**：false
- **definitions.AuthRevision.fields.epoch.optional**：false
- **definitions.AuthRevision.fields.sequence.type**：integer(u64)
- **definitions.AuthRevision.fields.sequence.nullable**：false
- **definitions.AuthRevision.fields.sequence.optional**：false
- **definitions.AccountSummary.serializer**：0x140eaf510
- **definitions.AccountSummary.fields.accountKey.type**：string
- **definitions.AccountSummary.fields.accountKey.nullable**：false
- **definitions.AccountSummary.fields.accountKey.optional**：false
- **definitions.AccountSummary.fields.email.type**：string
- **definitions.AccountSummary.fields.email.nullable**：false
- **definitions.AccountSummary.fields.email.optional**：false
- **definitions.AccountSummary.fields.alias.type**：string
- **definitions.AccountSummary.fields.alias.nullable**：false
- **definitions.AccountSummary.fields.alias.optional**：false
- **definitions.AccountSummary.fields.accountName.type**：string|null
- **definitions.AccountSummary.fields.accountName.nullable**：true
- **definitions.AccountSummary.fields.accountName.optional**：false
- **definitions.AccountSummary.fields.workspaceName.type**：string|null
- **definitions.AccountSummary.fields.workspaceName.nullable**：true
- **definitions.AccountSummary.fields.workspaceName.optional**：false
- **definitions.AccountSummary.fields.profileName.type**：string|null
- **definitions.AccountSummary.fields.profileName.nullable**：true
- **definitions.AccountSummary.fields.profileName.optional**：false
- **definitions.AccountSummary.fields.plan.type**：enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)
- **definitions.AccountSummary.fields.plan.nullable**：false
- **definitions.AccountSummary.fields.plan.optional**：false
- **definitions.AccountSummary.fields.planSource.type**：enum(jwt,remote,usage)|null
- **definitions.AccountSummary.fields.planSource.nullable**：true
- **definitions.AccountSummary.fields.planSource.optional**：false
- **definitions.AccountSummary.fields.planObservedAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.planObservedAt.nullable**：true
- **definitions.AccountSummary.fields.planObservedAt.optional**：false
- **definitions.AccountSummary.fields.authMode.type**：enum(chatgpt,apikey,session)
- **definitions.AccountSummary.fields.authMode.nullable**：false
- **definitions.AccountSummary.fields.authMode.optional**：false
- **definitions.AccountSummary.fields.hasActiveSubscription.type**：boolean|null
- **definitions.AccountSummary.fields.hasActiveSubscription.nullable**：true
- **definitions.AccountSummary.fields.hasActiveSubscription.optional**：false
- **definitions.AccountSummary.fields.subscriptionExpiresAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.subscriptionExpiresAt.nullable**：true
- **definitions.AccountSummary.fields.subscriptionExpiresAt.optional**：false
- **definitions.AccountSummary.fields.subscriptionWillRenew.type**：boolean|null
- **definitions.AccountSummary.fields.subscriptionWillRenew.nullable**：true
- **definitions.AccountSummary.fields.subscriptionWillRenew.optional**：false
- **definitions.AccountSummary.fields.subscriptionStatus.type**：enum(active,inactive,unknown,stale)
- **definitions.AccountSummary.fields.subscriptionStatus.nullable**：false
- **definitions.AccountSummary.fields.subscriptionStatus.optional**：false
- **definitions.AccountSummary.fields.subscriptionSource.type**：enum(jwt,livePlan,remote)|null
- **definitions.AccountSummary.fields.subscriptionSource.nullable**：true
- **definitions.AccountSummary.fields.subscriptionSource.optional**：false
- **definitions.AccountSummary.fields.subscriptionObservedAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.subscriptionObservedAt.nullable**：true
- **definitions.AccountSummary.fields.subscriptionObservedAt.optional**：false
- **definitions.AccountSummary.fields.isActive.type**：boolean
- **definitions.AccountSummary.fields.isActive.nullable**：false
- **definitions.AccountSummary.fields.isActive.optional**：false
- **definitions.AccountSummary.fields.createdAt.type**：integer(i64)
- **definitions.AccountSummary.fields.createdAt.nullable**：false
- **definitions.AccountSummary.fields.createdAt.optional**：false
- **definitions.AccountSummary.fields.lastUsedAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.lastUsedAt.nullable**：true
- **definitions.AccountSummary.fields.lastUsedAt.optional**：false
- **definitions.AccountSummary.fields.lastUsageAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.lastUsageAt.nullable**：true
- **definitions.AccountSummary.fields.lastUsageAt.optional**：false
- **definitions.AccountSummary.fields.usageSource.type**：enum(usage,api)
- **definitions.AccountSummary.fields.usageSource.nullable**：false
- **definitions.AccountSummary.fields.usageSource.optional**：false
- **definitions.AccountSummary.fields.primaryWindow.type**：Window|null
- **definitions.AccountSummary.fields.primaryWindow.nullable**：true
- **definitions.AccountSummary.fields.primaryWindow.optional**：false
- **definitions.AccountSummary.fields.secondaryWindow.type**：Window|null
- **definitions.AccountSummary.fields.secondaryWindow.nullable**：true
- **definitions.AccountSummary.fields.secondaryWindow.optional**：false
- **definitions.AccountSummary.fields.availableResetCredits.type**：integer(u32)|null
- **definitions.AccountSummary.fields.availableResetCredits.nullable**：true
- **definitions.AccountSummary.fields.availableResetCredits.optional**：false
- **definitions.AccountSummary.fields.tokenStatus.type**：TokenStatus
- **definitions.AccountSummary.fields.tokenStatus.nullable**：false
- **definitions.AccountSummary.fields.tokenStatus.optional**：true
- **definitions.AccountSummary.omission**：tokenStatus omitted when its niche discriminant is 2; remaining nullable fields are emitted as null.
- **definitions.Window.serializer**：0x140eb1510
- **definitions.Window.fields.usedPercent.type**：number(f64)
- **definitions.Window.fields.usedPercent.nullable**：false
- **definitions.Window.fields.usedPercent.optional**：false
- **definitions.Window.fields.remainingPercent.type**：integer(i32)
- **definitions.Window.fields.remainingPercent.nullable**：false
- **definitions.Window.fields.remainingPercent.optional**：false
- **definitions.Window.fields.windowMinutes.type**：integer(i32)|null
- **definitions.Window.fields.windowMinutes.nullable**：true
- **definitions.Window.fields.windowMinutes.optional**：false
- **definitions.Window.fields.resetsAt.type**：integer(i64)|null
- **definitions.Window.fields.resetsAt.nullable**：true
- **definitions.Window.fields.resetsAt.optional**：false
- **definitions.TokenStatus.serializer**：0x140eafe50
- **definitions.TokenStatus.fields.kind.type**：enum(fresh,refreshed,noRefreshToken,refreshReused,refreshFailed)
- **definitions.TokenStatus.fields.kind.nullable**：false
- **definitions.TokenStatus.fields.kind.optional**：false
- **definitions.TokenStatus.fields.credentialGeneration.type**：string
- **definitions.TokenStatus.fields.credentialGeneration.nullable**：false
- **definitions.TokenStatus.fields.credentialGeneration.optional**：true
- **definitions.TokenStatus.fields.accessTokenExpiresAt.type**：integer(i64)
- **definitions.TokenStatus.fields.accessTokenExpiresAt.nullable**：false
- **definitions.TokenStatus.fields.accessTokenExpiresAt.optional**：true
- **definitions.TokenStatus.omission**：credentialGeneration is omitted for None; accessTokenExpiresAt is omitted for None; neither is emitted as null by this object serializer.
- **definitions.RefreshReport.serializer**：0x140ea8c70
- **definitions.RefreshReport.fields.revision.type**：string
- **definitions.RefreshReport.fields.revision.nullable**：false
- **definitions.RefreshReport.fields.revision.optional**：false
- **definitions.RefreshReport.fields.scope.type**：enum(full,usage,account)
- **definitions.RefreshReport.fields.scope.nullable**：false
- **definitions.RefreshReport.fields.scope.optional**：false
- **definitions.RefreshReport.fields.accountKey.type**：string|null
- **definitions.RefreshReport.fields.accountKey.nullable**：true
- **definitions.RefreshReport.fields.accountKey.optional**：false
- **definitions.RefreshReport.fields.startedAt.type**：integer(i64)
- **definitions.RefreshReport.fields.startedAt.nullable**：false
- **definitions.RefreshReport.fields.startedAt.optional**：false
- **definitions.RefreshReport.fields.finishedAt.type**：integer(i64)
- **definitions.RefreshReport.fields.finishedAt.nullable**：false
- **definitions.RefreshReport.fields.finishedAt.optional**：false
- **definitions.RefreshReport.fields.token.type**：Stage
- **definitions.RefreshReport.fields.token.nullable**：false
- **definitions.RefreshReport.fields.token.optional**：false
- **definitions.RefreshReport.fields.metadata.type**：Stage
- **definitions.RefreshReport.fields.metadata.nullable**：false
- **definitions.RefreshReport.fields.metadata.optional**：false
- **definitions.RefreshReport.fields.usage.type**：Stage
- **definitions.RefreshReport.fields.usage.nullable**：false
- **definitions.RefreshReport.fields.usage.optional**：false
- **definitions.Stage.serializer**：0x140ea8b20
- **definitions.Stage.fields.attempted.type**：integer(i32)
- **definitions.Stage.fields.attempted.nullable**：false
- **definitions.Stage.fields.attempted.optional**：false
- **definitions.Stage.fields.succeeded.type**：integer(i32)
- **definitions.Stage.fields.succeeded.nullable**：false
- **definitions.Stage.fields.succeeded.optional**：false
- **definitions.Stage.fields.failed.type**：integer(i32)
- **definitions.Stage.fields.failed.nullable**：false
- **definitions.Stage.fields.failed.optional**：false
- **definitions.Stage.fields.status.type**：enum(skipped,succeeded,partial,failed)
- **definitions.Stage.fields.status.nullable**：false
- **definitions.Stage.fields.status.optional**：false

**错误与 IPC 路径**

- **request.condition**：missing required key, wrong JSON type or invalid managed State extraction
- **request.mapping**：Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types.
- **join.condition**：spawn_blocking join error / panic / cancellation
- **join.mapping**：JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine.
- **serialization.condition**：JSON encoding fails
- **serialization.mapping**：response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO.
- **business[0].condition**：account key absent or matching snapshot is unreadable
- **business[0].message**：Account not found or snapshot unreadable
- **business[1].condition**：credentials cannot yield an authenticated request context
- **business[1].messages[0]**：Account credentials cannot produce an API request context
- **business[1].messages[1]**：refreshed account has no API request context
- **business[2].condition**：refresh-token operation fails
- **business[2].message**：Token refresh failed, cannot fetch quota
- **business[3].condition**：wham/usage 401 following refresh
- **business[3].messages[0]**：access token was rejected after OAuth refresh
- **business[3].messages[1]**：refreshed access token was rejected by wham/usage
- **business[4].condition**：quota transport/status/JSON/size failure
- **business[4].mapping**：core error formatted, per-account status/last error updated; response byte cap 512 KiB.
- **business[5].condition**：progressive state save fails
- **business[5].warning**：PROGRESSIVE_STATE_SAVE_FAILED; result assembly continues with warning.
- **business[6].condition**：repository mutex poisoned before/after network work
- **business[6].mapping**：poisoned lock error string; body releases lock while doing HTTP and reacquires it for merge.
- **business[7].condition**：per-account refresh result carries Some(error)
- **business[7].mapping**：0x140954950 publishes the assembled snapshot through 0x1401834d0 first, then rejects the original per-account error instead of resolving snapshot. No rollback of already refreshed state is implied.

**⚠ 副作用**

- **[0]**：Reads repository registry, credential and progressive usage state; assembles status, accounts, optional refreshReport, warnings and auth revision.
- **[1]**：⚠ Repository preparation can recover prior account journal/state and repair the Windows auto-switch scheduled task when enabled: 0x140c8a570 -> 0x140f23450 launches schtasks create and verifies installation; failures append AUTO_SWITCH_DAEMON_REPAIR_FAILED instead of claiming pure read-only behavior.
- **[2]**：⚠ May refresh credentials, synchronize account snapshot/live auth when ownership checks permit, merge quota/metadata into persistent repository and append usage/refresh history.
- **[3]**：Releases repository mutex around per-account network work, then reacquires it to merge and persist; state publication can precede error delivery.
- **[4]**：Runs authenticated usage/metadata HTTP reads; may perform the ordinary OAuth refresh operation required by the account credential flow.

**业务终点**

- **description**：prepare repository -> refresh requested key -> reacquire/merge/persist -> construct snapshot/refresh report -> publish runtime change -> resolve snapshot or reject the saved per-account error.
- **usage_endpoint**：https://chatgpt.com/backend-api/wham/usage
- **post_error_state**：failure is not proof of no state change

**Windows 边界**

- **[0]**：本轮证据只来自 AiMaMi 1.2.8 win64.exe，SHA-256 与 39719936 字节已活体验证。
- **[1]**：Windows repository mutex uses InterlockedCompareExchange8, poison handling and WakeByAddressSingle; OS handle owners close with CloseHandle on success/error paths.
- **[2]**：未运行目标 App 业务命令；静态读 IDA 不等同于真实 App 对照。

**已确认实现链**

- **[0].ea**：0x140954950
- **[0].role**：Tauri argument extraction and async poll/JoinHandle completion
- **[0].terminus_type**：command_entry
- **[1].ea**：0x140136160
- **[1].role**：Verified Windows business body
- **[1].terminus_type**：business_body
- **[2].ea**：0x140c8a570
- **[2].role**：prepared repository/repair warnings
- **[2].terminus_type**：business_helper
- **[3].ea**：0x140cc7490
- **[3].role**：per-account credential and usage refresh
- **[3].terminus_type**：business_helper
- **[4].ea**：0x140c00ab0
- **[4].role**：OAuth/session token-refresh policy and credential synchronization
- **[4].terminus_type**：business_helper
- **[5].ea**：0x140ccb740
- **[5].role**：usage request and one forced OAuth refresh/retry on 401
- **[5].terminus_type**：business_helper
- **[6].ea**：0x140b7cd40
- **[6].role**：GET wham/usage, 2xx, <=512 KiB JSON and typed quota parsing
- **[6].terminus_type**：http_read
- **[7].ea**：0x140ccb070
- **[7].role**：metadata entitlement request and refresh TTL handling
- **[7].terminus_type**：http_read
- **[8].ea**：0x140c8f800
- **[8].role**：merge refreshed state into current repository
- **[8].terminus_type**：filesystem_write
- **[9].ea**：0x140e42c20
- **[9].role**：atomic progressive/credential/registry writer
- **[9].terminus_type**：filesystem_write
- **[10].ea**：0x140cc3e10
- **[10].role**：refresh report counters/status/timestamps
- **[10].terminus_type**：business_helper
- **[11].ea**：0x1401834d0
- **[11].role**：publish runtime snapshot/revision and change event
- **[11].terminus_type**：event
- **[12].ea**：0x140f55580
- **[12].role**：snapshot response serialization
- **[12].terminus_type**：serialization

### `refresh_usage_snapshot`

入口 `0x140956450`；body/poll `0x140199cd0`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-accounts.jsonl` 第 10 行。

**请求参数与校验**

- **arguments**：{}
- **serialization**：camelCase keys are read in the Windows entry; no macOS backend extrapolation.
- **validation_evidence[0]**：0x140ca44e0
- **validation_evidence[1]**：0x140f09300
- **validation_evidence[2]**：0x140ea89e0
- **validation_evidence[3]**：0x140eb0e50
- **validation_evidence[4]**：0x140f23450
- **validation_evidence[5]**：0x140ccdf50

**成功返回 DTO 与序列化边界**

- **transport**：Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.
- **encoder**：0x140f55580
- **fields.schemaVersion.type**：integer(i32)=1
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.optional**：false
- **fields.success.type**：boolean=true
- **fields.success.nullable**：false
- **fields.success.optional**：false
- **fields.code.type**：string="ok"
- **fields.code.nullable**：false
- **fields.code.optional**：false
- **fields.message.type**：string="Success"
- **fields.message.nullable**：false
- **fields.message.optional**：false
- **fields.warnings.type**：Warning[]
- **fields.warnings.nullable**：false
- **fields.warnings.optional**：false
- **fields.data.type**：command-specific object
- **fields.data.nullable**：false
- **fields.data.optional**：false
- **data.type**：Snapshot
- **data.nullable**：false
- **definitions.Warning.serializer**：0x140eb13f0
- **definitions.Warning.fields.code.type**：string
- **definitions.Warning.fields.code.nullable**：false
- **definitions.Warning.fields.code.optional**：false
- **definitions.Warning.fields.message.type**：string
- **definitions.Warning.fields.message.nullable**：false
- **definitions.Warning.fields.message.optional**：false
- **definitions.Snapshot.serializer**：0x140ea89e0
- **definitions.Snapshot.fields.status.type**：Status
- **definitions.Snapshot.fields.status.nullable**：false
- **definitions.Snapshot.fields.status.optional**：false
- **definitions.Snapshot.fields.accounts.type**：AccountSummary[]
- **definitions.Snapshot.fields.accounts.nullable**：false
- **definitions.Snapshot.fields.accounts.optional**：false
- **definitions.Snapshot.fields.refreshReport.type**：RefreshReport
- **definitions.Snapshot.fields.refreshReport.nullable**：false
- **definitions.Snapshot.fields.refreshReport.optional**：true
- **definitions.Snapshot.omission**：refreshReport omitted for None (first qword -1).
- **definitions.Status.serializer**：0x140eb0e50
- **definitions.Status.fields.paths.type**：Paths
- **definitions.Status.fields.paths.nullable**：false
- **definitions.Status.fields.paths.optional**：false
- **definitions.Status.fields.accountCount.type**：integer(i32)
- **definitions.Status.fields.accountCount.nullable**：false
- **definitions.Status.fields.accountCount.optional**：false
- **definitions.Status.fields.activeAccountKey.type**：string|null
- **definitions.Status.fields.activeAccountKey.nullable**：true
- **definitions.Status.fields.activeAccountKey.optional**：false
- **definitions.Status.fields.lastScanAt.type**：integer(i64)
- **definitions.Status.fields.lastScanAt.nullable**：false
- **definitions.Status.fields.lastScanAt.optional**：false
- **definitions.Status.fields.activeAccount.type**：AccountSummary|null
- **definitions.Status.fields.activeAccount.nullable**：true
- **definitions.Status.fields.activeAccount.optional**：false
- **definitions.Status.fields.usageSource.type**：enum(usage,api)
- **definitions.Status.fields.usageSource.nullable**：false
- **definitions.Status.fields.usageSource.optional**：false
- **definitions.Status.fields.autoSwitch.type**：AutoSwitch
- **definitions.Status.fields.autoSwitch.nullable**：false
- **definitions.Status.fields.autoSwitch.optional**：false
- **definitions.Status.fields.proxy.type**：NetworkSettingsDto
- **definitions.Status.fields.proxy.nullable**：false
- **definitions.Status.fields.proxy.optional**：false
- **definitions.Status.fields.apiConnectivity.type**：ApiConnectivity
- **definitions.Status.fields.apiConnectivity.nullable**：false
- **definitions.Status.fields.apiConnectivity.optional**：false
- **definitions.Status.fields.authRevision.type**：AuthRevision
- **definitions.Status.fields.authRevision.nullable**：false
- **definitions.Status.fields.authRevision.optional**：true
- **definitions.Status.omission**：authRevision omitted for None (first qword -1).
- **definitions.Paths.serializer**：0x140eb0570
- **definitions.Paths.fields.codexHome.type**：string
- **definitions.Paths.fields.codexHome.nullable**：false
- **definitions.Paths.fields.codexHome.optional**：false
- **definitions.Paths.fields.accountsPath.type**：string
- **definitions.Paths.fields.accountsPath.nullable**：false
- **definitions.Paths.fields.accountsPath.optional**：false
- **definitions.Paths.fields.authPath.type**：string
- **definitions.Paths.fields.authPath.nullable**：false
- **definitions.Paths.fields.authPath.optional**：false
- **definitions.Paths.fields.registryPath.type**：string
- **definitions.Paths.fields.registryPath.nullable**：false
- **definitions.Paths.fields.registryPath.optional**：false
- **definitions.Paths.fields.sessionsPath.type**：string
- **definitions.Paths.fields.sessionsPath.nullable**：false
- **definitions.Paths.fields.sessionsPath.optional**：false
- **definitions.Paths.fields.launchAgentPath.type**：string
- **definitions.Paths.fields.launchAgentPath.nullable**：false
- **definitions.Paths.fields.launchAgentPath.optional**：false
- **definitions.Paths.fields.autoSwitchLogPath.type**：string
- **definitions.Paths.fields.autoSwitchLogPath.nullable**：false
- **definitions.Paths.fields.autoSwitchLogPath.optional**：false
- **definitions.Paths.fields.authExists.type**：boolean
- **definitions.Paths.fields.authExists.nullable**：false
- **definitions.Paths.fields.authExists.optional**：false
- **definitions.Paths.fields.registryExists.type**：boolean
- **definitions.Paths.fields.registryExists.nullable**：false
- **definitions.Paths.fields.registryExists.optional**：false
- **definitions.Paths.fields.sessionsExists.type**：boolean
- **definitions.Paths.fields.sessionsExists.nullable**：false
- **definitions.Paths.fields.sessionsExists.optional**：false
- **definitions.AutoSwitch.serializer**：0x140eb0ad0
- **definitions.AutoSwitch.fields.enabled.type**：boolean
- **definitions.AutoSwitch.fields.enabled.nullable**：false
- **definitions.AutoSwitch.fields.enabled.optional**：false
- **definitions.AutoSwitch.fields.threshold5hPercent.type**：integer(i32)
- **definitions.AutoSwitch.fields.threshold5hPercent.nullable**：false
- **definitions.AutoSwitch.fields.threshold5hPercent.optional**：false
- **definitions.AutoSwitch.fields.thresholdWeeklyPercent.type**：integer(i32)
- **definitions.AutoSwitch.fields.thresholdWeeklyPercent.nullable**：false
- **definitions.AutoSwitch.fields.thresholdWeeklyPercent.optional**：false
- **definitions.AutoSwitch.fields.serviceLabel.type**：string
- **definitions.AutoSwitch.fields.serviceLabel.nullable**：false
- **definitions.AutoSwitch.fields.serviceLabel.optional**：false
- **definitions.AutoSwitch.fields.serviceState.type**：enum(running,stopped,notInstalled,unknown)
- **definitions.AutoSwitch.fields.serviceState.nullable**：false
- **definitions.AutoSwitch.fields.serviceState.optional**：false
- **definitions.NetworkSettingsDto.serializer**：0x140eb07f0
- **definitions.NetworkSettingsDto.fields.mode.type**：enum(direct,manual)
- **definitions.NetworkSettingsDto.fields.mode.nullable**：false
- **definitions.NetworkSettingsDto.fields.mode.optional**：false
- **definitions.NetworkSettingsDto.fields.url.type**：string|null
- **definitions.NetworkSettingsDto.fields.url.nullable**：true
- **definitions.NetworkSettingsDto.fields.url.optional**：false
- **definitions.NetworkSettingsDto.scope**：Only static serialization types; no machine settings or endpoint values inspected.
- **definitions.ApiConnectivity.serializer**：0x140eb0d30
- **definitions.ApiConnectivity.fields.usageStatus.type**：enum(unknown,reachable,unreachable)
- **definitions.ApiConnectivity.fields.usageStatus.nullable**：false
- **definitions.ApiConnectivity.fields.usageStatus.optional**：false
- **definitions.ApiConnectivity.fields.usageLastError.type**：string|null
- **definitions.ApiConnectivity.fields.usageLastError.nullable**：true
- **definitions.ApiConnectivity.fields.usageLastError.optional**：false
- **definitions.AuthRevision.serializer**：0x140eb1060
- **definitions.AuthRevision.fields.epoch.type**：string
- **definitions.AuthRevision.fields.epoch.nullable**：false
- **definitions.AuthRevision.fields.epoch.optional**：false
- **definitions.AuthRevision.fields.sequence.type**：integer(u64)
- **definitions.AuthRevision.fields.sequence.nullable**：false
- **definitions.AuthRevision.fields.sequence.optional**：false
- **definitions.AccountSummary.serializer**：0x140eaf510
- **definitions.AccountSummary.fields.accountKey.type**：string
- **definitions.AccountSummary.fields.accountKey.nullable**：false
- **definitions.AccountSummary.fields.accountKey.optional**：false
- **definitions.AccountSummary.fields.email.type**：string
- **definitions.AccountSummary.fields.email.nullable**：false
- **definitions.AccountSummary.fields.email.optional**：false
- **definitions.AccountSummary.fields.alias.type**：string
- **definitions.AccountSummary.fields.alias.nullable**：false
- **definitions.AccountSummary.fields.alias.optional**：false
- **definitions.AccountSummary.fields.accountName.type**：string|null
- **definitions.AccountSummary.fields.accountName.nullable**：true
- **definitions.AccountSummary.fields.accountName.optional**：false
- **definitions.AccountSummary.fields.workspaceName.type**：string|null
- **definitions.AccountSummary.fields.workspaceName.nullable**：true
- **definitions.AccountSummary.fields.workspaceName.optional**：false
- **definitions.AccountSummary.fields.profileName.type**：string|null
- **definitions.AccountSummary.fields.profileName.nullable**：true
- **definitions.AccountSummary.fields.profileName.optional**：false
- **definitions.AccountSummary.fields.plan.type**：enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)
- **definitions.AccountSummary.fields.plan.nullable**：false
- **definitions.AccountSummary.fields.plan.optional**：false
- **definitions.AccountSummary.fields.planSource.type**：enum(jwt,remote,usage)|null
- **definitions.AccountSummary.fields.planSource.nullable**：true
- **definitions.AccountSummary.fields.planSource.optional**：false
- **definitions.AccountSummary.fields.planObservedAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.planObservedAt.nullable**：true
- **definitions.AccountSummary.fields.planObservedAt.optional**：false
- **definitions.AccountSummary.fields.authMode.type**：enum(chatgpt,apikey,session)
- **definitions.AccountSummary.fields.authMode.nullable**：false
- **definitions.AccountSummary.fields.authMode.optional**：false
- **definitions.AccountSummary.fields.hasActiveSubscription.type**：boolean|null
- **definitions.AccountSummary.fields.hasActiveSubscription.nullable**：true
- **definitions.AccountSummary.fields.hasActiveSubscription.optional**：false
- **definitions.AccountSummary.fields.subscriptionExpiresAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.subscriptionExpiresAt.nullable**：true
- **definitions.AccountSummary.fields.subscriptionExpiresAt.optional**：false
- **definitions.AccountSummary.fields.subscriptionWillRenew.type**：boolean|null
- **definitions.AccountSummary.fields.subscriptionWillRenew.nullable**：true
- **definitions.AccountSummary.fields.subscriptionWillRenew.optional**：false
- **definitions.AccountSummary.fields.subscriptionStatus.type**：enum(active,inactive,unknown,stale)
- **definitions.AccountSummary.fields.subscriptionStatus.nullable**：false
- **definitions.AccountSummary.fields.subscriptionStatus.optional**：false
- **definitions.AccountSummary.fields.subscriptionSource.type**：enum(jwt,livePlan,remote)|null
- **definitions.AccountSummary.fields.subscriptionSource.nullable**：true
- **definitions.AccountSummary.fields.subscriptionSource.optional**：false
- **definitions.AccountSummary.fields.subscriptionObservedAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.subscriptionObservedAt.nullable**：true
- **definitions.AccountSummary.fields.subscriptionObservedAt.optional**：false
- **definitions.AccountSummary.fields.isActive.type**：boolean
- **definitions.AccountSummary.fields.isActive.nullable**：false
- **definitions.AccountSummary.fields.isActive.optional**：false
- **definitions.AccountSummary.fields.createdAt.type**：integer(i64)
- **definitions.AccountSummary.fields.createdAt.nullable**：false
- **definitions.AccountSummary.fields.createdAt.optional**：false
- **definitions.AccountSummary.fields.lastUsedAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.lastUsedAt.nullable**：true
- **definitions.AccountSummary.fields.lastUsedAt.optional**：false
- **definitions.AccountSummary.fields.lastUsageAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.lastUsageAt.nullable**：true
- **definitions.AccountSummary.fields.lastUsageAt.optional**：false
- **definitions.AccountSummary.fields.usageSource.type**：enum(usage,api)
- **definitions.AccountSummary.fields.usageSource.nullable**：false
- **definitions.AccountSummary.fields.usageSource.optional**：false
- **definitions.AccountSummary.fields.primaryWindow.type**：Window|null
- **definitions.AccountSummary.fields.primaryWindow.nullable**：true
- **definitions.AccountSummary.fields.primaryWindow.optional**：false
- **definitions.AccountSummary.fields.secondaryWindow.type**：Window|null
- **definitions.AccountSummary.fields.secondaryWindow.nullable**：true
- **definitions.AccountSummary.fields.secondaryWindow.optional**：false
- **definitions.AccountSummary.fields.availableResetCredits.type**：integer(u32)|null
- **definitions.AccountSummary.fields.availableResetCredits.nullable**：true
- **definitions.AccountSummary.fields.availableResetCredits.optional**：false
- **definitions.AccountSummary.fields.tokenStatus.type**：TokenStatus
- **definitions.AccountSummary.fields.tokenStatus.nullable**：false
- **definitions.AccountSummary.fields.tokenStatus.optional**：true
- **definitions.AccountSummary.omission**：tokenStatus omitted when its niche discriminant is 2; remaining nullable fields are emitted as null.
- **definitions.Window.serializer**：0x140eb1510
- **definitions.Window.fields.usedPercent.type**：number(f64)
- **definitions.Window.fields.usedPercent.nullable**：false
- **definitions.Window.fields.usedPercent.optional**：false
- **definitions.Window.fields.remainingPercent.type**：integer(i32)
- **definitions.Window.fields.remainingPercent.nullable**：false
- **definitions.Window.fields.remainingPercent.optional**：false
- **definitions.Window.fields.windowMinutes.type**：integer(i32)|null
- **definitions.Window.fields.windowMinutes.nullable**：true
- **definitions.Window.fields.windowMinutes.optional**：false
- **definitions.Window.fields.resetsAt.type**：integer(i64)|null
- **definitions.Window.fields.resetsAt.nullable**：true
- **definitions.Window.fields.resetsAt.optional**：false
- **definitions.TokenStatus.serializer**：0x140eafe50
- **definitions.TokenStatus.fields.kind.type**：enum(fresh,refreshed,noRefreshToken,refreshReused,refreshFailed)
- **definitions.TokenStatus.fields.kind.nullable**：false
- **definitions.TokenStatus.fields.kind.optional**：false
- **definitions.TokenStatus.fields.credentialGeneration.type**：string
- **definitions.TokenStatus.fields.credentialGeneration.nullable**：false
- **definitions.TokenStatus.fields.credentialGeneration.optional**：true
- **definitions.TokenStatus.fields.accessTokenExpiresAt.type**：integer(i64)
- **definitions.TokenStatus.fields.accessTokenExpiresAt.nullable**：false
- **definitions.TokenStatus.fields.accessTokenExpiresAt.optional**：true
- **definitions.TokenStatus.omission**：credentialGeneration is omitted for None; accessTokenExpiresAt is omitted for None; neither is emitted as null by this object serializer.
- **definitions.RefreshReport.serializer**：0x140ea8c70
- **definitions.RefreshReport.fields.revision.type**：string
- **definitions.RefreshReport.fields.revision.nullable**：false
- **definitions.RefreshReport.fields.revision.optional**：false
- **definitions.RefreshReport.fields.scope.type**：enum(full,usage,account)
- **definitions.RefreshReport.fields.scope.nullable**：false
- **definitions.RefreshReport.fields.scope.optional**：false
- **definitions.RefreshReport.fields.accountKey.type**：string|null
- **definitions.RefreshReport.fields.accountKey.nullable**：true
- **definitions.RefreshReport.fields.accountKey.optional**：false
- **definitions.RefreshReport.fields.startedAt.type**：integer(i64)
- **definitions.RefreshReport.fields.startedAt.nullable**：false
- **definitions.RefreshReport.fields.startedAt.optional**：false
- **definitions.RefreshReport.fields.finishedAt.type**：integer(i64)
- **definitions.RefreshReport.fields.finishedAt.nullable**：false
- **definitions.RefreshReport.fields.finishedAt.optional**：false
- **definitions.RefreshReport.fields.token.type**：Stage
- **definitions.RefreshReport.fields.token.nullable**：false
- **definitions.RefreshReport.fields.token.optional**：false
- **definitions.RefreshReport.fields.metadata.type**：Stage
- **definitions.RefreshReport.fields.metadata.nullable**：false
- **definitions.RefreshReport.fields.metadata.optional**：false
- **definitions.RefreshReport.fields.usage.type**：Stage
- **definitions.RefreshReport.fields.usage.nullable**：false
- **definitions.RefreshReport.fields.usage.optional**：false
- **definitions.Stage.serializer**：0x140ea8b20
- **definitions.Stage.fields.attempted.type**：integer(i32)
- **definitions.Stage.fields.attempted.nullable**：false
- **definitions.Stage.fields.attempted.optional**：false
- **definitions.Stage.fields.succeeded.type**：integer(i32)
- **definitions.Stage.fields.succeeded.nullable**：false
- **definitions.Stage.fields.succeeded.optional**：false
- **definitions.Stage.fields.failed.type**：integer(i32)
- **definitions.Stage.fields.failed.nullable**：false
- **definitions.Stage.fields.failed.optional**：false
- **definitions.Stage.fields.status.type**：enum(skipped,succeeded,partial,failed)
- **definitions.Stage.fields.status.nullable**：false
- **definitions.Stage.fields.status.optional**：false

**错误与 IPC 路径**

- **request.condition**：missing required key, wrong JSON type or invalid managed State extraction
- **request.mapping**：Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types.
- **join.condition**：spawn_blocking join error / panic / cancellation
- **join.mapping**：JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine.
- **serialization.condition**：JSON encoding fails
- **serialization.mapping**：response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO.
- **business[0].condition**：account key absent or matching snapshot is unreadable
- **business[0].message**：Account not found or snapshot unreadable
- **business[1].condition**：credentials cannot yield an authenticated request context
- **business[1].messages[0]**：Account credentials cannot produce an API request context
- **business[1].messages[1]**：refreshed account has no API request context
- **business[2].condition**：refresh-token operation fails
- **business[2].message**：Token refresh failed, cannot fetch quota
- **business[3].condition**：wham/usage 401 following refresh
- **business[3].messages[0]**：access token was rejected after OAuth refresh
- **business[3].messages[1]**：refreshed access token was rejected by wham/usage
- **business[4].condition**：quota transport/status/JSON/size failure
- **business[4].mapping**：core error formatted, per-account status/last error updated; response byte cap 512 KiB.
- **business[5].condition**：progressive state save fails
- **business[5].warning**：PROGRESSIVE_STATE_SAVE_FAILED; result assembly continues with warning.
- **business[6].condition**：a particular account fails during aggregate refresh
- **business[6].mapping**：aggregate refresh continues collecting per-account errors and stage counts; snapshot report records partial/failed instead of claiming all requests succeeded.
- **business[7].condition**：repository/JoinHandle fails at whole-command boundary
- **business[7].mapping**：invoke rejects formatted string; emitted/written state is not transactionally reversed.

**⚠ 副作用**

- **[0]**：Reads repository registry, credential and progressive usage state; assembles status, accounts, optional refreshReport, warnings and auth revision.
- **[1]**：⚠ Repository preparation can recover prior account journal/state and repair the Windows auto-switch scheduled task when enabled: 0x140c8a570 -> 0x140f23450 launches schtasks create and verifies installation; failures append AUTO_SWITCH_DAEMON_REPAIR_FAILED instead of claiming pure read-only behavior.
- **[2]**：⚠ Refreshes accounts with network/credential operations, progressive-state merge, disk persistence and usage-history/report updates.
- **[3]**：Publishes runtime snapshot after merge; aggregate per-account failures are reflected in warnings and refreshReport.

**业务终点**

- **description**：entry 0x140956450 -> blocking closure 0x140199cd0 -> core 0x14017e030 -> per-account refresh futures/results -> merge/persist -> snapshot response + runtime event.
- **usage_endpoint**：https://chatgpt.com/backend-api/wham/usage

**Windows 边界**

- **[0]**：本轮证据只来自 AiMaMi 1.2.8 win64.exe，SHA-256 与 39719936 字节已活体验证。
- **[1]**：Windows repository mutex uses InterlockedCompareExchange8, poison handling and WakeByAddressSingle; OS handle owners close with CloseHandle on success/error paths.
- **[2]**：未运行目标 App 业务命令；静态读 IDA 不等同于真实 App 对照。

**已确认实现链**

- **[0].ea**：0x140956450
- **[0].role**：Tauri argument extraction and async poll/JoinHandle completion
- **[0].terminus_type**：command_entry
- **[1].ea**：0x140199cd0
- **[1].role**：Verified Windows business body
- **[1].terminus_type**：business_body
- **[2].ea**：0x14017e030
- **[2].role**：aggregate usage-refresh business state machine
- **[2].terminus_type**：business_helper
- **[3].ea**：0x140c8a570
- **[3].role**：prepared repository/repair warnings
- **[3].terminus_type**：business_helper
- **[4].ea**：0x140cc7490
- **[4].role**：per-account credential and usage refresh
- **[4].terminus_type**：business_helper
- **[5].ea**：0x140c00ab0
- **[5].role**：OAuth/session token-refresh policy and credential synchronization
- **[5].terminus_type**：business_helper
- **[6].ea**：0x140ccb740
- **[6].role**：usage request and one forced OAuth refresh/retry on 401
- **[6].terminus_type**：business_helper
- **[7].ea**：0x140b7cd40
- **[7].role**：GET wham/usage, 2xx, <=512 KiB JSON and typed quota parsing
- **[7].terminus_type**：http_read
- **[8].ea**：0x140ccb070
- **[8].role**：metadata entitlement request and refresh TTL handling
- **[8].terminus_type**：http_read
- **[9].ea**：0x140c8f800
- **[9].role**：merge refreshed state into current repository
- **[9].terminus_type**：filesystem_write
- **[10].ea**：0x140e42c20
- **[10].role**：atomic progressive/credential/registry writer
- **[10].terminus_type**：filesystem_write
- **[11].ea**：0x140cc3e10
- **[11].role**：refresh report counters/status/timestamps
- **[11].terminus_type**：business_helper
- **[12].ea**：0x1401834d0
- **[12].role**：publish runtime snapshot/revision and change event
- **[12].terminus_type**：event
- **[13].ea**：0x140f55580
- **[13].role**：snapshot response serialization
- **[13].terminus_type**：serialization

### `remove_accounts`

入口 `0x140950860`；body/poll `0x140135af0`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-accounts.jsonl` 第 11 行。

**请求参数与校验**

- **arguments.accountKeys.type**：array<string>
- **arguments.accountKeys.required**：true
- **arguments.accountKeys.nullable**：false
- **arguments.accountKeys.reader**：0x1403dfb00
- **arguments.accountKeys.default**：none
- **arguments.accountKeys.validation**：Required array of strings; missing/null/wrong element types reject before body. Selected credential paths and account-domain identity are checked before staging. Active account is protected.
- **serialization**：camelCase keys are read in the Windows entry; no macOS backend extrapolation.
- **validation_evidence[0]**：0x140eaab00
- **validation_evidence[1]**：0x1403dfb00
- **validation_evidence[2]**：0x140950860
- **validation_evidence[3]**：0x1409bf790
- **validation_evidence[4]**：0x140047300

**成功返回 DTO 与序列化边界**

- **transport**：Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.
- **encoder**：0x140f536e0
- **fields.schemaVersion.type**：integer(i32)=1
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.optional**：false
- **fields.success.type**：boolean=true
- **fields.success.nullable**：false
- **fields.success.optional**：false
- **fields.code.type**：string="ok"
- **fields.code.nullable**：false
- **fields.code.optional**：false
- **fields.message.type**：string="Success"
- **fields.message.nullable**：false
- **fields.message.optional**：false
- **fields.warnings.type**：Warning[]
- **fields.warnings.nullable**：false
- **fields.warnings.optional**：false
- **fields.data.type**：command-specific object
- **fields.data.nullable**：false
- **fields.data.optional**：false
- **data.type**：object
- **data.fields.removedAccountKeys.type**：string[]
- **data.fields.removedAccountKeys.nullable**：false
- **data.fields.removedAccountKeys.optional**：false
- **data.fields.removedCount.type**：integer(i32)
- **data.fields.removedCount.nullable**：false
- **data.fields.removedCount.optional**：false
- **data.fields.activeAccountKey.type**：string|null
- **data.fields.activeAccountKey.nullable**：true
- **data.fields.activeAccountKey.optional**：false
- **definitions.Warning.serializer**：0x140eb13f0
- **definitions.Warning.fields.code.type**：string
- **definitions.Warning.fields.code.nullable**：false
- **definitions.Warning.fields.code.optional**：false
- **definitions.Warning.fields.message.type**：string
- **definitions.Warning.fields.message.nullable**：false
- **definitions.Warning.fields.message.optional**：false

**错误与 IPC 路径**

- **request.condition**：missing required key, wrong JSON type or invalid managed State extraction
- **request.mapping**：Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types.
- **join.condition**：spawn_blocking join error / panic / cancellation
- **join.mapping**：JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine.
- **serialization.condition**：JSON encoding fails
- **serialization.mapping**：response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO.
- **business[0].condition**：selected set includes the current active account
- **business[0].message**：Cannot remove the currently active account snapshot.
- **business[1].condition**：registry/credential path/domain lock or staging failure
- **business[1].mapping**：formatted repository error; journal/staging compensation is attempted where removal has begun.
- **business[2].condition**：registry commit fails
- **business[2].mapping**：restore staged private state using 0x140c79b40; compensation error is retained by the combined error path.
- **business[3].condition**：post-commit private cleanup fails
- **business[3].warning**：Account removal completed; private cleanup will retry on next startup.
- **business[4].condition**：runtime refresh after removal fails
- **business[4].diagnostic**：entry performs post-commit refresh and diagnostic logging; deletion is not automatically rolled back by that later diagnostic.

**⚠ 副作用**

- **[0]**：⚠ Deletes selected account snapshots/private account state and removes their registry records. Active account snapshot removal is rejected.
- **[1]**：⚠ Uses a removal journal/staging directory; commit failure attempts restoration; post-commit cleanup failure can leave staged private files for startup retry.
- **[2]**：Reconciles progressive/cache state and refreshes runtime after successful logical removal.

**业务终点**

- **description**：validated selected keys + active protection -> stage private state under account-domain lock -> update/persist registry -> cleanup staging/journal or preserve retry warning -> typed removed summary and runtime refresh.
- **commit_boundary**：registry write success separates rollback from cleanup-only warning

**Windows 边界**

- **[0]**：本轮证据只来自 AiMaMi 1.2.8 win64.exe，SHA-256 与 39719936 字节已活体验证。
- **[1]**：Windows repository mutex uses InterlockedCompareExchange8, poison handling and WakeByAddressSingle; OS handle owners close with CloseHandle on success/error paths.
- **[2]**：未运行目标 App 业务命令；静态读 IDA 不等同于真实 App 对照。

**已确认实现链**

- **[0].ea**：0x140950860
- **[0].role**：Tauri argument extraction and async poll/JoinHandle completion
- **[0].terminus_type**：command_entry
- **[1].ea**：0x140135af0
- **[1].role**：Verified Windows business body
- **[1].terminus_type**：business_body
- **[2].ea**：0x140c7dc00
- **[2].role**：validated removal transaction
- **[2].terminus_type**：business_helper
- **[3].ea**：0x140c6e450
- **[3].role**：registry read/parse
- **[3].terminus_type**：filesystem_read
- **[4].ea**：0x140c78df0
- **[4].role**：stage private files and journal
- **[4].terminus_type**：destructive_filesystem_stage
- **[5].ea**：0x140c81e90
- **[5].role**：registry commit via atomic writer
- **[5].terminus_type**：filesystem_write
- **[6].ea**：0x140c79b40
- **[6].role**：restore staged private files on commit failure
- **[6].terminus_type**：filesystem_compensation
- **[7].ea**：0x140c78c50
- **[7].role**：remove staged private directory and journal
- **[7].terminus_type**：destructive_filesystem_cleanup
- **[8].ea**：0x140f07d60
- **[8].role**：ok envelope and warnings
- **[8].terminus_type**：response
- **[9].ea**：0x140f536e0
- **[9].role**：removed summary encoder
- **[9].terminus_type**：serialization

### `set_account_alias`

入口 `0x14094ede0`；body/poll `0x140130ac0`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-accounts.jsonl` 第 12 行。

**请求参数与校验**

- **arguments.accountKey.type**：string
- **arguments.accountKey.required**：true
- **arguments.accountKey.nullable**：false
- **arguments.accountKey.reader**：0x140e71a80
- **arguments.accountKey.default**：none
- **arguments.alias.type**：string
- **arguments.alias.required**：true
- **arguments.alias.nullable**：false
- **arguments.alias.reader**：0x140e71a80
- **arguments.alias.default**：none
- **arguments.alias.validation**：0x1407e7b40 trims whitespace, allows empty alias, max256 UTF-8 bytes; rejects U+0000..001F, U+007F..009F and U+2028/U+2029.
- **serialization**：camelCase keys are read in the Windows entry; no macOS backend extrapolation.
- **validation_evidence[0]**：0x140e71a80
- **validation_evidence[1]**：0x140ea89e0
- **validation_evidence[2]**：0x140eb0e50
- **validation_evidence[3]**：0x140e437a0

**成功返回 DTO 与序列化边界**

- **transport**：Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.
- **encoder**：0x140f55580
- **fields.schemaVersion.type**：integer(i32)=1
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.optional**：false
- **fields.success.type**：boolean=true
- **fields.success.nullable**：false
- **fields.success.optional**：false
- **fields.code.type**：string="ok"
- **fields.code.nullable**：false
- **fields.code.optional**：false
- **fields.message.type**：string="Success"
- **fields.message.nullable**：false
- **fields.message.optional**：false
- **fields.warnings.type**：Warning[]
- **fields.warnings.nullable**：false
- **fields.warnings.optional**：false
- **fields.data.type**：command-specific object
- **fields.data.nullable**：false
- **fields.data.optional**：false
- **data.type**：Snapshot
- **data.nullable**：false
- **definitions.Warning.serializer**：0x140eb13f0
- **definitions.Warning.fields.code.type**：string
- **definitions.Warning.fields.code.nullable**：false
- **definitions.Warning.fields.code.optional**：false
- **definitions.Warning.fields.message.type**：string
- **definitions.Warning.fields.message.nullable**：false
- **definitions.Warning.fields.message.optional**：false
- **definitions.Snapshot.serializer**：0x140ea89e0
- **definitions.Snapshot.fields.status.type**：Status
- **definitions.Snapshot.fields.status.nullable**：false
- **definitions.Snapshot.fields.status.optional**：false
- **definitions.Snapshot.fields.accounts.type**：AccountSummary[]
- **definitions.Snapshot.fields.accounts.nullable**：false
- **definitions.Snapshot.fields.accounts.optional**：false
- **definitions.Snapshot.fields.refreshReport.type**：RefreshReport
- **definitions.Snapshot.fields.refreshReport.nullable**：false
- **definitions.Snapshot.fields.refreshReport.optional**：true
- **definitions.Snapshot.omission**：refreshReport omitted for None (first qword -1).
- **definitions.Status.serializer**：0x140eb0e50
- **definitions.Status.fields.paths.type**：Paths
- **definitions.Status.fields.paths.nullable**：false
- **definitions.Status.fields.paths.optional**：false
- **definitions.Status.fields.accountCount.type**：integer(i32)
- **definitions.Status.fields.accountCount.nullable**：false
- **definitions.Status.fields.accountCount.optional**：false
- **definitions.Status.fields.activeAccountKey.type**：string|null
- **definitions.Status.fields.activeAccountKey.nullable**：true
- **definitions.Status.fields.activeAccountKey.optional**：false
- **definitions.Status.fields.lastScanAt.type**：integer(i64)
- **definitions.Status.fields.lastScanAt.nullable**：false
- **definitions.Status.fields.lastScanAt.optional**：false
- **definitions.Status.fields.activeAccount.type**：AccountSummary|null
- **definitions.Status.fields.activeAccount.nullable**：true
- **definitions.Status.fields.activeAccount.optional**：false
- **definitions.Status.fields.usageSource.type**：enum(usage,api)
- **definitions.Status.fields.usageSource.nullable**：false
- **definitions.Status.fields.usageSource.optional**：false
- **definitions.Status.fields.autoSwitch.type**：AutoSwitch
- **definitions.Status.fields.autoSwitch.nullable**：false
- **definitions.Status.fields.autoSwitch.optional**：false
- **definitions.Status.fields.proxy.type**：NetworkSettingsDto
- **definitions.Status.fields.proxy.nullable**：false
- **definitions.Status.fields.proxy.optional**：false
- **definitions.Status.fields.apiConnectivity.type**：ApiConnectivity
- **definitions.Status.fields.apiConnectivity.nullable**：false
- **definitions.Status.fields.apiConnectivity.optional**：false
- **definitions.Status.fields.authRevision.type**：AuthRevision
- **definitions.Status.fields.authRevision.nullable**：false
- **definitions.Status.fields.authRevision.optional**：true
- **definitions.Status.omission**：authRevision omitted for None (first qword -1).
- **definitions.Paths.serializer**：0x140eb0570
- **definitions.Paths.fields.codexHome.type**：string
- **definitions.Paths.fields.codexHome.nullable**：false
- **definitions.Paths.fields.codexHome.optional**：false
- **definitions.Paths.fields.accountsPath.type**：string
- **definitions.Paths.fields.accountsPath.nullable**：false
- **definitions.Paths.fields.accountsPath.optional**：false
- **definitions.Paths.fields.authPath.type**：string
- **definitions.Paths.fields.authPath.nullable**：false
- **definitions.Paths.fields.authPath.optional**：false
- **definitions.Paths.fields.registryPath.type**：string
- **definitions.Paths.fields.registryPath.nullable**：false
- **definitions.Paths.fields.registryPath.optional**：false
- **definitions.Paths.fields.sessionsPath.type**：string
- **definitions.Paths.fields.sessionsPath.nullable**：false
- **definitions.Paths.fields.sessionsPath.optional**：false
- **definitions.Paths.fields.launchAgentPath.type**：string
- **definitions.Paths.fields.launchAgentPath.nullable**：false
- **definitions.Paths.fields.launchAgentPath.optional**：false
- **definitions.Paths.fields.autoSwitchLogPath.type**：string
- **definitions.Paths.fields.autoSwitchLogPath.nullable**：false
- **definitions.Paths.fields.autoSwitchLogPath.optional**：false
- **definitions.Paths.fields.authExists.type**：boolean
- **definitions.Paths.fields.authExists.nullable**：false
- **definitions.Paths.fields.authExists.optional**：false
- **definitions.Paths.fields.registryExists.type**：boolean
- **definitions.Paths.fields.registryExists.nullable**：false
- **definitions.Paths.fields.registryExists.optional**：false
- **definitions.Paths.fields.sessionsExists.type**：boolean
- **definitions.Paths.fields.sessionsExists.nullable**：false
- **definitions.Paths.fields.sessionsExists.optional**：false
- **definitions.AutoSwitch.serializer**：0x140eb0ad0
- **definitions.AutoSwitch.fields.enabled.type**：boolean
- **definitions.AutoSwitch.fields.enabled.nullable**：false
- **definitions.AutoSwitch.fields.enabled.optional**：false
- **definitions.AutoSwitch.fields.threshold5hPercent.type**：integer(i32)
- **definitions.AutoSwitch.fields.threshold5hPercent.nullable**：false
- **definitions.AutoSwitch.fields.threshold5hPercent.optional**：false
- **definitions.AutoSwitch.fields.thresholdWeeklyPercent.type**：integer(i32)
- **definitions.AutoSwitch.fields.thresholdWeeklyPercent.nullable**：false
- **definitions.AutoSwitch.fields.thresholdWeeklyPercent.optional**：false
- **definitions.AutoSwitch.fields.serviceLabel.type**：string
- **definitions.AutoSwitch.fields.serviceLabel.nullable**：false
- **definitions.AutoSwitch.fields.serviceLabel.optional**：false
- **definitions.AutoSwitch.fields.serviceState.type**：enum(running,stopped,notInstalled,unknown)
- **definitions.AutoSwitch.fields.serviceState.nullable**：false
- **definitions.AutoSwitch.fields.serviceState.optional**：false
- **definitions.NetworkSettingsDto.serializer**：0x140eb07f0
- **definitions.NetworkSettingsDto.fields.mode.type**：enum(direct,manual)
- **definitions.NetworkSettingsDto.fields.mode.nullable**：false
- **definitions.NetworkSettingsDto.fields.mode.optional**：false
- **definitions.NetworkSettingsDto.fields.url.type**：string|null
- **definitions.NetworkSettingsDto.fields.url.nullable**：true
- **definitions.NetworkSettingsDto.fields.url.optional**：false
- **definitions.NetworkSettingsDto.scope**：Only static serialization types; no machine settings or endpoint values inspected.
- **definitions.ApiConnectivity.serializer**：0x140eb0d30
- **definitions.ApiConnectivity.fields.usageStatus.type**：enum(unknown,reachable,unreachable)
- **definitions.ApiConnectivity.fields.usageStatus.nullable**：false
- **definitions.ApiConnectivity.fields.usageStatus.optional**：false
- **definitions.ApiConnectivity.fields.usageLastError.type**：string|null
- **definitions.ApiConnectivity.fields.usageLastError.nullable**：true
- **definitions.ApiConnectivity.fields.usageLastError.optional**：false
- **definitions.AuthRevision.serializer**：0x140eb1060
- **definitions.AuthRevision.fields.epoch.type**：string
- **definitions.AuthRevision.fields.epoch.nullable**：false
- **definitions.AuthRevision.fields.epoch.optional**：false
- **definitions.AuthRevision.fields.sequence.type**：integer(u64)
- **definitions.AuthRevision.fields.sequence.nullable**：false
- **definitions.AuthRevision.fields.sequence.optional**：false
- **definitions.AccountSummary.serializer**：0x140eaf510
- **definitions.AccountSummary.fields.accountKey.type**：string
- **definitions.AccountSummary.fields.accountKey.nullable**：false
- **definitions.AccountSummary.fields.accountKey.optional**：false
- **definitions.AccountSummary.fields.email.type**：string
- **definitions.AccountSummary.fields.email.nullable**：false
- **definitions.AccountSummary.fields.email.optional**：false
- **definitions.AccountSummary.fields.alias.type**：string
- **definitions.AccountSummary.fields.alias.nullable**：false
- **definitions.AccountSummary.fields.alias.optional**：false
- **definitions.AccountSummary.fields.accountName.type**：string|null
- **definitions.AccountSummary.fields.accountName.nullable**：true
- **definitions.AccountSummary.fields.accountName.optional**：false
- **definitions.AccountSummary.fields.workspaceName.type**：string|null
- **definitions.AccountSummary.fields.workspaceName.nullable**：true
- **definitions.AccountSummary.fields.workspaceName.optional**：false
- **definitions.AccountSummary.fields.profileName.type**：string|null
- **definitions.AccountSummary.fields.profileName.nullable**：true
- **definitions.AccountSummary.fields.profileName.optional**：false
- **definitions.AccountSummary.fields.plan.type**：enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)
- **definitions.AccountSummary.fields.plan.nullable**：false
- **definitions.AccountSummary.fields.plan.optional**：false
- **definitions.AccountSummary.fields.planSource.type**：enum(jwt,remote,usage)|null
- **definitions.AccountSummary.fields.planSource.nullable**：true
- **definitions.AccountSummary.fields.planSource.optional**：false
- **definitions.AccountSummary.fields.planObservedAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.planObservedAt.nullable**：true
- **definitions.AccountSummary.fields.planObservedAt.optional**：false
- **definitions.AccountSummary.fields.authMode.type**：enum(chatgpt,apikey,session)
- **definitions.AccountSummary.fields.authMode.nullable**：false
- **definitions.AccountSummary.fields.authMode.optional**：false
- **definitions.AccountSummary.fields.hasActiveSubscription.type**：boolean|null
- **definitions.AccountSummary.fields.hasActiveSubscription.nullable**：true
- **definitions.AccountSummary.fields.hasActiveSubscription.optional**：false
- **definitions.AccountSummary.fields.subscriptionExpiresAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.subscriptionExpiresAt.nullable**：true
- **definitions.AccountSummary.fields.subscriptionExpiresAt.optional**：false
- **definitions.AccountSummary.fields.subscriptionWillRenew.type**：boolean|null
- **definitions.AccountSummary.fields.subscriptionWillRenew.nullable**：true
- **definitions.AccountSummary.fields.subscriptionWillRenew.optional**：false
- **definitions.AccountSummary.fields.subscriptionStatus.type**：enum(active,inactive,unknown,stale)
- **definitions.AccountSummary.fields.subscriptionStatus.nullable**：false
- **definitions.AccountSummary.fields.subscriptionStatus.optional**：false
- **definitions.AccountSummary.fields.subscriptionSource.type**：enum(jwt,livePlan,remote)|null
- **definitions.AccountSummary.fields.subscriptionSource.nullable**：true
- **definitions.AccountSummary.fields.subscriptionSource.optional**：false
- **definitions.AccountSummary.fields.subscriptionObservedAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.subscriptionObservedAt.nullable**：true
- **definitions.AccountSummary.fields.subscriptionObservedAt.optional**：false
- **definitions.AccountSummary.fields.isActive.type**：boolean
- **definitions.AccountSummary.fields.isActive.nullable**：false
- **definitions.AccountSummary.fields.isActive.optional**：false
- **definitions.AccountSummary.fields.createdAt.type**：integer(i64)
- **definitions.AccountSummary.fields.createdAt.nullable**：false
- **definitions.AccountSummary.fields.createdAt.optional**：false
- **definitions.AccountSummary.fields.lastUsedAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.lastUsedAt.nullable**：true
- **definitions.AccountSummary.fields.lastUsedAt.optional**：false
- **definitions.AccountSummary.fields.lastUsageAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.lastUsageAt.nullable**：true
- **definitions.AccountSummary.fields.lastUsageAt.optional**：false
- **definitions.AccountSummary.fields.usageSource.type**：enum(usage,api)
- **definitions.AccountSummary.fields.usageSource.nullable**：false
- **definitions.AccountSummary.fields.usageSource.optional**：false
- **definitions.AccountSummary.fields.primaryWindow.type**：Window|null
- **definitions.AccountSummary.fields.primaryWindow.nullable**：true
- **definitions.AccountSummary.fields.primaryWindow.optional**：false
- **definitions.AccountSummary.fields.secondaryWindow.type**：Window|null
- **definitions.AccountSummary.fields.secondaryWindow.nullable**：true
- **definitions.AccountSummary.fields.secondaryWindow.optional**：false
- **definitions.AccountSummary.fields.availableResetCredits.type**：integer(u32)|null
- **definitions.AccountSummary.fields.availableResetCredits.nullable**：true
- **definitions.AccountSummary.fields.availableResetCredits.optional**：false
- **definitions.AccountSummary.fields.tokenStatus.type**：TokenStatus
- **definitions.AccountSummary.fields.tokenStatus.nullable**：false
- **definitions.AccountSummary.fields.tokenStatus.optional**：true
- **definitions.AccountSummary.omission**：tokenStatus omitted when its niche discriminant is 2; remaining nullable fields are emitted as null.
- **definitions.Window.serializer**：0x140eb1510
- **definitions.Window.fields.usedPercent.type**：number(f64)
- **definitions.Window.fields.usedPercent.nullable**：false
- **definitions.Window.fields.usedPercent.optional**：false
- **definitions.Window.fields.remainingPercent.type**：integer(i32)
- **definitions.Window.fields.remainingPercent.nullable**：false
- **definitions.Window.fields.remainingPercent.optional**：false
- **definitions.Window.fields.windowMinutes.type**：integer(i32)|null
- **definitions.Window.fields.windowMinutes.nullable**：true
- **definitions.Window.fields.windowMinutes.optional**：false
- **definitions.Window.fields.resetsAt.type**：integer(i64)|null
- **definitions.Window.fields.resetsAt.nullable**：true
- **definitions.Window.fields.resetsAt.optional**：false
- **definitions.TokenStatus.serializer**：0x140eafe50
- **definitions.TokenStatus.fields.kind.type**：enum(fresh,refreshed,noRefreshToken,refreshReused,refreshFailed)
- **definitions.TokenStatus.fields.kind.nullable**：false
- **definitions.TokenStatus.fields.kind.optional**：false
- **definitions.TokenStatus.fields.credentialGeneration.type**：string
- **definitions.TokenStatus.fields.credentialGeneration.nullable**：false
- **definitions.TokenStatus.fields.credentialGeneration.optional**：true
- **definitions.TokenStatus.fields.accessTokenExpiresAt.type**：integer(i64)
- **definitions.TokenStatus.fields.accessTokenExpiresAt.nullable**：false
- **definitions.TokenStatus.fields.accessTokenExpiresAt.optional**：true
- **definitions.TokenStatus.omission**：credentialGeneration is omitted for None; accessTokenExpiresAt is omitted for None; neither is emitted as null by this object serializer.
- **definitions.RefreshReport.serializer**：0x140ea8c70
- **definitions.RefreshReport.fields.revision.type**：string
- **definitions.RefreshReport.fields.revision.nullable**：false
- **definitions.RefreshReport.fields.revision.optional**：false
- **definitions.RefreshReport.fields.scope.type**：enum(full,usage,account)
- **definitions.RefreshReport.fields.scope.nullable**：false
- **definitions.RefreshReport.fields.scope.optional**：false
- **definitions.RefreshReport.fields.accountKey.type**：string|null
- **definitions.RefreshReport.fields.accountKey.nullable**：true
- **definitions.RefreshReport.fields.accountKey.optional**：false
- **definitions.RefreshReport.fields.startedAt.type**：integer(i64)
- **definitions.RefreshReport.fields.startedAt.nullable**：false
- **definitions.RefreshReport.fields.startedAt.optional**：false
- **definitions.RefreshReport.fields.finishedAt.type**：integer(i64)
- **definitions.RefreshReport.fields.finishedAt.nullable**：false
- **definitions.RefreshReport.fields.finishedAt.optional**：false
- **definitions.RefreshReport.fields.token.type**：Stage
- **definitions.RefreshReport.fields.token.nullable**：false
- **definitions.RefreshReport.fields.token.optional**：false
- **definitions.RefreshReport.fields.metadata.type**：Stage
- **definitions.RefreshReport.fields.metadata.nullable**：false
- **definitions.RefreshReport.fields.metadata.optional**：false
- **definitions.RefreshReport.fields.usage.type**：Stage
- **definitions.RefreshReport.fields.usage.nullable**：false
- **definitions.RefreshReport.fields.usage.optional**：false
- **definitions.Stage.serializer**：0x140ea8b20
- **definitions.Stage.fields.attempted.type**：integer(i32)
- **definitions.Stage.fields.attempted.nullable**：false
- **definitions.Stage.fields.attempted.optional**：false
- **definitions.Stage.fields.succeeded.type**：integer(i32)
- **definitions.Stage.fields.succeeded.nullable**：false
- **definitions.Stage.fields.succeeded.optional**：false
- **definitions.Stage.fields.failed.type**：integer(i32)
- **definitions.Stage.fields.failed.nullable**：false
- **definitions.Stage.fields.failed.optional**：false
- **definitions.Stage.fields.status.type**：enum(skipped,succeeded,partial,failed)
- **definitions.Stage.fields.status.nullable**：false
- **definitions.Stage.fields.status.optional**：false

**错误与 IPC 路径**

- **request.condition**：missing required key, wrong JSON type or invalid managed State extraction
- **request.mapping**：Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types.
- **join.condition**：spawn_blocking join error / panic / cancellation
- **join.mapping**：JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine.
- **serialization.condition**：JSON encoding fails
- **serialization.mapping**：response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO.
- **business[0].condition**：alias exceeds length or contains prohibited control/line separator
- **business[0].message**：Invalid account remark
- **business[1].condition**：requested account vanished
- **business[1].message**：Account is no longer available
- **business[2].condition**：missing credential/registry entry, domain-lock, metadata save or mutex poison
- **business[2].mapping**：formatted core error to invoke rejection; no network call in alias mutation body.
- **business[3].condition**：post-mutation snapshot comparison/persist helper reports error
- **business[3].mapping**：0x140ca3630 error is logged; successful constructed snapshot is still returned.

**⚠ 副作用**

- **[0]**：⚠ Updates alias metadata for the matching registry account under account-domain/repository locks; a changed alias persists registry with backup/atomic replacement.
- **[1]**：Updates matching account summary and active account summary when present, then returns the same Snapshot DTO.
- **[2]**：Reads cached runtime snapshot before mutation to preserve status fields; no independent HTTP request in this handler.
- **[3]**：⚠ Writes snapshot cache through 0x140ca3630 -> 0x1400449b0 when content changed; failure is diagnostic and does not replace the successful Snapshot return.

**业务终点**

- **description**：trim/validate alias -> lock account domain -> reload registry/current snapshot -> update matching alias -> atomic registry save -> rebuild snapshot -> log comparison/persist error non-fatally -> return.

**Windows 边界**

- **[0]**：本轮证据只来自 AiMaMi 1.2.8 win64.exe，SHA-256 与 39719936 字节已活体验证。
- **[1]**：Windows repository mutex uses InterlockedCompareExchange8, poison handling and WakeByAddressSingle; OS handle owners close with CloseHandle on success/error paths.
- **[2]**：未运行目标 App 业务命令；静态读 IDA 不等同于真实 App 对照。

**已确认实现链**

- **[0].ea**：0x14094ede0
- **[0].role**：Tauri argument extraction and async poll/JoinHandle completion
- **[0].terminus_type**：command_entry
- **[1].ea**：0x140130ac0
- **[1].role**：Verified Windows business body
- **[1].terminus_type**：business_body
- **[2].ea**：0x140179460
- **[2].role**：pre-mutation snapshot/status observation
- **[2].terminus_type**：business_helper
- **[3].ea**：0x140c6e7b0
- **[3].role**：alias validation/update and rebuilt snapshot
- **[3].terminus_type**：business_helper
- **[4].ea**：0x1407e7b40
- **[4].role**：trim/length/control validation
- **[4].terminus_type**：business_helper
- **[5].ea**：0x140c80730
- **[5].role**：load current repository state
- **[5].terminus_type**：business_helper
- **[6].ea**：0x140c81e90
- **[6].role**：changed alias registry commit
- **[6].terminus_type**：filesystem_write
- **[7].ea**：0x140e42c20
- **[7].role**：atomic write/flush/replace
- **[7].terminus_type**：filesystem_write
- **[8].ea**：0x140ca44e0
- **[8].role**：status assembly
- **[8].terminus_type**：business_helper
- **[9].ea**：0x140f09300
- **[9].role**：snapshot envelope
- **[9].terminus_type**：response
- **[10].ea**：0x140ca3630
- **[10].role**：nonfatal comparison/persist check
- **[10].terminus_type**：business_helper
- **[11].ea**：0x140f55580
- **[11].role**：typed Snapshot serializer
- **[11].terminus_type**：serialization
- **[12].ea**：0x1400449b0
- **[12].role**：snapshot-cache serialization and fs write
- **[12].terminus_type**：filesystem_write

## antigravity

### `begin_antigravity_oauth_login`

入口 `0x14095a050`；body/poll `0x14095a050`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-antigravity-and-system-run-platform.jsonl` 第 1 行。

**请求参数与校验**

- **onEvent**：required Tauri Channel; parsed by 0x1403e9090
- **injected[0]**：app handle
- **validation**：channel must deserialize; resolve app data directory before registering; global OAuth slot must be idle; callback accepted only after callback result validation; timer 300 seconds

**成功返回 DTO 与序列化边界**

- **envelope.schemaVersion**：u32; non-null; constructors use 1
- **envelope.success**：bool; non-null
- **envelope.code**：String; non-null
- **envelope.message**：String; non-null
- **envelope.warnings**：Vec<String>; non-null
- **envelope.data**：per-command type; non-null on successful business result
- **data.warnings**：Vec<String>; always serialized
- **data.importedAccountId**：Option<String>; absent when None
- **data.restartTicket**：Option<String>; absent when None
- **data.refreshReport**：Option<RefreshReport>; absent when None
- **data.refreshError**：Option<String>; absent when None
- **definitions.RefreshReport.token**：RefreshCounts
- **definitions.RefreshReport.metadata**：RefreshCounts
- **definitions.RefreshReport.usage**：RefreshCounts
- **definitions.RefreshCounts.attempted**：u64
- **definitions.RefreshCounts.succeeded**：u64
- **definitions.RefreshCounts.failed**：u64
- **serialization_eas[0]**：0x140f5ac00
- **serialization_eas[1]**：0x140c608a0
- **serialization_eas[2]**：0x140c60780
- **serialization_eas[3]**：0x140c60660
- **success_values.schemaVersion**：1
- **success_values.success**：true
- **success_values.code**：ok
- **success_values.message**：success
- **events.waiting.phase**：literal waiting
- **events.waiting.id**：String
- **events.saving.phase**：literal saving
- **events.saving.id**：omitted

**错误与 IPC 路径**

- **envelope**：Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result
- **argument**：invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic
- **serialization**：serializer Result error is formatted and sent as reject string via 0x140344ef0
- **business[0]**：ANTIGRAVITY_DATA_DIR: PathResolver fails
- **business[1]**：ANTIGRAVITY_BUSY: poisoned/active OAuth slot or save-operation guard
- **business[2]**：ANTIGRAVITY_OAUTH_CALLBACK: listener bind/callback channel/invalid callback failures
- **business[3]**：ANTIGRAVITY_OAUTH_BROWSER: browser opener fails
- **business[4]**：ANTIGRAVITY_OAUTH_CANCELLED: cancel wins or waiting-event delivery fails
- **business[5]**：ANTIGRAVITY_OAUTH_TIMEOUT: 300-second timer wins
- **business[6]**：ANTIGRAVITY_OAUTH_DENIED: callback denial
- **business[7]**：ANTIGRAVITY_WORKER: save worker join failure
- **business[8]**：store/profile/token errors from 0x140bf6850 propagate
- **event_behavior**：waiting send failure cancels; saving send error cleaned up and save continues

**⚠ 副作用**

- **[0]**：register local callback listener /oauth-callback; open authorization URL in browser; emit waiting and saving events
- **[1]**：token exchange/profile acquisition and account import under business operation lock
- **[2]**：⚠ persist account registry and credential vault; prior account state may be updated
- **[3]**：cleanup OAuth session/cancel handles/listener resources on terminal branches

**业务终点**

- callback listener + browser + cancellation/timeout select → save task 0x140130380 → account import/persistence 0x140bf6850 → Outcome serializer → IPC resolver

**Windows 边界**

- Current Windows PE; app-data PathResolver and Windows client storage; no browser opened and no OAuth/network calls executed during analysis; bridge truncated 98k decompile recovered with read-only 7000-character slices.

**已确认实现链**

- **[0].ea**：0x14095a050
- **[0].role**：actual OAuth Future::poll with app/channel validation and callback/select/save states
- **[0].terminus_type**：async_body
- **[1].ea**：0x1407cb910
- **[1].role**：register session id and cancellation handle; reject occupied slot
- **[1].terminus_type**：state
- **[2].ea**：0x1407d2540
- **[2].role**：register /oauth-callback route
- **[2].terminus_type**：http_listener
- **[3].ea**：0x140bfc680
- **[3].role**：construct authorization URL
- **[3].terminus_type**：http_request_contract
- **[4].ea**：0x1407d7ba0
- **[4].role**：mark OAuth save phase under session lock
- **[4].terminus_type**：state
- **[5].ea**：0x14073dfe0
- **[5].role**：spawn save future with captured callback result
- **[5].terminus_type**：spawn
- **[6].ea**：0x140130380
- **[6].role**：save business body with operation/config locks
- **[6].terminus_type**：business_body
- **[7].ea**：0x140bf6850
- **[7].role**：import OAuth account and credential/profile state
- **[7].terminus_type**：persistence
- **[8].ea**：0x140f5ac00
- **[8].role**：schemaVersion/success/code/message/warnings/data serializer
- **[8].terminus_type**：response
- **[9].ea**：0x140c608a0
- **[9].role**：Outcome exact omission rules
- **[9].terminus_type**：response
- **[10].ea**：0x140344ef0
- **[10].role**：resolver completion; flag 0 success / 1 reject
- **[10].terminus_type**：ipc

### `get_antigravity_local_usage`

入口 `0x140960f60`；body/poll `0x14012f1c0`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-antigravity-and-system-run-platform.jsonl` 第 6 行。

**请求参数与校验**

- **business_arguments**：[]
- **injected[0]**：app handle
- **validation**：resolve local data root (0x141630FB0); obtain managed Antigravity State; no user path/input accepted

**成功返回 DTO 与序列化边界**

- **envelope.schemaVersion**：u32; non-null; constructors use 1
- **envelope.success**：bool; non-null
- **envelope.code**：String; non-null
- **envelope.message**：String; non-null
- **envelope.warnings**：Vec<String>; non-null
- **envelope.data**：per-command type; non-null on successful business result
- **data.capturedAt**：i64
- **data.databases**：u64
- **data.plannerSteps**：u64
- **data.checkpoints**：u64
- **data.threads**：BTreeMap<u32, ThreadDescriptor>; JSON object with decimal u32 keys
- **data.projects**：BTreeMap<u32, String>; JSON object with decimal u32 keys
- **data.verifiedCalls**：u64
- **data.sourceSessions**：u64
- **data.assignedSessions**：u64
- **data.unresolvedCalls**：u64
- **data.buckets**：Vec<UsageBucket>
- **definitions.ThreadDescriptor.title**：Option<String>; serialized null
- **definitions.ThreadDescriptor.workspace**：u32
- **definitions.UsageBucket.day**：i64
- **definitions.UsageBucket.thread**：u32
- **definitions.UsageBucket.model**：Option<String>; serialized null
- **definitions.UsageBucket.calls**：u64
- **definitions.UsageBucket.input**：u64
- **definitions.UsageBucket.cache**：u64
- **definitions.UsageBucket.thinking**：u64
- **definitions.UsageBucket.output**：u64
- **serialization_eas[0]**：0x140f5a970
- **serialization_eas[1]**：0x1401c4440
- **serialization_eas[2]**：0x1401c61f0
- **serialization_eas[3]**：0x1401c4640
- **serialization_eas[4]**：0x140da98d0
- **serialization_eas[5]**：0x140da90d0

**错误与 IPC 路径**

- **envelope**：Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result
- **argument**：invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic
- **serialization**：serializer Result error is formatted and sent as reject string via 0x140344ef0
- **business[0]**：ANTIGRAVITY_USAGE_READ: local root unavailable, local scan/read failure or worker join failure
- **business[1]**：propagate completed-scan errors from 0x140F12FA0; no success inferred from failed reads
- **pending**：join -3 is Pending, not failure; business -1 is Err

**⚠ 副作用**

- **[0]**：read local Antigravity usage/planner/checkpoint files and calculate usage
- **[1]**：maintain shared scan/cache state and mutex synchronization; no account mutation requested

**业务终点**

- blocking worker → local root → scan/read and usage aggregation → map/list DTO → outer envelope → resolver

**Windows 边界**

- Windows PE only; static analysis; no execution of the command.

**已确认实现链**

- **[0].ea**：0x140960f60
- **[0].role**：async command poll and join error mapping
- **[0].terminus_type**：async_body
- **[1].ea**：0x14012f1c0
- **[1].role**：root/state validation and usage construction
- **[1].terminus_type**：business_body
- **[2].ea**：0x140f12fa0
- **[2].role**：scan cache and local file ingestion
- **[2].terminus_type**：filesystem
- **[3].ea**：0x140bbaf50
- **[3].role**：local usage parsing
- **[3].terminus_type**：parse
- **[4].ea**：0x140bba920
- **[4].role**：local planner/checkpoint parsing
- **[4].terminus_type**：parse
- **[5].ea**：0x1401c4440
- **[5].role**：full usage object serializer
- **[5].terminus_type**：response
- **[6].ea**：0x1401c61f0
- **[6].role**：threads map value serializer
- **[6].terminus_type**：response
- **[7].ea**：0x1401c4640
- **[7].role**：usage bucket serializer
- **[7].terminus_type**：response
- **[8].ea**：0x140f5a970
- **[8].role**：outer response serializer
- **[8].terminus_type**：response
- **[9].ea**：0x140344ef0
- **[9].role**：IPC resolver
- **[9].terminus_type**：ipc

### `load_antigravity_accounts`

入口 `0x14098ce40`；body/poll `0x14012ebb0`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-antigravity-and-system-run-platform.jsonl` 第 8 行。

**请求参数与校验**

- **business_arguments**：[]
- **injected[0]**：app handle
- **validation**：resolve app data dir → antigravity subdirectory; acquire Antigravity operation lock +200 before snapshot load; lock contention/poison returns busy

**成功返回 DTO 与序列化边界**

- **envelope.schemaVersion**：u32; non-null; constructors use 1
- **envelope.success**：bool; non-null
- **envelope.code**：String; non-null
- **envelope.message**：String; non-null
- **envelope.warnings**：Vec<String>; non-null
- **envelope.data**：per-command type; non-null on successful business result
- **data.accounts**：Vec<Account>
- **data.activeId**：Option<String>; null
- **data.autoImportKey**：Option<String>; omitted when None
- **data.client**：Client
- **data.liveError**：Option<String>; null
- **data.recoveryPending**：bool
- **data.refreshInterval**：enum string: manual | seconds30 | minute1 | minutes3 | minutes5
- **data.refreshAllAccounts**：bool
- **data.enhancements**：Enhancements
- **definitions.Account.profile**：Profile
- **definitions.Account.alias**：String
- **definitions.Account.createdAt**：i64
- **definitions.Account.lastUsedAt**：Option<i64>; null
- **definitions.Account.data**：AccountData
- **definitions.Account.authError**：Option<String>; null
- **definitions.Profile.id**：String
- **definitions.Profile.email**：String
- **definitions.Profile.name**：Option<String>; null
- **definitions.AccountData.plan**：Option<String>; null
- **definitions.AccountData.planDetails**：Option<PlanDetails>; omitted when absent
- **definitions.AccountData.planUpdatedAt**：Option<i64>; null
- **definitions.AccountData.planError**：Option<String>; null
- **definitions.AccountData.groups**：Vec<QuotaGroup>
- **definitions.AccountData.quotaUpdatedAt**：Option<i64>; null
- **definitions.AccountData.quotaError**：Option<String>; null
- **definitions.PlanDetails.tierId**：Option<String>; null
- **definitions.PlanDetails.projectId**：Option<String>; null
- **definitions.PlanDetails.usesGcpTos**：Option<bool>; null
- **definitions.PlanDetails.eligibilityCode**：Option<enum string: UNSUPPORTED_LOCATION | RESTRICTED_AGE>; null
- **definitions.PlanDetails.credits**：Vec<Credit>
- **definitions.Credit.creditType**：String
- **definitions.Credit.creditAmount**：Option<String>; null
- **definitions.Credit.minimumCreditAmountForUsage**：Option<String>; null
- **definitions.QuotaGroup.name**：String
- **definitions.QuotaGroup.description**：String
- **definitions.QuotaGroup.modelIds**：Vec<String>; omitted when empty
- **definitions.QuotaGroup.windows**：Vec<QuotaWindow>
- **definitions.QuotaWindow.name**：String
- **definitions.QuotaWindow.remaining**：Option<f64>; null when absent or nonfinite
- **definitions.QuotaWindow.resetAt**：Option<i64>; null when absent
- **definitions.QuotaWindow.disabled**：bool
- **definitions.Client.installed**：bool
- **definitions.Client.version**：Option<String>; null
- **definitions.Client.supported**：bool
- **definitions.Enhancements.crystals**：bool
- **definitions.Enhancements.spotlight**：bool
- **definitions.Enhancements.ignoredNative**：enum string: chinese | composer
- **serialization_eas[0]**：0x140f5b110
- **serialization_eas[1]**：0x140c60160
- **serialization_eas[2]**：0x140c604c0
- **serialization_eas[3]**：0x140c5e570
- **serialization_eas[4]**：0x140c5e900
- **serialization_eas[5]**：0x140c5e2d0
- **serialization_eas[6]**：0x140c5e050

**错误与 IPC 路径**

- **envelope**：Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result
- **argument**：invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic
- **serialization**：serializer Result error is formatted and sent as reject string via 0x140344ef0
- **business[0]**：ANTIGRAVITY_DATA_DIR: path error
- **business[1]**：ANTIGRAVITY_WORKER: join error
- **business[2]**：ANTIGRAVITY_BUSY: operation lock occupied/poisoned
- **business[3]**：registry/client-layout/vault errors propagate; missing current import is represented in snapshot/error fields
- **option_rules**：autoImportKey and planDetails omitted on None; activeId/liveError and nullable metadata use JSON null

**⚠ 副作用**

- **[0]**：load registry and native client credential/layout state
- **[1]**：synchronize shared account snapshot/cache via 0x140F1EF40
- **[2]**：snapshot loader may reconcile current imported account/native observations; this is not a runtime no-write guarantee

**业务终点**

- path resolver → guarded snapshot loader 0x140bfb390 → client/registry/vault read → DTO serialization

**Windows 边界**

- Windows PE only; static analysis; no execution of the command.

**已确认实现链**

- **[0].ea**：0x14098ce40
- **[0].role**：async poll; resolve app data root and join task
- **[0].terminus_type**：async_body
- **[1].ea**：0x14012ebb0
- **[1].role**：operation guard and snapshot worker
- **[1].terminus_type**：business_body
- **[2].ea**：0x140bfb390
- **[2].role**：registry/client snapshot; reconcile current account identity
- **[2].terminus_type**：filesystem
- **[3].ea**：0x140bc7eb0
- **[3].role**：load persisted registry
- **[3].terminus_type**：filesystem
- **[4].ea**：0x140bdf230
- **[4].role**：resolve installed native client layout
- **[4].terminus_type**：process_metadata
- **[5].ea**：0x140bcbb10
- **[5].role**：read client credentials
- **[5].terminus_type**：credential_store
- **[6].ea**：0x140c78680
- **[6].role**：derive account/quota snapshot cache
- **[6].terminus_type**：state
- **[7].ea**：0x140f1ef40
- **[7].role**：update snapshot cache/events
- **[7].terminus_type**：state
- **[8].ea**：0x140c60160
- **[8].role**：top-level accounts snapshot serialization
- **[8].terminus_type**：response
- **[9].ea**：0x140f5b110
- **[9].role**：response envelope serialization
- **[9].terminus_type**：response
- **[10].ea**：0x140344ef0
- **[10].role**：IPC resolver
- **[10].terminus_type**：ipc

### `mutate_antigravity_accounts`

入口 `0x14095f740`；body/poll `0x14012f3d0`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-antigravity-and-system-run-platform.jsonl` 第 9 行。

**请求参数与校验**

- **action.type**：internally tagged enum Action; required kind
- **action.variants.import**：{}
- **action.variants.syncCurrent**：{}
- **action.variants.open**：{}
- **action.variants.refresh.id**：Option<String>
- **action.variants.autoRefresh**：{}
- **action.variants.switch.id**：String
- **action.variants.alias.id**：String
- **action.variants.alias.alias**：String
- **action.variants.remove.id**：String
- **action.variants.interval.interval**：manual | seconds30 | minute1 | minutes3 | minutes5
- **action.variants.refreshScope.enabled**：bool
- **action.variants.enhancements.settings**：Enhancements
- **action.variants.setDesktopMode.enabled**：bool
- **action.variants.resolveDesktopRestart.ticket**：String
- **action.variants.resolveDesktopRestart.confirm**：bool
- **action.variants.recover**：{}
- **action.variants.keepCurrent**：{}
- **validation**：0x140C2F1E0 → kind decoder 0x140BC4070 accepts precisely fifteen variants; each struct visitor validates required fields, types and duplicates; alias is trimmed/validated; path resolver must succeed; operation/settings locks acquired before dispatch; pending recovery rejects incompatible actions
- **definitions.Enhancements.crystals**：bool
- **definitions.Enhancements.spotlight**：bool
- **definitions.Enhancements.ignoredNative**：enum string: chinese | composer

**成功返回 DTO 与序列化边界**

- **envelope.schemaVersion**：u32; non-null; constructors use 1
- **envelope.success**：bool; non-null
- **envelope.code**：String; non-null
- **envelope.message**：String; non-null
- **envelope.warnings**：Vec<String>; non-null
- **envelope.data**：per-command type; non-null on successful business result
- **data.warnings**：Vec<String>; always serialized
- **data.importedAccountId**：Option<String>; absent when None
- **data.restartTicket**：Option<String>; absent when None
- **data.refreshReport**：Option<RefreshReport>; absent when None
- **data.refreshError**：Option<String>; absent when None
- **definitions.RefreshReport.token**：RefreshCounts
- **definitions.RefreshReport.metadata**：RefreshCounts
- **definitions.RefreshReport.usage**：RefreshCounts
- **definitions.RefreshCounts.attempted**：u64
- **definitions.RefreshCounts.succeeded**：u64
- **definitions.RefreshCounts.failed**：u64
- **serialization_eas[0]**：0x140f5ac00
- **serialization_eas[1]**：0x140c608a0
- **serialization_eas[2]**：0x140c60780
- **serialization_eas[3]**：0x140c60660
- **success_values.schemaVersion**：1
- **success_values.success**：true
- **success_values.code**：ok
- **success_values.message**：success

**错误与 IPC 路径**

- **envelope**：Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result
- **argument**：invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic
- **serialization**：serializer Result error is formatted and sent as reject string via 0x140344ef0
- **business[0]**：ANTIGRAVITY_DATA_DIR: path resolution
- **business[1]**：ANTIGRAVITY_WORKER: join failure
- **business[2]**：ANTIGRAVITY_BUSY: operation/settings lock error
- **business[3]**：ANTIGRAVITY_RECOVERY_REQUIRED: pending recovery and incompatible action
- **business[4]**：ANTIGRAVITY_ALIAS_INVALID: invalid normalized alias
- **business[5]**：ANTIGRAVITY_VAULT_CLEANUP: remove credential cleanup fails
- **business[6]**：ANTIGRAVITY_CLIENT_NOT_INSTALLED: client missing for client operations
- **business[7]**：ANTIGRAVITY_NOT_SIGNED_IN: import/sync requires current native credentials
- **business[8]**：ANTIGRAVITY_CLIENT_REOPEN: reopen failure
- **business[9]**：ANTIGRAVITY_EXTERNAL_LOGIN_CHANGED: observed native fingerprint changed
- **business[10]**：underlying registry/vault/HTTP errors propagate; refresh failures may be represented in refreshReport/refreshError rather than IPC rejection

**⚠ 副作用**

- **[0]**：⚠ import/sync/switch/recover/keepCurrent can replace saved/current credential state
- **[1]**：⚠ remove deletes selected registry/vault account material
- **[2]**：alias/interval/refreshScope/enhancements persist settings; refresh actions update metadata/quota caches
- **[3]**：⚠ setDesktopMode and resolveDesktopRestart coordinate native client restart; open invokes client launch
- **[4]**：snapshot is reread after mutation; cache/event synchronization occurs at 0x140F1EF40

**业务终点**

- action parser → locked worker 0x14012f3d0 → fifteen-way core dispatcher 0x140bf7ab0 → registry/vault/client operations → Outcome serializer

**Windows 边界**

- Windows PE only; static analysis; no execution of the command.

**已确认实现链**

- **[0].ea**：0x14095f740
- **[0].role**：Tauri async arm and action extraction
- **[0].terminus_type**：async_body
- **[1].ea**：0x140c2f1e0
- **[1].role**：Action deserializer
- **[1].terminus_type**：validation
- **[2].ea**：0x140bc4070
- **[2].role**：15 kind tags verified from string pointer table 0x141C46930
- **[2].terminus_type**：validation
- **[3].ea**：0x14012f3d0
- **[3].role**：operation lock, settings snapshot, mutation and reload
- **[3].terminus_type**：business_body
- **[4].ea**：0x140bf7ab0
- **[4].role**：fifteen-way business dispatch; local actions before HTTP client construction
- **[4].terminus_type**：business_dispatch
- **[5].ea**：0x140bc88a0
- **[5].role**：persist local registry mutations
- **[5].terminus_type**：filesystem
- **[6].ea**：0x140c3a7e0
- **[6].role**：credential cleanup for remove
- **[6].terminus_type**：credential_store
- **[7].ea**：0x140bfb390
- **[7].role**：read current client/account snapshot
- **[7].terminus_type**：filesystem
- **[8].ea**：0x140f1ef40
- **[8].role**：invalidate/update account-related cache and events
- **[8].terminus_type**：state
- **[9].ea**：0x140c608a0
- **[9].role**：Outcome fields and absent-option branches
- **[9].terminus_type**：response
- **[10].ea**：0x140f5ac00
- **[10].role**：outer response serialization
- **[10].terminus_type**：response
- **[11].ea**：0x140344ef0
- **[11].role**：IPC resolver
- **[11].terminus_type**：ipc

## sessions-analytics-models

### `clean_catalog_ghost_threads`

入口 `0x14096c200`；body/poll `0x14012bb40`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-sessions-analytics-models-part1.jsonl` 第 1 行。

**请求参数与校验**

- **request_fields**：{}
- **injected_states[0]**：repo
- **injected_states[1]**：mutationGate
- **validation[0]**：Only injected repo and mutationGate states; no caller JSON payload fields.
- **validation[1]**：Poisoned mutation gate rejects before body; require ChatGPTCodex/Codex absent and external writer scan empty.
- **validation[2]**：Require usable complete ChatGPT thread-state store; 0x1402a9e80 rejects incomplete source rather than treating unavailable as empty.

**成功返回 DTO 与序列化边界**

- **ipc_success**：resolved JSON object
- **fields.schemaVersion.type**：i32 / JSON integer
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.value**：1
- **fields.success.type**：boolean
- **fields.success.nullable**：false
- **fields.success.value**：true
- **fields.code.type**：string
- **fields.code.nullable**：false
- **fields.code.value**：ok
- **fields.message.type**：string
- **fields.message.nullable**：false
- **fields.message.value**：Success
- **fields.warnings.type**：array<{code:string,message:string}>
- **fields.warnings.nullable**：false
- **fields.warnings.empty_except**：delete_sessions may carry post-delete catalog warnings
- **fields.data.type**：object
- **fields.data.nullable**：false
- **fields.data.fields.removedCount.type**：i64 / JSON integer
- **fields.data.fields.removedCount.nullable**：false
- **fields.data.fields.removedBytes.type**：i64 / JSON integer
- **fields.data.fields.removedBytes.nullable**：false
- **fields.data.fields.failed.type**：array<{id:string,reason:string}>
- **fields.data.fields.failed.nullable**：false
- **fields.data.fields.failed.element_fields.id.type**：string
- **fields.data.fields.failed.element_fields.id.nullable**：false
- **fields.data.fields.failed.element_fields.reason.type**：string
- **fields.data.fields.failed.element_fields.reason.nullable**：false
- **serializer_eas[0]**：0x140f0ad00
- **serializer_eas[1]**：0x140f585d0
- **serializer_eas[2]**：0x140eaa280
- **integer_note**：i32/i64 are observed signed formatter widths; JSON carries numbers. All listed keys emitted; nullable fields emit null rather than omission.
- **error_return**：IPC rejected string, distinct from resolved success envelope

**错误与 IPC 路径**

- **[0].condition**：Injected state missing, required argument missing/null/wrong type
- **[0].mapping**：Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error.
- **[1].condition**：Business Result Err, join failure or JSON serialization failure
- **[1].mapping**：Format error through 0x140f52790 or 0x1415e8990; 0x140344ef0 delivers IPC rejection. Success serializes concrete envelope and resolves; business errors are not fabricated success=false DTOs.
- **[2].condition**：Command-specific business or per-item failure
- **[2].details[0]**：SESSION_CLEAN_REQUIRES_CODEX_EXIT: 请先完全退出 ChatGPT 后再执行清理
- **[2].details[1]**：Complete-state-store unavailable: ChatGPT 完整线程状态库不可用，拒绝判断或清理孤立数据（<path>）.
- **[2].details[2]**：Discovery, read-write SQLite open, 5000 ms busy_timeout setup, prepare/query/bind/execute errors propagate; individual catalog invalidation failures become failed[{id,reason}].
- **[2].partial_failure**：Array members retained with successful members; resolved envelope remains success=true on Result Ok even if failed array nonempty.

**⚠ 副作用**

- **[0]**：⚠ Logical catalog invalidation, not SQL DELETE: 0x1402a4460 executes UPDATE local_thread_catalog SET missing_candidate = 1 WHERE host_id = ?2 AND thread_id = ?1; local host binding and selected thread IDs only.
- **[1]**：Read official state database and rollout/projection evidence before candidate selection; missing desktop DB returns empty cleanup.
- **[2]**：No backup, operation journal, WAL-checkpoint guard or caller dry-run option observed in this command path; do not infer those protections from SQLite use.

**业务终点**

- 0x1402a2f20 SELECT thread_id FROM local_thread_catalog WHERE host_id = ?1 AND missing_candidate = 0, excludes IDs present in either complete thread-state or indexed rollout sets; 0x1402a4460 bound UPDATE marks selected ghosts and returns accumulated affected-row count, removedBytes=0, per-ID failures.

**Windows 边界**

- **[0]**：Evidence only from currently mounted AiMaMi 1.2.8 Windows PE and matching SMB binary; no macOS backend inference.
- **[1]**：Native Windows process enumeration and poisoned-lock handling retained where present; source reads and static decompilation only, no real command invocation.
- **[2]**：No IDB mutations, dirtree changes or idb_save; no App visual/runtime acceptance performed.

**已确认实现链**

- **[0].ea**：0x14096c200
- **[0].role**：Native argument/state extraction, async poll/resume, blocking-task submission and resolver
- **[0].terminus_type**：async_poll
- **[1].ea**：0x140011070
- **[1].role**：Typed blocking-task allocation; captured business payload, not scheduler terminus
- **[1].terminus_type**：spawn_binding
- **[2].ea**：0x14012bb40
- **[2].role**：Actual captured business closure body; recovered from typed task/vtable callsite
- **[2].terminus_type**：business_body
- **[3].ea**：0x1402a62a0
- **[3].role**：0x1402a2f20 SELECT thread_id FROM local_thread_catalog WHERE host_id = ?1 AND missing_candidate = 0, excludes IDs present in either complete thread-state or indexed rollout sets; 0x1402a4460 bound UPDATE marks selected ghosts and returns accumulated affected-row count, removedBytes=0, per-ID failures.
- **[3].terminus_type**：business_helper
- **[4].ea**：0x140f0ad00
- **[4].role**：Construct schemaVersion=1, success=true, code=ok, message=Success envelope; preserve delete warnings
- **[4].terminus_type**：response_constructor
- **[5].ea**：0x140f585d0
- **[5].role**：Serialize exact top-level envelope fields
- **[5].terminus_type**：serialization
- **[6].ea**：0x140eaa280
- **[6].role**：Serialize command-specific data fields with types/nullability
- **[6].terminus_type**：serialization
- **[7].ea**：0x140344ef0
- **[7].role**：IPC resolve/reject delivery
- **[7].terminus_type**：ipc_response

### `clean_global_state_tmp_files`

入口 `0x1409711e0`；body/poll `0x14012c3e0`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-sessions-analytics-models-part1.jsonl` 第 2 行。

**请求参数与校验**

- **request_fields**：{}
- **injected_states[0]**：repo
- **injected_states[1]**：mutationGate
- **validation[0]**：Injected repo/mutationGate only; no request keys.
- **validation[1]**：Same mutation-gate poisoning, desktop-exit and external-writer fail-closed checks as the other cleaners.
- **validation[2]**：Only entries whose UTF-8 name is at least 30 bytes and begins exactly ..codex-global-state.json.tmp-; reject directories (0x10), and reparse-point combinations (0x400 and metadata flag 0x20); elapsed-time computation must succeed and be >=900 seconds.

**成功返回 DTO 与序列化边界**

- **ipc_success**：resolved JSON object
- **fields.schemaVersion.type**：i32 / JSON integer
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.value**：1
- **fields.success.type**：boolean
- **fields.success.nullable**：false
- **fields.success.value**：true
- **fields.code.type**：string
- **fields.code.nullable**：false
- **fields.code.value**：ok
- **fields.message.type**：string
- **fields.message.nullable**：false
- **fields.message.value**：Success
- **fields.warnings.type**：array<{code:string,message:string}>
- **fields.warnings.nullable**：false
- **fields.warnings.empty_except**：delete_sessions may carry post-delete catalog warnings
- **fields.data.type**：object
- **fields.data.nullable**：false
- **fields.data.fields.removedCount.type**：i64 / JSON integer
- **fields.data.fields.removedCount.nullable**：false
- **fields.data.fields.removedBytes.type**：i64 / JSON integer
- **fields.data.fields.removedBytes.nullable**：false
- **fields.data.fields.failed.type**：array<{id:string,reason:string}>
- **fields.data.fields.failed.nullable**：false
- **fields.data.fields.failed.element_fields.id.type**：string
- **fields.data.fields.failed.element_fields.id.nullable**：false
- **fields.data.fields.failed.element_fields.reason.type**：string
- **fields.data.fields.failed.element_fields.reason.nullable**：false
- **serializer_eas[0]**：0x140f0ad00
- **serializer_eas[1]**：0x140f585d0
- **serializer_eas[2]**：0x140eaa280
- **integer_note**：i32/i64 are observed signed formatter widths; JSON carries numbers. All listed keys emitted; nullable fields emit null rather than omission.
- **error_return**：IPC rejected string, distinct from resolved success envelope

**错误与 IPC 路径**

- **[0].condition**：Injected state missing, required argument missing/null/wrong type
- **[0].mapping**：Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error.
- **[1].condition**：Business Result Err, join failure or JSON serialization failure
- **[1].mapping**：Format error through 0x140f52790 or 0x1415e8990; 0x140344ef0 delivers IPC rejection. Success serializes concrete envelope and resolves; business errors are not fabricated success=false DTOs.
- **[2].condition**：Command-specific business or per-item failure
- **[2].details[0]**：SESSION_CLEAN_REQUIRES_CODEX_EXIT: 请先完全退出 ChatGPT 后再执行清理
- **[2].details[1]**：Root directory enumeration errors propagate; nonmatching or ineligible entries skipped; DeleteFile error becomes failed[{id:<filename>,reason:<formatted OS error>}], with successful deletions still counted.
- **[2].partial_failure**：Array members retained with successful members; resolved envelope remains success=true on Result Ok even if failed array nonempty.

**⚠ 副作用**

- **[0]**：⚠ 0x1402a6f90 -> 0x141826320 -> 0x14182acf0 deletes eligible stale tmp files using DeleteFileW.
- **[1]**：⚠ Access-denied fallback only when GetLastError()==5: reopen, SetFileInformationByHandle numeric information class 0x15, flags 0x13, size 4; close handle on both success and failure.
- **[2]**：No backup or rollback journal is created on this deletion path; no SQLite/WAL operation and no dry-run input branch observed; time/name/type checks are the observed deletion guards.

**业务终点**

- Windows directory walk -> exact prefix/type/age filtering -> DeleteFileW (or access-denied handle-disposition fallback); aggregate removedCount and original file size into removedBytes, retain individual failures.

**Windows 边界**

- **[0]**：Evidence only from currently mounted AiMaMi 1.2.8 Windows PE and matching SMB binary; no macOS backend inference.
- **[1]**：Native Windows process enumeration and poisoned-lock handling retained where present; source reads and static decompilation only, no real command invocation.
- **[2]**：No IDB mutations, dirtree changes or idb_save; no App visual/runtime acceptance performed.

**已确认实现链**

- **[0].ea**：0x1409711e0
- **[0].role**：Native argument/state extraction, async poll/resume, blocking-task submission and resolver
- **[0].terminus_type**：async_poll
- **[1].ea**：0x140011370
- **[1].role**：Typed blocking-task allocation; captured business payload, not scheduler terminus
- **[1].terminus_type**：spawn_binding
- **[2].ea**：0x14012c3e0
- **[2].role**：Actual captured business closure body; recovered from typed task/vtable callsite
- **[2].terminus_type**：business_body
- **[3].ea**：0x1402a6f90
- **[3].role**：Windows directory walk -> exact prefix/type/age filtering -> DeleteFileW (or access-denied handle-disposition fallback); aggregate removedCount and original file size into removedBytes, retain individual failures.
- **[3].terminus_type**：business_helper
- **[4].ea**：0x140f0ad00
- **[4].role**：Construct schemaVersion=1, success=true, code=ok, message=Success envelope; preserve delete warnings
- **[4].terminus_type**：response_constructor
- **[5].ea**：0x140f585d0
- **[5].role**：Serialize exact top-level envelope fields
- **[5].terminus_type**：serialization
- **[6].ea**：0x140eaa280
- **[6].role**：Serialize command-specific data fields with types/nullability
- **[6].terminus_type**：serialization
- **[7].ea**：0x140344ef0
- **[7].role**：IPC resolve/reject delivery
- **[7].terminus_type**：ipc_response

### `clean_missing_rollout_rows`

入口 `0x14096dca0`；body/poll `0x14012b2a0`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-sessions-analytics-models-part1.jsonl` 第 3 行。

**请求参数与校验**

- **request_fields**：{}
- **injected_states[0]**：repo
- **injected_states[1]**：mutationGate
- **validation[0]**：Injected repo/mutationGate only.
- **validation[1]**：Mutation lock, desktop-exit check, and external-writer scan must pass; complete official thread-state DB must be available.
- **validation[2]**：0x1402a7a90 computes orphan rollout candidates first; any nonzero orphan candidate count rejects before missing-rollout row cleanup.
- **validation[3]**：0x1402a3ca0 reduces eligible missing-rollout thread IDs against authoritative current state; do not use a missing file alone as deletion authorization.

**成功返回 DTO 与序列化边界**

- **ipc_success**：resolved JSON object
- **fields.schemaVersion.type**：i32 / JSON integer
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.value**：1
- **fields.success.type**：boolean
- **fields.success.nullable**：false
- **fields.success.value**：true
- **fields.code.type**：string
- **fields.code.nullable**：false
- **fields.code.value**：ok
- **fields.message.type**：string
- **fields.message.nullable**：false
- **fields.message.value**：Success
- **fields.warnings.type**：array<{code:string,message:string}>
- **fields.warnings.nullable**：false
- **fields.warnings.empty_except**：delete_sessions may carry post-delete catalog warnings
- **fields.data.type**：object
- **fields.data.nullable**：false
- **fields.data.fields.removedCount.type**：i64 / JSON integer
- **fields.data.fields.removedCount.nullable**：false
- **fields.data.fields.removedBytes.type**：i64 / JSON integer
- **fields.data.fields.removedBytes.nullable**：false
- **fields.data.fields.failed.type**：array<{id:string,reason:string}>
- **fields.data.fields.failed.nullable**：false
- **fields.data.fields.failed.element_fields.id.type**：string
- **fields.data.fields.failed.element_fields.id.nullable**：false
- **fields.data.fields.failed.element_fields.reason.type**：string
- **fields.data.fields.failed.element_fields.reason.nullable**：false
- **serializer_eas[0]**：0x140f0ad00
- **serializer_eas[1]**：0x140f585d0
- **serializer_eas[2]**：0x140eaa280
- **integer_note**：i32/i64 are observed signed formatter widths; JSON carries numbers. All listed keys emitted; nullable fields emit null rather than omission.
- **error_return**：IPC rejected string, distinct from resolved success envelope

**错误与 IPC 路径**

- **[0].condition**：Injected state missing, required argument missing/null/wrong type
- **[0].mapping**：Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error.
- **[1].condition**：Business Result Err, join failure or JSON serialization failure
- **[1].mapping**：Format error through 0x140f52790 or 0x1415e8990; 0x140344ef0 delivers IPC rejection. Success serializes concrete envelope and resolves; business errors are not fabricated success=false DTOs.
- **[2].condition**：Command-specific business or per-item failure
- **[2].details[0]**：SESSION_CLEAN_REQUIRES_CODEX_EXIT: 请先完全退出 ChatGPT 后再执行清理
- **[2].details[1]**：检测到 <count> 个孤立 rollout，请先清理孤立文件并重新巡检；在关系未收敛前拒绝删除缺失 rollout 的线程
- **[2].details[2]**：Complete-state-store unavailable rejects; deletion service unavailable/unsupported-version errors reject; per-ID invalid UUID or RPC rejection/transport error becomes failed list.
- **[2].partial_failure**：Array members retained with successful members; resolved envelope remains success=true on Result Ok even if failed array nonempty.

**⚠ 副作用**

- **[0]**：⚠ Calls 0x140202130 -> 0x140f32fd0 official thread/delete for the selected missing-rollout IDs; no direct local threads DELETE in this path.
- **[1]**：⚠ Post-delete desktop catalog synchronization may set missing_candidate=1 via 0x1402a4460; synchronization failures are reported alongside results.
- **[2]**：Observed guards: mutation lock, desktop/external-writer exit, complete state-source validation, zero-orphan precondition, version compatibility and UUID checks; no client-side backup, transaction journal, dry-run argument, or explicit WAL checkpoint guard observed.

**业务终点**

- Complete-source reconciliation -> refuse if orphan rollouts remain -> eligible missing-rollout ID set -> official thread/delete response classification -> merge per-ID and post-sync failures into cleanup DTO; removedBytes=0.

**Windows 边界**

- **[0]**：Evidence only from currently mounted AiMaMi 1.2.8 Windows PE and matching SMB binary; no macOS backend inference.
- **[1]**：Native Windows process enumeration and poisoned-lock handling retained where present; source reads and static decompilation only, no real command invocation.
- **[2]**：No IDB mutations, dirtree changes or idb_save; no App visual/runtime acceptance performed.

**已确认实现链**

- **[0].ea**：0x14096dca0
- **[0].role**：Native argument/state extraction, async poll/resume, blocking-task submission and resolver
- **[0].terminus_type**：async_poll
- **[1].ea**：0x140010d70
- **[1].role**：Typed blocking-task allocation; captured business payload, not scheduler terminus
- **[1].terminus_type**：spawn_binding
- **[2].ea**：0x14012b2a0
- **[2].role**：Actual captured business closure body; recovered from typed task/vtable callsite
- **[2].terminus_type**：business_body
- **[3].ea**：0x1402a4950
- **[3].role**：Complete-source reconciliation -> refuse if orphan rollouts remain -> eligible missing-rollout ID set -> official thread/delete response classification -> merge per-ID and post-sync failures into cleanup DTO; removedBytes=0.
- **[3].terminus_type**：business_helper
- **[4].ea**：0x140f0ad00
- **[4].role**：Construct schemaVersion=1, success=true, code=ok, message=Success envelope; preserve delete warnings
- **[4].terminus_type**：response_constructor
- **[5].ea**：0x140f585d0
- **[5].role**：Serialize exact top-level envelope fields
- **[5].terminus_type**：serialization
- **[6].ea**：0x140eaa280
- **[6].role**：Serialize command-specific data fields with types/nullability
- **[6].terminus_type**：serialization
- **[7].ea**：0x140344ef0
- **[7].role**：IPC resolve/reject delivery
- **[7].terminus_type**：ipc_response

### `clean_orphan_rollouts`

入口 `0x14096f740`；body/poll `0x14012aa00`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-sessions-analytics-models-part1.jsonl` 第 4 行。

**请求参数与校验**

- **request_fields**：{}
- **injected_states[0]**：repo
- **injected_states[1]**：mutationGate
- **validation[0]**：Injected repo/mutationGate only.
- **validation[1]**：Mutation lock, desktop-exit and external-writer scan gate; official complete thread-state source must be usable.
- **validation[2]**：0x1402a7a90 selects actual orphan rollout IDs from current indexed rollout/state relationships; 0x1401c8a60 attributes bytes only to confirmed deleted candidate IDs.

**成功返回 DTO 与序列化边界**

- **ipc_success**：resolved JSON object
- **fields.schemaVersion.type**：i32 / JSON integer
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.value**：1
- **fields.success.type**：boolean
- **fields.success.nullable**：false
- **fields.success.value**：true
- **fields.code.type**：string
- **fields.code.nullable**：false
- **fields.code.value**：ok
- **fields.message.type**：string
- **fields.message.nullable**：false
- **fields.message.value**：Success
- **fields.warnings.type**：array<{code:string,message:string}>
- **fields.warnings.nullable**：false
- **fields.warnings.empty_except**：delete_sessions may carry post-delete catalog warnings
- **fields.data.type**：object
- **fields.data.nullable**：false
- **fields.data.fields.removedCount.type**：i64 / JSON integer
- **fields.data.fields.removedCount.nullable**：false
- **fields.data.fields.removedBytes.type**：i64 / JSON integer
- **fields.data.fields.removedBytes.nullable**：false
- **fields.data.fields.failed.type**：array<{id:string,reason:string}>
- **fields.data.fields.failed.nullable**：false
- **fields.data.fields.failed.element_fields.id.type**：string
- **fields.data.fields.failed.element_fields.id.nullable**：false
- **fields.data.fields.failed.element_fields.reason.type**：string
- **fields.data.fields.failed.element_fields.reason.nullable**：false
- **serializer_eas[0]**：0x140f0ad00
- **serializer_eas[1]**：0x140f585d0
- **serializer_eas[2]**：0x140eaa280
- **integer_note**：i32/i64 are observed signed formatter widths; JSON carries numbers. All listed keys emitted; nullable fields emit null rather than omission.
- **error_return**：IPC rejected string, distinct from resolved success envelope

**错误与 IPC 路径**

- **[0].condition**：Injected state missing, required argument missing/null/wrong type
- **[0].mapping**：Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error.
- **[1].condition**：Business Result Err, join failure or JSON serialization failure
- **[1].mapping**：Format error through 0x140f52790 or 0x1415e8990; 0x140344ef0 delivers IPC rejection. Success serializes concrete envelope and resolves; business errors are not fabricated success=false DTOs.
- **[2].condition**：Command-specific business or per-item failure
- **[2].details[0]**：SESSION_CLEAN_REQUIRES_CODEX_EXIT: 请先完全退出 ChatGPT 后再执行清理
- **[2].details[1]**：Complete-state-store unavailable rejects; discovery/parse failures preserve errors rather than proving absence.
- **[2].details[2]**：Official service/version failure rejects; invalid ID and RPC errors retained per ID; downstream catalog-sync warnings merged into failed cleanup records.
- **[2].partial_failure**：Array members retained with successful members; resolved envelope remains success=true on Result Ok even if failed array nonempty.

**⚠ 副作用**

- **[0]**：⚠ Official thread/delete invoked for selected orphan IDs through 0x140202130/0x140f32fd0; it is not an unguarded direct rollout file remove loop.
- **[1]**：⚠ Desktop catalog missing_candidate update may follow confirmed deletion.
- **[2]**：No local backup or rollback journal, explicit WAL-checkpoint prerequisite, or request dry-run branch observed; mutation/source/process/version/ID checks are the evidenced safeguards.

**业务终点**

- Reconcile indexed files with complete official state -> orphan ID candidates -> official thread/delete -> confirmed deleted IDs determine removedCount and bytes from known rollout records, with partial failures retained.

**Windows 边界**

- **[0]**：Evidence only from currently mounted AiMaMi 1.2.8 Windows PE and matching SMB binary; no macOS backend inference.
- **[1]**：Native Windows process enumeration and poisoned-lock handling retained where present; source reads and static decompilation only, no real command invocation.
- **[2]**：No IDB mutations, dirtree changes or idb_save; no App visual/runtime acceptance performed.

**已确认实现链**

- **[0].ea**：0x14096f740
- **[0].role**：Native argument/state extraction, async poll/resume, blocking-task submission and resolver
- **[0].terminus_type**：async_poll
- **[1].ea**：0x140010a70
- **[1].role**：Typed blocking-task allocation; captured business payload, not scheduler terminus
- **[1].terminus_type**：spawn_binding
- **[2].ea**：0x14012aa00
- **[2].role**：Actual captured business closure body; recovered from typed task/vtable callsite
- **[2].terminus_type**：business_body
- **[3].ea**：0x1402a2030
- **[3].role**：Reconcile indexed files with complete official state -> orphan ID candidates -> official thread/delete -> confirmed deleted IDs determine removedCount and bytes from known rollout records, with partial failures retained.
- **[3].terminus_type**：business_helper
- **[4].ea**：0x140f0ad00
- **[4].role**：Construct schemaVersion=1, success=true, code=ok, message=Success envelope; preserve delete warnings
- **[4].terminus_type**：response_constructor
- **[5].ea**：0x140f585d0
- **[5].role**：Serialize exact top-level envelope fields
- **[5].terminus_type**：serialization
- **[6].ea**：0x140eaa280
- **[6].role**：Serialize command-specific data fields with types/nullability
- **[6].terminus_type**：serialization
- **[7].ea**：0x140344ef0
- **[7].role**：IPC resolve/reject delivery
- **[7].terminus_type**：ipc_response

### `delete_sessions`

入口 `0x14097af80`；body/poll `0x140138ea0`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-sessions-analytics-models-part1.jsonl` 第 5 行。

**请求参数与校验**

- **request_fields.ids.type**：array<string>
- **request_fields.ids.nullable**：false
- **request_fields.ids.required**：true
- **request_fields.ids.default**：none
- **injected_states[0]**：repo
- **injected_states[1]**：mutationGate
- **validation[0]**：Required ids deserialized by 0x1403dfb00; missing/null/wrong type or nonstring array element rejected before business body.
- **validation[1]**：Mutation gate and ChatGPTCodex/Codex exit gate; external writer scan must return empty.
- **validation[2]**：Empty list returns empty result; nonempty IDs trimmed, UUID parsed, normalized and deduplicated.
- **validation[3]**：0x140f32fd0 gates thread/delete on parsed initialized service userAgent beginning aimami/ and service-version compatibility predicate; unsupported or unparseable version fails closed. Exact predicate retained in full live pseudocode, including 0.155 alpha threshold and explicit 0.162.0-alpha.17.2 / 0.163.0-alpha.10.2 / 0.166.0-alpha.6 cases.

**成功返回 DTO 与序列化边界**

- **ipc_success**：resolved JSON object
- **fields.schemaVersion.type**：i32 / JSON integer
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.value**：1
- **fields.success.type**：boolean
- **fields.success.nullable**：false
- **fields.success.value**：true
- **fields.code.type**：string
- **fields.code.nullable**：false
- **fields.code.value**：ok
- **fields.message.type**：string
- **fields.message.nullable**：false
- **fields.message.value**：Success
- **fields.warnings.type**：array<{code:string,message:string}>
- **fields.warnings.nullable**：false
- **fields.warnings.empty_except**：delete_sessions may carry post-delete catalog warnings
- **fields.data.type**：object
- **fields.data.nullable**：false
- **fields.data.fields.deletedIds.type**：array<string>
- **fields.data.fields.deletedIds.nullable**：false
- **fields.data.fields.deletedCount.type**：i32 / JSON integer
- **fields.data.fields.deletedCount.nullable**：false
- **fields.data.fields.failed.type**：array<{id:string,reason:string}>
- **fields.data.fields.failed.nullable**：false
- **serializer_eas[0]**：0x140f09ad0
- **serializer_eas[1]**：0x140f56250
- **serializer_eas[2]**：0x140ea96a0
- **integer_note**：i32/i64 are observed signed formatter widths; JSON carries numbers. All listed keys emitted; nullable fields emit null rather than omission.
- **error_return**：IPC rejected string, distinct from resolved success envelope

**错误与 IPC 路径**

- **[0].condition**：Injected state missing, required argument missing/null/wrong type
- **[0].mapping**：Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error.
- **[1].condition**：Business Result Err, join failure or JSON serialization failure
- **[1].mapping**：Format error through 0x140f52790 or 0x1415e8990; 0x140344ef0 delivers IPC rejection. Success serializes concrete envelope and resolves; business errors are not fabricated success=false DTOs.
- **[2].condition**：Command-specific business or per-item failure
- **[2].details[0]**：SESSION_DELETE_REQUIRES_CODEX_EXIT: 请先完全退出 ChatGPT 后再删除线程
- **[2].details[1]**：SESSION_DELETE_INVALID_ID: 线程 ID 无效，未执行删除。请刷新列表后重新选择。
- **[2].details[2]**：SESSION_DELETE_UNSUPPORTED: 当前 ChatGPT 内置服务版本尚未通过删除兼容校验。请使用客户端原生删除，或更新 AiMaMi / ChatGPT 后重试。
- **[2].details[3]**：RPC result, rejection and transport outcomes distinguished; already has an active writer / forked history still references it / thread not found / no rollout found / thread is not persisted and cannot be deleted: receive separate classification in 0x140f32fd0.
- **[2].details[4]**：session_delete_catalog_sync_failed and session_delete_client_refresh warnings survive in top-level warnings after confirmed primary deletion; failure to refresh does not undo deletion.
- **[2].partial_failure**：Array members retained with successful members; resolved envelope remains success=true on Result Ok even if failed array nonempty.

**⚠ 副作用**

- **[0]**：⚠ Official thread/delete RPC with canonical threadId and 120-second request timeout; no client-side threads DELETE fallback.
- **[1]**：⚠ After confirmed primary deletion 0x1402a4460 may mark desktop catalog records missing_candidate=1; if desktop starts again, skip sync with session_delete_client_refresh warning.
- **[2]**：0x140f37320 emits bounded/redacted session deletion outcome diagnostics; these are logs, not a rollback journal. No client backup, WAL-checkpoint guard or dry-run input observed.

**业务终点**

- 0x140f32fd0 performs compatible official deletion, canonical-ID dedupe, response/error classification and partial success aggregation; 0x140202130 adds catalog synchronization warning objects without erasing deletedIds.

**Windows 边界**

- **[0]**：Evidence only from currently mounted AiMaMi 1.2.8 Windows PE and matching SMB binary; no macOS backend inference.
- **[1]**：Native Windows process enumeration and poisoned-lock handling retained where present; source reads and static decompilation only, no real command invocation.
- **[2]**：No IDB mutations, dirtree changes or idb_save; no App visual/runtime acceptance performed.

**已确认实现链**

- **[0].ea**：0x14097af80
- **[0].role**：Native argument/state extraction, async poll/resume, blocking-task submission and resolver
- **[0].terminus_type**：async_poll
- **[1].ea**：0x14001a460
- **[1].role**：Typed blocking-task allocation; captured business payload, not scheduler terminus
- **[1].terminus_type**：spawn_binding
- **[2].ea**：0x140138ea0
- **[2].role**：Actual captured business closure body; recovered from typed task/vtable callsite
- **[2].terminus_type**：business_body
- **[3].ea**：0x140202130
- **[3].role**：0x140f32fd0 performs compatible official deletion, canonical-ID dedupe, response/error classification and partial success aggregation; 0x140202130 adds catalog synchronization warning objects without erasing deletedIds.
- **[3].terminus_type**：business_helper
- **[4].ea**：0x140f09ad0
- **[4].role**：Construct schemaVersion=1, success=true, code=ok, message=Success envelope; preserve delete warnings
- **[4].terminus_type**：response_constructor
- **[5].ea**：0x140f56250
- **[5].role**：Serialize exact top-level envelope fields
- **[5].terminus_type**：serialization
- **[6].ea**：0x140ea96a0
- **[6].role**：Serialize command-specific data fields with types/nullability
- **[6].terminus_type**：serialization
- **[7].ea**：0x140344ef0
- **[7].role**：IPC resolve/reject delivery
- **[7].terminus_type**：ipc_response

### `export_session_markdown`

入口 `0x140969d90`；body/poll `0x140139ff0`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-sessions-analytics-models-part1.jsonl` 第 6 行。

**请求参数与校验**

- **request_fields.sessionId.type**：string
- **request_fields.sessionId.nullable**：false
- **request_fields.sessionId.required**：true
- **request_fields.sessionId.default**：none
- **request_fields.targetPath.type**：string
- **request_fields.targetPath.nullable**：false
- **request_fields.targetPath.required**：true
- **request_fields.targetPath.default**：none
- **injected_states[0]**：repo
- **validation[0]**：Both fields use required String reader 0x140e71a80; missing/null/nonstrings rejected.
- **validation[1]**：sessionId trimmed and must be nonempty; target session must exist, have a nonempty recorded rollout path, and have an existing exportable rollout.
- **validation[2]**：Target extension normalized to md unless already md/markdown; create parent path when needed; validated history projection/render precedes write.

**成功返回 DTO 与序列化边界**

- **ipc_success**：resolved JSON object
- **fields.schemaVersion.type**：i32 / JSON integer
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.value**：1
- **fields.success.type**：boolean
- **fields.success.nullable**：false
- **fields.success.value**：true
- **fields.code.type**：string
- **fields.code.nullable**：false
- **fields.code.value**：ok
- **fields.message.type**：string
- **fields.message.nullable**：false
- **fields.message.value**：Success
- **fields.warnings.type**：array<{code:string,message:string}>
- **fields.warnings.nullable**：false
- **fields.warnings.empty_except**：delete_sessions may carry post-delete catalog warnings
- **fields.data.type**：object
- **fields.data.nullable**：false
- **fields.data.fields.sessionId.type**：string
- **fields.data.fields.sessionId.nullable**：false
- **fields.data.fields.targetPath.type**：string
- **fields.data.fields.targetPath.nullable**：false
- **fields.data.fields.fileName.type**：string
- **fields.data.fields.fileName.nullable**：false
- **fields.data.fields.bytes.type**：i64 / JSON integer
- **fields.data.fields.bytes.nullable**：false
- **serializer_eas[0]**：0x140f09c70
- **serializer_eas[1]**：0x140f564e0
- **serializer_eas[2]**：0x140eab600
- **integer_note**：i32/i64 are observed signed formatter widths; JSON carries numbers. All listed keys emitted; nullable fields emit null rather than omission.
- **error_return**：IPC rejected string, distinct from resolved success envelope

**错误与 IPC 路径**

- **[0].condition**：Injected state missing, required argument missing/null/wrong type
- **[0].mapping**：Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error.
- **[1].condition**：Business Result Err, join failure or JSON serialization failure
- **[1].mapping**：Format error through 0x140f52790 or 0x1415e8990; 0x140344ef0 delivers IPC rejection. Success serializes concrete envelope and resolves; business errors are not fabricated success=false DTOs.
- **[2].condition**：Command-specific business or per-item failure
- **[2].details[0]**：线程 ID 不能为空; 未找到对应线程; 该线程缺少 rollout 文件，无法导出 Markdown; 线程未记录 rollout 文件路径; rollout 文件不存在：<path>.
- **[2].details[1]**：History projection acquisition/render failures, invalid output/parent path, tmp create/write/flush, identity mismatch and replacement failures propagate as IPC rejection strings.
- **[2].partial_failure**：Array members retained with successful members; resolved envelope remains success=true on Result Ok even if failed array nonempty.

**⚠ 副作用**

- **[0]**：Create parent directory and export staged Markdown.
- **[1]**：⚠ 0x140d718e0 writer may replace existing target via 0x140e437a0 MoveFileExW flags 9; buffered write, FlushFileBuffers, close, saved file-identity match at 0x140f48580 precede replacement.
- **[2]**：⚠ On failure, 0x140e72d30 -> 0x140f48410 removes only the temporary path whose current identity matches saved identity; type 2 marks consumed temp and skips cleanup.
- **[3]**：No separate backup, transaction journal or dry-run branch observed; this file-export path has no SQLite DELETE or WAL checkpoint requirement.

**业务终点**

- 0x14029fa10 -> validated projection -> 0x1402a1d70 Markdown preparation -> 0x140d718e0 staged writer -> FlushFileBuffers -> identity validation -> MoveFileExW; stat written bytes and return normalized target path/file name.

**Windows 边界**

- **[0]**：Evidence only from currently mounted AiMaMi 1.2.8 Windows PE and matching SMB binary; no macOS backend inference.
- **[1]**：Native Windows process enumeration and poisoned-lock handling retained where present; source reads and static decompilation only, no real command invocation.
- **[2]**：No IDB mutations, dirtree changes or idb_save; no App visual/runtime acceptance performed.

**已确认实现链**

- **[0].ea**：0x140969d90
- **[0].role**：Native argument/state extraction, async poll/resume, blocking-task submission and resolver
- **[0].terminus_type**：async_poll
- **[1].ea**：0x14001b360
- **[1].role**：Typed blocking-task allocation; captured business payload, not scheduler terminus
- **[1].terminus_type**：spawn_binding
- **[2].ea**：0x140139ff0
- **[2].role**：Actual captured business closure body; recovered from typed task/vtable callsite
- **[2].terminus_type**：business_body
- **[3].ea**：0x14029fa10
- **[3].role**：0x14029fa10 -> validated projection -> 0x1402a1d70 Markdown preparation -> 0x140d718e0 staged writer -> FlushFileBuffers -> identity validation -> MoveFileExW; stat written bytes and return normalized target path/file name.
- **[3].terminus_type**：business_helper
- **[4].ea**：0x140f09c70
- **[4].role**：Construct schemaVersion=1, success=true, code=ok, message=Success envelope; preserve delete warnings
- **[4].terminus_type**：response_constructor
- **[5].ea**：0x140f564e0
- **[5].role**：Serialize exact top-level envelope fields
- **[5].terminus_type**：serialization
- **[6].ea**：0x140eab600
- **[6].role**：Serialize command-specific data fields with types/nullability
- **[6].terminus_type**：serialization
- **[7].ea**：0x140344ef0
- **[7].role**：IPC resolve/reject delivery
- **[7].terminus_type**：ipc_response

### `export_sessions_batch`

入口 `0x140974690`；body/poll `0x140139e50`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-sessions-analytics-models-part1.jsonl` 第 7 行。

**请求参数与校验**

- **request_fields.ids.type**：array<string>
- **request_fields.ids.nullable**：false
- **request_fields.ids.required**：true
- **request_fields.ids.default**：none
- **request_fields.targetDir.type**：string
- **request_fields.targetDir.nullable**：false
- **request_fields.targetDir.required**：true
- **request_fields.targetDir.default**：none
- **request_fields.format.type**：string
- **request_fields.format.nullable**：false
- **request_fields.format.required**：true
- **request_fields.format.default**：none
- **injected_states[0]**：repo
- **validation[0]**：Required ids:String[], targetDir:String and format:String; native readers reject null/missing/wrong types.
- **validation[1]**：Reject empty selection; format must match supported markdown or json branch (not jsonl request format); destination directory created before iteration.
- **validation[2]**：Reduce chosen IDs against session/state index, validate per-session rollout/projection; sanitize stem and disambiguate destination names, checking existence and reserved names within batch.

**成功返回 DTO 与序列化边界**

- **ipc_success**：resolved JSON object
- **fields.schemaVersion.type**：i32 / JSON integer
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.value**：1
- **fields.success.type**：boolean
- **fields.success.nullable**：false
- **fields.success.value**：true
- **fields.code.type**：string
- **fields.code.nullable**：false
- **fields.code.value**：ok
- **fields.message.type**：string
- **fields.message.nullable**：false
- **fields.message.value**：Success
- **fields.warnings.type**：array<{code:string,message:string}>
- **fields.warnings.nullable**：false
- **fields.warnings.empty_except**：delete_sessions may carry post-delete catalog warnings
- **fields.data.type**：object
- **fields.data.nullable**：false
- **fields.data.fields.directory.type**：string
- **fields.data.fields.directory.nullable**：false
- **fields.data.fields.exported.type**：array<{sessionId:string,fileName:string,path:string,bytes:i64}>
- **fields.data.fields.exported.nullable**：false
- **fields.data.fields.failed.type**：array<{id:string,reason:string}>
- **fields.data.fields.failed.nullable**：false
- **serializer_eas[0]**：0x140f0ab80
- **serializer_eas[1]**：0x140f58340
- **serializer_eas[2]**：0x140eaa4f0
- **integer_note**：i32/i64 are observed signed formatter widths; JSON carries numbers. All listed keys emitted; nullable fields emit null rather than omission.
- **error_return**：IPC rejected string, distinct from resolved success envelope

**错误与 IPC 路径**

- **[0].condition**：Injected state missing, required argument missing/null/wrong type
- **[0].mapping**：Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error.
- **[1].condition**：Business Result Err, join failure or JSON serialization failure
- **[1].mapping**：Format error through 0x140f52790 or 0x1415e8990; 0x140344ef0 delivers IPC rejection. Success serializes concrete envelope and resolves; business errors are not fabricated success=false DTOs.
- **[2].condition**：Command-specific business or per-item failure
- **[2].details[0]**：未选择要导出的线程; 不支持的导出格式（仅 markdown / json）.
- **[2].details[1]**：Unknown session, missing rollout path/file, incomplete history projection and per-file writer errors become failed records; successes retained in exported. Destination setup/source discovery errors reject whole command.
- **[2].partial_failure**：Array members retained with successful members; resolved envelope remains success=true on Result Ok even if failed array nonempty.

**⚠ 副作用**

- **[0]**：Create destination directory; write each selected session in Markdown or JSON branch with output-specific writer.
- **[1]**：⚠ Writers 0x140d718e0/0x140d70da0 can replace a target via shared MoveFileExW(flags=9); name-collision search precedes writer and does not constitute an unconditional no-overwrite OS guarantee.
- **[2]**：⚠ Failed staged files are deleted only after file-identity match; buffered flush, FlushFileBuffers, close, identity recheck, then rename; no separate backup/journal or dry-run argument observed; no direct SQLite DELETE/WAL guard.

**业务终点**

- 0x14029c900 maps selected IDs to source records, renders project-backed Markdown or serializes JSON, chooses unique filenames and runs shared atomic file writers; aggregate exported entries and per-ID failures.

**Windows 边界**

- **[0]**：Evidence only from currently mounted AiMaMi 1.2.8 Windows PE and matching SMB binary; no macOS backend inference.
- **[1]**：Native Windows process enumeration and poisoned-lock handling retained where present; source reads and static decompilation only, no real command invocation.
- **[2]**：No IDB mutations, dirtree changes or idb_save; no App visual/runtime acceptance performed.

**已确认实现链**

- **[0].ea**：0x140974690
- **[0].role**：Native argument/state extraction, async poll/resume, blocking-task submission and resolver
- **[0].terminus_type**：async_poll
- **[1].ea**：0x14001ad60
- **[1].role**：Typed blocking-task allocation; captured business payload, not scheduler terminus
- **[1].terminus_type**：spawn_binding
- **[2].ea**：0x140139e50
- **[2].role**：Actual captured business closure body; recovered from typed task/vtable callsite
- **[2].terminus_type**：business_body
- **[3].ea**：0x14029c900
- **[3].role**：0x14029c900 maps selected IDs to source records, renders project-backed Markdown or serializes JSON, chooses unique filenames and runs shared atomic file writers; aggregate exported entries and per-ID failures.
- **[3].terminus_type**：business_helper
- **[4].ea**：0x140f0ab80
- **[4].role**：Construct schemaVersion=1, success=true, code=ok, message=Success envelope; preserve delete warnings
- **[4].terminus_type**：response_constructor
- **[5].ea**：0x140f58340
- **[5].role**：Serialize exact top-level envelope fields
- **[5].terminus_type**：serialization
- **[6].ea**：0x140eaa4f0
- **[6].role**：Serialize command-specific data fields with types/nullability
- **[6].terminus_type**：serialization
- **[7].ea**：0x140344ef0
- **[7].role**：IPC resolve/reject delivery
- **[7].terminus_type**：ipc_response

### `get_codex_local_usage`

入口 `0x1409ab3c0`；body/poll `0x14013aed0`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-sessions-analytics-models-part2.jsonl` 第 1 行。

**请求参数与校验**

- **parameters**：[]
- **injected_state[0]**：managed Repo
- **decode_boundary**：required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution.

**成功返回 DTO 与序列化边界**

- **wire_type**：JSON object
- **envelope.schemaVersion**：i32; success constructor writes 1
- **envelope.success**：boolean; success constructor writes true
- **envelope.code**：string; success value ok
- **envelope.message**：string; success value Success
- **envelope.warnings**：Warning[]; success default []; load_sessions fallback may append warning
- **envelope.data**：LocalUsage
- **definitions.LocalUsage.serializer_va**：0x1401C6310
- **definitions.LocalUsage.fields.capturedAt**：i64
- **definitions.LocalUsage.fields.databases**：u64
- **definitions.LocalUsage.fields.plannerSteps**：u64
- **definitions.LocalUsage.fields.checkpoints**：u64
- **definitions.LocalUsage.fields.verifiedCalls**：u64
- **definitions.LocalUsage.fields.sourceSessions**：u64
- **definitions.LocalUsage.fields.assignedSessions**：u64
- **definitions.LocalUsage.fields.unresolvedCalls**：u64
- **definitions.LocalUsage.fields.mainFiles**：u64
- **definitions.LocalUsage.fields.subagentFiles**：u64
- **definitions.LocalUsage.fields.incompleteFiles**：u64
- **definitions.LocalUsage.fields.failedFiles**：u64
- **definitions.LocalUsage.fields.nativeCalls**：u64
- **definitions.LocalUsage.fields.legacyCalls**：u64
- **definitions.LocalUsage.fields.threads**：Record<decimal u32,LocalThread>
- **definitions.LocalUsage.fields.projects**：Record<decimal u32,string>
- **definitions.LocalUsage.fields.buckets**：LocalBucket[]
- **definitions.LocalThread.serializer_va**：0x1401C61F0
- **definitions.LocalThread.fields.title**：string|null
- **definitions.LocalThread.fields.workspace**：u32
- **definitions.LocalBucket.serializer_va**：0x1401C6680
- **definitions.LocalBucket.fields.day**：i64
- **definitions.LocalBucket.fields.thread**：u32
- **definitions.LocalBucket.fields.model**：string|null
- **definitions.LocalBucket.fields.calls**：u64
- **definitions.LocalBucket.fields.input**：u64
- **definitions.LocalBucket.fields.cache**：u64
- **definitions.LocalBucket.fields.thinking**：u64
- **definitions.LocalBucket.fields.output**：u64
- **definitions.Warning.serializer_va**：0x140EB13F0
- **definitions.Warning.fields.code**：string
- **definitions.Warning.fields.message**：string
- **serialization_ea**：0x140f5cd30
- **nullability_rule**：All listed fields are serialized, including Option -> null; Messages.nextCursor alone is skipped when None. Arrays/maps serialize empty values; signed/unsigned widths reflect Windows field writer. f64 non-finite values serialize null.

**错误与 IPC 路径**

- **delivery**：Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.
- **branches[0]**：共享 Repo mutex poisoned → CODEX_USAGE_BUSY。
- **branches[1]**：blocking join failure → CODEX_USAGE_READ。
- **branches[2]**：index error classifier 0x1402aa630：format/overflow → CODEX_USAGE_FORMAT 或 CODEX_USAGE_LIMIT；ASCII 小写错误包含 busy、locked、changed while → CODEX_USAGE_BUSY；其它读取/索引错误 → CODEX_USAGE_READ；错误以 IPC reject string 返回。
- **branches[3]**：analytics sources incomplete 是被明确降级继续的索引错误，不代表立即 reject；扫描循环在列表尾检查活动/75秒窗口，不承诺立即停止。
- **resource_boundary**：Repo lock released after cloning input; blocking closure owns captured resources. Completion sends one response; pending poll resumes; completed/poisoned futures are not valid re-entry states. Captured strings/Repo refs and join handles follow native cleanup paths.

**⚠ 副作用**

- **[0]**：读取本地来源、解析会话/用量；同步推进索引。
- **[1]**：⚠ 可创建或迁移 analytics-v3.sqlite，并对缓存 files/facts 执行 DELETE/UPSERT；不代表删除原始会话。

**业务终点**

- **summary**：同步扫描并更新分析缓存，读取数据库/facts、会话映射和 token/coverage 数据，按 priority/source 选择事实，聚合 bucket、线程及项目字典后返回本地用量快照。 独立临时扫描状态预置启用，故不受页面 active 标志控制；analytics sources incomplete 精确匹配时记录并继续读取已有用量，其它更新错误上返。
- **execution**：Static decompile/disasm/PE bytes only; no command invoked, no child process or business database touched by this task.

**Windows 边界**

- **[0]**：仅 Windows PE 1.2.8 当前挂载输入；SHA-256、39719936 bytes 与 SMB binary SOT 及登记一致。
- **[1]**：Windows 本地文件句柄/子进程或 SQLite 路径来自本端反编译；未从 macOS 后端外推。
- **[2]**：dim6/live App 对照未执行；CLOSED_STATIC 只标后端静态合同，不升级任何消费门。

**已确认实现链**

- **[0].ea**：0x1409ab3c0
- **[0].role**：native command poll state machine (not drop glue)
- **[0].terminus_type**：command
- **[1].ea**：0x14001bf60
- **[1].role**：spawn blocking task
- **[1].terminus_type**：thread
- **[2].ea**：0x141bda080
- **[2].role**：task vtable; first slot jumps through 0x140fd04d0
- **[2].terminus_type**：vtable
- **[3].ea**：0x1410afbc0
- **[3].role**：run captured future
- **[3].terminus_type**：async
- **[4].ea**：0x140a136b0
- **[4].role**：blocking closure
- **[4].terminus_type**：async
- **[5].ea**：0x14013aed0
- **[5].role**：command business body; result mapping
- **[5].terminus_type**：response
- **[6].ea**：0x1402bb1d0
- **[6].role**：synchronous local usage aggregation
- **[6].terminus_type**：business
- **[7].ea**：0x1402c17e0
- **[7].role**：read sources and update files/facts cache
- **[7].terminus_type**：sqlite
- **[8].ea**：0x1402c0a30
- **[8].role**：analytics-v3.sqlite initialization/version check
- **[8].terminus_type**：filesystem
- **[9].ea**：0x1402ab650
- **[9].role**：winning token/coverage facts SQL query
- **[9].terminus_type**：sqlite
- **[10].ea**：0x1402aa630
- **[10].role**：format/limit/busy/read error classifier
- **[10].terminus_type**：error
- **[11].ea**：0x140f5cd30
- **[11].role**：typed six-field envelope serialization
- **[11].terminus_type**：response
- **[12].ea**：0x1401c6310
- **[12].role**：LocalUsage exact field encoder
- **[12].terminus_type**：response
- **[13].ea**：0x1401c61f0
- **[13].role**：LocalThread exact field encoder
- **[13].terminus_type**：response
- **[14].ea**：0x1401c6680
- **[14].role**：LocalBucket exact field encoder
- **[14].terminus_type**：response
- **[15].ea**：0x140344ef0
- **[15].role**：Tauri response callback (success/reject)
- **[15].terminus_type**：response

### `inspect_session_index_health`

入口 `0x140972c80`；body/poll `0x14019a1e0`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-sessions-analytics-models-part1.jsonl` 第 8 行。

**请求参数与校验**

- **request_fields**：{}
- **injected_states[0]**：repo
- **validation[0]**：Only injected repo state; no JSON parameters or mutationGate acquired.
- **validation[1]**：Read current indexed sessions, complete official thread-state source, history projection and desktop catalog; missing/failed evidence preserved through explicit data/status or error branches.
- **validation[2]**：0x140201b50 called with a4=1 uses read-only SQLite flags 32769; busy_timeout configured to 5000 ms.

**成功返回 DTO 与序列化边界**

- **ipc_success**：resolved JSON object
- **fields.schemaVersion.type**：i32 / JSON integer
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.value**：1
- **fields.success.type**：boolean
- **fields.success.nullable**：false
- **fields.success.value**：true
- **fields.code.type**：string
- **fields.code.nullable**：false
- **fields.code.value**：ok
- **fields.message.type**：string
- **fields.message.nullable**：false
- **fields.message.value**：Success
- **fields.warnings.type**：array<{code:string,message:string}>
- **fields.warnings.nullable**：false
- **fields.warnings.empty_except**：delete_sessions may carry post-delete catalog warnings
- **fields.data.type**：object
- **fields.data.nullable**：false
- **fields.data.fields.dbAvailable.type**：boolean
- **fields.data.fields.dbAvailable.nullable**：false
- **fields.data.fields.threadCount.type**：i64 / JSON integer
- **fields.data.fields.threadCount.nullable**：false
- **fields.data.fields.orphanRolloutCount.type**：i64 / JSON integer
- **fields.data.fields.orphanRolloutCount.nullable**：false
- **fields.data.fields.orphanRolloutBytes.type**：i64 / JSON integer
- **fields.data.fields.orphanRolloutBytes.nullable**：false
- **fields.data.fields.missingRolloutCount.type**：i64 / JSON integer
- **fields.data.fields.missingRolloutCount.nullable**：false
- **fields.data.fields.globalStateTmpCount.type**：i64 / JSON integer
- **fields.data.fields.globalStateTmpCount.nullable**：false
- **fields.data.fields.globalStateTmpBytes.type**：i64 / JSON integer
- **fields.data.fields.globalStateTmpBytes.nullable**：false
- **fields.data.fields.historyProjectionItems.type**：i64 / JSON integer
- **fields.data.fields.historyProjectionItems.nullable**：true
- **fields.data.fields.catalogGhostCount.type**：i64 / JSON integer
- **fields.data.fields.catalogGhostCount.nullable**：false
- **serializer_eas[0]**：0x140f0ae70
- **serializer_eas[1]**：0x140f58850
- **serializer_eas[2]**：0x140eaa040
- **integer_note**：i32/i64 are observed signed formatter widths; JSON carries numbers. All listed keys emitted; nullable fields emit null rather than omission.
- **error_return**：IPC rejected string, distinct from resolved success envelope

**错误与 IPC 路径**

- **[0].condition**：Injected state missing, required argument missing/null/wrong type
- **[0].mapping**：Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error.
- **[1].condition**：Business Result Err, join failure or JSON serialization failure
- **[1].mapping**：Format error through 0x140f52790 or 0x1415e8990; 0x140344ef0 delivers IPC rejection. Success serializes concrete envelope and resolves; business errors are not fabricated success=false DTOs.
- **[2].condition**：Command-specific business or per-item failure
- **[2].details[0]**：Session/state/projection discovery errors propagate; unavailable optional desktop DB yields dbAvailable=false rather than permission to clean.
- **[2].details[1]**：Nullable historyProjectionItems reflects unavailable projection count; tmp/stat read errors are not permission to delete.
- **[2].partial_failure**：Array members retained with successful members; resolved envelope remains success=true on Result Ok even if failed array nonempty.

**⚠ 副作用**

- **[0]**：Read directory metadata, indexed rollouts, projection content and SQLite catalog; compute report in memory.
- **[1]**：No DELETE, file removal, rename, backup, operation journal or dry-run branch in health body; SQLite opened read-only, no explicit WAL checkpoint mutation observed.

**业务终点**

- 0x1402a7eb0 joins source sets, computes orphan/missing counters, tmp count/bytes via 0x1402a2b50, projection count via 0x1402a95f0 and ghost count using read-only local catalog query; emit nine exact fields.

**Windows 边界**

- **[0]**：Evidence only from currently mounted AiMaMi 1.2.8 Windows PE and matching SMB binary; no macOS backend inference.
- **[1]**：Native Windows process enumeration and poisoned-lock handling retained where present; source reads and static decompilation only, no real command invocation.
- **[2]**：No IDB mutations, dirtree changes or idb_save; no App visual/runtime acceptance performed.

**已确认实现链**

- **[0].ea**：0x140972c80
- **[0].role**：Native argument/state extraction, async poll/resume, blocking-task submission and resolver
- **[0].terminus_type**：async_poll
- **[1].ea**：0x14001b960
- **[1].role**：Typed blocking-task allocation; captured business payload, not scheduler terminus
- **[1].terminus_type**：spawn_binding
- **[2].ea**：0x14019a1e0
- **[2].role**：Actual captured business closure body; recovered from typed task/vtable callsite
- **[2].terminus_type**：business_body
- **[3].ea**：0x1402a7eb0
- **[3].role**：0x1402a7eb0 joins source sets, computes orphan/missing counters, tmp count/bytes via 0x1402a2b50, projection count via 0x1402a95f0 and ghost count using read-only local catalog query; emit nine exact fields.
- **[3].terminus_type**：business_helper
- **[4].ea**：0x140f0ae70
- **[4].role**：Construct schemaVersion=1, success=true, code=ok, message=Success envelope; preserve delete warnings
- **[4].terminus_type**：response_constructor
- **[5].ea**：0x140f58850
- **[5].role**：Serialize exact top-level envelope fields
- **[5].terminus_type**：serialization
- **[6].ea**：0x140eaa040
- **[6].role**：Serialize command-specific data fields with types/nullability
- **[6].terminus_type**：serialization
- **[7].ea**：0x140344ef0
- **[7].role**：IPC resolve/reject delivery
- **[7].terminus_type**：ipc_response

### `load_dashboard_analytics`

入口 `0x1409b2170`；body/poll `0x14019a4e0`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-sessions-analytics-models-part2.jsonl` 第 2 行。

**请求参数与校验**

- **parameters[0].name**：range
- **parameters[0].type**：string
- **parameters[0].required**：true
- **parameters[0].nullable**：false
- **parameters[0].validation**：exact today|week|month via 0x1402cf360; unsupported analytics range / invalid analytics date
- **parameters[1].name**：force
- **parameters[1].type**：boolean
- **parameters[1].required**：false
- **parameters[1].nullable**：true
- **parameters[1].default**：false
- **parameters[1].validation**：missing/null = Option None tag 2, body consumes low bit; non-boolean rejected
- **injected_state[0]**：managed Repo
- **decode_boundary**：required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution.

**成功返回 DTO 与序列化边界**

- **wire_type**：JSON object
- **envelope.schemaVersion**：i32; success constructor writes 1
- **envelope.success**：boolean; success constructor writes true
- **envelope.code**：string; success value ok
- **envelope.message**：string; success value Success
- **envelope.warnings**：Warning[]; success default []; load_sessions fallback may append warning
- **envelope.data**：Dashboard
- **definitions.Dashboard.serializer_va**：0x1401C42A0
- **definitions.Dashboard.fields.schemaVersion**：i32
- **definitions.Dashboard.fields.activity**：Activity
- **definitions.Dashboard.fields.sessions**：DashboardSessions
- **definitions.Dashboard.fields.tokens**：DashboardTokens
- **definitions.Dashboard.fields.tools**：DashboardTools
- **definitions.Dashboard.fields.changes**：DashboardChanges
- **definitions.Dashboard.fields.status**：AnalyticsStatus
- **definitions.Activity.serializer_va**：0x1401C3FA0
- **definitions.Activity.fields.today**：TodayActivity
- **definitions.Activity.fields.sessionStats**：SessionStats
- **definitions.Activity.fields.dailyActivity**：DailyActivity[]
- **definitions.TodayActivity.serializer_va**：0x1401C3E80
- **definitions.TodayActivity.fields.sessionCount**：i32
- **definitions.TodayActivity.fields.totalFileSize**：i64
- **definitions.TodayActivity.fields.activeMinutesEstimate**：i32
- **definitions.SessionStats.serializer_va**：0x1401C3CD0
- **definitions.SessionStats.fields.totalSessions**：i32
- **definitions.SessionStats.fields.totalSizeBytes**：i64
- **definitions.SessionStats.fields.activeDays**：i32
- **definitions.SessionStats.fields.avgSessionsPerActiveDay**：f64 (non-finite serializes null)
- **definitions.SessionStats.fields.mostActiveDate**：string|null
- **definitions.SessionStats.fields.mostActiveCount**：i32
- **definitions.DailyActivity.serializer_va**：0x1401C3B80
- **definitions.DailyActivity.fields.date**：string
- **definitions.DailyActivity.fields.sessionCount**：i32
- **definitions.DailyActivity.fields.totalFileSize**：i64
- **definitions.DailyActivity.fields.activityLevel**：i32
- **definitions.DashboardSessions.serializer_va**：0x140EACF60
- **definitions.DashboardSessions.fields.totalSessions**：i32
- **definitions.DashboardSessions.fields.subagentSessions**：i32
- **definitions.DashboardSessions.fields.avgTurns**：f64 (non-finite serializes null)
- **definitions.DashboardSessions.fields.activeDays**：i32
- **definitions.DashboardSessions.fields.series**：SessionSeries[]
- **definitions.SessionSeries.serializer_va**：0x140EAEB80
- **definitions.SessionSeries.fields.date**：string
- **definitions.SessionSeries.fields.count**：i32
- **definitions.DashboardTokens.serializer_va**：0x140EAD270
- **definitions.DashboardTokens.fields.totalTokens**：i64
- **definitions.DashboardTokens.fields.avgPerSession**：f64 (non-finite serializes null)
- **definitions.DashboardTokens.fields.inputPct**：f64 (non-finite serializes null)
- **definitions.DashboardTokens.fields.outputPct**：f64 (non-finite serializes null)
- **definitions.DashboardTokens.fields.reasoningPct**：f64 (non-finite serializes null)
- **definitions.DashboardTokens.fields.inputTotal**：i64
- **definitions.DashboardTokens.fields.outputTotal**：i64
- **definitions.DashboardTokens.fields.reasoningTotal**：i64
- **definitions.DashboardTokens.fields.series**：TokenSeries[]
- **definitions.TokenSeries.serializer_va**：0x140EAD0C0
- **definitions.TokenSeries.fields.date**：string
- **definitions.TokenSeries.fields.totalTokens**：i64
- **definitions.TokenSeries.fields.inputTokens**：i64
- **definitions.TokenSeries.fields.outputTokens**：i64
- **definitions.TokenSeries.fields.reasoningTokens**：i64
- **definitions.TokenSeries.fields.cumulative**：i64
- **definitions.DashboardTools.serializer_va**：0x140EAD5B0
- **definitions.DashboardTools.fields.totalCalls**：i32
- **definitions.DashboardTools.fields.distinctCount**：i32
- **definitions.DashboardTools.fields.searchCount**：i32
- **definitions.DashboardTools.fields.editCount**：i32
- **definitions.DashboardTools.fields.readCount**：i32
- **definitions.DashboardTools.fields.executeCount**：i32
- **definitions.DashboardTools.fields.otherCount**：i32
- **definitions.DashboardTools.fields.topTools**：TopTool[]
- **definitions.TopTool.serializer_va**：0x140EAD490
- **definitions.TopTool.fields.count**：i32
- **definitions.TopTool.fields.name**：string
- **definitions.DashboardChanges.serializer_va**：0x140EAD8F0
- **definitions.DashboardChanges.fields.netLines**：i32
- **definitions.DashboardChanges.fields.addedLines**：i32
- **definitions.DashboardChanges.fields.deletedLines**：i32
- **definitions.DashboardChanges.fields.changedFiles**：i32
- **definitions.DashboardChanges.fields.series**：ChangeSeries[]
- **definitions.ChangeSeries.serializer_va**：0x140EAD7A0
- **definitions.ChangeSeries.fields.date**：string
- **definitions.ChangeSeries.fields.netLines**：i32
- **definitions.ChangeSeries.fields.addedLines**：i32
- **definitions.ChangeSeries.fields.deletedLines**：i32
- **definitions.AnalyticsStatus.serializer_va**：0x1401C40C0
- **definitions.AnalyticsStatus.fields.indexing**：boolean
- **definitions.AnalyticsStatus.fields.incomplete**：boolean
- **definitions.AnalyticsStatus.fields.scanComplete**：boolean
- **definitions.AnalyticsStatus.fields.scannedFiles**：u64
- **definitions.AnalyticsStatus.fields.totalFiles**：u64
- **definitions.AnalyticsStatus.fields.updatedAt**：i64|null
- **definitions.AnalyticsStatus.fields.error**：string|null
- **definitions.Warning.serializer_va**：0x140EB13F0
- **definitions.Warning.fields.code**：string
- **definitions.Warning.fields.message**：string
- **serialization_ea**：0x140f5a440
- **nullability_rule**：All listed fields are serialized, including Option -> null; Messages.nextCursor alone is skipped when None. Arrays/maps serialize empty values; signed/unsigned widths reflect Windows field writer. f64 non-finite values serialize null.

**错误与 IPC 路径**

- **delivery**：Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.
- **branches[0]**：range 参数 missing/type 失败直接 IPC reject。
- **branches[1]**：unsupported analytics range / invalid analytics date。
- **branches[2]**：analytics index changed while opening / analytics index changed while reading；SQL/schema/IO 错误透传格式化错误。
- **branches[3]**：blocking worker join failure 前缀 analytics worker failed:；Repo lock poisoned 为格式化错误。
- **resource_boundary**：Repo lock released after cloning input; blocking closure owns captured resources. Completion sends one response; pending poll resumes; completed/poisoned futures are not valid re-entry states. Captured strings/Repo refs and join handles follow native cleanup paths.

**⚠ 副作用**

- **[0]**：读取缓存和投影，更新运行时状态。
- **[1]**：⚠ 可初始化/迁移 analytics-v3.sqlite；启用状态下可启动后台索引线程，后者 DELETE/UPSERT 缓存 files/facts。

**业务终点**

- **summary**：校验范围，按本地日期生成仪表盘投影；索引身份在 opening 与 reading 两阶段核对；按页面 active 门及 force/时间阈值触发后台更新，返回当前统计与 indexing 状态。
- **execution**：Static decompile/disasm/PE bytes only; no command invoked, no child process or business database touched by this task.
- **worker_gate**：0x1402bf760: active required; refresh active timestamp, 75-second active window; force skips the >=25-second refresh interval only; CAS running flag prevents duplicate worker. Spawn failure clears running and stores index_worker_unavailable. Worker finishing sets index_update_failed on failure; disabling is observed at file-list end, not immediate cancellation.

**Windows 边界**

- **[0]**：仅 Windows PE 1.2.8 当前挂载输入；SHA-256、39719936 bytes 与 SMB binary SOT 及登记一致。
- **[1]**：Windows 本地文件句柄/子进程或 SQLite 路径来自本端反编译；未从 macOS 后端外推。
- **[2]**：dim6/live App 对照未执行；CLOSED_STATIC 只标后端静态合同，不升级任何消费门。

**已确认实现链**

- **[0].ea**：0x1409b2170
- **[0].role**：native command poll state machine (not drop glue)
- **[0].terminus_type**：command
- **[1].ea**：0x14001c860
- **[1].role**：blocking spawn
- **[1].terminus_type**：thread
- **[2].ea**：0x141bda170
- **[2].role**：task vtable
- **[2].terminus_type**：vtable
- **[3].ea**：0x1410b1af0
- **[3].role**：task run
- **[3].terminus_type**：async
- **[4].ea**：0x140a14060
- **[4].role**：closure
- **[4].terminus_type**：async
- **[5].ea**：0x14019a4e0
- **[5].role**：command body
- **[5].terminus_type**：business
- **[6].ea**：0x140218f80
- **[6].role**：range activity+token/tool/change projection
- **[6].terminus_type**：business
- **[7].ea**：0x1402cf360
- **[7].role**：today/week/month date validation
- **[7].terminus_type**：validation
- **[8].ea**：0x1402c0a30
- **[8].role**：initialize/version analytics-v3.sqlite
- **[8].terminus_type**：filesystem
- **[9].ea**：0x1402bf760
- **[9].role**：conditional aimami-analytics worker spawn
- **[9].terminus_type**：thread
- **[10].ea**：0x1402cf840
- **[10].role**：winner facts SQL and aggregations
- **[10].terminus_type**：sqlite
- **[11].ea**：0x1402c76c0
- **[11].role**：index status DTO
- **[11].terminus_type**：response
- **[12].ea**：0x140f5a440
- **[12].role**：typed six-field envelope serialization
- **[12].terminus_type**：response
- **[13].ea**：0x1401c42a0
- **[13].role**：Dashboard exact field encoder
- **[13].terminus_type**：response
- **[14].ea**：0x1401c3fa0
- **[14].role**：Activity exact field encoder
- **[14].terminus_type**：response
- **[15].ea**：0x1401c3e80
- **[15].role**：TodayActivity exact field encoder
- **[15].terminus_type**：response
- **[16].ea**：0x1401c3cd0
- **[16].role**：SessionStats exact field encoder
- **[16].terminus_type**：response
- **[17].ea**：0x1401c3b80
- **[17].role**：DailyActivity exact field encoder
- **[17].terminus_type**：response
- **[18].ea**：0x140eacf60
- **[18].role**：DashboardSessions exact field encoder
- **[18].terminus_type**：response
- **[19].ea**：0x140eaeb80
- **[19].role**：SessionSeries exact field encoder
- **[19].terminus_type**：response
- **[20].ea**：0x140ead270
- **[20].role**：DashboardTokens exact field encoder
- **[20].terminus_type**：response
- **[21].ea**：0x140ead0c0
- **[21].role**：TokenSeries exact field encoder
- **[21].terminus_type**：response
- **[22].ea**：0x140ead5b0
- **[22].role**：DashboardTools exact field encoder
- **[22].terminus_type**：response
- **[23].ea**：0x140ead490
- **[23].role**：TopTool exact field encoder
- **[23].terminus_type**：response
- **[24].ea**：0x140ead8f0
- **[24].role**：DashboardChanges exact field encoder
- **[24].terminus_type**：response
- **[25].ea**：0x140ead7a0
- **[25].role**：ChangeSeries exact field encoder
- **[25].terminus_type**：response
- **[26].ea**：0x1401c40c0
- **[26].role**：AnalyticsStatus exact field encoder
- **[26].terminus_type**：response
- **[27].ea**：0x140344ef0
- **[27].role**：Tauri response callback (success/reject)
- **[27].terminus_type**：response

### `load_quota_history`

入口 `0x1409a7f10`；body/poll `0x14013a9e0`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-sessions-analytics-models-part2.jsonl` 第 3 行。

**请求参数与校验**

- **parameters[0].name**：accountKey
- **parameters[0].type**：string
- **parameters[0].required**：false
- **parameters[0].nullable**：true
- **parameters[0].default**：null
- **parameters[0].validation**：None or trim-empty returns points=[] without loading history; nonempty retains original account key for filtering
- **parameters[1].name**：range
- **parameters[1].type**：string
- **parameters[1].required**：false
- **parameters[1].nullable**：true
- **parameters[1].default**：week
- **parameters[1].validation**：today|week|month; validated only on nonempty-account path
- **injected_state[0]**：managed Repo
- **decode_boundary**：required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution.

**成功返回 DTO 与序列化边界**

- **wire_type**：JSON object
- **envelope.schemaVersion**：i32; success constructor writes 1
- **envelope.success**：boolean; success constructor writes true
- **envelope.code**：string; success value ok
- **envelope.message**：string; success value Success
- **envelope.warnings**：Warning[]; success default []; load_sessions fallback may append warning
- **envelope.data**：QuotaHistory
- **definitions.QuotaHistory.serializer_va**：0x1401C3370
- **definitions.QuotaHistory.fields.points**：QuotaPoint[]
- **definitions.QuotaPoint.serializer_va**：0x1401C3220
- **definitions.QuotaPoint.fields.timestamp**：i64
- **definitions.QuotaPoint.fields.accountKey**：string
- **definitions.QuotaPoint.fields.primaryUsedPercent**：f64|null
- **definitions.QuotaPoint.fields.secondaryUsedPercent**：f64|null
- **definitions.Warning.serializer_va**：0x140EB13F0
- **definitions.Warning.fields.code**：string
- **definitions.Warning.fields.message**：string
- **serialization_ea**：0x140f59290
- **nullability_rule**：All listed fields are serialized, including Option -> null; Messages.nextCursor alone is skipped when None. Arrays/maps serialize empty values; signed/unsigned widths reflect Windows field writer. f64 non-finite values serialize null.

**错误与 IPC 路径**

- **delivery**：Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.
- **branches[0]**：invalid optional string types → IPC reject。
- **branches[1]**：Quota history range must be today, week, or month；Quota history date is out of range。
- **branches[2]**：历史文件 open/read/parse 路径由 0x1401fc640 分类；解析记录的日志/跳过分支保留，未把失败全当缺失。
- **branches[3]**：join failure 前缀 analytics worker failed:；Repo lock poisoned → 格式化错误。
- **resource_boundary**：Repo lock released after cloning input; blocking closure owns captured resources. Completion sends one response; pending poll resumes; completed/poisoned futures are not valid re-entry states. Captured strings/Repo refs and join handles follow native cleanup paths.

**⚠ 副作用**

- **[0]**：只读历史文件和账号筛选；无历史文件写入。

**业务终点**

- **summary**：无有效账号直接空列表；默认 week，计算本地日期窗、读取历史内容，按账号键和日期过滤为 points。文件/JSON 失败走原生处理分支，不外推为文件不存在。
- **execution**：Static decompile/disasm/PE bytes only; no command invoked, no child process or business database touched by this task.

**Windows 边界**

- **[0]**：仅 Windows PE 1.2.8 当前挂载输入；SHA-256、39719936 bytes 与 SMB binary SOT 及登记一致。
- **[1]**：Windows 本地文件句柄/子进程或 SQLite 路径来自本端反编译；未从 macOS 后端外推。
- **[2]**：dim6/live App 对照未执行；CLOSED_STATIC 只标后端静态合同，不升级任何消费门。

**已确认实现链**

- **[0].ea**：0x1409a7f10
- **[0].role**：native command poll state machine (not drop glue)
- **[0].terminus_type**：command
- **[1].ea**：0x14001bc60
- **[1].role**：blocking spawn
- **[1].terminus_type**：thread
- **[2].ea**：0x141bda030
- **[2].role**：task vtable
- **[2].terminus_type**：vtable
- **[3].ea**：0x1410af040
- **[3].role**：task run
- **[3].terminus_type**：async
- **[4].ea**：0x140a13210
- **[4].role**：blocking closure
- **[4].terminus_type**：async
- **[5].ea**：0x14013a9e0
- **[5].role**：optional account/range handling
- **[5].terminus_type**：business
- **[6].ea**：0x1401fc640
- **[6].role**：quota history date window / file read / account filter
- **[6].terminus_type**：filesystem
- **[7].ea**：0x141821ce0
- **[7].role**：file open
- **[7].terminus_type**：filesystem
- **[8].ea**：0x141813e90
- **[8].role**：file metadata/read result handling
- **[8].terminus_type**：filesystem
- **[9].ea**：0x140ea5680
- **[9].role**：decode quota history JSON
- **[9].terminus_type**：serialization
- **[10].ea**：0x1401bc800
- **[10].role**：buffered newline-delimited history reader
- **[10].terminus_type**：filesystem
- **[11].ea**：0x140f59290
- **[11].role**：typed six-field envelope serialization
- **[11].terminus_type**：response
- **[12].ea**：0x1401c3370
- **[12].role**：QuotaHistory exact field encoder
- **[12].terminus_type**：response
- **[13].ea**：0x1401c3220
- **[13].role**：QuotaPoint exact field encoder
- **[13].terminus_type**：response
- **[14].ea**：0x140344ef0
- **[14].role**：Tauri response callback (success/reject)
- **[14].terminus_type**：response

### `load_session_messages`

入口 `0x140978cc0`；body/poll `0x14019a000`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-sessions-analytics-models-part2.jsonl` 第 4 行。

**请求参数与校验**

- **parameters[0].name**：sessionId
- **parameters[0].type**：string
- **parameters[0].required**：true
- **parameters[0].nullable**：false
- **parameters[0].validation**：native required string; business thread read validation/lookup errors propagate
- **parameters[1].name**：cursor
- **parameters[1].type**：string
- **parameters[1].required**：false
- **parameters[1].nullable**：true
- **parameters[1].default**：null
- **parameters[1].validation**：optional string passed to paged turn read; native cursor errors propagate
- **injected_state[0]**：managed Repo
- **decode_boundary**：required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution.

**成功返回 DTO 与序列化边界**

- **wire_type**：JSON object
- **envelope.schemaVersion**：i32; success constructor writes 1
- **envelope.success**：boolean; success constructor writes true
- **envelope.code**：string; success value ok
- **envelope.message**：string; success value Success
- **envelope.warnings**：Warning[]; success default []; load_sessions fallback may append warning
- **envelope.data**：Messages
- **definitions.Messages.serializer_va**：0x140EA9B20
- **definitions.Messages.fields.sessionId**：string
- **definitions.Messages.fields.threadName**：string
- **definitions.Messages.fields.totalMessages**：i32|null
- **definitions.Messages.fields.messages**：Message[]
- **definitions.Messages.fields.truncated**：boolean
- **definitions.Messages.fields.nextCursor**：string; optional and omitted when None, not emitted as null
- **definitions.Messages.optional_omitted_fields[0]**：nextCursor
- **definitions.Message.serializer_va**：0x140EA9A00
- **definitions.Message.fields.speaker**：string
- **definitions.Message.fields.timestamp**：string|null
- **definitions.Message.fields.body**：string
- **definitions.Warning.serializer_va**：0x140EB13F0
- **definitions.Warning.fields.code**：string
- **definitions.Warning.fields.message**：string
- **serialization_ea**：0x140f57690
- **nullability_rule**：All listed fields are serialized, including Option -> null; Messages.nextCursor alone is skipped when None. Arrays/maps serialize empty values; signed/unsigned widths reflect Windows field writer. f64 non-finite values serialize null.

**错误与 IPC 路径**

- **delivery**：Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.
- **branches[0]**：sessionId missing/non-string、cursor non-string → IPC reject。
- **branches[1]**：Repo lock poisoned / blocking join / app-server metadata or turn read / rollout IO/parse errors follow 0x14029a080 native branches; logging-and-fallback branches do not all reject。
- **branches[2]**：成功 envelope data.totalMessages 可 null；无 nextCursor 时省略该键，不能强行补为非空字符串。
- **resource_boundary**：Repo lock released after cloning input; blocking closure owns captured resources. Completion sends one response; pending poll resumes; completed/poisoned futures are not valid re-entry states. Captured strings/Repo refs and join handles follow native cleanup paths.

**⚠ 副作用**

- **[0]**：读取会话/rollout；可建立 Codex app-server --stdio 子进程及工作线程，执行读取类 RPC。

**业务终点**

- **summary**：从 app-server 读取线程详情和消息，保留 rollout 文件回退/缺失分支与 cursor 分页；返回 speaker/timestamp/body，truncated 与可省略 nextCursor。
- **execution**：Static decompile/disasm/PE bytes only; no command invoked, no child process or business database touched by this task.

**Windows 边界**

- **[0]**：仅 Windows PE 1.2.8 当前挂载输入；SHA-256、39719936 bytes 与 SMB binary SOT 及登记一致。
- **[1]**：Windows 本地文件句柄/子进程或 SQLite 路径来自本端反编译；未从 macOS 后端外推。
- **[2]**：dim6/live App 对照未执行；CLOSED_STATIC 只标后端静态合同，不升级任何消费门。

**已确认实现链**

- **[0].ea**：0x140978cc0
- **[0].role**：native command poll state machine (not drop glue)
- **[0].terminus_type**：command
- **[1].ea**：0x14001b060
- **[1].role**：blocking spawn
- **[1].terminus_type**：thread
- **[2].ea**：0x141bd9ef0
- **[2].role**：task vtable
- **[2].terminus_type**：vtable
- **[3].ea**：0x1410ac110
- **[3].role**：task run
- **[3].terminus_type**：async
- **[4].ea**：0x140a123c0
- **[4].role**：closure
- **[4].terminus_type**：async
- **[5].ea**：0x14019a000
- **[5].role**：body
- **[5].terminus_type**：business
- **[6].ea**：0x14029a080
- **[6].role**：detail/messages read and rollout fallback
- **[6].terminus_type**：business
- **[7].ea**：0x140aaebf0
- **[7].role**：app-server thread metadata request
- **[7].terminus_type**：process
- **[8].ea**：0x140aaf5e0
- **[8].role**：paged turn read with cursor
- **[8].terminus_type**：process
- **[9].ea**：0x140216a00
- **[9].role**：local session detail fallback
- **[9].terminus_type**：filesystem
- **[10].ea**：0x1402a1730
- **[10].role**：rollout read/parse
- **[10].terminus_type**：filesystem
- **[11].ea**：0x140aad070
- **[11].role**：bounded turn read fallback (300)
- **[11].terminus_type**：process
- **[12].ea**：0x140a993a0
- **[12].role**：thread/read and thread/items request delivery
- **[12].terminus_type**：process
- **[13].ea**：0x140a99570
- **[13].role**：write/read matching app-server JSON
- **[13].terminus_type**：process
- **[14].ea**：0x140f57690
- **[14].role**：typed six-field envelope serialization
- **[14].terminus_type**：response
- **[15].ea**：0x140ea9b20
- **[15].role**：Messages exact field encoder
- **[15].terminus_type**：response
- **[16].ea**：0x140ea9a00
- **[16].role**：Message exact field encoder
- **[16].terminus_type**：response
- **[17].ea**：0x140344ef0
- **[17].role**：Tauri response callback (success/reject)
- **[17].terminus_type**：response

### `load_sessions`

入口 `0x14097cc60`；body/poll `0x140199e90`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-sessions-analytics-models-part2.jsonl` 第 5 行。

**请求参数与校验**

- **parameters**：[]
- **injected_state[0]**：managed Repo
- **decode_boundary**：required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution.

**成功返回 DTO 与序列化边界**

- **wire_type**：JSON object
- **envelope.schemaVersion**：i32; success constructor writes 1
- **envelope.success**：boolean; success constructor writes true
- **envelope.code**：string; success value ok
- **envelope.message**：string; success value Success
- **envelope.warnings**：Warning[]; success default []; load_sessions fallback may append warning
- **envelope.data**：Sessions
- **definitions.Sessions.serializer_va**：0x140EA9580
- **definitions.Sessions.fields.items**：Session[]
- **definitions.Sessions.fields.total**：i32
- **definitions.Session.serializer_va**：0x140EA8E80
- **definitions.Session.fields.id**：string
- **definitions.Session.fields.threadName**：string
- **definitions.Session.fields.updatedAt**：f64 (non-finite serializes null)
- **definitions.Session.fields.fileSize**：i64|null
- **definitions.Session.fields.filePath**：string|null
- **definitions.Session.fields.projectName**：string|null
- **definitions.Session.fields.projectPath**：string|null
- **definitions.Session.fields.parentSessionId**：string|null
- **definitions.Session.fields.depth**：i32
- **definitions.Session.fields.agentNickname**：string|null
- **definitions.Session.fields.agentRole**：string|null
- **definitions.Session.fields.isArchived**：boolean
- **definitions.Session.fields.excerpt**：string|null
- **definitions.Session.fields.projectPathMissing**：boolean
- **definitions.Session.fields.isConversationThread**：boolean
- **definitions.Session.fields.rolloutMissing**：boolean
- **definitions.Session.fields.displayName**：string|null
- **definitions.Session.fields.preview**：string|null
- **definitions.Session.fields.tokensUsed**：i64|null
- **definitions.Session.fields.model**：string|null
- **definitions.Session.fields.reasoningEffort**：string|null
- **definitions.Session.fields.memoryMode**：string|null
- **definitions.Session.fields.historyMode**：string|null
- **definitions.Session.fields.projectId**：string|null
- **definitions.Session.fields.gitBranch**：string|null
- **definitions.Session.fields.worktreeMigration**：WorktreeMigration|null
- **definitions.WorktreeMigration.serializer_va**：0x140EA9400
- **definitions.WorktreeMigration.fields.sourcePath**：string
- **definitions.WorktreeMigration.fields.targetPath**：string
- **definitions.WorktreeMigration.fields.sourceDirty**：boolean
- **definitions.WorktreeMigration.fields.canMigrate**：boolean
- **definitions.WorktreeMigration.fields.blockedReason**：string|null
- **definitions.Warning.serializer_va**：0x140EB13F0
- **definitions.Warning.fields.code**：string
- **definitions.Warning.fields.message**：string
- **serialization_ea**：0x140f54b40
- **nullability_rule**：All listed fields are serialized, including Option -> null; Messages.nextCursor alone is skipped when None. Arrays/maps serialize empty values; signed/unsigned widths reflect Windows field writer. f64 non-finite values serialize null.

**错误与 IPC 路径**

- **delivery**：Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.
- **branches[0]**：Repo lock poisoned、join failure、序列化失败均 IPC reject。
- **branches[1]**：app-server 不可用不等于整个命令失败：0x1402015f0 明确附 CODEX_APP_SERVER_UNAVAILABLE warning 并继续本地枚举；本地枚举失败按 native Result 传播。
- **resource_boundary**：Repo lock released after cloning input; blocking closure owns captured resources. Completion sends one response; pending poll resumes; completed/poisoned futures are not valid re-entry states. Captured strings/Repo refs and join handles follow native cleanup paths.

**⚠ 副作用**

- **[0]**：读取本地目录和会话元数据；可启动/连接 Codex app-server --stdio；无归档/删除 RPC。

**业务终点**

- **summary**：先读取 app-server 会话列表并映射；不可用时记录日志并读取本地会话目录/索引，向成功 envelope 附带 CODEX_APP_SERVER_UNAVAILABLE warning；total 与 items 分开编码。 原生 thread/list 使用 recency_at 排序并分页，包含 useStateDbOnly/sourceKinds/modelProviders 等请求项。
- **execution**：Static decompile/disasm/PE bytes only; no command invoked, no child process or business database touched by this task.

**Windows 边界**

- **[0]**：仅 Windows PE 1.2.8 当前挂载输入；SHA-256、39719936 bytes 与 SMB binary SOT 及登记一致。
- **[1]**：Windows 本地文件句柄/子进程或 SQLite 路径来自本端反编译；未从 macOS 后端外推。
- **[2]**：dim6/live App 对照未执行；CLOSED_STATIC 只标后端静态合同，不升级任何消费门。

**已确认实现链**

- **[0].ea**：0x14097cc60
- **[0].role**：native command poll state machine (not drop glue)
- **[0].terminus_type**：command
- **[1].ea**：0x140019e60
- **[1].role**：blocking spawn
- **[1].terminus_type**：thread
- **[2].ea**：0x141bd9d10
- **[2].role**：task vtable
- **[2].terminus_type**：vtable
- **[3].ea**：0x1410a82b0
- **[3].role**：task run
- **[3].terminus_type**：async
- **[4].ea**：0x140a10d50
- **[4].role**：closure
- **[4].terminus_type**：async
- **[5].ea**：0x140199e90
- **[5].role**：body
- **[5].terminus_type**：business
- **[6].ea**：0x1402015f0
- **[6].role**：app-server first; local fallback with warning
- **[6].terminus_type**：business
- **[7].ea**：0x140aa9930
- **[7].role**：app-server session listing
- **[7].terminus_type**：process
- **[8].ea**：0x140215110
- **[8].role**：project available app-server rows
- **[8].terminus_type**：business
- **[9].ea**：0x14020c3c0
- **[9].role**：local sources session enumeration
- **[9].terminus_type**：filesystem
- **[10].ea**：0x140f54b40
- **[10].role**：typed six-field envelope serialization
- **[10].terminus_type**：response
- **[11].ea**：0x140ea9580
- **[11].role**：Sessions exact field encoder
- **[11].terminus_type**：response
- **[12].ea**：0x140ea8e80
- **[12].role**：Session exact field encoder
- **[12].terminus_type**：response
- **[13].ea**：0x140ea9400
- **[13].role**：WorktreeMigration exact field encoder
- **[13].terminus_type**：response
- **[14].ea**：0x140344ef0
- **[14].role**：Tauri response callback (success/reject)
- **[14].terminus_type**：response

### `load_thread_analytics`

入口 `0x1409b0700`；body/poll `0x14019a350`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-sessions-analytics-models-part2.jsonl` 第 6 行。

**请求参数与校验**

- **parameters[0].name**：force
- **parameters[0].type**：boolean
- **parameters[0].required**：false
- **parameters[0].nullable**：true
- **parameters[0].default**：false
- **parameters[0].validation**：optional bool; None tag 2 low-bit false
- **injected_state[0]**：managed Repo
- **decode_boundary**：required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution.

**成功返回 DTO 与序列化边界**

- **wire_type**：JSON object
- **envelope.schemaVersion**：i32; success constructor writes 1
- **envelope.success**：boolean; success constructor writes true
- **envelope.code**：string; success value ok
- **envelope.message**：string; success value Success
- **envelope.warnings**：Warning[]; success default []; load_sessions fallback may append warning
- **envelope.data**：ThreadAnalytics
- **definitions.ThreadAnalytics.serializer_va**：0x1401C6ED0
- **definitions.ThreadAnalytics.fields.items**：ThreadUsage[]
- **definitions.ThreadAnalytics.fields.generation**：i64
- **definitions.ThreadAnalytics.fields.snapshotId**：string
- **definitions.ThreadAnalytics.fields.status**：AnalyticsStatus
- **definitions.ThreadUsage.serializer_va**：0x1401C6890
- **definitions.ThreadUsage.fields.id**：string
- **definitions.ThreadUsage.fields.input**：i64|null
- **definitions.ThreadUsage.fields.cached**：i64|null
- **definitions.ThreadUsage.fields.output**：i64|null
- **definitions.ThreadUsage.fields.reasoning**：i64|null
- **definitions.ThreadUsage.fields.total**：i64|null
- **definitions.ThreadUsage.fields.turns**：u64|null
- **definitions.ThreadUsage.fields.completedTurns**：u64|null
- **definitions.ThreadUsage.fields.calls**：u64|null
- **definitions.ThreadUsage.fields.partial**：boolean
- **definitions.ThreadUsage.fields.tokenPartial**：boolean
- **definitions.ThreadUsage.fields.models**：ModelTokens[]
- **definitions.ThreadUsage.fields.coverageIssues**：CoverageIssue[]
- **definitions.ModelTokens.serializer_va**：0x1401C7190
- **definitions.ModelTokens.fields.model**：string
- **definitions.ModelTokens.fields.tokens**：i64
- **definitions.CoverageIssue.serializer_va**：0x140C613E0
- **definitions.CoverageIssue.type**：string enum
- **definitions.CoverageIssue.values[0]**：record_format
- **definitions.CoverageIssue.values[1]**：record_timestamp
- **definitions.CoverageIssue.values[2]**：thread_identity
- **definitions.CoverageIssue.values[3]**：turn_identity
- **definitions.CoverageIssue.values[4]**：history_boundary
- **definitions.CoverageIssue.values[5]**：token_fields
- **definitions.CoverageIssue.values[6]**：token_coverage
- **definitions.CoverageIssue.values[7]**：tool_records
- **definitions.CoverageIssue.values[8]**：change_details
- **definitions.CoverageIssue.values[9]**：change_path
- **definitions.CoverageIssue.values[10]**：tracking_limit
- **definitions.CoverageIssue.values[11]**：oversized_record
- **definitions.CoverageIssue.values[12]**：source_pending
- **definitions.CoverageIssue.values[13]**：source_read_failed
- **definitions.CoverageIssue.values[14]**：missing_history
- **definitions.CoverageIssue.values[15]**：count_overflow
- **definitions.CoverageIssue.values[16]**：legacy_unclassified
- **definitions.AnalyticsStatus.serializer_va**：0x1401C40C0
- **definitions.AnalyticsStatus.fields.indexing**：boolean
- **definitions.AnalyticsStatus.fields.incomplete**：boolean
- **definitions.AnalyticsStatus.fields.scanComplete**：boolean
- **definitions.AnalyticsStatus.fields.scannedFiles**：u64
- **definitions.AnalyticsStatus.fields.totalFiles**：u64
- **definitions.AnalyticsStatus.fields.updatedAt**：i64|null
- **definitions.AnalyticsStatus.fields.error**：string|null
- **definitions.Warning.serializer_va**：0x140EB13F0
- **definitions.Warning.fields.code**：string
- **definitions.Warning.fields.message**：string
- **serialization_ea**：0x140f5cfc0
- **nullability_rule**：All listed fields are serialized, including Option -> null; Messages.nextCursor alone is skipped when None. Arrays/maps serialize empty values; signed/unsigned widths reflect Windows field writer. f64 non-finite values serialize null.

**错误与 IPC 路径**

- **delivery**：Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.
- **branches[0]**：force 非 boolean → IPC reject。
- **branches[1]**：analytics index changed while opening / analytics index changed while reading、SQL/schema/IO 错误。
- **branches[2]**：join failure 前缀 thread analytics worker failed:；锁中毒为格式化错误。
- **resource_boundary**：Repo lock released after cloning input; blocking closure owns captured resources. Completion sends one response; pending poll resumes; completed/poisoned futures are not valid re-entry states. Captured strings/Repo refs and join handles follow native cleanup paths.

**⚠ 副作用**

- **[0]**：缓存初始化/投影内存更新。
- **[1]**：⚠ active 门通过时可启动索引 worker 并 DELETE/UPSERT 缓存文件/事实表。

**业务终点**

- **summary**：读取索引并维护线程投影快照，按 priority/source 事实胜出规则聚合 usage、模型与 coverageIssues；返回 items、generation、snapshotId、status，force 仍受 active 门控制。
- **execution**：Static decompile/disasm/PE bytes only; no command invoked, no child process or business database touched by this task.
- **worker_gate**：0x1402bf760: active required; refresh active timestamp, 75-second active window; force skips the >=25-second refresh interval only; CAS running flag prevents duplicate worker. Spawn failure clears running and stores index_worker_unavailable. Worker finishing sets index_update_failed on failure; disabling is observed at file-list end, not immediate cancellation.

**Windows 边界**

- **[0]**：仅 Windows PE 1.2.8 当前挂载输入；SHA-256、39719936 bytes 与 SMB binary SOT 及登记一致。
- **[1]**：Windows 本地文件句柄/子进程或 SQLite 路径来自本端反编译；未从 macOS 后端外推。
- **[2]**：dim6/live App 对照未执行；CLOSED_STATIC 只标后端静态合同，不升级任何消费门。

**已确认实现链**

- **[0].ea**：0x1409b0700
- **[0].role**：native command poll state machine (not drop glue)
- **[0].terminus_type**：command
- **[1].ea**：0x14001c260
- **[1].role**：blocking spawn
- **[1].terminus_type**：thread
- **[2].ea**：0x141bda0d0
- **[2].role**：task vtable
- **[2].terminus_type**：vtable
- **[3].ea**：0x1410b0780
- **[3].role**：run
- **[3].terminus_type**：async
- **[4].ea**：0x140a13a50
- **[4].role**：closure
- **[4].terminus_type**：async
- **[5].ea**：0x14019a350
- **[5].role**：force low-bit body
- **[5].terminus_type**：business
- **[6].ea**：0x1402ca1d0
- **[6].role**：snapshot projection generation
- **[6].terminus_type**：business
- **[7].ea**：0x1402cb870
- **[7].role**：winning facts / per-thread usage / coverage
- **[7].terminus_type**：sqlite
- **[8].ea**：0x1402c0a30
- **[8].role**：cache initialization
- **[8].terminus_type**：filesystem
- **[9].ea**：0x1402bf760
- **[9].role**：conditional worker spawn
- **[9].terminus_type**：thread
- **[10].ea**：0x1402c76c0
- **[10].role**：index status
- **[10].terminus_type**：response
- **[11].ea**：0x140f5cfc0
- **[11].role**：typed six-field envelope serialization
- **[11].terminus_type**：response
- **[12].ea**：0x1401c6ed0
- **[12].role**：ThreadAnalytics exact field encoder
- **[12].terminus_type**：response
- **[13].ea**：0x1401c6890
- **[13].role**：ThreadUsage exact field encoder
- **[13].terminus_type**：response
- **[14].ea**：0x1401c7190
- **[14].role**：ModelTokens exact field encoder
- **[14].terminus_type**：response
- **[15].ea**：0x140c613e0
- **[15].role**：CoverageIssue exact field encoder
- **[15].terminus_type**：response
- **[16].ea**：0x1401c40c0
- **[16].role**：AnalyticsStatus exact field encoder
- **[16].terminus_type**：response
- **[17].ea**：0x140344ef0
- **[17].role**：Tauri response callback (success/reject)
- **[17].terminus_type**：response

### `load_thread_analytics_detail`

入口 `0x1409ac750`；body/poll `0x14019a650`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-sessions-analytics-models-part2.jsonl` 第 7 行。

**请求参数与校验**

- **parameters[0].name**：sessionId
- **parameters[0].type**：string
- **parameters[0].required**：true
- **parameters[0].nullable**：false
- **parameters[0].validation**：UTF-8 byte length 1..128; reject Unicode controls U+0000..001F and U+007F..009F
- **parameters[1].name**：snapshotId
- **parameters[1].type**：string
- **parameters[1].required**：false
- **parameters[1].nullable**：true
- **parameters[1].default**：null
- **parameters[1].validation**：when present length 1..128 and same control-character rejection
- **injected_state[0]**：managed Repo
- **decode_boundary**：required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution.

**成功返回 DTO 与序列化边界**

- **wire_type**：JSON object
- **envelope.schemaVersion**：i32; success constructor writes 1
- **envelope.success**：boolean; success constructor writes true
- **envelope.code**：string; success value ok
- **envelope.message**：string; success value Success
- **envelope.warnings**：Warning[]; success default []; load_sessions fallback may append warning
- **envelope.data**：ThreadDetail
- **definitions.ThreadDetail.serializer_va**：0x1401C7020
- **definitions.ThreadDetail.fields.item**：ThreadDetailItem|null
- **definitions.ThreadDetail.fields.generation**：i64
- **definitions.ThreadDetail.fields.snapshotId**：string|null
- **definitions.ThreadDetail.fields.pending**：boolean
- **definitions.ThreadDetail.fields.status**：AnalyticsStatus
- **definitions.ThreadDetailItem.serializer_va**：0x1401C6DB0
- **definitions.ThreadDetailItem.fields.usage**：ThreadUsage
- **definitions.ThreadDetailItem.fields.timeline**：TimelinePoint[]
- **definitions.ThreadDetailItem.fields.tools**：ToolCount[]
- **definitions.ThreadUsage.serializer_va**：0x1401C6890
- **definitions.ThreadUsage.fields.id**：string
- **definitions.ThreadUsage.fields.input**：i64|null
- **definitions.ThreadUsage.fields.cached**：i64|null
- **definitions.ThreadUsage.fields.output**：i64|null
- **definitions.ThreadUsage.fields.reasoning**：i64|null
- **definitions.ThreadUsage.fields.total**：i64|null
- **definitions.ThreadUsage.fields.turns**：u64|null
- **definitions.ThreadUsage.fields.completedTurns**：u64|null
- **definitions.ThreadUsage.fields.calls**：u64|null
- **definitions.ThreadUsage.fields.partial**：boolean
- **definitions.ThreadUsage.fields.tokenPartial**：boolean
- **definitions.ThreadUsage.fields.models**：ModelTokens[]
- **definitions.ThreadUsage.fields.coverageIssues**：CoverageIssue[]
- **definitions.ModelTokens.serializer_va**：0x1401C7190
- **definitions.ModelTokens.fields.model**：string
- **definitions.ModelTokens.fields.tokens**：i64
- **definitions.CoverageIssue.serializer_va**：0x140C613E0
- **definitions.CoverageIssue.type**：string enum
- **definitions.CoverageIssue.values[0]**：record_format
- **definitions.CoverageIssue.values[1]**：record_timestamp
- **definitions.CoverageIssue.values[2]**：thread_identity
- **definitions.CoverageIssue.values[3]**：turn_identity
- **definitions.CoverageIssue.values[4]**：history_boundary
- **definitions.CoverageIssue.values[5]**：token_fields
- **definitions.CoverageIssue.values[6]**：token_coverage
- **definitions.CoverageIssue.values[7]**：tool_records
- **definitions.CoverageIssue.values[8]**：change_details
- **definitions.CoverageIssue.values[9]**：change_path
- **definitions.CoverageIssue.values[10]**：tracking_limit
- **definitions.CoverageIssue.values[11]**：oversized_record
- **definitions.CoverageIssue.values[12]**：source_pending
- **definitions.CoverageIssue.values[13]**：source_read_failed
- **definitions.CoverageIssue.values[14]**：missing_history
- **definitions.CoverageIssue.values[15]**：count_overflow
- **definitions.CoverageIssue.values[16]**：legacy_unclassified
- **definitions.TimelinePoint.serializer_va**：0x1401C6C90
- **definitions.TimelinePoint.fields.date**：string
- **definitions.TimelinePoint.fields.total**：i64
- **definitions.ToolCount.serializer_va**：0x1401C6B70
- **definitions.ToolCount.fields.name**：string
- **definitions.ToolCount.fields.count**：u64
- **definitions.AnalyticsStatus.serializer_va**：0x1401C40C0
- **definitions.AnalyticsStatus.fields.indexing**：boolean
- **definitions.AnalyticsStatus.fields.incomplete**：boolean
- **definitions.AnalyticsStatus.fields.scanComplete**：boolean
- **definitions.AnalyticsStatus.fields.scannedFiles**：u64
- **definitions.AnalyticsStatus.fields.totalFiles**：u64
- **definitions.AnalyticsStatus.fields.updatedAt**：i64|null
- **definitions.AnalyticsStatus.fields.error**：string|null
- **definitions.Warning.serializer_va**：0x140EB13F0
- **definitions.Warning.fields.code**：string
- **definitions.Warning.fields.message**：string
- **serialization_ea**：0x140f5d250
- **nullability_rule**：All listed fields are serialized, including Option -> null; Messages.nextCursor alone is skipped when None. Arrays/maps serialize empty values; signed/unsigned widths reflect Windows field writer. f64 non-finite values serialize null.

**错误与 IPC 路径**

- **delivery**：Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.
- **branches[0]**：invalid thread identity；invalid snapshot identity。
- **branches[1]**：analytics index identity unavailable or changed；analytics index changed while reading；SQL/cache errors。
- **branches[2]**：join failure 前缀 thread analytics worker failed:；锁中毒及参数类型错误 IPC reject。
- **resource_boundary**：Repo lock released after cloning input; blocking closure owns captured resources. Completion sends one response; pending poll resumes; completed/poisoned futures are not valid re-entry states. Captured strings/Repo refs and join handles follow native cleanup paths.

**⚠ 副作用**

- **[0]**：只读投影与缓存 generation；必要时初始化 analytics-v3.sqlite；本命令没有调用 0x1402bf760 直接启动 worker。

**业务终点**

- **summary**：对指定线程和可选 snapshot 读取当前投影详情；缓存身份/generation 前后核对；未匹配或未准备好时保留 item=null、pending 与 snapshotId 可空分支，而不是伪造空详情。
- **execution**：Static decompile/disasm/PE bytes only; no command invoked, no child process or business database touched by this task.

**Windows 边界**

- **[0]**：仅 Windows PE 1.2.8 当前挂载输入；SHA-256、39719936 bytes 与 SMB binary SOT 及登记一致。
- **[1]**：Windows 本地文件句柄/子进程或 SQLite 路径来自本端反编译；未从 macOS 后端外推。
- **[2]**：dim6/live App 对照未执行；CLOSED_STATIC 只标后端静态合同，不升级任何消费门。

**已确认实现链**

- **[0].ea**：0x1409ac750
- **[0].role**：native command poll state machine (not drop glue)
- **[0].terminus_type**：command
- **[1].ea**：0x14001cb60
- **[1].role**：blocking spawn
- **[1].terminus_type**：thread
- **[2].ea**：0x141bda1c0
- **[2].role**：vtable
- **[2].terminus_type**：vtable
- **[3].ea**：0x1410b26b0
- **[3].role**：run
- **[3].terminus_type**：async
- **[4].ea**：0x140a14340
- **[4].role**：closure
- **[4].terminus_type**：async
- **[5].ea**：0x14019a650
- **[5].role**：body
- **[5].terminus_type**：business
- **[6].ea**：0x1402c8950
- **[6].role**：identity checks / snapshot lookup / pending result
- **[6].terminus_type**：business
- **[7].ea**：0x1402c0a30
- **[7].role**：cache initialization
- **[7].terminus_type**：filesystem
- **[8].ea**：0x1402be860
- **[8].role**：generation SQL
- **[8].terminus_type**：sqlite
- **[9].ea**：0x1402c0950
- **[9].role**：shared projection snapshot
- **[9].terminus_type**：memory
- **[10].ea**：0x140b97270
- **[10].role**：thread lookup in snapshot
- **[10].terminus_type**：memory
- **[11].ea**：0x1402e60d0
- **[11].role**：clone usage/timeline/tools
- **[11].terminus_type**：response
- **[12].ea**：0x140f5d250
- **[12].role**：typed six-field envelope serialization
- **[12].terminus_type**：response
- **[13].ea**：0x1401c7020
- **[13].role**：ThreadDetail exact field encoder
- **[13].terminus_type**：response
- **[14].ea**：0x1401c6db0
- **[14].role**：ThreadDetailItem exact field encoder
- **[14].terminus_type**：response
- **[15].ea**：0x1401c6890
- **[15].role**：ThreadUsage exact field encoder
- **[15].terminus_type**：response
- **[16].ea**：0x1401c7190
- **[16].role**：ModelTokens exact field encoder
- **[16].terminus_type**：response
- **[17].ea**：0x140c613e0
- **[17].role**：CoverageIssue exact field encoder
- **[17].terminus_type**：response
- **[18].ea**：0x1401c6c90
- **[18].role**：TimelinePoint exact field encoder
- **[18].terminus_type**：response
- **[19].ea**：0x1401c6b70
- **[19].role**：ToolCount exact field encoder
- **[19].terminus_type**：response
- **[20].ea**：0x1401c40c0
- **[20].role**：AnalyticsStatus exact field encoder
- **[20].terminus_type**：response
- **[21].ea**：0x140344ef0
- **[21].role**：Tauri response callback (success/reject)
- **[21].terminus_type**：response

### `migrate_session_worktree`

入口 `0x140967fe0`；body/poll `0x14013a100`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-sessions-analytics-models-part1.jsonl` 第 9 行。

**请求参数与校验**

- **request_fields.sessionId.type**：string
- **request_fields.sessionId.nullable**：false
- **request_fields.sessionId.required**：true
- **request_fields.sessionId.default**：none
- **injected_states[0]**：repo
- **injected_states[1]**：mutationGate
- **validation[0]**：Required nonnullable String; trimmed nonempty sessionId and existing session.
- **validation[1]**：Mutation gate, desktop-exit and empty external-writer scan; session must be recognized as temporary Codex worktree and have canMigrate eligibility, source/target paths and no blocking reason.
- **validation[2]**：thread/fork response must contain nonempty new thread ID distinct from source, and returned working directory must equal target after Windows path normalization via 0x140aa9850.

**成功返回 DTO 与序列化边界**

- **ipc_success**：resolved JSON object
- **fields.schemaVersion.type**：i32 / JSON integer
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.value**：1
- **fields.success.type**：boolean
- **fields.success.nullable**：false
- **fields.success.value**：true
- **fields.code.type**：string
- **fields.code.nullable**：false
- **fields.code.value**：ok
- **fields.message.type**：string
- **fields.message.nullable**：false
- **fields.message.value**：Success
- **fields.warnings.type**：array<{code:string,message:string}>
- **fields.warnings.nullable**：false
- **fields.warnings.empty_except**：delete_sessions may carry post-delete catalog warnings
- **fields.data.type**：object
- **fields.data.nullable**：false
- **fields.data.fields.sessionId.type**：string
- **fields.data.fields.sessionId.nullable**：false
- **fields.data.fields.newSessionId.type**：string
- **fields.data.fields.newSessionId.nullable**：false
- **fields.data.fields.sourcePath.type**：string
- **fields.data.fields.sourcePath.nullable**：false
- **fields.data.fields.targetPath.type**：string
- **fields.data.fields.targetPath.nullable**：false
- **fields.data.fields.sourcePreserved.type**：boolean
- **fields.data.fields.sourcePreserved.nullable**：false
- **serializer_eas[0]**：0x140f0b140
- **serializer_eas[1]**：0x140f58d70
- **serializer_eas[2]**：0x140eab750
- **integer_note**：i32/i64 are observed signed formatter widths; JSON carries numbers. All listed keys emitted; nullable fields emit null rather than omission.
- **error_return**：IPC rejected string, distinct from resolved success envelope

**错误与 IPC 路径**

- **[0].condition**：Injected state missing, required argument missing/null/wrong type
- **[0].mapping**：Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error.
- **[1].condition**：Business Result Err, join failure or JSON serialization failure
- **[1].mapping**：Format error through 0x140f52790 or 0x1415e8990; 0x140344ef0 delivers IPC rejection. Success serializes concrete envelope and resolves; business errors are not fabricated success=false DTOs.
- **[2].condition**：Command-specific business or per-item failure
- **[2].details[0]**：WORKTREE_MIGRATION_REQUIRES_CODEX_EXIT: 请先完全退出 ChatGPT 后再创建主仓库副本
- **[2].details[1]**：线程 ID 不能为空; 未找到对应线程; 该线程不是 Codex 临时 worktree 线程，无需创建主仓库副本; 该线程当前不能安全创建主仓库副本 or recorded blockedReason.
- **[2].details[2]**：目标工作目录不能为空; ChatGPT app-server 返回的工作目录与目标不一致：<path>; ChatGPT app-server 未返回有效的新线程 ID; official RPC/response decoding failure propagates.
- **[2].partial_failure**：Array members retained with successful members; resolved envelope remains success=true on Result Ok even if failed array nonempty.

**⚠ 副作用**

- **[0]**：Official thread/fork request contains threadId, cwd and excludeTurns=true, timeout 120; creates main-workspace thread copy, sourcePreserved=true on successful result.
- **[1]**：No client source deletion or source-file rename-overwrite on this branch. Mutation/process guards protect call initiation, but no local backup/rollback journal, WAL checkpoint gate or dry-run argument observed.

**业务终点**

- 0x140ab5d10 resolves session migration metadata -> compatible initialized local app-server -> thread/fork -> ThreadReadResponse decoder -> new-ID and target-cwd verification -> return source/new IDs and both paths while preserving source.

**Windows 边界**

- **[0]**：Evidence only from currently mounted AiMaMi 1.2.8 Windows PE and matching SMB binary; no macOS backend inference.
- **[1]**：Native Windows process enumeration and poisoned-lock handling retained where present; source reads and static decompilation only, no real command invocation.
- **[2]**：No IDB mutations, dirtree changes or idb_save; no App visual/runtime acceptance performed.

**已确认实现链**

- **[0].ea**：0x140967fe0
- **[0].role**：Native argument/state extraction, async poll/resume, blocking-task submission and resolver
- **[0].terminus_type**：async_poll
- **[1].ea**：0x14001b660
- **[1].role**：Typed blocking-task allocation; captured business payload, not scheduler terminus
- **[1].terminus_type**：spawn_binding
- **[2].ea**：0x14013a100
- **[2].role**：Actual captured business closure body; recovered from typed task/vtable callsite
- **[2].terminus_type**：business_body
- **[3].ea**：0x140ab5d10
- **[3].role**：0x140ab5d10 resolves session migration metadata -> compatible initialized local app-server -> thread/fork -> ThreadReadResponse decoder -> new-ID and target-cwd verification -> return source/new IDs and both paths while preserving source.
- **[3].terminus_type**：business_helper
- **[4].ea**：0x140f0b140
- **[4].role**：Construct schemaVersion=1, success=true, code=ok, message=Success envelope; preserve delete warnings
- **[4].terminus_type**：response_constructor
- **[5].ea**：0x140f58d70
- **[5].role**：Serialize exact top-level envelope fields
- **[5].terminus_type**：serialization
- **[6].ea**：0x140eab750
- **[6].role**：Serialize command-specific data fields with types/nullability
- **[6].terminus_type**：serialization
- **[7].ea**：0x140344ef0
- **[7].role**：IPC resolve/reject delivery
- **[7].terminus_type**：ipc_response

### `rename_session`

入口 `0x140965ca0`；body/poll `0x140138990`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-sessions-analytics-models-part1.jsonl` 第 10 行。

**请求参数与校验**

- **request_fields.id.type**：string
- **request_fields.id.nullable**：false
- **request_fields.id.required**：true
- **request_fields.id.default**：none
- **request_fields.name.type**：string
- **request_fields.name.nullable**：false
- **request_fields.name.required**：true
- **request_fields.name.default**：none
- **injected_states[0]**：repo
- **injected_states[1]**：mutationGate
- **validation[0]**：Both required nonnullable strings; missing/null/wrong type rejected.
- **validation[1]**：Mutation gate required; id trimmed and parsed by 0x140c11170 UUID validator; name trimmed, Unicode scalar count <=512; empty trimmed name allowed and returned as null.
- **validation[2]**：Connect initialized official service; no fallback direct rollout/catalog title write on unavailable service.

**成功返回 DTO 与序列化边界**

- **ipc_success**：resolved JSON object
- **fields.schemaVersion.type**：i32 / JSON integer
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.value**：1
- **fields.success.type**：boolean
- **fields.success.nullable**：false
- **fields.success.value**：true
- **fields.code.type**：string
- **fields.code.nullable**：false
- **fields.code.value**：ok
- **fields.message.type**：string
- **fields.message.nullable**：false
- **fields.message.value**：Success
- **fields.warnings.type**：array<{code:string,message:string}>
- **fields.warnings.nullable**：false
- **fields.warnings.empty_except**：delete_sessions may carry post-delete catalog warnings
- **fields.data.type**：object
- **fields.data.nullable**：false
- **fields.data.fields.threadId.type**：string
- **fields.data.fields.threadId.nullable**：false
- **fields.data.fields.name.type**：string
- **fields.data.fields.name.nullable**：true
- **serializer_eas[0]**：0x140f09df0
- **serializer_eas[1]**：0x140f56770
- **serializer_eas[2]**：0x140ea97c0
- **integer_note**：i32/i64 are observed signed formatter widths; JSON carries numbers. All listed keys emitted; nullable fields emit null rather than omission.
- **error_return**：IPC rejected string, distinct from resolved success envelope

**错误与 IPC 路径**

- **[0].condition**：Injected state missing, required argument missing/null/wrong type
- **[0].mapping**：Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error.
- **[1].condition**：Business Result Err, join failure or JSON serialization failure
- **[1].mapping**：Format error through 0x140f52790 or 0x1415e8990; 0x140344ef0 delivers IPC rejection. Success serializes concrete envelope and resolves; business errors are not fabricated success=false DTOs.
- **[2].condition**：Command-specific business or per-item failure
- **[2].details[0]**：THREAD_NAME_TOO_LONG: 线程名超过 512 个字符; UUID validation error for invalid id.
- **[2].details[1]**：THREAD_RENAME_UNAVAILABLE: 无法连接 ChatGPT 官方线程服务，未修改名称。
- **[2].details[2]**：THREAD_METADATA_REJECTED when RPC method/params rejected (-32601/-32602 comparison); otherwise THREAD_METADATA_UNCERTAIN for transport/other errors; preserve formatted service error, never report a successful local fallback.
- **[2].partial_failure**：Array members retained with successful members; resolved envelope remains success=true on Result Ok even if failed array nonempty.

**⚠ 副作用**

- **[0]**：⚠ Overwrites/clears official thread name through thread/name/set {threadId,name}, timeout 120; this is metadata mutation, not a local file rename.
- **[1]**：No local backup, rollback journal, direct SQLite DELETE, explicit WAL checkpoint or dry-run argument observed; gate, UUID, length and service error handling are evidenced.

**业务终点**

- 0x140c0fa40 -> UUID validation -> trimmed Unicode name validation -> official thread/name/set request -> result/error discriminator -> canonical threadId plus optional trimmed name, empty name serialized null.

**Windows 边界**

- **[0]**：Evidence only from currently mounted AiMaMi 1.2.8 Windows PE and matching SMB binary; no macOS backend inference.
- **[1]**：Native Windows process enumeration and poisoned-lock handling retained where present; source reads and static decompilation only, no real command invocation.
- **[2]**：No IDB mutations, dirtree changes or idb_save; no App visual/runtime acceptance performed.

**已确认实现链**

- **[0].ea**：0x140965ca0
- **[0].role**：Native argument/state extraction, async poll/resume, blocking-task submission and resolver
- **[0].terminus_type**：async_poll
- **[1].ea**：0x14001a160
- **[1].role**：Typed blocking-task allocation; captured business payload, not scheduler terminus
- **[1].terminus_type**：spawn_binding
- **[2].ea**：0x140138990
- **[2].role**：Actual captured business closure body; recovered from typed task/vtable callsite
- **[2].terminus_type**：business_body
- **[3].ea**：0x140c0fa40
- **[3].role**：0x140c0fa40 -> UUID validation -> trimmed Unicode name validation -> official thread/name/set request -> result/error discriminator -> canonical threadId plus optional trimmed name, empty name serialized null.
- **[3].terminus_type**：business_helper
- **[4].ea**：0x140f09df0
- **[4].role**：Construct schemaVersion=1, success=true, code=ok, message=Success envelope; preserve delete warnings
- **[4].terminus_type**：response_constructor
- **[5].ea**：0x140f56770
- **[5].role**：Serialize exact top-level envelope fields
- **[5].terminus_type**：serialization
- **[6].ea**：0x140ea97c0
- **[6].role**：Serialize command-specific data fields with types/nullability
- **[6].terminus_type**：serialization
- **[7].ea**：0x140344ef0
- **[7].role**：IPC resolve/reject delivery
- **[7].terminus_type**：ipc_response

### `search_sessions`

入口 `0x140976df0`；body/poll `0x140139610`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-sessions-analytics-models-part2.jsonl` 第 8 行。

**请求参数与校验**

- **parameters[0].name**：query
- **parameters[0].type**：string
- **parameters[0].required**：true
- **parameters[0].nullable**：false
- **parameters[0].validation**：trim Unicode whitespace before search; empty query returns empty array
- **parameters[1].name**：includeArchived
- **parameters[1].type**：boolean
- **parameters[1].required**：false
- **parameters[1].nullable**：true
- **parameters[1].default**：false
- **parameters[1].validation**：Option None tag 2 → false via low bit
- **injected_state[0]**：managed Repo
- **decode_boundary**：required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution.

**成功返回 DTO 与序列化边界**

- **wire_type**：JSON object
- **envelope.schemaVersion**：i32; success constructor writes 1
- **envelope.success**：boolean; success constructor writes true
- **envelope.code**：string; success value ok
- **envelope.message**：string; success value Success
- **envelope.warnings**：Warning[]; success default []; load_sessions fallback may append warning
- **envelope.data**：SearchHit[]
- **definitions.SearchHit.serializer_va**：0x140EA9CE0
- **definitions.SearchHit.fields.threadId**：string
- **definitions.SearchHit.fields.snippet**：string
- **definitions.Warning.serializer_va**：0x140EB13F0
- **definitions.Warning.fields.code**：string
- **definitions.Warning.fields.message**：string
- **serialization_ea**：0x140f52cc0
- **nullability_rule**：All listed fields are serialized, including Option -> null; Messages.nextCursor alone is skipped when None. Arrays/maps serialize empty values; signed/unsigned widths reflect Windows field writer. f64 non-finite values serialize null.

**错误与 IPC 路径**

- **delivery**：Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.
- **branches[0]**：query 缺失/类型错误、includeArchived 类型错误 → IPC reject。
- **branches[1]**：app-server 建立、thread/search RPC、response decode 失败按原生 Result 格式化 reject；无把错误当空结果。
- **branches[2]**：Repo poison、join failure、response serialization failure → reject。
- **resource_boundary**：Repo lock released after cloning input; blocking closure owns captured resources. Completion sends one response; pending poll resumes; completed/poisoned futures are not valid re-entry states. Captured strings/Repo refs and join handles follow native cleanup paths.

**⚠ 副作用**

- **[0]**：可建立 Codex app-server --stdio 并执行搜索 RPC；读取会话，不发送归档/删除写入。

**业务终点**

- **summary**：trim 后空查询返回 []；非空走 Codex app-server thread/search，带 searchTerm、分页/归档等请求数据，解析 ThreadSearchPage data/nextCursor，汇总 threadId/snippet。
- **execution**：Static decompile/disasm/PE bytes only; no command invoked, no child process or business database touched by this task.

**Windows 边界**

- **[0]**：仅 Windows PE 1.2.8 当前挂载输入；SHA-256、39719936 bytes 与 SMB binary SOT 及登记一致。
- **[1]**：Windows 本地文件句柄/子进程或 SQLite 路径来自本端反编译；未从 macOS 后端外推。
- **[2]**：dim6/live App 对照未执行；CLOSED_STATIC 只标后端静态合同，不升级任何消费门。

**已确认实现链**

- **[0].ea**：0x140976df0
- **[0].role**：native command poll state machine (not drop glue)
- **[0].terminus_type**：command
- **[1].ea**：0x14001a760
- **[1].role**：blocking spawn
- **[1].terminus_type**：thread
- **[2].ea**：0x141bd9e00
- **[2].role**：vtable
- **[2].terminus_type**：vtable
- **[3].ea**：0x1410aa270
- **[3].role**：run
- **[3].terminus_type**：async
- **[4].ea**：0x140a11800
- **[4].role**：closure
- **[4].terminus_type**：async
- **[5].ea**：0x140139610
- **[5].role**：includeArchived low-bit body
- **[5].terminus_type**：business
- **[6].ea**：0x140aa7420
- **[6].role**：trim query / collect pages
- **[6].terminus_type**：business
- **[7].ea**：0x140a639f0
- **[7].role**：thread/search request adapter
- **[7].terminus_type**：process
- **[8].ea**：0x140a993a0
- **[8].role**：owned request adapter
- **[8].terminus_type**：process
- **[9].ea**：0x140a99570
- **[9].role**：request id write and response matching
- **[9].terminus_type**：process
- **[10].ea**：0x140a9a200
- **[10].role**：write serialized JSON to child stdin
- **[10].terminus_type**：process
- **[11].ea**：0x140f52cc0
- **[11].role**：typed six-field envelope serialization
- **[11].terminus_type**：response
- **[12].ea**：0x140ea9ce0
- **[12].role**：SearchHit exact field encoder
- **[12].terminus_type**：response
- **[13].ea**：0x140344ef0
- **[13].role**：Tauri response callback (success/reject)
- **[13].terminus_type**：response

### `set_dashboard_analytics_active`

入口 `0x14066ea10`；body/poll `0x140218e60`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-sessions-analytics-models-part2.jsonl` 第 9 行。

**请求参数与校验**

- **parameters[0].name**：active
- **parameters[0].type**：boolean
- **parameters[0].required**：true
- **parameters[0].nullable**：false
- **parameters[0].validation**：required bool; null/missing/non-boolean rejected before state write
- **injected_state[0]**：managed Repo
- **decode_boundary**：required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution.

**成功返回 DTO 与序列化边界**

- **wire_type**：JSON null
- **serialization_ea**：0x14030f4d0
- **success_semantics**：Rust unit, no object envelope

**错误与 IPC 路径**

- **delivery**：Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.
- **branches[0]**：required active decode failure → Tauri IPC reject。
- **branches[1]**：Repo lock poisoned → 格式化 IPC reject；success returns unit serialized as null by 0x14030f4d0。
- **resource_boundary**：Repo lock released after cloning input; blocking closure owns captured resources. Completion sends one response; pending poll resumes; completed/poisoned futures are not valid re-entry states. Captured strings/Repo refs and join handles follow native cleanup paths.

**⚠ 副作用**

- **[0]**：写进程内分析启用标志、时间戳；不立即终止已运行 worker。

**业务终点**

- **summary**：写共享 active(+0x60)；true 时写当前秒级时间(+0x20)并清最近完成时间(+0x28)，false 不清运行位(+0x61)；命令本身不 spawn/kill worker，返回 JSON null。
- **execution**：Static decompile/disasm/PE bytes only; no command invoked, no child process or business database touched by this task.

**Windows 边界**

- **[0]**：仅 Windows PE 1.2.8 当前挂载输入；SHA-256、39719936 bytes 与 SMB binary SOT 及登记一致。
- **[1]**：Windows 本地文件句柄/子进程或 SQLite 路径来自本端反编译；未从 macOS 后端外推。
- **[2]**：dim6/live App 对照未执行；CLOSED_STATIC 只标后端静态合同，不升级任何消费门。

**已确认实现链**

- **[0].ea**：0x14066ea10
- **[0].role**：direct native command handler
- **[0].terminus_type**：command
- **[1].ea**：0x140e71e00
- **[1].role**：required active bool decoder
- **[1].terminus_type**：validation
- **[2].ea**：0x140f1fba0
- **[2].role**：Repo lock / state access
- **[2].terminus_type**：memory
- **[3].ea**：0x140218e60
- **[3].role**：write active flag and timestamp
- **[3].terminus_type**：memory
- **[4].ea**：0x1402c8560
- **[4].role**：shared analytics state getter
- **[4].terminus_type**：memory
- **[5].ea**：0x14030f4d0
- **[5].role**：unit → JSON null response
- **[5].terminus_type**：response
- **[6].ea**：0x140344ef0
- **[6].role**：IPC success/reject delivery
- **[6].terminus_type**：response
- **[7].ea**：0x140344ef0
- **[7].role**：Tauri response callback (success/reject)
- **[7].terminus_type**：response

### `set_session_archived`

入口 `0x140963d90`；body/poll `0x140139820`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-sessions-analytics-models-part2.jsonl` 第 10 行。

**请求参数与校验**

- **parameters[0].name**：id
- **parameters[0].type**：string
- **parameters[0].required**：true
- **parameters[0].nullable**：false
- **parameters[0].validation**：trim and UUID parse at 0x140c11170; invalid identity rejected before RPC; returns normalized UUID string
- **parameters[1].name**：archived
- **parameters[1].type**：boolean
- **parameters[1].required**：true
- **parameters[1].nullable**：false
- **parameters[1].validation**：required bool; true=thread/archive, false=thread/unarchive
- **injected_state[0]**：managed Repo
- **injected_state[1]**：managed MutationGate
- **decode_boundary**：required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution.

**成功返回 DTO 与序列化边界**

- **wire_type**：JSON object
- **envelope.schemaVersion**：i32; success constructor writes 1
- **envelope.success**：boolean; success constructor writes true
- **envelope.code**：string; success value ok
- **envelope.message**：string; success value Success
- **envelope.warnings**：Warning[]; success default []; load_sessions fallback may append warning
- **envelope.data**：ArchiveResult
- **definitions.ArchiveResult.serializer_va**：0x140EA98E0
- **definitions.ArchiveResult.fields.threadId**：string
- **definitions.ArchiveResult.fields.archived**：boolean
- **definitions.Warning.serializer_va**：0x140EB13F0
- **definitions.Warning.fields.code**：string
- **definitions.Warning.fields.message**：string
- **serialization_ea**：0x140f56f00
- **nullability_rule**：All listed fields are serialized, including Option -> null; Messages.nextCursor alone is skipped when None. Arrays/maps serialize empty values; signed/unsigned widths reflect Windows field writer. f64 non-finite values serialize null.

**错误与 IPC 路径**

- **delivery**：Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.
- **branches[0]**：参数 missing/null/type 失败 → IPC reject。
- **branches[1]**：mutation gate poison / invalid UUID → 格式化错误并释放持有资源。
- **branches[2]**：RPC error codes -32602/-32601 → THREAD_METADATA_REJECTED；其它 RPC 失败 → THREAD_METADATA_UNCERTAIN；启动 app-server 失败也格式化错误。
- **branches[3]**：join failure、Repo poison、序列化失败 → reject。
- **resource_boundary**：Repo lock released after cloning input; blocking closure owns captured resources. Completion sends one response; pending poll resumes; completed/poisoned futures are not valid re-entry states. Captured strings/Repo refs and join handles follow native cleanup paths.

**⚠ 副作用**

- **[0]**：⚠ thread/archive / thread/unarchive 修改会话持久归档状态；不删除 rollout；失败可能为不确定写入状态。
- **[1]**：创建/复用 app-server 子进程和线程，持 mutation gate 序列化操作；本轮仅静态读取，真实 RPC 写入 0 次。

**业务终点**

- **summary**：取得 mutation gate 后校验 thread UUID，通过 Codex app-server RPC 修改持久归档状态；成功回传 normalized threadId 与目标 archived。RPC 不确定状态不能按失败已回滚处理。
- **execution**：Static decompile/disasm/PE bytes only; no command invoked, no child process or business database touched by this task.

**Windows 边界**

- **[0]**：仅 Windows PE 1.2.8 当前挂载输入；SHA-256、39719936 bytes 与 SMB binary SOT 及登记一致。
- **[1]**：Windows 本地文件句柄/子进程或 SQLite 路径来自本端反编译；未从 macOS 后端外推。
- **[2]**：dim6/live App 对照未执行；CLOSED_STATIC 只标后端静态合同，不升级任何消费门。

**已确认实现链**

- **[0].ea**：0x140963d90
- **[0].role**：native command poll state machine (not drop glue)
- **[0].terminus_type**：command
- **[1].ea**：0x14001aa60
- **[1].role**：blocking spawn
- **[1].terminus_type**：thread
- **[2].ea**：0x141bd9e50
- **[2].role**：vtable
- **[2].terminus_type**：vtable
- **[3].ea**：0x1410aad00
- **[3].role**：run
- **[3].terminus_type**：async
- **[4].ea**：0x140a11b80
- **[4].role**：closure
- **[4].terminus_type**：async
- **[5].ea**：0x140139820
- **[5].role**：mutation guard + body
- **[5].terminus_type**：business
- **[6].ea**：0x140344280
- **[6].role**：serialize mutation lock; poison rejection
- **[6].terminus_type**：memory
- **[7].ea**：0x140c11170
- **[7].role**：trim and UUID validation
- **[7].terminus_type**：validation
- **[8].ea**：0x140c10860
- **[8].role**：archive/unarchive request and errors
- **[8].terminus_type**：business
- **[9].ea**：0x140a9ac90
- **[9].role**：initialize Codex app-server --stdio
- **[9].terminus_type**：process
- **[10].ea**：0x140a99570
- **[10].role**：thread/archive or thread/unarchive with threadId
- **[10].terminus_type**：process
- **[11].ea**：0x140a9a200
- **[11].role**：child stdin JSON write
- **[11].terminus_type**：process
- **[12].ea**：0x140f56f00
- **[12].role**：typed six-field envelope serialization
- **[12].terminus_type**：response
- **[13].ea**：0x140ea98e0
- **[13].role**：ArchiveResult exact field encoder
- **[13].terminus_type**：response
- **[14].ea**：0x140344ef0
- **[14].role**：Tauri response callback (success/reject)
- **[14].terminus_type**：response

## shared-exit

### `quit_after_closing_router`

入口 `0x140991380`；body/poll `0x140198570`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part3.jsonl` 第 11 行。

**请求参数与校验**

- **wire_arguments**：{}
- **validation**：No caller payload fields; only the injected state listed by the dispatcher is resolved
- **injected[0]**：app
- **injected[1]**：manager

**成功返回 DTO 与序列化边界**

- **transport.resolve**：Successful JSON value; no extra Tauri wrapper is added
- **transport.reject**：JSON string (Tauri invoke rejection), not a success envelope
- **transport.serialization_failure**：JSON encoder failure is formatted with Display and rejected via 0x140344ef0
- **type**：null
- **nullable**：true
- **success_literal**：null
- **encoder**：0x140991380 directly emits four bytes null before 0x140344ef0
- **fields**：{}

**错误与 IPC 路径**

- **[0].condition**：Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type
- **[0].route**：0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm
- **[0].wire**：Tauri rejection string; command/argument name included by native decoder
- **[0].business_called**：false
- **[1].condition**：0x140ee7400 indicates transition in progress
- **[1].message**：智能路由正在切换，请等待完成后再退出
- **[1].wire**：String rejection; no close task / no exit
- **[2].condition**：Join result -3
- **[2].result**：Pending poll, suspend; not an IPC error
- **[3].condition**：Join failure (-2 branch)
- **[3].message_template**：blocking command task failed: {JoinError Display}
- **[3].wire**：String rejection; no exit
- **[4].condition**：Close business failure (-1 branch)
- **[4].wire**：Business error Display via 0x140f52790 -> string rejection; no successful exit; earlier partial effects/compensation are not rolled back by outer command
- **[4].categories[0]**：transition lock poison
- **[4].categories[1]**：mutation-gate failure
- **[4].categories[2]**：config/state/receipt reads or writes
- **[4].categories[3]**：process stop/elevation authorization/timeout
- **[4].categories[4]**：verified-write-window unavailable
- **[4].categories[5]**：reconcile/commit conflict or compensation failure
- **[4].observed_messages[0]**：Codex router transition lock is poisoned
- **[4].observed_messages[1]**：NativeOff was not applied because no verified ChatGPT write window was available
- **[4].observed_messages[2]**：CODEX_FORCE_KILL_AUTHORIZATION_TIMEOUT: Windows ...
- **[4].observed_messages[3]**：ROUTER_STATE_CONFLICT: active route changes require a transition commit
- **[4].observed_messages[4]**：ROUTER_STATE_CONFLICT: route changed after this state snapshot; retry from current state
- **[5].condition**：Progress event emission fails
- **[5].result**：Callback error cleaned up; close continues
- **[6]**：JSON encoder failure is formatted with Display and rejected via 0x140344ef0

**⚠ 副作用**

- **[0].warning**：⚠ config write
- **[0].leaf**：0x140e42c20 -> 0x141815280 (file bytes) -> flush at 0x140e432c9 -> 0x140e437a0 -> 0x141a80640 MoveFileExW
- **[0].flags**：9
- **[0].flags_meaning**：MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH
- **[0].failure_cleanup**：0x140e72d30 -> 0x140f48410 -> 0x141826320 -> 0x14182acf0 DeleteFileW; state 2 skips cleanup; otherwise file identity must match; access-denied deletion may use SetFileInformationByHandle
- **[0].replace_retry**：OS errors 5/32/33/1224 retry at most 9 times with 500ms waits; other errors terminate retry
- **[0].source**：nonrelay-settings-roots-evidence.jsonl lines 1-8; live command/helper decompilation closes reachability, validation and error propagation
- **[1]**：⚠ Close business path may stop Codex/ChatGPT processes, request Windows elevation, restore/reconcile native configuration, persist state and compensation receipts; these actions are only analyzed, never executed
- **[2]**：⚠ On successful close set byte_14245d402=1 then request application exit0; post failure falls back to ExitProcess(0)
- **[3]**：Progress event codex-router-toggle-progress: step:u8,total:u8,label:string; current and totalItems optional and omitted for preparing/stopping_codex; preparing step1,total8 and stopping_codex step2,total8 per byte-corrected evidence

**业务终点**

- Await blocking close; error leaves reject and retain app; success ignores close DTO and requests exit0 then serializes null

**Windows 边界**

- Dispatch entry supplied by reconciliation is async poll0x140991380; actual blocking body0x140198570; no Tokio scheduler internals treated as a business leaf; runtime process/registry/config operations not executed

**已确认实现链**

- **[0].ea**：0x140991380
- **[0].role**：Async command poll: resolve app+manager, check transition, spawn blocking close
- **[0].terminus_type**：async_poll
- **[1].ea**：0x140014a20
- **[1].role**：Create monomorphized close task with dispatch table 0x141bd9450
- **[1].terminus_type**：spawn
- **[2].ea**：0x140fd0260
- **[2].role**：Read-only jmp thunk -> 0x1410990a0; no standalone function definition
- **[2].terminus_type**：dispatch_thunk
- **[3].ea**：0x1410990a0
- **[3].role**：Task adapter -> 0x140a0c190
- **[3].terminus_type**：dispatch_adapter
- **[4].ea**：0x140a0c190
- **[4].role**：Call actual close blocking body
- **[4].terminus_type**：dispatch_adapter
- **[5].ea**：0x140198570
- **[5].role**：Call 0x140edbbc0 with enabled=0 and restart=0 and progress callback table0x141ae1798
- **[5].terminus_type**：business_body
- **[6].ea**：0x140edbbc0
- **[6].role**：Acquire transition guard/mutation gate; close state machine; business error leaves returned to caller
- **[6].terminus_type**：business_body
- **[7].ea**：0x140e98fe0
- **[7].role**：Shutdown transition/reconcile; propagate errors before exit
- **[7].terminus_type**：business_helper
- **[8].ea**：0x140ecec70
- **[8].role**：Graceful process-stop boundary and fallback handling
- **[8].terminus_type**：process
- **[9].ea**：0x140e8bfa0
- **[9].role**：Process polling and stop fallback
- **[9].terminus_type**：process
- **[10].ea**：0x140f300c0
- **[10].role**：Select graceful stop or authorized termination helper
- **[10].terminus_type**：process
- **[11].ea**：0x140f2a6f0
- **[11].role**：Windows authorized/elevated fallback; ShellExecuteExW and wait/exit-code inspection
- **[11].terminus_type**：native_process
- **[12].ea**：0x140edb790
- **[12].role**：Apply NativeOff only when verified write window is available
- **[12].terminus_type**：business_helper
- **[13].ea**：0x140ecc270
- **[13].role**：Commit target state and reject route-generation conflicts
- **[13].terminus_type**：state_commit
- **[14].ea**：0x140c19640
- **[14].role**：Persist state through common atomic writer
- **[14].terminus_type**：fs_write
- **[15].ea**：0x140e42c20
- **[15].role**：Native atomic persistence
- **[15].terminus_type**：fs_write
- **[16].ea**：0x141a80640
- **[16].role**：MoveFileExW replacement
- **[16].terminus_type**：native_fs
- **[17].ea**：0x14012cc80
- **[17].role**：Callback sends codex-router-toggle-progress
- **[17].terminus_type**：event
- **[18].ea**：0x140eb97d0
- **[18].role**：Serialize progress fields
- **[18].terminus_type**：json_serialization
- **[19].ea**：0x1406c0dc0
- **[19].role**：Post Tauri event code29 with exit code0
- **[19].terminus_type**：process_exit_request
- **[20].ea**：0x1406c4240
- **[20].role**：Send event to Windows event loop
- **[20].terminus_type**：window_event
- **[21].ea**：0x141825260
- **[21].role**：If event send fails, std process exit fallback
- **[21].terminus_type**：process_exit
- **[22].ea**：0x141827510
- **[22].role**：ExitProcess(0)
- **[22].terminus_type**：native_process
- **[23].ea**：0x140344ef0
- **[23].role**：Success null or rejected string; response delivery after exit request is not guaranteed
- **[23].terminus_type**：ipc_response

### `quit_keeping_router`

入口 `0x140661810`；body/poll `0x14016e760`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part3.jsonl` 第 12 行。

**请求参数与校验**

- **wire_arguments**：{}
- **validation**：No caller payload fields; only the injected state listed by the dispatcher is resolved
- **injected[0]**：app
- **injected[1]**：manager

**成功返回 DTO 与序列化边界**

- **transport.resolve**：Successful JSON value; no extra Tauri wrapper is added
- **transport.reject**：JSON string (Tauri invoke rejection), not a success envelope
- **transport.serialization_failure**：JSON encoder failure is formatted with Display and rejected via 0x140344ef0
- **type**：null
- **nullable**：true
- **success_literal**：null
- **encoder**：0x14030f4d0
- **fields**：{}

**错误与 IPC 路径**

- **[0].condition**：Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type
- **[0].route**：0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm
- **[0].wire**：Tauri rejection string; command/argument name included by native decoder
- **[0].business_called**：false
- **[1].condition**：Transition in progress
- **[1].message**：智能路由正在切换，请等待完成后再退出
- **[1].wire**：String rejection; no exit request
- **[2].condition**：Event loop post fails
- **[2].result**：Direct process exit fallback; no IPC error DTO
- **[3]**：JSON encoder failure is formatted with Display and rejected via 0x140344ef0

**⚠ 副作用**

- **[0]**：⚠ Set byte_14245d402=1 and request app exit0; keep close/disable business helper uncalled, so enabled state is retained
- **[1]**：⚠ If event post fails, fallback ExitProcess(0); debug intent log may be appended

**业务终点**

- Idle -> preserve enabled state and request exit0; transition busy -> reject

**Windows 边界**

- Windows event-loop post and process-exit fallback; successful null may race shutdown, not a runtime-delivery guarantee

**已确认实现链**

- **[0].ea**：0x140ee7400
- **[0].role**：Check transition-in-progress
- **[0].terminus_type**：validation
- **[1].ea**：0x14016e760
- **[1].role**：If idle log keep-enabled intent; set exit guard bypass flag
- **[1].terminus_type**：business_body
- **[2].ea**：0x1406c0dc0
- **[2].role**：Post Tauri event code29 with exit code0
- **[2].terminus_type**：process_exit_request
- **[3].ea**：0x1406c4240
- **[3].role**：Send event to Windows event loop
- **[3].terminus_type**：window_event
- **[4].ea**：0x141825260
- **[4].role**：If event send fails, std process exit fallback
- **[4].terminus_type**：process_exit
- **[5].ea**：0x141827510
- **[5].role**：ExitProcess(0)
- **[5].terminus_type**：native_process
- **[6].ea**：0x14030f4d0
- **[6].role**：Encode success null / error string
- **[6].terminus_type**：ipc_response

## supplementary

### `begin_chatgpt_oauth_login`

入口 `0x140948c70`；body/poll `0x14089c320`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part2.jsonl` 第 1 行。

**请求参数与校验**

- **wire_arguments**：{}
- **validation**：No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used

**成功返回 DTO 与序列化边界**

- **transport**：Tauri invoke resolves JSON on success and rejects a string for request, business or serialization errors
- **encoder**：0x140f54630
- **fields.schemaVersion.type**：integer(i32)=1
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.optional**：false
- **fields.success.type**：boolean=true
- **fields.success.nullable**：false
- **fields.success.optional**：false
- **fields.code.type**：string="ok"
- **fields.code.nullable**：false
- **fields.code.optional**：false
- **fields.message.type**：string="Success"
- **fields.message.nullable**：false
- **fields.message.optional**：false
- **fields.warnings.type**：Warning[]
- **fields.warnings.nullable**：false
- **fields.warnings.optional**：false
- **fields.data.type**：command-specific object
- **fields.data.nullable**：false
- **fields.data.optional**：false
- **data.type**：object
- **data.nullable**：false
- **data.fields.imported.type**：boolean
- **data.fields.imported.nullable**：false
- **data.fields.imported.optional**：false
- **data.fields.accountKey.type**：string
- **data.fields.accountKey.nullable**：false
- **data.fields.accountKey.optional**：false
- **data.fields.email.type**：string
- **data.fields.email.nullable**：false
- **data.fields.email.optional**：false
- **data.fields.plan.type**：enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)
- **data.fields.plan.nullable**：false
- **data.fields.plan.optional**：false
- **data.fields.registryAccountCount.type**：i32
- **data.fields.registryAccountCount.nullable**：false
- **data.fields.registryAccountCount.optional**：false
- **data.fields.activeAccountKey.type**：string|null
- **data.fields.activeAccountKey.nullable**：true
- **data.fields.activeAccountKey.optional**：false
- **data.fields.outcome.type**：string
- **data.fields.outcome.nullable**：false
- **data.fields.outcome.optional**：false
- **definitions.Warning.serializer**：0x140eb13f0
- **definitions.Warning.fields.code.type**：string
- **definitions.Warning.fields.code.nullable**：false
- **definitions.Warning.fields.code.optional**：false
- **definitions.Warning.fields.message.type**：string
- **definitions.Warning.fields.message.nullable**：false
- **definitions.Warning.fields.message.optional**：false

**错误与 IPC 路径**

- **transport**：Tauri rejects String for request/OAuth/HTTP/commit/encoding/JoinError failures; success uses envelope
- **branches[0].condition**：AppHandle decode/lookup fails
- **branches[0].path**：0x1406ca800 -> rejection; body not entered
- **branches[1].condition**：global attempt absent/replaced/cancelled
- **branches[1].message**：OAUTH_CANCELLED: 用户已取消授权。
- **branches[1].path**：attempt-id/stage/cancel flag checked by 0x1401679a0
- **branches[2].condition**：loopback address bind/browser spawn failure
- **branches[2].path**：address/IO/launch error formatted as String; pending resources cleaned
- **branches[3].condition**：callback channel closes
- **branches[3].message**：callback channel closed
- **branches[4].condition**：authorization incomplete
- **branches[4].message**：OpenAI 未完成授权，请重新尝试。
- **branches[5].condition**：invalid callback
- **branches[5].message**：授权回调无效，请重新登录。
- **branches[6].condition**：token HTTP request/response or invalid JSON/required token fields
- **branches[6].path**：0x140bfd520 maps HTTP/parse/field errors to String; service response is external input
- **branches[7].condition**：Content-Length or body length exceeds 262144 bytes
- **branches[7].message**：token endpoint response exceeded the size limit
- **branches[8].condition**：active-account save fails before commit
- **branches[8].message**：OAUTH_COMMIT_NOT_STARTED: active account could not be saved
- **branches[9].condition**：client update cannot safely finish after commit
- **branches[9].code**：OAUTH_CLIENT_UPDATE_DEFERRED
- **branches[9].path**：warning/deferred path; persisted account is not falsely reported as uncommitted
- **branches[10].condition**：poisoned lock / blocking JoinError / serialization failure
- **branches[10].path**：String rejection with cleanup; Pending branches retain owned future resources

**⚠ 副作用**

- **[0]**：⚠ Establishes pending OAuth attempt/cancellation sender, binds localhost listener and launches system browser
- **[1]**：⚠ On valid callback exchanges code via standard HTTP OAuth, persists account/auth state under mutation gate and .account-transition.lock; client stop/relaunch/update may occur
- **[2]**：⚠ Commit guard saves existing active account before new credential commit; failure before commit rejects; post-commit client-update failure yields OAUTH_CLIENT_UPDATE_DEFERRED warning
- **[3]**：No actual product/browser/HTTP/credential/secret operation was executed; only Windows PE code read

**业务终点**

- Outer IPC poll -> complete OAuth business poll -> callback/exchange -> guarded commit -> OAuth DTO serialization -> resolve/reject, with Pending, cancellation and cleanup branches accounted for

**Windows 边界**

- **[0]**：Windows URL launch is rundll32 url.dll,FileProtocolHandler; callback address is 127.0.0.1:1455/auth/callback
- **[1]**：Input mode tokio_wrapper labels dispatcher census; actual entry 0x140948c70 is a poll state machine, business poll=0x14089c320
- **[2]**：Static evidence proves local request/response validation and persistence order, not successful remote service authorization

**已确认实现链**

- **[0].ea**：0x140948c70
- **[0].role**：outer async IPC poll, injected AppHandle decode, Pending/Ready and final resolve/reject
- **[0].terminus_type**：async_poll
- **[1].ea**：0x14089c320
- **[1].role**：OAuth full 458-block business poll: attempt ownership, loopback callback, browser, channel, exchange and commit
- **[1].terminus_type**：async_business_poll
- **[2].ea**：0x140bfce20
- **[2].role**：build standard authorization URL parameters and state
- **[2].terminus_type**：oauth_authorize_url
- **[3].ea**：0x140bfc680
- **[3].role**：launch URL using rundll32 url.dll,FileProtocolHandler
- **[3].terminus_type**：win32_browser_launch
- **[4].ea**：0x1407d1610
- **[4].role**：register /auth/callback route on 127.0.0.1:1455
- **[4].terminus_type**：loopback_http_callback
- **[5].ea**：0x14005b2e0
- **[5].role**：spawn callback-token exchange blocking task; vtable 0x141bd9180
- **[5].terminus_type**：async_task_callsite
- **[6].ea**：0x140197cf0
- **[6].role**：task application closure calls token exchange
- **[6].terminus_type**：business_task
- **[7].ea**：0x140bfd520
- **[7].role**：HTTP token endpoint exchange; 256KiB response cap, 2xx branch and JSON/token validation
- **[7].terminus_type**：http_response_parse
- **[8].ea**：0x14005b750
- **[8].role**：spawn account commit blocking task; vtable 0x141bd91d0
- **[8].terminus_type**：async_task_callsite
- **[9].ea**：0x140197ef0
- **[9].role**：task application closure invokes account commit
- **[9].terminus_type**：business_task
- **[10].ea**：0x140167d20
- **[10].role**：mutation gate, transition lock, active-account save and client-update commit guards
- **[10].terminus_type**：account_commit
- **[11].ea**：0x140044ff0
- **[11].role**：apply committed account/client update
- **[11].terminus_type**：credential_persistence
- **[12].ea**：0x140f54630
- **[12].role**：serialize OAuth success envelope
- **[12].terminus_type**：json_serialization
- **[13].ea**：0x140eacca0
- **[13].role**：serialize exact OAuth result data fields
- **[13].terminus_type**：json_serialization
- **[14].ea**：0x140344ef0
- **[14].role**：deliver resolve or rejection; async owners release resources
- **[14].terminus_type**：ipc_response

### `cancel_antigravity_oauth_login`

入口 `0x14065d620`；body/poll `0x1407cbe60`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part2.jsonl` 第 2 行。

**请求参数与校验**

- **wire_arguments.id.type**：string
- **wire_arguments.id.required**：true
- **wire_arguments.id.nullable**：false
- **validation**：0x140e71a80 rejects missing/null/non-string; body compares exact length and bytes against current pending id

**成功返回 DTO 与序列化边界**

- **type**：boolean
- **nullable**：false
- **encoder**：0x14030f0f0
- **semantics**：true only for matching pending sender that is taken/signalled; false for absent, unmatched or already-taken sender; no envelope

**错误与 IPC 路径**

- **transport**：reject string
- **branches[0].condition**：invalid/missing id or state
- **branches[0].path**：0x140e71a80 / 0x141a878e0 -> 0x140344ef0
- **branches[1].condition**：poisoned pending-login lock
- **branches[1].message**：BUSY

**⚠ 副作用**

- **[0]**：⚠ Takes and clears matching pending OAuth sender and signals cancellation; unmatched id leaves pending state unchanged
- **[1]**：No credential persistence or external request in body

**业务终点**

- Exact-id guarded cancellation -> boolean resolve

**Windows 边界**

- **[0]**：Windows mutex uses InterlockedCompareExchange8 and WakeByAddressSingle; no process termination

**已确认实现链**

- **[0].ea**：0x14065d620
- **[0].role**：resolve injected state and decode id:string
- **[0].terminus_type**：ipc_argument
- **[1].ea**：0x1407cbe60
- **[1].role**：lock pending login, compare exact id bytes, take sender and signal cancellation
- **[1].terminus_type**：oauth_cancel
- **[2].ea**：0x141003900
- **[2].role**：deliver cancellation to saved sender
- **[2].terminus_type**：channel_signal
- **[3].ea**：0x14030f0f0
- **[3].role**：convert command Result to JSON and resolve/reject transport
- **[3].terminus_type**：ipc_response

### `cancel_chatgpt_oauth_login`

入口 `0x14065be20`；body/poll `0x1401699c0`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part2.jsonl` 第 3 行。

**请求参数与校验**

- **wire_arguments**：{}
- **validation**：No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used

**成功返回 DTO 与序列化边界**

- **type**：boolean
- **nullable**：false
- **encoder**：0x14030f0f0
- **semantics**：true for active attempt with option discriminant !=2 and stage byte !=2; false for absent/completed attempt; true branch marks cancellation even if sender option empty

**错误与 IPC 路径**

- **transport**：reject string
- **branches[0].condition**：global mutex poisoned
- **branches[0].message**：poisoned lock: another task failed inside

**⚠ 副作用**

- **[0]**：⚠ Sets global cancellation flag, takes sender and signals it if available
- **[1]**：No file persistence or credential access in command body

**业务终点**

- Global pending-attempt -> guarded cancel/no-op -> boolean resolve

**Windows 边界**

- **[0]**：Lock/poison globals 0x142456000/001; option 0x142456008, cancel flag 0x142456020, stage 0x142456021

**已确认实现链**

- **[0].ea**：0x1401699c0
- **[0].role**：lock global pending attempt, mark cancellation, clear sender option
- **[0].terminus_type**：oauth_cancel
- **[1].ea**：0x141003900
- **[1].role**：deliver cancellation to channel
- **[1].terminus_type**：channel_signal
- **[2].ea**：0x14030f0f0
- **[2].role**：convert command Result to JSON and resolve/reject transport
- **[2].terminus_type**：ipc_response

### `check_update_installability`

入口 `0x1406665b0`；body/poll `0x140c0ed20`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part4.jsonl` 第 1 行。

**请求参数与校验**

- **business_arguments**：[]

**成功返回 DTO 与序列化边界**

- **transport**：resolve independent JSON object; not common envelope
- **encoder**：0x140f5e7c0
- **type**：object
- **nullable**：false
- **fields.canInstall.type**：boolean = true
- **fields.canInstall.nullable**：false
- **fields.canInstall.optional**：false
- **fields.code.type**：string = ok
- **fields.code.nullable**：false
- **fields.code.optional**：false
- **fields.executablePath.type**：string|null
- **fields.executablePath.nullable**：true
- **fields.executablePath.optional**：false
- **fields.bundlePath.type**：string|null = null
- **fields.bundlePath.nullable**：true
- **fields.bundlePath.optional**：false
- **fields.translocated.type**：boolean = false
- **fields.translocated.nullable**：false
- **fields.translocated.optional**：false
- **fields.quarantined.type**：boolean = false
- **fields.quarantined.nullable**：false
- **fields.quarantined.optional**：false

**错误与 IPC 路径**

- **transport**：reject string (type tag 3); resolver discriminant 1, success 0
- **serialization**：JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO
- **resolver_ea**：0x140344ef0
- **current_exe**：GetModuleFileNameW error 被吞掉，executablePath=null；不将路径失败转为 canInstall=false
- **wrapper**：body 首 qword -1 才转字符串错误；当前所见 body 总构造正常对象

**⚠ 副作用**

- **[0]**：只读当前进程可执行路径，无磁盘写入。

**业务终点**

- 安装许可 DTO 返回；不做写权限探测、下载、替换或可安装实测。

**Windows 边界**

- **[0]**：仅当前 Windows PE 静态证据；未执行目标业务命令，未做 GUI 或动态行为验收。
- **[1]**：CLOSED_STATIC 仅指本命令静态合同；不提升 consumer/strict/implementation 门。
- **[2]**：响应终止于 Tauri resolve/reject 回调契约；实际跨 WebView 消息投递不在静态结论内。
- **[3]**：路径来自当前模块，不解析安装包或 bundle；未见环境变量或 ~ 展开。

**已确认实现链**

- **[0].ea**：0x140c0ed20
- **[0].role**：构造安装检查对象；Windows 固定 canInstall=true、translocated=false、quarantined=false、code=ok、bundlePath=None
- **[0].terminus_type**：business
- **[1].ea**：0x141823f60
- **[1].role**：current_exe
- **[1].terminus_type**：path
- **[2].ea**：0x14182cc90
- **[2].role**：GetModuleFileNameW(NULL)，缓冲不足动态扩容；Windows UTF-16 路径转 Rust 字符串
- **[2].terminus_type**：os_path
- **[3].ea**：0x140f5e7c0
- **[3].role**：序列化六字段对象
- **[3].terminus_type**：serialization
- **[4].ea**：0x140344ef0
- **[4].role**：resolve/reject callback
- **[4].terminus_type**：response

### `clean`

入口 `0x1407e3440`；body/poll `0x140ca5910`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part4.jsonl` 第 2 行。

**请求参数与校验**

- **business_arguments**：[]
- **managed_state**：dispatcher 注入 repository；互斥锁和账户域文件锁

**成功返回 DTO 与序列化边界**

- **transport**：Tauri resolve JSON / reject string; resolver discriminant 0 success, 1 error; no invented success=false response
- **encoder**：0x140f531e0
- **fields.schemaVersion.type**：i32 = 1
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.optional**：false
- **fields.success.type**：boolean = true
- **fields.success.nullable**：false
- **fields.success.optional**：false
- **fields.code.type**：string = ok
- **fields.code.nullable**：false
- **fields.code.optional**：false
- **fields.message.type**：string = Success
- **fields.message.nullable**：false
- **fields.message.optional**：false
- **fields.warnings.type**：Warning[]
- **fields.warnings.nullable**：false
- **fields.warnings.optional**：false
- **fields.data.type**：object
- **fields.data.nullable**：false
- **fields.data.optional**：false
- **data.type**：object
- **data.nullable**：false
- **data.fields.authBackupsRemoved.type**：i32
- **data.fields.authBackupsRemoved.nullable**：false
- **data.fields.authBackupsRemoved.optional**：false
- **data.fields.registryBackupsRemoved.type**：i32
- **data.fields.registryBackupsRemoved.nullable**：false
- **data.fields.registryBackupsRemoved.optional**：false
- **data.fields.staleEntriesRemoved.type**：i32
- **data.fields.staleEntriesRemoved.nullable**：false
- **data.fields.staleEntriesRemoved.optional**：false
- **definitions.Warning.serializer**：0x140eb13f0
- **definitions.Warning.fields.code.type**：string
- **definitions.Warning.fields.code.nullable**：false
- **definitions.Warning.fields.code.optional**：false
- **definitions.Warning.fields.message.type**：string
- **definitions.Warning.fields.message.nullable**：false
- **definitions.Warning.fields.message.optional**：false

**错误与 IPC 路径**

- **transport**：reject string (type tag 3); resolver discriminant 1, success 0
- **serialization**：JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO
- **resolver_ea**：0x140344ef0
- **mutex**：poisoned lock: another task failed inside
- **repository**：账户域锁、读取 registry、持久化失败转 Display 错误字符串；后续清理部分失败可进入 warnings，不能把 warnings 当全部成功

**⚠ 副作用**

- **[0]**：⚠ 删除备份/失效记录，更新 registry 及关联持久化；写入临时文件并替换正式文件，失败清理临时文件。
- **[1]**：⚠ 文件操作仅静态读取，真实删除/业务写入/执行 0 次。

**业务终点**

- 返回三个清理计数及 warnings；非无条件清空用户目录。

**Windows 边界**

- **[0]**：仅当前 Windows PE 静态证据；未执行目标业务命令，未做 GUI 或动态行为验收。
- **[1]**：CLOSED_STATIC 仅指本命令静态合同；不提升 consumer/strict/implementation 门。
- **[2]**：响应终止于 Tauri resolve/reject 回调契约；实际跨 WebView 消息投递不在静态结论内。
- **[3]**：Windows 替换重试仅错误 5/32/33/1224，最多重试9次、每次500ms；删除回退见既有 Windows clean roots 证据。

**已确认实现链**

- **[0].ea**：0x140ca5910
- **[0].role**：账户域 .account-domain.lock；读取 registry、移除失效项并保存，清理 auth/registry backup，收集警告
- **[0].terminus_type**：business
- **[1].ea**：0x140c81e90
- **[1].role**：更新 registry 持久化
- **[1].terminus_type**：persistence
- **[2].ea**：0x140f14f20
- **[2].role**：更新关联记录文件
- **[2].terminus_type**：persistence
- **[3].ea**：0x140cc9e30
- **[3].role**：清理两种备份并统计数量
- **[3].terminus_type**：fs
- **[4].ea**：0x140e42c20
- **[4].role**：临时文件写入/校验/替换及失败清理
- **[4].terminus_type**：fs
- **[5].ea**：0x141a80640
- **[5].role**：MoveFileExW(flags=9)
- **[5].terminus_type**：os_fs
- **[6].ea**：0x14182acf0
- **[6].role**：DeleteFileW；错误5时可转 SetFileInformationByHandle
- **[6].terminus_type**：os_fs
- **[7].ea**：0x140f531e0
- **[7].role**：成功 envelope + 清理计数
- **[7].terminus_type**：serialization
- **[8].ea**：0x140344ef0
- **[8].role**：resolve/reject callback
- **[8].terminus_type**：response

### `default_debug_bundle_file_name`

入口 `0x140662ed0`；body/poll `0x140df4910`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part1.jsonl` 第 11 行。

**请求参数与校验**

- **request**：{}
- **validation**：No user arguments; current UTC timestamp formatted to %Y%m%d-%H%M%S.

**成功返回 DTO 与序列化边界**

- **type**：string
- **nullable**：false
- **format**：AiMaMi-debug-bundle-{UTC %Y%m%d-%H%M%S}.zip
- **envelope**：Plain JSON string, no schemaVersion/success/data wrapper

**错误与 IPC 路径**

- **delivery**：Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.
- **business_discriminants.2**：IO error: {detail}
- **business_discriminants.3**：JSON error: {detail}
- **business_discriminants.4**：TOML parse error: {detail}
- **business_discriminants.5**：TOML serialize error: {detail}
- **business_discriminants.6**：HTTP error: {detail}
- **business_discriminants.7**：{object} returned HTTP {status}
- **business_discriminants.8**：Not found: {detail}
- **business_discriminants.9**：Invalid data: {detail}
- **business_discriminants.10**：Operation failed: {detail}
- **mutex**：poisoned lock: another task failed inside
- **serialization**：Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.
- **command_branches[0]**：No Result business-error branch in filename body. Allocation/format panics are runtime exceptional paths, not a defined application error DTO.

**⚠ 副作用**

- **[0]**：Reads current system clock and allocates a filename; does not create a ZIP/file or perform an upload.

**业务终点**

- Plain filename string returned through string response writer.

**Windows 边界**

- **[0]**：Windows PE static format bytes read with get_bytes; native clock/Chrono formatting inspected. No runtime filename sampled.

**已确认实现链**

- **[0].ea**：0x140662ed0
- **[0].role**：invoke synchronous filename body and plain-string response writer
- **[0].terminus_type**：dispatcher_handler
- **[1].ea**：0x140df4910
- **[1].role**：current time and UTC compact filename formatting
- **[1].terminus_type**：business_body
- **[2].ea**：0x1415985e0
- **[2].role**：current clock timestamp
- **[2].terminus_type**：clock
- **[3].ea**：0x14159a440
- **[3].role**：format timestamp with zero offset
- **[3].terminus_type**：format
- **[4].ea**：0x141c6043b
- **[4].role**：13 byte date-format slice %Y%m%d-%H%M%S
- **[4].terminus_type**：constant
- **[5].ea**：0x141c60448
- **[5].role**：format program containing AiMaMi-debug-bundle- and .zip
- **[5].terminus_type**：constant
- **[6].ea**：0x14030d870
- **[6].role**：string JSON serialization and success delivery
- **[6].terminus_type**：response

### `delete_skill_backup`

入口 `0x14097e670`；body/poll `0x140f19950`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part1.jsonl` 第 1 行。

**请求参数与校验**

- **request.id**：required string; missing/null/non-string rejected by Tauri string decoder
- **native**：UTF-8 string passed unchanged to body; backup id guard separately specified in command branches

**成功返回 DTO 与序列化边界**

- **envelope.schemaVersion**：u32 = 1
- **envelope.success**：boolean = true
- **envelope.code**：string = ok
- **envelope.message**：string = success
- **envelope.warnings**：array = []
- **envelope.data**：command-specific object; see data_fields
- **data_fields.deletedBackupID**：string
- **data_fields.remainingBackupCount**：u32 (list length narrowed to low 32 bits)
- **nullability**：All listed keys serialize, including null-valued Option fields; numeric widths describe native serializers, JSON carries numbers.

**错误与 IPC 路径**

- **delivery**：Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.
- **business_discriminants.2**：IO error: {detail}
- **business_discriminants.3**：JSON error: {detail}
- **business_discriminants.4**：TOML parse error: {detail}
- **business_discriminants.5**：TOML serialize error: {detail}
- **business_discriminants.6**：HTTP error: {detail}
- **business_discriminants.7**：{object} returned HTTP {status}
- **business_discriminants.8**：Not found: {detail}
- **business_discriminants.9**：Invalid data: {detail}
- **business_discriminants.10**：Operation failed: {detail}
- **mutex**：poisoned lock: another task failed inside
- **serialization**：Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.
- **join**：Spawned blocking-task cancellation or panic is formatted from JoinError and rejected; Pending is not an error. Task messages include task {id} was cancelled, task {id} panicked, task {id} panicked with message {message}.
- **lifecycle**：Entry state machine acquires/clones repository configuration, releases its lock before blocking work, resumes to response/error formatting, and drops captured buffers on completion/cancellation; no scheduler internals treated as business leaves.
- **command_branches[0]**：Invalid skill backup id on empty/whitespace-only, multi-component, rooted, dot or parent-component id; valid id is joined under backup root.
- **command_branches[1]**：Missing/non-directory/rejected reparse target becomes Not found branch. Metadata IO classification may propagate IO error.
- **command_branches[2]**：Recursive removal error returns IO error. Reload failure would reject after deletion; no restoration. The scanner itself maps missing root/enumeration initialization failure to a successful empty list.

**⚠ 副作用**

- **[0]**：⚠ Recursively deletes only the backup directory after id and directory/reparse guards pass; reloads list only after deletion succeeds.
- **[1]**：No rollback after successful delete if later response encoding/delivery fails.

**业务终点**

- Guarded backup-directory deletion followed by remaining-backup scan/count and serialized success, or string rejection.

**Windows 边界**

- **[0]**：PE32+ x86-64, independent of macOS. Repository configuration supplies the managed skills root and backup root. CODEX_HOME or Windows Profile-derived .codex is used by recorded Windows path initialization; backup root is codexmate/skill-backups.
- **[1]**：Filesystem paths use Windows path-component parsing, UTF-16 filesystem APIs and Windows metadata/reparse attributes; no POSIX-path assumptions.

**已确认实现链**

- **[0].ea**：0x14097e670
- **[0].role**：request/resume state machine
- **[0].terminus_type**：async_handler
- **[1].ea**：0x140198fc0
- **[1].role**：blocking closure consumes id and backup-root capture once
- **[1].terminus_type**：blocking_body
- **[2].ea**：0x140f19950
- **[2].role**：backup delete business body under operation mutex
- **[2].terminus_type**：business_body
- **[3].ea**：0x140f19e00
- **[3].role**：reject blank or non-single Normal path component
- **[3].terminus_type**：validation
- **[4].ea**：0x140f19f00
- **[4].role**：non-following metadata: require directory; reject symlink reparse condition
- **[4].terminus_type**：validation
- **[5].ea**：0x141826500
- **[5].role**：recursive directory removal; prior Windows leaf evidence reaches SetFileInformationByHandle
- **[5].terminus_type**：filesystem_delete
- **[6].ea**：0x140f178d0
- **[6].role**：reload and filter remaining backups
- **[6].terminus_type**：filesystem_read
- **[7].ea**：0x140f580c0
- **[7].role**：success envelope serializer
- **[7].terminus_type**：serialization
- **[8].ea**：0x140eaa850
- **[8].role**：deletedBackupID + remainingBackupCount exact data serializer
- **[8].terminus_type**：response

### `dismiss_pending_auto_switch`

入口 `0x1406654e0`；body/poll `0x1407e01f0`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part3.jsonl` 第 10 行。

**请求参数与校验**

- **wire_arguments**：{}
- **validation**：No caller payload fields; only the injected state listed by the dispatcher is resolved
- **injected[0]**：repo

**成功返回 DTO 与序列化边界**

- **transport.resolve**：Successful JSON value; no extra Tauri wrapper is added
- **transport.reject**：JSON string (Tauri invoke rejection), not a success envelope
- **transport.serialization_failure**：JSON encoder failure is formatted with Display and rejected via 0x140344ef0
- **type**：boolean
- **nullable**：false
- **encoder**：0x14030f0f0
- **value**：false when no decodable pending request; true after snooze persistence and pending-file removal/not-found

**错误与 IPC 路径**

- **[0].condition**：Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type
- **[0].route**：0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm
- **[0].wire**：Tauri rejection string; command/argument name included by native decoder
- **[0].business_called**：false
- **[1].condition**：Repository mutex poison flag set
- **[1].message**：poisoned lock: another task failed inside
- **[1].wire**：Tauri rejection string
- **[2].condition**：No decodable pending request
- **[2].result**：Success false; no snooze write/delete
- **[3].condition**：Account-domain lock, time conversion, directory setup, snooze JSON/atomic write or pending-file remove fails
- **[3].wire**：Business Display error string rejection
- **[3].ordering**：Snooze may already be persisted when pending delete fails; no rollback
- **[4].condition**：Pending path not found during removal
- **[4].result**：Tolerated as successful remove

**⚠ 副作用**

- **[0].warning**：⚠ config write
- **[0].leaf**：0x140e42c20 -> 0x141815280 (file bytes) -> flush at 0x140e432c9 -> 0x140e437a0 -> 0x141a80640 MoveFileExW
- **[0].flags**：9
- **[0].flags_meaning**：MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH
- **[0].failure_cleanup**：0x140e72d30 -> 0x140f48410 -> 0x141826320 -> 0x14182acf0 DeleteFileW; state 2 skips cleanup; otherwise file identity must match; access-denied deletion may use SetFileInformationByHandle
- **[0].replace_retry**：OS errors 5/32/33/1224 retry at most 9 times with 500ms waits; other errors terminate retry
- **[0].source**：nonrelay-settings-roots-evidence.jsonl lines 1-8; live command/helper decompilation closes reachability, validation and error propagation
- **[1]**：⚠ Write auto-switch-snooze.json with currentAccountKey:string, candidateAccountKey:string, dismissedAt:i64 (Unix seconds); then delete auto-switch-pending.json
- **[2]**：File-domain lock released and Windows handle closed on all normal completion/error paths

**业务终点**

- Persist pair-specific dismissal at current time, then remove pending request and return bool

**Windows 边界**

- The write/delete order is Windows-native and is separate from temporary-file cleanup in the common writer

**已确认实现链**

- **[0].ea**：0x140c98830
- **[0].role**：Acquire account-domain file lock, load pending and persist dismissal
- **[0].terminus_type**：business_body
- **[1].ea**：0x140337a50
- **[1].role**：Acquire .account-domain.lock
- **[1].terminus_type**：fs_lock
- **[2].ea**：0x140c8ad70
- **[2].role**：Read pending; absent/invalid -> false
- **[2].terminus_type**：fs_read_json
- **[3].ea**：0x141814b30
- **[3].role**：Read current time
- **[3].terminus_type**：clock
- **[4].ea**：0x140e42c20
- **[4].role**：Write snooze JSON atomically
- **[4].terminus_type**：fs_write
- **[5].ea**：0x140c9f710
- **[5].role**：Delete pending file; tolerate not-found
- **[5].terminus_type**：fs_remove
- **[6].ea**：0x141826320
- **[6].role**：Native Windows file delete
- **[6].terminus_type**：native_fs
- **[7].ea**：0x14182acf0
- **[7].role**：DeleteFileW (access-denied fallback SetFileInformationByHandle)
- **[7].terminus_type**：native_fs
- **[8].ea**：0x14030f0f0
- **[8].role**：Serialize bool or reject string
- **[8].terminus_type**：ipc_response

### `focus_main_window`

入口 `0x14066d9d0`；body/poll `0x140171710`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part4.jsonl` 第 3 行。

**请求参数与校验**

- **business_arguments**：[]
- **injected**：app

**成功返回 DTO 与序列化边界**

- **transport**：resolve JSON null on unit success / reject string
- **type**：null
- **nullable**：true
- **encoder**：0x14030f4d0

**错误与 IPC 路径**

- **transport**：reject string (type tag 3); resolver discriminant 1, success 0
- **serialization**：JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO
- **resolver_ea**：0x140344ef0
- **app**：app 提取失败直接 reject；正常 body 返回 Ok unit，发送动作失败不改返回值
- **callback**：窗口状态查询或线程创建可失败；线程 spawn 失败 panic；不伪造窗口实际获得焦点

**⚠ 副作用**

- **[0]**：⚠ 提交主窗口显示、恢复、前置和焦点消息；可能创建工作线程。

**业务终点**

- 命令成功仅代表完成静态投递逻辑，窗口不存在则空操作，实际聚焦结果未运行核验。

**Windows 边界**

- **[0]**：仅当前 Windows PE 静态证据；未执行目标业务命令，未做 GUI 或动态行为验收。
- **[1]**：CLOSED_STATIC 仅指本命令静态合同；不提升 consumer/strict/implementation 门。
- **[2]**：响应终止于 Tauri resolve/reject 回调契约；实际跨 WebView 消息投递不在静态结论内。
- **[3]**：0x14055d700 大函数 built-in decompile 截断，使用只读 ida_hexrays.decompile 读取完整 242015 字符并抽读 tag28→case0→vtable+0x18 分支；未从截断后半推断。

**已确认实现链**

- **[0].ea**：0x1406ca800
- **[0].role**：从 Tauri 上下文取 app
- **[0].terminus_type**：validation
- **[1].ea**：0x140171710
- **[1].role**：提交 main-thread closure 消息 tag28，成功路径返回 unit；投递错误释放后忽略
- **[1].terminus_type**：business
- **[2].ea**：0x141bb9fd8
- **[2].role**：vtable +0x18 = 0x1406a0ed0
- **[2].terminus_type**：callback_binding
- **[3].ea**：0x1406a0ed0
- **[3].role**：查找 main window；不可用时无操作；根据当前窗口状态安排恢复/聚焦
- **[3].terminus_type**：window
- **[4].ea**：0x140173760
- **[4].role**：发送窗口消息40、39、57(true)、56；窗口动作交平台执行
- **[4].terminus_type**：window
- **[5].ea**：0x14055cbd0
- **[5].role**：同线程执行或交事件线程
- **[5].terminus_type**：runtime
- **[6].ea**：0x1406c4240
- **[6].role**：PostMessageW 唤醒并入事件队列
- **[6].terminus_type**：os_window
- **[7].ea**：0x14030f4d0
- **[7].role**：unit → JSON null
- **[7].terminus_type**：response

### `force_kill_codex`

入口 `0x14065b840`；body/poll `0x1407db680`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part4.jsonl` 第 4 行。

**请求参数与校验**

- **business_arguments**：[]
- **injected**：mutationGate；未提供有效 managed state 时走 Tauri 参数拒绝

**成功返回 DTO 与序列化边界**

- **transport**：Tauri resolve JSON / reject string; resolver discriminant 0 success, 1 error; no invented success=false response
- **encoder**：0x140f56c80
- **fields.schemaVersion.type**：i32 = 1
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.optional**：false
- **fields.success.type**：boolean = true
- **fields.success.nullable**：false
- **fields.success.optional**：false
- **fields.code.type**：string = ok
- **fields.code.nullable**：false
- **fields.code.optional**：false
- **fields.message.type**：string = Success
- **fields.message.nullable**：false
- **fields.message.optional**：false
- **fields.warnings.type**：Warning[]
- **fields.warnings.nullable**：false
- **fields.warnings.optional**：false
- **fields.data.type**：object
- **fields.data.nullable**：false
- **fields.data.optional**：false
- **data.type**：object
- **data.nullable**：false
- **data.fields.killedCount.type**：i32
- **data.fields.killedCount.nullable**：false
- **data.fields.killedCount.optional**：false
- **data.fields.processes.type**：string[]
- **data.fields.processes.nullable**：false
- **data.fields.processes.optional**：false
- **definitions.Warning.serializer**：0x140eb13f0
- **definitions.Warning.fields.code.type**：string
- **definitions.Warning.fields.code.nullable**：false
- **definitions.Warning.fields.code.optional**：false
- **definitions.Warning.fields.message.type**：string
- **definitions.Warning.fields.message.nullable**：false
- **definitions.Warning.fields.message.optional**：false

**错误与 IPC 路径**

- **transport**：reject string (type tag 3); resolver discriminant 1, success 0
- **serialization**：JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO
- **resolver_ea**：0x140344ef0
- **business**：枚举/终止/残存检查错误经 Display 转字符串拒绝；snapshot API 失败分支可能按空枚举处理
- **elevation**：ShellExecuteExW error1223 为用户取消，30秒等待超时有 CODEX_FORCE_KILL_AUTHORIZATION_TIMEOUT；其它授权失败/进程仍存活均返回错误
- **count_semantics**：killedCount 基于初始匹配集合的计数，成功后返回，不是逐个 TerminateProcess 的独立成功回执

**⚠ 副作用**

- **[0]**：⚠ 强制终止匹配的 Codex/ChatGPT 进程树，必要时请求 UAC；运行外部 taskkill。
- **[1]**：真实 kill / UAC / 外部执行 0 次。

**业务终点**

- 匹配进程消失并完成末次检查后返回计数与字符串列表；业务失败走 reject。

**Windows 边界**

- **[0]**：仅当前 Windows PE 静态证据；未执行目标业务命令，未做 GUI 或动态行为验收。
- **[1]**：CLOSED_STATIC 仅指本命令静态合同；不提升 consumer/strict/implementation 门。
- **[2]**：响应终止于 Tauri resolve/reject 回调契约；实际跨 WebView 消息投递不在静态结论内。
- **[3]**：进程名经 ASCII lower；包括 codex.exe、codex- / codex 空格前缀、codex helper、chatgpt.exe、chatgpt helper 等；路径 basename 同样分类；不使用 macOS 规则。

**已确认实现链**

- **[0].ea**：0x1400227b0
- **[0].role**：解析 mutationGate
- **[0].terminus_type**：validation
- **[1].ea**：0x1407db680
- **[1].role**：账户 mutation guard；调用终止业务并包装 DTO
- **[1].terminus_type**：business
- **[2].ea**：0x140f0e720
- **[2].role**：取初始匹配进程、循环终止并构造 killedCount/processes
- **[2].terminus_type**：process
- **[3].ea**：0x140f2a210
- **[3].role**：合并 Codex/ChatGPT 候选进程并去重
- **[3].terminus_type**：process
- **[4].ea**：0x140f291a0
- **[4].role**：CreateToolhelp32Snapshot/Process32FirstW/Process32NextW，排除自身
- **[4].terminus_type**：os_process
- **[5].ea**：0x140f25390
- **[5].role**：taskkill /F /T /PID <pid>，进程执行和状态检查
- **[5].terminus_type**：os_process
- **[6].ea**：0x140f2f740
- **[6].role**：最多3秒循环、每次300ms等待；最后再核剩余进程
- **[6].terminus_type**：process
- **[7].ea**：0x140f2a6f0
- **[7].role**：需要时一次 runas 授权，ShellExecuteExW，等待30秒并再核3秒
- **[7].terminus_type**：os_process
- **[8].ea**：0x140f56c80
- **[8].role**：common envelope + killedCount/processes
- **[8].terminus_type**：serialization

### `get_antigravity_applied_enhancements`

入口 `0x14065dd60`；body/poll `0x140f1f160`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part2.jsonl` 第 4 行。

**请求参数与校验**

- **wire_arguments**：{}
- **validation**：No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used

**成功返回 DTO 与序列化边界**

- **transport**：Tauri invoke resolves JSON on success and rejects a string for request, business or serialization errors
- **encoder**：0x140f5ae90
- **fields.schemaVersion.type**：integer(i32)=1
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.optional**：false
- **fields.success.type**：boolean=true
- **fields.success.nullable**：false
- **fields.success.optional**：false
- **fields.code.type**：string="ok"
- **fields.code.nullable**：false
- **fields.code.optional**：false
- **fields.message.type**：string="Success"
- **fields.message.nullable**：false
- **fields.message.optional**：false
- **fields.warnings.type**：Warning[]
- **fields.warnings.nullable**：false
- **fields.warnings.optional**：false
- **fields.data.type**：command-specific object
- **fields.data.nullable**：false
- **fields.data.optional**：false
- **data.type**：object
- **data.nullable**：false
- **data.fields.mode.type**：enum(off,connecting,connected)
- **data.fields.mode.nullable**：false
- **data.fields.mode.optional**：false
- **data.fields.applied.type**：AppliedEnhancements
- **data.fields.applied.nullable**：false
- **data.fields.applied.optional**：false
- **definitions.Warning.serializer**：0x140eb13f0
- **definitions.Warning.fields.code.type**：string
- **definitions.Warning.fields.code.nullable**：false
- **definitions.Warning.fields.code.optional**：false
- **definitions.Warning.fields.message.type**：string
- **definitions.Warning.fields.message.nullable**：false
- **definitions.Warning.fields.message.optional**：false
- **definitions.AppliedEnhancements.serializer**：0x140c5fa80
- **definitions.AppliedEnhancements.fields.chinese.type**：boolean
- **definitions.AppliedEnhancements.fields.chinese.nullable**：false
- **definitions.AppliedEnhancements.fields.chinese.optional**：false
- **definitions.AppliedEnhancements.fields.composer.type**：boolean
- **definitions.AppliedEnhancements.fields.composer.nullable**：false
- **definitions.AppliedEnhancements.fields.composer.optional**：false
- **definitions.AppliedEnhancements.fields.composerStyle.type**：enum(crystal,spotlight)
- **definitions.AppliedEnhancements.fields.composerStyle.nullable**：false
- **definitions.AppliedEnhancements.fields.composerStyle.optional**：false

**错误与 IPC 路径**

- **transport**：reject string
- **branches[0].condition**：missing state
- **branches[0].path**：0x141a878e0 -> 0x140344ef0
- **branches[1].condition**：outer/inner mutex poisoned
- **branches[1].message**：BUSY
- **branches[2].condition**：JSON encoder failure
- **branches[2].path**：0x140f5ae90 -> 0x14030abd0

**⚠ 副作用**

- **[0]**：Read-only in-memory snapshot; no persistent write; unlock/wake cleanup

**业务终点**

- Success envelope data={mode,applied}; absent manager produces off/zero flags; applied flags require <15s freshness; connecting status considers <45s

**Windows 边界**

- **[0]**：Windows byte-lock and WakeByAddressSingle; no UI execution

**已确认实现链**

- **[0].ea**：0x14065dd60
- **[0].role**：resolve injected antigravity state
- **[0].terminus_type**：ipc_argument
- **[1].ea**：0x140f1f160
- **[1].role**：construct success envelope
- **[1].terminus_type**：business_response
- **[2].ea**：0x1403a05d0
- **[2].role**：lock manager and connection snapshot; compute recent applied flags/mode
- **[2].terminus_type**：state_read
- **[3].ea**：0x14030abd0
- **[3].role**：convert command Result to JSON and resolve/reject transport
- **[3].terminus_type**：ipc_response
- **[4].ea**：0x140f5ae90
- **[4].role**：serialize exact Windows DTO
- **[4].terminus_type**：json_serialization
- **[5].ea**：0x140c5fd60
- **[5].role**：serialize mode/applied
- **[5].terminus_type**：json_serialization
- **[6].ea**：0x140c5fa80
- **[6].role**：serialize applied flags/style
- **[6].terminus_type**：json_serialization

### `get_autostart_state`

入口 `0x14065ce90`；body/poll `0x140186000`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part3.jsonl` 第 7 行。

**请求参数与校验**

- **wire_arguments**：{}
- **validation**：No caller payload fields; only the injected state listed by the dispatcher is resolved
- **injected[0]**：app
- **injected[1]**：repo

**成功返回 DTO 与序列化边界**

- **transport.resolve**：Successful JSON value; no extra Tauri wrapper is added
- **transport.reject**：JSON string (Tauri invoke rejection), not a success envelope
- **transport.serialization_failure**：JSON encoder failure is formatted with Display and rejected via 0x140344ef0
- **encoder**：0x140f5e1a0
- **data_encoder**：0x14005d190
- **fields.schemaVersion.type**：i32
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.optional**：false
- **fields.schemaVersion.value**：1
- **fields.success.type**：boolean
- **fields.success.nullable**：false
- **fields.success.optional**：false
- **fields.success.value**：true
- **fields.code.type**：string
- **fields.code.nullable**：false
- **fields.code.optional**：false
- **fields.code.value**：ok
- **fields.message.type**：string
- **fields.message.nullable**：false
- **fields.message.optional**：false
- **fields.message.value**：Success
- **fields.warnings.type**：Warning[]
- **fields.warnings.nullable**：false
- **fields.warnings.optional**：false
- **fields.warnings.value**：[]
- **fields.data.type**：object
- **fields.data.nullable**：false
- **fields.data.optional**：false
- **fields.data.fields.enabled.type**：boolean
- **fields.data.fields.enabled.nullable**：false
- **fields.data.fields.enabled.optional**：false
- **fields.data.fields.userConfigured.type**：boolean
- **fields.data.fields.userConfigured.nullable**：false
- **fields.data.fields.userConfigured.optional**：false
- **definitions.Warning.serializer**：0x140eb13f0
- **definitions.Warning.fields.code.type**：string
- **definitions.Warning.fields.code.nullable**：false
- **definitions.Warning.fields.code.optional**：false
- **definitions.Warning.fields.message.type**：string
- **definitions.Warning.fields.message.nullable**：false
- **definitions.Warning.fields.message.optional**：false
- **nullability**：All six outer keys emitted, none nullable; data keys as declared

**错误与 IPC 路径**

- **[0].condition**：Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type
- **[0].route**：0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm
- **[0].wire**：Tauri rejection string; command/argument name included by native decoder
- **[0].business_called**：false
- **[1].condition**：Repository mutex poison flag set
- **[1].message**：poisoned lock: another task failed inside
- **[1].wire**：Tauri rejection string
- **[2].condition**：Native autostart query fails
- **[2].message_template**：query autostart state failed: {native Display}
- **[2].wire**：Tauri rejection string
- **[3].condition**：Run value missing/unreadable/not convertible
- **[3].result**：enabled=false; not a query rejection
- **[4].condition**：StartupApproved missing/unreadable/short
- **[4].result**：Use Run validity result
- **[5]**：JSON encoder failure is formatted with Display and rejected via 0x140344ef0

**⚠ 副作用**

- **[0]**：⚠ Windows registry query only: RegOpenKeyExW(KEY_READ) + RegQueryValueExW; no writes on query path
- **[1]**：Repository lock and settings read only

**业务终点**

- Return actual Windows autostart state; userConfigured is saved autostartWhenRouterOn != None (missing/read error -> false)

**Windows 边界**

- Historical Windows registry blocker is statically closed for this PE: key/value/access/data and error order are now explicit; no registry API was executed by this analysis

**已确认实现链**

- **[0].ea**：0x140185e90
- **[0].role**：Resolve AutoLaunchManager; query actual system state
- **[0].terminus_type**：business_helper
- **[1].ea**：0x1415a5860
- **[1].role**：Map native AutoLaunch result
- **[1].terminus_type**：result_conversion
- **[2].ea**：0x1415a6410
- **[2].role**：Read Run and optional StartupApproved values
- **[2].terminus_type**：business_body
- **[3].ea**：0x1415a62e0
- **[3].role**：RegOpenKeyExW options0 with caller access mask
- **[3].terminus_type**：native_registry
- **[4].ea**：0x1415a5f20
- **[4].role**：RegQueryValueExW with ERROR_MORE_DATA retry
- **[4].terminus_type**：native_registry
- **[5].ea**：0x140c7a190
- **[5].role**：Read saved autostartWhenRouterOn preference
- **[5].terminus_type**：fs_read_json
- **[6].ea**：0x140f0dde0
- **[6].role**：Construct envelope with actual enabled and userConfigured
- **[6].terminus_type**：response
- **[7].ea**：0x14030cca0
- **[7].role**：Return common envelope or reject string
- **[7].terminus_type**：ipc_response
- **[8].ea**：0x140f5e1a0
- **[8].role**：Serialize common envelope
- **[8].terminus_type**：json_serialization
- **[9].ea**：0x14005d190
- **[9].role**：Serialize enabled and userConfigured
- **[9].terminus_type**：json_serialization

**Windows 自启动精确合同**

- **hive**：HKEY_CURRENT_USER (0xffffffff80000001)
- **value_name**：AiMaMi
- **value_name_derivation**：0x14005ec80 generated Context constructs AiMaMi with 0x614d6941 + 0x694d (0x14005ed24/2a and 0x140060237/244); plugin setup 0x140144880 -> 0x1402ed330 -> 0x140588740 -> 0x140696520 defaults app_name to package info at app-inner+4488; 0x1415a7100 copies name; 0x1415a7240 emits AutoLaunch fields; native registry paths consume name pointer/len at +8/+16
- **run_key**：SOFTWARE\Microsoft\Windows\CurrentVersion\Run
- **startup_approved_key**：SOFTWARE\Microsoft\Windows\CurrentVersion\Explorer\StartupApproved\Run
- **key_eas.run**：0x141e118fc (45 UTF-8 bytes)
- **key_eas.startup_approved**：0x141e118b6 (70 UTF-8 bytes)
- **query.open_api**：RegOpenKeyExW
- **query.ulOptions**：0
- **query.samDesired**：0x20019 (KEY_READ)
- **query.call_sites[0]**：0x1415a6459
- **query.call_sites[1]**：0x1415a654b
- **query.value_api**：RegQueryValueExW
- **query.initial_buffer_bytes**：2048
- **query.error_more_data**：234
- **query.more_data_behavior**：Grow buffer to cbData and retry
- **query.run_rule**：Run value must be readable and convertible as registry string type 1/2/7; contents are not compared with current executable; missing/value/conversion error -> enabled false
- **query.approved_rule**：Missing/unreadable/shorter-than-8 bytes -> retain Run result; otherwise enabled iff final 8 bytes of value data are all zero; combined with valid Run string
- **enable.samDesired**：0x2 (KEY_SET_VALUE)
- **enable.run_open_site**：0x1415a686b
- **enable.run_set_site**：0x1415a6222
- **enable.run_type**：REG_SZ=1
- **enable.<审计会话>ta**：UTF-16 current executable display string, a separating space, joined startup args; startup arg vector contains exactly --hidden (0x141ae3e90, len 8); executable path is runtime-derived
- **enable.approved_open_site**：0x1415a6b17
- **enable.approved_type**：REG_BINARY=3
- **enable.approved_data_hex**：020000000000000000000000
- **enable.approved_length**：12
- **enable.approved_open_failure**：Ignore missing/unopenable key; no RegCreateKeyExW here
- **enable.approved_set_failure**：Return native error after Run write; no rollback
- **disable.samDesired**：0x2 (KEY_SET_VALUE)
- **disable.run_open_site**：0x1415a6f4d
- **disable.delete_site**：0x1415a6fa7
- **disable.delete_api**：RegDeleteValueW
- **disable.approved_action**：No deletion/update
- **disable.missing_run_value**：Nonzero native return, including missing value, is propagated as apply error
- **native_errors**：Raw registry errors encoded (LSTATUS<<32)|2; outer native error enum discriminant 6; query wrapper maps success to -2; command maps errors to strings

### `get_device_id`

入口 `0x140664f40`；body/poll `0x1407da7f0`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part2.jsonl` 第 6 行。

**请求参数与校验**

- **wire_arguments**：{}
- **validation**：No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used

**成功返回 DTO 与序列化边界**

- **type**：string
- **nullable**：false
- **encoder**：0x140e78ab0
- **envelope**：Plain JSON string
- **semantics**：Some deviceId is returned as stored including present empty string; None generates UUID and writes settings before success

**错误与 IPC 路径**

- **transport**：IPC rejection; successful responses are not wrapped in a fabricated success=false envelope
- **branches[0].condition**：typed application state unavailable
- **branches[0].path**：native typed state lookup -> 0x141a878e0 -> 0x140344ef0 request rejection; business helper is not called
- **branches[1].condition**：settings mutex poisoned
- **branches[1].message**：poisoned lock: another task failed inside
- **branches[1].path**：business helper formats String error, unlocks and wakes Windows waiter
- **branches[2].condition**：settings IO or parse/shape failure
- **branches[2].messages[0]**：Cannot read settings.json: expected an object
- **branches[2].messages[1]**：Cannot read settings.json: invalid settings format
- **branches[2].path**：0x140c7a190 -> typed storage error -> Display String -> command rejection
- **branches[3].condition**：settings persistence failure on a write branch
- **branches[3].path**：0x140c7ad10 serialization/create-parent/atomic-write error propagates through Display String; no successful command result is delivered
- **branches[4].condition**：response serialization failure
- **branches[4].path**：serializer Err -> Display -> invoke reject; success branch uses resolve

**⚠ 副作用**

- **[0]**：⚠ Missing deviceId generates and persists UUID by settings.json rewrite
- **[1]**：Writer failure rejects; prepared settings are dropped

**业务终点**

- settings deviceId -> existing/generated string -> JSON resolve

**Windows 边界**

- **[0]**：Windows mutex and MoveFileExW replacement; no running-product access

**已确认实现链**

- **[0].ea**：0x1407da7f0
- **[0].role**：lock settings; Result success=0,error=1
- **[0].terminus_type**：business_body
- **[1].ea**：0x140c8a1f0
- **[1].role**：reuse present deviceId or generate UUID when absent and persist
- **[1].terminus_type**：device_identity
- **[2].ea**：0x140c7a190
- **[2].role**：load settings.json, absent-file defaults and typed/object validation
- **[2].terminus_type**：fs_read_json
- **[3].ea**：0x140c7ad10
- **[3].role**：serialize settings, create parent if needed and propagate writer errors
- **[3].terminus_type**：fs_write_json
- **[4].ea**：0x140e42c20
- **[4].role**：temporary file write/flush and replacement orchestration
- **[4].terminus_type**：fs_atomic_write
- **[5].ea**：0x140e437a0
- **[5].role**：MoveFileExW(temp,target,9); replacement retry/error handling
- **[5].terminus_type**：win32_file_replace
- **[6].ea**：0x14030d870
- **[6].role**：convert command Result to JSON and resolve/reject transport
- **[6].terminus_type**：ipc_response
- **[7].ea**：0x140e78ab0
- **[7].role**：serialize exact Windows DTO
- **[7].terminus_type**：json_serialization

### `get_hotspot_source`

入口 `0x14066df30`；body/poll `0x1401718c0`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part4.jsonl` 第 5 行。

**请求参数与校验**

- **business_arguments**：[]
- **injected**：app

**成功返回 DTO 与序列化边界**

- **transport**：resolve string|null, reject string
- **type**：codex | antigravity | null
- **nullable**：true
- **encoder**：0x140e78330
- **discriminants.0**：codex
- **discriminants.1**：antigravity
- **discriminants.2**：null

**错误与 IPC 路径**

- **transport**：reject string (type tag 3); resolver discriminant 1, success 0
- **serialization**：JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO
- **resolver_ea**：0x140344ef0
- **lock**：poisoned lock: another task failed inside → reject
- **settings_read**：读取设置错误被丢弃，按 disabled/default → null；不是返回读取错误
- **app**：上下文 app 提取失败 → reject

**⚠ 副作用**

- **[0]**：读取偏好并取得/释放锁，无偏好写入。

**业务终点**

- enabled 为假返回 null；否则返回配置来源；不打开/切换热点。

**Windows 边界**

- **[0]**：仅当前 Windows PE 静态证据；未执行目标业务命令，未做 GUI 或动态行为验收。
- **[1]**：CLOSED_STATIC 仅指本命令静态合同；不提升 consumer/strict/implementation 门。
- **[2]**：响应终止于 Tauri resolve/reject 回调契约；实际跨 WebView 消息投递不在静态结论内。
- **[3]**：值由设置偏好产生，不检查真实热点窗口是否存在。

**已确认实现链**

- **[0].ea**：0x1401718c0
- **[0].role**：锁设置仓库，读 hotspot.enabled/source；读失败退默认 disabled
- **[0].terminus_type**：business
- **[1].ea**：0x140c7a190
- **[1].role**：读设置文件
- **[1].terminus_type**：fs_read
- **[2].ea**：0x140e78330
- **[2].role**：source 0/1/2 → codex/antigravity/null
- **[2].terminus_type**：serialization
- **[3].ea**：0x140307210
- **[3].role**：0xff success + nullable enum；错误 type3
- **[3].terminus_type**：response
- **[4].ea**：0x140344ef0
- **[4].role**：resolve/reject callback
- **[4].terminus_type**：response

### `get_image_compat`

入口 `0x14065b2f0`；body/poll `0x1402325e0`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part3.jsonl` 第 1 行。

**请求参数与校验**

- **wire_arguments**：{}
- **validation**：No caller payload fields; only the injected state listed by the dispatcher is resolved

**成功返回 DTO 与序列化边界**

- **transport.resolve**：Successful JSON value; no extra Tauri wrapper is added
- **transport.reject**：JSON string (Tauri invoke rejection), not a success envelope
- **transport.serialization_failure**：JSON encoder failure is formatted with Display and rejected via 0x140344ef0
- **encoder**：0x140f548c0
- **data_encoder**：0x140eab0a0
- **fields.schemaVersion.type**：i32
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.optional**：false
- **fields.schemaVersion.value**：1
- **fields.success.type**：boolean
- **fields.success.nullable**：false
- **fields.success.optional**：false
- **fields.success.value**：true
- **fields.code.type**：string
- **fields.code.nullable**：false
- **fields.code.optional**：false
- **fields.code.value**：ok
- **fields.message.type**：string
- **fields.message.nullable**：false
- **fields.message.optional**：false
- **fields.message.value**：Success
- **fields.warnings.type**：Warning[]
- **fields.warnings.nullable**：false
- **fields.warnings.optional**：false
- **fields.warnings.value**：[]
- **fields.data.type**：object
- **fields.data.nullable**：false
- **fields.data.optional**：false
- **fields.data.fields.enabled.type**：boolean
- **fields.data.fields.enabled.nullable**：false
- **fields.data.fields.enabled.optional**：false
- **definitions.Warning.serializer**：0x140eb13f0
- **definitions.Warning.fields.code.type**：string
- **definitions.Warning.fields.code.nullable**：false
- **definitions.Warning.fields.code.optional**：false
- **definitions.Warning.fields.message.type**：string
- **definitions.Warning.fields.message.nullable**：false
- **definitions.Warning.fields.message.optional**：false
- **nullability**：All six outer keys emitted, none nullable; data keys as declared

**错误与 IPC 路径**

- **[0].condition**：Read failure/missing file, missing features section/key, or value other than exact false
- **[0].result**：Successful data.enabled=false, no read error rejection
- **[1].condition**：[features] contains image_generation = false after whitespace trimming
- **[1].result**：Successful data.enabled=true
- **[2]**：JSON encoder failure is formatted with Display and rejected via 0x140344ef0

**⚠ 副作用**

- **[0]**：Read config.toml only; no persistent modification

**业务终点**

- Return compatibility state: enabled means native image_generation explicitly false in the features section

**Windows 边界**

- Windows path resolver is used; false is deliberately inverted to compatibility enabled; no macOS inference

**已确认实现链**

- **[0].ea**：0x1401dc640
- **[0].role**：Resolve Windows Codex home
- **[0].terminus_type**：path
- **[1].ea**：0x1401defd0
- **[1].role**：Build config.toml path
- **[1].terminus_type**：path
- **[2].ea**：0x1402325e0
- **[2].role**：Read text and scan [features] image_generation assignment
- **[2].terminus_type**：business_body
- **[3].ea**：0x14182f4d0
- **[3].role**：Read UTF-8 file; any read error is discarded and treated false
- **[3].terminus_type**：fs_read
- **[4].ea**：0x140f08a50
- **[4].role**：Construct schemaVersion 1 / success true / ok / Success / data.enabled
- **[4].terminus_type**：response
- **[5].ea**：0x140309170
- **[5].role**：Serialize or reject error
- **[5].terminus_type**：ipc_response
- **[6].ea**：0x140f548c0
- **[6].role**：Serialize exact envelope
- **[6].terminus_type**：json_serialization
- **[7].ea**：0x140eab0a0
- **[7].role**：Serialize data.enabled
- **[7].terminus_type**：json_serialization

### `get_mystery_unlock_grants`

入口 `0x1406642f0`；body/poll `0x1407df190`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part2.jsonl` 第 10 行。

**请求参数与校验**

- **wire_arguments**：{}
- **validation**：No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used

**成功返回 DTO 与序列化边界**

- **type**：MysteryUnlockGrant[]
- **nullable**：false
- **encoder**：0x1403ead40
- **envelope**：Plain JSON array
- **definitions.MysteryUnlockGrant.serializer**：0x140c5d610
- **definitions.MysteryUnlockGrant.fields.route.type**：string
- **definitions.MysteryUnlockGrant.fields.route.nullable**：false
- **definitions.MysteryUnlockGrant.fields.route.optional**：false
- **definitions.MysteryUnlockGrant.fields.expiresAtMs.type**：i64|null
- **definitions.MysteryUnlockGrant.fields.expiresAtMs.nullable**：true
- **definitions.MysteryUnlockGrant.fields.expiresAtMs.optional**：false
- **nullability**：Both fields emitted; expiresAtMs integer|null; empty list=[]

**错误与 IPC 路径**

- **transport**：IPC rejection; successful responses are not wrapped in a fabricated success=false envelope
- **branches[0].condition**：typed application state unavailable
- **branches[0].path**：native typed state lookup -> 0x141a878e0 -> 0x140344ef0 request rejection; business helper is not called
- **branches[1].condition**：settings mutex poisoned
- **branches[1].message**：poisoned lock: another task failed inside
- **branches[1].path**：business helper formats String error, unlocks and wakes Windows waiter
- **branches[2].condition**：settings IO or parse/shape failure
- **branches[2].messages[0]**：Cannot read settings.json: expected an object
- **branches[2].messages[1]**：Cannot read settings.json: invalid settings format
- **branches[2].path**：0x140c7a190 -> typed storage error -> Display String -> command rejection
- **branches[3].condition**：settings persistence failure on a write branch
- **branches[3].path**：0x140c7ad10 serialization/create-parent/atomic-write error propagates through Display String; no successful command result is delivered
- **branches[4].condition**：response serialization failure
- **branches[4].path**：serializer Err -> Display -> invoke reject; success branch uses resolve

**⚠ 副作用**

- **[0]**：⚠ Prunes invalid/expired grants and rewrites settings only when count changes
- **[1]**：None expiration retained; expiration==now removed; clock conversion failure uses now=0; no external request

**业务终点**

- Read/filter/conditional-persist -> surviving grants -> JSON array; retained route strings are not normalized by trim

**Windows 边界**

- **[0]**：Windows allowlist: mcp, skills, overview, accounts, sessions, settings, maintenance, subscription, customInstructions

**已确认实现链**

- **[0].ea**：0x1407df190
- **[0].role**：lock settings and map errors to String
- **[0].terminus_type**：business_body
- **[1].ea**：0x140c8f440
- **[1].role**：read grants, epoch ms, filter invalid/expired; persist only if count changes
- **[1].terminus_type**：grant_filter
- **[2].ea**：0x140370eb0
- **[2].role**：retain recognized route and None expiry or expiry>now
- **[2].terminus_type**：grant_predicate
- **[3].ea**：0x140c849e0
- **[3].role**：route allowlist
- **[3].terminus_type**：validation
- **[4].ea**：0x140c7a190
- **[4].role**：load settings.json, absent-file defaults and typed/object validation
- **[4].terminus_type**：fs_read_json
- **[5].ea**：0x140c7ad10
- **[5].role**：serialize settings, create parent if needed and propagate writer errors
- **[5].terminus_type**：fs_write_json
- **[6].ea**：0x140e42c20
- **[6].role**：temporary file write/flush and replacement orchestration
- **[6].terminus_type**：fs_atomic_write
- **[7].ea**：0x140e437a0
- **[7].role**：MoveFileExW(temp,target,9); replacement retry/error handling
- **[7].terminus_type**：win32_file_replace
- **[8].ea**：0x140307de0
- **[8].role**：convert command Result to JSON and resolve/reject transport
- **[8].terminus_type**：ipc_response
- **[9].ea**：0x1403ead40
- **[9].role**：serialize exact Windows DTO
- **[9].terminus_type**：json_serialization
- **[10].ea**：0x140c5d610
- **[10].role**：serialize route/expiresAtMs
- **[10].terminus_type**：json_serialization

### `get_notification_client_state`

入口 `0x140663680`；body/poll `0x1407e14c0`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part2.jsonl` 第 12 行。

**请求参数与校验**

- **wire_arguments**：{}
- **validation**：No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used

**成功返回 DTO 与序列化边界**

- **type**：object
- **nullable**：false
- **encoder**：0x140f5eae0
- **fields.deviceId.type**：string
- **fields.deviceId.nullable**：false
- **fields.deviceId.optional**：false
- **fields.notificationsSince.type**：i64 epoch seconds
- **fields.notificationsSince.nullable**：false
- **fields.notificationsSince.optional**：false
- **envelope**：Plain JSON object

**错误与 IPC 路径**

- **transport**：IPC rejection; successful responses are not wrapped in a fabricated success=false envelope
- **branches[0].condition**：typed application state unavailable
- **branches[0].path**：native typed state lookup -> 0x141a878e0 -> 0x140344ef0 request rejection; business helper is not called
- **branches[1].condition**：settings mutex poisoned
- **branches[1].message**：poisoned lock: another task failed inside
- **branches[1].path**：business helper formats String error, unlocks and wakes Windows waiter
- **branches[2].condition**：settings IO or parse/shape failure
- **branches[2].messages[0]**：Cannot read settings.json: expected an object
- **branches[2].messages[1]**：Cannot read settings.json: invalid settings format
- **branches[2].path**：0x140c7a190 -> typed storage error -> Display String -> command rejection
- **branches[3].condition**：settings persistence failure on a write branch
- **branches[3].path**：0x140c7ad10 serialization/create-parent/atomic-write error propagates through Display String; no successful command result is delivered
- **branches[4].condition**：response serialization failure
- **branches[4].path**：serializer Err -> Display -> invoke reject; success branch uses resolve

**⚠ 副作用**

- **[0]**：⚠ Absent/trim-empty deviceId generates UUID and persists settings
- **[1]**：⚠ Missing/nonpositive notificationsSince initialized from epoch seconds; conversion failure=>0; existing positive value retained
- **[2]**：Writes on initialization only; no notification fetch/registration

**业务终点**

- Read settings -> ensure identity and since timestamp -> persist if needed -> {deviceId,notificationsSince} resolve

**Windows 边界**

- **[0]**：notificationsSince is seconds; grant expiration is milliseconds; native Windows mutex and atomic replacement

**已确认实现链**

- **[0].ea**：0x1407e14c0
- **[0].role**：lock settings and map error to String (Err niche=-1)
- **[0].terminus_type**：business_body
- **[1].ea**：0x140ca4f30
- **[1].role**：ensure trimmed nonempty deviceId and positive notificationsSince
- **[1].terminus_type**：notification_state
- **[2].ea**：0x140c7a190
- **[2].role**：load settings.json, absent-file defaults and typed/object validation
- **[2].terminus_type**：fs_read_json
- **[3].ea**：0x140c7ad10
- **[3].role**：serialize settings, create parent if needed and propagate writer errors
- **[3].terminus_type**：fs_write_json
- **[4].ea**：0x140e42c20
- **[4].role**：temporary file write/flush and replacement orchestration
- **[4].terminus_type**：fs_atomic_write
- **[5].ea**：0x140e437a0
- **[5].role**：MoveFileExW(temp,target,9); replacement retry/error handling
- **[5].terminus_type**：win32_file_replace
- **[6].ea**：0x14030e360
- **[6].role**：convert command Result to JSON and resolve/reject transport
- **[6].terminus_type**：ipc_response
- **[7].ea**：0x140f5eae0
- **[7].role**：serialize exact Windows DTO
- **[7].terminus_type**：json_serialization

### `get_or_create_remote_device_secret`

入口 `0x1407e25d0`；body/poll `0x1407e25d0`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part2.jsonl` 第 7 行。

**请求参数与校验**

- **wire_arguments**：{}
- **validation**：No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used

**成功返回 DTO 与序列化边界**

- **type**：string
- **nullable**：false
- **encoder**：0x140e78ab0
- **envelope**：Plain JSON string
- **semantics**：Trimmed stored nonempty value or generated two-UUID concatenation; real value never read/extracted

**错误与 IPC 路径**

- **transport**：IPC rejection; successful responses are not wrapped in a fabricated success=false envelope
- **branches[0].condition**：typed application state unavailable
- **branches[0].path**：native typed state lookup -> 0x141a878e0 -> 0x140344ef0 request rejection; business helper is not called
- **branches[1].condition**：settings mutex poisoned
- **branches[1].message**：poisoned lock: another task failed inside
- **branches[1].path**：business helper formats String error, unlocks and wakes Windows waiter
- **branches[2].condition**：settings IO or parse/shape failure
- **branches[2].messages[0]**：Cannot read settings.json: expected an object
- **branches[2].messages[1]**：Cannot read settings.json: invalid settings format
- **branches[2].path**：0x140c7a190 -> typed storage error -> Display String -> command rejection
- **branches[3].condition**：settings persistence failure on a write branch
- **branches[3].path**：0x140c7ad10 serialization/create-parent/atomic-write error propagates through Display String; no successful command result is delivered
- **branches[4].condition**：response serialization failure
- **branches[4].path**：serializer Err -> Display -> invoke reject; success branch uses resolve

**⚠ 副作用**

- **[0]**：⚠ Absent/trim-empty remoteDeviceSecret generates two UUIDs, concatenates and rewrites settings.json before success
- **[1]**：Nonempty existing value reused after trim; no external secret service

**业务终点**

- settings secret -> reuse/create/persist -> JSON string resolve

**Windows 边界**

- **[0]**：Direct helper, no async scheduler inference; disasm 0x14067374a/0x140673fb8/0x140673feb proves caller and encoder

**已确认实现链**

- **[0].ea**：0x14066f370
- **[0].role**：dispatcher 0x14067374a invokes body; 0x140673fb8 adapts success to string response
- **[0].terminus_type**：ipc_dispatch
- **[1].ea**：0x1407e25d0
- **[1].role**：lock settings; Result success=0,error=1
- **[1].terminus_type**：business_body
- **[2].ea**：0x140c9f820
- **[2].role**：reuse trimmed nonempty remoteDeviceSecret or generate concatenation of two UUIDs and persist
- **[2].terminus_type**：secret_storage
- **[3].ea**：0x140c7a190
- **[3].role**：load settings.json, absent-file defaults and typed/object validation
- **[3].terminus_type**：fs_read_json
- **[4].ea**：0x140c7ad10
- **[4].role**：serialize settings, create parent if needed and propagate writer errors
- **[4].terminus_type**：fs_write_json
- **[5].ea**：0x140e42c20
- **[5].role**：temporary file write/flush and replacement orchestration
- **[5].terminus_type**：fs_atomic_write
- **[6].ea**：0x140e437a0
- **[6].role**：MoveFileExW(temp,target,9); replacement retry/error handling
- **[6].terminus_type**：win32_file_replace
- **[7].ea**：0x14030d870
- **[7].role**：convert command Result to JSON and resolve/reject transport
- **[7].terminus_type**：ipc_response
- **[8].ea**：0x140e78ab0
- **[8].role**：serialize exact Windows DTO
- **[8].terminus_type**：json_serialization

### `get_system_info`

入口 `0x1406631c0`；body/poll `0x1407dac40`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part2.jsonl` 第 13 行。

**请求参数与校验**

- **wire_arguments**：{}
- **validation**：No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used

**成功返回 DTO 与序列化边界**

- **type**：object
- **nullable**：false
- **encoder**：0x140832860
- **fields.os.type**：string = windows
- **fields.os.nullable**：false
- **fields.os.optional**：false
- **fields.osVersion.type**：string
- **fields.osVersion.nullable**：false
- **fields.osVersion.optional**：false
- **fields.arch.type**：string = x86_64
- **fields.arch.nullable**：false
- **fields.arch.optional**：false
- **fields.hostname.type**：string
- **fields.hostname.nullable**：false
- **fields.hostname.optional**：false
- **envelope**：Plain JSON object
- **defaults**：Hostname unavailable=>unknown; osVersion joins available ProductName, DisplayVersion (fallback ReleaseId), CurrentBuild; no available values=>unknown

**错误与 IPC 路径**

- **transport**：business success uses fallback strings; encoding failure can reject
- **branches[0].condition**：hostname unavailable
- **branches[0].result**：unknown
- **branches[1].condition**：registry query fails/missing/unparsable
- **branches[1].result**：skip component; unknown when none
- **branches[2].condition**：JSON serialization failure
- **branches[2].path**：0x140832860 -> 0x14030e690 reject

**⚠ 副作用**

- **[0]**：Reads Windows identity/version; implementation spawns read-only reg query children and captures stdout
- **[1]**：No registry write, file persistence, or product restart; analysis ran neither reg query nor target product

**业务终点**

- Native hostname + read-only Windows version query -> {os,osVersion,arch,hostname} resolve

**Windows 边界**

- **[0]**：Values from HKLM\SOFTWARE\Microsoft\Windows NT\CurrentVersion; DisplayVersion falls back to ReleaseId

**已确认实现链**

- **[0].ea**：0x1407dac40
- **[0].role**：assemble platform/arch, hostname/version fallback strings
- **[0].terminus_type**：business_body
- **[1].ea**：0x14077a700
- **[1].role**：read-only reg query HKLM Windows NT CurrentVersion /v value and parse stdout
- **[1].terminus_type**：win32_registry_read
- **[2].ea**：0x14125cad0
- **[2].role**：platform hostname library read; failure=>unknown
- **[2].terminus_type**：system_identity
- **[3].ea**：0x14030e690
- **[3].role**：convert command Result to JSON and resolve/reject transport
- **[3].terminus_type**：ipc_response
- **[4].ea**：0x140832860
- **[4].role**：serialize exact Windows DTO
- **[4].terminus_type**：json_serialization

### `get_usage_refresh_all_accounts`

入口 `0x1406679d0`；body/poll `0x1407e1a80`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part3.jsonl` 第 3 行。

**请求参数与校验**

- **wire_arguments**：{}
- **validation**：No caller payload fields; only the injected state listed by the dispatcher is resolved
- **injected[0]**：repo

**成功返回 DTO 与序列化边界**

- **transport.resolve**：Successful JSON value; no extra Tauri wrapper is added
- **transport.reject**：JSON string (Tauri invoke rejection), not a success envelope
- **transport.serialization_failure**：JSON encoder failure is formatted with Display and rejected via 0x140344ef0
- **type**：boolean
- **nullable**：false
- **encoder**：0x14030f0f0
- **default**：false

**错误与 IPC 路径**

- **[0].condition**：Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type
- **[0].route**：0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm
- **[0].wire**：Tauri rejection string; command/argument name included by native decoder
- **[0].business_called**：false
- **[1].condition**：Repository mutex poison flag set
- **[1].message**：poisoned lock: another task failed inside
- **[1].wire**：Tauri rejection string
- **[2].condition**：Settings missing/read/parse/normalization failure
- **[2].result**：Settings read/parse failures are discarded and default false is returned; lock poison still rejects
- **[3]**：JSON encoder failure is formatted with Display and rejected via 0x140344ef0

**⚠ 副作用**

- **[0]**：Repository mutex acquisition/release and settings file read; no write and no refresh is scheduled

**业务终点**

- Return usageRefreshAllAccounts; missing setting defaults false

**Windows 边界**

- Native Windows settings loader; getter fallbacks do not imply setter failures are swallowed

**已确认实现链**

- **[0].ea**：0x1407e1a80
- **[0].role**：Lock repository and read current settings
- **[0].terminus_type**：business_body
- **[1].ea**：0x140c7a190
- **[1].role**：Read settings.json and deserialize object; missing path constructs defaults
- **[1].terminus_type**：fs_read_json

### `get_usage_refresh_interval`

入口 `0x140668850`；body/poll `0x1407df5e0`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part3.jsonl` 第 4 行。

**请求参数与校验**

- **wire_arguments**：{}
- **validation**：No caller payload fields; only the injected state listed by the dispatcher is resolved
- **injected[0]**：repo

**成功返回 DTO 与序列化边界**

- **transport.resolve**：Successful JSON value; no extra Tauri wrapper is added
- **transport.reject**：JSON string (Tauri invoke rejection), not a success envelope
- **transport.serialization_failure**：JSON encoder failure is formatted with Display and rejected via 0x140344ef0
- **type**：string enum(manual,30s,1m,3m,5m)
- **nullable**：false
- **encoder**：0x14030d870 -> 0x140e78ab0
- **default**：1m

**错误与 IPC 路径**

- **[0].condition**：Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type
- **[0].route**：0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm
- **[0].wire**：Tauri rejection string; command/argument name included by native decoder
- **[0].business_called**：false
- **[1].condition**：Repository mutex poison flag set
- **[1].message**：poisoned lock: another task failed inside
- **[1].wire**：Tauri rejection string
- **[2].condition**：Settings missing/read/parse/normalization failure
- **[2].result**：Read/parse failure, absent or unsupported saved interval -> successful 1m
- **[3]**：JSON encoder failure is formatted with Display and rejected via 0x140344ef0

**⚠ 副作用**

- **[0]**：Repository mutex acquisition/release and settings file read; no write and no refresh is scheduled

**业务终点**

- Return canonical refresh interval string

**Windows 边界**

- Native Windows settings loader; getter fallbacks do not imply setter failures are swallowed

**已确认实现链**

- **[0].ea**：0x1407df5e0
- **[0].role**：Lock repository and read current settings
- **[0].terminus_type**：business_body
- **[1].ea**：0x140c7a190
- **[1].role**：Read settings.json and deserialize object; missing path constructs defaults
- **[1].terminus_type**：fs_read_json
- **[2].ea**：0x140c95ee0
- **[2].role**：Normalize saved interval; invalid or unreadable settings -> 1m
- **[2].terminus_type**：validation
- **[3].ea**：0x140ccbdd0
- **[3].role**：Allow manual,30s,1m,3m,5m only
- **[3].terminus_type**：validation
- **[4].ea**：0x140e78ab0
- **[4].role**：Encode string as JSON string
- **[4].terminus_type**：json_serialization

### `graceful_restart_for_update`

入口 `0x140666fa0`；body/poll `0x1407e0620`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part4.jsonl` 第 6 行。

**请求参数与校验**

- **business_arguments**：[]
- **injected**：app

**成功返回 DTO 与序列化边界**

- **transport**：成功路径 noreturn；不承诺 resolve null；app 提取失败 reject string
- **type**：never
- **nullable**：false

**错误与 IPC 路径**

- **transport**：reject string (type tag 3); resolver discriminant 1, success 0
- **serialization**：JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO
- **resolver_ea**：0x140344ef0
- **marker**：标记错误被释放并忽略，继续重启
- **restart**：路径获取失败或进程创建失败仍 ExitProcess(0)；异线程投递成功进入等待，投递失败走本线程清理重启；poisoned app lock panic
- **normal_response**：成功启动重启后无常规 DTO，禁止声称返回正常 JSON

**⚠ 副作用**

- **[0]**：⚠ 创建/覆盖更新 reveal 标记，可能迁移旧目录，生成进程并退出当前进程。
- **[1]**：真实 marker 写入、重启、进程创建/退出 0 次。

**业务终点**

- 写入尽力而为的 reveal 标记后进入 Tauri restart，不返回正常成功对象。

**Windows 边界**

- **[0]**：仅当前 Windows PE 静态证据；未执行目标业务命令，未做 GUI 或动态行为验收。
- **[1]**：CLOSED_STATIC 仅指本命令静态合同；不提升 consumer/strict/implementation 门。
- **[2]**：响应终止于 Tauri resolve/reject 回调契约；实际跨 WebView 消息投递不在静态结论内。
- **[3]**：0x1401dc640 → 0x14182fbb0 → 0x14182b3b0/GetEnvironmentVariableW(CODEX_HOME)，有效 Unicode 返回值直接作路径；缺失或不能转为 Unicode 时用 SHGetKnownFolderPath(FOLDERID_Profile GUID <审计会话>)，失败退回 .，再 join .codex；未见递归变量替换、~ 展开或 ExpandEnvironmentStringsW。
- **[4]**：0x1401defd0 在 Codex 根下 join codexmate；0x140c0dc30 join update-relaunch-reveal.json，临时文件 update-relaunch-reveal.json.tmp；路径 join 为 Windows std::path。
- **[5]**：0x1401defd0 查询旧 aionsale 及 codexmate；旧目录存在且新目录元数据查询失败时尝试 rename 旧目录到 codexmate，结果忽略。因此调用路径准备也可能产生文件系统副作用。
- **[6]**：重启路径由当前运行程序与原始启动参数获得，不做用户传入路径环境变量展开；marker 与启动互不构成原子事务。

**已确认实现链**

- **[0].ea**：0x1407e0620
- **[0].role**：固定 pending=true；写标记失败也继续重启
- **[0].terminus_type**：business
- **[1].ea**：0x140c0dc30
- **[1].role**：更新重启 reveal 标记
- **[1].terminus_type**：fs_write
- **[2].ea**：0x1406c0ef0
- **[2].role**：比较事件线程；同线程清理重启，异线程 tag29/0x7fffffff 请求
- **[2].terminus_type**：process
- **[3].ea**：0x1406c4240
- **[3].role**：异线程 PostMessageW/队列投递
- **[3].terminus_type**：os_window
- **[4].ea**：0x1415e72b0
- **[4].role**：当前进程可执行路径/原 argv[1:]；CreateProcessW 后 ExitProcess(0)
- **[4].terminus_type**：os_process
- **[5].ea**：0x140344ef0
- **[5].role**：仅 app 参数失败返回 reject
- **[5].terminus_type**：response

### `has_notch`

入口 `0x14066e4a0`；body/poll `0x1401739b0`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part4.jsonl` 第 7 行。

**请求参数与校验**

- **business_arguments**：[]
- **injected**：app

**成功返回 DTO 与序列化边界**

- **transport**：resolve boolean; reject string on scheduling/channel error
- **type**：boolean = false on observed Windows callback
- **nullable**：false
- **encoder**：0x14030f0f0

**错误与 IPC 路径**

- **transport**：reject string (type tag 3); resolver discriminant 1, success 0
- **serialization**：JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO
- **resolver_ea**：0x140344ef0
- **submit**：主线程提交失败转 runtime error Display 字符串
- **receive**：channel 关闭转 receiving on a closed channel 字符串；不可将 false 等同系统探测失败

**⚠ 副作用**

- **[0]**：分配回复 channel、向主线程提交只读平台查询；未改变偏好。

**业务终点**

- Windows callback 常量 false，经 channel 返回；无屏幕缺口硬件探测。

**Windows 边界**

- **[0]**：仅当前 Windows PE 静态证据；未执行目标业务命令，未做 GUI 或动态行为验收。
- **[1]**：CLOSED_STATIC 仅指本命令静态合同；不提升 consumer/strict/implementation 门。
- **[2]**：响应终止于 Tauri resolve/reject 回调契约；实际跨 WebView 消息投递不在静态结论内。
- **[3]**：0x1406a12cb/0x1406a12db/0x1406a12eb 均 xor edx,edx，独立反汇编证明平台常量；未依据已有注释。

**已确认实现链**

- **[0].ea**：0x1401739b0
- **[0].role**：向主线程提交 tag28 closure 并同步等待 reply
- **[0].terminus_type**：business
- **[1].ea**：0x141bb9ff8
- **[1].role**：callback +0x18=0x1406a12a0
- **[1].terminus_type**：callback_binding
- **[2].ea**：0x1406a12a0
- **[2].role**：Windows callback 三种 channel 分支均传 false (xor edx,edx)
- **[2].terminus_type**：platform_constant
- **[3].ea**：0x1406b6300
- **[3].role**：回传 bool channel（其它 tag 分支使用等价发送函数）
- **[3].terminus_type**：response
- **[4].ea**：0x14030f0f0
- **[4].role**：bool → JSON false/true
- **[4].terminus_type**：serialization
- **[5].ea**：0x140344ef0
- **[5].role**：resolve/reject callback
- **[5].terminus_type**：response

### `hotspot_ready`

入口 `0x14066d470`；body/poll `0x1401714b0`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part4.jsonl` 第 8 行。

**请求参数与校验**

- **business_arguments**：[]
- **injected**：app

**成功返回 DTO 与序列化边界**

- **transport**：resolve JSON null / reject string
- **type**：null
- **nullable**：true
- **encoder**：0x14030f4d0

**错误与 IPC 路径**

- **transport**：reject string (type tag 3); resolver discriminant 1, success 0
- **serialization**：JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO
- **resolver_ea**：0x140344ef0
- **source**：get_hotspot_source lock error 传播；设置读取失败回默认 null
- **window**：来源为 null 或窗口缺失均 Ok unit；发送错误释放后忽略

**⚠ 副作用**

- **[0]**：⚠ 来源启用且窗口存在时提交窗口 ready/show 消息；不持久化来源。

**业务终点**

- 热点就绪通知；成功 null 不证明窗口显示成功。

**Windows 边界**

- **[0]**：仅当前 Windows PE 静态证据；未执行目标业务命令，未做 GUI 或动态行为验收。
- **[1]**：CLOSED_STATIC 仅指本命令静态合同；不提升 consumer/strict/implementation 门。
- **[2]**：响应终止于 Tauri resolve/reject 回调契约；实际跨 WebView 消息投递不在静态结论内。
- **[3]**：复用 Windows 设置来源枚举分支；不以 has_notch=false 阻断本命令。

**已确认实现链**

- **[0].ea**：0x1401714b0
- **[0].role**：读当前来源；非 null 才查找 hotspot window 并提交消息40
- **[0].terminus_type**：business
- **[1].ea**：0x1401718c0
- **[1].role**：settings.enabled/source；lock error 传播
- **[1].terminus_type**：settings
- **[2].ea**：0x1406d16f0
- **[2].role**：查窗口，缺失则跳过
- **[2].terminus_type**：window
- **[3].ea**：0x14055cbd0
- **[3].role**：窗口消息交事件线程；发送错误忽略
- **[3].terminus_type**：runtime
- **[4].ea**：0x1406c4240
- **[4].role**：PostMessageW 唤醒/队列
- **[4].terminus_type**：os_window
- **[5].ea**：0x14030f4d0
- **[5].role**：unit → JSON null
- **[5].terminus_type**：response

### `import_remote_device_secret_if_empty`

入口 `0x140664890`；body/poll `0x1407e2f80`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part2.jsonl` 第 8 行。

**请求参数与校验**

- **wire_arguments.secret.type**：string
- **wire_arguments.secret.required**：true
- **wire_arguments.secret.nullable**：false
- **validation**：0x140e71a80 rejects missing/null/non-string; body trims Unicode whitespace; empty input => successful no-op; existing trimmed nonempty secret never overwritten

**成功返回 DTO 与序列化边界**

- **type**：null
- **nullable**：true
- **encoder**：0x14030f4d0
- **envelope**：Rust unit success -> JSON null

**错误与 IPC 路径**

- **transport**：IPC rejection; successful responses are not wrapped in a fabricated success=false envelope
- **branches[0].condition**：typed application state unavailable
- **branches[0].path**：native typed state lookup -> 0x141a878e0 -> 0x140344ef0 request rejection; business helper is not called
- **branches[1].condition**：settings mutex poisoned
- **branches[1].message**：poisoned lock: another task failed inside
- **branches[1].path**：business helper formats String error, unlocks and wakes Windows waiter
- **branches[2].condition**：settings IO or parse/shape failure
- **branches[2].messages[0]**：Cannot read settings.json: expected an object
- **branches[2].messages[1]**：Cannot read settings.json: invalid settings format
- **branches[2].path**：0x140c7a190 -> typed storage error -> Display String -> command rejection
- **branches[3].condition**：settings persistence failure on a write branch
- **branches[3].path**：0x140c7ad10 serialization/create-parent/atomic-write error propagates through Display String; no successful command result is delivered
- **branches[4].condition**：response serialization failure
- **branches[4].path**：serializer Err -> Display -> invoke reject; success branch uses resolve

**⚠ 副作用**

- **[0]**：⚠ Rewrites settings only for nonempty input and absent/trim-empty stored secret
- **[1]**：Existing nonempty or empty supplied input => no-op; no secret returned; persistence failure propagates

**业务终点**

- Required string -> guarded first-import -> JSON null resolve

**Windows 边界**

- **[0]**：Windows mutex and atomic MoveFileExW path; only static code read

**已确认实现链**

- **[0].ea**：0x140664890
- **[0].role**：decode injected settings and required secret:string
- **[0].terminus_type**：ipc_argument
- **[1].ea**：0x1407e2f80
- **[1].role**：lock settings and map errors to String
- **[1].terminus_type**：business_body
- **[2].ea**：0x140ca3380
- **[2].role**：trim input; empty input no-op; preserve existing nonempty stored secret; otherwise persist
- **[2].terminus_type**：guarded_secret_import
- **[3].ea**：0x140c7a190
- **[3].role**：load settings.json, absent-file defaults and typed/object validation
- **[3].terminus_type**：fs_read_json
- **[4].ea**：0x140c7ad10
- **[4].role**：serialize settings, create parent if needed and propagate writer errors
- **[4].terminus_type**：fs_write_json
- **[5].ea**：0x140e42c20
- **[5].role**：temporary file write/flush and replacement orchestration
- **[5].terminus_type**：fs_atomic_write
- **[6].ea**：0x140e437a0
- **[6].role**：MoveFileExW(temp,target,9); replacement retry/error handling
- **[6].terminus_type**：win32_file_replace
- **[7].ea**：0x14030f4d0
- **[7].role**：convert command Result to JSON and resolve/reject transport
- **[7].terminus_type**：ipc_response

### `import_skill`

入口 `0x140986240`；body/poll `0x140f15920`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part1.jsonl` 第 2 行。

**请求参数与校验**

- **request.path**：required string; missing/null/non-string rejected
- **validation[0]**：Metadata probe must succeed; non-following metadata rejects (attributes & 0x400) && (reparse tag & 0x20000000).
- **validation[1]**：A directory must contain SKILL.md; a non-directory path must have a final component equal to the exact eight bytes SKILL.md and resolves to its parent.
- **validation[2]**：Normalizes/canonicalizes source and destination paths for same-location comparison; the selected source directory name determines the managed destination.
- **validation[3]**：Copies to a generated staging directory, validates staged SKILL.md with 0x140f18970 before publishing. Same-source/destination branch validates in place and returns without replacement.

**成功返回 DTO 与序列化边界**

- **envelope.schemaVersion**：u32 = 1
- **envelope.success**：boolean = true
- **envelope.code**：string = ok
- **envelope.message**：string = success
- **envelope.warnings**：array = []
- **envelope.data**：command-specific object; see data_fields
- **data_fields.skill.id**：string
- **data_fields.skill.name**：string
- **data_fields.skill.title**：string|null; key always present
- **data_fields.skill.summary**：string|null; key always present
- **data_fields.skill.relativePath**：string
- **data_fields.skill.directoryPath**：string
- **data_fields.skill.skillFilePath**：string
- **data_fields.skill.updatedAt**：i64|null
- **data_fields.skill.managed**：boolean
- **data_fields.skill.source**：managed|user|project|plugin|system|admin|native (string enum)
- **data_fields.skill.enabled**：boolean|null
- **data_fields.replacedExisting**：boolean
- **data_fields.backup.type**：BackupSummary|null
- **data_fields.backup.fields.id**：string
- **data_fields.backup.fields.skillID**：string
- **data_fields.backup.fields.name**：string
- **data_fields.backup.fields.title**：string|null; key always present
- **data_fields.backup.fields.relativePath**：string
- **data_fields.backup.fields.backupPath**：string
- **data_fields.backup.fields.createdAt**：i64 Unix seconds
- **nullability**：All listed keys serialize, including null-valued Option fields; numeric widths describe native serializers, JSON carries numbers.

**错误与 IPC 路径**

- **delivery**：Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.
- **business_discriminants.2**：IO error: {detail}
- **business_discriminants.3**：JSON error: {detail}
- **business_discriminants.4**：TOML parse error: {detail}
- **business_discriminants.5**：TOML serialize error: {detail}
- **business_discriminants.6**：HTTP error: {detail}
- **business_discriminants.7**：{object} returned HTTP {status}
- **business_discriminants.8**：Not found: {detail}
- **business_discriminants.9**：Invalid data: {detail}
- **business_discriminants.10**：Operation failed: {detail}
- **mutex**：poisoned lock: another task failed inside
- **serialization**：Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.
- **join**：Spawned blocking-task cancellation or panic is formatted from JoinError and rejected; Pending is not an error. Task messages include task {id} was cancelled, task {id} panicked, task {id} panicked with message {message}.
- **lifecycle**：Entry state machine acquires/clones repository configuration, releases its lock before blocking work, resumes to response/error formatting, and drops captured buffers on completion/cancellation; no scheduler internals treated as business leaves.
- **command_branches[0]**：Source probe failure: Not found: Path not found: {path}; non-following metadata failure preserves IO error.
- **command_branches[1]**：Invalid data: Skill source must not be a symbolic link; Directory must contain SKILL.md; Must be a directory with SKILL.md or a SKILL.md file.
- **command_branches[2]**：Invalid skill after import on staged validation failure. IO errors from mkdir/copy/backup/rename propagate. Existing destination backup failure stops replacement.
- **command_branches[3]**：Published skill failed validation causes attempted removal of the new destination and restoration of old directory. Publish/rollback dual failure combines both errors; temporary cleanup failure does not replace original error.

**⚠ 副作用**

- **[0]**：Creates managed and backup roots, stages recursive copies.
- **[1]**：⚠ Existing destination is replaced only after a complete backup and staged validation; old directory is moved to .aimami-skill-rollback-* first.
- **[2]**：⚠ Cleanup removes unpublished staging and, after successful validation, old rollback directory; cleanup failures may leave directories.
- **[3]**：Same resolved source/destination returns validated skill, replacedExisting=false, backup=null without replacement.

**业务终点**

- Validated managed skill import via staging/backup/publish transaction and InstalledSkillSummary response.

**Windows 边界**

- **[0]**：PE32+ x86-64, independent of macOS. Repository configuration supplies the managed skills root and backup root. CODEX_HOME or Windows Profile-derived .codex is used by recorded Windows path initialization; backup root is codexmate/skill-backups.
- **[1]**：Filesystem paths use Windows path-component parsing, UTF-16 filesystem APIs and Windows metadata/reparse attributes; no POSIX-path assumptions.
- **[2]**：Relative source paths are resolved through Windows GetFullPathNameW; CWD value is runtime data, not a missing static contract.

**已确认实现链**

- **[0].ea**：0x140986240
- **[0].role**：request/resume and IPC result dispatch
- **[0].terminus_type**：async_handler
- **[1].ea**：0x140198a80
- **[1].role**：blocking import closure
- **[1].terminus_type**：blocking_body
- **[2].ea**：0x140f15920
- **[2].role**：validate source, determine destination, stage, backup and publish
- **[2].terminus_type**：business_body
- **[3].ea**：0x140f1cd20
- **[3].role**：make staging directory and recursive copy
- **[3].terminus_type**：filesystem_write
- **[4].ea**：0x140f150f0
- **[4].role**：recursive copier rejects symbolic-link entries and copies regular files
- **[4].terminus_type**：filesystem_copy
- **[5].ea**：0x140f18970
- **[5].role**：read and parse SKILL.md/front matter; construct installed summary
- **[5].terminus_type**：filesystem_read
- **[6].ea**：0x140f1cf90
- **[6].role**：create backup of existing target before replacing it
- **[6].terminus_type**：filesystem_write
- **[7].ea**：0x140f1a260
- **[7].role**：publish staging, validate, rollback or clean old directory
- **[7].terminus_type**：filesystem_rename
- **[8].ea**：0x140f54dc0
- **[8].role**：success envelope
- **[8].terminus_type**：serialization
- **[9].ea**：0x140eac650
- **[9].role**：skill/replacedExisting/backup serializer
- **[9].terminus_type**：response
- **[10].ea**：0x140eabea0
- **[10].role**：exact InstalledSkillSummary fields including nullable enabled/updatedAt
- **[10].terminus_type**：serialization

### `load_bootstrap_state`

入口 `0x140666010`；body/poll `0x1407dc5e0`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part2.jsonl` 第 9 行。

**请求参数与校验**

- **wire_arguments**：{}
- **validation**：No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used

**成功返回 DTO 与序列化边界**

- **transport**：Tauri invoke resolves JSON on success and rejects a string for request, business or serialization errors
- **encoder**：0x140f59510
- **fields.schemaVersion.type**：integer(i32)=1
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.optional**：false
- **fields.success.type**：boolean=true
- **fields.success.nullable**：false
- **fields.success.optional**：false
- **fields.code.type**：string="ok"
- **fields.code.nullable**：false
- **fields.code.optional**：false
- **fields.message.type**：string="Success"
- **fields.message.nullable**：false
- **fields.message.optional**：false
- **fields.warnings.type**：Warning[]
- **fields.warnings.nullable**：false
- **fields.warnings.optional**：false
- **fields.data.type**：command-specific object
- **fields.data.nullable**：false
- **fields.data.optional**：false
- **data.type**：object
- **data.nullable**：false
- **data.fields.writtenAt.type**：i64|null
- **data.fields.writtenAt.nullable**：true
- **data.fields.writtenAt.optional**：false
- **data.fields.snapshotProgressive.type**：Snapshot|null
- **data.fields.snapshotProgressive.nullable**：true
- **data.fields.snapshotProgressive.optional**：false
- **data.fields.usageAnalytics.type**：Activity|null
- **data.fields.usageAnalytics.nullable**：true
- **data.fields.usageAnalytics.optional**：false
- **data.fields.mcpServers.type**：McpServers|null
- **data.fields.mcpServers.nullable**：true
- **data.fields.mcpServers.optional**：false
- **data.fields.installedSkills.type**：InstalledSkills|null
- **data.fields.installedSkills.nullable**：true
- **data.fields.installedSkills.optional**：false
- **definitions.Warning.serializer**：0x140eb13f0
- **definitions.Warning.fields.code.type**：string
- **definitions.Warning.fields.code.nullable**：false
- **definitions.Warning.fields.code.optional**：false
- **definitions.Warning.fields.message.type**：string
- **definitions.Warning.fields.message.nullable**：false
- **definitions.Warning.fields.message.optional**：false
- **definitions.Snapshot.serializer**：0x140ea89e0
- **definitions.Snapshot.fields.status.type**：Status
- **definitions.Snapshot.fields.status.nullable**：false
- **definitions.Snapshot.fields.status.optional**：false
- **definitions.Snapshot.fields.accounts.type**：AccountSummary[]
- **definitions.Snapshot.fields.accounts.nullable**：false
- **definitions.Snapshot.fields.accounts.optional**：false
- **definitions.Snapshot.fields.refreshReport.type**：RefreshReport
- **definitions.Snapshot.fields.refreshReport.nullable**：false
- **definitions.Snapshot.fields.refreshReport.optional**：true
- **definitions.Snapshot.omission**：refreshReport omitted for None (first qword -1).
- **definitions.Status.serializer**：0x140eb0e50
- **definitions.Status.fields.paths.type**：Paths
- **definitions.Status.fields.paths.nullable**：false
- **definitions.Status.fields.paths.optional**：false
- **definitions.Status.fields.accountCount.type**：integer(i32)
- **definitions.Status.fields.accountCount.nullable**：false
- **definitions.Status.fields.accountCount.optional**：false
- **definitions.Status.fields.activeAccountKey.type**：string|null
- **definitions.Status.fields.activeAccountKey.nullable**：true
- **definitions.Status.fields.activeAccountKey.optional**：false
- **definitions.Status.fields.lastScanAt.type**：integer(i64)
- **definitions.Status.fields.lastScanAt.nullable**：false
- **definitions.Status.fields.lastScanAt.optional**：false
- **definitions.Status.fields.activeAccount.type**：AccountSummary|null
- **definitions.Status.fields.activeAccount.nullable**：true
- **definitions.Status.fields.activeAccount.optional**：false
- **definitions.Status.fields.usageSource.type**：enum(usage,api)
- **definitions.Status.fields.usageSource.nullable**：false
- **definitions.Status.fields.usageSource.optional**：false
- **definitions.Status.fields.autoSwitch.type**：AutoSwitch
- **definitions.Status.fields.autoSwitch.nullable**：false
- **definitions.Status.fields.autoSwitch.optional**：false
- **definitions.Status.fields.proxy.type**：NetworkSettingsDto
- **definitions.Status.fields.proxy.nullable**：false
- **definitions.Status.fields.proxy.optional**：false
- **definitions.Status.fields.apiConnectivity.type**：ApiConnectivity
- **definitions.Status.fields.apiConnectivity.nullable**：false
- **definitions.Status.fields.apiConnectivity.optional**：false
- **definitions.Status.fields.authRevision.type**：AuthRevision
- **definitions.Status.fields.authRevision.nullable**：false
- **definitions.Status.fields.authRevision.optional**：true
- **definitions.Status.omission**：authRevision omitted for None (first qword -1).
- **definitions.Paths.serializer**：0x140eb0570
- **definitions.Paths.fields.codexHome.type**：string
- **definitions.Paths.fields.codexHome.nullable**：false
- **definitions.Paths.fields.codexHome.optional**：false
- **definitions.Paths.fields.accountsPath.type**：string
- **definitions.Paths.fields.accountsPath.nullable**：false
- **definitions.Paths.fields.accountsPath.optional**：false
- **definitions.Paths.fields.authPath.type**：string
- **definitions.Paths.fields.authPath.nullable**：false
- **definitions.Paths.fields.authPath.optional**：false
- **definitions.Paths.fields.registryPath.type**：string
- **definitions.Paths.fields.registryPath.nullable**：false
- **definitions.Paths.fields.registryPath.optional**：false
- **definitions.Paths.fields.sessionsPath.type**：string
- **definitions.Paths.fields.sessionsPath.nullable**：false
- **definitions.Paths.fields.sessionsPath.optional**：false
- **definitions.Paths.fields.launchAgentPath.type**：string
- **definitions.Paths.fields.launchAgentPath.nullable**：false
- **definitions.Paths.fields.launchAgentPath.optional**：false
- **definitions.Paths.fields.autoSwitchLogPath.type**：string
- **definitions.Paths.fields.autoSwitchLogPath.nullable**：false
- **definitions.Paths.fields.autoSwitchLogPath.optional**：false
- **definitions.Paths.fields.authExists.type**：boolean
- **definitions.Paths.fields.authExists.nullable**：false
- **definitions.Paths.fields.authExists.optional**：false
- **definitions.Paths.fields.registryExists.type**：boolean
- **definitions.Paths.fields.registryExists.nullable**：false
- **definitions.Paths.fields.registryExists.optional**：false
- **definitions.Paths.fields.sessionsExists.type**：boolean
- **definitions.Paths.fields.sessionsExists.nullable**：false
- **definitions.Paths.fields.sessionsExists.optional**：false
- **definitions.AutoSwitch.serializer**：0x140eb0ad0
- **definitions.AutoSwitch.fields.enabled.type**：boolean
- **definitions.AutoSwitch.fields.enabled.nullable**：false
- **definitions.AutoSwitch.fields.enabled.optional**：false
- **definitions.AutoSwitch.fields.threshold5hPercent.type**：integer(i32)
- **definitions.AutoSwitch.fields.threshold5hPercent.nullable**：false
- **definitions.AutoSwitch.fields.threshold5hPercent.optional**：false
- **definitions.AutoSwitch.fields.thresholdWeeklyPercent.type**：integer(i32)
- **definitions.AutoSwitch.fields.thresholdWeeklyPercent.nullable**：false
- **definitions.AutoSwitch.fields.thresholdWeeklyPercent.optional**：false
- **definitions.AutoSwitch.fields.serviceLabel.type**：string
- **definitions.AutoSwitch.fields.serviceLabel.nullable**：false
- **definitions.AutoSwitch.fields.serviceLabel.optional**：false
- **definitions.AutoSwitch.fields.serviceState.type**：enum(running,stopped,notInstalled,unknown)
- **definitions.AutoSwitch.fields.serviceState.nullable**：false
- **definitions.AutoSwitch.fields.serviceState.optional**：false
- **definitions.NetworkSettingsDto.serializer**：0x140eb07f0
- **definitions.NetworkSettingsDto.fields.mode.type**：enum(direct,manual)
- **definitions.NetworkSettingsDto.fields.mode.nullable**：false
- **definitions.NetworkSettingsDto.fields.mode.optional**：false
- **definitions.NetworkSettingsDto.fields.url.type**：string|null
- **definitions.NetworkSettingsDto.fields.url.nullable**：true
- **definitions.NetworkSettingsDto.fields.url.optional**：false
- **definitions.NetworkSettingsDto.scope**：Only static serialization types; no machine settings or endpoint values inspected.
- **definitions.ApiConnectivity.serializer**：0x140eb0d30
- **definitions.ApiConnectivity.fields.usageStatus.type**：enum(unknown,reachable,unreachable)
- **definitions.ApiConnectivity.fields.usageStatus.nullable**：false
- **definitions.ApiConnectivity.fields.usageStatus.optional**：false
- **definitions.ApiConnectivity.fields.usageLastError.type**：string|null
- **definitions.ApiConnectivity.fields.usageLastError.nullable**：true
- **definitions.ApiConnectivity.fields.usageLastError.optional**：false
- **definitions.AuthRevision.serializer**：0x140eb1060
- **definitions.AuthRevision.fields.epoch.type**：string
- **definitions.AuthRevision.fields.epoch.nullable**：false
- **definitions.AuthRevision.fields.epoch.optional**：false
- **definitions.AuthRevision.fields.sequence.type**：integer(u64)
- **definitions.AuthRevision.fields.sequence.nullable**：false
- **definitions.AuthRevision.fields.sequence.optional**：false
- **definitions.AccountSummary.serializer**：0x140eaf510
- **definitions.AccountSummary.fields.accountKey.type**：string
- **definitions.AccountSummary.fields.accountKey.nullable**：false
- **definitions.AccountSummary.fields.accountKey.optional**：false
- **definitions.AccountSummary.fields.email.type**：string
- **definitions.AccountSummary.fields.email.nullable**：false
- **definitions.AccountSummary.fields.email.optional**：false
- **definitions.AccountSummary.fields.alias.type**：string
- **definitions.AccountSummary.fields.alias.nullable**：false
- **definitions.AccountSummary.fields.alias.optional**：false
- **definitions.AccountSummary.fields.accountName.type**：string|null
- **definitions.AccountSummary.fields.accountName.nullable**：true
- **definitions.AccountSummary.fields.accountName.optional**：false
- **definitions.AccountSummary.fields.workspaceName.type**：string|null
- **definitions.AccountSummary.fields.workspaceName.nullable**：true
- **definitions.AccountSummary.fields.workspaceName.optional**：false
- **definitions.AccountSummary.fields.profileName.type**：string|null
- **definitions.AccountSummary.fields.profileName.nullable**：true
- **definitions.AccountSummary.fields.profileName.optional**：false
- **definitions.AccountSummary.fields.plan.type**：enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)
- **definitions.AccountSummary.fields.plan.nullable**：false
- **definitions.AccountSummary.fields.plan.optional**：false
- **definitions.AccountSummary.fields.planSource.type**：enum(jwt,remote,usage)|null
- **definitions.AccountSummary.fields.planSource.nullable**：true
- **definitions.AccountSummary.fields.planSource.optional**：false
- **definitions.AccountSummary.fields.planObservedAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.planObservedAt.nullable**：true
- **definitions.AccountSummary.fields.planObservedAt.optional**：false
- **definitions.AccountSummary.fields.authMode.type**：enum(chatgpt,apikey,session)
- **definitions.AccountSummary.fields.authMode.nullable**：false
- **definitions.AccountSummary.fields.authMode.optional**：false
- **definitions.AccountSummary.fields.hasActiveSubscription.type**：boolean|null
- **definitions.AccountSummary.fields.hasActiveSubscription.nullable**：true
- **definitions.AccountSummary.fields.hasActiveSubscription.optional**：false
- **definitions.AccountSummary.fields.subscriptionExpiresAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.subscriptionExpiresAt.nullable**：true
- **definitions.AccountSummary.fields.subscriptionExpiresAt.optional**：false
- **definitions.AccountSummary.fields.subscriptionWillRenew.type**：boolean|null
- **definitions.AccountSummary.fields.subscriptionWillRenew.nullable**：true
- **definitions.AccountSummary.fields.subscriptionWillRenew.optional**：false
- **definitions.AccountSummary.fields.subscriptionStatus.type**：enum(active,inactive,unknown,stale)
- **definitions.AccountSummary.fields.subscriptionStatus.nullable**：false
- **definitions.AccountSummary.fields.subscriptionStatus.optional**：false
- **definitions.AccountSummary.fields.subscriptionSource.type**：enum(jwt,livePlan,remote)|null
- **definitions.AccountSummary.fields.subscriptionSource.nullable**：true
- **definitions.AccountSummary.fields.subscriptionSource.optional**：false
- **definitions.AccountSummary.fields.subscriptionObservedAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.subscriptionObservedAt.nullable**：true
- **definitions.AccountSummary.fields.subscriptionObservedAt.optional**：false
- **definitions.AccountSummary.fields.isActive.type**：boolean
- **definitions.AccountSummary.fields.isActive.nullable**：false
- **definitions.AccountSummary.fields.isActive.optional**：false
- **definitions.AccountSummary.fields.createdAt.type**：integer(i64)
- **definitions.AccountSummary.fields.createdAt.nullable**：false
- **definitions.AccountSummary.fields.createdAt.optional**：false
- **definitions.AccountSummary.fields.lastUsedAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.lastUsedAt.nullable**：true
- **definitions.AccountSummary.fields.lastUsedAt.optional**：false
- **definitions.AccountSummary.fields.lastUsageAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.lastUsageAt.nullable**：true
- **definitions.AccountSummary.fields.lastUsageAt.optional**：false
- **definitions.AccountSummary.fields.usageSource.type**：enum(usage,api)
- **definitions.AccountSummary.fields.usageSource.nullable**：false
- **definitions.AccountSummary.fields.usageSource.optional**：false
- **definitions.AccountSummary.fields.primaryWindow.type**：Window|null
- **definitions.AccountSummary.fields.primaryWindow.nullable**：true
- **definitions.AccountSummary.fields.primaryWindow.optional**：false
- **definitions.AccountSummary.fields.secondaryWindow.type**：Window|null
- **definitions.AccountSummary.fields.secondaryWindow.nullable**：true
- **definitions.AccountSummary.fields.secondaryWindow.optional**：false
- **definitions.AccountSummary.fields.availableResetCredits.type**：integer(u32)|null
- **definitions.AccountSummary.fields.availableResetCredits.nullable**：true
- **definitions.AccountSummary.fields.availableResetCredits.optional**：false
- **definitions.AccountSummary.fields.tokenStatus.type**：TokenStatus
- **definitions.AccountSummary.fields.tokenStatus.nullable**：false
- **definitions.AccountSummary.fields.tokenStatus.optional**：true
- **definitions.AccountSummary.omission**：tokenStatus omitted when its niche discriminant is 2; remaining nullable fields are emitted as null.
- **definitions.Window.serializer**：0x140eb1510
- **definitions.Window.fields.usedPercent.type**：number(f64)
- **definitions.Window.fields.usedPercent.nullable**：false
- **definitions.Window.fields.usedPercent.optional**：false
- **definitions.Window.fields.remainingPercent.type**：integer(i32)
- **definitions.Window.fields.remainingPercent.nullable**：false
- **definitions.Window.fields.remainingPercent.optional**：false
- **definitions.Window.fields.windowMinutes.type**：integer(i32)|null
- **definitions.Window.fields.windowMinutes.nullable**：true
- **definitions.Window.fields.windowMinutes.optional**：false
- **definitions.Window.fields.resetsAt.type**：integer(i64)|null
- **definitions.Window.fields.resetsAt.nullable**：true
- **definitions.Window.fields.resetsAt.optional**：false
- **definitions.TokenStatus.serializer**：0x140eafe50
- **definitions.TokenStatus.fields.kind.type**：enum(fresh,refreshed,noRefreshToken,refreshReused,refreshFailed)
- **definitions.TokenStatus.fields.kind.nullable**：false
- **definitions.TokenStatus.fields.kind.optional**：false
- **definitions.TokenStatus.fields.credentialGeneration.type**：string
- **definitions.TokenStatus.fields.credentialGeneration.nullable**：false
- **definitions.TokenStatus.fields.credentialGeneration.optional**：true
- **definitions.TokenStatus.fields.accessTokenExpiresAt.type**：integer(i64)
- **definitions.TokenStatus.fields.accessTokenExpiresAt.nullable**：false
- **definitions.TokenStatus.fields.accessTokenExpiresAt.optional**：true
- **definitions.TokenStatus.omission**：credentialGeneration is omitted for None; accessTokenExpiresAt is omitted for None; neither is emitted as null by this object serializer.
- **definitions.RefreshReport.serializer**：0x140ea8c70
- **definitions.RefreshReport.fields.revision.type**：string
- **definitions.RefreshReport.fields.revision.nullable**：false
- **definitions.RefreshReport.fields.revision.optional**：false
- **definitions.RefreshReport.fields.scope.type**：enum(full,usage,account)
- **definitions.RefreshReport.fields.scope.nullable**：false
- **definitions.RefreshReport.fields.scope.optional**：false
- **definitions.RefreshReport.fields.accountKey.type**：string|null
- **definitions.RefreshReport.fields.accountKey.nullable**：true
- **definitions.RefreshReport.fields.accountKey.optional**：false
- **definitions.RefreshReport.fields.startedAt.type**：integer(i64)
- **definitions.RefreshReport.fields.startedAt.nullable**：false
- **definitions.RefreshReport.fields.startedAt.optional**：false
- **definitions.RefreshReport.fields.finishedAt.type**：integer(i64)
- **definitions.RefreshReport.fields.finishedAt.nullable**：false
- **definitions.RefreshReport.fields.finishedAt.optional**：false
- **definitions.RefreshReport.fields.token.type**：Stage
- **definitions.RefreshReport.fields.token.nullable**：false
- **definitions.RefreshReport.fields.token.optional**：false
- **definitions.RefreshReport.fields.metadata.type**：Stage
- **definitions.RefreshReport.fields.metadata.nullable**：false
- **definitions.RefreshReport.fields.metadata.optional**：false
- **definitions.RefreshReport.fields.usage.type**：Stage
- **definitions.RefreshReport.fields.usage.nullable**：false
- **definitions.RefreshReport.fields.usage.optional**：false
- **definitions.Stage.serializer**：0x140ea8b20
- **definitions.Stage.fields.attempted.type**：integer(i32)
- **definitions.Stage.fields.attempted.nullable**：false
- **definitions.Stage.fields.attempted.optional**：false
- **definitions.Stage.fields.succeeded.type**：integer(i32)
- **definitions.Stage.fields.succeeded.nullable**：false
- **definitions.Stage.fields.succeeded.optional**：false
- **definitions.Stage.fields.failed.type**：integer(i32)
- **definitions.Stage.fields.failed.nullable**：false
- **definitions.Stage.fields.failed.optional**：false
- **definitions.Stage.fields.status.type**：enum(skipped,succeeded,partial,failed)
- **definitions.Stage.fields.status.nullable**：false
- **definitions.Stage.fields.status.optional**：false
- **definitions.Activity.serializer_va**：0x1401C3FA0
- **definitions.Activity.fields.today**：TodayActivity
- **definitions.Activity.fields.sessionStats**：SessionStats
- **definitions.Activity.fields.dailyActivity**：DailyActivity[]
- **definitions.TodayActivity.serializer_va**：0x1401C3E80
- **definitions.TodayActivity.fields.sessionCount**：i32
- **definitions.TodayActivity.fields.totalFileSize**：i64
- **definitions.TodayActivity.fields.activeMinutesEstimate**：i32
- **definitions.SessionStats.serializer_va**：0x1401C3CD0
- **definitions.SessionStats.fields.totalSessions**：i32
- **definitions.SessionStats.fields.totalSizeBytes**：i64
- **definitions.SessionStats.fields.activeDays**：i32
- **definitions.SessionStats.fields.avgSessionsPerActiveDay**：f64 (non-finite serializes null)
- **definitions.SessionStats.fields.mostActiveDate**：string|null
- **definitions.SessionStats.fields.mostActiveCount**：i32
- **definitions.DailyActivity.serializer_va**：0x1401C3B80
- **definitions.DailyActivity.fields.date**：string
- **definitions.DailyActivity.fields.sessionCount**：i32
- **definitions.DailyActivity.fields.totalFileSize**：i64
- **definitions.DailyActivity.fields.activityLevel**：i32
- **definitions.McpServers.serializer**：0x140eabb10
- **definitions.McpServers.fields.items.type**：McpServerSummary[]
- **definitions.McpServers.fields.items.fields.name**：string
- **definitions.McpServers.fields.items.fields.transport**：stdio|http|sse|unknown (string enum)
- **definitions.McpServers.fields.items.fields.enabled**：boolean
- **definitions.McpServers.fields.items.fields.sourcePath**：string
- **definitions.McpServers.fields.items.fields.command**：string|null; key always present
- **definitions.McpServers.fields.items.fields.args**：string[]
- **definitions.McpServers.fields.items.fields.url**：string|null; key always present
- **definitions.McpServers.fields.items.fields.headers**：map<string,string>
- **definitions.McpServers.fields.items.fields.environment**：map<string,string>
- **definitions.McpServers.fields.total**：u32
- **definitions.McpServers.fields.sourcePath**：string
- **definitions.McpServers.fields.lastScanAt**：i64 Unix seconds; 0 if pre-epoch conversion
- **definitions.InstalledSkills.serializer**：0x140eac1d0
- **definitions.InstalledSkills.fields.items.type**：InstalledSkillSummary[]
- **definitions.InstalledSkills.fields.items.fields.id**：string
- **definitions.InstalledSkills.fields.items.fields.name**：string
- **definitions.InstalledSkills.fields.items.fields.title**：string|null; key always present
- **definitions.InstalledSkills.fields.items.fields.summary**：string|null; key always present
- **definitions.InstalledSkills.fields.items.fields.relativePath**：string
- **definitions.InstalledSkills.fields.items.fields.directoryPath**：string
- **definitions.InstalledSkills.fields.items.fields.skillFilePath**：string
- **definitions.InstalledSkills.fields.items.fields.updatedAt**：i64|null
- **definitions.InstalledSkills.fields.items.fields.managed**：boolean
- **definitions.InstalledSkills.fields.items.fields.source**：managed|user|project|plugin|system|admin|native (string enum)
- **definitions.InstalledSkills.fields.items.fields.enabled**：boolean|null
- **definitions.InstalledSkills.fields.total**：u32
- **definitions.InstalledSkills.fields.rootPath**：string
- **definitions.InstalledSkills.fields.lastScanAt**：i64 Unix seconds; 0 for pre-epoch conversion

**错误与 IPC 路径**

- **transport**：String rejection only for poisoned state/encoding; cache absence/invalid cache represented by nullable success data
- **branches[0].condition**：missing injected state
- **branches[0].path**：0x141a878e0 -> 0x140344ef0
- **branches[1].condition**：settings mutex poisoned
- **branches[1].message**：poisoned lock: another task failed inside
- **branches[1].discriminant**：2
- **branches[2].condition**：cache absent or failed decode
- **branches[2].result**：nullable cached fields; success envelope retained
- **branches[3].condition**：JSON serializer failure
- **branches[3].path**：0x140f59510 -> 0x14030a530 reject

**⚠ 副作用**

- **[0]**：Reads bootstrap cache only and sanitizes usage windows in a returned in-memory copy
- **[1]**：No cached-state rewrite, credential refresh, network request or target execution in this command path

**业务终点**

- Cached bootstrap JSON -> nullable components + sanitization -> success envelope; cached windows with invalid minute ranges or expired reset times removed from returned copy

**Windows 边界**

- **[0]**：Windows-only nested serializers verified live and same-SHA supplements reused; no macOS-derived behavior
- **[1]**：Data keys always serialized, Option values become null; nested Snapshot.refreshReport and AccountSummary.tokenStatus retain documented omission rules

**已确认实现链**

- **[0].ea**：0x1407dc5e0
- **[0].role**：lock application state; construct success envelope; poison=>Err discriminant2
- **[0].terminus_type**：business_body
- **[1].ea**：0x140c83cc0
- **[1].role**：load saved bootstrap cache and discard expired/out-of-range cached usage windows in returned copy
- **[1].terminus_type**：cache_read_sanitize
- **[2].ea**：0x140167430
- **[2].role**：load cached JSON object, deserialize to bootstrap type
- **[2].terminus_type**：fs_read_json
- **[3].ea**：0x140f0b5e0
- **[3].role**：attach schemaVersion=1, success=true, ok/Success, empty warnings
- **[3].terminus_type**：success_envelope
- **[4].ea**：0x14030a530
- **[4].role**：convert command Result to JSON and resolve/reject transport
- **[4].terminus_type**：ipc_response
- **[5].ea**：0x140f59510
- **[5].role**：serialize exact Windows DTO
- **[5].terminus_type**：json_serialization
- **[6].ea**：0x14005c830
- **[6].role**：serialize writtenAt and optional cached component objects
- **[6].terminus_type**：json_serialization
- **[7].ea**：0x140ea89e0
- **[7].role**：snapshot status/accounts/optional refreshReport serializer
- **[7].terminus_type**：json_serialization
- **[8].ea**：0x1401c3fa0
- **[8].role**：activity analytics object serializer
- **[8].terminus_type**：json_serialization
- **[9].ea**：0x140eabb10
- **[9].role**：MCP list serializer
- **[9].terminus_type**：json_serialization
- **[10].ea**：0x140eac1d0
- **[10].role**：installed skills list serializer
- **[10].terminus_type**：json_serialization

### `load_installed_skills`

入口 `0x14098a8f0`；body/poll `0x140f1c6e0`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part1.jsonl` 第 3 行。

**请求参数与校验**

- **request**：{}
- **validation**：No user arguments. State/repository lookup and mutex acquisition may fail before scanning; invalid individual skills are skipped.

**成功返回 DTO 与序列化边界**

- **envelope.schemaVersion**：u32 = 1
- **envelope.success**：boolean = true
- **envelope.code**：string = ok
- **envelope.message**：string = success
- **envelope.warnings**：array = []
- **envelope.data**：command-specific object; see data_fields
- **data_fields.items.type**：InstalledSkillSummary[]
- **data_fields.items.fields.id**：string
- **data_fields.items.fields.name**：string
- **data_fields.items.fields.title**：string|null; key always present
- **data_fields.items.fields.summary**：string|null; key always present
- **data_fields.items.fields.relativePath**：string
- **data_fields.items.fields.directoryPath**：string
- **data_fields.items.fields.skillFilePath**：string
- **data_fields.items.fields.updatedAt**：i64|null
- **data_fields.items.fields.managed**：boolean
- **data_fields.items.fields.source**：managed|user|project|plugin|system|admin|native (string enum)
- **data_fields.items.fields.enabled**：boolean|null
- **data_fields.total**：u32
- **data_fields.rootPath**：string
- **data_fields.lastScanAt**：i64 Unix seconds; 0 for pre-epoch conversion
- **nullability**：All listed keys serialize, including null-valued Option fields; numeric widths describe native serializers, JSON carries numbers.

**错误与 IPC 路径**

- **delivery**：Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.
- **business_discriminants.2**：IO error: {detail}
- **business_discriminants.3**：JSON error: {detail}
- **business_discriminants.4**：TOML parse error: {detail}
- **business_discriminants.5**：TOML serialize error: {detail}
- **business_discriminants.6**：HTTP error: {detail}
- **business_discriminants.7**：{object} returned HTTP {status}
- **business_discriminants.8**：Not found: {detail}
- **business_discriminants.9**：Invalid data: {detail}
- **business_discriminants.10**：Operation failed: {detail}
- **mutex**：poisoned lock: another task failed inside
- **serialization**：Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.
- **join**：Spawned blocking-task cancellation or panic is formatted from JoinError and rejected; Pending is not an error. Task messages include task {id} was cancelled, task {id} panicked, task {id} panicked with message {message}.
- **lifecycle**：Entry state machine acquires/clones repository configuration, releases its lock before blocking work, resumes to response/error formatting, and drops captured buffers on completion/cancellation; no scheduler internals treated as business leaves.
- **command_branches[0]**：State lock poison rejects. Join cancellation/panic rejects; scanner missing-root probe produces an empty successful vector.
- **command_branches[1]**：Directory initialization/per-entry IO or invalid SKILL.md entries are skipped at scanner boundaries.
- **command_branches[2]**：Empty-list persistence error is logged and discarded; the list response still succeeds. Serialization error rejects.

**⚠ 副作用**

- **[0]**：Reads skills recursively, parses and sorts summaries; samples current system time.
- **[1]**：⚠ Empty-list branch makes a best-effort state-file update through 0x140c9f250 -> 0x140044260 -> 0x14182f990 while holding repository state lock; this must not be described as completely side-effect-free. Guard: only when scanned vector length is zero; failures are logged and ignored.

**业务终点**

- Managed skill scan to full list DTO; empty-list best-effort state persistence does not replace scan result.

**Windows 边界**

- **[0]**：PE32+ x86-64, independent of macOS. Repository configuration supplies the managed skills root and backup root. CODEX_HOME or Windows Profile-derived .codex is used by recorded Windows path initialization; backup root is codexmate/skill-backups.
- **[1]**：Filesystem paths use Windows path-component parsing, UTF-16 filesystem APIs and Windows metadata/reparse attributes; no POSIX-path assumptions.

**已确认实现链**

- **[0].ea**：0x14098a8f0
- **[0].role**：read configuration, await blocking scan, build response
- **[0].terminus_type**：async_handler
- **[1].ea**：0x140f1c6e0
- **[1].role**：managed skills scanner
- **[1].terminus_type**：business_body
- **[2].ea**：0x140f1c820
- **[2].role**：recursive directory traversal; skip hidden/symlink entries and recurse eligible directories
- **[2].terminus_type**：filesystem_read
- **[3].ea**：0x140f18970
- **[3].role**：parse each SKILL.md to installed summary
- **[3].terminus_type**：filesystem_read
- **[4].ea**：0x140c9f250
- **[4].role**：if list empty, best-effort scan-state persistence
- **[4].terminus_type**：business_helper
- **[5].ea**：0x140044260
- **[5].role**：read/merge/serialize state and write configured state path
- **[5].terminus_type**：filesystem_write
- **[6].ea**：0x14182f990
- **[6].role**：write bytes via Windows filesystem wrapper
- **[6].terminus_type**：filesystem_write
- **[7].ea**：0x140f543a0
- **[7].role**：encode success or encode error
- **[7].terminus_type**：serialization
- **[8].ea**：0x140eac1d0
- **[8].role**：items/total/rootPath/lastScanAt exact data
- **[8].terminus_type**：response
- **[9].ea**：0x140eabea0
- **[9].role**：InstalledSkillSummary exact fields
- **[9].terminus_type**：serialization

### `load_mcp_servers`

入口 `0x14016a280`；body/poll `0x14016a280`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part1.jsonl` 第 7 行。

**请求参数与校验**

- **request**：{}
- **validation**：No user arguments; repository state mutex then read configured config.toml and parse mcp_servers table.

**成功返回 DTO 与序列化边界**

- **envelope.schemaVersion**：u32 = 1
- **envelope.success**：boolean = true
- **envelope.code**：string = ok
- **envelope.message**：string = success
- **envelope.warnings**：array = []
- **envelope.data**：command-specific object; see data_fields
- **data_fields.items.type**：McpServerSummary[]
- **data_fields.items.fields.name**：string
- **data_fields.items.fields.transport**：stdio|http|sse|unknown (string enum)
- **data_fields.items.fields.enabled**：boolean
- **data_fields.items.fields.sourcePath**：string
- **data_fields.items.fields.command**：string|null; key always present
- **data_fields.items.fields.args**：string[]
- **data_fields.items.fields.url**：string|null; key always present
- **data_fields.items.fields.headers**：map<string,string>
- **data_fields.items.fields.environment**：map<string,string>
- **data_fields.total**：u32
- **data_fields.sourcePath**：string
- **data_fields.lastScanAt**：i64 Unix seconds; 0 if pre-epoch conversion
- **nullability**：All listed keys serialize, including null-valued Option fields; numeric widths describe native serializers, JSON carries numbers.

**错误与 IPC 路径**

- **delivery**：Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.
- **business_discriminants.2**：IO error: {detail}
- **business_discriminants.3**：JSON error: {detail}
- **business_discriminants.4**：TOML parse error: {detail}
- **business_discriminants.5**：TOML serialize error: {detail}
- **business_discriminants.6**：HTTP error: {detail}
- **business_discriminants.7**：{object} returned HTTP {status}
- **business_discriminants.8**：Not found: {detail}
- **business_discriminants.9**：Invalid data: {detail}
- **business_discriminants.10**：Operation failed: {detail}
- **mutex**：poisoned lock: another task failed inside
- **serialization**：Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.
- **command_branches[0]**：Invalid Codex config.toml; mcp_servers must be a TOML table.
- **command_branches[1]**：MCP command/url must be strings; MCP enabled must be a boolean; MCP args must be an array of strings; MCP headers/env must be a TOML table.
- **command_branches[2]**：Missing config/root may produce an empty list at the reader boundary; IO/parse errors are propagated by the actual branch, not treated as absence.
- **command_branches[3]**：Mutex poison string rejects; formatting and serialization errors follow standard IPC rejection.

**⚠ 副作用**

- **[0]**：Reads config and samples time; no config write in load_mcp_servers business body.

**业务终点**

- Filesystem TOML read -> validated MCP summaries -> success DTO/error callback.

**Windows 边界**

- **[0]**：Windows config path comes from repository state; sourcePath is serialized as a string. Backend reads actual TOML on this PE; no macOS behavior substituted.
- **[1]**：MCP reader transport inference: string command takes priority => stdio, otherwise string url => http, otherwise unknown; persisted sse may therefore read back as http. Missing enabled defaults in reader; invalid types reject.
- **[2]**：Writable-global indirection and error-payload drop callbacks noted by prior dependency evidence are library implementation details, not an unresolved command business terminus. No arbitrary runtime callback target was invented.

**已确认实现链**

- **[0].ea**：0x14016a280
- **[0].role**：state lock; read/format/list envelope
- **[0].terminus_type**：business_body
- **[1].ea**：0x140cdd8c0
- **[1].role**：read TOML and construct validated server summaries
- **[1].terminus_type**：business_helper
- **[2].ea**：0x14182f4d0
- **[2].role**：read configured config.toml
- **[2].terminus_type**：filesystem_read
- **[3].ea**：0x1403094c0
- **[3].role**：dispatcher success/error delivery
- **[3].terminus_type**：ipc_response
- **[4].ea**：0x140f55fc0
- **[4].role**：envelope serializer
- **[4].terminus_type**：serialization
- **[5].ea**：0x140eabb10
- **[5].role**：items/total/sourcePath/lastScanAt serializer
- **[5].terminus_type**：response
- **[6].ea**：0x140eab8d0
- **[6].role**：nine exact MCP summary fields
- **[6].terminus_type**：serialization

### `load_pending_auto_switch`

入口 `0x140665a70`；body/poll `0x1407dce70`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part3.jsonl` 第 9 行。

**请求参数与校验**

- **wire_arguments**：{}
- **validation**：No caller payload fields; only the injected state listed by the dispatcher is resolved
- **injected[0]**：repo

**成功返回 DTO 与序列化边界**

- **transport.resolve**：Successful JSON value; no extra Tauri wrapper is added
- **transport.reject**：JSON string (Tauri invoke rejection), not a success envelope
- **transport.serialization_failure**：JSON encoder failure is formatted with Display and rejected via 0x140344ef0
- **type**：PendingAutoSwitch|null
- **nullable**：true
- **encoder**：0x140307520 -> 0x140e78470 -> 0x140eadc80
- **none**：Internal discriminant 2 serializes JSON null
- **fields.requestedAt.type**：i64
- **fields.requestedAt.nullable**：false
- **fields.requestedAt.optional**：false
- **fields.configRevision.type**：i64
- **fields.configRevision.nullable**：false
- **fields.configRevision.optional**：false
- **fields.currentAccount.type**：AccountSummary
- **fields.currentAccount.nullable**：false
- **fields.currentAccount.optional**：false
- **fields.candidateAccount.type**：AccountSummary
- **fields.candidateAccount.nullable**：false
- **fields.candidateAccount.optional**：false
- **fields.threshold5hPercent.type**：i32
- **fields.threshold5hPercent.nullable**：false
- **fields.threshold5hPercent.optional**：false
- **fields.thresholdWeeklyPercent.type**：i32
- **fields.thresholdWeeklyPercent.nullable**：false
- **fields.thresholdWeeklyPercent.optional**：false
- **definitions.AccountSummary.serializer**：0x140eaf510
- **definitions.AccountSummary.fields.accountKey.type**：string
- **definitions.AccountSummary.fields.accountKey.nullable**：false
- **definitions.AccountSummary.fields.accountKey.optional**：false
- **definitions.AccountSummary.fields.email.type**：string
- **definitions.AccountSummary.fields.email.nullable**：false
- **definitions.AccountSummary.fields.email.optional**：false
- **definitions.AccountSummary.fields.alias.type**：string
- **definitions.AccountSummary.fields.alias.nullable**：false
- **definitions.AccountSummary.fields.alias.optional**：false
- **definitions.AccountSummary.fields.accountName.type**：string|null
- **definitions.AccountSummary.fields.accountName.nullable**：true
- **definitions.AccountSummary.fields.accountName.optional**：false
- **definitions.AccountSummary.fields.workspaceName.type**：string|null
- **definitions.AccountSummary.fields.workspaceName.nullable**：true
- **definitions.AccountSummary.fields.workspaceName.optional**：false
- **definitions.AccountSummary.fields.profileName.type**：string|null
- **definitions.AccountSummary.fields.profileName.nullable**：true
- **definitions.AccountSummary.fields.profileName.optional**：false
- **definitions.AccountSummary.fields.plan.type**：enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)
- **definitions.AccountSummary.fields.plan.nullable**：false
- **definitions.AccountSummary.fields.plan.optional**：false
- **definitions.AccountSummary.fields.planSource.type**：enum(jwt,remote,usage)|null
- **definitions.AccountSummary.fields.planSource.nullable**：true
- **definitions.AccountSummary.fields.planSource.optional**：false
- **definitions.AccountSummary.fields.planObservedAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.planObservedAt.nullable**：true
- **definitions.AccountSummary.fields.planObservedAt.optional**：false
- **definitions.AccountSummary.fields.authMode.type**：enum(chatgpt,apikey,session)
- **definitions.AccountSummary.fields.authMode.nullable**：false
- **definitions.AccountSummary.fields.authMode.optional**：false
- **definitions.AccountSummary.fields.hasActiveSubscription.type**：boolean|null
- **definitions.AccountSummary.fields.hasActiveSubscription.nullable**：true
- **definitions.AccountSummary.fields.hasActiveSubscription.optional**：false
- **definitions.AccountSummary.fields.subscriptionExpiresAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.subscriptionExpiresAt.nullable**：true
- **definitions.AccountSummary.fields.subscriptionExpiresAt.optional**：false
- **definitions.AccountSummary.fields.subscriptionWillRenew.type**：boolean|null
- **definitions.AccountSummary.fields.subscriptionWillRenew.nullable**：true
- **definitions.AccountSummary.fields.subscriptionWillRenew.optional**：false
- **definitions.AccountSummary.fields.subscriptionStatus.type**：enum(active,inactive,unknown,stale)
- **definitions.AccountSummary.fields.subscriptionStatus.nullable**：false
- **definitions.AccountSummary.fields.subscriptionStatus.optional**：false
- **definitions.AccountSummary.fields.subscriptionSource.type**：enum(jwt,livePlan,remote)|null
- **definitions.AccountSummary.fields.subscriptionSource.nullable**：true
- **definitions.AccountSummary.fields.subscriptionSource.optional**：false
- **definitions.AccountSummary.fields.subscriptionObservedAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.subscriptionObservedAt.nullable**：true
- **definitions.AccountSummary.fields.subscriptionObservedAt.optional**：false
- **definitions.AccountSummary.fields.isActive.type**：boolean
- **definitions.AccountSummary.fields.isActive.nullable**：false
- **definitions.AccountSummary.fields.isActive.optional**：false
- **definitions.AccountSummary.fields.createdAt.type**：integer(i64)
- **definitions.AccountSummary.fields.createdAt.nullable**：false
- **definitions.AccountSummary.fields.createdAt.optional**：false
- **definitions.AccountSummary.fields.lastUsedAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.lastUsedAt.nullable**：true
- **definitions.AccountSummary.fields.lastUsedAt.optional**：false
- **definitions.AccountSummary.fields.lastUsageAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.lastUsageAt.nullable**：true
- **definitions.AccountSummary.fields.lastUsageAt.optional**：false
- **definitions.AccountSummary.fields.usageSource.type**：enum(usage,api)
- **definitions.AccountSummary.fields.usageSource.nullable**：false
- **definitions.AccountSummary.fields.usageSource.optional**：false
- **definitions.AccountSummary.fields.primaryWindow.type**：Window|null
- **definitions.AccountSummary.fields.primaryWindow.nullable**：true
- **definitions.AccountSummary.fields.primaryWindow.optional**：false
- **definitions.AccountSummary.fields.secondaryWindow.type**：Window|null
- **definitions.AccountSummary.fields.secondaryWindow.nullable**：true
- **definitions.AccountSummary.fields.secondaryWindow.optional**：false
- **definitions.AccountSummary.fields.availableResetCredits.type**：integer(u32)|null
- **definitions.AccountSummary.fields.availableResetCredits.nullable**：true
- **definitions.AccountSummary.fields.availableResetCredits.optional**：false
- **definitions.AccountSummary.fields.tokenStatus.type**：TokenStatus
- **definitions.AccountSummary.fields.tokenStatus.nullable**：false
- **definitions.AccountSummary.fields.tokenStatus.optional**：true
- **definitions.AccountSummary.omission**：tokenStatus omitted when its niche discriminant is 2; remaining nullable fields are emitted as null.
- **definitions.Window.serializer**：0x140eb1510
- **definitions.Window.fields.usedPercent.type**：number(f64)
- **definitions.Window.fields.usedPercent.nullable**：false
- **definitions.Window.fields.usedPercent.optional**：false
- **definitions.Window.fields.remainingPercent.type**：integer(i32)
- **definitions.Window.fields.remainingPercent.nullable**：false
- **definitions.Window.fields.remainingPercent.optional**：false
- **definitions.Window.fields.windowMinutes.type**：integer(i32)|null
- **definitions.Window.fields.windowMinutes.nullable**：true
- **definitions.Window.fields.windowMinutes.optional**：false
- **definitions.Window.fields.resetsAt.type**：integer(i64)|null
- **definitions.Window.fields.resetsAt.nullable**：true
- **definitions.Window.fields.resetsAt.optional**：false
- **definitions.TokenStatus.serializer**：0x140eafe50
- **definitions.TokenStatus.fields.kind.type**：enum(fresh,refreshed,noRefreshToken,refreshReused,refreshFailed)
- **definitions.TokenStatus.fields.kind.nullable**：false
- **definitions.TokenStatus.fields.kind.optional**：false
- **definitions.TokenStatus.fields.credentialGeneration.type**：string
- **definitions.TokenStatus.fields.credentialGeneration.nullable**：false
- **definitions.TokenStatus.fields.credentialGeneration.optional**：true
- **definitions.TokenStatus.fields.accessTokenExpiresAt.type**：integer(i64)
- **definitions.TokenStatus.fields.accessTokenExpiresAt.nullable**：false
- **definitions.TokenStatus.fields.accessTokenExpiresAt.optional**：true
- **definitions.TokenStatus.omission**：credentialGeneration is omitted for None; accessTokenExpiresAt is omitted for None; neither is emitted as null by this object serializer.
- **shape**：No common schemaVersion/success envelope; fields emitted when object present

**错误与 IPC 路径**

- **[0].condition**：Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type
- **[0].route**：0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm
- **[0].wire**：Tauri rejection string; command/argument name included by native decoder
- **[0].business_called**：false
- **[1].condition**：Repository mutex poison flag set
- **[1].message**：poisoned lock: another task failed inside
- **[1].wire**：Tauri rejection string
- **[2].condition**：Missing/unreadable/malformed pending file
- **[2].result**：Success JSON null; file/parse error discarded
- **[3]**：JSON encoder failure is formatted with Display and rejected via 0x140344ef0

**⚠ 副作用**

- **[0]**：Repository mutex and file read only; no pending deletion and no account switch

**业务终点**

- Read optional pending switch; return structured request or null

**Windows 边界**

- Windows repository paths derive auto-switch-pending.json through 0x1401defd0; only poison/injected state/serialization errors reject

**已确认实现链**

- **[0].ea**：0x140c8ad70
- **[0].role**：Read pending path from repo+648/+656; read or parse failure -> None
- **[0].terminus_type**：business_body
- **[1].ea**：0x14182f4d0
- **[1].role**：Read auto-switch-pending.json text
- **[1].terminus_type**：fs_read
- **[2].ea**：0x140403f70
- **[2].role**：Deserialize pending request object
- **[2].terminus_type**：json_parse
- **[3].ea**：0x140307520
- **[3].role**：Map Result to JSON / rejection
- **[3].terminus_type**：ipc_response
- **[4].ea**：0x140e78470
- **[4].role**：None -> null, Some -> pending object serializer
- **[4].terminus_type**：json_serialization
- **[5].ea**：0x140eadc80
- **[5].role**：Serialize six exact pending fields
- **[5].terminus_type**：json_serialization
- **[6].ea**：0x140eaf510
- **[6].role**：Serialize both AccountSummary children
- **[6].terminus_type**：json_serialization

### `load_runtime_display_snapshot`

入口 `0x14065c290`；body/poll `0x140179460`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part4.jsonl` 第 9 行。

**请求参数与校验**

- **business_arguments**：[]

**成功返回 DTO 与序列化边界**

- **transport**：Tauri resolve JSON / reject string; resolver discriminant 0 success, 1 error; no invented success=false response
- **encoder**：0x140f52a30
- **fields.schemaVersion.type**：i32 = 1
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.optional**：false
- **fields.success.type**：boolean = true
- **fields.success.nullable**：false
- **fields.success.optional**：false
- **fields.code.type**：string = ok
- **fields.code.nullable**：false
- **fields.code.optional**：false
- **fields.message.type**：string = Success
- **fields.message.nullable**：false
- **fields.message.optional**：false
- **fields.warnings.type**：Warning[]
- **fields.warnings.nullable**：false
- **fields.warnings.optional**：false
- **fields.data.type**：object
- **fields.data.nullable**：true
- **fields.data.optional**：false
- **data.type**：Snapshot|null
- **data.nullable**：true
- **data.serialization**：data 首 i32=-1 → null，否则 0x140ea89e0 Snapshot
- **definitions.Warning.serializer**：0x140eb13f0
- **definitions.Warning.fields.code.type**：string
- **definitions.Warning.fields.code.nullable**：false
- **definitions.Warning.fields.code.optional**：false
- **definitions.Warning.fields.message.type**：string
- **definitions.Warning.fields.message.nullable**：false
- **definitions.Warning.fields.message.optional**：false
- **definitions.Snapshot.serializer**：0x140ea89e0
- **definitions.Snapshot.fields.status.type**：Status
- **definitions.Snapshot.fields.status.nullable**：false
- **definitions.Snapshot.fields.status.optional**：false
- **definitions.Snapshot.fields.accounts.type**：AccountSummary[]
- **definitions.Snapshot.fields.accounts.nullable**：false
- **definitions.Snapshot.fields.accounts.optional**：false
- **definitions.Snapshot.fields.refreshReport.type**：RefreshReport
- **definitions.Snapshot.fields.refreshReport.nullable**：false
- **definitions.Snapshot.fields.refreshReport.optional**：true
- **definitions.Snapshot.omission**：refreshReport omitted for None (first qword -1).
- **definitions.Status.serializer**：0x140eb0e50
- **definitions.Status.fields.paths.type**：Paths
- **definitions.Status.fields.paths.nullable**：false
- **definitions.Status.fields.paths.optional**：false
- **definitions.Status.fields.accountCount.type**：integer(i32)
- **definitions.Status.fields.accountCount.nullable**：false
- **definitions.Status.fields.accountCount.optional**：false
- **definitions.Status.fields.activeAccountKey.type**：string|null
- **definitions.Status.fields.activeAccountKey.nullable**：true
- **definitions.Status.fields.activeAccountKey.optional**：false
- **definitions.Status.fields.lastScanAt.type**：integer(i64)
- **definitions.Status.fields.lastScanAt.nullable**：false
- **definitions.Status.fields.lastScanAt.optional**：false
- **definitions.Status.fields.activeAccount.type**：AccountSummary|null
- **definitions.Status.fields.activeAccount.nullable**：true
- **definitions.Status.fields.activeAccount.optional**：false
- **definitions.Status.fields.usageSource.type**：enum(usage,api)
- **definitions.Status.fields.usageSource.nullable**：false
- **definitions.Status.fields.usageSource.optional**：false
- **definitions.Status.fields.autoSwitch.type**：AutoSwitch
- **definitions.Status.fields.autoSwitch.nullable**：false
- **definitions.Status.fields.autoSwitch.optional**：false
- **definitions.Status.fields.proxy.type**：NetworkSettingsDto
- **definitions.Status.fields.proxy.nullable**：false
- **definitions.Status.fields.proxy.optional**：false
- **definitions.Status.fields.apiConnectivity.type**：ApiConnectivity
- **definitions.Status.fields.apiConnectivity.nullable**：false
- **definitions.Status.fields.apiConnectivity.optional**：false
- **definitions.Status.fields.authRevision.type**：AuthRevision
- **definitions.Status.fields.authRevision.nullable**：false
- **definitions.Status.fields.authRevision.optional**：true
- **definitions.Status.omission**：authRevision omitted for None (first qword -1).
- **definitions.Paths.serializer**：0x140eb0570
- **definitions.Paths.fields.codexHome.type**：string
- **definitions.Paths.fields.codexHome.nullable**：false
- **definitions.Paths.fields.codexHome.optional**：false
- **definitions.Paths.fields.accountsPath.type**：string
- **definitions.Paths.fields.accountsPath.nullable**：false
- **definitions.Paths.fields.accountsPath.optional**：false
- **definitions.Paths.fields.authPath.type**：string
- **definitions.Paths.fields.authPath.nullable**：false
- **definitions.Paths.fields.authPath.optional**：false
- **definitions.Paths.fields.registryPath.type**：string
- **definitions.Paths.fields.registryPath.nullable**：false
- **definitions.Paths.fields.registryPath.optional**：false
- **definitions.Paths.fields.sessionsPath.type**：string
- **definitions.Paths.fields.sessionsPath.nullable**：false
- **definitions.Paths.fields.sessionsPath.optional**：false
- **definitions.Paths.fields.launchAgentPath.type**：string
- **definitions.Paths.fields.launchAgentPath.nullable**：false
- **definitions.Paths.fields.launchAgentPath.optional**：false
- **definitions.Paths.fields.autoSwitchLogPath.type**：string
- **definitions.Paths.fields.autoSwitchLogPath.nullable**：false
- **definitions.Paths.fields.autoSwitchLogPath.optional**：false
- **definitions.Paths.fields.authExists.type**：boolean
- **definitions.Paths.fields.authExists.nullable**：false
- **definitions.Paths.fields.authExists.optional**：false
- **definitions.Paths.fields.registryExists.type**：boolean
- **definitions.Paths.fields.registryExists.nullable**：false
- **definitions.Paths.fields.registryExists.optional**：false
- **definitions.Paths.fields.sessionsExists.type**：boolean
- **definitions.Paths.fields.sessionsExists.nullable**：false
- **definitions.Paths.fields.sessionsExists.optional**：false
- **definitions.AutoSwitch.serializer**：0x140eb0ad0
- **definitions.AutoSwitch.fields.enabled.type**：boolean
- **definitions.AutoSwitch.fields.enabled.nullable**：false
- **definitions.AutoSwitch.fields.enabled.optional**：false
- **definitions.AutoSwitch.fields.threshold5hPercent.type**：integer(i32)
- **definitions.AutoSwitch.fields.threshold5hPercent.nullable**：false
- **definitions.AutoSwitch.fields.threshold5hPercent.optional**：false
- **definitions.AutoSwitch.fields.thresholdWeeklyPercent.type**：integer(i32)
- **definitions.AutoSwitch.fields.thresholdWeeklyPercent.nullable**：false
- **definitions.AutoSwitch.fields.thresholdWeeklyPercent.optional**：false
- **definitions.AutoSwitch.fields.serviceLabel.type**：string
- **definitions.AutoSwitch.fields.serviceLabel.nullable**：false
- **definitions.AutoSwitch.fields.serviceLabel.optional**：false
- **definitions.AutoSwitch.fields.serviceState.type**：enum(running,stopped,notInstalled,unknown)
- **definitions.AutoSwitch.fields.serviceState.nullable**：false
- **definitions.AutoSwitch.fields.serviceState.optional**：false
- **definitions.NetworkSettingsDto.serializer**：0x140eb07f0
- **definitions.NetworkSettingsDto.fields.mode.type**：enum(direct,manual)
- **definitions.NetworkSettingsDto.fields.mode.nullable**：false
- **definitions.NetworkSettingsDto.fields.mode.optional**：false
- **definitions.NetworkSettingsDto.fields.url.type**：string|null
- **definitions.NetworkSettingsDto.fields.url.nullable**：true
- **definitions.NetworkSettingsDto.fields.url.optional**：false
- **definitions.NetworkSettingsDto.scope**：Only static serialization types; no machine settings or endpoint values inspected.
- **definitions.ApiConnectivity.serializer**：0x140eb0d30
- **definitions.ApiConnectivity.fields.usageStatus.type**：enum(unknown,reachable,unreachable)
- **definitions.ApiConnectivity.fields.usageStatus.nullable**：false
- **definitions.ApiConnectivity.fields.usageStatus.optional**：false
- **definitions.ApiConnectivity.fields.usageLastError.type**：string|null
- **definitions.ApiConnectivity.fields.usageLastError.nullable**：true
- **definitions.ApiConnectivity.fields.usageLastError.optional**：false
- **definitions.AuthRevision.serializer**：0x140eb1060
- **definitions.AuthRevision.fields.epoch.type**：string
- **definitions.AuthRevision.fields.epoch.nullable**：false
- **definitions.AuthRevision.fields.epoch.optional**：false
- **definitions.AuthRevision.fields.sequence.type**：integer(u64)
- **definitions.AuthRevision.fields.sequence.nullable**：false
- **definitions.AuthRevision.fields.sequence.optional**：false
- **definitions.AccountSummary.serializer**：0x140eaf510
- **definitions.AccountSummary.fields.accountKey.type**：string
- **definitions.AccountSummary.fields.accountKey.nullable**：false
- **definitions.AccountSummary.fields.accountKey.optional**：false
- **definitions.AccountSummary.fields.email.type**：string
- **definitions.AccountSummary.fields.email.nullable**：false
- **definitions.AccountSummary.fields.email.optional**：false
- **definitions.AccountSummary.fields.alias.type**：string
- **definitions.AccountSummary.fields.alias.nullable**：false
- **definitions.AccountSummary.fields.alias.optional**：false
- **definitions.AccountSummary.fields.accountName.type**：string|null
- **definitions.AccountSummary.fields.accountName.nullable**：true
- **definitions.AccountSummary.fields.accountName.optional**：false
- **definitions.AccountSummary.fields.workspaceName.type**：string|null
- **definitions.AccountSummary.fields.workspaceName.nullable**：true
- **definitions.AccountSummary.fields.workspaceName.optional**：false
- **definitions.AccountSummary.fields.profileName.type**：string|null
- **definitions.AccountSummary.fields.profileName.nullable**：true
- **definitions.AccountSummary.fields.profileName.optional**：false
- **definitions.AccountSummary.fields.plan.type**：enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)
- **definitions.AccountSummary.fields.plan.nullable**：false
- **definitions.AccountSummary.fields.plan.optional**：false
- **definitions.AccountSummary.fields.planSource.type**：enum(jwt,remote,usage)|null
- **definitions.AccountSummary.fields.planSource.nullable**：true
- **definitions.AccountSummary.fields.planSource.optional**：false
- **definitions.AccountSummary.fields.planObservedAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.planObservedAt.nullable**：true
- **definitions.AccountSummary.fields.planObservedAt.optional**：false
- **definitions.AccountSummary.fields.authMode.type**：enum(chatgpt,apikey,session)
- **definitions.AccountSummary.fields.authMode.nullable**：false
- **definitions.AccountSummary.fields.authMode.optional**：false
- **definitions.AccountSummary.fields.hasActiveSubscription.type**：boolean|null
- **definitions.AccountSummary.fields.hasActiveSubscription.nullable**：true
- **definitions.AccountSummary.fields.hasActiveSubscription.optional**：false
- **definitions.AccountSummary.fields.subscriptionExpiresAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.subscriptionExpiresAt.nullable**：true
- **definitions.AccountSummary.fields.subscriptionExpiresAt.optional**：false
- **definitions.AccountSummary.fields.subscriptionWillRenew.type**：boolean|null
- **definitions.AccountSummary.fields.subscriptionWillRenew.nullable**：true
- **definitions.AccountSummary.fields.subscriptionWillRenew.optional**：false
- **definitions.AccountSummary.fields.subscriptionStatus.type**：enum(active,inactive,unknown,stale)
- **definitions.AccountSummary.fields.subscriptionStatus.nullable**：false
- **definitions.AccountSummary.fields.subscriptionStatus.optional**：false
- **definitions.AccountSummary.fields.subscriptionSource.type**：enum(jwt,livePlan,remote)|null
- **definitions.AccountSummary.fields.subscriptionSource.nullable**：true
- **definitions.AccountSummary.fields.subscriptionSource.optional**：false
- **definitions.AccountSummary.fields.subscriptionObservedAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.subscriptionObservedAt.nullable**：true
- **definitions.AccountSummary.fields.subscriptionObservedAt.optional**：false
- **definitions.AccountSummary.fields.isActive.type**：boolean
- **definitions.AccountSummary.fields.isActive.nullable**：false
- **definitions.AccountSummary.fields.isActive.optional**：false
- **definitions.AccountSummary.fields.createdAt.type**：integer(i64)
- **definitions.AccountSummary.fields.createdAt.nullable**：false
- **definitions.AccountSummary.fields.createdAt.optional**：false
- **definitions.AccountSummary.fields.lastUsedAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.lastUsedAt.nullable**：true
- **definitions.AccountSummary.fields.lastUsedAt.optional**：false
- **definitions.AccountSummary.fields.lastUsageAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.lastUsageAt.nullable**：true
- **definitions.AccountSummary.fields.lastUsageAt.optional**：false
- **definitions.AccountSummary.fields.usageSource.type**：enum(usage,api)
- **definitions.AccountSummary.fields.usageSource.nullable**：false
- **definitions.AccountSummary.fields.usageSource.optional**：false
- **definitions.AccountSummary.fields.primaryWindow.type**：Window|null
- **definitions.AccountSummary.fields.primaryWindow.nullable**：true
- **definitions.AccountSummary.fields.primaryWindow.optional**：false
- **definitions.AccountSummary.fields.secondaryWindow.type**：Window|null
- **definitions.AccountSummary.fields.secondaryWindow.nullable**：true
- **definitions.AccountSummary.fields.secondaryWindow.optional**：false
- **definitions.AccountSummary.fields.availableResetCredits.type**：integer(u32)|null
- **definitions.AccountSummary.fields.availableResetCredits.nullable**：true
- **definitions.AccountSummary.fields.availableResetCredits.optional**：false
- **definitions.AccountSummary.fields.tokenStatus.type**：TokenStatus
- **definitions.AccountSummary.fields.tokenStatus.nullable**：false
- **definitions.AccountSummary.fields.tokenStatus.optional**：true
- **definitions.AccountSummary.omission**：tokenStatus omitted when its niche discriminant is 2; remaining nullable fields are emitted as null.
- **definitions.Window.serializer**：0x140eb1510
- **definitions.Window.fields.usedPercent.type**：number(f64)
- **definitions.Window.fields.usedPercent.nullable**：false
- **definitions.Window.fields.usedPercent.optional**：false
- **definitions.Window.fields.remainingPercent.type**：integer(i32)
- **definitions.Window.fields.remainingPercent.nullable**：false
- **definitions.Window.fields.remainingPercent.optional**：false
- **definitions.Window.fields.windowMinutes.type**：integer(i32)|null
- **definitions.Window.fields.windowMinutes.nullable**：true
- **definitions.Window.fields.windowMinutes.optional**：false
- **definitions.Window.fields.resetsAt.type**：integer(i64)|null
- **definitions.Window.fields.resetsAt.nullable**：true
- **definitions.Window.fields.resetsAt.optional**：false
- **definitions.TokenStatus.serializer**：0x140eafe50
- **definitions.TokenStatus.fields.kind.type**：enum(fresh,refreshed,noRefreshToken,refreshReused,refreshFailed)
- **definitions.TokenStatus.fields.kind.nullable**：false
- **definitions.TokenStatus.fields.kind.optional**：false
- **definitions.TokenStatus.fields.credentialGeneration.type**：string
- **definitions.TokenStatus.fields.credentialGeneration.nullable**：false
- **definitions.TokenStatus.fields.credentialGeneration.optional**：true
- **definitions.TokenStatus.fields.accessTokenExpiresAt.type**：integer(i64)
- **definitions.TokenStatus.fields.accessTokenExpiresAt.nullable**：false
- **definitions.TokenStatus.fields.accessTokenExpiresAt.optional**：true
- **definitions.TokenStatus.omission**：credentialGeneration is omitted for None; accessTokenExpiresAt is omitted for None; neither is emitted as null by this object serializer.
- **definitions.RefreshReport.serializer**：0x140ea8c70
- **definitions.RefreshReport.fields.revision.type**：string
- **definitions.RefreshReport.fields.revision.nullable**：false
- **definitions.RefreshReport.fields.revision.optional**：false
- **definitions.RefreshReport.fields.scope.type**：enum(full,usage,account)
- **definitions.RefreshReport.fields.scope.nullable**：false
- **definitions.RefreshReport.fields.scope.optional**：false
- **definitions.RefreshReport.fields.accountKey.type**：string|null
- **definitions.RefreshReport.fields.accountKey.nullable**：true
- **definitions.RefreshReport.fields.accountKey.optional**：false
- **definitions.RefreshReport.fields.startedAt.type**：integer(i64)
- **definitions.RefreshReport.fields.startedAt.nullable**：false
- **definitions.RefreshReport.fields.startedAt.optional**：false
- **definitions.RefreshReport.fields.finishedAt.type**：integer(i64)
- **definitions.RefreshReport.fields.finishedAt.nullable**：false
- **definitions.RefreshReport.fields.finishedAt.optional**：false
- **definitions.RefreshReport.fields.token.type**：Stage
- **definitions.RefreshReport.fields.token.nullable**：false
- **definitions.RefreshReport.fields.token.optional**：false
- **definitions.RefreshReport.fields.metadata.type**：Stage
- **definitions.RefreshReport.fields.metadata.nullable**：false
- **definitions.RefreshReport.fields.metadata.optional**：false
- **definitions.RefreshReport.fields.usage.type**：Stage
- **definitions.RefreshReport.fields.usage.nullable**：false
- **definitions.RefreshReport.fields.usage.optional**：false
- **definitions.Stage.serializer**：0x140ea8b20
- **definitions.Stage.fields.attempted.type**：integer(i32)
- **definitions.Stage.fields.attempted.nullable**：false
- **definitions.Stage.fields.attempted.optional**：false
- **definitions.Stage.fields.succeeded.type**：integer(i32)
- **definitions.Stage.fields.succeeded.nullable**：false
- **definitions.Stage.fields.succeeded.optional**：false
- **definitions.Stage.fields.failed.type**：integer(i32)
- **definitions.Stage.fields.failed.nullable**：false
- **definitions.Stage.fields.failed.optional**：false
- **definitions.Stage.fields.status.type**：enum(skipped,succeeded,partial,failed)
- **definitions.Stage.fields.status.nullable**：false
- **definitions.Stage.fields.status.optional**：false

**错误与 IPC 路径**

- **transport**：reject string (type tag 3); resolver discriminant 1, success 0
- **serialization**：JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO
- **resolver_ea**：0x140344ef0
- **cache**：缓存锁 poisoned 或无值时 data=null，仍 success=true；不拒绝
- **serializer**：编码失败走 reject string；没有网络刷新、账户刷新或磁盘重扫

**⚠ 副作用**

- **[0]**：读取/clone 全局缓存、分配响应内存；无持久化。

**业务终点**

- 返回当前运行时显示快照或 data=null；不是触发全量 load_snapshot。

**Windows 边界**

- **[0]**：仅当前 Windows PE 静态证据；未执行目标业务命令，未做 GUI 或动态行为验收。
- **[1]**：CLOSED_STATIC 仅指本命令静态合同；不提升 consumer/strict/implementation 门。
- **[2]**：响应终止于 Tauri resolve/reject 回调契约；实际跨 WebView 消息投递不在静态结论内。
- **[3]**：嵌套 DTO 复用同 SHA Windows load_bootstrap_state 的 definitions，并实时核实当前 Snapshot/Status/Paths/nullable 编码器；没有跨平台转换。

**已确认实现链**

- **[0].ea**：0x140179460
- **[0].role**：锁全局运行时缓存 byte_142456030；poisoned/空缓存返回 None，存在则 clone
- **[0].terminus_type**：business
- **[1].ea**：0x14019bae0
- **[1].role**：clone cached Snapshot
- **[1].terminus_type**：memory
- **[2].ea**：0x140f07610
- **[2].role**：构造 schemaVersion1/success/ok/Success/warnings[]
- **[2].terminus_type**：business
- **[3].ea**：0x140f52a30
- **[3].role**：common envelope + nullable Snapshot
- **[3].terminus_type**：serialization
- **[4].ea**：0x140ea89e0
- **[4].role**：Snapshot status/accounts/optional refreshReport
- **[4].terminus_type**：serialization
- **[5].ea**：0x140eb0e50
- **[5].role**：Status/Paths/AccountSummary等定义来自同 Windows encoder
- **[5].terminus_type**：serialization
- **[6].ea**：0x140344ef0
- **[6].role**：resolve/reject callback
- **[6].terminus_type**：response

### `load_skill_backups`

入口 `0x140988b20`；body/poll `0x140f178d0`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part1.jsonl` 第 4 行。

**请求参数与校验**

- **request**：{}
- **validation[0]**：No user arguments. Clone configured backup root while holding state lock.
- **validation[1]**：Retain directories with bit 0x10 and not both reparse conditions 0x400 and 0x20000000.
- **validation[2]**：Read and parse metadata.json; require directory basename and backupID to have identical byte length and contents. Invalid records are skipped.

**成功返回 DTO 与序列化边界**

- **envelope.schemaVersion**：u32 = 1
- **envelope.success**：boolean = true
- **envelope.code**：string = ok
- **envelope.message**：string = success
- **envelope.warnings**：array = []
- **envelope.data**：command-specific object; see data_fields
- **data_fields.items.type**：BackupSummary[]
- **data_fields.items.fields.id**：string
- **data_fields.items.fields.skillID**：string
- **data_fields.items.fields.name**：string
- **data_fields.items.fields.title**：string|null; key always present
- **data_fields.items.fields.relativePath**：string
- **data_fields.items.fields.backupPath**：string
- **data_fields.items.fields.createdAt**：i64 Unix seconds
- **data_fields.total**：u32
- **data_fields.rootPath**：string
- **data_fields.lastScanAt**：i64 Unix seconds; independent of per-item createdAt
- **nullability**：All listed keys serialize, including null-valued Option fields; numeric widths describe native serializers, JSON carries numbers.

**错误与 IPC 路径**

- **delivery**：Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.
- **business_discriminants.2**：IO error: {detail}
- **business_discriminants.3**：JSON error: {detail}
- **business_discriminants.4**：TOML parse error: {detail}
- **business_discriminants.5**：TOML serialize error: {detail}
- **business_discriminants.6**：HTTP error: {detail}
- **business_discriminants.7**：{object} returned HTTP {status}
- **business_discriminants.8**：Not found: {detail}
- **business_discriminants.9**：Invalid data: {detail}
- **business_discriminants.10**：Operation failed: {detail}
- **mutex**：poisoned lock: another task failed inside
- **serialization**：Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.
- **join**：Spawned blocking-task cancellation or panic is formatted from JoinError and rejected; Pending is not an error. Task messages include task {id} was cancelled, task {id} panicked, task {id} panicked with message {message}.
- **lifecycle**：Entry state machine acquires/clones repository configuration, releases its lock before blocking work, resumes to response/error formatting, and drops captured buffers on completion/cancellation; no scheduler internals treated as business leaves.
- **command_branches[0]**：State lock poison rejects with poisoned lock: another task failed inside. Join errors reject.
- **command_branches[1]**：Root metadata probe/enumeration initialization failure returns successful empty items; per-entry metadata read/parse/id mismatch is skipped.
- **command_branches[2]**：Business-error arm exists in generic wrapper, but no application scanner branch producing it was observed; do not invent a failing disk input for that arm. Serialization errors reject.

**⚠ 副作用**

- **[0]**：Read-only backup enumeration and current timestamp sampling; no create/delete in scanner.
- **[1]**：0-1 items bypass sorting; 2-20 use insertion sort and 21+ use long stable sort at 0x140ea60d0. createdAt descending; equal timestamps preserve enumeration order per existing Windows cleanup evidence.

**业务终点**

- Filtered backup-list response, including successful empty-list behavior and exact timestamps/nullability.

**Windows 边界**

- **[0]**：PE32+ x86-64, independent of macOS. Repository configuration supplies the managed skills root and backup root. CODEX_HOME or Windows Profile-derived .codex is used by recorded Windows path initialization; backup root is codexmate/skill-backups.
- **[1]**：Filesystem paths use Windows path-component parsing, UTF-16 filesystem APIs and Windows metadata/reparse attributes; no POSIX-path assumptions.

**已确认实现链**

- **[0].ea**：0x140988b20
- **[0].role**：request/resume; configured root and scan timestamp
- **[0].terminus_type**：async_handler
- **[1].ea**：0x140f178d0
- **[1].role**：enumerate backup folders, validate metadata and sort descending createdAt
- **[1].terminus_type**：business_body
- **[2].ea**：0x141826cd0
- **[2].role**：Windows directory enumeration
- **[2].terminus_type**：filesystem_read
- **[3].ea**：0x14182f4d0
- **[3].role**：read metadata.json
- **[3].terminus_type**：filesystem_read
- **[4].ea**：0x140404160
- **[4].role**：deserialize metadata
- **[4].terminus_type**：parse
- **[5].ea**：0x140f57920
- **[5].role**：envelope serialization
- **[5].terminus_type**：serialization
- **[6].ea**：0x140eac500
- **[6].role**：items/total/rootPath/lastScanAt serializer
- **[6].terminus_type**：response
- **[7].ea**：0x140eac320
- **[7].role**：BackupSummary fields and title null serialization
- **[7].terminus_type**：serialization

### `merge_mystery_unlock_grants`

入口 `0x140663c20`；body/poll `0x1407e06a0`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part2.jsonl` 第 11 行。

**请求参数与校验**

- **wire_arguments.grants.type**：Array<{route:string,expiresAtMs?:i64|null}>
- **wire_arguments.grants.required**：true
- **wire_arguments.grants.nullable**：false
- **validation**：grants required array; route required string; expiresAtMs missing/null=>None otherwise signed i64; duplicate fields/wrong types rejected; recognized trimmed routes and expiry None or >now_ms retained Allowlist checks trimmed route text, while map key and serialized route retain the original string bytes; deduplication is by that stored key.

**成功返回 DTO 与序列化边界**

- **type**：MysteryUnlockGrant[]
- **nullable**：false
- **encoder**：0x1403ead40
- **envelope**：Plain JSON array
- **definitions.MysteryUnlockGrant.serializer**：0x140c5d610
- **definitions.MysteryUnlockGrant.fields.route.type**：string
- **definitions.MysteryUnlockGrant.fields.route.nullable**：false
- **definitions.MysteryUnlockGrant.fields.route.optional**：false
- **definitions.MysteryUnlockGrant.fields.expiresAtMs.type**：i64|null
- **definitions.MysteryUnlockGrant.fields.expiresAtMs.nullable**：true
- **definitions.MysteryUnlockGrant.fields.expiresAtMs.optional**：false
- **nullability**：route nonnull; expiresAtMs always emitted integer|null

**错误与 IPC 路径**

- **transport**：IPC rejection; successful responses are not wrapped in a fabricated success=false envelope
- **branches[0].condition**：typed application state unavailable
- **branches[0].path**：native typed state lookup -> 0x141a878e0 -> 0x140344ef0 request rejection; business helper is not called
- **branches[1].condition**：settings mutex poisoned
- **branches[1].message**：poisoned lock: another task failed inside
- **branches[1].path**：business helper formats String error, unlocks and wakes Windows waiter
- **branches[2].condition**：settings IO or parse/shape failure
- **branches[2].messages[0]**：Cannot read settings.json: expected an object
- **branches[2].messages[1]**：Cannot read settings.json: invalid settings format
- **branches[2].path**：0x140c7a190 -> typed storage error -> Display String -> command rejection
- **branches[3].condition**：settings persistence failure on a write branch
- **branches[3].path**：0x140c7ad10 serialization/create-parent/atomic-write error propagates through Display String; no successful command result is delivered
- **branches[4].condition**：response serialization failure
- **branches[4].path**：serializer Err -> Display -> invoke reject; success branch uses resolve

**⚠ 副作用**

- **[0]**：⚠ Writes merged/filtered/deduplicated/sorted grants to settings.json; incoming replaces existing route, not maximum expiry selection
- **[1]**：Persistence failure rejects and drops prepared return vector; no external request

**业务终点**

- Validate -> merge by route -> filter expiry -> sort -> atomic persist -> array resolve

**Windows 边界**

- **[0]**：Same Windows allowlist as getter; missing file defaults to empty; no runtime modification performed

**已确认实现链**

- **[0].ea**：0x140663c20
- **[0].role**：decode required vector before mutation
- **[0].terminus_type**：ipc_argument
- **[1].ea**：0x1403dfe20
- **[1].role**：deserialize grants vector via 0x140bc2a70
- **[1].terminus_type**：argument_deserialization
- **[2].ea**：0x140527350
- **[2].role**：required route:string and expiresAtMs Option<i64>; duplicate/type errors
- **[2].terminus_type**：argument_validation
- **[3].ea**：0x1407e06a0
- **[3].role**：lock settings, map storage error
- **[3].terminus_type**：business_body
- **[4].ea**：0x140c999c0
- **[4].role**：existing then incoming route-map insertion, filter expiry, sort, persist
- **[4].terminus_type**：grant_merge
- **[5].ea**：0x140a92bc0
- **[5].role**：map insertion replaces exact stored route key; trimming is only allowlist validation
- **[5].terminus_type**：business_leaf
- **[6].ea**：0x140c7a190
- **[6].role**：load settings.json, absent-file defaults and typed/object validation
- **[6].terminus_type**：fs_read_json
- **[7].ea**：0x140c7ad10
- **[7].role**：serialize settings, create parent if needed and propagate writer errors
- **[7].terminus_type**：fs_write_json
- **[8].ea**：0x140e42c20
- **[8].role**：temporary file write/flush and replacement orchestration
- **[8].terminus_type**：fs_atomic_write
- **[9].ea**：0x140e437a0
- **[9].role**：MoveFileExW(temp,target,9); replacement retry/error handling
- **[9].terminus_type**：win32_file_replace
- **[10].ea**：0x140307de0
- **[10].role**：convert command Result to JSON and resolve/reject transport
- **[10].terminus_type**：ipc_response
- **[11].ea**：0x1403ead40
- **[11].role**：serialize exact Windows DTO
- **[11].terminus_type**：json_serialization

### `open_path`

入口 `0x1407e38b0`；body/poll `0x1407e38b0`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part4.jsonl` 第 10 行。

**请求参数与校验**

- **path.type**：string
- **path.required**：true
- **path.nullable**：false
- **validation**：对象需 path；缺 key、bytes payload、非 string 拒绝；没有 body 级路径存在/目录/规范化校验

**成功返回 DTO 与序列化边界**

- **transport**：resolve JSON null / reject OS error string
- **type**：null
- **nullable**：true
- **encoder**：0x14030f4d0

**错误与 IPC 路径**

- **transport**：reject string (type tag 3); resolver discriminant 1, success 0
- **serialization**：JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO
- **resolver_ea**：0x140344ef0
- **argument**：invalid args `path` for command `open_path`: command open_path missing required key path；bytes payload 对应 expected a value for key path but the IPC call used a bytes payload
- **spawn**：CreateProcessW 失败 → 系统消息 (os error <decimal>)；格式化失败 panic
- **success**：只检查进程创建，关闭线程/进程及相关句柄；关闭返回值忽略

**⚠ 副作用**

- **[0]**：⚠ 创建 Explorer 进程并请求打开用户提供路径；业务执行0次。

**业务终点**

- Explorer spawn 成功返回 null；不等待或验证资源管理器实际显示。

**Windows 边界**

- **[0]**：仅当前 Windows PE 静态证据；未执行目标业务命令，未做 GUI 或动态行为验收。
- **[1]**：CLOSED_STATIC 仅指本命令静态合同；不提升 consumer/strict/implementation 门。
- **[2]**：响应终止于 Tauri resolve/reject 回调契约；实际跨 WebView 消息投递不在静态结论内。
- **[3]**：常量 explorer 精确8字节@0x141bcd588；Windows executable 搜索由 std process spawn 完成。
- **[4]**：path 直接复制为单个 OsString argv；未调用 shell/cmd，不展开 %VAR%、$VAR、~；相对路径由子进程/Windows 当前目录处理，未 canonicalize。

**已确认实现链**

- **[0].ea**：0x14066f370
- **[0].role**：dispatcher 提取 path string，命中后0x140673880调用 body
- **[0].terminus_type**：validation
- **[1].ea**：0x1407e38b0
- **[1].role**：Command(explorer)，追加 path 为单一 argv，creation_flags=0x08000000
- **[1].terminus_type**：business
- **[2].ea**：0x14181b030
- **[2].role**：追加 OsString 参数，未见环境变量/~ 展开
- **[2].terminus_type**：argument
- **[3].ea**：0x14181e8b0
- **[3].role**：spawn
- **[3].terminus_type**：process
- **[4].ea**：0x141819cad
- **[4].role**：既有 Windows 原生证据 CreateProcessW callsite
- **[4].terminus_type**：os_process
- **[5].ea**：0x14030f4d0
- **[5].role**：成功 null / 失败 string
- **[5].terminus_type**：response
- **[6].ea**：0x140344ef0
- **[6].role**：resolve/reject callback
- **[6].terminus_type**：response

### `remove_mcp_server`

入口 `0x14065e920`；body/poll `0x14016aaa0`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part1.jsonl` 第 8 行。

**请求参数与校验**

- **request.name**：required string; missing/null/non-string rejects
- **state**：repo and mutationGate are Tauri managed-state parameters, not user request keys
- **validation**：Byte-exact name lookup in valid mcp_servers TOML table; missing named item is Not found, not an idempotent successful delete.

**成功返回 DTO 与序列化边界**

- **envelope.schemaVersion**：u32 = 1
- **envelope.success**：boolean = true
- **envelope.code**：string = ok
- **envelope.message**：string = success
- **envelope.warnings**：array = []
- **envelope.data**：command-specific object; see data_fields
- **data_fields.removedName**：string
- **data_fields.total**：u32
- **data_fields.sourcePath**：string
- **nullability**：All listed keys serialize, including null-valued Option fields; numeric widths describe native serializers, JSON carries numbers.

**错误与 IPC 路径**

- **delivery**：Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.
- **business_discriminants.2**：IO error: {detail}
- **business_discriminants.3**：JSON error: {detail}
- **business_discriminants.4**：TOML parse error: {detail}
- **business_discriminants.5**：TOML serialize error: {detail}
- **business_discriminants.6**：HTTP error: {detail}
- **business_discriminants.7**：{object} returned HTTP {status}
- **business_discriminants.8**：Not found: {detail}
- **business_discriminants.9**：Invalid data: {detail}
- **business_discriminants.10**：Operation failed: {detail}
- **mutex**：poisoned lock: another task failed inside
- **serialization**：Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.
- **command_branches[0]**：Invalid Codex config.toml; mcp_servers must be a TOML table.
- **command_branches[1]**：MCP command/url must be strings; MCP enabled must be a boolean; MCP args must be an array of strings; MCP headers/env must be a TOML table.
- **command_branches[2]**：Missing config/root may produce an empty list at the reader boundary; IO/parse errors are propagated by the actual branch, not treated as absence.
- **command_branches[3]**：Missing name/table lookup produces Not found: {formatted MCP item detail}.
- **command_branches[4]**：Codex mutation gate is poisoned while removing an MCP server; repository poison string; candidate managed-marker change error; concurrent writer exhaustion; failed config write; post-write reread error all reject.
- **command_branches[5]**：Core retry counter is initialized to 1 and tests >3 before a further attempt; preserve this observed guard instead of generalizing the upsert loop count.

**⚠ 副作用**

- **[0]**：⚠ Updates/deletes entries in configured config.toml only after mutation-gate and repository mutex acquisition and valid TOML/table checks.
- **[1]**：⚠ Candidate edits are rejected if route-managed-block markers change. Re-read-before-commit compares full bytes; bounded loop retries when another writer changes them. Identical candidate skips replacement.
- **[2]**：⚠ Changed bytes are written to a same-directory temporary file, synchronized/closed and atomically replaced by MoveFileExW(..., 9). Windows 5/32/33/1224 replacement errors have bounded retries with 500 ms intervals. Failed temporary files are cleaned best-effort.
- **[3]**：A successful disk write is not rolled back on subsequent list reread or serialization rejection.
- **[4]**：⚠ Deletes named server from editable configuration, including appropriate managed-section handling. Exact-name guard must succeed.

**业务终点**

- Guarded config removal and atomic replacement -> reread count -> removedName response.

**Windows 边界**

- **[0]**：Windows config path comes from repository state; sourcePath is serialized as a string. Backend reads actual TOML on this PE; no macOS behavior substituted.
- **[1]**：MCP reader transport inference: string command takes priority => stdio, otherwise string url => http, otherwise unknown; persisted sse may therefore read back as http. Missing enabled defaults in reader; invalid types reject.
- **[2]**：Writable-global indirection and error-payload drop callbacks noted by prior dependency evidence are library implementation details, not an unresolved command business terminus. No arbitrary runtime callback target was invented.

**已确认实现链**

- **[0].ea**：0x14065e920
- **[0].role**：decode name and managed state
- **[0].terminus_type**：dispatcher_handler
- **[1].ea**：0x14016aaa0
- **[1].role**：acquire mutation gate and repo lock; remove then reread
- **[1].terminus_type**：business_body
- **[2].ea**：0x140344280
- **[2].role**：mutation gate guard and poison error
- **[2].terminus_type**：validation
- **[3].ea**：0x140cdfa60
- **[3].role**：remove named entry and preserve managed block/concurrent-writer guard
- **[3].terminus_type**：business_helper
- **[4].ea**：0x140e42c20
- **[4].role**：temporary write/sync/close transaction
- **[4].terminus_type**：filesystem_write
- **[5].ea**：0x140e437a0
- **[5].role**：MoveFileExW replacement/retry
- **[5].terminus_type**：filesystem_replace
- **[6].ea**：0x140cdd8c0
- **[6].role**：post-write count reread
- **[6].terminus_type**：filesystem_read
- **[7].ea**：0x140f57180
- **[7].role**：success envelope serialization
- **[7].terminus_type**：serialization
- **[8].ea**：0x140eabd80
- **[8].role**：removedName/total/sourcePath
- **[8].terminus_type**：response

### `remove_skill`

入口 `0x140983950`；body/poll `0x140f16e80`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part1.jsonl` 第 5 行。

**请求参数与校验**

- **request.id**：required string; missing/null/non-string rejected by Tauri string decoder
- **native**：UTF-8 string passed unchanged to body; backup id guard separately specified in command branches

**成功返回 DTO 与序列化边界**

- **envelope.schemaVersion**：u32 = 1
- **envelope.success**：boolean = true
- **envelope.code**：string = ok
- **envelope.message**：string = success
- **envelope.warnings**：array = []
- **envelope.data**：command-specific object; see data_fields
- **data_fields.removedSkillID**：string
- **data_fields.backup.id**：string
- **data_fields.backup.skillID**：string
- **data_fields.backup.name**：string
- **data_fields.backup.title**：string|null; key always present
- **data_fields.backup.relativePath**：string
- **data_fields.backup.backupPath**：string
- **data_fields.backup.createdAt**：i64 Unix seconds
- **data_fields.remainingInstalledCount**：u32
- **nullability**：All listed keys serialize, including null-valued Option fields; numeric widths describe native serializers, JSON carries numbers.

**错误与 IPC 路径**

- **delivery**：Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.
- **business_discriminants.2**：IO error: {detail}
- **business_discriminants.3**：JSON error: {detail}
- **business_discriminants.4**：TOML parse error: {detail}
- **business_discriminants.5**：TOML serialize error: {detail}
- **business_discriminants.6**：HTTP error: {detail}
- **business_discriminants.7**：{object} returned HTTP {status}
- **business_discriminants.8**：Not found: {detail}
- **business_discriminants.9**：Invalid data: {detail}
- **business_discriminants.10**：Operation failed: {detail}
- **mutex**：poisoned lock: another task failed inside
- **serialization**：Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.
- **join**：Spawned blocking-task cancellation or panic is formatted from JoinError and rejected; Pending is not an error. Task messages include task {id} was cancelled, task {id} panicked, task {id} panicked with message {message}.
- **lifecycle**：Entry state machine acquires/clones repository configuration, releases its lock before blocking work, resumes to response/error formatting, and drops captured buffers on completion/cancellation; no scheduler internals treated as business leaves.
- **command_branches[0]**：External-id predicate returns Invalid data: External Skills are read-only. Exact id not found gives Not found branch.
- **command_branches[1]**：Backup creation failure stops before installed-directory removal. Recursive deletion failure returns IO error while preserving backup.
- **command_branches[2]**：After deletion succeeds, rescan/serialization failure rejects without restoring the removed directory; backup is retained.

**⚠ 副作用**

- **[0]**：⚠ Recursively removes managed skill directory only after exact id lookup and completed backup; external skill ids rejected before mutation lock/work.
- **[1]**：Backup stage copied to .aimami-skill-backup-stage-* with metadata.json then renamed to final location; completed backup remains across later failure.
- **[2]**：⚠ Unpublished backup-stage cleanup is attempted on copy/metadata/rename failure; cleanup error is logged without replacing original error.

**业务终点**

- Guarded backup-before-delete skill removal followed by list recount and response.

**Windows 边界**

- **[0]**：PE32+ x86-64, independent of macOS. Repository configuration supplies the managed skills root and backup root. CODEX_HOME or Windows Profile-derived .codex is used by recorded Windows path initialization; backup root is codexmate/skill-backups.
- **[1]**：Filesystem paths use Windows path-component parsing, UTF-16 filesystem APIs and Windows metadata/reparse attributes; no POSIX-path assumptions.

**已确认实现链**

- **[0].ea**：0x140983950
- **[0].role**：request/resume state machine
- **[0].terminus_type**：async_handler
- **[1].ea**：0x140198c80
- **[1].role**：blocking remove closure
- **[1].terminus_type**：blocking_body
- **[2].ea**：0x140f16e80
- **[2].role**：reject external ids, find exact installed id, backup then delete
- **[2].terminus_type**：business_body
- **[3].ea**：0x140f1c6e0
- **[3].role**：installed list lookup and post-delete rescan
- **[3].terminus_type**：filesystem_read
- **[4].ea**：0x140f1cf90
- **[4].role**：stage/copy metadata/publish complete backup
- **[4].terminus_type**：filesystem_write
- **[5].ea**：0x141826500
- **[5].role**：recursive removal of installed directory after backup success
- **[5].terminus_type**：filesystem_delete
- **[6].ea**：0x140f55050
- **[6].role**：success envelope serialization
- **[6].terminus_type**：serialization
- **[7].ea**：0x140eac770
- **[7].role**：removedSkillID/backup/remainingInstalledCount
- **[7].terminus_type**：response

### `restore_skill_backup`

入口 `0x140981070`；body/poll `0x140f1afc0`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part1.jsonl` 第 6 行。

**请求参数与校验**

- **request.id**：required string; missing/null/non-string rejected by Tauri string decoder
- **native**：UTF-8 string passed unchanged to body; backup id guard separately specified in command branches

**成功返回 DTO 与序列化边界**

- **envelope.schemaVersion**：u32 = 1
- **envelope.success**：boolean = true
- **envelope.code**：string = ok
- **envelope.message**：string = success
- **envelope.warnings**：array = []
- **envelope.data**：command-specific object; see data_fields
- **data_fields.restoredSkill.id**：string
- **data_fields.restoredSkill.name**：string
- **data_fields.restoredSkill.title**：string|null; key always present
- **data_fields.restoredSkill.summary**：string|null; key always present
- **data_fields.restoredSkill.relativePath**：string
- **data_fields.restoredSkill.directoryPath**：string
- **data_fields.restoredSkill.skillFilePath**：string
- **data_fields.restoredSkill.updatedAt**：i64|null
- **data_fields.restoredSkill.managed**：boolean
- **data_fields.restoredSkill.source**：managed|user|project|plugin|system|admin|native (string enum)
- **data_fields.restoredSkill.enabled**：boolean|null
- **data_fields.backup.id**：string
- **data_fields.backup.skillID**：string
- **data_fields.backup.name**：string
- **data_fields.backup.title**：string|null; key always present
- **data_fields.backup.relativePath**：string
- **data_fields.backup.backupPath**：string
- **data_fields.backup.createdAt**：i64 Unix seconds
- **data_fields.rollbackBackup.type**：BackupSummary|null
- **data_fields.rollbackBackup.fields.id**：string
- **data_fields.rollbackBackup.fields.skillID**：string
- **data_fields.rollbackBackup.fields.name**：string
- **data_fields.rollbackBackup.fields.title**：string|null; key always present
- **data_fields.rollbackBackup.fields.relativePath**：string
- **data_fields.rollbackBackup.fields.backupPath**：string
- **data_fields.rollbackBackup.fields.createdAt**：i64 Unix seconds
- **nullability**：All listed keys serialize, including null-valued Option fields; numeric widths describe native serializers, JSON carries numbers.

**错误与 IPC 路径**

- **delivery**：Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.
- **business_discriminants.2**：IO error: {detail}
- **business_discriminants.3**：JSON error: {detail}
- **business_discriminants.4**：TOML parse error: {detail}
- **business_discriminants.5**：TOML serialize error: {detail}
- **business_discriminants.6**：HTTP error: {detail}
- **business_discriminants.7**：{object} returned HTTP {status}
- **business_discriminants.8**：Not found: {detail}
- **business_discriminants.9**：Invalid data: {detail}
- **business_discriminants.10**：Operation failed: {detail}
- **mutex**：poisoned lock: another task failed inside
- **serialization**：Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.
- **join**：Spawned blocking-task cancellation or panic is formatted from JoinError and rejected; Pending is not an error. Task messages include task {id} was cancelled, task {id} panicked, task {id} panicked with message {message}.
- **lifecycle**：Entry state machine acquires/clones repository configuration, releases its lock before blocking work, resumes to response/error formatting, and drops captured buffers on completion/cancellation; no scheduler internals treated as business leaves.
- **command_branches[0]**：Invalid backup id, missing or non-directory/reparse target, metadata read/parse mismatch, invalid staged skill all stop restoration before publish.
- **command_branches[1]**：Existing target backup failure stops without removing old target. Move-old failure leaves old target in place and propagates error.
- **command_branches[2]**：Publish failure attempts to rename old rollback directory back. Publish plus rollback failure combines both messages as Operation failed.
- **command_branches[3]**：Post-publish validation failure attempts to remove new directory and restore old; old-directory cleanup failure after successful validation is logged, restoration remains success.

**⚠ 副作用**

- **[0]**：⚠ Replaces managed destination only after validated backup/stage and, when destination exists, completed restore-rollback backup.
- **[1]**：⚠ Moves old destination to .aimami-skill-rollback-* before stage rename. Attempts compensating rename on publish/validation error.
- **[2]**：⚠ On validation error attempts recursive deletion of newly published target; on success deletes old rollback directory best-effort. Source backup is retained; rollbackBackup is null if there was no existing target.

**业务终点**

- Validated restoration to managed skills with backup-preserving rollback and exact nullable result.

**Windows 边界**

- **[0]**：PE32+ x86-64, independent of macOS. Repository configuration supplies the managed skills root and backup root. CODEX_HOME or Windows Profile-derived .codex is used by recorded Windows path initialization; backup root is codexmate/skill-backups.
- **[1]**：Filesystem paths use Windows path-component parsing, UTF-16 filesystem APIs and Windows metadata/reparse attributes; no POSIX-path assumptions.

**已确认实现链**

- **[0].ea**：0x140981070
- **[0].role**：request/resume state machine
- **[0].terminus_type**：async_handler
- **[1].ea**：0x140199150
- **[1].role**：blocking restoration closure
- **[1].terminus_type**：blocking_body
- **[2].ea**：0x140f1afc0
- **[2].role**：validate backup, parse metadata, stage and validate restored skill
- **[2].terminus_type**：business_body
- **[3].ea**：0x140f19e00
- **[3].role**：single Normal path-component id validation
- **[3].terminus_type**：validation
- **[4].ea**：0x140f19f00
- **[4].role**：directory/reparse validation
- **[4].terminus_type**：validation
- **[5].ea**：0x140404160
- **[5].role**：metadata parser
- **[5].terminus_type**：parse
- **[6].ea**：0x140f1cd20
- **[6].role**：stage recursive copy
- **[6].terminus_type**：filesystem_write
- **[7].ea**：0x140f1cf90
- **[7].role**：if destination exists, make restore-rollback backup first
- **[7].terminus_type**：filesystem_write
- **[8].ea**：0x140f1a260
- **[8].role**：publish/validate/rollback/cleanup
- **[8].terminus_type**：filesystem_rename
- **[9].ea**：0x140f55810
- **[9].role**：success envelope serialization
- **[9].terminus_type**：serialization
- **[10].ea**：0x140eaa730
- **[10].role**：restoredSkill/backup/rollbackBackup
- **[10].terminus_type**：response

### `set_api_proxy_config`

入口 `0x140659ee0`；body/poll `0x1407dc8f0`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part4.jsonl` 第 12 行。

**请求参数与校验**

- **mode.type**：direct|manual string enum
- **mode.required**：true
- **mode.nullable**：false
- **url.type**：string|null
- **url.required**：false
- **url.nullable**：true
- **injected**：repo
- **normalization**：manual：Unicode trim；空/缺失拒绝；URL parse 后只允许 http、https、socks5、socks5h；direct：丢弃URL为None；不展开变量或~

**成功返回 DTO 与序列化边界**

- **transport**：Tauri resolve JSON / reject string; resolver discriminant 0 success, 1 error; no invented success=false response
- **encoder**：0x140f53c00
- **fields.schemaVersion.type**：i32 = 1
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.optional**：false
- **fields.success.type**：boolean = true
- **fields.success.nullable**：false
- **fields.success.optional**：false
- **fields.code.type**：string = ok
- **fields.code.nullable**：false
- **fields.code.optional**：false
- **fields.message.type**：string = Success
- **fields.message.nullable**：false
- **fields.message.optional**：false
- **fields.warnings.type**：Warning[]
- **fields.warnings.nullable**：false
- **fields.warnings.optional**：false
- **fields.data.type**：object
- **fields.data.nullable**：false
- **fields.data.optional**：false
- **data.type**：object
- **data.nullable**：false
- **data.fields.api.type**：object
- **data.fields.api.nullable**：false
- **data.fields.api.optional**：false
- **data.api.fields.proxy.type**：NetworkSettingsDto
- **data.api.fields.proxy.nullable**：false
- **data.api.fields.proxy.optional**：false
- **data.definitions.NetworkSettingsDto.serializer**：0x140eb07f0
- **data.definitions.NetworkSettingsDto.fields.mode.type**：enum(direct,manual)
- **data.definitions.NetworkSettingsDto.fields.mode.nullable**：false
- **data.definitions.NetworkSettingsDto.fields.mode.optional**：false
- **data.definitions.NetworkSettingsDto.fields.url.type**：string|null
- **data.definitions.NetworkSettingsDto.fields.url.nullable**：true
- **data.definitions.NetworkSettingsDto.fields.url.optional**：false
- **data.definitions.NetworkSettingsDto.scope**：Only static serialization types; no machine settings or endpoint values inspected.
- **definitions.Warning.serializer**：0x140eb13f0
- **definitions.Warning.fields.code.type**：string
- **definitions.Warning.fields.code.nullable**：false
- **definitions.Warning.fields.code.optional**：false
- **definitions.Warning.fields.message.type**：string
- **definitions.Warning.fields.message.nullable**：false
- **definitions.Warning.fields.message.optional**：false

**错误与 IPC 路径**

- **transport**：reject string (type tag 3); resolver discriminant 1, success 0
- **serialization**：JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO
- **resolver_ea**：0x140344ef0
- **arguments**：mode 缺失/未知variant/类型不符、url非string且非null → invalid args；url缺失按None
- **manual**：Manual proxy mode requires a proxy URL；解析失败或scheme不在允许集产生 validation Display error
- **storage**：poisoned lock、设置读取/目录创建/JSON编码/写入/替换失败 → reject string；不构造 success=false

**⚠ 副作用**

- **[0]**：⚠ 更新应用 settings.json 配置，临时文件写入、替换及失败清理；路径准备可能迁移旧目录。
- **[1]**：仅静态程序契约，未运行命令或读取本机环境设置，真实外部写入0次。

**业务终点**

- 保存归一配置后返回 data.api.proxy={mode,url}，此函数未执行网络连通性探测。

**Windows 边界**

- **[0]**：仅当前 Windows PE 静态证据；未执行目标业务命令，未做 GUI 或动态行为验收。
- **[1]**：CLOSED_STATIC 仅指本命令静态合同；不提升 consumer/strict/implementation 门。
- **[2]**：响应终止于 Tauri resolve/reject 回调契约；实际跨 WebView 消息投递不在静态结论内。
- **[3]**：0x1401dc640 → 0x14182fbb0 → 0x14182b3b0/GetEnvironmentVariableW(CODEX_HOME)，有效 Unicode 返回值直接作路径；缺失或不能转为 Unicode 时用 SHGetKnownFolderPath(FOLDERID_Profile GUID <审计会话>)，失败退回 .，再 join .codex；未见递归变量替换、~ 展开或 ExpandEnvironmentStringsW。
- **[4]**：0x1401defd0 在 Codex 根下 join codexmate；0x140c0dc30 join update-relaunch-reveal.json，临时文件 update-relaunch-reveal.json.tmp；路径 join 为 Windows std::path。
- **[5]**：0x1401defd0 查询旧 aionsale 及 codexmate；旧目录存在且新目录元数据查询失败时尝试 rename 旧目录到 codexmate，结果忽略。因此调用路径准备也可能产生文件系统副作用。
- **[6]**：保存文件位于 <Codex主目录>/codexmate/settings.json。URL作为配置字符串经trim/parse，不做 %VAR%/$VAR/~ 展开；没有系统全局设置写入。

**已确认实现链**

- **[0].ea**：0x140021780
- **[0].role**：managed repo提取
- **[0].terminus_type**：validation
- **[1].ea**：0x140f4a560
- **[1].role**：mode enum(direct/manual)校验
- **[1].terminus_type**：validation
- **[2].ea**：0x1407dc8f0
- **[2].role**：锁 repository 后调用更新 helper
- **[2].terminus_type**：business
- **[3].ea**：0x140c83ff0
- **[3].role**：校验并归一配置、读取现有设置、替换字段、保存
- **[3].terminus_type**：settings
- **[4].ea**：0x140b7d610
- **[4].role**：manual要求非空 trimmed URL；解析并限制scheme
- **[4].terminus_type**：validation
- **[5].ea**：0x140c7ad10
- **[5].role**：JSON settings.json保存，写前准备目录
- **[5].terminus_type**：persistence
- **[6].ea**：0x140e42c20
- **[6].role**：temp write / validate / MoveFileExW replace
- **[6].terminus_type**：os_fs
- **[7].ea**：0x140f08250
- **[7].role**：返回成功包装
- **[7].terminus_type**：business
- **[8].ea**：0x140f53c00
- **[8].role**：data.api.proxy精确序列化
- **[8].terminus_type**：serialization
- **[9].ea**：0x140eb07f0
- **[9].role**：mode/url nullable字段
- **[9].terminus_type**：serialization

### `set_autostart_enabled`

入口 `0x14065c590`；body/poll `0x140186440`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part3.jsonl` 第 8 行。

**请求参数与校验**

- **wire_arguments.enabled.type**：boolean
- **wire_arguments.enabled.nullable**：false
- **wire_arguments.enabled.optional**：false
- **injected[0]**：app
- **injected[1]**：repo
- **validation**：0x140e71e00 requires enabled bool before calling body

**成功返回 DTO 与序列化边界**

- **transport.resolve**：Successful JSON value; no extra Tauri wrapper is added
- **transport.reject**：JSON string (Tauri invoke rejection), not a success envelope
- **transport.serialization_failure**：JSON encoder failure is formatted with Display and rejected via 0x140344ef0
- **encoder**：0x140f5e1a0
- **data_encoder**：0x14005d190
- **fields.schemaVersion.type**：i32
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.optional**：false
- **fields.schemaVersion.value**：1
- **fields.success.type**：boolean
- **fields.success.nullable**：false
- **fields.success.optional**：false
- **fields.success.value**：true
- **fields.code.type**：string
- **fields.code.nullable**：false
- **fields.code.optional**：false
- **fields.code.value**：ok
- **fields.message.type**：string
- **fields.message.nullable**：false
- **fields.message.optional**：false
- **fields.message.value**：Success
- **fields.warnings.type**：Warning[]
- **fields.warnings.nullable**：false
- **fields.warnings.optional**：false
- **fields.warnings.value**：[]
- **fields.data.type**：object
- **fields.data.nullable**：false
- **fields.data.optional**：false
- **fields.data.fields.enabled.type**：boolean
- **fields.data.fields.enabled.nullable**：false
- **fields.data.fields.enabled.optional**：false
- **fields.data.fields.userConfigured.type**：boolean
- **fields.data.fields.userConfigured.nullable**：false
- **fields.data.fields.userConfigured.optional**：false
- **definitions.Warning.serializer**：0x140eb13f0
- **definitions.Warning.fields.code.type**：string
- **definitions.Warning.fields.code.nullable**：false
- **definitions.Warning.fields.code.optional**：false
- **definitions.Warning.fields.message.type**：string
- **definitions.Warning.fields.message.nullable**：false
- **definitions.Warning.fields.message.optional**：false
- **nullability**：All six outer keys emitted, none nullable; data keys as declared

**错误与 IPC 路径**

- **[0].condition**：Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type
- **[0].route**：0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm
- **[0].wire**：Tauri rejection string; command/argument name included by native decoder
- **[0].business_called**：false
- **[1].condition**：Repository mutex poison flag set
- **[1].message**：poisoned lock: another task failed inside
- **[1].wire**：Tauri rejection string
- **[2].condition**：Native autostart query fails
- **[2].message_template**：query autostart state failed: {native Display}
- **[2].wire**：Tauri rejection string
- **[3].condition**：Run value missing/unreadable/not convertible
- **[3].result**：enabled=false; not a query rejection
- **[4].condition**：StartupApproved missing/unreadable/short
- **[4].result**：Use Run validity result
- **[5]**：JSON encoder failure is formatted with Display and rejected via 0x140344ef0
- **[6].condition**：Enable/disable native failure
- **[6].message_template**：apply autostart failed: {native Display}
- **[6].wire**：String rejection; persistence not attempted
- **[7].condition**：Settings read/save or requery fails after native apply
- **[7].wire**：String rejection; native registry changes are retained, no rollback

**⚠ 副作用**

- **[0].warning**：⚠ config write
- **[0].leaf**：0x140e42c20 -> 0x141815280 (file bytes) -> flush at 0x140e432c9 -> 0x140e437a0 -> 0x141a80640 MoveFileExW
- **[0].flags**：9
- **[0].flags_meaning**：MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH
- **[0].failure_cleanup**：0x140e72d30 -> 0x140f48410 -> 0x141826320 -> 0x14182acf0 DeleteFileW; state 2 skips cleanup; otherwise file identity must match; access-denied deletion may use SetFileInformationByHandle
- **[0].replace_retry**：OS errors 5/32/33/1224 retry at most 9 times with 500ms waits; other errors terminate retry
- **[0].source**：nonrelay-settings-roots-evidence.jsonl lines 1-8; live command/helper decompilation closes reachability, validation and error propagation
- **[1]**：⚠ Registry changes: enable writes AiMaMi REG_SZ at Run and best-effort-open REG_BINARY StartupApproved; disable deletes AiMaMi Run value only
- **[2]**：⚠ Persist requested autostartWhenRouterOn; successful return re-queries actual Windows state and forces userConfigured=true

**业务终点**

- Apply native autostart -> save explicit preference -> query actual system state -> return envelope data.enabled and userConfigured=true

**Windows 边界**

- Historical Windows registry blocker is statically closed for this PE: key/value/access/data and error order are now explicit; no registry API was executed by this analysis

**已确认实现链**

- **[0].ea**：0x140186440
- **[0].role**：Apply OS change before preference persistence; reread actual state afterwards
- **[0].terminus_type**：business_body
- **[1].ea**：0x1415a5a10
- **[1].role**：Enable wrapper
- **[1].terminus_type**：business_helper
- **[2].ea**：0x1415a6820
- **[2].role**：Write Run then optional StartupApproved
- **[2].terminus_type**：native_registry
- **[3].ea**：0x1415a8550
- **[3].role**：Construct UTF-16 REG_SZ payload
- **[3].terminus_type**：serialization
- **[4].ea**：0x1415a61c0
- **[4].role**：RegSetValueExW
- **[4].terminus_type**：native_registry
- **[5].ea**：0x1415a5ba0
- **[5].role**：Disable wrapper
- **[5].terminus_type**：business_helper
- **[6].ea**：0x1415a6f10
- **[6].role**：RegDeleteValueW Run value only
- **[6].terminus_type**：native_registry
- **[7].ea**：0x140c7ad10
- **[7].role**：Persist autostartWhenRouterOn requested bool
- **[7].terminus_type**：fs_write_json
- **[8].ea**：0x140185e90
- **[8].role**：Resolve AutoLaunchManager; query actual system state
- **[8].terminus_type**：business_helper
- **[9].ea**：0x1415a5860
- **[9].role**：Map native AutoLaunch result
- **[9].terminus_type**：result_conversion
- **[10].ea**：0x1415a6410
- **[10].role**：Read Run and optional StartupApproved values
- **[10].terminus_type**：business_body
- **[11].ea**：0x1415a62e0
- **[11].role**：RegOpenKeyExW options0 with caller access mask
- **[11].terminus_type**：native_registry
- **[12].ea**：0x1415a5f20
- **[12].role**：RegQueryValueExW with ERROR_MORE_DATA retry
- **[12].terminus_type**：native_registry
- **[13].ea**：0x140c7a190
- **[13].role**：Read saved autostartWhenRouterOn preference
- **[13].terminus_type**：fs_read_json
- **[14].ea**：0x140f0dde0
- **[14].role**：Construct envelope with actual enabled and userConfigured
- **[14].terminus_type**：response
- **[15].ea**：0x14030cca0
- **[15].role**：Return common envelope or reject string
- **[15].terminus_type**：ipc_response
- **[16].ea**：0x140f5e1a0
- **[16].role**：Serialize common envelope
- **[16].terminus_type**：json_serialization
- **[17].ea**：0x14005d190
- **[17].role**：Serialize enabled and userConfigured
- **[17].terminus_type**：json_serialization

**Windows 自启动精确合同**

- **hive**：HKEY_CURRENT_USER (0xffffffff80000001)
- **value_name**：AiMaMi
- **value_name_derivation**：0x14005ec80 generated Context constructs AiMaMi with 0x614d6941 + 0x694d (0x14005ed24/2a and 0x140060237/244); plugin setup 0x140144880 -> 0x1402ed330 -> 0x140588740 -> 0x140696520 defaults app_name to package info at app-inner+4488; 0x1415a7100 copies name; 0x1415a7240 emits AutoLaunch fields; native registry paths consume name pointer/len at +8/+16
- **run_key**：SOFTWARE\Microsoft\Windows\CurrentVersion\Run
- **startup_approved_key**：SOFTWARE\Microsoft\Windows\CurrentVersion\Explorer\StartupApproved\Run
- **key_eas.run**：0x141e118fc (45 UTF-8 bytes)
- **key_eas.startup_approved**：0x141e118b6 (70 UTF-8 bytes)
- **query.open_api**：RegOpenKeyExW
- **query.ulOptions**：0
- **query.samDesired**：0x20019 (KEY_READ)
- **query.call_sites[0]**：0x1415a6459
- **query.call_sites[1]**：0x1415a654b
- **query.value_api**：RegQueryValueExW
- **query.initial_buffer_bytes**：2048
- **query.error_more_data**：234
- **query.more_data_behavior**：Grow buffer to cbData and retry
- **query.run_rule**：Run value must be readable and convertible as registry string type 1/2/7; contents are not compared with current executable; missing/value/conversion error -> enabled false
- **query.approved_rule**：Missing/unreadable/shorter-than-8 bytes -> retain Run result; otherwise enabled iff final 8 bytes of value data are all zero; combined with valid Run string
- **enable.samDesired**：0x2 (KEY_SET_VALUE)
- **enable.run_open_site**：0x1415a686b
- **enable.run_set_site**：0x1415a6222
- **enable.run_type**：REG_SZ=1
- **enable.<审计会话>ta**：UTF-16 current executable display string, a separating space, joined startup args; startup arg vector contains exactly --hidden (0x141ae3e90, len 8); executable path is runtime-derived
- **enable.approved_open_site**：0x1415a6b17
- **enable.approved_type**：REG_BINARY=3
- **enable.approved_data_hex**：020000000000000000000000
- **enable.approved_length**：12
- **enable.approved_open_failure**：Ignore missing/unopenable key; no RegCreateKeyExW here
- **enable.approved_set_failure**：Return native error after Run write; no rollback
- **disable.samDesired**：0x2 (KEY_SET_VALUE)
- **disable.run_open_site**：0x1415a6f4d
- **disable.delete_site**：0x1415a6fa7
- **disable.delete_api**：RegDeleteValueW
- **disable.approved_action**：No deletion/update
- **disable.missing_run_value**：Nonzero native return, including missing value, is propagated as apply error
- **native_errors**：Raw registry errors encoded (LSTATUS<<32)|2; outer native error enum discriminant 6; query wrapper maps success to -2; command maps errors to strings

### `set_image_compat`

入口 `0x14065ac10`；body/poll `0x1407dbf70`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part3.jsonl` 第 2 行。

**请求参数与校验**

- **wire_arguments.enabled.type**：boolean
- **wire_arguments.enabled.nullable**：false
- **wire_arguments.enabled.optional**：false
- **injected[0]**：mutationGate
- **validation**：Required bool via 0x140e71e00; wrong type or missing enabled rejects before mutation; gate state resolves via 0x1400227b0 / 0x141a878e0

**成功返回 DTO 与序列化边界**

- **transport.resolve**：Successful JSON value; no extra Tauri wrapper is added
- **transport.reject**：JSON string (Tauri invoke rejection), not a success envelope
- **transport.serialization_failure**：JSON encoder failure is formatted with Display and rejected via 0x140344ef0
- **encoder**：0x140f548c0
- **data_encoder**：0x140eab0a0
- **fields.schemaVersion.type**：i32
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.optional**：false
- **fields.schemaVersion.value**：1
- **fields.success.type**：boolean
- **fields.success.nullable**：false
- **fields.success.optional**：false
- **fields.success.value**：true
- **fields.code.type**：string
- **fields.code.nullable**：false
- **fields.code.optional**：false
- **fields.code.value**：ok
- **fields.message.type**：string
- **fields.message.nullable**：false
- **fields.message.optional**：false
- **fields.message.value**：Success
- **fields.warnings.type**：Warning[]
- **fields.warnings.nullable**：false
- **fields.warnings.optional**：false
- **fields.warnings.value**：[]
- **fields.data.type**：object
- **fields.data.nullable**：false
- **fields.data.optional**：false
- **fields.data.fields.enabled.type**：boolean
- **fields.data.fields.enabled.nullable**：false
- **fields.data.fields.enabled.optional**：false
- **definitions.Warning.serializer**：0x140eb13f0
- **definitions.Warning.fields.code.type**：string
- **definitions.Warning.fields.code.nullable**：false
- **definitions.Warning.fields.code.optional**：false
- **definitions.Warning.fields.message.type**：string
- **definitions.Warning.fields.message.nullable**：false
- **definitions.Warning.fields.message.optional**：false
- **nullability**：All six outer keys emitted, none nullable; data keys as declared

**错误与 IPC 路径**

- **[0].condition**：Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type
- **[0].route**：0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm
- **[0].wire**：Tauri rejection string; command/argument name included by native decoder
- **[0].business_called**：false
- **[1].condition**：Mutation gate rejects, directory setup/read fails, optimistic content changes on every retry, or atomic write fails
- **[1].wire**：Formatted business error -> Tauri string rejection
- **[1].context**：update image compatibility
- **[1].retries**：3
- **[2].condition**：transformed text identical to original
- **[2].result**：Success without write
- **[3]**：JSON encoder failure is formatted with Display and rejected via 0x140344ef0

**⚠ 副作用**

- **[0].warning**：⚠ config write
- **[0].leaf**：0x140e42c20 -> 0x141815280 (file bytes) -> flush at 0x140e432c9 -> 0x140e437a0 -> 0x141a80640 MoveFileExW
- **[0].flags**：9
- **[0].flags_meaning**：MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH
- **[0].failure_cleanup**：0x140e72d30 -> 0x140f48410 -> 0x141826320 -> 0x14182acf0 DeleteFileW; state 2 skips cleanup; otherwise file identity must match; access-denied deletion may use SetFileInformationByHandle
- **[0].replace_retry**：OS errors 5/32/33/1224 retry at most 9 times with 500ms waits; other errors terminate retry
- **[0].source**：nonrelay-settings-roots-evidence.jsonl lines 1-8; live command/helper decompilation closes reachability, validation and error propagation
- **[1]**：⚠ enabled=true inserts image_generation = false into [features]; enabled=false removes that assignment and removes otherwise empty features section

**业务终点**

- Update config.toml with optimistic concurrency check, then return requested compatibility enabled

**Windows 边界**

- The output is an envelope, not a bare bool; Windows atomic replacement and failed-temp cleanup follow the cited native file path

**已确认实现链**

- **[0].ea**：0x140344280
- **[0].role**：Acquire mutation gate for update image compatibility
- **[0].terminus_type**：validation
- **[1].ea**：0x1401defd0
- **[1].role**：Resolve config.toml path
- **[1].terminus_type**：path
- **[2].ea**：0x140c46260
- **[2].role**：Optimistic text update; compare original and reread content; maximum 3 conflict attempts
- **[2].terminus_type**：business_body
- **[3].ea**：0x140cd01f0
- **[3].role**：Read config content
- **[3].terminus_type**：fs_read
- **[4].ea**：0x1407de760
- **[4].role**：enabled=true inserts/replaces image_generation = false; false removes key and empty features section; normalize trailing LF
- **[4].terminus_type**：config_transform
- **[5].ea**：0x140e42c20
- **[5].role**：Atomic config writer
- **[5].terminus_type**：fs_write
- **[6].ea**：0x141a80640
- **[6].role**：MoveFileExW(flags9)
- **[6].terminus_type**：native_fs
- **[7].ea**：0x140f08a50
- **[7].role**：Return requested enabled in common envelope
- **[7].terminus_type**：response
- **[8].ea**：0x140309170
- **[8].role**：Resolve JSON or reject string
- **[8].terminus_type**：ipc_response

### `set_mcp_server_enabled`

入口 `0x14065f070`；body/poll `0x14016ce80`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part1.jsonl` 第 9 行。

**请求参数与校验**

- **request.name**：required string
- **request.enabled**：required boolean; null/missing/wrong type rejected
- **state**：repo and mutationGate are injected managed state
- **validation**：Valid TOML and correctly typed root/item tables; byte-exact name used in mutation and readback.

**成功返回 DTO 与序列化边界**

- **envelope.schemaVersion**：u32 = 1
- **envelope.success**：boolean = true
- **envelope.code**：string = ok
- **envelope.message**：string = success
- **envelope.warnings**：array = []
- **envelope.data**：command-specific object; see data_fields
- **data_fields.server.name**：string
- **data_fields.server.transport**：stdio|http|sse|unknown (string enum)
- **data_fields.server.enabled**：boolean
- **data_fields.server.sourcePath**：string
- **data_fields.server.command**：string|null; key always present
- **data_fields.server.args**：string[]
- **data_fields.server.url**：string|null; key always present
- **data_fields.server.headers**：map<string,string>
- **data_fields.server.environment**：map<string,string>
- **data_fields.total**：u32
- **data_fields.sourcePath**：string
- **nullability**：All listed keys serialize, including null-valued Option fields; numeric widths describe native serializers, JSON carries numbers.

**错误与 IPC 路径**

- **delivery**：Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.
- **business_discriminants.2**：IO error: {detail}
- **business_discriminants.3**：JSON error: {detail}
- **business_discriminants.4**：TOML parse error: {detail}
- **business_discriminants.5**：TOML serialize error: {detail}
- **business_discriminants.6**：HTTP error: {detail}
- **business_discriminants.7**：{object} returned HTTP {status}
- **business_discriminants.8**：Not found: {detail}
- **business_discriminants.9**：Invalid data: {detail}
- **business_discriminants.10**：Operation failed: {detail}
- **mutex**：poisoned lock: another task failed inside
- **serialization**：Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.
- **command_branches[0]**：Invalid Codex config.toml; mcp_servers must be a TOML table.
- **command_branches[1]**：MCP command/url must be strings; MCP enabled must be a boolean; MCP args must be an array of strings; MCP headers/env must be a TOML table.
- **command_branches[2]**：Missing config/root may produce an empty list at the reader boundary; IO/parse errors are propagated by the actual branch, not treated as absence.
- **command_branches[3]**：Mutation-gate poison, repository poison, invalid item-table type, managed-marker changes, concurrent-writer exhaustion and atomic-write failures reject.
- **command_branches[4]**：After mutation, list read or exact-name lookup failure rejects; disk changes already made are not rolled back.

**⚠ 副作用**

- **[0]**：⚠ Updates/deletes entries in configured config.toml only after mutation-gate and repository mutex acquisition and valid TOML/table checks.
- **[1]**：⚠ Candidate edits are rejected if route-managed-block markers change. Re-read-before-commit compares full bytes; bounded loop retries when another writer changes them. Identical candidate skips replacement.
- **[2]**：⚠ Changed bytes are written to a same-directory temporary file, synchronized/closed and atomically replaced by MoveFileExW(..., 9). Windows 5/32/33/1224 replacement errors have bounded retries with 500 ms intervals. Failed temporary files are cleaned best-effort.
- **[3]**：A successful disk write is not rolled back on subsequent list reread or serialization rejection.
- **[4]**：⚠ Sets the enabled key; table-preparation helper can create missing table structure, followed by exact-name readback validation.

**业务终点**

- Guarded enabled update -> atomic config commit -> exact server reread/count -> response.

**Windows 边界**

- **[0]**：Windows config path comes from repository state; sourcePath is serialized as a string. Backend reads actual TOML on this PE; no macOS behavior substituted.
- **[1]**：MCP reader transport inference: string command takes priority => stdio, otherwise string url => http, otherwise unknown; persisted sse may therefore read back as http. Missing enabled defaults in reader; invalid types reject.
- **[2]**：Writable-global indirection and error-payload drop callbacks noted by prior dependency evidence are library implementation details, not an unresolved command business terminus. No arbitrary runtime callback target was invented.

**已确认实现链**

- **[0].ea**：0x14065f070
- **[0].role**：decode name/enabled/state
- **[0].terminus_type**：dispatcher_handler
- **[1].ea**：0x14016ce80
- **[1].role**：mutation lock; set flag; retrieve matching server; recount
- **[1].terminus_type**：business_body
- **[2].ea**：0x140ce4fe0
- **[2].role**：edit enabled with managed-block/concurrency guards
- **[2].terminus_type**：business_helper
- **[3].ea**：0x140ce6760
- **[3].role**：validate or prepare mcp_servers/name table
- **[3].terminus_type**：validation
- **[4].ea**：0x140e42c20
- **[4].role**：temporary transactional writer
- **[4].terminus_type**：filesystem_write
- **[5].ea**：0x140e437a0
- **[5].role**：Windows atomic replace
- **[5].terminus_type**：filesystem_replace
- **[6].ea**：0x140cdd8c0
- **[6].role**：reread exact-name server and count
- **[6].terminus_type**：filesystem_read
- **[7].ea**：0x140f57e30
- **[7].role**：success envelope serialization
- **[7].terminus_type**：serialization
- **[8].ea**：0x140eabc60
- **[8].role**：server/total/sourcePath
- **[8].terminus_type**：response
- **[9].ea**：0x140eab8d0
- **[9].role**：nine MCP server fields
- **[9].terminus_type**：serialization

### `set_update_relaunch_reveal`

入口 `0x140666a60`；body/poll `0x140c0dc30`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part4.jsonl` 第 11 行。

**请求参数与校验**

- **pending.type**：boolean
- **pending.required**：true
- **pending.nullable**：false
- **validation**：缺 key、bytes payload 或非 bool 返回 invalid args，不进入标记写入

**成功返回 DTO 与序列化边界**

- **transport**：resolve JSON null / reject string
- **type**：null
- **nullable**：true
- **encoder**：0x14030f4d0
- **file_payload.createdAtEpochSecs.type**：u64 Unix seconds; pre-epoch=0
- **file_payload.createdAtEpochSecs.nullable**：false
- **file_payload.createdAtEpochSecs.optional**：false

**错误与 IPC 路径**

- **transport**：reject string (type tag 3); resolver discriminant 1, success 0
- **serialization**：JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO
- **resolver_ea**：0x140344ef0
- **write**：目录创建、JSON编码、临时写入、rename 失败各转 Display 字符串拒绝
- **remove**：先删 .tmp 忽略结果；正式文件删除成功或 NotFound(error category0)成功，其余拒绝
- **marker**：没有承诺自动清理失败时的 .tmp；不把IO错误等同标记不存在

**⚠ 副作用**

- **[0]**：⚠ 创建目录、覆盖临时/正式标记，或删除两文件；路径准备可能迁移 legacy 目录。
- **[1]**：真实文件写入/删除0次。

**业务终点**

- 维护更新后显示意图文件；成功 null。

**Windows 边界**

- **[0]**：仅当前 Windows PE 静态证据；未执行目标业务命令，未做 GUI 或动态行为验收。
- **[1]**：CLOSED_STATIC 仅指本命令静态合同；不提升 consumer/strict/implementation 门。
- **[2]**：响应终止于 Tauri resolve/reject 回调契约；实际跨 WebView 消息投递不在静态结论内。
- **[3]**：0x1401dc640 → 0x14182fbb0 → 0x14182b3b0/GetEnvironmentVariableW(CODEX_HOME)，有效 Unicode 返回值直接作路径；缺失或不能转为 Unicode 时用 SHGetKnownFolderPath(FOLDERID_Profile GUID <审计会话>)，失败退回 .，再 join .codex；未见递归变量替换、~ 展开或 ExpandEnvironmentStringsW。
- **[4]**：0x1401defd0 在 Codex 根下 join codexmate；0x140c0dc30 join update-relaunch-reveal.json，临时文件 update-relaunch-reveal.json.tmp；路径 join 为 Windows std::path。
- **[5]**：0x1401defd0 查询旧 aionsale 及 codexmate；旧目录存在且新目录元数据查询失败时尝试 rename 旧目录到 codexmate，结果忽略。因此调用路径准备也可能产生文件系统副作用。
- **[6]**：createdAtEpochSecs 为唯一文件字段；pending 是请求参数，不作为文件字段保存。

**已确认实现链**

- **[0].ea**：0x140e71e00
- **[0].role**：pending required bool
- **[0].terminus_type**：validation
- **[1].ea**：0x1401dc640
- **[1].role**：CODEX_HOME / Windows Profile .codex 路径解析
- **[1].terminus_type**：path
- **[2].ea**：0x1401defd0
- **[2].role**：join codexmate；可能 legacy迁移
- **[2].terminus_type**：path
- **[3].ea**：0x140c0dc30
- **[3].role**：pending=true 创建目录、序列化 createdAtEpochSecs；false 删除标记
- **[3].terminus_type**：business
- **[4].ea**：0x14182f990
- **[4].role**：临时文件创建写入
- **[4].terminus_type**：os_fs
- **[5].ea**：0x141826a10
- **[5].role**：rename/MoveFileExW(flags1) 替换正式标记
- **[5].terminus_type**：os_fs
- **[6].ea**：0x141826320
- **[6].role**：删除 .tmp 与正式文件 → DeleteFileW
- **[6].terminus_type**：os_fs
- **[7].ea**：0x14030f4d0
- **[7].role**：unit→null / string reject
- **[7].terminus_type**：response

### `set_usage_refresh_all_accounts`

入口 `0x140667330`；body/poll `0x1407e1df0`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part3.jsonl` 第 5 行。

**请求参数与校验**

- **wire_arguments.enabled.type**：boolean
- **wire_arguments.enabled.nullable**：false
- **wire_arguments.enabled.optional**：false
- **injected[0]**：repo
- **validation**：Required bool, no numeric/string coercion; 0x140e71e00 rejects wrong or missing enabled

**成功返回 DTO 与序列化边界**

- **transport.resolve**：Successful JSON value; no extra Tauri wrapper is added
- **transport.reject**：JSON string (Tauri invoke rejection), not a success envelope
- **transport.serialization_failure**：JSON encoder failure is formatted with Display and rejected via 0x140344ef0
- **type**：boolean
- **nullable**：false
- **value**：requested enabled after successful settings write
- **encoder**：0x14030f0f0

**错误与 IPC 路径**

- **[0].condition**：Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type
- **[0].route**：0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm
- **[0].wire**：Tauri rejection string; command/argument name included by native decoder
- **[0].business_called**：false
- **[1].condition**：Repository mutex poison flag set
- **[1].message**：poisoned lock: another task failed inside
- **[1].wire**：Tauri rejection string
- **[2].condition**：Settings read/format failure or serialization/save failure
- **[2].wire**：Error is formatted with Display and rejects as string; no success bool on failure
- **[2].settings_messages[0]**：Cannot read settings.json: expected an object
- **[2].settings_messages[1]**：Cannot read settings.json: invalid settings format

**⚠ 副作用**

- **[0].warning**：⚠ config write
- **[0].leaf**：0x140e42c20 -> 0x141815280 (file bytes) -> flush at 0x140e432c9 -> 0x140e437a0 -> 0x141a80640 MoveFileExW
- **[0].flags**：9
- **[0].flags_meaning**：MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH
- **[0].failure_cleanup**：0x140e72d30 -> 0x140f48410 -> 0x141826320 -> 0x14182acf0 DeleteFileW; state 2 skips cleanup; otherwise file identity must match; access-denied deletion may use SetFileInformationByHandle
- **[0].replace_retry**：OS errors 5/32/33/1224 retry at most 9 times with 500ms waits; other errors terminate retry
- **[0].source**：nonrelay-settings-roots-evidence.jsonl lines 1-8; live command/helper decompilation closes reachability, validation and error propagation
- **[1]**：⚠ Update settings.json usageRefreshAllAccounts; no immediate usage-refresh task invocation in this command

**业务终点**

- Persist the requested all-accounts refresh preference and return bool

**Windows 边界**

- Getter uses default fallback; this setter propagates invalid settings/save failures

**已确认实现链**

- **[0].ea**：0x140c7a190
- **[0].role**：Read current settings under repository mutex
- **[0].terminus_type**：fs_read_json
- **[1].ea**：0x1407e1df0
- **[1].role**：Set usageRefreshAllAccounts byte and save; return actual value on success
- **[1].terminus_type**：business_body
- **[2].ea**：0x140c7ad10
- **[2].role**：Serialize full settings including usageRefreshAllAccounts
- **[2].terminus_type**：json_serialization
- **[3].ea**：0x140e42c20
- **[3].role**：Atomic file update
- **[3].terminus_type**：fs_write
- **[4].ea**：0x141a80640
- **[4].role**：Windows replace-existing/write-through
- **[4].terminus_type**：native_fs
- **[5].ea**：0x14030f0f0
- **[5].role**：Encode returned bool or string error
- **[5].terminus_type**：ipc_response

### `set_usage_refresh_interval`

入口 `0x140667f60`；body/poll `0x1407df880`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part3.jsonl` 第 6 行。

**请求参数与校验**

- **wire_arguments.interval.type**：string
- **wire_arguments.interval.nullable**：false
- **wire_arguments.interval.optional**：false
- **injected[0]**：app
- **injected[1]**：repo
- **validation**：0x140e71a80 requires string; 0x140ccbdd0 accepts exactly manual,30s,1m,3m,5m with no trimming/case folding

**成功返回 DTO 与序列化边界**

- **transport.resolve**：Successful JSON value; no extra Tauri wrapper is added
- **transport.reject**：JSON string (Tauri invoke rejection), not a success envelope
- **transport.serialization_failure**：JSON encoder failure is formatted with Display and rejected via 0x140344ef0
- **type**：string enum(manual,30s,1m,3m,5m)
- **nullable**：false
- **encoder**：0x14030d870 -> 0x140e78ab0
- **value**：canonical saved interval

**错误与 IPC 路径**

- **[0].condition**：Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type
- **[0].route**：0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm
- **[0].wire**：Tauri rejection string; command/argument name included by native decoder
- **[0].business_called**：false
- **[1].condition**：Repository mutex poison flag set
- **[1].message**：poisoned lock: another task failed inside
- **[1].wire**：Tauri rejection string
- **[2].condition**：Unsupported interval
- **[2].message_template**：Unsupported refresh interval: {input}
- **[2].wire**：String rejection; no save/no scheduler wake
- **[3].condition**：Read/format/write failure
- **[3].wire**：Display error -> string rejection
- **[4].condition**：Post-save second repository lock is poisoned
- **[4].wire**：String rejection after persisted change; no rollback

**⚠ 副作用**

- **[0].warning**：⚠ config write
- **[0].leaf**：0x140e42c20 -> 0x141815280 (file bytes) -> flush at 0x140e432c9 -> 0x140e437a0 -> 0x141a80640 MoveFileExW
- **[0].flags**：9
- **[0].flags_meaning**：MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH
- **[0].failure_cleanup**：0x140e72d30 -> 0x140f48410 -> 0x141826320 -> 0x14182acf0 DeleteFileW; state 2 skips cleanup; otherwise file identity must match; access-denied deletion may use SetFileInformationByHandle
- **[0].replace_retry**：OS errors 5/32/33/1224 retry at most 9 times with 500ms waits; other errors terminate retry
- **[0].source**：nonrelay-settings-roots-evidence.jsonl lines 1-8; live command/helper decompilation closes reachability, validation and error propagation
- **[1]**：⚠ Change usageRefreshInterval; then set scheduler enabled=(interval != manual), set interval >=30, clear next-run marker and notify existing scheduler; does not fetch account usage synchronously

**业务终点**

- Save canonical interval then reconfigure/wake usage scheduler and return canonical interval

**Windows 边界**

- Windows settings write may succeed before a later scheduler-state lookup/lock failure; no rollback exists

**已确认实现链**

- **[0].ea**：0x140c97210
- **[0].role**：Validate canonical interval and persist usageRefreshInterval
- **[0].terminus_type**：business_body
- **[1].ea**：0x140ccbdd0
- **[1].role**：Exact string allowlist
- **[1].terminus_type**：validation
- **[2].ea**：0x140c7a190
- **[2].role**：Read settings.json
- **[2].terminus_type**：fs_read_json
- **[3].ea**：0x140c7ad10
- **[3].role**：Serialize changed settings
- **[3].terminus_type**：json_serialization
- **[4].ea**：0x140e42c20
- **[4].role**：Atomic replacement
- **[4].terminus_type**：fs_write
- **[5].ea**：0x140c95ee0
- **[5].role**：Reread persisted interval for scheduler configuration
- **[5].terminus_type**：fs_read_json
- **[6].ea**：0x140ccb690
- **[6].role**：manual -> disabled; other accepted intervals -> enabled
- **[6].terminus_type**：validation
- **[7].ea**：0x1407e1900
- **[7].role**：Update global scheduler state and wake worker; minimum stored wait 30
- **[7].terminus_type**：scheduler_state
- **[8].ea**：0x14030d870
- **[8].role**：Return saved canonical string or reject
- **[8].terminus_type**：ipc_response

### `switch_account_and_restart_codex`

入口 `0x1409527e0`；body/poll `0x14017bb50`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part2.jsonl` 第 5 行。

**请求参数与校验**

- **wire_arguments.accountKey.type**：string
- **wire_arguments.accountKey.required**：true
- **wire_arguments.accountKey.nullable**：false
- **validation**：0x140e71a80 rejects missing/null/non-string; target snapshot and active identity/location revalidated under settings/mutation/transition ownership before commit; process-fence or rollback-capture failure prevents committing new state

**成功返回 DTO 与序列化边界**

- **transport**：Tauri invoke resolves JSON on success and rejects a string for request, business or serialization errors
- **encoder**：0x140f53970
- **fields.schemaVersion.type**：integer(i32)=1
- **fields.schemaVersion.nullable**：false
- **fields.schemaVersion.optional**：false
- **fields.success.type**：boolean=true
- **fields.success.nullable**：false
- **fields.success.optional**：false
- **fields.code.type**：string="ok"
- **fields.code.nullable**：false
- **fields.code.optional**：false
- **fields.message.type**：string="Success"
- **fields.message.nullable**：false
- **fields.message.optional**：false
- **fields.warnings.type**：Warning[]
- **fields.warnings.nullable**：false
- **fields.warnings.optional**：false
- **fields.data.type**：command-specific object
- **fields.data.nullable**：false
- **fields.data.optional**：false
- **data.type**：object
- **data.nullable**：false
- **data.fields.previousAccountKey.type**：string|null
- **data.fields.previousAccountKey.nullable**：true
- **data.fields.previousAccountKey.optional**：false
- **data.fields.activeAccountKey.type**：string
- **data.fields.activeAccountKey.nullable**：false
- **data.fields.activeAccountKey.optional**：false
- **data.fields.activeAccount.type**：AccountSummary
- **data.fields.activeAccount.nullable**：false
- **data.fields.activeAccount.optional**：false
- **data.fields.authUpdated.type**：boolean
- **data.fields.authUpdated.nullable**：false
- **data.fields.authUpdated.optional**：false
- **data.fields.registryUpdated.type**：boolean
- **data.fields.registryUpdated.nullable**：false
- **data.fields.registryUpdated.optional**：false
- **definitions.Warning.serializer**：0x140eb13f0
- **definitions.Warning.fields.code.type**：string
- **definitions.Warning.fields.code.nullable**：false
- **definitions.Warning.fields.code.optional**：false
- **definitions.Warning.fields.message.type**：string
- **definitions.Warning.fields.message.nullable**：false
- **definitions.Warning.fields.message.optional**：false
- **definitions.AccountSummary.serializer**：0x140eaf510
- **definitions.AccountSummary.fields.accountKey.type**：string
- **definitions.AccountSummary.fields.accountKey.nullable**：false
- **definitions.AccountSummary.fields.accountKey.optional**：false
- **definitions.AccountSummary.fields.email.type**：string
- **definitions.AccountSummary.fields.email.nullable**：false
- **definitions.AccountSummary.fields.email.optional**：false
- **definitions.AccountSummary.fields.alias.type**：string
- **definitions.AccountSummary.fields.alias.nullable**：false
- **definitions.AccountSummary.fields.alias.optional**：false
- **definitions.AccountSummary.fields.accountName.type**：string|null
- **definitions.AccountSummary.fields.accountName.nullable**：true
- **definitions.AccountSummary.fields.accountName.optional**：false
- **definitions.AccountSummary.fields.workspaceName.type**：string|null
- **definitions.AccountSummary.fields.workspaceName.nullable**：true
- **definitions.AccountSummary.fields.workspaceName.optional**：false
- **definitions.AccountSummary.fields.profileName.type**：string|null
- **definitions.AccountSummary.fields.profileName.nullable**：true
- **definitions.AccountSummary.fields.profileName.optional**：false
- **definitions.AccountSummary.fields.plan.type**：enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)
- **definitions.AccountSummary.fields.plan.nullable**：false
- **definitions.AccountSummary.fields.plan.optional**：false
- **definitions.AccountSummary.fields.planSource.type**：enum(jwt,remote,usage)|null
- **definitions.AccountSummary.fields.planSource.nullable**：true
- **definitions.AccountSummary.fields.planSource.optional**：false
- **definitions.AccountSummary.fields.planObservedAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.planObservedAt.nullable**：true
- **definitions.AccountSummary.fields.planObservedAt.optional**：false
- **definitions.AccountSummary.fields.authMode.type**：enum(chatgpt,apikey,session)
- **definitions.AccountSummary.fields.authMode.nullable**：false
- **definitions.AccountSummary.fields.authMode.optional**：false
- **definitions.AccountSummary.fields.hasActiveSubscription.type**：boolean|null
- **definitions.AccountSummary.fields.hasActiveSubscription.nullable**：true
- **definitions.AccountSummary.fields.hasActiveSubscription.optional**：false
- **definitions.AccountSummary.fields.subscriptionExpiresAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.subscriptionExpiresAt.nullable**：true
- **definitions.AccountSummary.fields.subscriptionExpiresAt.optional**：false
- **definitions.AccountSummary.fields.subscriptionWillRenew.type**：boolean|null
- **definitions.AccountSummary.fields.subscriptionWillRenew.nullable**：true
- **definitions.AccountSummary.fields.subscriptionWillRenew.optional**：false
- **definitions.AccountSummary.fields.subscriptionStatus.type**：enum(active,inactive,unknown,stale)
- **definitions.AccountSummary.fields.subscriptionStatus.nullable**：false
- **definitions.AccountSummary.fields.subscriptionStatus.optional**：false
- **definitions.AccountSummary.fields.subscriptionSource.type**：enum(jwt,livePlan,remote)|null
- **definitions.AccountSummary.fields.subscriptionSource.nullable**：true
- **definitions.AccountSummary.fields.subscriptionSource.optional**：false
- **definitions.AccountSummary.fields.subscriptionObservedAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.subscriptionObservedAt.nullable**：true
- **definitions.AccountSummary.fields.subscriptionObservedAt.optional**：false
- **definitions.AccountSummary.fields.isActive.type**：boolean
- **definitions.AccountSummary.fields.isActive.nullable**：false
- **definitions.AccountSummary.fields.isActive.optional**：false
- **definitions.AccountSummary.fields.createdAt.type**：integer(i64)
- **definitions.AccountSummary.fields.createdAt.nullable**：false
- **definitions.AccountSummary.fields.createdAt.optional**：false
- **definitions.AccountSummary.fields.lastUsedAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.lastUsedAt.nullable**：true
- **definitions.AccountSummary.fields.lastUsedAt.optional**：false
- **definitions.AccountSummary.fields.lastUsageAt.type**：integer(i64)|null
- **definitions.AccountSummary.fields.lastUsageAt.nullable**：true
- **definitions.AccountSummary.fields.lastUsageAt.optional**：false
- **definitions.AccountSummary.fields.usageSource.type**：enum(usage,api)
- **definitions.AccountSummary.fields.usageSource.nullable**：false
- **definitions.AccountSummary.fields.usageSource.optional**：false
- **definitions.AccountSummary.fields.primaryWindow.type**：Window|null
- **definitions.AccountSummary.fields.primaryWindow.nullable**：true
- **definitions.AccountSummary.fields.primaryWindow.optional**：false
- **definitions.AccountSummary.fields.secondaryWindow.type**：Window|null
- **definitions.AccountSummary.fields.secondaryWindow.nullable**：true
- **definitions.AccountSummary.fields.secondaryWindow.optional**：false
- **definitions.AccountSummary.fields.availableResetCredits.type**：integer(u32)|null
- **definitions.AccountSummary.fields.availableResetCredits.nullable**：true
- **definitions.AccountSummary.fields.availableResetCredits.optional**：false
- **definitions.AccountSummary.fields.tokenStatus.type**：TokenStatus
- **definitions.AccountSummary.fields.tokenStatus.nullable**：false
- **definitions.AccountSummary.fields.tokenStatus.optional**：true
- **definitions.AccountSummary.omission**：tokenStatus omitted when its niche discriminant is 2; remaining nullable fields are emitted as null.
- **definitions.Window.serializer**：0x140eb1510
- **definitions.Window.fields.usedPercent.type**：number(f64)
- **definitions.Window.fields.usedPercent.nullable**：false
- **definitions.Window.fields.usedPercent.optional**：false
- **definitions.Window.fields.remainingPercent.type**：integer(i32)
- **definitions.Window.fields.remainingPercent.nullable**：false
- **definitions.Window.fields.remainingPercent.optional**：false
- **definitions.Window.fields.windowMinutes.type**：integer(i32)|null
- **definitions.Window.fields.windowMinutes.nullable**：true
- **definitions.Window.fields.windowMinutes.optional**：false
- **definitions.Window.fields.resetsAt.type**：integer(i64)|null
- **definitions.Window.fields.resetsAt.nullable**：true
- **definitions.Window.fields.resetsAt.optional**：false
- **definitions.TokenStatus.serializer**：0x140eafe50
- **definitions.TokenStatus.fields.kind.type**：enum(fresh,refreshed,noRefreshToken,refreshReused,refreshFailed)
- **definitions.TokenStatus.fields.kind.nullable**：false
- **definitions.TokenStatus.fields.kind.optional**：false
- **definitions.TokenStatus.fields.credentialGeneration.type**：string
- **definitions.TokenStatus.fields.credentialGeneration.nullable**：false
- **definitions.TokenStatus.fields.credentialGeneration.optional**：true
- **definitions.TokenStatus.fields.accessTokenExpiresAt.type**：integer(i64)
- **definitions.TokenStatus.fields.accessTokenExpiresAt.nullable**：false
- **definitions.TokenStatus.fields.accessTokenExpiresAt.optional**：true
- **definitions.TokenStatus.omission**：credentialGeneration is omitted for None; accessTokenExpiresAt is omitted for None; neither is emitted as null by this object serializer.

**错误与 IPC 路径**

- **transport**：Tauri String rejection on request/business/JoinError/encoding failure; success envelope otherwise
- **branches[0].condition**：missing/null/wrong accountKey or AppHandle/state
- **branches[0].path**：0x140e71a80 / 0x1406ca800 reject before task
- **branches[1].condition**：mutation gate/lock/preflight or target account snapshot fails
- **branches[1].path**：0x140344280 / 0x140337a50 / 0x140c8aee0 -> String rejection
- **branches[2].condition**：quiet process fence fails
- **branches[2].code**：quiet_acquire_failed
- **branches[2].path**：no commit
- **branches[3].condition**：rollback snapshot capture fails
- **branches[3].code**：SWITCH_ROLLBACK_CAPTURE_FAILED
- **branches[3].path**：stop before credential commit; fence release/relaunch errors aggregated
- **branches[4].condition**：account commit or restart fails after capture
- **branches[4].path**：0x1401743f0 rollback, then rejection with aggregated primary and rollback/fence-release errors
- **branches[5].condition**：restart launch/verification fails
- **branches[5].code**：CLIENT_RESTART_FAILED
- **branches[5].path**：0x140045c60 -> rollback-aware error path
- **branches[6].condition**：rollback auth file still present when original absent
- **branches[6].message**：auth.json still exists after rollback
- **branches[7].condition**：rollback auth generation mismatch
- **branches[7].message**：Restored auth.json does not match the selected credential generation
- **branches[8].condition**：rollback active-account mismatch
- **branches[8].message**：Registry active account does not match the rollback target
- **branches[9].condition**：JoinError or JSON serialization failure
- **branches[9].path**：0x1409bf1d0 / 0x140f53970 -> String -> 0x140344ef0 rejection

**⚠ 副作用**

- **[0]**：⚠ Writes auth.json/account registry/active selection and may modify credential snapshot files; protected by mutation gate, settings mutex, .account-transition.lock, live-auth and account-domain locks
- **[1]**：⚠ Stops/restarts Windows Codex/ChatGPT clients, including Microsoft Store launch path; prepares process fence and rollback capture before commit
- **[2]**：⚠ On commit/restart failure restores captured auth and active account, verifies selected credential generation and active identity, records rollback_started/completed/failed, and releases process fence/locks
- **[3]**：No process killed, restarted, or run in this analysis; no real auth file or credential was read

**业务终点**

- Dispatcher poll -> blocking app closure -> preflight/fence/rollback capture -> credential commit -> client restart/verify -> success DTO; failure -> validated rollback and String rejection

**Windows 边界**

- **[0]**：Task vtable=0x141bd9b80; short bridge 0x140fd03d0->0x1410a6060 has application target 0x140a10320->0x140199960->0x14017bb50; runtime internals not analyzed as business leaves
- **[1]**：Windows Store app discovery/launch and MoveFileExW atomic file replacement; static analysis only

**已确认实现链**

- **[0].ea**：0x1409527e0
- **[0].role**：outer IPC poll, required accountKey decode, Pending/Ready/error delivery
- **[0].terminus_type**：async_poll
- **[1].ea**：0x1409bf1d0
- **[1].role**：spawn/join blocking task, map JoinError to String; vtable at spawn 0x141bd9b80
- **[1].terminus_type**：async_task_callsite
- **[2].ea**：0x140199960
- **[2].role**：application blocking closure from 0x140a10320
- **[2].terminus_type**：business_task
- **[3].ea**：0x14017bb50
- **[3].role**：switch+restart transaction orchestrator: mutation gate, state and transition lock, rollback capture
- **[3].terminus_type**：business_body
- **[4].ea**：0x140c8aee0
- **[4].role**：preflight target account snapshot/identity
- **[4].terminus_type**：validation
- **[5].ea**：0x140ecec70
- **[5].role**：quiet-acquire process transition fence, 5-second argument
- **[5].terminus_type**：process_fence
- **[6].ea**：0x140179610
- **[6].role**：capture rollback state before commit
- **[6].terminus_type**：rollback_snapshot
- **[7].ea**：0x140140c80
- **[7].role**：apply target account using repository transaction
- **[7].terminus_type**：account_commit
- **[8].ea**：0x140c7b160
- **[8].role**：credential snapshot, active account registry and auth generation persistence with identity/location rechecks
- **[8].terminus_type**：credential_persistence
- **[9].ea**：0x140045c60
- **[9].role**：restart clients, verify process state and report launch failure
- **[9].terminus_type**：process_restart
- **[10].ea**：0x140ecf6a0
- **[10].role**：stop selected client processes
- **[10].terminus_type**：process_termination
- **[11].ea**：0x140f10650
- **[11].role**：relaunch Windows clients / Store app launch and fallback checks
- **[11].terminus_type**：win32_process_launch
- **[12].ea**：0x1401743f0
- **[12].role**：restore auth/registry with .live-auth.lock and .account-domain.lock; validate rollback identity/generation
- **[12].terminus_type**：rollback_restore
- **[13].ea**：0x140178ad0
- **[13].role**：success finalization and warnings
- **[13].terminus_type**：business_response
- **[14].ea**：0x140f53970
- **[14].role**：serialize success envelope
- **[14].terminus_type**：json_serialization
- **[15].ea**：0x140eaa970
- **[15].role**：serialize previous/current account and update flags
- **[15].terminus_type**：json_serialization
- **[16].ea**：0x140344ef0
- **[16].role**：resolve/reject final IPC result
- **[16].terminus_type**：ipc_response

### `upload_debug_report`

入口 `0x1409b4030`；body/poll `0x1409b85e0`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part1.jsonl` 第 12 行。

**请求参数与校验**

- **request.input.type**：required object
- **request.input.fields.userNote**：optional string; missing => empty string, non-string/null rejected
- **request.input.fields.category**：optional string; missing => manual, non-string/null rejected
- **request.input.fields.feedbackId**：optional u64|null; missing/null => None; negative/floating/wrong type rejected
- **validation[0]**：0x140167600 counts Unicode characters and rejects userNote beyond 2000.
- **validation[1]**：Category must be manual, feedback, or operation_failure; other category returns operation error.
- **validation[2]**：State/logger/repository are managed captures; no caller-provided upload URL.

**成功返回 DTO 与序列化边界**

- **envelope.schemaVersion**：u32 = 1
- **envelope.success**：boolean = true
- **envelope.code**：string = ok
- **envelope.message**：string = success
- **envelope.warnings**：array = []
- **envelope.data**：command-specific object; see data_fields
- **data_fields.reportId**：string from required response JSON id
- **data_fields.bytes**：u64 bundle byte length
- **nullability**：All listed keys serialize, including null-valued Option fields; numeric widths describe native serializers, JSON carries numbers.

**错误与 IPC 路径**

- **delivery**：Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.
- **business_discriminants.2**：IO error: {detail}
- **business_discriminants.3**：JSON error: {detail}
- **business_discriminants.4**：TOML parse error: {detail}
- **business_discriminants.5**：TOML serialize error: {detail}
- **business_discriminants.6**：HTTP error: {detail}
- **business_discriminants.7**：{object} returned HTTP {status}
- **business_discriminants.8**：Not found: {detail}
- **business_discriminants.9**：Invalid data: {detail}
- **business_discriminants.10**：Operation failed: {detail}
- **mutex**：poisoned lock: another task failed inside
- **serialization**：Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.
- **join**：Spawned blocking-task cancellation or panic is formatted from JoinError and rejected; Pending is not an error. Task messages include task {id} was cancelled, task {id} panicked, task {id} panicked with message {message}.
- **lifecycle**：Entry state machine acquires/clones repository configuration, releases its lock before blocking work, resumes to response/error formatting, and drops captured buffers on completion/cancellation; no scheduler internals treated as business leaves.
- **command_branches[0]**：Input required/type/field decoding errors reject before upload. userNote >2000 and invalid diagnostic category return Operation failed.
- **command_branches[1]**：State lock poison and bundle preparation task failure reject; bundle worker failure formatted using debug bundle worker failed: {detail}.
- **command_branches[2]**：File open: open diagnostic bundle for upload failed: {detail}; multipart/client setup: prepare diagnostic upload failed: {detail}; HTTP transport error propagates.
- **command_branches[3]**：Non-success HTTP status: parse optional JSON error string or fall back to HTTP {status}; diagnostic upload failed: {detail}.
- **command_branches[4]**：Success status with invalid JSON or missing/non-string id rejects: parse diagnostic upload response failed: {detail}.
- **command_branches[5]**：Cleanup errors do not replace the primary result; success requires id response parse and success serialization.

**⚠ 副作用**

- **[0]**：Creates a temporary diagnostic ZIP using captured application state; reads it and sends multipart fields category,userNote,summary,targetMode,hasIssues,optional feedbackId plus bundle.
- **[1]**：Static request header names: X-Device-Id and X-Device-Secret; credential values were neither read nor extracted in this task.
- **[2]**：⚠ Removes generated temporary bundle file on terminal paths after preparation; mutexes/resources are released and upload_started/upload_succeeded/upload_failed diagnostic events are logged.
- **[3]**：This task only read static code: actual HTTP uploads 0, file deletion execution 0.

**业务终点**

- Validated diagnostic-bundle preparation -> multipart POST -> HTTP status/text handling -> required response id -> reportId/bytes envelope, with generated-file cleanup.

**Windows 边界**

- **[0]**：Endpoint static evidence: https://<redacted-vendor-debug-endpoint>/api/client/debug-reports (51 bytes at 0x141bd66f1). It is an external-looking hostname, not a cluster-local literal; ownership/public accessibility/production role are unverified, and no production-endpoint claim is made.
- **[1]**：0x1409b85e0 built-in decompile returned an explicit 87691-character truncation stub, not a Hex-Rays failure. Read-only ida_hexrays pseudocode slices and callee/constant reads recovered the application control flow; 2461 pseudocode lines and 416 basic blocks. No single-address decompilation failure and no genuine ceiling asserted.
- **[2]**：Response id is a string; uploaded byte count comes from prepared bundle length. No runtime service response or live-reference parity claimed.

**已确认实现链**

- **[0].ea**：0x1409b4030
- **[0].role**：decode input, run nested future, serialize response
- **[0].terminus_type**：async_handler
- **[1].ea**：0x140196b20
- **[1].role**：input object/JSON decoder
- **[1].terminus_type**：validation
- **[2].ea**：0x1405279c0
- **[2].role**：userNote/category defaults and optional unsigned feedbackId
- **[2].terminus_type**：validation
- **[3].ea**：0x1409b85e0
- **[3].role**：validate, collect bundle, open/read, multipart HTTP, response parse/cleanup
- **[3].terminus_type**：async_poll_body
- **[4].ea**：0x140167600
- **[4].role**：2000-character note limit and category whitelist
- **[4].terminus_type**：validation
- **[5].ea**：0x14073e0c0
- **[5].role**：spawn blocking diagnostic bundle preparation
- **[5].terminus_type**：blocking_dispatch
- **[6].ea**：0x141826320
- **[6].role**：remove generated bundle file at terminal cleanup
- **[6].terminus_type**：filesystem_delete
- **[7].ea**：0x1413c0fe0
- **[7].role**：ZIP multipart part with MIME application/zip
- **[7].terminus_type**：http_body
- **[8].ea**：0x1413e1fc0
- **[8].role**：build HTTP client; observed connect=15 and request=90 duration values
- **[8].terminus_type**：http_client
- **[9].ea**：0x1402f9b20
- **[9].role**：POST to fixed statically observed debug-report URL
- **[9].terminus_type**：http_request
- **[10].ea**：0x1413ed430
- **[10].role**：await request send
- **[10].terminus_type**：http
- **[11].ea**：0x1409b8140
- **[11].role**：await/read response text
- **[11].terminus_type**：http
- **[12].ea**：0x140409130
- **[12].role**：deserialize required response id string
- **[12].terminus_type**：parse
- **[13].ea**：0x14005c9a0
- **[13].role**：reportId/bytes result data serializer
- **[13].terminus_type**：response
- **[14].ea**：0x140f597a0
- **[14].role**：success envelope or serialization rejection
- **[14].terminus_type**：serialization

### `upsert_mcp_server`

入口 `0x14065f9d0`；body/poll `0x14016b840`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part1.jsonl` 第 10 行。

**请求参数与校验**

- **request.name**：required string
- **request.transport**：required string: stdio=>0, http=>1, sse=>2, other=>3 (unknown)
- **request.enabled**：required boolean
- **request.command**：optional string|null; missing accepted
- **request.args**：required array<string>
- **request.url**：optional string|null; missing accepted
- **request.headers**：required map<string,string>
- **request.environment**：required map<string,string>
- **decode_errors**：Missing required fields: command upsert_mcp_server missing required key {field}; null/wrong types: invalid args `{field}` for command `upsert_mcp_server`: invalid type: {actual}, expected {string|boolean|sequence|map}. String elements/map values decoded individually.
- **business**：Exact name; command/url whitespace check determines omit versus preserve original string, not validation of executable existence or URL connectivity.

**成功返回 DTO 与序列化边界**

- **envelope.schemaVersion**：u32 = 1
- **envelope.success**：boolean = true
- **envelope.code**：string = ok
- **envelope.message**：string = success
- **envelope.warnings**：array = []
- **envelope.data**：command-specific object; see data_fields
- **data_fields.server.name**：string
- **data_fields.server.transport**：stdio|http|sse|unknown (string enum)
- **data_fields.server.enabled**：boolean
- **data_fields.server.sourcePath**：string
- **data_fields.server.command**：string|null; key always present
- **data_fields.server.args**：string[]
- **data_fields.server.url**：string|null; key always present
- **data_fields.server.headers**：map<string,string>
- **data_fields.server.environment**：map<string,string>
- **data_fields.total**：u32 = low 32 bits of second successful list length
- **data_fields.sourcePath**：string
- **nullability**：All listed keys serialize, including null-valued Option fields; numeric widths describe native serializers, JSON carries numbers.

**错误与 IPC 路径**

- **delivery**：Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.
- **business_discriminants.2**：IO error: {detail}
- **business_discriminants.3**：JSON error: {detail}
- **business_discriminants.4**：TOML parse error: {detail}
- **business_discriminants.5**：TOML serialize error: {detail}
- **business_discriminants.6**：HTTP error: {detail}
- **business_discriminants.7**：{object} returned HTTP {status}
- **business_discriminants.8**：Not found: {detail}
- **business_discriminants.9**：Invalid data: {detail}
- **business_discriminants.10**：Operation failed: {detail}
- **mutex**：poisoned lock: another task failed inside
- **serialization**：Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.
- **command_branches[0]**：Invalid Codex config.toml; mcp_servers must be a TOML table.
- **command_branches[1]**：MCP command/url must be strings; MCP enabled must be a boolean; MCP args must be an array of strings; MCP headers/env must be a TOML table.
- **command_branches[2]**：Missing config/root may produce an empty list at the reader boundary; IO/parse errors are propagated by the actual branch, not treated as absence.
- **command_branches[3]**：Invalid data: mcp_servers.<name> must be a TOML table.
- **command_branches[4]**：Operation failed: MCP 编辑会改变路由受管块标记，未修改配置.
- **command_branches[5]**：Operation failed: update MCP server could not update config.toml because another writer kept changing it after four conflicting rounds.
- **command_branches[6]**：Operation failed: Codex mutation gate is poisoned while updating an MCP server; repository poison; Operation failed: update MCP server failed to write config.toml: {error}.
- **command_branches[7]**：First read failure or second read failure rejects; no success with a fabricated total. If first read succeeds but finds no name, submitted server is used only if second read also succeeds.

**⚠ 副作用**

- **[0]**：⚠ Updates/deletes entries in configured config.toml only after mutation-gate and repository mutex acquisition and valid TOML/table checks.
- **[1]**：⚠ Candidate edits are rejected if route-managed-block markers change. Re-read-before-commit compares full bytes; bounded loop retries when another writer changes them. Identical candidate skips replacement.
- **[2]**：⚠ Changed bytes are written to a same-directory temporary file, synchronized/closed and atomically replaced by MoveFileExW(..., 9). Windows 5/32/33/1224 replacement errors have bounded retries with 500 ms intervals. Failed temporary files are cleaned best-effort.
- **[3]**：A successful disk write is not rolled back on subsequent list reread or serialization rejection.
- **[4]**：⚠ Always sets enabled and removes old transport/headers keys. stdio/unknown removes url; writes nonblank command or removes it, writes nonempty args or removes them. http/sse removes command/args; writes nonblank url or removes it.
- **[5]**：⚠ Rebuilds or removes env from environment, and http_headers from headers; preserves fields not targeted by these edits.
- **[6]**：Returned command/url are explicit null for missing optionals; re-read transport can differ from submitted sse.

**业务终点**

- Guarded create/update and atomic disk commit -> two successful rereads -> matched/fallback server and real total.

**Windows 边界**

- **[0]**：Windows config path comes from repository state; sourcePath is serialized as a string. Backend reads actual TOML on this PE; no macOS behavior substituted.
- **[1]**：MCP reader transport inference: string command takes priority => stdio, otherwise string url => http, otherwise unknown; persisted sse may therefore read back as http. Missing enabled defaults in reader; invalid types reject.
- **[2]**：Writable-global indirection and error-payload drop callbacks noted by prior dependency evidence are library implementation details, not an unresolved command business terminus. No arbitrary runtime callback target was invented.

**已确认实现链**

- **[0].ea**：0x14065f9d0
- **[0].role**：decode nine request fields and injected state
- **[0].terminus_type**：dispatcher_handler
- **[1].ea**：0x14016b840
- **[1].role**：mutation locks; core update; two list reads; result/fallback server
- **[1].terminus_type**：business_body
- **[2].ea**：0x140ce1180
- **[2].role**：four-round optimistic update guarded by managed-marker parity
- **[2].terminus_type**：business_helper
- **[3].ea**：0x140ce6760
- **[3].role**：create or validate tables
- **[3].terminus_type**：validation
- **[4].ea**：0x140e42c20
- **[4].role**：temporary transaction
- **[4].terminus_type**：filesystem_write
- **[5].ea**：0x140e437a0
- **[5].role**：Windows atomic replacement
- **[5].terminus_type**：filesystem_replace
- **[6].ea**：0x140cdd8c0
- **[6].role**：first read finds server; second read provides total
- **[6].terminus_type**：filesystem_read
- **[7].ea**：0x140f57e30
- **[7].role**：success envelope serializer
- **[7].terminus_type**：serialization
- **[8].ea**：0x140eabc60
- **[8].role**：server/total/sourcePath response
- **[8].terminus_type**：response
- **[9].ea**：0x140eab8d0
- **[9].role**：MCP summary serializer
- **[9].terminus_type**：serialization

### `write_client_debug_log`

入口 `0x140662b10`；body/poll `0x140f1f2b0`；注册方式 `dispatcher_direct`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-supplementary-and-exit-part1.jsonl` 第 13 行。

**请求参数与校验**

- **request.event.type**：required object
- **request.event.fields.level**：required string
- **request.event.fields.source**：required string
- **request.event.fields.message**：required string
- **request.event.fields.stack**：optional string|null
- **request.event.fields.windowLabel**：optional string|null
- **request.event.fields.href**：optional string|null
- **validation[0]**：Deserialize event from JSON/object; required fields and string types checked by native serde decoder.
- **validation[1]**：Level normalized case-insensitively: warn/warning -> warning sink, error -> error sink, others -> default/info.
- **validation[2]**：Sanitization caps source=96, message=4000, windowLabel=64, href=300, stack=8000 characters; missing/empty windowLabel/href becomes unknown; absent stack omitted from formatted tail.

**成功返回 DTO 与序列化边界**

- **type**：null
- **nullable**：true
- **envelope**：Unit success serializes JSON null; no application success envelope

**错误与 IPC 路径**

- **delivery**：Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.
- **business_discriminants.2**：IO error: {detail}
- **business_discriminants.3**：JSON error: {detail}
- **business_discriminants.4**：TOML parse error: {detail}
- **business_discriminants.5**：TOML serialize error: {detail}
- **business_discriminants.6**：HTTP error: {detail}
- **business_discriminants.7**：{object} returned HTTP {status}
- **business_discriminants.8**：Not found: {detail}
- **business_discriminants.9**：Invalid data: {detail}
- **business_discriminants.10**：Operation failed: {detail}
- **mutex**：poisoned lock: another task failed inside
- **serialization**：Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.
- **command_branches[0]**：Missing event, required field/type errors reject before logging via Tauri argument error.
- **command_branches[1]**：Valid event path has no Result check after 0x140f1f2b0; filesystem logging failure is handled/logged or retained internally by sink and does not turn the command response into an error.

**⚠ 副作用**

- **[0]**：Appends sanitized client diagnostics through configured debug-log sink when logging is enabled (global disable flag checked).
- **[1]**：Reads clock, serializes writes with a mutex, opens/appends Windows log file and closes its handle; last sink write error can be retained in process state.
- **[2]**：No remote message/HTTP call on this command path; static examination only, no actual log-write invocation performed.

**业务终点**

- Validated client event -> bounded/sanitized debug-log append -> unconditional unit/null success.

**Windows 边界**

- **[0]**：Uses Windows file handles and CloseHandle in sink. Valid event logging is fire-and-forget from the command contract; sink IO error does not change null success.

**已确认实现链**

- **[0].ea**：0x140662b10
- **[0].role**：decode event; call logging adapter; reply null
- **[0].terminus_type**：dispatcher_handler
- **[1].ea**：0x140f4a710
- **[1].role**：serde event decoder/error formatter
- **[1].terminus_type**：validation
- **[2].ea**：0x1405283b0
- **[2].role**：required/optional ClientDebugLogEvent fields
- **[2].terminus_type**：parse
- **[3].ea**：0x140f1f2b0
- **[3].role**：unwrap optional fields and consume event
- **[3].terminus_type**：business_body
- **[4].ea**：0x140767e20
- **[4].role**：normalize level, cap/sanitize strings, format log line
- **[4].terminus_type**：business_helper
- **[5].ea**：0x1407e70e0
- **[5].role**：ASCII case normalization and level selection
- **[5].terminus_type**：validation
- **[6].ea**：0x1407e3c10
- **[6].role**：timestamp formatting, synchronized Windows log append; store last write error
- **[6].terminus_type**：filesystem_write
- **[7].ea**：0x14030f4d0
- **[7].role**：null success serializer
- **[7].terminus_type**：response

## system-run-platform

### `configure_auto_switch`

入口 `0x14093bab0`；body/poll `0x140133b20`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-antigravity-and-system-run-platform.jsonl` 第 2 行。

**请求参数与校验**

- **threshold5hPercent**：Option<u32>; missing/null preserves stored value; supplied range 0..100
- **thresholdWeeklyPercent**：Option<u32>; missing/null preserves stored value; supplied range 0..100
- **enabled**：Option<bool>; missing/null preserves stored enabled state
- **parse_order[0]**：app
- **parse_order[1]**：threshold5hPercent
- **parse_order[2]**：thresholdWeeklyPercent
- **parse_order[3]**：enabled
- **validation**：0x140E713A0 handles optional u32; 0x140E711B0 optional bool; bytes payload and wrong types reject; changed settings increment revision saturating at i64::MAX

**成功返回 DTO 与序列化边界**

- **envelope.schemaVersion**：u32; non-null; constructors use 1
- **envelope.success**：bool; non-null
- **envelope.code**：String; non-null
- **envelope.message**：String; non-null
- **envelope.warnings**：Vec<String>; non-null
- **envelope.data**：per-command type; non-null on successful business result
- **data.autoSwitch.enabled**：bool
- **data.autoSwitch.threshold5hPercent**：u32
- **data.autoSwitch.thresholdWeeklyPercent**：u32
- **data.autoSwitch.serviceState**：enum string: running | stopped | notInstalled | unknown
- **data.autoSwitch.serviceLabel**：String
- **serialization_eas[0]**：0x140f57bb0
- **serialization_eas[1]**：0x140eace80
- **serialization_eas[2]**：0x140eb0ad0

**错误与 IPC 路径**

- **envelope**：Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result
- **argument**：invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic
- **serialization**：serializer Result error is formatted and sent as reject string via 0x140344ef0
- **business[0]**：settings mutex poisoned: poisoned lock: another task failed inside
- **business[1]**：threshold5hPercent or thresholdWeeklyPercent >100: validation error before settings commit
- **business[2]**：account-domain lock / read / scheduled-task update / settings atomic-write failure: structured app error rendered as string
- **business[3]**：AUTO_SWITCH_TRANSIENT_CLEANUP_FAILED: disabling cleanup fails
- **business[4]**：RUNTIME_REFRESH_FAILED_AFTER_AUTO_SWITCH_UPDATE: config already committed but runtime refresh failed; do not report rollback or uncommitted state
- **ordering**：Windows scheduled-task transition is attempted when enabled changes; settings write failures attempt restore of previous service enabled state, combined error records restore failure

**⚠ 副作用**

- **[0]**：⚠ update stored automatic switching policy and account-domain settings
- **[1]**：⚠ create/delete Windows scheduled task when enabled changes; task name label dev.aimami.auto-switch
- **[2]**：⚠ disabling performs transient-state cleanup; update is followed by runtime refresh
- **[3]**：unchanged thresholds/enabled avoid unnecessary config write; failures after commit preserve committed distinction

**业务终点**

- guarded settings read → validate thresholds → scheduled-task transition → atomic settings commit → transient cleanup → runtime refresh → autoSwitch result

**Windows 边界**

- Windows uses schtasks rather than macOS launchd; same Windows result includes serviceState and serviceLabel; scheduled task and process operations only statically read, never executed.

**已确认实现链**

- **[0].ea**：0x14093bab0
- **[0].role**：async command poll and optional IPC fields
- **[0].terminus_type**：async_body
- **[1].ea**：0x140133b20
- **[1].role**：blocking configuration mutation worker
- **[1].terminus_type**：business_body
- **[2].ea**：0x140c94f20
- **[2].role**：threshold range, revision, scheduled task, settings commit, cleanup and DTO
- **[2].terminus_type**：business_body
- **[3].ea**：0x140c9a630
- **[3].role**：enable/disable platform service
- **[3].terminus_type**：platform
- **[4].ea**：0x140f23450
- **[4].role**：schtasks create + verify task installed
- **[4].terminus_type**：process
- **[5].ea**：0x140f23cf0
- **[5].role**：schtasks delete + verify state
- **[5].terminus_type**：process
- **[6].ea**：0x14181e930
- **[6].role**：child process output / status boundary
- **[6].terminus_type**：process
- **[7].ea**：0x140c81e90
- **[7].role**：serialize and commit settings
- **[7].terminus_type**：filesystem
- **[8].ea**：0x140e42c20
- **[8].role**：atomic temporary write, flush, replace
- **[8].terminus_type**：filesystem
- **[9].ea**：0x140e437a0
- **[9].role**：MoveFileExW replacement flags 9 and retry
- **[9].terminus_type**：windows_api
- **[10].ea**：0x1409b5e10
- **[10].role**：post-commit runtime refresh Future::poll
- **[10].terminus_type**：async_body
- **[11].ea**：0x1409bf790
- **[11].role**：refresh active runtime; join worker and reconcile
- **[11].terminus_type**：business_body
- **[12].ea**：0x140f57bb0
- **[12].role**：envelope serialization
- **[12].terminus_type**：response
- **[13].ea**：0x140eb0ad0
- **[13].role**：autoSwitch exact fields
- **[13].terminus_type**：response
- **[14].ea**：0x140344ef0
- **[14].role**：IPC resolver
- **[14].terminus_type**：ipc

### `confirm_pending_auto_switch_and_restart_codex`

入口 `0x140995ec0`；body/poll `0x1400475c0`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-antigravity-and-system-run-platform.jsonl` 第 3 行。

**请求参数与校验**

- **business_arguments**：[]
- **injected[0]**：app handle
- **validation**：managed mutation/settings state required; acquire mutation gate, settings guard and .account-transition.lock before confirming pending switch; pending target is taken from stored state, not arbitrary IPC account key

**成功返回 DTO 与序列化边界**

- **envelope.schemaVersion**：u32; non-null; constructors use 1
- **envelope.success**：bool; non-null
- **envelope.code**：String; non-null
- **envelope.message**：String; non-null
- **envelope.warnings**：Vec<String>; non-null
- **envelope.data**：per-command type; non-null on successful business result
- **data.previousAccountKey**：Option<String>; null
- **data.activeAccountKey**：String
- **data.activeAccount**：AccountView
- **data.authUpdated**：bool
- **data.registryUpdated**：bool
- **definitions.AccountView.accountKey**：String
- **definitions.AccountView.email**：String
- **definitions.AccountView.alias**：String
- **definitions.AccountView.accountName**：Option<String>; null
- **definitions.AccountView.workspaceName**：Option<String>; null
- **definitions.AccountView.profileName**：Option<String>; null
- **definitions.AccountView.plan**：enum String; 0x140EA8820
- **definitions.AccountView.planSource**：Option<enum String>; null
- **definitions.AccountView.planObservedAt**：Option<i64>; null
- **definitions.AccountView.authMode**：enum String: chatgpt | apikey | session
- **definitions.AccountView.hasActiveSubscription**：Option<bool>; null
- **definitions.AccountView.subscriptionExpiresAt**：Option<i64>; null
- **definitions.AccountView.subscriptionWillRenew**：Option<bool>; null
- **definitions.AccountView.subscriptionStatus**：enum String: active | inactive | unknown | stale
- **definitions.AccountView.subscriptionSource**：Option<enum String>; null
- **definitions.AccountView.subscriptionObservedAt**：Option<i64>; null
- **definitions.AccountView.isActive**：bool
- **definitions.AccountView.createdAt**：i64
- **definitions.AccountView.lastUsedAt**：Option<i64>; null
- **definitions.AccountView.lastUsageAt**：Option<i64>; null
- **definitions.AccountView.usageSource**：enum String; 0x140DAC390
- **definitions.AccountView.primaryWindow**：Option<UsageWindow>; null
- **definitions.AccountView.secondaryWindow**：Option<UsageWindow>; null
- **definitions.AccountView.availableResetCredits**：Option<i32>; null
- **definitions.AccountView.tokenStatus**：Option<TokenStatus>; omitted when None
- **definitions.UsageWindow.usedPercent**：f64; JSON null for nonfinite
- **definitions.UsageWindow.remainingPercent**：u32
- **definitions.UsageWindow.windowMinutes**：Option<i32>; null
- **definitions.UsageWindow.resetsAt**：Option<i64>; null
- **definitions.TokenStatus.code**：enum String
- **definitions.TokenStatus.credentialGeneration**：Option<String>; omitted when None
- **definitions.TokenStatus.accessTokenExpiresAt**：Option<i64>; omitted when None
- **serialization_eas[0]**：0x140f53970
- **serialization_eas[1]**：0x140eaa970
- **serialization_eas[2]**：0x140eaf510
- **serialization_eas[3]**：0x140eb1510
- **serialization_eas[4]**：0x140eafe50

**错误与 IPC 路径**

- **envelope**：Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result
- **argument**：invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic
- **serialization**：serializer Result error is formatted and sent as reject string via 0x140344ef0
- **business[0]**：mutation gate unavailable: formatted operation error
- **business[1]**：settings mutex poison/read or .account-transition.lock acquisition error: reject string
- **business[2]**：pending-switch resolution/snapshot or auth/registry update failures: formatted app error
- **business[3]**：rollback capture/restart/restore failures are separately formatted; SWITCH_ROLLBACK_CAPTURE_FAILED is explicit diagnostic branch
- **business[4]**：blocking task join failure formats JoinError; Pending is not Err
- **transaction**：capture rollback state, stop/confirm/update/restart; failed execution can invoke auth/registry restoration before error return

**⚠ 副作用**

- **[0]**：⚠ stop/restart native Codex/ChatGPT process
- **[1]**：⚠ update active auth and registry state for pending account
- **[2]**：⚠ rollback restores captured state when confirmation/restart fails; release transition/mutation guards on completion
- **[3]**：emit account_switch diagnostic events; final response reports authUpdated and registryUpdated

**业务终点**

- 0x1409beda0 submits confirmation worker → 0x1400475c0 enforces mutation/transition gates and switch/rollback/restart → successful AccountView + flags serialized

**Windows 边界**

- Windows native process launch includes installed executable and Microsoft Store alternatives; .account-transition.lock and app-managed mutation guard are separate. No process stopped or restarted during analysis.

**已确认实现链**

- **[0].ea**：0x140995ec0
- **[0].role**：Tauri command Future::poll
- **[0].terminus_type**：async_body
- **[1].ea**：0x1409beda0
- **[1].role**：join confirmation business task
- **[1].terminus_type**：async_body
- **[2].ea**：0x1400475c0
- **[2].role**：pending switch transaction and rollback
- **[2].terminus_type**：business_body
- **[3].ea**：0x140344280
- **[3].role**：CodexMutationGate acquire
- **[3].terminus_type**：state
- **[4].ea**：0x140337a50
- **[4].role**：account-transition filesystem lock
- **[4].terminus_type**：filesystem_lock
- **[5].ea**：0x140ecec70
- **[5].role**：pending-switch confirmation core
- **[5].terminus_type**：business_body
- **[6].ea**：0x140ecf6a0
- **[6].role**：captured rollback/switch state
- **[6].terminus_type**：persistence
- **[7].ea**：0x140f10650
- **[7].role**：platform native client restart
- **[7].terminus_type**：process
- **[8].ea**：0x140f53970
- **[8].role**：envelope serializer
- **[8].terminus_type**：response
- **[9].ea**：0x140eaa970
- **[9].role**：previous/active/account/authUpdated/registryUpdated fields
- **[9].terminus_type**：response
- **[10].ea**：0x140eaf510
- **[10].role**：AccountView exact field and optional serialization
- **[10].terminus_type**：response
- **[11].ea**：0x140344ef0
- **[11].role**：IPC resolver
- **[11].terminus_type**：ipc

### `detect_api_proxy_config`

入口 `0x1409394a0`；body/poll `0x1401343a0`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-antigravity-and-system-run-platform.jsonl` 第 4 行。

**请求参数与校验**

- **business_arguments**：[]
- **injected[0]**：app handle
- **validation**：load saved API client config under settings lock; no IPC URL or filesystem path accepted

**成功返回 DTO 与序列化边界**

- **envelope.schemaVersion**：u32; non-null; constructors use 1
- **envelope.success**：bool; non-null
- **envelope.code**：String; non-null
- **envelope.message**：String; non-null
- **envelope.warnings**：Vec<String>; non-null
- **envelope.data**：per-command type; non-null on successful business result
- **data.found**：bool
- **data.mode**：enum string direct | manual
- **data.url**：Option<String>; null
- **data.probe.code**：String
- **data.probe.reachable**：bool
- **data.probe.statusCode**：Option<u16>; null
- **data.probe.message**：String
- **serialization_eas[0]**：0x140f569f0
- **serialization_eas[1]**：0x140eae210
- **serialization_eas[2]**：0x140eae0c0

**错误与 IPC 路径**

- **envelope**：Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result
- **argument**：invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic
- **serialization**：serializer Result error is formatted and sent as reject string via 0x140344ef0
- **business[0]**：settings read/poison error rejects before detector
- **business[1]**：candidate probe invalid_config / client_build_failed / network_error are structured probe results
- **business[2]**：no reachable candidate produces found=false plus explanatory probe rather than IPC transport success implying candidate found
- **http**：Any received HTTP status makes reachable=true, including authorization/rate-limit/server errors; statusCode is preserved

**⚠ 副作用**

- **[0]**：statically observed candidate collection and HTTP probe behavior; may initialize API client cache when invoked
- **[1]**：no saved configuration commit in detector path

**业务终点**

- saved config read → candidate detector 0x140b7e5a0 → normalized client + HTTP status probe → found/mode/url/probe response

**Windows 边界**

- Binary-only static contract; host settings and network were never inspected or used to execute this command.

**已确认实现链**

- **[0].ea**：0x1409394a0
- **[0].role**：async command and join-result serialization
- **[0].terminus_type**：async_body
- **[1].ea**：0x1401343a0
- **[1].role**：read saved config and construct detector result envelope
- **[1].terminus_type**：business_body
- **[2].ea**：0x1407e2a20
- **[2].role**：locked account/settings config read
- **[2].terminus_type**：filesystem
- **[3].ea**：0x140b7e5a0
- **[3].role**：ordered candidate collection and first reachable result
- **[3].terminus_type**：business_body
- **[4].ea**：0x140b7dab0
- **[4].role**：probe validation, client build, request, status/error mapping
- **[4].terminus_type**：http
- **[5].ea**：0x140b7d610
- **[5].role**：normalize direct/manual and allowed URL schemes
- **[5].terminus_type**：validation
- **[6].ea**：0x140b7c2e0
- **[6].role**：client cache/build boundary
- **[6].terminus_type**：http_client
- **[7].ea**：0x1413c2b70
- **[7].role**：request execute boundary
- **[7].terminus_type**：http
- **[8].ea**：0x140eae210
- **[8].role**：found/mode/url/probe fields
- **[8].terminus_type**：response
- **[9].ea**：0x140344ef0
- **[9].role**：IPC resolver
- **[9].terminus_type**：ipc

### `export_debug_bundle`

入口 `0x1409945e0`；body/poll `0x1401978f0`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-antigravity-and-system-run-platform.jsonl` 第 5 行。

**请求参数与校验**

- **targetPath**：required String; decoded by 0x140E71A80
- **injected[0]**：autostart manager state
- **validation**：target path is decoded before worker; worker captures selected output path plus settings/runtime snapshot; destination errors are returned

**成功返回 DTO 与序列化边界**

- **envelope.schemaVersion**：u32; non-null; constructors use 1
- **envelope.success**：bool; non-null
- **envelope.code**：String; non-null
- **envelope.message**：String; non-null
- **envelope.warnings**：Vec<String>; non-null
- **envelope.data**：per-command type; non-null on successful business result
- **data.targetPath**：String
- **data.fileName**：String
- **data.bytes**：u64
- **data.summary**：String
- **data.targetMode**：String
- **data.hasIssues**：bool
- **serialization_eas[0]**：0x140f59000
- **serialization_eas[1]**：0x140dab6f0

**错误与 IPC 路径**

- **envelope**：Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result
- **argument**：invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic
- **serialization**：serializer Result error is formatted and sent as reject string via 0x140344ef0
- **business[0]**：state resolution/targetPath decode failure rejects
- **business[1]**：worker join failure is formatted
- **business[2]**：runtime/settings snapshot errors are recorded as diagnostic data where handled
- **business[3]**：ZIP construction/serialization/output-file creation/write/finalization errors propagate as formatted export failure
- **collection**：transitioning snapshots annotate snapshotState/transitionTarget/transitionPhase/stableStateChecksSkipped; no empty-success interpretation on collection failure

**⚠ 副作用**

- **[0]**：read and redact diagnostic/settings/runtime/log/database metadata
- **[1]**：⚠ create/write selected ZIP destination; may replace existing destination according to file-create semantics
- **[2]**：collection body explicitly avoids stopping Codex, repairs, probe writes or opening Codex DBs read-write; output ZIP is a write

**业务终点**

- 0x140dd3170 collects/redacts snapshot, creates summary.md + manifest.json + fixture/router-fixture.json, writes ZIP and returns path/name/bytecount/summary/mode/issues

**Windows 边界**

- Windows diagnostic snapshot only; no app run/stop/repair/upload performed; selected-path output behavior was read statically.

**已确认实现链**

- **[0].ea**：0x1409945e0
- **[0].role**：Tauri validation and worker/log/error envelope
- **[0].terminus_type**：async_body
- **[1].ea**：0x1401978f0
- **[1].role**：capture selected path and execute export
- **[1].terminus_type**：business_body
- **[2].ea**：0x140dd3170
- **[2].role**：full diagnostic collection/redaction/ZIP writer body; bridge truncation recovered in chunks
- **[2].terminus_type**：business_body
- **[3].ea**：0x140d6ef30
- **[3].role**：ZIP entry writing
- **[3].terminus_type**：archive_write
- **[4].ea**：0x140d6f130
- **[4].role**：archive assembly
- **[4].terminus_type**：archive_write
- **[5].ea**：0x140f59000
- **[5].role**：response envelope serializer
- **[5].terminus_type**：response
- **[6].ea**：0x140dab6f0
- **[6].role**：targetPath/fileName/bytes/summary/targetMode/hasIssues serializer
- **[6].terminus_type**：response
- **[7].ea**：0x140344ef0
- **[7].role**：IPC resolver
- **[7].terminus_type**：ipc

### `get_hotspot_display`

入口 `0x1409a5c80`；body/poll `0x1401352e0`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-antigravity-and-system-run-platform.jsonl` 第 7 行。

**请求参数与校验**

- **business_arguments**：[]
- **injected[0]**：app handle
- **validation**：read enabled/source settings; poisoned lock is an error; ordinary settings load error falls back to source=null

**成功返回 DTO 与序列化边界**

- **wire_type**：bare object; no schemaVersion envelope
- **fields.source**：codex | antigravity | null
- **fields.antigravityQuota**：QuotaPercent | null
- **definitions.QuotaPercent.fiveHours**：integer 0..100 | null
- **definitions.QuotaPercent.weekly**：integer 0..100 | null
- **serialization**：source 0 codex / 1 antigravity / 2 disabled(null); quota 0x140172E20 + existing Windows platform supplement; independent nullable fields

**错误与 IPC 路径**

- **envelope**：Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result
- **argument**：invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic
- **serialization**：serializer Result error is formatted and sent as reject string via 0x140344ef0
- **business[0]**：HOTSPOT_WORKER: task join error
- **business[1]**：initial settings mutex poison: poisoned lock: another task failed inside
- **business[2]**：ANTIGRAVITY_BUSY / ANTIGRAVITY_DATA_DIR / local quota failure: logged and represented as antigravityQuota=null; source remains antigravity
- **data_boundaries**：missing/empty/mismatched account or models returns quota object with both fields null; invalid/duplicate/missing model or nonfinite/out-of-range ratio nulls only that field; [0,1] ratios round(*100)

**⚠ 副作用**

- **[0]**：read preference and current local Antigravity snapshot
- **[1]**：reuse cache +204, guarded recheck/refill under refresh mutex +200; no preference mutation

**业务终点**

- get display body reads current source; only antigravity source resolves quota cache/local snapshot; construct bare source/quota result

**Windows 边界**

- Existing Windows response/platform supplements retained and live entry/worker/settings/quota helpers rechecked. No runtime window/usage query executed.

**已确认实现链**

- **[0].ea**：0x1409a5c80
- **[0].role**：async command + HOTSPOT_WORKER mapping
- **[0].terminus_type**：async_body
- **[1].ea**：0x1401352e0
- **[1].role**：blocking display worker
- **[1].terminus_type**：business_body
- **[2].ea**：0x1401718c0
- **[2].role**：settings lock/read and source mapping
- **[2].terminus_type**：filesystem
- **[3].ea**：0x140172e20
- **[3].role**：quota cache, recheck, local snapshot and computation
- **[3].terminus_type**：business_body
- **[4].ea**：0x140bfb390
- **[4].role**：local account/client snapshot
- **[4].terminus_type**：filesystem
- **[5].ea**：0x140c78680
- **[5].role**：map valid ratios to optional percent bytes
- **[5].terminus_type**：data_transform
- **[6].ea**：0x140344ef0
- **[6].role**：bare response via resolver
- **[6].terminus_type**：ipc

### `restart_codex`

入口 `0x140997fa0`；body/poll `0x1401330e0`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-antigravity-and-system-run-platform.jsonl` 第 10 行。

**请求参数与校验**

- **business_arguments**：[]
- **injected[0]**：app handle
- **validation**：resolve managed CodexMutationGate and acquire it before process stop/restart; failure returns formatted string

**成功返回 DTO 与序列化边界**

- **wire_type**：null on success (unit)
- **serialization**：0x1409984f0..0x1409987f2 constructs literal null; errors use resolver flag 1
- **envelope**：Tauri direct unit result; no schemaVersion data wrapper

**错误与 IPC 路径**

- **envelope**：Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result
- **argument**：invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic
- **serialization**：serializer Result error is formatted and sent as reject string via 0x140344ef0
- **business[0]**：mutation gate acquire failure: reject formatted operation error
- **business[1]**：stop workflow 0x140F0EA90 failure: format and reject
- **business[2]**：launch/restart 0x140F10650 failure: format and reject; includes missing Microsoft Store app and no process observed after launch
- **business[3]**：worker join failure: formatted JoinError
- **pending**：0x14100EEC0 result 2 is Pending; unit success sentinel -1 emits null

**⚠ 副作用**

- **[0]**：⚠ stop/terminate selected native Codex/ChatGPT process and launch it again
- **[1]**：refresh process/application path cache used by platform launcher
- **[2]**：mutation gate released at worker completion

**业务终点**

- guarded worker → stop workflow → Windows executable/Store launcher → launch verification → unit null or reject string

**Windows 边界**

- Uses Windows process discovery and Store-aware app launch; this command restarts native Codex/ChatGPT, not the Tauri host itself. No process write executed.

**已确认实现链**

- **[0].ea**：0x140997fa0
- **[0].role**：entry poll and direct unit/null result
- **[0].terminus_type**：async_body
- **[1].ea**：0x1401330e0
- **[1].role**：mutation-guarded stop + restart body
- **[1].terminus_type**：business_body
- **[2].ea**：0x140344280
- **[2].role**：operation gate
- **[2].terminus_type**：state
- **[3].ea**：0x140f0ea90
- **[3].role**：Windows stop workflow and process enumeration/verification
- **[3].terminus_type**：process
- **[4].ea**：0x140f10650
- **[4].role**：Windows native executable / Store launch decision and errors
- **[4].terminus_type**：process
- **[5].ea**：0x140f2d970
- **[5].role**：spawn executable and check process observed
- **[5].terminus_type**：process
- **[6].ea**：0x14181e8b0
- **[6].role**：spawn process handle result
- **[6].terminus_type**：process
- **[7].ea**：0x1418164d0
- **[7].role**：CreateProcessW implementation boundary
- **[7].terminus_type**：windows_api
- **[8].ea**：0x140344ef0
- **[8].role**：IPC unit/error resolver
- **[8].terminus_type**：ipc

### `set_auto_switch`

入口 `0x14093d5f0`；body/poll `0x1401335c0`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-antigravity-and-system-run-platform.jsonl` 第 11 行。

**请求参数与校验**

- **enabled**：required bool; parsed by 0x140E71E00
- **validation**：missing/nonboolean/bytes payload reject before business worker; thresholds are absent in worker and existing values are preserved

**成功返回 DTO 与序列化边界**

- **envelope.schemaVersion**：u32; non-null; constructors use 1
- **envelope.success**：bool; non-null
- **envelope.code**：String; non-null
- **envelope.message**：String; non-null
- **envelope.warnings**：Vec<String>; non-null
- **envelope.data**：per-command type; non-null on successful business result
- **data.autoSwitch.enabled**：bool
- **data.autoSwitch.threshold5hPercent**：u32
- **data.autoSwitch.thresholdWeeklyPercent**：u32
- **data.autoSwitch.serviceState**：enum string: running | stopped | notInstalled | unknown
- **data.autoSwitch.serviceLabel**：String
- **serialization_eas[0]**：0x140f57bb0
- **serialization_eas[1]**：0x140eb0ad0

**错误与 IPC 路径**

- **envelope**：Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result
- **argument**：invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic
- **serialization**：serializer Result error is formatted and sent as reject string via 0x140344ef0
- **business[0]**：settings mutex poisoned: poisoned lock: another task failed inside
- **business[1]**：threshold5hPercent or thresholdWeeklyPercent >100: validation error before settings commit
- **business[2]**：account-domain lock / read / scheduled-task update / settings atomic-write failure: structured app error rendered as string
- **business[3]**：AUTO_SWITCH_TRANSIENT_CLEANUP_FAILED: disabling cleanup fails
- **business[4]**：RUNTIME_REFRESH_FAILED_AFTER_AUTO_SWITCH_UPDATE: config already committed but runtime refresh failed; do not report rollback or uncommitted state
- **ordering**：Windows scheduled-task transition is attempted when enabled changes; settings write failures attempt restore of previous service enabled state, combined error records restore failure

**⚠ 副作用**

- **[0]**：⚠ enable/disable scheduled task and persist enabled state; retain threshold values
- **[1]**：⚠ disabling clears transient state; committed update triggers runtime refresh

**业务终点**

- enabled-only guarded mutation → same shared auto-switch commit/refresh contract

**Windows 边界**

- Windows scheduled task service label dev.aimami.auto-switch; no schtasks invocation executed.

**已确认实现链**

- **[0].ea**：0x14093d5f0
- **[0].role**：async entry + required enabled argument
- **[0].terminus_type**：async_body
- **[1].ea**：0x1401335c0
- **[1].role**：worker passes absent threshold flags to shared configuration mutation
- **[1].terminus_type**：business_body
- **[2].ea**：0x140c94f20
- **[2].role**：threshold range, revision, scheduled task, settings commit, cleanup and DTO
- **[2].terminus_type**：business_body
- **[3].ea**：0x140c9a630
- **[3].role**：enable/disable platform service
- **[3].terminus_type**：platform
- **[4].ea**：0x140f23450
- **[4].role**：schtasks create + verify task installed
- **[4].terminus_type**：process
- **[5].ea**：0x140f23cf0
- **[5].role**：schtasks delete + verify state
- **[5].terminus_type**：process
- **[6].ea**：0x14181e930
- **[6].role**：child process output / status boundary
- **[6].terminus_type**：process
- **[7].ea**：0x140c81e90
- **[7].role**：serialize and commit settings
- **[7].terminus_type**：filesystem
- **[8].ea**：0x140e42c20
- **[8].role**：atomic temporary write, flush, replace
- **[8].terminus_type**：filesystem
- **[9].ea**：0x140e437a0
- **[9].role**：MoveFileExW replacement flags 9 and retry
- **[9].terminus_type**：windows_api
- **[10].ea**：0x1409b5e10
- **[10].role**：post-commit runtime refresh Future::poll
- **[10].terminus_type**：async_body
- **[11].ea**：0x1409bf790
- **[11].role**：refresh active runtime; join worker and reconcile
- **[11].terminus_type**：business_body
- **[12].ea**：0x140f57bb0
- **[12].role**：envelope serialization
- **[12].terminus_type**：response
- **[13].ea**：0x140eb0ad0
- **[13].role**：autoSwitch exact fields
- **[13].terminus_type**：response
- **[14].ea**：0x140344ef0
- **[14].role**：IPC resolver
- **[14].terminus_type**：ipc

### `set_hotspot_source`

入口 `0x1409a6ce0`；body/poll `0x140134a90`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-antigravity-and-system-run-platform.jsonl` 第 12 行。

**请求参数与校验**

- **source**：required externally tagged enum; codex | antigravity; string or Serde enum map accepted
- **enabled**：required bool
- **parse_order[0]**：source
- **parse_order[1]**：enabled
- **validation**：unknown enum/type/missing/bytes payload rejects before worker; target enabled?requested:(current==requested?null:current); no-op and same-source missing-window cases distinguished

**成功返回 DTO 与序列化边界**

- **wire_type**：bare codex | antigravity | null; no schemaVersion envelope
- **nullability**：disable current source / already disabled returns null; disabling other source preserves current source

**错误与 IPC 路径**

- **envelope**：Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result
- **argument**：invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic
- **serialization**：serializer Result error is formatted and sent as reject string via 0x140344ef0
- **business[0]**：HOTSPOT_WORKER: task join failure
- **business[1]**：poisoned lock: another task failed inside: initial settings read lock poison
- **business[2]**：HOTSPOT_BUSY: operation guard occupied/poisoned or settings lock poison during save
- **business[3]**：HOTSPOT_NOT_SUPPORTED: support flag low bit false
- **business[4]**：runtime error: <underlying error> or receiving on a closed channel: platform support request transport
- **business[5]**：HOTSPOT_CLOSE_FAILED: close submission error or window still present after ~2s, 20ms polling
- **business[6]**：HOTSPOT_SAVE_FAILED: reread or save fails
- **business[7]**：HOTSPOT_OPEN_FAILED: opening fails; changing target tries restore previous preferences; same-source reopen skips restore
- **notification**：hotspot-display-changed send failure is logged; does not change successful operation result
- **rollback**：failed switch open attempts preference restore without reopening old window; disable close failure occurs after saving disabled preference, with no observed preference rollback

**⚠ 副作用**

- **[0]**：⚠ close old hotspot window before switching source
- **[1]**：persist hotspot.enabled/source; disabled internally stores source=codex while external result is null
- **[2]**：open/reopen hotspot window; on failure changing target attempts restore previous preference
- **[3]**：emit hotspot-display-changed with false payload to existing hotspot window; notification errors only logged

**业务终点**

- source/boolean validation → operation lock → target/no-op decision → Windows support request if opening → close/save/open or disable → notification → bare source/null result

**Windows 边界**

- Windows event type 0x1C through callback slot +0x18 returns callback 0, mapped to supported=1; no OS-version/hardware probe in this support path; PostMessageW submission failure preserves runtime error. No window operations executed.

**已确认实现链**

- **[0].ea**：0x1409a6ce0
- **[0].role**：source/enabled decode, join and response
- **[0].terminus_type**：async_body
- **[1].ea**：0x140134a90
- **[1].role**：entire operation target/no-op/support/close/save/open transaction
- **[1].terminus_type**：business_body
- **[2].ea**：0x1401718c0
- **[2].role**：read current preference
- **[2].terminus_type**：filesystem
- **[3].ea**：0x1401739b0
- **[3].role**：platform support request/event check
- **[3].terminus_type**：platform
- **[4].ea**：0x1406d16f0
- **[4].role**：lookup existing hotspot window
- **[4].terminus_type**：window
- **[5].ea**：0x1401728c0
- **[5].role**：close and timed disappearance check
- **[5].terminus_type**：window
- **[6].ea**：0x14012cde0
- **[6].role**：save preference with failure/restore paths
- **[6].terminus_type**：filesystem
- **[7].ea**：0x140171cf0
- **[7].role**：create/open window
- **[7].terminus_type**：window
- **[8].ea**：0x140172cb0
- **[8].role**：hotspot-display-changed false payload notification
- **[8].terminus_type**：event
- **[9].ea**：0x140344ef0
- **[9].role**：bare source/null or error resolver
- **[9].terminus_type**：ipc

### `test_api_proxy_config`

入口 `0x14093a600`；body/poll `0x140134090`；注册方式 `tokio_wrapper`；`CLOSED_STATIC`。来源 `<内部存储>/intermediate/aimami/1.2.8/windows-x64/nonrelay-closure-batch-antigravity-and-system-run-platform.jsonl` 第 13 行。

**请求参数与校验**

- **mode**：required enum direct | manual; 0x140F4A560 and string table 0x141C68D58
- **url**：Option<String>; missing/null allowed by IPC; manual mode then requires a nonempty trimmed URL
- **validation**：manual URL normalization and allowed schemes http/https/socks5/socks5h; direct ignores manual URL; optional saved credential context is loaded before probe

**成功返回 DTO 与序列化边界**

- **envelope.schemaVersion**：u32; non-null; constructors use 1
- **envelope.success**：bool; non-null
- **envelope.code**：String; non-null
- **envelope.message**：String; non-null
- **envelope.warnings**：Vec<String>; non-null
- **envelope.data**：per-command type; non-null on successful business result
- **data.code**：String
- **data.reachable**：bool
- **data.statusCode**：Option<u16>; null
- **data.message**：String
- **serialization_eas[0]**：0x140f552e0
- **serialization_eas[1]**：0x140eae0c0

**错误与 IPC 路径**

- **envelope**：Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result
- **argument**：invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic
- **serialization**：serializer Result error is formatted and sent as reject string via 0x140344ef0
- **business[0]**：invalid mode / wrong URL type rejects in argument parser
- **business[1]**：settings read/poison failure rejects
- **business[2]**：manual URL absent/empty/invalid scheme produces probe code invalid_config
- **business[3]**：client construction/cache lock failure produces client_build_failed
- **business[4]**：request execution failure produces network_error
- **business[5]**：any received status produces code ok / reachable=true / statusCode=received status; no successful-auth inference
- **request.url**：https://chatgpt.com/backend-api/accounts/check/v4-2023-04-27
- **request.headers**：User-Agent AiMaMi/1.2.8; optional Authorization/ChatGPT-Account-Id/Accept from saved account context; no credential values read by analysis

**⚠ 副作用**

- **[0]**：when invoked, performs configured probe and may populate reusable API client cache
- **[1]**：no persistent configuration save on test path

**业务终点**

- normalize direct/manual input → build/cache HTTP client → execute account-check request → preserve HTTP status or structured probe failure

**Windows 边界**

- Current Windows PE; no host configuration read and no probe/request executed.

**已确认实现链**

- **[0].ea**：0x14093a600
- **[0].role**：mode/url async command arm
- **[0].terminus_type**：async_body
- **[1].ea**：0x140134090
- **[1].role**：worker reads config and constructs test envelope
- **[1].terminus_type**：business_body
- **[2].ea**：0x140b7d610
- **[2].role**：URL required/trim/scheme validation
- **[2].terminus_type**：validation
- **[3].ea**：0x140b7dab0
- **[3].role**：probe codes/status/error mapping after execute
- **[3].terminus_type**：http
- **[4].ea**：0x140b7c2e0
- **[4].role**：cached client/build
- **[4].terminus_type**：http_client
- **[5].ea**：0x1413c2b70
- **[5].role**：HTTP request execution
- **[5].terminus_type**：http
- **[6].ea**：0x140eae0c0
- **[6].role**：probe exact fields
- **[6].terminus_type**：response
- **[7].ea**：0x140f552e0
- **[7].role**：envelope serializer
- **[7].terminus_type**：response
- **[8].ea**：0x140344ef0
- **[8].role**：IPC resolver
- **[8].terminus_type**：ipc
