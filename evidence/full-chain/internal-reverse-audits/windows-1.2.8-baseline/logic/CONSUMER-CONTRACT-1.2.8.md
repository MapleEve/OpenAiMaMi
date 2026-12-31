# 1.2.8 windows 非 Relay 95 命令消费者自足合同

当前封存状态：Phase 4 Tier-5，独立审查 **APPROVE**（`independent_review_status="approved"`）。仅对 95 个非 Relay 生产命令（macOS 95 + Windows 95 个平台结果），`consumerStartReady=true`、`strictImplementationUse=true`、`readyToImplement=true`、`implementation_use=true`、`gate_accepted=true`；`dim6="PASS_STATIC_ACCEPTANCE_MAPPING"`。授权模式为 `reverse_guided_six_dim_static_accepted_no_live_parity_claim`。

`full_leaf_100=false`、`full_leaf_100_definition_v2=false`、`live_reference=false`、`runtime_tests_executed=false`、`fullAppCoverageStatus="not-full-app"`。静态验收草案不代表已执行测试、真机一致性或全 App 完成。`custom_instructions×5` 仍为 `do_not_implement`（`true_gap_no_backend_handler`）；Relay excluded，voice/audio/capture/runtime-settings/trigger-listener 原排除面不变。禁止跨平台补齐字段、错误、OS 行为或嵌套 DTO 的未证明默认值与 nullability。

本合同保留全部 95 命令的输入校验、返回 DTO（含有证据的字段和省略规则）、错误、破坏性 ⚠ 副作用与原生终点。未证明的嵌套类型、默认值、完整字段集和运行时行为保持未证明，不可从另一平台推导。成功 JSON、业务信封、Tauri String reject 必须按逐命令合同区分；禁止统一改写为 success:false。

Windows 为独立 PE32+ x64；输入 39,719,936 B，SHA-256 `20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546`。注册 54 tokio_wrapper + 41 dispatcher_direct；Windows PathResolver、凭据存储、CreateProcessW、MoveFileExW 等仅在已记录命令中适用。

## 命令索引（95 行）

| command | module | input / validation | output DTO | error | ⚠ side effects | consumer_action |
| --- | --- | --- | --- | --- | --- | --- |
| `begin_antigravity_oauth_login` | antigravity | {"onEvent":"required Tauri Channel; parsed by 0x1403e9090","injected":["app handle"],"validation":"channel must deserialize; resolve app data directory before registering; global OAuth slot must be idle; callback accepted only after callback result validation; timer 300 seconds"} | {"envelope":{"schemaVersion":"u32; non-null; constructors use 1","success":"bool; non-null","code":"String; non-null","message":"String; non-null","warnings":"Vec<String>; non-null","data":"per-command type; non-null on successful business result"},"data":{"warnings":"Vec<String>; always serialized","importedAccountId":"Option<String>; absent when None","res…（完整条件见同平台命令合同） | {"envelope":"Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result","argument":"invalid args <key> for command <command>: <serde error>; bytes payload rejected before business logic","serialization":"serializer Result error is formatted and sent as reject string via 0x140344ef0","business":["ANTIGRAVITY_DATA_DIR: PathResolver fails","A…（完整条件见同平台命令合同） | ["register local callback listener /oauth-callback; open authorization URL in browser; emit waiting and saving events","token exchange/profile acquisition and account import under business operation lock","⚠ persist account registry and credential vault; prior account state may be updated","cleanup OAuth session/cancel handles/listener resources on terminal …（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `begin_chatgpt_oauth_login` | supplementary | {"wire_arguments":{},"validation":"No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used"} | {"transport":"Tauri invoke resolves JSON on success and rejects a string for request, business or serialization errors","encoder":"0x140f54630","fields":{"schemaVersion":{"type":"integer(i32)=1","nullable":false,"optional":false},"success":{"type":"boolean=true","nullable":false,"optional":false},"code":{"type":"string=\"ok\"","nullable":false,"optional":fal…（完整条件见同平台命令合同） | {"transport":"Tauri rejects String for request/OAuth/HTTP/commit/encoding/JoinError failures; success uses envelope","branches":[{"condition":"AppHandle decode/lookup fails","path":"0x1406ca800 -> rejection; body not entered"},{"condition":"global attempt absent/replaced/cancelled","message":"OAUTH_CANCELLED: 用户已取消授权。","path":"attempt-id/stage/cancel flag ch…（完整条件见同平台命令合同） | ["⚠ Establishes pending OAuth attempt/cancellation sender, binds localhost listener and launches system browser","⚠ On valid callback exchanges code via standard HTTP OAuth, persists account/auth state under mutation gate and .account-transition.lock; client stop/relaunch/update may occur","⚠ Commit guard saves existing active account before new credential c…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `cancel_antigravity_oauth_login` | supplementary | {"wire_arguments":{"id":{"type":"string","required":true,"nullable":false}},"validation":"0x140e71a80 rejects missing/null/non-string; body compares exact length and bytes against current pending id"} | {"type":"boolean","nullable":false,"encoder":"0x14030f0f0","semantics":"true only for matching pending sender that is taken/signalled; false for absent, unmatched or already-taken sender; no envelope"} | {"transport":"reject string","branches":[{"condition":"invalid/missing id or state","path":"0x140e71a80 / 0x141a878e0 -> 0x140344ef0"},{"condition":"poisoned pending-login lock","message":"BUSY"}]} | ["⚠ Takes and clears matching pending OAuth sender and signals cancellation; unmatched id leaves pending state unchanged","No credential persistence or external request in body"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `cancel_chatgpt_oauth_login` | supplementary | {"wire_arguments":{},"validation":"No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used"} | {"type":"boolean","nullable":false,"encoder":"0x14030f0f0","semantics":"true for active attempt with option discriminant !=2 and stage byte !=2; false for absent/completed attempt; true branch marks cancellation even if sender option empty"} | {"transport":"reject string","branches":[{"condition":"global mutex poisoned","message":"poisoned lock: another task failed inside"}]} | ["⚠ Sets global cancellation flag, takes sender and signals it if available","No file persistence or credential access in command body"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `check_update_installability` | supplementary | {"business_arguments":[]} | {"transport":"resolve independent JSON object; not common envelope","encoder":"0x140f5e7c0","type":"object","nullable":false,"fields":{"canInstall":{"type":"boolean = true","nullable":false,"optional":false},"code":{"type":"string = ok","nullable":false,"optional":false},"executablePath":{"type":"string\|null","nullable":true,"optional":false},"bundlePath":{…（完整条件见同平台命令合同） | {"transport":"reject string (type tag 3); resolver discriminant 1, success 0","serialization":"JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO","resolver_ea":"0x140344ef0","current_exe":"GetModuleFileNameW error 被吞掉，executablePath=null；不将路径失败转为 canInstall=false","wrapper":"body 首 qword -1 才转字…（完整条件见同平台命令合同） | ["只读当前进程可执行路径，无磁盘写入。"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `clean` | supplementary | {"business_arguments":[],"managed_state":"dispatcher 注入 repository；互斥锁和账户域文件锁"} | {"transport":"Tauri resolve JSON / reject string; resolver discriminant 0 success, 1 error; no invented success=false response","encoder":"0x140f531e0","fields":{"schemaVersion":{"type":"i32 = 1","nullable":false,"optional":false},"success":{"type":"boolean = true","nullable":false,"optional":false},"code":{"type":"string = ok","nullable":false,"optional":fa…（完整条件见同平台命令合同） | {"transport":"reject string (type tag 3); resolver discriminant 1, success 0","serialization":"JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO","resolver_ea":"0x140344ef0","mutex":"poisoned lock: another task failed inside","repository":"账户域锁、读取 registry、持久化失败转 Display 错误字符串；后续清理部分失败可进入 warni…（完整条件见同平台命令合同） | ["⚠ 删除备份/失效记录，更新 registry 及关联持久化；写入临时文件并替换正式文件，失败清理临时文件。","⚠ 文件操作仅静态读取，真实删除/业务写入/执行 0 次。"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `clean_catalog_ghost_threads` | sessions-analytics-models | {"request_fields":{},"injected_states":["repo","mutationGate"],"validation":["Only injected repo and mutationGate states; no caller JSON payload fields.","Poisoned mutation gate rejects before body; require ChatGPTCodex/Codex absent and external writer scan empty.","Require usable complete ChatGPT thread-state store; 0x1402a9e80 rejects incomplete source rat…（完整条件见同平台命令合同） | {"ipc_success":"resolved JSON object","fields":{"schemaVersion":{"type":"i32 / JSON integer","nullable":false,"value":1},"success":{"type":"boolean","nullable":false,"value":true},"code":{"type":"string","nullable":false,"value":"ok"},"message":{"type":"string","nullable":false,"value":"Success"},"warnings":{"type":"array<{code:string,message:string}>","null…（完整条件见同平台命令合同） | [{"condition":"Injected state missing, required argument missing/null/wrong type","mapping":"Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error."},{"condition":"Business Result Err, join failure or JSON serialization failure","mapping":"Format error through 0x140f52790 or 0x1415…（完整条件见同平台命令合同） | ["⚠ Logical catalog invalidation, not SQL DELETE: 0x1402a4460 executes UPDATE local_thread_catalog SET missing_candidate = 1 WHERE host_id = ?2 AND thread_id = ?1; local host binding and selected thread IDs only.","Read official state database and rollout/projection evidence before candidate selection; missing desktop DB returns empty cleanup.","No backup, o…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `clean_global_state_tmp_files` | sessions-analytics-models | {"request_fields":{},"injected_states":["repo","mutationGate"],"validation":["Injected repo/mutationGate only; no request keys.","Same mutation-gate poisoning, desktop-exit and external-writer fail-closed checks as the other cleaners.","Only entries whose UTF-8 name is at least 30 bytes and begins exactly ..codex-global-state.json.tmp-; reject directories (0…（完整条件见同平台命令合同） | {"ipc_success":"resolved JSON object","fields":{"schemaVersion":{"type":"i32 / JSON integer","nullable":false,"value":1},"success":{"type":"boolean","nullable":false,"value":true},"code":{"type":"string","nullable":false,"value":"ok"},"message":{"type":"string","nullable":false,"value":"Success"},"warnings":{"type":"array<{code:string,message:string}>","null…（完整条件见同平台命令合同） | [{"condition":"Injected state missing, required argument missing/null/wrong type","mapping":"Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error."},{"condition":"Business Result Err, join failure or JSON serialization failure","mapping":"Format error through 0x140f52790 or 0x1415…（完整条件见同平台命令合同） | ["⚠ 0x1402a6f90 -> 0x141826320 -> 0x14182acf0 deletes eligible stale tmp files using DeleteFileW.","⚠ Access-denied fallback only when GetLastError()==5: reopen, SetFileInformationByHandle numeric information class 0x15, flags 0x13, size 4; close handle on both success and failure.","No backup or rollback journal is created on this deletion path; no SQLite/W…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `clean_missing_rollout_rows` | sessions-analytics-models | {"request_fields":{},"injected_states":["repo","mutationGate"],"validation":["Injected repo/mutationGate only.","Mutation lock, desktop-exit check, and external-writer scan must pass; complete official thread-state DB must be available.","0x1402a7a90 computes orphan rollout candidates first; any nonzero orphan candidate count rejects before missing-rollout r…（完整条件见同平台命令合同） | {"ipc_success":"resolved JSON object","fields":{"schemaVersion":{"type":"i32 / JSON integer","nullable":false,"value":1},"success":{"type":"boolean","nullable":false,"value":true},"code":{"type":"string","nullable":false,"value":"ok"},"message":{"type":"string","nullable":false,"value":"Success"},"warnings":{"type":"array<{code:string,message:string}>","null…（完整条件见同平台命令合同） | [{"condition":"Injected state missing, required argument missing/null/wrong type","mapping":"Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error."},{"condition":"Business Result Err, join failure or JSON serialization failure","mapping":"Format error through 0x140f52790 or 0x1415…（完整条件见同平台命令合同） | ["⚠ Calls 0x140202130 -> 0x140f32fd0 official thread/delete for the selected missing-rollout IDs; no direct local threads DELETE in this path.","⚠ Post-delete desktop catalog synchronization may set missing_candidate=1 via 0x1402a4460; synchronization failures are reported alongside results.","Observed guards: mutation lock, desktop/external-writer exit, com…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `clean_orphan_rollouts` | sessions-analytics-models | {"request_fields":{},"injected_states":["repo","mutationGate"],"validation":["Injected repo/mutationGate only.","Mutation lock, desktop-exit and external-writer scan gate; official complete thread-state source must be usable.","0x1402a7a90 selects actual orphan rollout IDs from current indexed rollout/state relationships; 0x1401c8a60 attributes bytes only to…（完整条件见同平台命令合同） | {"ipc_success":"resolved JSON object","fields":{"schemaVersion":{"type":"i32 / JSON integer","nullable":false,"value":1},"success":{"type":"boolean","nullable":false,"value":true},"code":{"type":"string","nullable":false,"value":"ok"},"message":{"type":"string","nullable":false,"value":"Success"},"warnings":{"type":"array<{code:string,message:string}>","null…（完整条件见同平台命令合同） | [{"condition":"Injected state missing, required argument missing/null/wrong type","mapping":"Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error."},{"condition":"Business Result Err, join failure or JSON serialization failure","mapping":"Format error through 0x140f52790 or 0x1415…（完整条件见同平台命令合同） | ["⚠ Official thread/delete invoked for selected orphan IDs through 0x140202130/0x140f32fd0; it is not an unguarded direct rollout file remove loop.","⚠ Desktop catalog missing_candidate update may follow confirmed deletion.","No local backup or rollback journal, explicit WAL-checkpoint prerequisite, or request dry-run branch observed; mutation/source/process…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `configure_auto_switch` | system-run-platform | {"threshold5hPercent":"Option<u32>; missing/null preserves stored value; supplied range 0..100","thresholdWeeklyPercent":"Option<u32>; missing/null preserves stored value; supplied range 0..100","enabled":"Option<bool>; missing/null preserves stored enabled state","parse_order":["app","threshold5hPercent","thresholdWeeklyPercent","enabled"],"validation":"0x1…（完整条件见同平台命令合同） | {"envelope":{"schemaVersion":"u32; non-null; constructors use 1","success":"bool; non-null","code":"String; non-null","message":"String; non-null","warnings":"Vec<String>; non-null","data":"per-command type; non-null on successful business result"},"data":{"autoSwitch":{"enabled":"bool","threshold5hPercent":"u32","thresholdWeeklyPercent":"u32","serviceState"…（完整条件见同平台命令合同） | {"envelope":"Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result","argument":"invalid args <key> for command <command>: <serde error>; bytes payload rejected before business logic","serialization":"serializer Result error is formatted and sent as reject string via 0x140344ef0","business":["settings mutex poisoned: poisoned lock: anot…（完整条件见同平台命令合同） | ["⚠ update stored automatic switching policy and account-domain settings","⚠ create/delete Windows scheduled task when enabled changes; task name label dev.aimami.auto-switch","⚠ disabling performs transient-state cleanup; update is followed by runtime refresh","unchanged thresholds/enabled avoid unnecessary config write; failures after commit preserve commi…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `confirm_pending_auto_switch_and_restart_codex` | system-run-platform | {"business_arguments":[],"injected":["app handle"],"validation":"managed mutation/settings state required; acquire mutation gate, settings guard and .account-transition.lock before confirming pending switch; pending target is taken from stored state, not arbitrary IPC account key"} | {"envelope":{"schemaVersion":"u32; non-null; constructors use 1","success":"bool; non-null","code":"String; non-null","message":"String; non-null","warnings":"Vec<String>; non-null","data":"per-command type; non-null on successful business result"},"data":{"previousAccountKey":"Option<String>; null","activeAccountKey":"String","activeAccount":"AccountView","…（完整条件见同平台命令合同） | {"envelope":"Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result","argument":"invalid args <key> for command <command>: <serde error>; bytes payload rejected before business logic","serialization":"serializer Result error is formatted and sent as reject string via 0x140344ef0","business":["mutation gate unavailable: formatted operati…（完整条件见同平台命令合同） | ["⚠ stop/restart native Codex/ChatGPT process","⚠ update active auth and registry state for pending account","⚠ rollback restores captured state when confirmation/restart fails; release transition/mutation guards on completion","emit account_switch diagnostic events; final response reports authUpdated and registryUpdated"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `default_debug_bundle_file_name` | supplementary | {"request":{},"validation":"No user arguments; current UTC timestamp formatted to %Y%m%d-%H%M%S."} | {"type":"string","nullable":false,"format":"AiMaMi-debug-bundle-{UTC %Y%m%d-%H%M%S}.zip","envelope":"Plain JSON string, no schemaVersion/success/data wrapper"} | {"delivery":"Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.","business_discriminants":{"2":"IO error: {detail}","3":"JSON error: {detail}","4":"TOML…（完整条件见同平台命令合同） | ["Reads current system clock and allocates a filename; does not create a ZIP/file or perform an upload."] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `delete_sessions` | sessions-analytics-models | {"request_fields":{"ids":{"type":"array<string>","nullable":false,"required":true,"default":"none"}},"injected_states":["repo","mutationGate"],"validation":["Required ids deserialized by 0x1403dfb00; missing/null/wrong type or nonstring array element rejected before business body.","Mutation gate and ChatGPTCodex/Codex exit gate; external writer scan must re…（完整条件见同平台命令合同） | {"ipc_success":"resolved JSON object","fields":{"schemaVersion":{"type":"i32 / JSON integer","nullable":false,"value":1},"success":{"type":"boolean","nullable":false,"value":true},"code":{"type":"string","nullable":false,"value":"ok"},"message":{"type":"string","nullable":false,"value":"Success"},"warnings":{"type":"array<{code:string,message:string}>","null…（完整条件见同平台命令合同） | [{"condition":"Injected state missing, required argument missing/null/wrong type","mapping":"Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error."},{"condition":"Business Result Err, join failure or JSON serialization failure","mapping":"Format error through 0x140f52790 or 0x1415…（完整条件见同平台命令合同） | ["⚠ Official thread/delete RPC with canonical threadId and 120-second request timeout; no client-side threads DELETE fallback.","⚠ After confirmed primary deletion 0x1402a4460 may mark desktop catalog records missing_candidate=1; if desktop starts again, skip sync with session_delete_client_refresh warning.","0x140f37320 emits bounded/redacted session deleti…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `delete_skill_backup` | supplementary | {"request":{"id":"required string; missing/null/non-string rejected by Tauri string decoder"},"native":"UTF-8 string passed unchanged to body; backup id guard separately specified in command branches"} | {"envelope":{"schemaVersion":"u32 = 1","success":"boolean = true","code":"string = ok","message":"string = success","warnings":"array = []","data":"command-specific object; see data_fields"},"data_fields":{"deletedBackupID":"string","remainingBackupCount":"u32 (list length narrowed to low 32 bits)"},"nullability":"All listed keys serialize, including null-va…（完整条件见同平台命令合同） | {"delivery":"Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.","business_discriminants":{"2":"IO error: {detail}","3":"JSON error: {detail}","4":"TOML…（完整条件见同平台命令合同） | ["⚠ Recursively deletes only the backup directory after id and directory/reparse guards pass; reloads list only after deletion succeeds.","No rollback after successful delete if later response encoding/delivery fails."] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `detect_api_proxy_config` | system-run-platform | {"business_arguments":[],"injected":["app handle"],"validation":"load saved API client config under settings lock; no IPC URL or filesystem path accepted"} | {"envelope":{"schemaVersion":"u32; non-null; constructors use 1","success":"bool; non-null","code":"String; non-null","message":"String; non-null","warnings":"Vec<String>; non-null","data":"per-command type; non-null on successful business result"},"data":{"found":"bool","mode":"enum string direct \| manual","url":"Option<String>; null","probe":{"code":"Stri…（完整条件见同平台命令合同） | {"envelope":"Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result","argument":"invalid args <key> for command <command>: <serde error>; bytes payload rejected before business logic","serialization":"serializer Result error is formatted and sent as reject string via 0x140344ef0","business":["settings read/poison error rejects before de…（完整条件见同平台命令合同） | ["statically observed candidate collection and HTTP probe behavior; may initialize API client cache when invoked","no saved configuration commit in detector path"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `dismiss_pending_auto_switch` | supplementary | {"wire_arguments":{},"validation":"No caller payload fields; only the injected state listed by the dispatcher is resolved","injected":["repo"]} | {"transport":{"resolve":"Successful JSON value; no extra Tauri wrapper is added","reject":"JSON string (Tauri invoke rejection), not a success envelope","serialization_failure":"JSON encoder failure is formatted with Display and rejected via 0x140344ef0"},"type":"boolean","nullable":false,"encoder":"0x14030f0f0","value":"false when no decodable pending reque…（完整条件见同平台命令合同） | [{"condition":"Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type","route":"0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm","wire":"Tauri rejection string; command/argument name included by native decoder","business_called":false},{"condition":"Repository mutex poison flag set","message":…（完整条件见同平台命令合同） | [{"warning":"⚠ config write","leaf":"0x140e42c20 -> 0x141815280 (file bytes) -> flush at 0x140e432c9 -> 0x140e437a0 -> 0x141a80640 MoveFileExW","flags":9,"flags_meaning":"MOVEFILE_REPLACE_EXISTING \| MOVEFILE_WRITE_THROUGH","failure_cleanup":"0x140e72d30 -> 0x140f48410 -> 0x141826320 -> 0x14182acf0 DeleteFileW; state 2 skips cleanup; otherwise file identity …（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `export_accounts_to_file` | accounts | {"arguments":{"targetPath":{"type":"string","required":true,"nullable":false,"reader":"0x140e71a80","default":"none"},"accountKeys":{"type":"array<string>","required":false,"nullable":true,"reader":"0x140e6e930","default":"None (absence/null); empty array remains Some([])"}},"serialization":"camelCase keys are read in the Windows entry; no macOS backend extr…（完整条件见同平台命令合同） | {"transport":"Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.","encoder":"0x140f55aa0","fields":{"schemaVersion":{"type":"integer(i32)=1","nullable":false,"optional":false},"success":{"type":"boolean=true","nullable":false,"optional":false},"code":{"type":"string=\"ok…（完整条件见同平台命令合同） | {"request":{"condition":"missing required key, wrong JSON type or invalid managed State extraction","mapping":"Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."},"join":{"condition":"spawn_blocking join error / panic / cancellation","mappin…（完整条件见同平台命令合同） | ["⚠ Writes/replaces the requested backup file using atomic staging and MoveFileExW; backup contains the selected account credential objects.","Reads registry and account snapshots; if selected active snapshot is unavailable, consults live auth under .live-auth.lock; unreadable entries may be skipped.","Creates/acquires account credential lock files while rea…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `export_debug_bundle` | system-run-platform | {"targetPath":"required String; decoded by 0x140E71A80","injected":["autostart manager state"],"validation":"target path is decoded before worker; worker captures selected output path plus settings/runtime snapshot; destination errors are returned"} | {"envelope":{"schemaVersion":"u32; non-null; constructors use 1","success":"bool; non-null","code":"String; non-null","message":"String; non-null","warnings":"Vec<String>; non-null","data":"per-command type; non-null on successful business result"},"data":{"targetPath":"String","fileName":"String","bytes":"u64","summary":"String","targetMode":"String","hasIs…（完整条件见同平台命令合同） | {"envelope":"Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result","argument":"invalid args <key> for command <command>: <serde error>; bytes payload rejected before business logic","serialization":"serializer Result error is formatted and sent as reject string via 0x140344ef0","business":["state resolution/targetPath decode failure r…（完整条件见同平台命令合同） | ["read and redact diagnostic/settings/runtime/log/database metadata","⚠ create/write selected ZIP destination; may replace existing destination according to file-create semantics","collection body explicitly avoids stopping Codex, repairs, probe writes or opening Codex DBs read-write; output ZIP is a write"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `export_session_markdown` | sessions-analytics-models | {"request_fields":{"sessionId":{"type":"string","nullable":false,"required":true,"default":"none"},"targetPath":{"type":"string","nullable":false,"required":true,"default":"none"}},"injected_states":["repo"],"validation":["Both fields use required String reader 0x140e71a80; missing/null/nonstrings rejected.","sessionId trimmed and must be nonempty; target se…（完整条件见同平台命令合同） | {"ipc_success":"resolved JSON object","fields":{"schemaVersion":{"type":"i32 / JSON integer","nullable":false,"value":1},"success":{"type":"boolean","nullable":false,"value":true},"code":{"type":"string","nullable":false,"value":"ok"},"message":{"type":"string","nullable":false,"value":"Success"},"warnings":{"type":"array<{code:string,message:string}>","null…（完整条件见同平台命令合同） | [{"condition":"Injected state missing, required argument missing/null/wrong type","mapping":"Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error."},{"condition":"Business Result Err, join failure or JSON serialization failure","mapping":"Format error through 0x140f52790 or 0x1415…（完整条件见同平台命令合同） | ["Create parent directory and export staged Markdown.","⚠ 0x140d718e0 writer may replace existing target via 0x140e437a0 MoveFileExW flags 9; buffered write, FlushFileBuffers, close, saved file-identity match at 0x140f48580 precede replacement.","⚠ On failure, 0x140e72d30 -> 0x140f48410 removes only the temporary path whose current identity matches saved ide…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `export_sessions_batch` | sessions-analytics-models | {"request_fields":{"ids":{"type":"array<string>","nullable":false,"required":true,"default":"none"},"targetDir":{"type":"string","nullable":false,"required":true,"default":"none"},"format":{"type":"string","nullable":false,"required":true,"default":"none"}},"injected_states":["repo"],"validation":["Required ids:String[], targetDir:String and format:String; n…（完整条件见同平台命令合同） | {"ipc_success":"resolved JSON object","fields":{"schemaVersion":{"type":"i32 / JSON integer","nullable":false,"value":1},"success":{"type":"boolean","nullable":false,"value":true},"code":{"type":"string","nullable":false,"value":"ok"},"message":{"type":"string","nullable":false,"value":"Success"},"warnings":{"type":"array<{code:string,message:string}>","null…（完整条件见同平台命令合同） | [{"condition":"Injected state missing, required argument missing/null/wrong type","mapping":"Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error."},{"condition":"Business Result Err, join failure or JSON serialization failure","mapping":"Format error through 0x140f52790 or 0x1415…（完整条件见同平台命令合同） | ["Create destination directory; write each selected session in Markdown or JSON branch with output-specific writer.","⚠ Writers 0x140d718e0/0x140d70da0 can replace a target via shared MoveFileExW(flags=9); name-collision search precedes writer and does not constitute an unconditional no-overwrite OS guarantee.","⚠ Failed staged files are deleted only after f…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `focus_main_window` | supplementary | {"business_arguments":[],"injected":"app"} | {"transport":"resolve JSON null on unit success / reject string","type":"null","nullable":true,"encoder":"0x14030f4d0"} | {"transport":"reject string (type tag 3); resolver discriminant 1, success 0","serialization":"JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO","resolver_ea":"0x140344ef0","app":"app 提取失败直接 reject；正常 body 返回 Ok unit，发送动作失败不改返回值","callback":"窗口状态查询或线程创建可失败；线程 spawn 失败 panic；不伪造窗口实际获得焦点"} | ["⚠ 提交主窗口显示、恢复、前置和焦点消息；可能创建工作线程。"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `force_kill_codex` | supplementary | {"business_arguments":[],"injected":"mutationGate；未提供有效 managed state 时走 Tauri 参数拒绝"} | {"transport":"Tauri resolve JSON / reject string; resolver discriminant 0 success, 1 error; no invented success=false response","encoder":"0x140f56c80","fields":{"schemaVersion":{"type":"i32 = 1","nullable":false,"optional":false},"success":{"type":"boolean = true","nullable":false,"optional":false},"code":{"type":"string = ok","nullable":false,"optional":fa…（完整条件见同平台命令合同） | {"transport":"reject string (type tag 3); resolver discriminant 1, success 0","serialization":"JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO","resolver_ea":"0x140344ef0","business":"枚举/终止/残存检查错误经 Display 转字符串拒绝；snapshot API 失败分支可能按空枚举处理","elevation":"ShellExecuteExW error1223 为用户取消，30秒等待超时有…（完整条件见同平台命令合同） | ["⚠ 强制终止匹配的 Codex/ChatGPT 进程树，必要时请求 UAC；运行外部 taskkill。","真实 kill / UAC / 外部执行 0 次。"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_account_reset_credit_history` | accounts | {"arguments":{"accountKey":{"type":"string","required":true,"nullable":false,"reader":"0x140e71a80","default":"none"},"cursor":{"type":"string","required":false,"nullable":true,"reader":"0x140e6fd80","default":"None","validation":"None is no query cursor; present cursor <=2048 UTF-8 bytes; reject control code points U+0000..001F and U+007F..009F. The returne…（完整条件见同平台命令合同） | {"transport":"Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.","encoder":"0x140f59f30","fields":{"schemaVersion":{"type":"integer(i32)=1","nullable":false,"optional":false},"success":{"type":"boolean=true","nullable":false,"optional":false},"code":{"type":"string=\"ok…（完整条件见同平台命令合同） | {"request":{"condition":"missing required key, wrong JSON type or invalid managed State extraction","mapping":"Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."},"join":{"condition":"spawn_blocking join error / panic / cancellation","mappin…（完整条件见同平台命令合同） | ["Reads registry and account credential snapshot to obtain the account request context.","Authenticated HTTP GET to the reset-credit history endpoint; no account/credit mutation in the command body.","Filters events to type=granted, validates and deduplicates IDs, parses occurred_at, sorts accepted events."] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_account_reset_credits` | accounts | {"arguments":{"accountKey":{"type":"string","required":true,"nullable":false,"reader":"0x140e71a80","default":"none"}},"serialization":"camelCase keys are read in the Windows entry; no macOS backend extrapolation.","validation_evidence":["0x1401c37b0","0x1401c3450","0x140e71a80"]} | {"transport":"Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.","encoder":"0x140f59cb0","fields":{"schemaVersion":{"type":"integer(i32)=1","nullable":false,"optional":false},"success":{"type":"boolean=true","nullable":false,"optional":false},"code":{"type":"string=\"ok…（完整条件见同平台命令合同） | {"request":{"condition":"missing required key, wrong JSON type or invalid managed State extraction","mapping":"Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."},"join":{"condition":"spawn_blocking join error / panic / cancellation","mappin…（完整条件见同平台命令合同） | ["Reads registry and credential context; performs authenticated read-only HTTP GET.","Filters credits to status=available, validates/deduplicates IDs, parses expires_at (invalid/missing becomes null), sorts entries; no credit-spending operation."] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_antigravity_applied_enhancements` | supplementary | {"wire_arguments":{},"validation":"No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used"} | {"transport":"Tauri invoke resolves JSON on success and rejects a string for request, business or serialization errors","encoder":"0x140f5ae90","fields":{"schemaVersion":{"type":"integer(i32)=1","nullable":false,"optional":false},"success":{"type":"boolean=true","nullable":false,"optional":false},"code":{"type":"string=\"ok\"","nullable":false,"optional":fal…（完整条件见同平台命令合同） | {"transport":"reject string","branches":[{"condition":"missing state","path":"0x141a878e0 -> 0x140344ef0"},{"condition":"outer/inner mutex poisoned","message":"BUSY"},{"condition":"JSON encoder failure","path":"0x140f5ae90 -> 0x14030abd0"}]} | ["Read-only in-memory snapshot; no persistent write; unlock/wake cleanup"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_antigravity_local_usage` | antigravity | {"business_arguments":[],"injected":["app handle"],"validation":"resolve local data root (0x141630FB0); obtain managed Antigravity State; no user path/input accepted"} | {"envelope":{"schemaVersion":"u32; non-null; constructors use 1","success":"bool; non-null","code":"String; non-null","message":"String; non-null","warnings":"Vec<String>; non-null","data":"per-command type; non-null on successful business result"},"data":{"capturedAt":"i64","databases":"u64","plannerSteps":"u64","checkpoints":"u64","threads":"BTreeMap<u32, …（完整条件见同平台命令合同） | {"envelope":"Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result","argument":"invalid args <key> for command <command>: <serde error>; bytes payload rejected before business logic","serialization":"serializer Result error is formatted and sent as reject string via 0x140344ef0","business":["ANTIGRAVITY_USAGE_READ: local root unavailab…（完整条件见同平台命令合同） | ["read local Antigravity usage/planner/checkpoint files and calculate usage","maintain shared scan/cache state and mutex synchronization; no account mutation requested"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_autostart_state` | supplementary | {"wire_arguments":{},"validation":"No caller payload fields; only the injected state listed by the dispatcher is resolved","injected":["app","repo"]} | {"transport":{"resolve":"Successful JSON value; no extra Tauri wrapper is added","reject":"JSON string (Tauri invoke rejection), not a success envelope","serialization_failure":"JSON encoder failure is formatted with Display and rejected via 0x140344ef0"},"encoder":"0x140f5e1a0","data_encoder":"0x14005d190","fields":{"schemaVersion":{"type":"i32","nullable":…（完整条件见同平台命令合同） | [{"condition":"Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type","route":"0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm","wire":"Tauri rejection string; command/argument name included by native decoder","business_called":false},{"condition":"Repository mutex poison flag set","message":…（完整条件见同平台命令合同） | ["⚠ Windows registry query only: RegOpenKeyExW(KEY_READ) + RegQueryValueExW; no writes on query path","Repository lock and settings read only"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_codex_local_usage` | sessions-analytics-models | {"parameters":[],"injected_state":["managed Repo"],"decode_boundary":"required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution."} | {"wire_type":"JSON object","envelope":{"schemaVersion":"i32; success constructor writes 1","success":"boolean; success constructor writes true","code":"string; success value ok","message":"string; success value Success","warnings":"Warning[]; success default []; load_sessions fallback may append warning","data":"LocalUsage"},"definitions":{"LocalUsage":{"ser…（完整条件见同平台命令合同） | {"delivery":"Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.","branches":["共享 Repo mutex poisoned → CODEX_USAGE_BUSY。","blocking join failure → CODEX_USAGE_READ。","index error classifier 0x1402aa630：format/overflow → C…（完整条件见同平台命令合同） | ["读取本地来源、解析会话/用量；同步推进索引。","⚠ 可创建或迁移 analytics-v3.sqlite，并对缓存 files/facts 执行 DELETE/UPSERT；不代表删除原始会话。"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_device_id` | supplementary | {"wire_arguments":{},"validation":"No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used"} | {"type":"string","nullable":false,"encoder":"0x140e78ab0","envelope":"Plain JSON string","semantics":"Some deviceId is returned as stored including present empty string; None generates UUID and writes settings before success"} | {"transport":"IPC rejection; successful responses are not wrapped in a fabricated success=false envelope","branches":[{"condition":"typed application state unavailable","path":"native typed state lookup -> 0x141a878e0 -> 0x140344ef0 request rejection; business helper is not called"},{"condition":"settings mutex poisoned","message":"poisoned lock: another tas…（完整条件见同平台命令合同） | ["⚠ Missing deviceId generates and persists UUID by settings.json rewrite","Writer failure rejects; prepared settings are dropped"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_hotspot_display` | system-run-platform | {"business_arguments":[],"injected":["app handle"],"validation":"read enabled/source settings; poisoned lock is an error; ordinary settings load error falls back to source=null"} | {"wire_type":"bare object; no schemaVersion envelope","fields":{"source":"codex \| antigravity \| null","antigravityQuota":"QuotaPercent \| null"},"definitions":{"QuotaPercent":{"fiveHours":"integer 0..100 \| null","weekly":"integer 0..100 \| null"}},"serialization":"source 0 codex / 1 antigravity / 2 disabled(null); quota 0x140172E20 + existing Windows plat…（完整条件见同平台命令合同） | {"envelope":"Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result","argument":"invalid args <key> for command <command>: <serde error>; bytes payload rejected before business logic","serialization":"serializer Result error is formatted and sent as reject string via 0x140344ef0","business":["HOTSPOT_WORKER: task join error","initial se…（完整条件见同平台命令合同） | ["read preference and current local Antigravity snapshot","reuse cache +204, guarded recheck/refill under refresh mutex +200; no preference mutation"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_hotspot_source` | supplementary | {"business_arguments":[],"injected":"app"} | {"transport":"resolve string\|null, reject string","type":"codex \| antigravity \| null","nullable":true,"encoder":"0x140e78330","discriminants":{"0":"codex","1":"antigravity","2":"null"}} | {"transport":"reject string (type tag 3); resolver discriminant 1, success 0","serialization":"JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO","resolver_ea":"0x140344ef0","lock":"poisoned lock: another task failed inside → reject","settings_read":"读取设置错误被丢弃，按 disabled/default → null；不是返回读取错误…（完整条件见同平台命令合同） | ["读取偏好并取得/释放锁，无偏好写入。"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_image_compat` | supplementary | {"wire_arguments":{},"validation":"No caller payload fields; only the injected state listed by the dispatcher is resolved"} | {"transport":{"resolve":"Successful JSON value; no extra Tauri wrapper is added","reject":"JSON string (Tauri invoke rejection), not a success envelope","serialization_failure":"JSON encoder failure is formatted with Display and rejected via 0x140344ef0"},"encoder":"0x140f548c0","data_encoder":"0x140eab0a0","fields":{"schemaVersion":{"type":"i32","nullable":…（完整条件见同平台命令合同） | [{"condition":"Read failure/missing file, missing features section/key, or value other than exact false","result":"Successful data.enabled=false, no read error rejection"},{"condition":"[features] contains image_generation = false after whitespace trimming","result":"Successful data.enabled=true"},"JSON encoder failure is formatted with Display and rejected …（完整条件见同平台命令合同） | ["Read config.toml only; no persistent modification"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_mystery_unlock_grants` | supplementary | {"wire_arguments":{},"validation":"No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used"} | {"type":"MysteryUnlockGrant[]","nullable":false,"encoder":"0x1403ead40","envelope":"Plain JSON array","definitions":{"MysteryUnlockGrant":{"serializer":"0x140c5d610","fields":{"route":{"type":"string","nullable":false,"optional":false},"expiresAtMs":{"type":"i64\|null","nullable":true,"optional":false}}}},"nullability":"Both fields emitted; expiresAtMs integ…（完整条件见同平台命令合同） | {"transport":"IPC rejection; successful responses are not wrapped in a fabricated success=false envelope","branches":[{"condition":"typed application state unavailable","path":"native typed state lookup -> 0x141a878e0 -> 0x140344ef0 request rejection; business helper is not called"},{"condition":"settings mutex poisoned","message":"poisoned lock: another tas…（完整条件见同平台命令合同） | ["⚠ Prunes invalid/expired grants and rewrites settings only when count changes","None expiration retained; expiration==now removed; clock conversion failure uses now=0; no external request"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_notification_client_state` | supplementary | {"wire_arguments":{},"validation":"No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used"} | {"type":"object","nullable":false,"encoder":"0x140f5eae0","fields":{"deviceId":{"type":"string","nullable":false,"optional":false},"notificationsSince":{"type":"i64 epoch seconds","nullable":false,"optional":false}},"envelope":"Plain JSON object"} | {"transport":"IPC rejection; successful responses are not wrapped in a fabricated success=false envelope","branches":[{"condition":"typed application state unavailable","path":"native typed state lookup -> 0x141a878e0 -> 0x140344ef0 request rejection; business helper is not called"},{"condition":"settings mutex poisoned","message":"poisoned lock: another tas…（完整条件见同平台命令合同） | ["⚠ Absent/trim-empty deviceId generates UUID and persists settings","⚠ Missing/nonpositive notificationsSince initialized from epoch seconds; conversion failure=>0; existing positive value retained","Writes on initialization only; no notification fetch/registration"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_or_create_remote_device_secret` | supplementary | {"wire_arguments":{},"validation":"No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used"} | {"type":"string","nullable":false,"encoder":"0x140e78ab0","envelope":"Plain JSON string","semantics":"Trimmed stored nonempty value or generated two-UUID concatenation; real value never read/extracted"} | {"transport":"IPC rejection; successful responses are not wrapped in a fabricated success=false envelope","branches":[{"condition":"typed application state unavailable","path":"native typed state lookup -> 0x141a878e0 -> 0x140344ef0 request rejection; business helper is not called"},{"condition":"settings mutex poisoned","message":"poisoned lock: another tas…（完整条件见同平台命令合同） | ["⚠ Absent/trim-empty remoteDeviceSecret generates two UUIDs, concatenates and rewrites settings.json before success","Nonempty existing value reused after trim; no external secret service"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_system_info` | supplementary | {"wire_arguments":{},"validation":"No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used"} | {"type":"object","nullable":false,"encoder":"0x140832860","fields":{"os":{"type":"string = windows","nullable":false,"optional":false},"osVersion":{"type":"string","nullable":false,"optional":false},"arch":{"type":"string = x86_64","nullable":false,"optional":false},"hostname":{"type":"string","nullable":false,"optional":false}},"envelope":"Plain JSON object…（完整条件见同平台命令合同） | {"transport":"business success uses fallback strings; encoding failure can reject","branches":[{"condition":"hostname unavailable","result":"unknown"},{"condition":"registry query fails/missing/unparsable","result":"skip component; unknown when none"},{"condition":"JSON serialization failure","path":"0x140832860 -> 0x14030e690 reject"}]} | ["Reads Windows identity/version; implementation spawns read-only reg query children and captures stdout","No registry write, file persistence, or product restart; analysis ran neither reg query nor target product"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_usage_refresh_all_accounts` | supplementary | {"wire_arguments":{},"validation":"No caller payload fields; only the injected state listed by the dispatcher is resolved","injected":["repo"]} | {"transport":{"resolve":"Successful JSON value; no extra Tauri wrapper is added","reject":"JSON string (Tauri invoke rejection), not a success envelope","serialization_failure":"JSON encoder failure is formatted with Display and rejected via 0x140344ef0"},"type":"boolean","nullable":false,"encoder":"0x14030f0f0","default":false} | [{"condition":"Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type","route":"0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm","wire":"Tauri rejection string; command/argument name included by native decoder","business_called":false},{"condition":"Repository mutex poison flag set","message":…（完整条件见同平台命令合同） | ["Repository mutex acquisition/release and settings file read; no write and no refresh is scheduled"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_usage_refresh_interval` | supplementary | {"wire_arguments":{},"validation":"No caller payload fields; only the injected state listed by the dispatcher is resolved","injected":["repo"]} | {"transport":{"resolve":"Successful JSON value; no extra Tauri wrapper is added","reject":"JSON string (Tauri invoke rejection), not a success envelope","serialization_failure":"JSON encoder failure is formatted with Display and rejected via 0x140344ef0"},"type":"string enum(manual,30s,1m,3m,5m)","nullable":false,"encoder":"0x14030d870 -> 0x140e78ab0","defau…（完整条件见同平台命令合同） | [{"condition":"Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type","route":"0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm","wire":"Tauri rejection string; command/argument name included by native decoder","business_called":false},{"condition":"Repository mutex poison flag set","message":…（完整条件见同平台命令合同） | ["Repository mutex acquisition/release and settings file read; no write and no refresh is scheduled"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `graceful_restart_for_update` | supplementary | {"business_arguments":[],"injected":"app"} | {"transport":"成功路径 noreturn；不承诺 resolve null；app 提取失败 reject string","type":"never","nullable":false} | {"transport":"reject string (type tag 3); resolver discriminant 1, success 0","serialization":"JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO","resolver_ea":"0x140344ef0","marker":"标记错误被释放并忽略，继续重启","restart":"路径获取失败或进程创建失败仍 ExitProcess(0)；异线程投递成功进入等待，投递失败走本线程清理重启；poisoned app lock panic","no…（完整条件见同平台命令合同） | ["⚠ 创建/覆盖更新 reveal 标记，可能迁移旧目录，生成进程并退出当前进程。","真实 marker 写入、重启、进程创建/退出 0 次。"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `has_notch` | supplementary | {"business_arguments":[],"injected":"app"} | {"transport":"resolve boolean; reject string on scheduling/channel error","type":"boolean = false on observed Windows callback","nullable":false,"encoder":"0x14030f0f0"} | {"transport":"reject string (type tag 3); resolver discriminant 1, success 0","serialization":"JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO","resolver_ea":"0x140344ef0","submit":"主线程提交失败转 runtime error Display 字符串","receive":"channel 关闭转 receiving on a closed channel 字符串；不可将 false 等同系统探测失败…（完整条件见同平台命令合同） | ["分配回复 channel、向主线程提交只读平台查询；未改变偏好。"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `hotspot_ready` | supplementary | {"business_arguments":[],"injected":"app"} | {"transport":"resolve JSON null / reject string","type":"null","nullable":true,"encoder":"0x14030f4d0"} | {"transport":"reject string (type tag 3); resolver discriminant 1, success 0","serialization":"JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO","resolver_ea":"0x140344ef0","source":"get_hotspot_source lock error 传播；设置读取失败回默认 null","window":"来源为 null 或窗口缺失均 Ok unit；发送错误释放后忽略"} | ["⚠ 来源启用且窗口存在时提交窗口 ready/show 消息；不持久化来源。"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `import_account_token` | accounts | {"arguments":{"content":{"type":"string","required":true,"nullable":false,"reader":"0x140e71a80","default":"none","validation":["content is a required string; max 0x40000 UTF-8 bytes; trim/empty check precedes parsing.","Accepts raw token text or JSON; unwraps session/session_json containers with a bounded loop; rejects incompatible top-level key/auth-mode f…（完整条件见同平台命令合同） | {"transport":"Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.","encoder":"0x140f5d4e0","fields":{"schemaVersion":{"type":"integer(i32)=1","nullable":false,"optional":false},"success":{"type":"boolean=true","nullable":false,"optional":false},"code":{"type":"string=\"ok…（完整条件见同平台命令合同） | {"request":{"condition":"missing required key, wrong JSON type or invalid managed State extraction","mapping":"Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."},"join":{"condition":"spawn_blocking join error / panic / cancellation","mappin…（完整条件见同平台命令合同） | ["⚠ Writes/replaces the account credential snapshot and account registry; existing active/OAuth-owned identities are protected by write-policy guards.","Acquires mutation gate and repository/domain/credential locks; atomic credential writer runs before registry commit and compensation paths exist on registry failure.","Refreshes runtime state after success; …（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `import_accounts_from_file` | accounts | {"arguments":{"filePath":{"type":"string","required":true,"nullable":false,"reader":"0x140e71a80","default":"none","validation":"Regular-file handle/type checks; max 10 MiB; parse and validate backup kind aimami-accounts-export, schemaVersion=1, 1..500 accounts, declared count equality and duplicate accountKey rejection."},"expectedContentSha256":{"type":"st…（完整条件见同平台命令合同） | {"transport":"Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.","encoder":"0x140f55d30","fields":{"schemaVersion":{"type":"integer(i32)=1","nullable":false,"optional":false},"success":{"type":"boolean=true","nullable":false,"optional":false},"code":{"type":"string=\"ok…（完整条件见同平台命令合同） | {"request":{"condition":"missing required key, wrong JSON type or invalid managed State extraction","mapping":"Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."},"join":{"condition":"spawn_blocking join error / panic / cancellation","mappin…（完整条件见同平台命令合同） | ["⚠ May replace selected credential snapshots and update account registry; unselected/protected/conflicting entries are retained/skipped.","Content digest is checked against a new file read; imports use path identity checks, domain and per-credential locks, atomic writes and rollback/compensation on commit failure.","After import completes, refreshes runtime…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `import_remote_device_secret_if_empty` | supplementary | {"wire_arguments":{"secret":{"type":"string","required":true,"nullable":false}},"validation":"0x140e71a80 rejects missing/null/non-string; body trims Unicode whitespace; empty input => successful no-op; existing trimmed nonempty secret never overwritten"} | {"type":"null","nullable":true,"encoder":"0x14030f4d0","envelope":"Rust unit success -> JSON null"} | {"transport":"IPC rejection; successful responses are not wrapped in a fabricated success=false envelope","branches":[{"condition":"typed application state unavailable","path":"native typed state lookup -> 0x141a878e0 -> 0x140344ef0 request rejection; business helper is not called"},{"condition":"settings mutex poisoned","message":"poisoned lock: another tas…（完整条件见同平台命令合同） | ["⚠ Rewrites settings only for nonempty input and absent/trim-empty stored secret","Existing nonempty or empty supplied input => no-op; no secret returned; persistence failure propagates"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `import_skill` | supplementary | {"request":{"path":"required string; missing/null/non-string rejected"},"validation":["Metadata probe must succeed; non-following metadata rejects (attributes & 0x400) && (reparse tag & 0x20000000).","A directory must contain SKILL.md; a non-directory path must have a final component equal to the exact eight bytes SKILL.md and resolves to its parent.","Norma…（完整条件见同平台命令合同） | {"envelope":{"schemaVersion":"u32 = 1","success":"boolean = true","code":"string = ok","message":"string = success","warnings":"array = []","data":"command-specific object; see data_fields"},"data_fields":{"skill":{"id":"string","name":"string","title":"string\|null; key always present","summary":"string\|null; key always present","relativePath":"string","di…（完整条件见同平台命令合同） | {"delivery":"Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.","business_discriminants":{"2":"IO error: {detail}","3":"JSON error: {detail}","4":"TOML…（完整条件见同平台命令合同） | ["Creates managed and backup roots, stages recursive copies.","⚠ Existing destination is replaced only after a complete backup and staged validation; old directory is moved to .aimami-skill-rollback-* first.","⚠ Cleanup removes unpublished staging and, after successful validation, old rollback directory; cleanup failures may leave directories.","Same resolve…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `inspect_session_index_health` | sessions-analytics-models | {"request_fields":{},"injected_states":["repo"],"validation":["Only injected repo state; no JSON parameters or mutationGate acquired.","Read current indexed sessions, complete official thread-state source, history projection and desktop catalog; missing/failed evidence preserved through explicit data/status or error branches.","0x140201b50 called with a4=1 u…（完整条件见同平台命令合同） | {"ipc_success":"resolved JSON object","fields":{"schemaVersion":{"type":"i32 / JSON integer","nullable":false,"value":1},"success":{"type":"boolean","nullable":false,"value":true},"code":{"type":"string","nullable":false,"value":"ok"},"message":{"type":"string","nullable":false,"value":"Success"},"warnings":{"type":"array<{code:string,message:string}>","null…（完整条件见同平台命令合同） | [{"condition":"Injected state missing, required argument missing/null/wrong type","mapping":"Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error."},{"condition":"Business Result Err, join failure or JSON serialization failure","mapping":"Format error through 0x140f52790 or 0x1415…（完整条件见同平台命令合同） | ["Read directory metadata, indexed rollouts, projection content and SQLite catalog; compute report in memory.","No DELETE, file removal, rename, backup, operation journal or dry-run branch in health body; SQLite opened read-only, no explicit WAL checkpoint mutation observed."] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `load_antigravity_accounts` | antigravity | {"business_arguments":[],"injected":["app handle"],"validation":"resolve app data dir → antigravity subdirectory; acquire Antigravity operation lock +200 before snapshot load; lock contention/poison returns busy"} | {"envelope":{"schemaVersion":"u32; non-null; constructors use 1","success":"bool; non-null","code":"String; non-null","message":"String; non-null","warnings":"Vec<String>; non-null","data":"per-command type; non-null on successful business result"},"data":{"accounts":"Vec<Account>","activeId":"Option<String>; null","autoImportKey":"Option<String>; omitted wh…（完整条件见同平台命令合同） | {"envelope":"Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result","argument":"invalid args <key> for command <command>: <serde error>; bytes payload rejected before business logic","serialization":"serializer Result error is formatted and sent as reject string via 0x140344ef0","business":["ANTIGRAVITY_DATA_DIR: path error","ANTIGRAVI…（完整条件见同平台命令合同） | ["load registry and native client credential/layout state","synchronize shared account snapshot/cache via 0x140F1EF40","snapshot loader may reconcile current imported account/native observations; this is not a runtime no-write guarantee"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `load_bootstrap_state` | supplementary | {"wire_arguments":{},"validation":"No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used"} | {"transport":"Tauri invoke resolves JSON on success and rejects a string for request, business or serialization errors","encoder":"0x140f59510","fields":{"schemaVersion":{"type":"integer(i32)=1","nullable":false,"optional":false},"success":{"type":"boolean=true","nullable":false,"optional":false},"code":{"type":"string=\"ok\"","nullable":false,"optional":fal…（完整条件见同平台命令合同） | {"transport":"String rejection only for poisoned state/encoding; cache absence/invalid cache represented by nullable success data","branches":[{"condition":"missing injected state","path":"0x141a878e0 -> 0x140344ef0"},{"condition":"settings mutex poisoned","message":"poisoned lock: another task failed inside","discriminant":"2"},{"condition":"cache absent or…（完整条件见同平台命令合同） | ["Reads bootstrap cache only and sanitizes usage windows in a returned in-memory copy","No cached-state rewrite, credential refresh, network request or target execution in this command path"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `load_dashboard_analytics` | sessions-analytics-models | {"parameters":[{"name":"range","type":"string","required":true,"nullable":false,"validation":"exact today\|week\|month via 0x1402cf360; unsupported analytics range / invalid analytics date"},{"name":"force","type":"boolean","required":false,"nullable":true,"default":false,"validation":"missing/null = Option None tag 2, body consumes low bit; non-boolean reje…（完整条件见同平台命令合同） | {"wire_type":"JSON object","envelope":{"schemaVersion":"i32; success constructor writes 1","success":"boolean; success constructor writes true","code":"string; success value ok","message":"string; success value Success","warnings":"Warning[]; success default []; load_sessions fallback may append warning","data":"Dashboard"},"definitions":{"Dashboard":{"seria…（完整条件见同平台命令合同） | {"delivery":"Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.","branches":["range 参数 missing/type 失败直接 IPC reject。","unsupported analytics range / invalid analytics date。","analytics index changed while opening / analyt…（完整条件见同平台命令合同） | ["读取缓存和投影，更新运行时状态。","⚠ 可初始化/迁移 analytics-v3.sqlite；启用状态下可启动后台索引线程，后者 DELETE/UPSERT 缓存 files/facts。"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `load_installed_skills` | supplementary | {"request":{},"validation":"No user arguments. State/repository lookup and mutex acquisition may fail before scanning; invalid individual skills are skipped."} | {"envelope":{"schemaVersion":"u32 = 1","success":"boolean = true","code":"string = ok","message":"string = success","warnings":"array = []","data":"command-specific object; see data_fields"},"data_fields":{"items":{"type":"InstalledSkillSummary[]","fields":{"id":"string","name":"string","title":"string\|null; key always present","summary":"string\|null; key …（完整条件见同平台命令合同） | {"delivery":"Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.","business_discriminants":{"2":"IO error: {detail}","3":"JSON error: {detail}","4":"TOML…（完整条件见同平台命令合同） | ["Reads skills recursively, parses and sorts summaries; samples current system time.","⚠ Empty-list branch makes a best-effort state-file update through 0x140c9f250 -> 0x140044260 -> 0x14182f990 while holding repository state lock; this must not be described as completely side-effect-free. Guard: only when scanned vector length is zero; failures are logged a…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `load_mcp_servers` | supplementary | {"request":{},"validation":"No user arguments; repository state mutex then read configured config.toml and parse mcp_servers table."} | {"envelope":{"schemaVersion":"u32 = 1","success":"boolean = true","code":"string = ok","message":"string = success","warnings":"array = []","data":"command-specific object; see data_fields"},"data_fields":{"items":{"type":"McpServerSummary[]","fields":{"name":"string","transport":"stdio\|http\|sse\|unknown (string enum)","enabled":"boolean","sourcePath":"str…（完整条件见同平台命令合同） | {"delivery":"Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.","business_discriminants":{"2":"IO error: {detail}","3":"JSON error: {detail}","4":"TOML…（完整条件见同平台命令合同） | ["Reads config and samples time; no config write in load_mcp_servers business body."] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `load_pending_auto_switch` | supplementary | {"wire_arguments":{},"validation":"No caller payload fields; only the injected state listed by the dispatcher is resolved","injected":["repo"]} | {"transport":{"resolve":"Successful JSON value; no extra Tauri wrapper is added","reject":"JSON string (Tauri invoke rejection), not a success envelope","serialization_failure":"JSON encoder failure is formatted with Display and rejected via 0x140344ef0"},"type":"PendingAutoSwitch\|null","nullable":true,"encoder":"0x140307520 -> 0x140e78470 -> 0x140eadc80","…（完整条件见同平台命令合同） | [{"condition":"Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type","route":"0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm","wire":"Tauri rejection string; command/argument name included by native decoder","business_called":false},{"condition":"Repository mutex poison flag set","message":…（完整条件见同平台命令合同） | ["Repository mutex and file read only; no pending deletion and no account switch"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `load_quota_history` | sessions-analytics-models | {"parameters":[{"name":"accountKey","type":"string","required":false,"nullable":true,"default":null,"validation":"None or trim-empty returns points=[] without loading history; nonempty retains original account key for filtering"},{"name":"range","type":"string","required":false,"nullable":true,"default":"week","validation":"today\|week\|month; validated only…（完整条件见同平台命令合同） | {"wire_type":"JSON object","envelope":{"schemaVersion":"i32; success constructor writes 1","success":"boolean; success constructor writes true","code":"string; success value ok","message":"string; success value Success","warnings":"Warning[]; success default []; load_sessions fallback may append warning","data":"QuotaHistory"},"definitions":{"QuotaHistory":{…（完整条件见同平台命令合同） | {"delivery":"Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.","branches":["invalid optional string types → IPC reject。","Quota history range must be today, week, or month；Quota history date is out of range。","历史文件 open…（完整条件见同平台命令合同） | ["只读历史文件和账号筛选；无历史文件写入。"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `load_runtime_display_snapshot` | supplementary | {"business_arguments":[]} | {"transport":"Tauri resolve JSON / reject string; resolver discriminant 0 success, 1 error; no invented success=false response","encoder":"0x140f52a30","fields":{"schemaVersion":{"type":"i32 = 1","nullable":false,"optional":false},"success":{"type":"boolean = true","nullable":false,"optional":false},"code":{"type":"string = ok","nullable":false,"optional":fa…（完整条件见同平台命令合同） | {"transport":"reject string (type tag 3); resolver discriminant 1, success 0","serialization":"JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO","resolver_ea":"0x140344ef0","cache":"缓存锁 poisoned 或无值时 data=null，仍 success=true；不拒绝","serializer":"编码失败走 reject string；没有网络刷新、账户刷新或磁盘重扫"} | ["读取/clone 全局缓存、分配响应内存；无持久化。"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `load_session_messages` | sessions-analytics-models | {"parameters":[{"name":"sessionId","type":"string","required":true,"nullable":false,"validation":"native required string; business thread read validation/lookup errors propagate"},{"name":"cursor","type":"string","required":false,"nullable":true,"default":null,"validation":"optional string passed to paged turn read; native cursor errors propagate"}],"injecte…（完整条件见同平台命令合同） | {"wire_type":"JSON object","envelope":{"schemaVersion":"i32; success constructor writes 1","success":"boolean; success constructor writes true","code":"string; success value ok","message":"string; success value Success","warnings":"Warning[]; success default []; load_sessions fallback may append warning","data":"Messages"},"definitions":{"Messages":{"seriali…（完整条件见同平台命令合同） | {"delivery":"Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.","branches":["sessionId missing/non-string、cursor non-string → IPC reject。","Repo lock poisoned / blocking join / app-server metadata or turn read / rollout …（完整条件见同平台命令合同） | ["读取会话/rollout；可建立 Codex app-server --stdio 子进程及工作线程，执行读取类 RPC。"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `load_sessions` | sessions-analytics-models | {"parameters":[],"injected_state":["managed Repo"],"decode_boundary":"required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution."} | {"wire_type":"JSON object","envelope":{"schemaVersion":"i32; success constructor writes 1","success":"boolean; success constructor writes true","code":"string; success value ok","message":"string; success value Success","warnings":"Warning[]; success default []; load_sessions fallback may append warning","data":"Sessions"},"definitions":{"Sessions":{"seriali…（完整条件见同平台命令合同） | {"delivery":"Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.","branches":["Repo lock poisoned、join failure、序列化失败均 IPC reject。","app-server 不可用不等于整个命令失败：0x1402015f0 明确附 CODEX_APP_SERVER_UNAVAILABLE warning 并继续本地枚举；本地枚举失…（完整条件见同平台命令合同） | ["读取本地目录和会话元数据；可启动/连接 Codex app-server --stdio；无归档/删除 RPC。"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `load_skill_backups` | supplementary | {"request":{},"validation":["No user arguments. Clone configured backup root while holding state lock.","Retain directories with bit 0x10 and not both reparse conditions 0x400 and 0x20000000.","Read and parse metadata.json; require directory basename and backupID to have identical byte length and contents. Invalid records are skipped."]} | {"envelope":{"schemaVersion":"u32 = 1","success":"boolean = true","code":"string = ok","message":"string = success","warnings":"array = []","data":"command-specific object; see data_fields"},"data_fields":{"items":{"type":"BackupSummary[]","fields":{"id":"string","skillID":"string","name":"string","title":"string\|null; key always present","relativePath":"st…（完整条件见同平台命令合同） | {"delivery":"Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.","business_discriminants":{"2":"IO error: {detail}","3":"JSON error: {detail}","4":"TOML…（完整条件见同平台命令合同） | ["Read-only backup enumeration and current timestamp sampling; no create/delete in scanner.","0-1 items bypass sorting; 2-20 use insertion sort and 21+ use long stable sort at 0x140ea60d0. createdAt descending; equal timestamps preserve enumeration order per existing Windows cleanup evidence."] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `load_snapshot` | accounts | {"arguments":{"localOnly":{"type":"boolean","required":true,"nullable":false,"reader":"0x140e71e00","default":"none"},"forceMetadata":{"type":"boolean","required":false,"nullable":true,"reader":"0x140e711b0","default":"None -> false at callsite","validation":"Absent/null maps to Option discriminant 2; full-path callsite takes bit &1, hence default false. loc…（完整条件见同平台命令合同） | {"transport":"Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.","encoder":"0x140f55580","fields":{"schemaVersion":{"type":"integer(i32)=1","nullable":false,"optional":false},"success":{"type":"boolean=true","nullable":false,"optional":false},"code":{"type":"string=\"ok…（完整条件见同平台命令合同） | {"request":{"condition":"missing required key, wrong JSON type or invalid managed State extraction","mapping":"Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."},"join":{"condition":"spawn_blocking join error / panic / cancellation","mappin…（完整条件见同平台命令合同） | ["Reads repository registry, credential and progressive usage state; assembles status, accounts, optional refreshReport, warnings and auth revision.","⚠ Repository preparation can recover prior account journal/state and repair the Windows auto-switch scheduled task when enabled: 0x140c8a570 -> 0x140f23450 launches schtasks create and verifies installation; f…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `load_thread_analytics` | sessions-analytics-models | {"parameters":[{"name":"force","type":"boolean","required":false,"nullable":true,"default":false,"validation":"optional bool; None tag 2 low-bit false"}],"injected_state":["managed Repo"],"decode_boundary":"required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject v…（完整条件见同平台命令合同） | {"wire_type":"JSON object","envelope":{"schemaVersion":"i32; success constructor writes 1","success":"boolean; success constructor writes true","code":"string; success value ok","message":"string; success value Success","warnings":"Warning[]; success default []; load_sessions fallback may append warning","data":"ThreadAnalytics"},"definitions":{"ThreadAnalyt…（完整条件见同平台命令合同） | {"delivery":"Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.","branches":["force 非 boolean → IPC reject。","analytics index changed while opening / analytics index changed while reading、SQL/schema/IO 错误。","join failure …（完整条件见同平台命令合同） | ["缓存初始化/投影内存更新。","⚠ active 门通过时可启动索引 worker 并 DELETE/UPSERT 缓存文件/事实表。"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `load_thread_analytics_detail` | sessions-analytics-models | {"parameters":[{"name":"sessionId","type":"string","required":true,"nullable":false,"validation":"UTF-8 byte length 1..128; reject Unicode controls U+0000..001F and U+007F..009F"},{"name":"snapshotId","type":"string","required":false,"nullable":true,"default":null,"validation":"when present length 1..128 and same control-character rejection"}],"injected_stat…（完整条件见同平台命令合同） | {"wire_type":"JSON object","envelope":{"schemaVersion":"i32; success constructor writes 1","success":"boolean; success constructor writes true","code":"string; success value ok","message":"string; success value Success","warnings":"Warning[]; success default []; load_sessions fallback may append warning","data":"ThreadDetail"},"definitions":{"ThreadDetail":{…（完整条件见同平台命令合同） | {"delivery":"Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.","branches":["invalid thread identity；invalid snapshot identity。","analytics index identity unavailable or changed；analytics index changed while reading；SQL/…（完整条件见同平台命令合同） | ["只读投影与缓存 generation；必要时初始化 analytics-v3.sqlite；本命令没有调用 0x1402bf760 直接启动 worker。"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `merge_mystery_unlock_grants` | supplementary | {"wire_arguments":{"grants":{"type":"Array<{route:string,expiresAtMs?:i64\|null}>","required":true,"nullable":false}},"validation":"grants required array; route required string; expiresAtMs missing/null=>None otherwise signed i64; duplicate fields/wrong types rejected; recognized trimmed routes and expiry None or >now_ms retained Allowlist checks trimmed rou…（完整条件见同平台命令合同） | {"type":"MysteryUnlockGrant[]","nullable":false,"encoder":"0x1403ead40","envelope":"Plain JSON array","definitions":{"MysteryUnlockGrant":{"serializer":"0x140c5d610","fields":{"route":{"type":"string","nullable":false,"optional":false},"expiresAtMs":{"type":"i64\|null","nullable":true,"optional":false}}}},"nullability":"route nonnull; expiresAtMs always emit…（完整条件见同平台命令合同） | {"transport":"IPC rejection; successful responses are not wrapped in a fabricated success=false envelope","branches":[{"condition":"typed application state unavailable","path":"native typed state lookup -> 0x141a878e0 -> 0x140344ef0 request rejection; business helper is not called"},{"condition":"settings mutex poisoned","message":"poisoned lock: another tas…（完整条件见同平台命令合同） | ["⚠ Writes merged/filtered/deduplicated/sorted grants to settings.json; incoming replaces existing route, not maximum expiry selection","Persistence failure rejects and drops prepared return vector; no external request"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `migrate_session_worktree` | sessions-analytics-models | {"request_fields":{"sessionId":{"type":"string","nullable":false,"required":true,"default":"none"}},"injected_states":["repo","mutationGate"],"validation":["Required nonnullable String; trimmed nonempty sessionId and existing session.","Mutation gate, desktop-exit and empty external-writer scan; session must be recognized as temporary Codex worktree and have…（完整条件见同平台命令合同） | {"ipc_success":"resolved JSON object","fields":{"schemaVersion":{"type":"i32 / JSON integer","nullable":false,"value":1},"success":{"type":"boolean","nullable":false,"value":true},"code":{"type":"string","nullable":false,"value":"ok"},"message":{"type":"string","nullable":false,"value":"Success"},"warnings":{"type":"array<{code:string,message:string}>","null…（完整条件见同平台命令合同） | [{"condition":"Injected state missing, required argument missing/null/wrong type","mapping":"Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error."},{"condition":"Business Result Err, join failure or JSON serialization failure","mapping":"Format error through 0x140f52790 or 0x1415…（完整条件见同平台命令合同） | ["Official thread/fork request contains threadId, cwd and excludeTurns=true, timeout 120; creates main-workspace thread copy, sourcePreserved=true on successful result.","No client source deletion or source-file rename-overwrite on this branch. Mutation/process guards protect call initiation, but no local backup/rollback journal, WAL checkpoint gate or dry-r…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `mutate_antigravity_accounts` | antigravity | {"action":{"type":"internally tagged enum Action; required kind","variants":{"import":{},"syncCurrent":{},"open":{},"refresh":{"id":"Option<String>"},"autoRefresh":{},"switch":{"id":"String"},"alias":{"id":"String","alias":"String"},"remove":{"id":"String"},"interval":{"interval":"manual \| seconds30 \| minute1 \| minutes3 \| minutes5"},"refreshScope":{"enab…（完整条件见同平台命令合同） | {"envelope":{"schemaVersion":"u32; non-null; constructors use 1","success":"bool; non-null","code":"String; non-null","message":"String; non-null","warnings":"Vec<String>; non-null","data":"per-command type; non-null on successful business result"},"data":{"warnings":"Vec<String>; always serialized","importedAccountId":"Option<String>; absent when None","res…（完整条件见同平台命令合同） | {"envelope":"Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result","argument":"invalid args <key> for command <command>: <serde error>; bytes payload rejected before business logic","serialization":"serializer Result error is formatted and sent as reject string via 0x140344ef0","business":["ANTIGRAVITY_DATA_DIR: path resolution","ANTI…（完整条件见同平台命令合同） | ["⚠ import/sync/switch/recover/keepCurrent can replace saved/current credential state","⚠ remove deletes selected registry/vault account material","alias/interval/refreshScope/enhancements persist settings; refresh actions update metadata/quota caches","⚠ setDesktopMode and resolveDesktopRestart coordinate native client restart; open invokes client launch","…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `open_path` | supplementary | {"path":{"type":"string","required":true,"nullable":false},"validation":"对象需 path；缺 key、bytes payload、非 string 拒绝；没有 body 级路径存在/目录/规范化校验"} | {"transport":"resolve JSON null / reject OS error string","type":"null","nullable":true,"encoder":"0x14030f4d0"} | {"transport":"reject string (type tag 3); resolver discriminant 1, success 0","serialization":"JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO","resolver_ea":"0x140344ef0","argument":"invalid args path for command open_path: command open_path missing required key path；bytes payload 对应 expecte…（完整条件见同平台命令合同） | ["⚠ 创建 Explorer 进程并请求打开用户提供路径；业务执行0次。"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `preview_account_import` | accounts | {"arguments":{"filePath":{"type":"string","required":true,"nullable":false,"reader":"0x140e71a80","default":"none","validation":"Regular-file metadata/opened-handle validation; max 10 MiB; kind aimami-accounts-export/schemaVersion=1, count=actual entries, 1..500 entries, no duplicate account keys."}},"serialization":"camelCase keys are read in the Windows en…（完整条件见同平台命令合同） | {"transport":"Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.","encoder":"0x140f58ae0","fields":{"schemaVersion":{"type":"integer(i32)=1","nullable":false,"optional":false},"success":{"type":"boolean=true","nullable":false,"optional":false},"code":{"type":"string=\"ok…（完整条件见同平台命令合同） | {"request":{"condition":"missing required key, wrong JSON type or invalid managed State extraction","mapping":"Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."},"join":{"condition":"spawn_blocking join error / panic / cancellation","mappin…（完整条件见同平台命令合同） | ["Read-only backup content preview and registry comparison; computes digest of freshly read bytes and categorizes new/conflict entries.","Repository mutex acquired; no credential replacement or registry import performed by 0x140cad8d0."] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `preview_account_token_import` | accounts | {"arguments":{"content":{"type":"string","required":true,"nullable":false,"reader":"0x140e71a80","default":"none","validation":["content is a required string; max 0x40000 UTF-8 bytes; trim/empty check precedes parsing.","Accepts raw token text or JSON; unwraps session/session_json containers with a bounded loop; rejects incompatible top-level key/auth-mode f…（完整条件见同平台命令合同） | {"transport":"Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.","encoder":"0x140f59a20","fields":{"schemaVersion":{"type":"integer(i32)=1","nullable":false,"optional":false},"success":{"type":"boolean=true","nullable":false,"optional":false},"code":{"type":"string=\"ok…（完整条件见同平台命令合同） | {"request":{"condition":"missing required key, wrong JSON type or invalid managed State extraction","mapping":"Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."},"join":{"condition":"spawn_blocking join error / panic / cancellation","mappin…（完整条件见同平台命令合同） | ["Pure parse/identity/expiry/fingerprint preview; no repository or credential writes and no HTTP request in this body."] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `quit_after_closing_router` | shared-exit | {"wire_arguments":{},"validation":"No caller payload fields; only the injected state listed by the dispatcher is resolved","injected":["app","manager"]} | {"transport":{"resolve":"Successful JSON value; no extra Tauri wrapper is added","reject":"JSON string (Tauri invoke rejection), not a success envelope","serialization_failure":"JSON encoder failure is formatted with Display and rejected via 0x140344ef0"},"type":"null","nullable":true,"success_literal":"null","encoder":"0x140991380 directly emits four bytes …（完整条件见同平台命令合同） | [{"condition":"Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type","route":"0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm","wire":"Tauri rejection string; command/argument name included by native decoder","business_called":false},{"condition":"0x140ee7400 indicates transition in progress…（完整条件见同平台命令合同） | [{"warning":"⚠ config write","leaf":"0x140e42c20 -> 0x141815280 (file bytes) -> flush at 0x140e432c9 -> 0x140e437a0 -> 0x141a80640 MoveFileExW","flags":9,"flags_meaning":"MOVEFILE_REPLACE_EXISTING \| MOVEFILE_WRITE_THROUGH","failure_cleanup":"0x140e72d30 -> 0x140f48410 -> 0x141826320 -> 0x14182acf0 DeleteFileW; state 2 skips cleanup; otherwise file identity …（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `quit_keeping_router` | shared-exit | {"wire_arguments":{},"validation":"No caller payload fields; only the injected state listed by the dispatcher is resolved","injected":["app","manager"]} | {"transport":{"resolve":"Successful JSON value; no extra Tauri wrapper is added","reject":"JSON string (Tauri invoke rejection), not a success envelope","serialization_failure":"JSON encoder failure is formatted with Display and rejected via 0x140344ef0"},"type":"null","nullable":true,"success_literal":"null","encoder":"0x14030f4d0","fields":{}} | [{"condition":"Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type","route":"0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm","wire":"Tauri rejection string; command/argument name included by native decoder","business_called":false},{"condition":"Transition in progress","message":"智能路由正在切换，…（完整条件见同平台命令合同） | ["⚠ Set byte_14245d402=1 and request app exit0; keep close/disable business helper uncalled, so enabled state is retained","⚠ If event post fails, fallback ExitProcess(0); debug intent log may be appended"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `refresh_single_account_usage` | accounts | {"arguments":{"accountKey":{"type":"string","required":true,"nullable":false,"reader":"0x140e71a80","default":"none"}},"serialization":"camelCase keys are read in the Windows entry; no macOS backend extrapolation.","validation_evidence":["0x140e71a80","0x140ca44e0","0x140f09300","0x140ea89e0","0x140eb0e50","0x140f23450"]} | {"transport":"Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.","encoder":"0x140f55580","fields":{"schemaVersion":{"type":"integer(i32)=1","nullable":false,"optional":false},"success":{"type":"boolean=true","nullable":false,"optional":false},"code":{"type":"string=\"ok…（完整条件见同平台命令合同） | {"request":{"condition":"missing required key, wrong JSON type or invalid managed State extraction","mapping":"Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."},"join":{"condition":"spawn_blocking join error / panic / cancellation","mappin…（完整条件见同平台命令合同） | ["Reads repository registry, credential and progressive usage state; assembles status, accounts, optional refreshReport, warnings and auth revision.","⚠ Repository preparation can recover prior account journal/state and repair the Windows auto-switch scheduled task when enabled: 0x140c8a570 -> 0x140f23450 launches schtasks create and verifies installation; f…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `refresh_usage_snapshot` | accounts | {"arguments":{},"serialization":"camelCase keys are read in the Windows entry; no macOS backend extrapolation.","validation_evidence":["0x140ca44e0","0x140f09300","0x140ea89e0","0x140eb0e50","0x140f23450","0x140ccdf50"]} | {"transport":"Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.","encoder":"0x140f55580","fields":{"schemaVersion":{"type":"integer(i32)=1","nullable":false,"optional":false},"success":{"type":"boolean=true","nullable":false,"optional":false},"code":{"type":"string=\"ok…（完整条件见同平台命令合同） | {"request":{"condition":"missing required key, wrong JSON type or invalid managed State extraction","mapping":"Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."},"join":{"condition":"spawn_blocking join error / panic / cancellation","mappin…（完整条件见同平台命令合同） | ["Reads repository registry, credential and progressive usage state; assembles status, accounts, optional refreshReport, warnings and auth revision.","⚠ Repository preparation can recover prior account journal/state and repair the Windows auto-switch scheduled task when enabled: 0x140c8a570 -> 0x140f23450 launches schtasks create and verifies installation; f…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `remove_accounts` | accounts | {"arguments":{"accountKeys":{"type":"array<string>","required":true,"nullable":false,"reader":"0x1403dfb00","default":"none","validation":"Required array of strings; missing/null/wrong element types reject before body. Selected credential paths and account-domain identity are checked before staging. Active account is protected."}},"serialization":"camelCase …（完整条件见同平台命令合同） | {"transport":"Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.","encoder":"0x140f536e0","fields":{"schemaVersion":{"type":"integer(i32)=1","nullable":false,"optional":false},"success":{"type":"boolean=true","nullable":false,"optional":false},"code":{"type":"string=\"ok…（完整条件见同平台命令合同） | {"request":{"condition":"missing required key, wrong JSON type or invalid managed State extraction","mapping":"Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."},"join":{"condition":"spawn_blocking join error / panic / cancellation","mappin…（完整条件见同平台命令合同） | ["⚠ Deletes selected account snapshots/private account state and removes their registry records. Active account snapshot removal is rejected.","⚠ Uses a removal journal/staging directory; commit failure attempts restoration; post-commit cleanup failure can leave staged private files for startup retry.","Reconciles progressive/cache state and refreshes runtim…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `remove_mcp_server` | supplementary | {"request":{"name":"required string; missing/null/non-string rejects"},"state":"repo and mutationGate are Tauri managed-state parameters, not user request keys","validation":"Byte-exact name lookup in valid mcp_servers TOML table; missing named item is Not found, not an idempotent successful delete."} | {"envelope":{"schemaVersion":"u32 = 1","success":"boolean = true","code":"string = ok","message":"string = success","warnings":"array = []","data":"command-specific object; see data_fields"},"data_fields":{"removedName":"string","total":"u32","sourcePath":"string"},"nullability":"All listed keys serialize, including null-valued Option fields; numeric widths …（完整条件见同平台命令合同） | {"delivery":"Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.","business_discriminants":{"2":"IO error: {detail}","3":"JSON error: {detail}","4":"TOML…（完整条件见同平台命令合同） | ["⚠ Updates/deletes entries in configured config.toml only after mutation-gate and repository mutex acquisition and valid TOML/table checks.","⚠ Candidate edits are rejected if route-managed-block markers change. Re-read-before-commit compares full bytes; bounded loop retries when another writer changes them. Identical candidate skips replacement.","⚠ Change…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `remove_skill` | supplementary | {"request":{"id":"required string; missing/null/non-string rejected by Tauri string decoder"},"native":"UTF-8 string passed unchanged to body; backup id guard separately specified in command branches"} | {"envelope":{"schemaVersion":"u32 = 1","success":"boolean = true","code":"string = ok","message":"string = success","warnings":"array = []","data":"command-specific object; see data_fields"},"data_fields":{"removedSkillID":"string","backup":{"id":"string","skillID":"string","name":"string","title":"string\|null; key always present","relativePath":"string","b…（完整条件见同平台命令合同） | {"delivery":"Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.","business_discriminants":{"2":"IO error: {detail}","3":"JSON error: {detail}","4":"TOML…（完整条件见同平台命令合同） | ["⚠ Recursively removes managed skill directory only after exact id lookup and completed backup; external skill ids rejected before mutation lock/work.","Backup stage copied to .aimami-skill-backup-stage-* with metadata.json then renamed to final location; completed backup remains across later failure.","⚠ Unpublished backup-stage cleanup is attempted on cop…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `rename_session` | sessions-analytics-models | {"request_fields":{"id":{"type":"string","nullable":false,"required":true,"default":"none"},"name":{"type":"string","nullable":false,"required":true,"default":"none"}},"injected_states":["repo","mutationGate"],"validation":["Both required nonnullable strings; missing/null/wrong type rejected.","Mutation gate required; id trimmed and parsed by 0x140c11170 UUI…（完整条件见同平台命令合同） | {"ipc_success":"resolved JSON object","fields":{"schemaVersion":{"type":"i32 / JSON integer","nullable":false,"value":1},"success":{"type":"boolean","nullable":false,"value":true},"code":{"type":"string","nullable":false,"value":"ok"},"message":{"type":"string","nullable":false,"value":"Success"},"warnings":{"type":"array<{code:string,message:string}>","null…（完整条件见同平台命令合同） | [{"condition":"Injected state missing, required argument missing/null/wrong type","mapping":"Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error."},{"condition":"Business Result Err, join failure or JSON serialization failure","mapping":"Format error through 0x140f52790 or 0x1415…（完整条件见同平台命令合同） | ["⚠ Overwrites/clears official thread name through thread/name/set {threadId,name}, timeout 120; this is metadata mutation, not a local file rename.","No local backup, rollback journal, direct SQLite DELETE, explicit WAL checkpoint or dry-run argument observed; gate, UUID, length and service error handling are evidenced."] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `restart_codex` | system-run-platform | {"business_arguments":[],"injected":["app handle"],"validation":"resolve managed CodexMutationGate and acquire it before process stop/restart; failure returns formatted string"} | {"wire_type":"null on success (unit)","serialization":"0x1409984f0..0x1409987f2 constructs literal null; errors use resolver flag 1","envelope":"Tauri direct unit result; no schemaVersion data wrapper"} | {"envelope":"Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result","argument":"invalid args <key> for command <command>: <serde error>; bytes payload rejected before business logic","serialization":"serializer Result error is formatted and sent as reject string via 0x140344ef0","business":["mutation gate acquire failure: reject format…（完整条件见同平台命令合同） | ["⚠ stop/terminate selected native Codex/ChatGPT process and launch it again","refresh process/application path cache used by platform launcher","mutation gate released at worker completion"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `restore_skill_backup` | supplementary | {"request":{"id":"required string; missing/null/non-string rejected by Tauri string decoder"},"native":"UTF-8 string passed unchanged to body; backup id guard separately specified in command branches"} | {"envelope":{"schemaVersion":"u32 = 1","success":"boolean = true","code":"string = ok","message":"string = success","warnings":"array = []","data":"command-specific object; see data_fields"},"data_fields":{"restoredSkill":{"id":"string","name":"string","title":"string\|null; key always present","summary":"string\|null; key always present","relativePath":"str…（完整条件见同平台命令合同） | {"delivery":"Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.","business_discriminants":{"2":"IO error: {detail}","3":"JSON error: {detail}","4":"TOML…（完整条件见同平台命令合同） | ["⚠ Replaces managed destination only after validated backup/stage and, when destination exists, completed restore-rollback backup.","⚠ Moves old destination to .aimami-skill-rollback-* before stage rename. Attempts compensating rename on publish/validation error.","⚠ On validation error attempts recursive deletion of newly published target; on success delet…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `search_sessions` | sessions-analytics-models | {"parameters":[{"name":"query","type":"string","required":true,"nullable":false,"validation":"trim Unicode whitespace before search; empty query returns empty array"},{"name":"includeArchived","type":"boolean","required":false,"nullable":true,"default":false,"validation":"Option None tag 2 → false via low bit"}],"injected_state":["managed Repo"],"decode_boun…（完整条件见同平台命令合同） | {"wire_type":"JSON object","envelope":{"schemaVersion":"i32; success constructor writes 1","success":"boolean; success constructor writes true","code":"string; success value ok","message":"string; success value Success","warnings":"Warning[]; success default []; load_sessions fallback may append warning","data":"SearchHit[]"},"definitions":{"SearchHit":{"ser…（完整条件见同平台命令合同） | {"delivery":"Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.","branches":["query 缺失/类型错误、includeArchived 类型错误 → IPC reject。","app-server 建立、thread/search RPC、response decode 失败按原生 Result 格式化 reject；无把错误当空结果。","Repo poi…（完整条件见同平台命令合同） | ["可建立 Codex app-server --stdio 并执行搜索 RPC；读取会话，不发送归档/删除写入。"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `set_account_alias` | accounts | {"arguments":{"accountKey":{"type":"string","required":true,"nullable":false,"reader":"0x140e71a80","default":"none"},"alias":{"type":"string","required":true,"nullable":false,"reader":"0x140e71a80","default":"none","validation":"0x1407e7b40 trims whitespace, allows empty alias, max256 UTF-8 bytes; rejects U+0000..001F, U+007F..009F and U+2028/U+2029."}},"se…（完整条件见同平台命令合同） | {"transport":"Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.","encoder":"0x140f55580","fields":{"schemaVersion":{"type":"integer(i32)=1","nullable":false,"optional":false},"success":{"type":"boolean=true","nullable":false,"optional":false},"code":{"type":"string=\"ok…（完整条件见同平台命令合同） | {"request":{"condition":"missing required key, wrong JSON type or invalid managed State extraction","mapping":"Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."},"join":{"condition":"spawn_blocking join error / panic / cancellation","mappin…（完整条件见同平台命令合同） | ["⚠ Updates alias metadata for the matching registry account under account-domain/repository locks; a changed alias persists registry with backup/atomic replacement.","Updates matching account summary and active account summary when present, then returns the same Snapshot DTO.","Reads cached runtime snapshot before mutation to preserve status fields; no inde…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `set_api_proxy_config` | supplementary | {"mode":{"type":"direct\|manual string enum","required":true,"nullable":false},"url":{"type":"string\|null","required":false,"nullable":true},"injected":"repo","normalization":"manual：Unicode trim；空/缺失拒绝；URL parse 后只允许 http、https、socks5、socks5h；direct：丢弃URL为None；不展开变量或~"} | {"transport":"Tauri resolve JSON / reject string; resolver discriminant 0 success, 1 error; no invented success=false response","encoder":"0x140f53c00","fields":{"schemaVersion":{"type":"i32 = 1","nullable":false,"optional":false},"success":{"type":"boolean = true","nullable":false,"optional":false},"code":{"type":"string = ok","nullable":false,"optional":fa…（完整条件见同平台命令合同） | {"transport":"reject string (type tag 3); resolver discriminant 1, success 0","serialization":"JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO","resolver_ea":"0x140344ef0","arguments":"mode 缺失/未知variant/类型不符、url非string且非null → invalid args；url缺失按None","manual":"Manual proxy mode requires a pr…（完整条件见同平台命令合同） | ["⚠ 更新应用 settings.json 配置，临时文件写入、替换及失败清理；路径准备可能迁移旧目录。","仅静态程序契约，未运行命令或读取本机环境设置，真实外部写入0次。"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `set_auto_switch` | system-run-platform | {"enabled":"required bool; parsed by 0x140E71E00","validation":"missing/nonboolean/bytes payload reject before business worker; thresholds are absent in worker and existing values are preserved"} | {"envelope":{"schemaVersion":"u32; non-null; constructors use 1","success":"bool; non-null","code":"String; non-null","message":"String; non-null","warnings":"Vec<String>; non-null","data":"per-command type; non-null on successful business result"},"data":{"autoSwitch":{"enabled":"bool","threshold5hPercent":"u32","thresholdWeeklyPercent":"u32","serviceState"…（完整条件见同平台命令合同） | {"envelope":"Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result","argument":"invalid args <key> for command <command>: <serde error>; bytes payload rejected before business logic","serialization":"serializer Result error is formatted and sent as reject string via 0x140344ef0","business":["settings mutex poisoned: poisoned lock: anot…（完整条件见同平台命令合同） | ["⚠ enable/disable scheduled task and persist enabled state; retain threshold values","⚠ disabling clears transient state; committed update triggers runtime refresh"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `set_autostart_enabled` | supplementary | {"wire_arguments":{"enabled":{"type":"boolean","nullable":false,"optional":false}},"injected":["app","repo"],"validation":"0x140e71e00 requires enabled bool before calling body"} | {"transport":{"resolve":"Successful JSON value; no extra Tauri wrapper is added","reject":"JSON string (Tauri invoke rejection), not a success envelope","serialization_failure":"JSON encoder failure is formatted with Display and rejected via 0x140344ef0"},"encoder":"0x140f5e1a0","data_encoder":"0x14005d190","fields":{"schemaVersion":{"type":"i32","nullable":…（完整条件见同平台命令合同） | [{"condition":"Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type","route":"0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm","wire":"Tauri rejection string; command/argument name included by native decoder","business_called":false},{"condition":"Repository mutex poison flag set","message":…（完整条件见同平台命令合同） | [{"warning":"⚠ config write","leaf":"0x140e42c20 -> 0x141815280 (file bytes) -> flush at 0x140e432c9 -> 0x140e437a0 -> 0x141a80640 MoveFileExW","flags":9,"flags_meaning":"MOVEFILE_REPLACE_EXISTING \| MOVEFILE_WRITE_THROUGH","failure_cleanup":"0x140e72d30 -> 0x140f48410 -> 0x141826320 -> 0x14182acf0 DeleteFileW; state 2 skips cleanup; otherwise file identity …（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `set_dashboard_analytics_active` | sessions-analytics-models | {"parameters":[{"name":"active","type":"boolean","required":true,"nullable":false,"validation":"required bool; null/missing/non-boolean rejected before state write"}],"injected_state":["managed Repo"],"decode_boundary":"required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeE…（完整条件见同平台命令合同） | {"wire_type":"JSON null","serialization_ea":"0x14030f4d0","success_semantics":"Rust unit, no object envelope"} | {"delivery":"Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.","branches":["required active decode failure → Tauri IPC reject。","Repo lock poisoned → 格式化 IPC reject；success returns unit serialized as null by 0x14030f4d0…（完整条件见同平台命令合同） | ["写进程内分析启用标志、时间戳；不立即终止已运行 worker。"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `set_hotspot_source` | system-run-platform | {"source":"required externally tagged enum; codex \| antigravity; string or Serde enum map accepted","enabled":"required bool","parse_order":["source","enabled"],"validation":"unknown enum/type/missing/bytes payload rejects before worker; target enabled?requested:(current==requested?null:current); no-op and same-source missing-window cases distinguished"} | {"wire_type":"bare codex \| antigravity \| null; no schemaVersion envelope","nullability":"disable current source / already disabled returns null; disabling other source preserves current source"} | {"envelope":"Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result","argument":"invalid args <key> for command <command>: <serde error>; bytes payload rejected before business logic","serialization":"serializer Result error is formatted and sent as reject string via 0x140344ef0","business":["HOTSPOT_WORKER: task join failure","poisoned…（完整条件见同平台命令合同） | ["⚠ close old hotspot window before switching source","persist hotspot.enabled/source; disabled internally stores source=codex while external result is null","open/reopen hotspot window; on failure changing target attempts restore previous preference","emit hotspot-display-changed with false payload to existing hotspot window; notification errors only logged…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `set_image_compat` | supplementary | {"wire_arguments":{"enabled":{"type":"boolean","nullable":false,"optional":false}},"injected":["mutationGate"],"validation":"Required bool via 0x140e71e00; wrong type or missing enabled rejects before mutation; gate state resolves via 0x1400227b0 / 0x141a878e0"} | {"transport":{"resolve":"Successful JSON value; no extra Tauri wrapper is added","reject":"JSON string (Tauri invoke rejection), not a success envelope","serialization_failure":"JSON encoder failure is formatted with Display and rejected via 0x140344ef0"},"encoder":"0x140f548c0","data_encoder":"0x140eab0a0","fields":{"schemaVersion":{"type":"i32","nullable":…（完整条件见同平台命令合同） | [{"condition":"Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type","route":"0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm","wire":"Tauri rejection string; command/argument name included by native decoder","business_called":false},{"condition":"Mutation gate rejects, directory setup/read …（完整条件见同平台命令合同） | [{"warning":"⚠ config write","leaf":"0x140e42c20 -> 0x141815280 (file bytes) -> flush at 0x140e432c9 -> 0x140e437a0 -> 0x141a80640 MoveFileExW","flags":9,"flags_meaning":"MOVEFILE_REPLACE_EXISTING \| MOVEFILE_WRITE_THROUGH","failure_cleanup":"0x140e72d30 -> 0x140f48410 -> 0x141826320 -> 0x14182acf0 DeleteFileW; state 2 skips cleanup; otherwise file identity …（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `set_mcp_server_enabled` | supplementary | {"request":{"name":"required string","enabled":"required boolean; null/missing/wrong type rejected"},"state":"repo and mutationGate are injected managed state","validation":"Valid TOML and correctly typed root/item tables; byte-exact name used in mutation and readback."} | {"envelope":{"schemaVersion":"u32 = 1","success":"boolean = true","code":"string = ok","message":"string = success","warnings":"array = []","data":"command-specific object; see data_fields"},"data_fields":{"server":{"name":"string","transport":"stdio\|http\|sse\|unknown (string enum)","enabled":"boolean","sourcePath":"string","command":"string\|null; key alw…（完整条件见同平台命令合同） | {"delivery":"Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.","business_discriminants":{"2":"IO error: {detail}","3":"JSON error: {detail}","4":"TOML…（完整条件见同平台命令合同） | ["⚠ Updates/deletes entries in configured config.toml only after mutation-gate and repository mutex acquisition and valid TOML/table checks.","⚠ Candidate edits are rejected if route-managed-block markers change. Re-read-before-commit compares full bytes; bounded loop retries when another writer changes them. Identical candidate skips replacement.","⚠ Change…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `set_session_archived` | sessions-analytics-models | {"parameters":[{"name":"id","type":"string","required":true,"nullable":false,"validation":"trim and UUID parse at 0x140c11170; invalid identity rejected before RPC; returns normalized UUID string"},{"name":"archived","type":"boolean","required":true,"nullable":false,"validation":"required bool; true=thread/archive, false=thread/unarchive"}],"injected_state":…（完整条件见同平台命令合同） | {"wire_type":"JSON object","envelope":{"schemaVersion":"i32; success constructor writes 1","success":"boolean; success constructor writes true","code":"string; success value ok","message":"string; success value Success","warnings":"Warning[]; success default []; load_sessions fallback may append warning","data":"ArchiveResult"},"definitions":{"ArchiveResult"…（完整条件见同平台命令合同） | {"delivery":"Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.","branches":["参数 missing/null/type 失败 → IPC reject。","mutation gate poison / invalid UUID → 格式化错误并释放持有资源。","RPC error codes -32602/-32601 → THREAD_METADATA_R…（完整条件见同平台命令合同） | ["⚠ thread/archive / thread/unarchive 修改会话持久归档状态；不删除 rollout；失败可能为不确定写入状态。","创建/复用 app-server 子进程和线程，持 mutation gate 序列化操作；本轮仅静态读取，真实 RPC 写入 0 次。"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `set_update_relaunch_reveal` | supplementary | {"pending":{"type":"boolean","required":true,"nullable":false},"validation":"缺 key、bytes payload 或非 bool 返回 invalid args，不进入标记写入"} | {"transport":"resolve JSON null / reject string","type":"null","nullable":true,"encoder":"0x14030f4d0","file_payload":{"createdAtEpochSecs":{"type":"u64 Unix seconds; pre-epoch=0","nullable":false,"optional":false}}} | {"transport":"reject string (type tag 3); resolver discriminant 1, success 0","serialization":"JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO","resolver_ea":"0x140344ef0","write":"目录创建、JSON编码、临时写入、rename 失败各转 Display 字符串拒绝","remove":"先删 .tmp 忽略结果；正式文件删除成功或 NotFound(error category0)成功，其余拒绝","…（完整条件见同平台命令合同） | ["⚠ 创建目录、覆盖临时/正式标记，或删除两文件；路径准备可能迁移 legacy 目录。","真实文件写入/删除0次。"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `set_usage_refresh_all_accounts` | supplementary | {"wire_arguments":{"enabled":{"type":"boolean","nullable":false,"optional":false}},"injected":["repo"],"validation":"Required bool, no numeric/string coercion; 0x140e71e00 rejects wrong or missing enabled"} | {"transport":{"resolve":"Successful JSON value; no extra Tauri wrapper is added","reject":"JSON string (Tauri invoke rejection), not a success envelope","serialization_failure":"JSON encoder failure is formatted with Display and rejected via 0x140344ef0"},"type":"boolean","nullable":false,"value":"requested enabled after successful settings write","encoder":…（完整条件见同平台命令合同） | [{"condition":"Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type","route":"0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm","wire":"Tauri rejection string; command/argument name included by native decoder","business_called":false},{"condition":"Repository mutex poison flag set","message":…（完整条件见同平台命令合同） | [{"warning":"⚠ config write","leaf":"0x140e42c20 -> 0x141815280 (file bytes) -> flush at 0x140e432c9 -> 0x140e437a0 -> 0x141a80640 MoveFileExW","flags":9,"flags_meaning":"MOVEFILE_REPLACE_EXISTING \| MOVEFILE_WRITE_THROUGH","failure_cleanup":"0x140e72d30 -> 0x140f48410 -> 0x141826320 -> 0x14182acf0 DeleteFileW; state 2 skips cleanup; otherwise file identity …（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `set_usage_refresh_interval` | supplementary | {"wire_arguments":{"interval":{"type":"string","nullable":false,"optional":false}},"injected":["app","repo"],"validation":"0x140e71a80 requires string; 0x140ccbdd0 accepts exactly manual,30s,1m,3m,5m with no trimming/case folding"} | {"transport":{"resolve":"Successful JSON value; no extra Tauri wrapper is added","reject":"JSON string (Tauri invoke rejection), not a success envelope","serialization_failure":"JSON encoder failure is formatted with Display and rejected via 0x140344ef0"},"type":"string enum(manual,30s,1m,3m,5m)","nullable":false,"encoder":"0x14030d870 -> 0x140e78ab0","value…（完整条件见同平台命令合同） | [{"condition":"Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type","route":"0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm","wire":"Tauri rejection string; command/argument name included by native decoder","business_called":false},{"condition":"Repository mutex poison flag set","message":…（完整条件见同平台命令合同） | [{"warning":"⚠ config write","leaf":"0x140e42c20 -> 0x141815280 (file bytes) -> flush at 0x140e432c9 -> 0x140e437a0 -> 0x141a80640 MoveFileExW","flags":9,"flags_meaning":"MOVEFILE_REPLACE_EXISTING \| MOVEFILE_WRITE_THROUGH","failure_cleanup":"0x140e72d30 -> 0x140f48410 -> 0x141826320 -> 0x14182acf0 DeleteFileW; state 2 skips cleanup; otherwise file identity …（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `switch_account_and_restart_codex` | supplementary | {"wire_arguments":{"accountKey":{"type":"string","required":true,"nullable":false}},"validation":"0x140e71a80 rejects missing/null/non-string; target snapshot and active identity/location revalidated under settings/mutation/transition ownership before commit; process-fence or rollback-capture failure prevents committing new state"} | {"transport":"Tauri invoke resolves JSON on success and rejects a string for request, business or serialization errors","encoder":"0x140f53970","fields":{"schemaVersion":{"type":"integer(i32)=1","nullable":false,"optional":false},"success":{"type":"boolean=true","nullable":false,"optional":false},"code":{"type":"string=\"ok\"","nullable":false,"optional":fal…（完整条件见同平台命令合同） | {"transport":"Tauri String rejection on request/business/JoinError/encoding failure; success envelope otherwise","branches":[{"condition":"missing/null/wrong accountKey or AppHandle/state","path":"0x140e71a80 / 0x1406ca800 reject before task"},{"condition":"mutation gate/lock/preflight or target account snapshot fails","path":"0x140344280 / 0x140337a50 / 0x1…（完整条件见同平台命令合同） | ["⚠ Writes auth.json/account registry/active selection and may modify credential snapshot files; protected by mutation gate, settings mutex, .account-transition.lock, live-auth and account-domain locks","⚠ Stops/restarts Windows Codex/ChatGPT clients, including Microsoft Store launch path; prepares process fence and rollback capture before commit","⚠ On comm…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `test_api_proxy_config` | system-run-platform | {"mode":"required enum direct \| manual; 0x140F4A560 and string table 0x141C68D58","url":"Option<String>; missing/null allowed by IPC; manual mode then requires a nonempty trimmed URL","validation":"manual URL normalization and allowed schemes http/https/socks5/socks5h; direct ignores manual URL; optional saved credential context is loaded before probe"} | {"envelope":{"schemaVersion":"u32; non-null; constructors use 1","success":"bool; non-null","code":"String; non-null","message":"String; non-null","warnings":"Vec<String>; non-null","data":"per-command type; non-null on successful business result"},"data":{"code":"String","reachable":"bool","statusCode":"Option<u16>; null","message":"String"},"serialization_…（完整条件见同平台命令合同） | {"envelope":"Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result","argument":"invalid args <key> for command <command>: <serde error>; bytes payload rejected before business logic","serialization":"serializer Result error is formatted and sent as reject string via 0x140344ef0","business":["invalid mode / wrong URL type rejects in arg…（完整条件见同平台命令合同） | ["when invoked, performs configured probe and may populate reusable API client cache","no persistent configuration save on test path"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `upload_debug_report` | supplementary | {"request":{"input":{"type":"required object","fields":{"userNote":"optional string; missing => empty string, non-string/null rejected","category":"optional string; missing => manual, non-string/null rejected","feedbackId":"optional u64\|null; missing/null => None; negative/floating/wrong type rejected"}}},"validation":["0x140167600 counts Unicode characters…（完整条件见同平台命令合同） | {"envelope":{"schemaVersion":"u32 = 1","success":"boolean = true","code":"string = ok","message":"string = success","warnings":"array = []","data":"command-specific object; see data_fields"},"data_fields":{"reportId":"string from required response JSON id","bytes":"u64 bundle byte length"},"nullability":"All listed keys serialize, including null-valued Optio…（完整条件见同平台命令合同） | {"delivery":"Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.","business_discriminants":{"2":"IO error: {detail}","3":"JSON error: {detail}","4":"TOML…（完整条件见同平台命令合同） | ["Creates a temporary diagnostic ZIP using captured application state; reads it and sends multipart fields category,userNote,summary,targetMode,hasIssues,optional feedbackId plus bundle.","Static request header names: X-Device-Id and X-Device-Secret; credential values were neither read nor extracted in this task.","⚠ Removes generated temporary bundle file o…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `upsert_mcp_server` | supplementary | {"request":{"name":"required string","transport":"required string: stdio=>0, http=>1, sse=>2, other=>3 (unknown)","enabled":"required boolean","command":"optional string\|null; missing accepted","args":"required array<string>","url":"optional string\|null; missing accepted","headers":"required map<string,string>","environment":"required map<string,string>"},…（完整条件见同平台命令合同） | {"envelope":{"schemaVersion":"u32 = 1","success":"boolean = true","code":"string = ok","message":"string = success","warnings":"array = []","data":"command-specific object; see data_fields"},"data_fields":{"server":{"name":"string","transport":"stdio\|http\|sse\|unknown (string enum)","enabled":"boolean","sourcePath":"string","command":"string\|null; key alw…（完整条件见同平台命令合同） | {"delivery":"Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.","business_discriminants":{"2":"IO error: {detail}","3":"JSON error: {detail}","4":"TOML…（完整条件见同平台命令合同） | ["⚠ Updates/deletes entries in configured config.toml only after mutation-gate and repository mutex acquisition and valid TOML/table checks.","⚠ Candidate edits are rejected if route-managed-block markers change. Re-read-before-commit compares full bytes; bounded loop retries when another writer changes them. Identical candidate skips replacement.","⚠ Change…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `write_client_debug_log` | supplementary | {"request":{"event":{"type":"required object","fields":{"level":"required string","source":"required string","message":"required string","stack":"optional string\|null","windowLabel":"optional string\|null","href":"optional string\|null"}}},"validation":["Deserialize event from JSON/object; required fields and string types checked by native serde decoder.","…（完整条件见同平台命令合同） | {"type":"null","nullable":true,"envelope":"Unit success serializes JSON null; no application success envelope"} | {"delivery":"Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.","business_discriminants":{"2":"IO error: {detail}","3":"JSON error: {detail}","4":"TOML…（完整条件见同平台命令合同） | ["Appends sanitized client diagnostics through configured debug-log sink when logging is enabled (global disable flag checked).","Reads clock, serializes writes with a mutex, opens/appends Windows log file and closes its handle; last sink write error can be retained in process state.","No remote message/HTTP call on this command path; static examination only…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |

## 逐命令完整合同

以下 JSON 是合同字段，不是可执行请求；副作用仅描述上游行为。⚠ 表示写盘、覆盖/删除、凭据写入、进程结束/重启等需保护的操作。保留部分成功、回滚边界、锁与执行顺序；本次未执行任何产品动作。

### begin_antigravity_oauth_login

```json
{
  "command": "begin_antigravity_oauth_login",
  "module": "antigravity",
  "args_and_validation": {
    "onEvent": "required Tauri Channel; parsed by 0x1403e9090",
    "injected": [
      "app handle"
    ],
    "validation": "channel must deserialize; resolve app data directory before registering; global OAuth slot must be idle; callback accepted only after callback result validation; timer 300 seconds"
  },
  "entry_va": "0x14095a050",
  "poll_or_body_va": "0x14095a050",
  "mode": "tokio_wrapper",
  "return_dto": {
    "envelope": {
      "schemaVersion": "u32; non-null; constructors use 1",
      "success": "bool; non-null",
      "code": "String; non-null",
      "message": "String; non-null",
      "warnings": "Vec<String>; non-null",
      "data": "per-command type; non-null on successful business result"
    },
    "data": {
      "warnings": "Vec<String>; always serialized",
      "importedAccountId": "Option<String>; absent when None",
      "restartTicket": "Option<String>; absent when None",
      "refreshReport": "Option<RefreshReport>; absent when None",
      "refreshError": "Option<String>; absent when None"
    },
    "definitions": {
      "RefreshReport": {
        "token": "RefreshCounts",
        "metadata": "RefreshCounts",
        "usage": "RefreshCounts"
      },
      "RefreshCounts": {
        "attempted": "u64",
        "succeeded": "u64",
        "failed": "u64"
      }
    },
    "serialization_eas": [
      "0x140f5ac00",
      "0x140c608a0",
      "0x140c60780",
      "0x140c60660"
    ],
    "success_values": {
      "schemaVersion": 1,
      "success": true,
      "code": "ok",
      "message": "success"
    },
    "events": {
      "waiting": {
        "phase": "literal waiting",
        "id": "String"
      },
      "saving": {
        "phase": "literal saving",
        "id": "omitted"
      }
    }
  },
  "error_paths": {
    "envelope": "Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result",
    "argument": "invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic",
    "serialization": "serializer Result error is formatted and sent as reject string via 0x140344ef0",
    "business": [
      "ANTIGRAVITY_DATA_DIR: PathResolver fails",
      "ANTIGRAVITY_BUSY: poisoned/active OAuth slot or save-operation guard",
      "ANTIGRAVITY_OAUTH_CALLBACK: listener bind/callback channel/invalid callback failures",
      "ANTIGRAVITY_OAUTH_BROWSER: browser opener fails",
      "ANTIGRAVITY_OAUTH_CANCELLED: cancel wins or waiting-event delivery fails",
      "ANTIGRAVITY_OAUTH_TIMEOUT: 300-second timer wins",
      "ANTIGRAVITY_OAUTH_DENIED: callback denial",
      "ANTIGRAVITY_WORKER: save worker join failure",
      "store/profile/token errors from 0x140bf6850 propagate"
    ],
    "event_behavior": "waiting send failure cancels; saving send error cleaned up and save continues"
  },
  "side_effects": [
    "register local callback listener /oauth-callback; open authorization URL in browser; emit waiting and saving events",
    "token exchange/profile acquisition and account import under business operation lock",
    "⚠ persist account registry and credential vault; prior account state may be updated",
    "cleanup OAuth session/cancel handles/listener resources on terminal branches"
  ],
  "business_terminus": "callback listener + browser + cancellation/timeout select → save task 0x140130380 → account import/persistence 0x140bf6850 → Outcome serializer → IPC resolver",
  "callee_chain_to_leaves": [
    {
      "ea": "0x14095a050",
      "role": "actual OAuth Future::poll with app/channel validation and callback/select/save states",
      "terminus_type": "async_body"
    },
    {
      "ea": "0x1407cb910",
      "role": "register session id and cancellation handle; reject occupied slot",
      "terminus_type": "state"
    },
    {
      "ea": "0x1407d2540",
      "role": "register /oauth-callback route",
      "terminus_type": "http_listener"
    },
    {
      "ea": "0x140bfc680",
      "role": "construct authorization URL",
      "terminus_type": "http_request_contract"
    },
    {
      "ea": "0x1407d7ba0",
      "role": "mark OAuth save phase under session lock",
      "terminus_type": "state"
    },
    {
      "ea": "0x14073dfe0",
      "role": "spawn save future with captured callback result",
      "terminus_type": "spawn"
    },
    {
      "ea": "0x140130380",
      "role": "save business body with operation/config locks",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140bf6850",
      "role": "import OAuth account and credential/profile state",
      "terminus_type": "persistence"
    },
    {
      "ea": "0x140f5ac00",
      "role": "schemaVersion/success/code/message/warnings/data serializer",
      "terminus_type": "response"
    },
    {
      "ea": "0x140c608a0",
      "role": "Outcome exact omission rules",
      "terminus_type": "response"
    },
    {
      "ea": "0x140344ef0",
      "role": "resolver completion; flag 0 success / 1 reject",
      "terminus_type": "ipc"
    }
  ],
  "windows_specific_notes": "Current Windows PE; app-data PathResolver and Windows client storage; no browser opened and no OAuth/network calls executed during analysis; bridge truncated 98k decompile recovered with read-only 7000-character slices.",
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::begin_antigravity_oauth_login: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### begin_chatgpt_oauth_login

```json
{
  "command": "begin_chatgpt_oauth_login",
  "module": "supplementary",
  "args_and_validation": {
    "wire_arguments": {},
    "validation": "No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used"
  },
  "entry_va": "0x140948c70",
  "poll_or_body_va": "0x14089c320",
  "mode": "tokio_wrapper",
  "return_dto": {
    "transport": "Tauri invoke resolves JSON on success and rejects a string for request, business or serialization errors",
    "encoder": "0x140f54630",
    "fields": {
      "schemaVersion": {
        "type": "integer(i32)=1",
        "nullable": false,
        "optional": false
      },
      "success": {
        "type": "boolean=true",
        "nullable": false,
        "optional": false
      },
      "code": {
        "type": "string=\"ok\"",
        "nullable": false,
        "optional": false
      },
      "message": {
        "type": "string=\"Success\"",
        "nullable": false,
        "optional": false
      },
      "warnings": {
        "type": "Warning[]",
        "nullable": false,
        "optional": false
      },
      "data": {
        "type": "command-specific object",
        "nullable": false,
        "optional": false
      }
    },
    "data": {
      "type": "object",
      "nullable": false,
      "fields": {
        "imported": {
          "type": "boolean",
          "nullable": false,
          "optional": false
        },
        "accountKey": {
          "type": "string",
          "nullable": false,
          "optional": false
        },
        "email": {
          "type": "string",
          "nullable": false,
          "optional": false
        },
        "plan": {
          "type": "enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)",
          "nullable": false,
          "optional": false
        },
        "registryAccountCount": {
          "type": "i32",
          "nullable": false,
          "optional": false
        },
        "activeAccountKey": {
          "type": "string|null",
          "nullable": true,
          "optional": false
        },
        "outcome": {
          "type": "string",
          "nullable": false,
          "optional": false
        }
      }
    },
    "definitions": {
      "Warning": {
        "serializer": "0x140eb13f0",
        "fields": {
          "code": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "message": {
            "type": "string",
            "nullable": false,
            "optional": false
          }
        }
      }
    }
  },
  "error_paths": {
    "transport": "Tauri rejects String for request/OAuth/HTTP/commit/encoding/JoinError failures; success uses envelope",
    "branches": [
      {
        "condition": "AppHandle decode/lookup fails",
        "path": "0x1406ca800 -> rejection; body not entered"
      },
      {
        "condition": "global attempt absent/replaced/cancelled",
        "message": "OAUTH_CANCELLED: 用户已取消授权。",
        "path": "attempt-id/stage/cancel flag checked by 0x1401679a0"
      },
      {
        "condition": "loopback address bind/browser spawn failure",
        "path": "address/IO/launch error formatted as String; pending resources cleaned"
      },
      {
        "condition": "callback channel closes",
        "message": "callback channel closed"
      },
      {
        "condition": "authorization incomplete",
        "message": "OpenAI 未完成授权，请重新尝试。"
      },
      {
        "condition": "invalid callback",
        "message": "授权回调无效，请重新登录。"
      },
      {
        "condition": "token HTTP request/response or invalid JSON/required token fields",
        "path": "0x140bfd520 maps HTTP/parse/field errors to String; service response is external input"
      },
      {
        "condition": "Content-Length or body length exceeds 262144 bytes",
        "message": "token endpoint response exceeded the size limit"
      },
      {
        "condition": "active-account save fails before commit",
        "message": "OAUTH_COMMIT_NOT_STARTED: active account could not be saved"
      },
      {
        "condition": "client update cannot safely finish after commit",
        "code": "OAUTH_CLIENT_UPDATE_DEFERRED",
        "path": "warning/deferred path; persisted account is not falsely reported as uncommitted"
      },
      {
        "condition": "poisoned lock / blocking JoinError / serialization failure",
        "path": "String rejection with cleanup; Pending branches retain owned future resources"
      }
    ]
  },
  "side_effects": [
    "⚠ Establishes pending OAuth attempt/cancellation sender, binds localhost listener and launches system browser",
    "⚠ On valid callback exchanges code via standard HTTP OAuth, persists account/auth state under mutation gate and .account-transition.lock; client stop/relaunch/update may occur",
    "⚠ Commit guard saves existing active account before new credential commit; failure before commit rejects; post-commit client-update failure yields OAUTH_CLIENT_UPDATE_DEFERRED warning",
    "No actual product/browser/HTTP/credential/secret operation was executed; only Windows PE code read"
  ],
  "business_terminus": "Outer IPC poll -> complete OAuth business poll -> callback/exchange -> guarded commit -> OAuth DTO serialization -> resolve/reject, with Pending, cancellation and cleanup branches accounted for",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140948c70",
      "role": "outer async IPC poll, injected AppHandle decode, Pending/Ready and final resolve/reject",
      "terminus_type": "async_poll"
    },
    {
      "ea": "0x14089c320",
      "role": "OAuth full 458-block business poll: attempt ownership, loopback callback, browser, channel, exchange and commit",
      "terminus_type": "async_business_poll"
    },
    {
      "ea": "0x140bfce20",
      "role": "build standard authorization URL parameters and state",
      "terminus_type": "oauth_authorize_url"
    },
    {
      "ea": "0x140bfc680",
      "role": "launch URL using rundll32 url.dll,FileProtocolHandler",
      "terminus_type": "win32_browser_launch"
    },
    {
      "ea": "0x1407d1610",
      "role": "register /auth/callback route on 127.0.0.1:1455",
      "terminus_type": "loopback_http_callback"
    },
    {
      "ea": "0x14005b2e0",
      "role": "spawn callback-token exchange blocking task; vtable 0x141bd9180",
      "terminus_type": "async_task_callsite"
    },
    {
      "ea": "0x140197cf0",
      "role": "task application closure calls token exchange",
      "terminus_type": "business_task"
    },
    {
      "ea": "0x140bfd520",
      "role": "HTTP token endpoint exchange; 256KiB response cap, 2xx branch and JSON/token validation",
      "terminus_type": "http_response_parse"
    },
    {
      "ea": "0x14005b750",
      "role": "spawn account commit blocking task; vtable 0x141bd91d0",
      "terminus_type": "async_task_callsite"
    },
    {
      "ea": "0x140197ef0",
      "role": "task application closure invokes account commit",
      "terminus_type": "business_task"
    },
    {
      "ea": "0x140167d20",
      "role": "mutation gate, transition lock, active-account save and client-update commit guards",
      "terminus_type": "account_commit"
    },
    {
      "ea": "0x140044ff0",
      "role": "apply committed account/client update",
      "terminus_type": "credential_persistence"
    },
    {
      "ea": "0x140f54630",
      "role": "serialize OAuth success envelope",
      "terminus_type": "json_serialization"
    },
    {
      "ea": "0x140eacca0",
      "role": "serialize exact OAuth result data fields",
      "terminus_type": "json_serialization"
    },
    {
      "ea": "0x140344ef0",
      "role": "deliver resolve or rejection; async owners release resources",
      "terminus_type": "ipc_response"
    }
  ],
  "windows_specific_notes": [
    "Windows URL launch is rundll32 url.dll,FileProtocolHandler; callback address is 127.0.0.1:1455/auth/callback",
    "Input mode tokio_wrapper labels dispatcher census; actual entry 0x140948c70 is a poll state machine, business poll=0x14089c320",
    "Static evidence proves local request/response validation and persistence order, not successful remote service authorization"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::begin_chatgpt_oauth_login: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: begin_chatgpt_oauth_login /return_dto/data/fields/plan/type: enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)"
  ]
}
```

### cancel_antigravity_oauth_login

```json
{
  "command": "cancel_antigravity_oauth_login",
  "module": "supplementary",
  "args_and_validation": {
    "wire_arguments": {
      "id": {
        "type": "string",
        "required": true,
        "nullable": false
      }
    },
    "validation": "0x140e71a80 rejects missing/null/non-string; body compares exact length and bytes against current pending id"
  },
  "entry_va": "0x14065d620",
  "poll_or_body_va": "0x1407cbe60",
  "mode": "dispatcher_direct",
  "return_dto": {
    "type": "boolean",
    "nullable": false,
    "encoder": "0x14030f0f0",
    "semantics": "true only for matching pending sender that is taken/signalled; false for absent, unmatched or already-taken sender; no envelope"
  },
  "error_paths": {
    "transport": "reject string",
    "branches": [
      {
        "condition": "invalid/missing id or state",
        "path": "0x140e71a80 / 0x141a878e0 -> 0x140344ef0"
      },
      {
        "condition": "poisoned pending-login lock",
        "message": "BUSY"
      }
    ]
  },
  "side_effects": [
    "⚠ Takes and clears matching pending OAuth sender and signals cancellation; unmatched id leaves pending state unchanged",
    "No credential persistence or external request in body"
  ],
  "business_terminus": "Exact-id guarded cancellation -> boolean resolve",
  "callee_chain_to_leaves": [
    {
      "ea": "0x14065d620",
      "role": "resolve injected state and decode id:string",
      "terminus_type": "ipc_argument"
    },
    {
      "ea": "0x1407cbe60",
      "role": "lock pending login, compare exact id bytes, take sender and signal cancellation",
      "terminus_type": "oauth_cancel"
    },
    {
      "ea": "0x141003900",
      "role": "deliver cancellation to saved sender",
      "terminus_type": "channel_signal"
    },
    {
      "ea": "0x14030f0f0",
      "role": "convert command Result to JSON and resolve/reject transport",
      "terminus_type": "ipc_response"
    }
  ],
  "windows_specific_notes": [
    "Windows mutex uses InterlockedCompareExchange8 and WakeByAddressSingle; no process termination"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::cancel_antigravity_oauth_login: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### cancel_chatgpt_oauth_login

```json
{
  "command": "cancel_chatgpt_oauth_login",
  "module": "supplementary",
  "args_and_validation": {
    "wire_arguments": {},
    "validation": "No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used"
  },
  "entry_va": "0x14065be20",
  "poll_or_body_va": "0x1401699c0",
  "mode": "dispatcher_direct",
  "return_dto": {
    "type": "boolean",
    "nullable": false,
    "encoder": "0x14030f0f0",
    "semantics": "true for active attempt with option discriminant !=2 and stage byte !=2; false for absent/completed attempt; true branch marks cancellation even if sender option empty"
  },
  "error_paths": {
    "transport": "reject string",
    "branches": [
      {
        "condition": "global mutex poisoned",
        "message": "poisoned lock: another task failed inside"
      }
    ]
  },
  "side_effects": [
    "⚠ Sets global cancellation flag, takes sender and signals it if available",
    "No file persistence or credential access in command body"
  ],
  "business_terminus": "Global pending-attempt -> guarded cancel/no-op -> boolean resolve",
  "callee_chain_to_leaves": [
    {
      "ea": "0x1401699c0",
      "role": "lock global pending attempt, mark cancellation, clear sender option",
      "terminus_type": "oauth_cancel"
    },
    {
      "ea": "0x141003900",
      "role": "deliver cancellation to channel",
      "terminus_type": "channel_signal"
    },
    {
      "ea": "0x14030f0f0",
      "role": "convert command Result to JSON and resolve/reject transport",
      "terminus_type": "ipc_response"
    }
  ],
  "windows_specific_notes": [
    "Lock/poison globals 0x142456000/001; option 0x142456008, cancel flag 0x142456020, stage 0x142456021"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::cancel_chatgpt_oauth_login: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### check_update_installability

```json
{
  "command": "check_update_installability",
  "module": "supplementary",
  "args_and_validation": {
    "business_arguments": []
  },
  "entry_va": "0x1406665b0",
  "poll_or_body_va": "0x140c0ed20",
  "mode": "dispatcher_direct",
  "return_dto": {
    "transport": "resolve independent JSON object; not common envelope",
    "encoder": "0x140f5e7c0",
    "type": "object",
    "nullable": false,
    "fields": {
      "canInstall": {
        "type": "boolean = true",
        "nullable": false,
        "optional": false
      },
      "code": {
        "type": "string = ok",
        "nullable": false,
        "optional": false
      },
      "executablePath": {
        "type": "string|null",
        "nullable": true,
        "optional": false
      },
      "bundlePath": {
        "type": "string|null = null",
        "nullable": true,
        "optional": false
      },
      "translocated": {
        "type": "boolean = false",
        "nullable": false,
        "optional": false
      },
      "quarantined": {
        "type": "boolean = false",
        "nullable": false,
        "optional": false
      }
    }
  },
  "error_paths": {
    "transport": "reject string (type tag 3); resolver discriminant 1, success 0",
    "serialization": "JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO",
    "resolver_ea": "0x140344ef0",
    "current_exe": "GetModuleFileNameW error 被吞掉，executablePath=null；不将路径失败转为 canInstall=false",
    "wrapper": "body 首 qword -1 才转字符串错误；当前所见 body 总构造正常对象"
  },
  "side_effects": [
    "只读当前进程可执行路径，无磁盘写入。"
  ],
  "business_terminus": "安装许可 DTO 返回；不做写权限探测、下载、替换或可安装实测。",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140c0ed20",
      "role": "构造安装检查对象；Windows 固定 canInstall=true、translocated=false、quarantined=false、code=ok、bundlePath=None",
      "terminus_type": "business"
    },
    {
      "ea": "0x141823f60",
      "role": "current_exe",
      "terminus_type": "path"
    },
    {
      "ea": "0x14182cc90",
      "role": "GetModuleFileNameW(NULL)，缓冲不足动态扩容；Windows UTF-16 路径转 Rust 字符串",
      "terminus_type": "os_path"
    },
    {
      "ea": "0x140f5e7c0",
      "role": "序列化六字段对象",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140344ef0",
      "role": "resolve/reject callback",
      "terminus_type": "response"
    }
  ],
  "windows_specific_notes": [
    "仅当前 Windows PE 静态证据；未执行目标业务命令，未做 GUI 或动态行为验收。",
    "CLOSED_STATIC 仅指本命令静态合同；不提升 consumer/strict/implementation 门。",
    "响应终止于 Tauri resolve/reject 回调契约；实际跨 WebView 消息投递不在静态结论内。",
    "路径来自当前模块，不解析安装包或 bundle；未见环境变量或 ~ 展开。"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::check_update_installability: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### clean

```json
{
  "command": "clean",
  "module": "supplementary",
  "args_and_validation": {
    "business_arguments": [],
    "managed_state": "dispatcher 注入 repository；互斥锁和账户域文件锁"
  },
  "entry_va": "0x1407e3440",
  "poll_or_body_va": "0x140ca5910",
  "mode": "dispatcher_direct",
  "return_dto": {
    "transport": "Tauri resolve JSON / reject string; resolver discriminant 0 success, 1 error; no invented success=false response",
    "encoder": "0x140f531e0",
    "fields": {
      "schemaVersion": {
        "type": "i32 = 1",
        "nullable": false,
        "optional": false
      },
      "success": {
        "type": "boolean = true",
        "nullable": false,
        "optional": false
      },
      "code": {
        "type": "string = ok",
        "nullable": false,
        "optional": false
      },
      "message": {
        "type": "string = Success",
        "nullable": false,
        "optional": false
      },
      "warnings": {
        "type": "Warning[]",
        "nullable": false,
        "optional": false
      },
      "data": {
        "type": "object",
        "nullable": false,
        "optional": false
      }
    },
    "data": {
      "type": "object",
      "nullable": false,
      "fields": {
        "authBackupsRemoved": {
          "type": "i32",
          "nullable": false,
          "optional": false
        },
        "registryBackupsRemoved": {
          "type": "i32",
          "nullable": false,
          "optional": false
        },
        "staleEntriesRemoved": {
          "type": "i32",
          "nullable": false,
          "optional": false
        }
      }
    },
    "definitions": {
      "Warning": {
        "serializer": "0x140eb13f0",
        "fields": {
          "code": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "message": {
            "type": "string",
            "nullable": false,
            "optional": false
          }
        }
      }
    }
  },
  "error_paths": {
    "transport": "reject string (type tag 3); resolver discriminant 1, success 0",
    "serialization": "JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO",
    "resolver_ea": "0x140344ef0",
    "mutex": "poisoned lock: another task failed inside",
    "repository": "账户域锁、读取 registry、持久化失败转 Display 错误字符串；后续清理部分失败可进入 warnings，不能把 warnings 当全部成功"
  },
  "side_effects": [
    "⚠ 删除备份/失效记录，更新 registry 及关联持久化；写入临时文件并替换正式文件，失败清理临时文件。",
    "⚠ 文件操作仅静态读取，真实删除/业务写入/执行 0 次。"
  ],
  "business_terminus": "返回三个清理计数及 warnings；非无条件清空用户目录。",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140ca5910",
      "role": "账户域 .account-domain.lock；读取 registry、移除失效项并保存，清理 auth/registry backup，收集警告",
      "terminus_type": "business"
    },
    {
      "ea": "0x140c81e90",
      "role": "更新 registry 持久化",
      "terminus_type": "persistence"
    },
    {
      "ea": "0x140f14f20",
      "role": "更新关联记录文件",
      "terminus_type": "persistence"
    },
    {
      "ea": "0x140cc9e30",
      "role": "清理两种备份并统计数量",
      "terminus_type": "fs"
    },
    {
      "ea": "0x140e42c20",
      "role": "临时文件写入/校验/替换及失败清理",
      "terminus_type": "fs"
    },
    {
      "ea": "0x141a80640",
      "role": "MoveFileExW(flags=9)",
      "terminus_type": "os_fs"
    },
    {
      "ea": "0x14182acf0",
      "role": "DeleteFileW；错误5时可转 SetFileInformationByHandle",
      "terminus_type": "os_fs"
    },
    {
      "ea": "0x140f531e0",
      "role": "成功 envelope + 清理计数",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140344ef0",
      "role": "resolve/reject callback",
      "terminus_type": "response"
    }
  ],
  "windows_specific_notes": [
    "仅当前 Windows PE 静态证据；未执行目标业务命令，未做 GUI 或动态行为验收。",
    "CLOSED_STATIC 仅指本命令静态合同；不提升 consumer/strict/implementation 门。",
    "响应终止于 Tauri resolve/reject 回调契约；实际跨 WebView 消息投递不在静态结论内。",
    "Windows 替换重试仅错误 5/32/33/1224，最多重试9次、每次500ms；删除回退见既有 Windows clean roots 证据。"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::clean: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### clean_catalog_ghost_threads

```json
{
  "command": "clean_catalog_ghost_threads",
  "module": "sessions-analytics-models",
  "args_and_validation": {
    "request_fields": {},
    "injected_states": [
      "repo",
      "mutationGate"
    ],
    "validation": [
      "Only injected repo and mutationGate states; no caller JSON payload fields.",
      "Poisoned mutation gate rejects before body; require ChatGPTCodex/Codex absent and external writer scan empty.",
      "Require usable complete ChatGPT thread-state store; 0x1402a9e80 rejects incomplete source rather than treating unavailable as empty."
    ]
  },
  "entry_va": "0x14096c200",
  "poll_or_body_va": "0x14012bb40",
  "mode": "tokio_wrapper",
  "return_dto": {
    "ipc_success": "resolved JSON object",
    "fields": {
      "schemaVersion": {
        "type": "i32 / JSON integer",
        "nullable": false,
        "value": 1
      },
      "success": {
        "type": "boolean",
        "nullable": false,
        "value": true
      },
      "code": {
        "type": "string",
        "nullable": false,
        "value": "ok"
      },
      "message": {
        "type": "string",
        "nullable": false,
        "value": "Success"
      },
      "warnings": {
        "type": "array<{code:string,message:string}>",
        "nullable": false,
        "empty_except": "delete_sessions may carry post-delete catalog warnings"
      },
      "data": {
        "type": "object",
        "nullable": false,
        "fields": {
          "removedCount": {
            "type": "i64 / JSON integer",
            "nullable": false
          },
          "removedBytes": {
            "type": "i64 / JSON integer",
            "nullable": false
          },
          "failed": {
            "type": "array<{id:string,reason:string}>",
            "nullable": false,
            "element_fields": {
              "id": {
                "type": "string",
                "nullable": false
              },
              "reason": {
                "type": "string",
                "nullable": false
              }
            }
          }
        }
      }
    },
    "serializer_eas": [
      "0x140f0ad00",
      "0x140f585d0",
      "0x140eaa280"
    ],
    "integer_note": "i32/i64 are observed signed formatter widths; JSON carries numbers. All listed keys emitted; nullable fields emit null rather than omission.",
    "error_return": "IPC rejected string, distinct from resolved success envelope"
  },
  "error_paths": [
    {
      "condition": "Injected state missing, required argument missing/null/wrong type",
      "mapping": "Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error."
    },
    {
      "condition": "Business Result Err, join failure or JSON serialization failure",
      "mapping": "Format error through 0x140f52790 or 0x1415e8990; 0x140344ef0 delivers IPC rejection. Success serializes concrete envelope and resolves; business errors are not fabricated success=false DTOs."
    },
    {
      "condition": "Command-specific business or per-item failure",
      "details": [
        "SESSION_CLEAN_REQUIRES_CODEX_EXIT: 请先完全退出 ChatGPT 后再执行清理",
        "Complete-state-store unavailable: ChatGPT 完整线程状态库不可用，拒绝判断或清理孤立数据（<path>）.",
        "Discovery, read-write SQLite open, 5000 ms busy_timeout setup, prepare/query/bind/execute errors propagate; individual catalog invalidation failures become failed[{id,reason}]."
      ],
      "partial_failure": "Array members retained with successful members; resolved envelope remains success=true on Result Ok even if failed array nonempty."
    }
  ],
  "side_effects": [
    "⚠ Logical catalog invalidation, not SQL DELETE: 0x1402a4460 executes UPDATE local_thread_catalog SET missing_candidate = 1 WHERE host_id = ?2 AND thread_id = ?1; local host binding and selected thread IDs only.",
    "Read official state database and rollout/projection evidence before candidate selection; missing desktop DB returns empty cleanup.",
    "No backup, operation journal, WAL-checkpoint guard or caller dry-run option observed in this command path; do not infer those protections from SQLite use."
  ],
  "business_terminus": "0x1402a2f20 SELECT thread_id FROM local_thread_catalog WHERE host_id = ?1 AND missing_candidate = 0, excludes IDs present in either complete thread-state or indexed rollout sets; 0x1402a4460 bound UPDATE marks selected ghosts and returns accumulated affected-row count, removedBytes=0, per-ID failures.",
  "callee_chain_to_leaves": [
    {
      "ea": "0x14096c200",
      "role": "Native argument/state extraction, async poll/resume, blocking-task submission and resolver",
      "terminus_type": "async_poll"
    },
    {
      "ea": "0x140011070",
      "role": "Typed blocking-task allocation; captured business payload, not scheduler terminus",
      "terminus_type": "spawn_binding"
    },
    {
      "ea": "0x14012bb40",
      "role": "Actual captured business closure body; recovered from typed task/vtable callsite",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x1402a62a0",
      "role": "0x1402a2f20 SELECT thread_id FROM local_thread_catalog WHERE host_id = ?1 AND missing_candidate = 0, excludes IDs present in either complete thread-state or indexed rollout sets; 0x1402a4460 bound UPDATE marks selected ghosts and returns accumulated affected-row count, removedBytes=0, per-ID failures.",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x1401db9c0",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140df6330",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140aacd90",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x1402a9e80",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140201b50",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x1402a2f20",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x1402a4460",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140c71810",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140c733c0",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140f0ad00",
      "role": "Construct schemaVersion=1, success=true, code=ok, message=Success envelope; preserve delete warnings",
      "terminus_type": "response_constructor"
    },
    {
      "ea": "0x140f585d0",
      "role": "Serialize exact top-level envelope fields",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140eaa280",
      "role": "Serialize command-specific data fields with types/nullability",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140344ef0",
      "role": "IPC resolve/reject delivery",
      "terminus_type": "ipc_response"
    }
  ],
  "windows_specific_notes": [
    "Evidence only from currently mounted AiMaMi 1.2.8 Windows PE and matching SMB binary; no macOS backend inference.",
    "Native Windows process enumeration and poisoned-lock handling retained where present; source reads and static decompilation only, no real command invocation.",
    "No IDB mutations, dirtree changes or idb_save; no App visual/runtime acceptance performed."
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::clean_catalog_ghost_threads: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### clean_global_state_tmp_files

```json
{
  "command": "clean_global_state_tmp_files",
  "module": "sessions-analytics-models",
  "args_and_validation": {
    "request_fields": {},
    "injected_states": [
      "repo",
      "mutationGate"
    ],
    "validation": [
      "Injected repo/mutationGate only; no request keys.",
      "Same mutation-gate poisoning, desktop-exit and external-writer fail-closed checks as the other cleaners.",
      "Only entries whose UTF-8 name is at least 30 bytes and begins exactly ..codex-global-state.json.tmp-; reject directories (0x10), and reparse-point combinations (0x400 and metadata flag 0x20); elapsed-time computation must succeed and be >=900 seconds."
    ]
  },
  "entry_va": "0x1409711e0",
  "poll_or_body_va": "0x14012c3e0",
  "mode": "tokio_wrapper",
  "return_dto": {
    "ipc_success": "resolved JSON object",
    "fields": {
      "schemaVersion": {
        "type": "i32 / JSON integer",
        "nullable": false,
        "value": 1
      },
      "success": {
        "type": "boolean",
        "nullable": false,
        "value": true
      },
      "code": {
        "type": "string",
        "nullable": false,
        "value": "ok"
      },
      "message": {
        "type": "string",
        "nullable": false,
        "value": "Success"
      },
      "warnings": {
        "type": "array<{code:string,message:string}>",
        "nullable": false,
        "empty_except": "delete_sessions may carry post-delete catalog warnings"
      },
      "data": {
        "type": "object",
        "nullable": false,
        "fields": {
          "removedCount": {
            "type": "i64 / JSON integer",
            "nullable": false
          },
          "removedBytes": {
            "type": "i64 / JSON integer",
            "nullable": false
          },
          "failed": {
            "type": "array<{id:string,reason:string}>",
            "nullable": false,
            "element_fields": {
              "id": {
                "type": "string",
                "nullable": false
              },
              "reason": {
                "type": "string",
                "nullable": false
              }
            }
          }
        }
      }
    },
    "serializer_eas": [
      "0x140f0ad00",
      "0x140f585d0",
      "0x140eaa280"
    ],
    "integer_note": "i32/i64 are observed signed formatter widths; JSON carries numbers. All listed keys emitted; nullable fields emit null rather than omission.",
    "error_return": "IPC rejected string, distinct from resolved success envelope"
  },
  "error_paths": [
    {
      "condition": "Injected state missing, required argument missing/null/wrong type",
      "mapping": "Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error."
    },
    {
      "condition": "Business Result Err, join failure or JSON serialization failure",
      "mapping": "Format error through 0x140f52790 or 0x1415e8990; 0x140344ef0 delivers IPC rejection. Success serializes concrete envelope and resolves; business errors are not fabricated success=false DTOs."
    },
    {
      "condition": "Command-specific business or per-item failure",
      "details": [
        "SESSION_CLEAN_REQUIRES_CODEX_EXIT: 请先完全退出 ChatGPT 后再执行清理",
        "Root directory enumeration errors propagate; nonmatching or ineligible entries skipped; DeleteFile error becomes failed[{id:<filename>,reason:<formatted OS error>}], with successful deletions still counted."
      ],
      "partial_failure": "Array members retained with successful members; resolved envelope remains success=true on Result Ok even if failed array nonempty."
    }
  ],
  "side_effects": [
    "⚠ 0x1402a6f90 -> 0x141826320 -> 0x14182acf0 deletes eligible stale tmp files using DeleteFileW.",
    "⚠ Access-denied fallback only when GetLastError()==5: reopen, SetFileInformationByHandle numeric information class 0x15, flags 0x13, size 4; close handle on both success and failure.",
    "No backup or rollback journal is created on this deletion path; no SQLite/WAL operation and no dry-run input branch observed; time/name/type checks are the observed deletion guards."
  ],
  "business_terminus": "Windows directory walk -> exact prefix/type/age filtering -> DeleteFileW (or access-denied handle-disposition fallback); aggregate removedCount and original file size into removedBytes, retain individual failures.",
  "callee_chain_to_leaves": [
    {
      "ea": "0x1409711e0",
      "role": "Native argument/state extraction, async poll/resume, blocking-task submission and resolver",
      "terminus_type": "async_poll"
    },
    {
      "ea": "0x140011370",
      "role": "Typed blocking-task allocation; captured business payload, not scheduler terminus",
      "terminus_type": "spawn_binding"
    },
    {
      "ea": "0x14012c3e0",
      "role": "Actual captured business closure body; recovered from typed task/vtable callsite",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x1402a6f90",
      "role": "Windows directory walk -> exact prefix/type/age filtering -> DeleteFileW (or access-denied handle-disposition fallback); aggregate removedCount and original file size into removedBytes, retain individual failures.",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x141826320",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x14182acf0",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140f0ad00",
      "role": "Construct schemaVersion=1, success=true, code=ok, message=Success envelope; preserve delete warnings",
      "terminus_type": "response_constructor"
    },
    {
      "ea": "0x140f585d0",
      "role": "Serialize exact top-level envelope fields",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140eaa280",
      "role": "Serialize command-specific data fields with types/nullability",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140344ef0",
      "role": "IPC resolve/reject delivery",
      "terminus_type": "ipc_response"
    }
  ],
  "windows_specific_notes": [
    "Evidence only from currently mounted AiMaMi 1.2.8 Windows PE and matching SMB binary; no macOS backend inference.",
    "Native Windows process enumeration and poisoned-lock handling retained where present; source reads and static decompilation only, no real command invocation.",
    "No IDB mutations, dirtree changes or idb_save; no App visual/runtime acceptance performed."
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::clean_global_state_tmp_files: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### clean_missing_rollout_rows

```json
{
  "command": "clean_missing_rollout_rows",
  "module": "sessions-analytics-models",
  "args_and_validation": {
    "request_fields": {},
    "injected_states": [
      "repo",
      "mutationGate"
    ],
    "validation": [
      "Injected repo/mutationGate only.",
      "Mutation lock, desktop-exit check, and external-writer scan must pass; complete official thread-state DB must be available.",
      "0x1402a7a90 computes orphan rollout candidates first; any nonzero orphan candidate count rejects before missing-rollout row cleanup.",
      "0x1402a3ca0 reduces eligible missing-rollout thread IDs against authoritative current state; do not use a missing file alone as deletion authorization."
    ]
  },
  "entry_va": "0x14096dca0",
  "poll_or_body_va": "0x14012b2a0",
  "mode": "tokio_wrapper",
  "return_dto": {
    "ipc_success": "resolved JSON object",
    "fields": {
      "schemaVersion": {
        "type": "i32 / JSON integer",
        "nullable": false,
        "value": 1
      },
      "success": {
        "type": "boolean",
        "nullable": false,
        "value": true
      },
      "code": {
        "type": "string",
        "nullable": false,
        "value": "ok"
      },
      "message": {
        "type": "string",
        "nullable": false,
        "value": "Success"
      },
      "warnings": {
        "type": "array<{code:string,message:string}>",
        "nullable": false,
        "empty_except": "delete_sessions may carry post-delete catalog warnings"
      },
      "data": {
        "type": "object",
        "nullable": false,
        "fields": {
          "removedCount": {
            "type": "i64 / JSON integer",
            "nullable": false
          },
          "removedBytes": {
            "type": "i64 / JSON integer",
            "nullable": false
          },
          "failed": {
            "type": "array<{id:string,reason:string}>",
            "nullable": false,
            "element_fields": {
              "id": {
                "type": "string",
                "nullable": false
              },
              "reason": {
                "type": "string",
                "nullable": false
              }
            }
          }
        }
      }
    },
    "serializer_eas": [
      "0x140f0ad00",
      "0x140f585d0",
      "0x140eaa280"
    ],
    "integer_note": "i32/i64 are observed signed formatter widths; JSON carries numbers. All listed keys emitted; nullable fields emit null rather than omission.",
    "error_return": "IPC rejected string, distinct from resolved success envelope"
  },
  "error_paths": [
    {
      "condition": "Injected state missing, required argument missing/null/wrong type",
      "mapping": "Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error."
    },
    {
      "condition": "Business Result Err, join failure or JSON serialization failure",
      "mapping": "Format error through 0x140f52790 or 0x1415e8990; 0x140344ef0 delivers IPC rejection. Success serializes concrete envelope and resolves; business errors are not fabricated success=false DTOs."
    },
    {
      "condition": "Command-specific business or per-item failure",
      "details": [
        "SESSION_CLEAN_REQUIRES_CODEX_EXIT: 请先完全退出 ChatGPT 后再执行清理",
        "检测到 <count> 个孤立 rollout，请先清理孤立文件并重新巡检；在关系未收敛前拒绝删除缺失 rollout 的线程",
        "Complete-state-store unavailable rejects; deletion service unavailable/unsupported-version errors reject; per-ID invalid UUID or RPC rejection/transport error becomes failed list."
      ],
      "partial_failure": "Array members retained with successful members; resolved envelope remains success=true on Result Ok even if failed array nonempty."
    }
  ],
  "side_effects": [
    "⚠ Calls 0x140202130 -> 0x140f32fd0 official thread/delete for the selected missing-rollout IDs; no direct local threads DELETE in this path.",
    "⚠ Post-delete desktop catalog synchronization may set missing_candidate=1 via 0x1402a4460; synchronization failures are reported alongside results.",
    "Observed guards: mutation lock, desktop/external-writer exit, complete state-source validation, zero-orphan precondition, version compatibility and UUID checks; no client-side backup, transaction journal, dry-run argument, or explicit WAL checkpoint guard observed."
  ],
  "business_terminus": "Complete-source reconciliation -> refuse if orphan rollouts remain -> eligible missing-rollout ID set -> official thread/delete response classification -> merge per-ID and post-sync failures into cleanup DTO; removedBytes=0.",
  "callee_chain_to_leaves": [
    {
      "ea": "0x14096dca0",
      "role": "Native argument/state extraction, async poll/resume, blocking-task submission and resolver",
      "terminus_type": "async_poll"
    },
    {
      "ea": "0x140010d70",
      "role": "Typed blocking-task allocation; captured business payload, not scheduler terminus",
      "terminus_type": "spawn_binding"
    },
    {
      "ea": "0x14012b2a0",
      "role": "Actual captured business closure body; recovered from typed task/vtable callsite",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x1402a4950",
      "role": "Complete-source reconciliation -> refuse if orphan rollouts remain -> eligible missing-rollout ID set -> official thread/delete response classification -> merge per-ID and post-sync failures into cleanup DTO; removedBytes=0.",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x1402a9e80",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x1402a7a90",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x1402a3ca0",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140202130",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140f32fd0",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x1402a37c0",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140c71810",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140c733c0",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140f0ad00",
      "role": "Construct schemaVersion=1, success=true, code=ok, message=Success envelope; preserve delete warnings",
      "terminus_type": "response_constructor"
    },
    {
      "ea": "0x140f585d0",
      "role": "Serialize exact top-level envelope fields",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140eaa280",
      "role": "Serialize command-specific data fields with types/nullability",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140344ef0",
      "role": "IPC resolve/reject delivery",
      "terminus_type": "ipc_response"
    }
  ],
  "windows_specific_notes": [
    "Evidence only from currently mounted AiMaMi 1.2.8 Windows PE and matching SMB binary; no macOS backend inference.",
    "Native Windows process enumeration and poisoned-lock handling retained where present; source reads and static decompilation only, no real command invocation.",
    "No IDB mutations, dirtree changes or idb_save; no App visual/runtime acceptance performed."
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::clean_missing_rollout_rows: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### clean_orphan_rollouts

```json
{
  "command": "clean_orphan_rollouts",
  "module": "sessions-analytics-models",
  "args_and_validation": {
    "request_fields": {},
    "injected_states": [
      "repo",
      "mutationGate"
    ],
    "validation": [
      "Injected repo/mutationGate only.",
      "Mutation lock, desktop-exit and external-writer scan gate; official complete thread-state source must be usable.",
      "0x1402a7a90 selects actual orphan rollout IDs from current indexed rollout/state relationships; 0x1401c8a60 attributes bytes only to confirmed deleted candidate IDs."
    ]
  },
  "entry_va": "0x14096f740",
  "poll_or_body_va": "0x14012aa00",
  "mode": "tokio_wrapper",
  "return_dto": {
    "ipc_success": "resolved JSON object",
    "fields": {
      "schemaVersion": {
        "type": "i32 / JSON integer",
        "nullable": false,
        "value": 1
      },
      "success": {
        "type": "boolean",
        "nullable": false,
        "value": true
      },
      "code": {
        "type": "string",
        "nullable": false,
        "value": "ok"
      },
      "message": {
        "type": "string",
        "nullable": false,
        "value": "Success"
      },
      "warnings": {
        "type": "array<{code:string,message:string}>",
        "nullable": false,
        "empty_except": "delete_sessions may carry post-delete catalog warnings"
      },
      "data": {
        "type": "object",
        "nullable": false,
        "fields": {
          "removedCount": {
            "type": "i64 / JSON integer",
            "nullable": false
          },
          "removedBytes": {
            "type": "i64 / JSON integer",
            "nullable": false
          },
          "failed": {
            "type": "array<{id:string,reason:string}>",
            "nullable": false,
            "element_fields": {
              "id": {
                "type": "string",
                "nullable": false
              },
              "reason": {
                "type": "string",
                "nullable": false
              }
            }
          }
        }
      }
    },
    "serializer_eas": [
      "0x140f0ad00",
      "0x140f585d0",
      "0x140eaa280"
    ],
    "integer_note": "i32/i64 are observed signed formatter widths; JSON carries numbers. All listed keys emitted; nullable fields emit null rather than omission.",
    "error_return": "IPC rejected string, distinct from resolved success envelope"
  },
  "error_paths": [
    {
      "condition": "Injected state missing, required argument missing/null/wrong type",
      "mapping": "Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error."
    },
    {
      "condition": "Business Result Err, join failure or JSON serialization failure",
      "mapping": "Format error through 0x140f52790 or 0x1415e8990; 0x140344ef0 delivers IPC rejection. Success serializes concrete envelope and resolves; business errors are not fabricated success=false DTOs."
    },
    {
      "condition": "Command-specific business or per-item failure",
      "details": [
        "SESSION_CLEAN_REQUIRES_CODEX_EXIT: 请先完全退出 ChatGPT 后再执行清理",
        "Complete-state-store unavailable rejects; discovery/parse failures preserve errors rather than proving absence.",
        "Official service/version failure rejects; invalid ID and RPC errors retained per ID; downstream catalog-sync warnings merged into failed cleanup records."
      ],
      "partial_failure": "Array members retained with successful members; resolved envelope remains success=true on Result Ok even if failed array nonempty."
    }
  ],
  "side_effects": [
    "⚠ Official thread/delete invoked for selected orphan IDs through 0x140202130/0x140f32fd0; it is not an unguarded direct rollout file remove loop.",
    "⚠ Desktop catalog missing_candidate update may follow confirmed deletion.",
    "No local backup or rollback journal, explicit WAL-checkpoint prerequisite, or request dry-run branch observed; mutation/source/process/version/ID checks are the evidenced safeguards."
  ],
  "business_terminus": "Reconcile indexed files with complete official state -> orphan ID candidates -> official thread/delete -> confirmed deleted IDs determine removedCount and bytes from known rollout records, with partial failures retained.",
  "callee_chain_to_leaves": [
    {
      "ea": "0x14096f740",
      "role": "Native argument/state extraction, async poll/resume, blocking-task submission and resolver",
      "terminus_type": "async_poll"
    },
    {
      "ea": "0x140010a70",
      "role": "Typed blocking-task allocation; captured business payload, not scheduler terminus",
      "terminus_type": "spawn_binding"
    },
    {
      "ea": "0x14012aa00",
      "role": "Actual captured business closure body; recovered from typed task/vtable callsite",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x1402a2030",
      "role": "Reconcile indexed files with complete official state -> orphan ID candidates -> official thread/delete -> confirmed deleted IDs determine removedCount and bytes from known rollout records, with partial failures retained.",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x1402a9e80",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x1402a7a90",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140202130",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140f32fd0",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x1402a37c0",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x1401c8a60",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140c71810",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140c733c0",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140f0ad00",
      "role": "Construct schemaVersion=1, success=true, code=ok, message=Success envelope; preserve delete warnings",
      "terminus_type": "response_constructor"
    },
    {
      "ea": "0x140f585d0",
      "role": "Serialize exact top-level envelope fields",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140eaa280",
      "role": "Serialize command-specific data fields with types/nullability",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140344ef0",
      "role": "IPC resolve/reject delivery",
      "terminus_type": "ipc_response"
    }
  ],
  "windows_specific_notes": [
    "Evidence only from currently mounted AiMaMi 1.2.8 Windows PE and matching SMB binary; no macOS backend inference.",
    "Native Windows process enumeration and poisoned-lock handling retained where present; source reads and static decompilation only, no real command invocation.",
    "No IDB mutations, dirtree changes or idb_save; no App visual/runtime acceptance performed."
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::clean_orphan_rollouts: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### configure_auto_switch

```json
{
  "command": "configure_auto_switch",
  "module": "system-run-platform",
  "args_and_validation": {
    "threshold5hPercent": "Option<u32>; missing/null preserves stored value; supplied range 0..100",
    "thresholdWeeklyPercent": "Option<u32>; missing/null preserves stored value; supplied range 0..100",
    "enabled": "Option<bool>; missing/null preserves stored enabled state",
    "parse_order": [
      "app",
      "threshold5hPercent",
      "thresholdWeeklyPercent",
      "enabled"
    ],
    "validation": "0x140E713A0 handles optional u32; 0x140E711B0 optional bool; bytes payload and wrong types reject; changed settings increment revision saturating at i64::MAX"
  },
  "entry_va": "0x14093bab0",
  "poll_or_body_va": "0x140133b20",
  "mode": "tokio_wrapper",
  "return_dto": {
    "envelope": {
      "schemaVersion": "u32; non-null; constructors use 1",
      "success": "bool; non-null",
      "code": "String; non-null",
      "message": "String; non-null",
      "warnings": "Vec<String>; non-null",
      "data": "per-command type; non-null on successful business result"
    },
    "data": {
      "autoSwitch": {
        "enabled": "bool",
        "threshold5hPercent": "u32",
        "thresholdWeeklyPercent": "u32",
        "serviceState": "enum string: running | stopped | notInstalled | unknown",
        "serviceLabel": "String"
      }
    },
    "serialization_eas": [
      "0x140f57bb0",
      "0x140eace80",
      "0x140eb0ad0"
    ]
  },
  "error_paths": {
    "envelope": "Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result",
    "argument": "invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic",
    "serialization": "serializer Result error is formatted and sent as reject string via 0x140344ef0",
    "business": [
      "settings mutex poisoned: poisoned lock: another task failed inside",
      "threshold5hPercent or thresholdWeeklyPercent >100: validation error before settings commit",
      "account-domain lock / read / scheduled-task update / settings atomic-write failure: structured app error rendered as string",
      "AUTO_SWITCH_TRANSIENT_CLEANUP_FAILED: disabling cleanup fails",
      "RUNTIME_REFRESH_FAILED_AFTER_AUTO_SWITCH_UPDATE: config already committed but runtime refresh failed; do not report rollback or uncommitted state"
    ],
    "ordering": "Windows scheduled-task transition is attempted when enabled changes; settings write failures attempt restore of previous service enabled state, combined error records restore failure"
  },
  "side_effects": [
    "⚠ update stored automatic switching policy and account-domain settings",
    "⚠ create/delete Windows scheduled task when enabled changes; task name label dev.aimami.auto-switch",
    "⚠ disabling performs transient-state cleanup; update is followed by runtime refresh",
    "unchanged thresholds/enabled avoid unnecessary config write; failures after commit preserve committed distinction"
  ],
  "business_terminus": "guarded settings read → validate thresholds → scheduled-task transition → atomic settings commit → transient cleanup → runtime refresh → autoSwitch result",
  "callee_chain_to_leaves": [
    {
      "ea": "0x14093bab0",
      "role": "async command poll and optional IPC fields",
      "terminus_type": "async_body"
    },
    {
      "ea": "0x140133b20",
      "role": "blocking configuration mutation worker",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140c94f20",
      "role": "threshold range, revision, scheduled task, settings commit, cleanup and DTO",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140c9a630",
      "role": "enable/disable platform service",
      "terminus_type": "platform"
    },
    {
      "ea": "0x140f23450",
      "role": "schtasks create + verify task installed",
      "terminus_type": "process"
    },
    {
      "ea": "0x140f23cf0",
      "role": "schtasks delete + verify state",
      "terminus_type": "process"
    },
    {
      "ea": "0x14181e930",
      "role": "child process output / status boundary",
      "terminus_type": "process"
    },
    {
      "ea": "0x140c81e90",
      "role": "serialize and commit settings",
      "terminus_type": "filesystem"
    },
    {
      "ea": "0x140e42c20",
      "role": "atomic temporary write, flush, replace",
      "terminus_type": "filesystem"
    },
    {
      "ea": "0x140e437a0",
      "role": "MoveFileExW replacement flags 9 and retry",
      "terminus_type": "windows_api"
    },
    {
      "ea": "0x1409b5e10",
      "role": "post-commit runtime refresh Future::poll",
      "terminus_type": "async_body"
    },
    {
      "ea": "0x1409bf790",
      "role": "refresh active runtime; join worker and reconcile",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140f57bb0",
      "role": "envelope serialization",
      "terminus_type": "response"
    },
    {
      "ea": "0x140eb0ad0",
      "role": "autoSwitch exact fields",
      "terminus_type": "response"
    },
    {
      "ea": "0x140344ef0",
      "role": "IPC resolver",
      "terminus_type": "ipc"
    }
  ],
  "windows_specific_notes": "Windows uses schtasks rather than macOS launchd; same Windows result includes serviceState and serviceLabel; scheduled task and process operations only statically read, never executed.",
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::configure_auto_switch: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: configure_auto_switch /return_dto/data/autoSwitch/serviceState: enum string: running | stopped | notInstalled | unknown"
  ]
}
```

### confirm_pending_auto_switch_and_restart_codex

```json
{
  "command": "confirm_pending_auto_switch_and_restart_codex",
  "module": "system-run-platform",
  "args_and_validation": {
    "business_arguments": [],
    "injected": [
      "app handle"
    ],
    "validation": "managed mutation/settings state required; acquire mutation gate, settings guard and .account-transition.lock before confirming pending switch; pending target is taken from stored state, not arbitrary IPC account key"
  },
  "entry_va": "0x140995ec0",
  "poll_or_body_va": "0x1400475c0",
  "mode": "tokio_wrapper",
  "return_dto": {
    "envelope": {
      "schemaVersion": "u32; non-null; constructors use 1",
      "success": "bool; non-null",
      "code": "String; non-null",
      "message": "String; non-null",
      "warnings": "Vec<String>; non-null",
      "data": "per-command type; non-null on successful business result"
    },
    "data": {
      "previousAccountKey": "Option<String>; null",
      "activeAccountKey": "String",
      "activeAccount": "AccountView",
      "authUpdated": "bool",
      "registryUpdated": "bool"
    },
    "definitions": {
      "AccountView": {
        "accountKey": "String",
        "email": "String",
        "alias": "String",
        "accountName": "Option<String>; null",
        "workspaceName": "Option<String>; null",
        "profileName": "Option<String>; null",
        "plan": "enum String; 0x140EA8820",
        "planSource": "Option<enum String>; null",
        "planObservedAt": "Option<i64>; null",
        "authMode": "enum String: chatgpt | apikey | session",
        "hasActiveSubscription": "Option<bool>; null",
        "subscriptionExpiresAt": "Option<i64>; null",
        "subscriptionWillRenew": "Option<bool>; null",
        "subscriptionStatus": "enum String: active | inactive | unknown | stale",
        "subscriptionSource": "Option<enum String>; null",
        "subscriptionObservedAt": "Option<i64>; null",
        "isActive": "bool",
        "createdAt": "i64",
        "lastUsedAt": "Option<i64>; null",
        "lastUsageAt": "Option<i64>; null",
        "usageSource": "enum String; 0x140DAC390",
        "primaryWindow": "Option<UsageWindow>; null",
        "secondaryWindow": "Option<UsageWindow>; null",
        "availableResetCredits": "Option<i32>; null",
        "tokenStatus": "Option<TokenStatus>; omitted when None"
      },
      "UsageWindow": {
        "usedPercent": "f64; JSON null for nonfinite",
        "remainingPercent": "u32",
        "windowMinutes": "Option<i32>; null",
        "resetsAt": "Option<i64>; null"
      },
      "TokenStatus": {
        "code": "enum String",
        "credentialGeneration": "Option<String>; omitted when None",
        "accessTokenExpiresAt": "Option<i64>; omitted when None"
      }
    },
    "serialization_eas": [
      "0x140f53970",
      "0x140eaa970",
      "0x140eaf510",
      "0x140eb1510",
      "0x140eafe50"
    ]
  },
  "error_paths": {
    "envelope": "Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result",
    "argument": "invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic",
    "serialization": "serializer Result error is formatted and sent as reject string via 0x140344ef0",
    "business": [
      "mutation gate unavailable: formatted operation error",
      "settings mutex poison/read or .account-transition.lock acquisition error: reject string",
      "pending-switch resolution/snapshot or auth/registry update failures: formatted app error",
      "rollback capture/restart/restore failures are separately formatted; SWITCH_ROLLBACK_CAPTURE_FAILED is explicit diagnostic branch",
      "blocking task join failure formats JoinError; Pending is not Err"
    ],
    "transaction": "capture rollback state, stop/confirm/update/restart; failed execution can invoke auth/registry restoration before error return"
  },
  "side_effects": [
    "⚠ stop/restart native Codex/ChatGPT process",
    "⚠ update active auth and registry state for pending account",
    "⚠ rollback restores captured state when confirmation/restart fails; release transition/mutation guards on completion",
    "emit account_switch diagnostic events; final response reports authUpdated and registryUpdated"
  ],
  "business_terminus": "0x1409beda0 submits confirmation worker → 0x1400475c0 enforces mutation/transition gates and switch/rollback/restart → successful AccountView + flags serialized",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140995ec0",
      "role": "Tauri command Future::poll",
      "terminus_type": "async_body"
    },
    {
      "ea": "0x1409beda0",
      "role": "join confirmation business task",
      "terminus_type": "async_body"
    },
    {
      "ea": "0x1400475c0",
      "role": "pending switch transaction and rollback",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140344280",
      "role": "CodexMutationGate acquire",
      "terminus_type": "state"
    },
    {
      "ea": "0x140337a50",
      "role": "account-transition filesystem lock",
      "terminus_type": "filesystem_lock"
    },
    {
      "ea": "0x140ecec70",
      "role": "pending-switch confirmation core",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140ecf6a0",
      "role": "captured rollback/switch state",
      "terminus_type": "persistence"
    },
    {
      "ea": "0x140f10650",
      "role": "platform native client restart",
      "terminus_type": "process"
    },
    {
      "ea": "0x140f53970",
      "role": "envelope serializer",
      "terminus_type": "response"
    },
    {
      "ea": "0x140eaa970",
      "role": "previous/active/account/authUpdated/registryUpdated fields",
      "terminus_type": "response"
    },
    {
      "ea": "0x140eaf510",
      "role": "AccountView exact field and optional serialization",
      "terminus_type": "response"
    },
    {
      "ea": "0x140344ef0",
      "role": "IPC resolver",
      "terminus_type": "ipc"
    }
  ],
  "windows_specific_notes": "Windows native process launch includes installed executable and Microsoft Store alternatives; .account-transition.lock and app-managed mutation guard are separate. No process stopped or restarted during analysis.",
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::confirm_pending_auto_switch_and_restart_codex: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: confirm_pending_auto_switch_and_restart_codex /return_dto/definitions/AccountView/subscriptionStatus: enum String: active | inactive | unknown | stale"
  ]
}
```

### default_debug_bundle_file_name

```json
{
  "command": "default_debug_bundle_file_name",
  "module": "supplementary",
  "args_and_validation": {
    "request": {},
    "validation": "No user arguments; current UTC timestamp formatted to %Y%m%d-%H%M%S."
  },
  "entry_va": "0x140662ed0",
  "poll_or_body_va": "0x140df4910",
  "mode": "dispatcher_direct",
  "return_dto": {
    "type": "string",
    "nullable": false,
    "format": "AiMaMi-debug-bundle-{UTC %Y%m%d-%H%M%S}.zip",
    "envelope": "Plain JSON string, no schemaVersion/success/data wrapper"
  },
  "error_paths": {
    "delivery": "Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.",
    "business_discriminants": {
      "2": "IO error: {detail}",
      "3": "JSON error: {detail}",
      "4": "TOML parse error: {detail}",
      "5": "TOML serialize error: {detail}",
      "6": "HTTP error: {detail}",
      "7": "{object} returned HTTP {status}",
      "8": "Not found: {detail}",
      "9": "Invalid data: {detail}",
      "10": "Operation failed: {detail}"
    },
    "mutex": "poisoned lock: another task failed inside",
    "serialization": "Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.",
    "command_branches": [
      "No Result business-error branch in filename body. Allocation/format panics are runtime exceptional paths, not a defined application error DTO."
    ]
  },
  "side_effects": [
    "Reads current system clock and allocates a filename; does not create a ZIP/file or perform an upload."
  ],
  "business_terminus": "Plain filename string returned through string response writer.",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140662ed0",
      "role": "invoke synchronous filename body and plain-string response writer",
      "terminus_type": "dispatcher_handler"
    },
    {
      "ea": "0x140df4910",
      "role": "current time and UTC compact filename formatting",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x1415985e0",
      "role": "current clock timestamp",
      "terminus_type": "clock"
    },
    {
      "ea": "0x14159a440",
      "role": "format timestamp with zero offset",
      "terminus_type": "format"
    },
    {
      "ea": "0x141c6043b",
      "role": "13 byte date-format slice %Y%m%d-%H%M%S",
      "terminus_type": "constant"
    },
    {
      "ea": "0x141c60448",
      "role": "format program containing AiMaMi-debug-bundle- and .zip",
      "terminus_type": "constant"
    },
    {
      "ea": "0x14030d870",
      "role": "string JSON serialization and success delivery",
      "terminus_type": "response"
    }
  ],
  "windows_specific_notes": [
    "Windows PE static format bytes read with get_bytes; native clock/Chrono formatting inspected. No runtime filename sampled."
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::default_debug_bundle_file_name: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### delete_sessions

```json
{
  "command": "delete_sessions",
  "module": "sessions-analytics-models",
  "args_and_validation": {
    "request_fields": {
      "ids": {
        "type": "array<string>",
        "nullable": false,
        "required": true,
        "default": "none"
      }
    },
    "injected_states": [
      "repo",
      "mutationGate"
    ],
    "validation": [
      "Required ids deserialized by 0x1403dfb00; missing/null/wrong type or nonstring array element rejected before business body.",
      "Mutation gate and ChatGPTCodex/Codex exit gate; external writer scan must return empty.",
      "Empty list returns empty result; nonempty IDs trimmed, UUID parsed, normalized and deduplicated.",
      "0x140f32fd0 gates thread/delete on parsed initialized service userAgent beginning aimami/ and service-version compatibility predicate; unsupported or unparseable version fails closed. Exact predicate retained in full live pseudocode, including 0.155 alpha threshold and explicit 0.162.0-alpha.17.2 / 0.163.0-alpha.10.2 / 0.166.0-alpha.6 cases."
    ]
  },
  "entry_va": "0x14097af80",
  "poll_or_body_va": "0x140138ea0",
  "mode": "tokio_wrapper",
  "return_dto": {
    "ipc_success": "resolved JSON object",
    "fields": {
      "schemaVersion": {
        "type": "i32 / JSON integer",
        "nullable": false,
        "value": 1
      },
      "success": {
        "type": "boolean",
        "nullable": false,
        "value": true
      },
      "code": {
        "type": "string",
        "nullable": false,
        "value": "ok"
      },
      "message": {
        "type": "string",
        "nullable": false,
        "value": "Success"
      },
      "warnings": {
        "type": "array<{code:string,message:string}>",
        "nullable": false,
        "empty_except": "delete_sessions may carry post-delete catalog warnings"
      },
      "data": {
        "type": "object",
        "nullable": false,
        "fields": {
          "deletedIds": {
            "type": "array<string>",
            "nullable": false
          },
          "deletedCount": {
            "type": "i32 / JSON integer",
            "nullable": false
          },
          "failed": {
            "type": "array<{id:string,reason:string}>",
            "nullable": false
          }
        }
      }
    },
    "serializer_eas": [
      "0x140f09ad0",
      "0x140f56250",
      "0x140ea96a0"
    ],
    "integer_note": "i32/i64 are observed signed formatter widths; JSON carries numbers. All listed keys emitted; nullable fields emit null rather than omission.",
    "error_return": "IPC rejected string, distinct from resolved success envelope"
  },
  "error_paths": [
    {
      "condition": "Injected state missing, required argument missing/null/wrong type",
      "mapping": "Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error."
    },
    {
      "condition": "Business Result Err, join failure or JSON serialization failure",
      "mapping": "Format error through 0x140f52790 or 0x1415e8990; 0x140344ef0 delivers IPC rejection. Success serializes concrete envelope and resolves; business errors are not fabricated success=false DTOs."
    },
    {
      "condition": "Command-specific business or per-item failure",
      "details": [
        "SESSION_DELETE_REQUIRES_CODEX_EXIT: 请先完全退出 ChatGPT 后再删除线程",
        "SESSION_DELETE_INVALID_ID: 线程 ID 无效，未执行删除。请刷新列表后重新选择。",
        "SESSION_DELETE_UNSUPPORTED: 当前 ChatGPT 内置服务版本尚未通过删除兼容校验。请使用客户端原生删除，或更新 AiMaMi / ChatGPT 后重试。",
        "RPC result, rejection and transport outcomes distinguished; already has an active writer / forked history still references it / thread not found / no rollout found / thread is not persisted and cannot be deleted: receive separate classification in 0x140f32fd0.",
        "session_delete_catalog_sync_failed and session_delete_client_refresh warnings survive in top-level warnings after confirmed primary deletion; failure to refresh does not undo deletion."
      ],
      "partial_failure": "Array members retained with successful members; resolved envelope remains success=true on Result Ok even if failed array nonempty."
    }
  ],
  "side_effects": [
    "⚠ Official thread/delete RPC with canonical threadId and 120-second request timeout; no client-side threads DELETE fallback.",
    "⚠ After confirmed primary deletion 0x1402a4460 may mark desktop catalog records missing_candidate=1; if desktop starts again, skip sync with session_delete_client_refresh warning.",
    "0x140f37320 emits bounded/redacted session deletion outcome diagnostics; these are logs, not a rollback journal. No client backup, WAL-checkpoint guard or dry-run input observed."
  ],
  "business_terminus": "0x140f32fd0 performs compatible official deletion, canonical-ID dedupe, response/error classification and partial success aggregation; 0x140202130 adds catalog synchronization warning objects without erasing deletedIds.",
  "callee_chain_to_leaves": [
    {
      "ea": "0x14097af80",
      "role": "Native argument/state extraction, async poll/resume, blocking-task submission and resolver",
      "terminus_type": "async_poll"
    },
    {
      "ea": "0x14001a460",
      "role": "Typed blocking-task allocation; captured business payload, not scheduler terminus",
      "terminus_type": "spawn_binding"
    },
    {
      "ea": "0x140138ea0",
      "role": "Actual captured business closure body; recovered from typed task/vtable callsite",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140202130",
      "role": "0x140f32fd0 performs compatible official deletion, canonical-ID dedupe, response/error classification and partial success aggregation; 0x140202130 adds catalog synchronization warning objects without erasing deletedIds.",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140f32fd0",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x1402a4460",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140201b50",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140f37320",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140a9ac90",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140a99570",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140a9a200",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140a98800",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140f09ad0",
      "role": "Construct schemaVersion=1, success=true, code=ok, message=Success envelope; preserve delete warnings",
      "terminus_type": "response_constructor"
    },
    {
      "ea": "0x140f56250",
      "role": "Serialize exact top-level envelope fields",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140ea96a0",
      "role": "Serialize command-specific data fields with types/nullability",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140344ef0",
      "role": "IPC resolve/reject delivery",
      "terminus_type": "ipc_response"
    }
  ],
  "windows_specific_notes": [
    "Evidence only from currently mounted AiMaMi 1.2.8 Windows PE and matching SMB binary; no macOS backend inference.",
    "Native Windows process enumeration and poisoned-lock handling retained where present; source reads and static decompilation only, no real command invocation.",
    "No IDB mutations, dirtree changes or idb_save; no App visual/runtime acceptance performed."
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::delete_sessions: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### delete_skill_backup

```json
{
  "command": "delete_skill_backup",
  "module": "supplementary",
  "args_and_validation": {
    "request": {
      "id": "required string; missing/null/non-string rejected by Tauri string decoder"
    },
    "native": "UTF-8 string passed unchanged to body; backup id guard separately specified in command branches"
  },
  "entry_va": "0x14097e670",
  "poll_or_body_va": "0x140f19950",
  "mode": "tokio_wrapper",
  "return_dto": {
    "envelope": {
      "schemaVersion": "u32 = 1",
      "success": "boolean = true",
      "code": "string = ok",
      "message": "string = success",
      "warnings": "array = []",
      "data": "command-specific object; see data_fields"
    },
    "data_fields": {
      "deletedBackupID": "string",
      "remainingBackupCount": "u32 (list length narrowed to low 32 bits)"
    },
    "nullability": "All listed keys serialize, including null-valued Option fields; numeric widths describe native serializers, JSON carries numbers."
  },
  "error_paths": {
    "delivery": "Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.",
    "business_discriminants": {
      "2": "IO error: {detail}",
      "3": "JSON error: {detail}",
      "4": "TOML parse error: {detail}",
      "5": "TOML serialize error: {detail}",
      "6": "HTTP error: {detail}",
      "7": "{object} returned HTTP {status}",
      "8": "Not found: {detail}",
      "9": "Invalid data: {detail}",
      "10": "Operation failed: {detail}"
    },
    "mutex": "poisoned lock: another task failed inside",
    "serialization": "Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.",
    "join": "Spawned blocking-task cancellation or panic is formatted from JoinError and rejected; Pending is not an error. Task messages include task {id} was cancelled, task {id} panicked, task {id} panicked with message {message}.",
    "lifecycle": "Entry state machine acquires/clones repository configuration, releases its lock before blocking work, resumes to response/error formatting, and drops captured buffers on completion/cancellation; no scheduler internals treated as business leaves.",
    "command_branches": [
      "Invalid skill backup id on empty/whitespace-only, multi-component, rooted, dot or parent-component id; valid id is joined under backup root.",
      "Missing/non-directory/rejected reparse target becomes Not found branch. Metadata IO classification may propagate IO error.",
      "Recursive removal error returns IO error. Reload failure would reject after deletion; no restoration. The scanner itself maps missing root/enumeration initialization failure to a successful empty list."
    ]
  },
  "side_effects": [
    "⚠ Recursively deletes only the backup directory after id and directory/reparse guards pass; reloads list only after deletion succeeds.",
    "No rollback after successful delete if later response encoding/delivery fails."
  ],
  "business_terminus": "Guarded backup-directory deletion followed by remaining-backup scan/count and serialized success, or string rejection.",
  "callee_chain_to_leaves": [
    {
      "ea": "0x14097e670",
      "role": "request/resume state machine",
      "terminus_type": "async_handler"
    },
    {
      "ea": "0x140198fc0",
      "role": "blocking closure consumes id and backup-root capture once",
      "terminus_type": "blocking_body"
    },
    {
      "ea": "0x140f19950",
      "role": "backup delete business body under operation mutex",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140f19e00",
      "role": "reject blank or non-single Normal path component",
      "terminus_type": "validation"
    },
    {
      "ea": "0x140f19f00",
      "role": "non-following metadata: require directory; reject symlink reparse condition",
      "terminus_type": "validation"
    },
    {
      "ea": "0x141826500",
      "role": "recursive directory removal; prior Windows leaf evidence reaches SetFileInformationByHandle",
      "terminus_type": "filesystem_delete"
    },
    {
      "ea": "0x140f178d0",
      "role": "reload and filter remaining backups",
      "terminus_type": "filesystem_read"
    },
    {
      "ea": "0x140f580c0",
      "role": "success envelope serializer",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140eaa850",
      "role": "deletedBackupID + remainingBackupCount exact data serializer",
      "terminus_type": "response"
    }
  ],
  "windows_specific_notes": [
    "PE32+ x86-64, independent of macOS. Repository configuration supplies the managed skills root and backup root. CODEX_HOME or Windows Profile-derived .codex is used by recorded Windows path initialization; backup root is codexmate/skill-backups.",
    "Filesystem paths use Windows path-component parsing, UTF-16 filesystem APIs and Windows metadata/reparse attributes; no POSIX-path assumptions."
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::delete_skill_backup: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### detect_api_proxy_config

```json
{
  "command": "detect_api_proxy_config",
  "module": "system-run-platform",
  "args_and_validation": {
    "business_arguments": [],
    "injected": [
      "app handle"
    ],
    "validation": "load saved API client config under settings lock; no IPC URL or filesystem path accepted"
  },
  "entry_va": "0x1409394a0",
  "poll_or_body_va": "0x1401343a0",
  "mode": "tokio_wrapper",
  "return_dto": {
    "envelope": {
      "schemaVersion": "u32; non-null; constructors use 1",
      "success": "bool; non-null",
      "code": "String; non-null",
      "message": "String; non-null",
      "warnings": "Vec<String>; non-null",
      "data": "per-command type; non-null on successful business result"
    },
    "data": {
      "found": "bool",
      "mode": "enum string direct | manual",
      "url": "Option<String>; null",
      "probe": {
        "code": "String",
        "reachable": "bool",
        "statusCode": "Option<u16>; null",
        "message": "String"
      }
    },
    "serialization_eas": [
      "0x140f569f0",
      "0x140eae210",
      "0x140eae0c0"
    ]
  },
  "error_paths": {
    "envelope": "Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result",
    "argument": "invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic",
    "serialization": "serializer Result error is formatted and sent as reject string via 0x140344ef0",
    "business": [
      "settings read/poison error rejects before detector",
      "candidate probe invalid_config / client_build_failed / network_error are structured probe results",
      "no reachable candidate produces found=false plus explanatory probe rather than IPC transport success implying candidate found"
    ],
    "http": "Any received HTTP status makes reachable=true, including authorization/rate-limit/server errors; statusCode is preserved"
  },
  "side_effects": [
    "statically observed candidate collection and HTTP probe behavior; may initialize API client cache when invoked",
    "no saved configuration commit in detector path"
  ],
  "business_terminus": "saved config read → candidate detector 0x140b7e5a0 → normalized client + HTTP status probe → found/mode/url/probe response",
  "callee_chain_to_leaves": [
    {
      "ea": "0x1409394a0",
      "role": "async command and join-result serialization",
      "terminus_type": "async_body"
    },
    {
      "ea": "0x1401343a0",
      "role": "read saved config and construct detector result envelope",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x1407e2a20",
      "role": "locked account/settings config read",
      "terminus_type": "filesystem"
    },
    {
      "ea": "0x140b7e5a0",
      "role": "ordered candidate collection and first reachable result",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140b7dab0",
      "role": "probe validation, client build, request, status/error mapping",
      "terminus_type": "http"
    },
    {
      "ea": "0x140b7d610",
      "role": "normalize direct/manual and allowed URL schemes",
      "terminus_type": "validation"
    },
    {
      "ea": "0x140b7c2e0",
      "role": "client cache/build boundary",
      "terminus_type": "http_client"
    },
    {
      "ea": "0x1413c2b70",
      "role": "request execute boundary",
      "terminus_type": "http"
    },
    {
      "ea": "0x140eae210",
      "role": "found/mode/url/probe fields",
      "terminus_type": "response"
    },
    {
      "ea": "0x140344ef0",
      "role": "IPC resolver",
      "terminus_type": "ipc"
    }
  ],
  "windows_specific_notes": "Binary-only static contract; host settings and network were never inspected or used to execute this command.",
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::detect_api_proxy_config: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### dismiss_pending_auto_switch

```json
{
  "command": "dismiss_pending_auto_switch",
  "module": "supplementary",
  "args_and_validation": {
    "wire_arguments": {},
    "validation": "No caller payload fields; only the injected state listed by the dispatcher is resolved",
    "injected": [
      "repo"
    ]
  },
  "entry_va": "0x1406654e0",
  "poll_or_body_va": "0x1407e01f0",
  "mode": "dispatcher_direct",
  "return_dto": {
    "transport": {
      "resolve": "Successful JSON value; no extra Tauri wrapper is added",
      "reject": "JSON string (Tauri invoke rejection), not a success envelope",
      "serialization_failure": "JSON encoder failure is formatted with Display and rejected via 0x140344ef0"
    },
    "type": "boolean",
    "nullable": false,
    "encoder": "0x14030f0f0",
    "value": "false when no decodable pending request; true after snooze persistence and pending-file removal/not-found"
  },
  "error_paths": [
    {
      "condition": "Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type",
      "route": "0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm",
      "wire": "Tauri rejection string; command/argument name included by native decoder",
      "business_called": false
    },
    {
      "condition": "Repository mutex poison flag set",
      "message": "poisoned lock: another task failed inside",
      "wire": "Tauri rejection string"
    },
    {
      "condition": "No decodable pending request",
      "result": "Success false; no snooze write/delete"
    },
    {
      "condition": "Account-domain lock, time conversion, directory setup, snooze JSON/atomic write or pending-file remove fails",
      "wire": "Business Display error string rejection",
      "ordering": "Snooze may already be persisted when pending delete fails; no rollback"
    },
    {
      "condition": "Pending path not found during removal",
      "result": "Tolerated as successful remove"
    }
  ],
  "side_effects": [
    {
      "warning": "⚠ config write",
      "leaf": "0x140e42c20 -> 0x141815280 (file bytes) -> flush at 0x140e432c9 -> 0x140e437a0 -> 0x141a80640 MoveFileExW",
      "flags": 9,
      "flags_meaning": "MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH",
      "failure_cleanup": "0x140e72d30 -> 0x140f48410 -> 0x141826320 -> 0x14182acf0 DeleteFileW; state 2 skips cleanup; otherwise file identity must match; access-denied deletion may use SetFileInformationByHandle",
      "replace_retry": "OS errors 5/32/33/1224 retry at most 9 times with 500ms waits; other errors terminate retry",
      "source": "nonrelay-settings-roots-evidence.jsonl lines 1-8; live command/helper decompilation closes reachability, validation and error propagation"
    },
    "⚠ Write auto-switch-snooze.json with currentAccountKey:string, candidateAccountKey:string, dismissedAt:i64 (Unix seconds); then delete auto-switch-pending.json",
    "File-domain lock released and Windows handle closed on all normal completion/error paths"
  ],
  "business_terminus": "Persist pair-specific dismissal at current time, then remove pending request and return bool",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140c98830",
      "role": "Acquire account-domain file lock, load pending and persist dismissal",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140337a50",
      "role": "Acquire .account-domain.lock",
      "terminus_type": "fs_lock"
    },
    {
      "ea": "0x140c8ad70",
      "role": "Read pending; absent/invalid -> false",
      "terminus_type": "fs_read_json"
    },
    {
      "ea": "0x141814b30",
      "role": "Read current time",
      "terminus_type": "clock"
    },
    {
      "ea": "0x140e42c20",
      "role": "Write snooze JSON atomically",
      "terminus_type": "fs_write"
    },
    {
      "ea": "0x140c9f710",
      "role": "Delete pending file; tolerate not-found",
      "terminus_type": "fs_remove"
    },
    {
      "ea": "0x141826320",
      "role": "Native Windows file delete",
      "terminus_type": "native_fs"
    },
    {
      "ea": "0x14182acf0",
      "role": "DeleteFileW (access-denied fallback SetFileInformationByHandle)",
      "terminus_type": "native_fs"
    },
    {
      "ea": "0x14030f0f0",
      "role": "Serialize bool or reject string",
      "terminus_type": "ipc_response"
    }
  ],
  "windows_specific_notes": "The write/delete order is Windows-native and is separate from temporary-file cleanup in the common writer",
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::dismiss_pending_auto_switch: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### export_accounts_to_file

```json
{
  "command": "export_accounts_to_file",
  "module": "accounts",
  "args_and_validation": {
    "arguments": {
      "targetPath": {
        "type": "string",
        "required": true,
        "nullable": false,
        "reader": "0x140e71a80",
        "default": "none"
      },
      "accountKeys": {
        "type": "array<string>",
        "required": false,
        "nullable": true,
        "reader": "0x140e6e930",
        "default": "None (absence/null); empty array remains Some([])"
      }
    },
    "serialization": "camelCase keys are read in the Windows entry; no macOS backend extrapolation.",
    "validation_evidence": [
      "0x140cae8a0",
      "0x140eab2a0",
      "0x140eab180",
      "0x140e71a80",
      "0x140e6e930"
    ]
  },
  "entry_va": "0x1409472b0",
  "poll_or_body_va": "0x14012da60",
  "mode": "tokio_wrapper_with_verified_business_body",
  "return_dto": {
    "transport": "Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.",
    "encoder": "0x140f55aa0",
    "fields": {
      "schemaVersion": {
        "type": "integer(i32)=1",
        "nullable": false,
        "optional": false
      },
      "success": {
        "type": "boolean=true",
        "nullable": false,
        "optional": false
      },
      "code": {
        "type": "string=\"ok\"",
        "nullable": false,
        "optional": false
      },
      "message": {
        "type": "string=\"Success\"",
        "nullable": false,
        "optional": false
      },
      "warnings": {
        "type": "Warning[]",
        "nullable": false,
        "optional": false
      },
      "data": {
        "type": "command-specific object",
        "nullable": false,
        "optional": false
      }
    },
    "data": {
      "type": "object",
      "fields": {
        "targetPath": {
          "type": "string",
          "nullable": false,
          "optional": false
        },
        "accountCount": {
          "type": "integer(i32)",
          "nullable": false,
          "optional": false
        },
        "exportedAt": {
          "type": "integer(i64)",
          "nullable": false,
          "optional": false
        },
        "skipped": {
          "type": "SkippedAccount[]",
          "nullable": false,
          "optional": false
        }
      }
    },
    "definitions": {
      "Warning": {
        "serializer": "0x140eb13f0",
        "fields": {
          "code": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "message": {
            "type": "string",
            "nullable": false,
            "optional": false
          }
        }
      },
      "SkippedAccount": {
        "serializer": "0x140eab180",
        "fields": {
          "accountKey": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "email": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "reason": {
            "type": "string",
            "nullable": false,
            "optional": false
          }
        }
      }
    }
  },
  "error_paths": {
    "request": {
      "condition": "missing required key, wrong JSON type or invalid managed State extraction",
      "mapping": "Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."
    },
    "join": {
      "condition": "spawn_blocking join error / panic / cancellation",
      "mapping": "JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine."
    },
    "serialization": {
      "condition": "JSON encoding fails",
      "mapping": "response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO."
    },
    "business": [
      {
        "condition": "repository mutex poisoned",
        "message": "poisoned lock: another task failed inside"
      },
      {
        "condition": "registry absent",
        "message": "No AiMaMi account registry found yet"
      },
      {
        "condition": "registry contains no accounts",
        "message": "No accounts to export"
      },
      {
        "condition": "selected snapshots all absent/unreadable",
        "mapping": "command rejects; per-account failures are retained in skipped when any account remains exportable."
      },
      {
        "condition": "invalid backup structure, output exceeds 10 MiB, path/type check or atomic write fails",
        "mapping": "format/I/O error formatted to invoke rejection; no success return until write completes."
      }
    ]
  },
  "side_effects": [
    "⚠ Writes/replaces the requested backup file using atomic staging and MoveFileExW; backup contains the selected account credential objects.",
    "Reads registry and account snapshots; if selected active snapshot is unavailable, consults live auth under .live-auth.lock; unreadable entries may be skipped.",
    "Creates/acquires account credential lock files while reading; does not import accounts."
  ],
  "business_terminus": {
    "description": "Read selected registry snapshots, validate aimami-accounts-export schemaVersion=1, serialize <=10 MiB JSON and finish atomic backup-file replacement before returning export counts and skipped entries.",
    "file_format": {
      "kind": "aimami-accounts-export",
      "schemaVersion": 1,
      "fields": [
        "schemaVersion",
        "kind",
        "appVersion",
        "exportedAt",
        "exportedHostname",
        "accountCount",
        "accounts"
      ]
    }
  },
  "callee_chain_to_leaves": [
    {
      "ea": "0x1409472b0",
      "role": "Tauri argument extraction and async poll/JoinHandle completion",
      "terminus_type": "command_entry"
    },
    {
      "ea": "0x14012da60",
      "role": "Verified Windows business body",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140cae8a0",
      "role": "collect and serialize export, skipped-entry aggregation",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140cc71c0",
      "role": "registry reader",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140cba4f0",
      "role": "backup kind/schema/count/dedup validation",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140e42c20",
      "role": "atomic file staging/flush/cleanup",
      "terminus_type": "filesystem_write"
    },
    {
      "ea": "0x140e7d0d0",
      "role": "write-all loop",
      "terminus_type": "filesystem_write"
    },
    {
      "ea": "0x140e437a0",
      "role": "MoveFileExW(flags=9), up to 10 tries; retry 500 ms for sharing/lock/mapped-file errors",
      "terminus_type": "windows_filesystem_replace"
    },
    {
      "ea": "0x140f09650",
      "role": "ok/Success envelope construction",
      "terminus_type": "response"
    },
    {
      "ea": "0x140f55aa0",
      "role": "typed export response serialization",
      "terminus_type": "serialization"
    }
  ],
  "windows_specific_notes": [
    "本轮证据只来自 AiMaMi 1.2.8 win64.exe，SHA-256 与 39719936 字节已活体验证。",
    "Windows repository mutex uses InterlockedCompareExchange8, poison handling and WakeByAddressSingle; OS handle owners close with CloseHandle on success/error paths.",
    "未运行目标 App 业务命令；静态读 IDA 不等同于真实 App 对照。"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::export_accounts_to_file: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### export_debug_bundle

```json
{
  "command": "export_debug_bundle",
  "module": "system-run-platform",
  "args_and_validation": {
    "targetPath": "required String; decoded by 0x140E71A80",
    "injected": [
      "autostart manager state"
    ],
    "validation": "target path is decoded before worker; worker captures selected output path plus settings/runtime snapshot; destination errors are returned"
  },
  "entry_va": "0x1409945e0",
  "poll_or_body_va": "0x1401978f0",
  "mode": "tokio_wrapper",
  "return_dto": {
    "envelope": {
      "schemaVersion": "u32; non-null; constructors use 1",
      "success": "bool; non-null",
      "code": "String; non-null",
      "message": "String; non-null",
      "warnings": "Vec<String>; non-null",
      "data": "per-command type; non-null on successful business result"
    },
    "data": {
      "targetPath": "String",
      "fileName": "String",
      "bytes": "u64",
      "summary": "String",
      "targetMode": "String",
      "hasIssues": "bool"
    },
    "serialization_eas": [
      "0x140f59000",
      "0x140dab6f0"
    ]
  },
  "error_paths": {
    "envelope": "Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result",
    "argument": "invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic",
    "serialization": "serializer Result error is formatted and sent as reject string via 0x140344ef0",
    "business": [
      "state resolution/targetPath decode failure rejects",
      "worker join failure is formatted",
      "runtime/settings snapshot errors are recorded as diagnostic data where handled",
      "ZIP construction/serialization/output-file creation/write/finalization errors propagate as formatted export failure"
    ],
    "collection": "transitioning snapshots annotate snapshotState/transitionTarget/transitionPhase/stableStateChecksSkipped; no empty-success interpretation on collection failure"
  },
  "side_effects": [
    "read and redact diagnostic/settings/runtime/log/database metadata",
    "⚠ create/write selected ZIP destination; may replace existing destination according to file-create semantics",
    "collection body explicitly avoids stopping Codex, repairs, probe writes or opening Codex DBs read-write; output ZIP is a write"
  ],
  "business_terminus": "0x140dd3170 collects/redacts snapshot, creates summary.md + manifest.json + fixture/router-fixture.json, writes ZIP and returns path/name/bytecount/summary/mode/issues",
  "callee_chain_to_leaves": [
    {
      "ea": "0x1409945e0",
      "role": "Tauri validation and worker/log/error envelope",
      "terminus_type": "async_body"
    },
    {
      "ea": "0x1401978f0",
      "role": "capture selected path and execute export",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140dd3170",
      "role": "full diagnostic collection/redaction/ZIP writer body; bridge truncation recovered in chunks",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140d6ef30",
      "role": "ZIP entry writing",
      "terminus_type": "archive_write"
    },
    {
      "ea": "0x140d6f130",
      "role": "archive assembly",
      "terminus_type": "archive_write"
    },
    {
      "ea": "0x140f59000",
      "role": "response envelope serializer",
      "terminus_type": "response"
    },
    {
      "ea": "0x140dab6f0",
      "role": "targetPath/fileName/bytes/summary/targetMode/hasIssues serializer",
      "terminus_type": "response"
    },
    {
      "ea": "0x140344ef0",
      "role": "IPC resolver",
      "terminus_type": "ipc"
    }
  ],
  "windows_specific_notes": "Windows diagnostic snapshot only; no app run/stop/repair/upload performed; selected-path output behavior was read statically.",
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::export_debug_bundle: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### export_session_markdown

```json
{
  "command": "export_session_markdown",
  "module": "sessions-analytics-models",
  "args_and_validation": {
    "request_fields": {
      "sessionId": {
        "type": "string",
        "nullable": false,
        "required": true,
        "default": "none"
      },
      "targetPath": {
        "type": "string",
        "nullable": false,
        "required": true,
        "default": "none"
      }
    },
    "injected_states": [
      "repo"
    ],
    "validation": [
      "Both fields use required String reader 0x140e71a80; missing/null/nonstrings rejected.",
      "sessionId trimmed and must be nonempty; target session must exist, have a nonempty recorded rollout path, and have an existing exportable rollout.",
      "Target extension normalized to md unless already md/markdown; create parent path when needed; validated history projection/render precedes write."
    ]
  },
  "entry_va": "0x140969d90",
  "poll_or_body_va": "0x140139ff0",
  "mode": "tokio_wrapper",
  "return_dto": {
    "ipc_success": "resolved JSON object",
    "fields": {
      "schemaVersion": {
        "type": "i32 / JSON integer",
        "nullable": false,
        "value": 1
      },
      "success": {
        "type": "boolean",
        "nullable": false,
        "value": true
      },
      "code": {
        "type": "string",
        "nullable": false,
        "value": "ok"
      },
      "message": {
        "type": "string",
        "nullable": false,
        "value": "Success"
      },
      "warnings": {
        "type": "array<{code:string,message:string}>",
        "nullable": false,
        "empty_except": "delete_sessions may carry post-delete catalog warnings"
      },
      "data": {
        "type": "object",
        "nullable": false,
        "fields": {
          "sessionId": {
            "type": "string",
            "nullable": false
          },
          "targetPath": {
            "type": "string",
            "nullable": false
          },
          "fileName": {
            "type": "string",
            "nullable": false
          },
          "bytes": {
            "type": "i64 / JSON integer",
            "nullable": false
          }
        }
      }
    },
    "serializer_eas": [
      "0x140f09c70",
      "0x140f564e0",
      "0x140eab600"
    ],
    "integer_note": "i32/i64 are observed signed formatter widths; JSON carries numbers. All listed keys emitted; nullable fields emit null rather than omission.",
    "error_return": "IPC rejected string, distinct from resolved success envelope"
  },
  "error_paths": [
    {
      "condition": "Injected state missing, required argument missing/null/wrong type",
      "mapping": "Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error."
    },
    {
      "condition": "Business Result Err, join failure or JSON serialization failure",
      "mapping": "Format error through 0x140f52790 or 0x1415e8990; 0x140344ef0 delivers IPC rejection. Success serializes concrete envelope and resolves; business errors are not fabricated success=false DTOs."
    },
    {
      "condition": "Command-specific business or per-item failure",
      "details": [
        "线程 ID 不能为空; 未找到对应线程; 该线程缺少 rollout 文件，无法导出 Markdown; 线程未记录 rollout 文件路径; rollout 文件不存在：<path>.",
        "History projection acquisition/render failures, invalid output/parent path, tmp create/write/flush, identity mismatch and replacement failures propagate as IPC rejection strings."
      ],
      "partial_failure": "Array members retained with successful members; resolved envelope remains success=true on Result Ok even if failed array nonempty."
    }
  ],
  "side_effects": [
    "Create parent directory and export staged Markdown.",
    "⚠ 0x140d718e0 writer may replace existing target via 0x140e437a0 MoveFileExW flags 9; buffered write, FlushFileBuffers, close, saved file-identity match at 0x140f48580 precede replacement.",
    "⚠ On failure, 0x140e72d30 -> 0x140f48410 removes only the temporary path whose current identity matches saved identity; type 2 marks consumed temp and skips cleanup.",
    "No separate backup, transaction journal or dry-run branch observed; this file-export path has no SQLite DELETE or WAL checkpoint requirement."
  ],
  "business_terminus": "0x14029fa10 -> validated projection -> 0x1402a1d70 Markdown preparation -> 0x140d718e0 staged writer -> FlushFileBuffers -> identity validation -> MoveFileExW; stat written bytes and return normalized target path/file name.",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140969d90",
      "role": "Native argument/state extraction, async poll/resume, blocking-task submission and resolver",
      "terminus_type": "async_poll"
    },
    {
      "ea": "0x14001b360",
      "role": "Typed blocking-task allocation; captured business payload, not scheduler terminus",
      "terminus_type": "spawn_binding"
    },
    {
      "ea": "0x140139ff0",
      "role": "Actual captured business closure body; recovered from typed task/vtable callsite",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x14029fa10",
      "role": "0x14029fa10 -> validated projection -> 0x1402a1d70 Markdown preparation -> 0x140d718e0 staged writer -> FlushFileBuffers -> identity validation -> MoveFileExW; stat written bytes and return normalized target path/file name.",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x1402a1d70",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140d718e0",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140e437a0",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140ecc160",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140f48580",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140f48410",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x141813f00",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140e72d30",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x14182acf0",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140f09c70",
      "role": "Construct schemaVersion=1, success=true, code=ok, message=Success envelope; preserve delete warnings",
      "terminus_type": "response_constructor"
    },
    {
      "ea": "0x140f564e0",
      "role": "Serialize exact top-level envelope fields",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140eab600",
      "role": "Serialize command-specific data fields with types/nullability",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140344ef0",
      "role": "IPC resolve/reject delivery",
      "terminus_type": "ipc_response"
    }
  ],
  "windows_specific_notes": [
    "Evidence only from currently mounted AiMaMi 1.2.8 Windows PE and matching SMB binary; no macOS backend inference.",
    "Native Windows process enumeration and poisoned-lock handling retained where present; source reads and static decompilation only, no real command invocation.",
    "No IDB mutations, dirtree changes or idb_save; no App visual/runtime acceptance performed."
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::export_session_markdown: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### export_sessions_batch

```json
{
  "command": "export_sessions_batch",
  "module": "sessions-analytics-models",
  "args_and_validation": {
    "request_fields": {
      "ids": {
        "type": "array<string>",
        "nullable": false,
        "required": true,
        "default": "none"
      },
      "targetDir": {
        "type": "string",
        "nullable": false,
        "required": true,
        "default": "none"
      },
      "format": {
        "type": "string",
        "nullable": false,
        "required": true,
        "default": "none"
      }
    },
    "injected_states": [
      "repo"
    ],
    "validation": [
      "Required ids:String[], targetDir:String and format:String; native readers reject null/missing/wrong types.",
      "Reject empty selection; format must match supported markdown or json branch (not jsonl request format); destination directory created before iteration.",
      "Reduce chosen IDs against session/state index, validate per-session rollout/projection; sanitize stem and disambiguate destination names, checking existence and reserved names within batch."
    ]
  },
  "entry_va": "0x140974690",
  "poll_or_body_va": "0x140139e50",
  "mode": "tokio_wrapper",
  "return_dto": {
    "ipc_success": "resolved JSON object",
    "fields": {
      "schemaVersion": {
        "type": "i32 / JSON integer",
        "nullable": false,
        "value": 1
      },
      "success": {
        "type": "boolean",
        "nullable": false,
        "value": true
      },
      "code": {
        "type": "string",
        "nullable": false,
        "value": "ok"
      },
      "message": {
        "type": "string",
        "nullable": false,
        "value": "Success"
      },
      "warnings": {
        "type": "array<{code:string,message:string}>",
        "nullable": false,
        "empty_except": "delete_sessions may carry post-delete catalog warnings"
      },
      "data": {
        "type": "object",
        "nullable": false,
        "fields": {
          "directory": {
            "type": "string",
            "nullable": false
          },
          "exported": {
            "type": "array<{sessionId:string,fileName:string,path:string,bytes:i64}>",
            "nullable": false
          },
          "failed": {
            "type": "array<{id:string,reason:string}>",
            "nullable": false
          }
        }
      }
    },
    "serializer_eas": [
      "0x140f0ab80",
      "0x140f58340",
      "0x140eaa4f0"
    ],
    "integer_note": "i32/i64 are observed signed formatter widths; JSON carries numbers. All listed keys emitted; nullable fields emit null rather than omission.",
    "error_return": "IPC rejected string, distinct from resolved success envelope"
  },
  "error_paths": [
    {
      "condition": "Injected state missing, required argument missing/null/wrong type",
      "mapping": "Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error."
    },
    {
      "condition": "Business Result Err, join failure or JSON serialization failure",
      "mapping": "Format error through 0x140f52790 or 0x1415e8990; 0x140344ef0 delivers IPC rejection. Success serializes concrete envelope and resolves; business errors are not fabricated success=false DTOs."
    },
    {
      "condition": "Command-specific business or per-item failure",
      "details": [
        "未选择要导出的线程; 不支持的导出格式（仅 markdown / json）.",
        "Unknown session, missing rollout path/file, incomplete history projection and per-file writer errors become failed records; successes retained in exported. Destination setup/source discovery errors reject whole command."
      ],
      "partial_failure": "Array members retained with successful members; resolved envelope remains success=true on Result Ok even if failed array nonempty."
    }
  ],
  "side_effects": [
    "Create destination directory; write each selected session in Markdown or JSON branch with output-specific writer.",
    "⚠ Writers 0x140d718e0/0x140d70da0 can replace a target via shared MoveFileExW(flags=9); name-collision search precedes writer and does not constitute an unconditional no-overwrite OS guarantee.",
    "⚠ Failed staged files are deleted only after file-identity match; buffered flush, FlushFileBuffers, close, identity recheck, then rename; no separate backup/journal or dry-run argument observed; no direct SQLite DELETE/WAL guard."
  ],
  "business_terminus": "0x14029c900 maps selected IDs to source records, renders project-backed Markdown or serializes JSON, chooses unique filenames and runs shared atomic file writers; aggregate exported entries and per-ID failures.",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140974690",
      "role": "Native argument/state extraction, async poll/resume, blocking-task submission and resolver",
      "terminus_type": "async_poll"
    },
    {
      "ea": "0x14001ad60",
      "role": "Typed blocking-task allocation; captured business payload, not scheduler terminus",
      "terminus_type": "spawn_binding"
    },
    {
      "ea": "0x140139e50",
      "role": "Actual captured business closure body; recovered from typed task/vtable callsite",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x14029c900",
      "role": "0x14029c900 maps selected IDs to source records, renders project-backed Markdown or serializes JSON, chooses unique filenames and runs shared atomic file writers; aggregate exported entries and per-ID failures.",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x1402a1d70",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140d718e0",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140d70da0",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140e437a0",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140ecc160",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140f48580",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140f48410",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x141813f00",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140e72d30",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x14182acf0",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140eaa3a0",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140f0ab80",
      "role": "Construct schemaVersion=1, success=true, code=ok, message=Success envelope; preserve delete warnings",
      "terminus_type": "response_constructor"
    },
    {
      "ea": "0x140f58340",
      "role": "Serialize exact top-level envelope fields",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140eaa4f0",
      "role": "Serialize command-specific data fields with types/nullability",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140344ef0",
      "role": "IPC resolve/reject delivery",
      "terminus_type": "ipc_response"
    }
  ],
  "windows_specific_notes": [
    "Evidence only from currently mounted AiMaMi 1.2.8 Windows PE and matching SMB binary; no macOS backend inference.",
    "Native Windows process enumeration and poisoned-lock handling retained where present; source reads and static decompilation only, no real command invocation.",
    "No IDB mutations, dirtree changes or idb_save; no App visual/runtime acceptance performed."
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::export_sessions_batch: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### focus_main_window

```json
{
  "command": "focus_main_window",
  "module": "supplementary",
  "args_and_validation": {
    "business_arguments": [],
    "injected": "app"
  },
  "entry_va": "0x14066d9d0",
  "poll_or_body_va": "0x140171710",
  "mode": "dispatcher_direct",
  "return_dto": {
    "transport": "resolve JSON null on unit success / reject string",
    "type": "null",
    "nullable": true,
    "encoder": "0x14030f4d0"
  },
  "error_paths": {
    "transport": "reject string (type tag 3); resolver discriminant 1, success 0",
    "serialization": "JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO",
    "resolver_ea": "0x140344ef0",
    "app": "app 提取失败直接 reject；正常 body 返回 Ok unit，发送动作失败不改返回值",
    "callback": "窗口状态查询或线程创建可失败；线程 spawn 失败 panic；不伪造窗口实际获得焦点"
  },
  "side_effects": [
    "⚠ 提交主窗口显示、恢复、前置和焦点消息；可能创建工作线程。"
  ],
  "business_terminus": "命令成功仅代表完成静态投递逻辑，窗口不存在则空操作，实际聚焦结果未运行核验。",
  "callee_chain_to_leaves": [
    {
      "ea": "0x1406ca800",
      "role": "从 Tauri 上下文取 app",
      "terminus_type": "validation"
    },
    {
      "ea": "0x140171710",
      "role": "提交 main-thread closure 消息 tag28，成功路径返回 unit；投递错误释放后忽略",
      "terminus_type": "business"
    },
    {
      "ea": "0x141bb9fd8",
      "role": "vtable +0x18 = 0x1406a0ed0",
      "terminus_type": "callback_binding"
    },
    {
      "ea": "0x1406a0ed0",
      "role": "查找 main window；不可用时无操作；根据当前窗口状态安排恢复/聚焦",
      "terminus_type": "window"
    },
    {
      "ea": "0x140173760",
      "role": "发送窗口消息40、39、57(true)、56；窗口动作交平台执行",
      "terminus_type": "window"
    },
    {
      "ea": "0x14055cbd0",
      "role": "同线程执行或交事件线程",
      "terminus_type": "runtime"
    },
    {
      "ea": "0x1406c4240",
      "role": "PostMessageW 唤醒并入事件队列",
      "terminus_type": "os_window"
    },
    {
      "ea": "0x14030f4d0",
      "role": "unit → JSON null",
      "terminus_type": "response"
    }
  ],
  "windows_specific_notes": [
    "仅当前 Windows PE 静态证据；未执行目标业务命令，未做 GUI 或动态行为验收。",
    "CLOSED_STATIC 仅指本命令静态合同；不提升 consumer/strict/implementation 门。",
    "响应终止于 Tauri resolve/reject 回调契约；实际跨 WebView 消息投递不在静态结论内。",
    "0x14055d700 大函数 built-in decompile 截断，使用只读 ida_hexrays.decompile 读取完整 242015 字符并抽读 tag28→case0→vtable+0x18 分支；未从截断后半推断。"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::focus_main_window: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### force_kill_codex

```json
{
  "command": "force_kill_codex",
  "module": "supplementary",
  "args_and_validation": {
    "business_arguments": [],
    "injected": "mutationGate；未提供有效 managed state 时走 Tauri 参数拒绝"
  },
  "entry_va": "0x14065b840",
  "poll_or_body_va": "0x1407db680",
  "mode": "dispatcher_direct",
  "return_dto": {
    "transport": "Tauri resolve JSON / reject string; resolver discriminant 0 success, 1 error; no invented success=false response",
    "encoder": "0x140f56c80",
    "fields": {
      "schemaVersion": {
        "type": "i32 = 1",
        "nullable": false,
        "optional": false
      },
      "success": {
        "type": "boolean = true",
        "nullable": false,
        "optional": false
      },
      "code": {
        "type": "string = ok",
        "nullable": false,
        "optional": false
      },
      "message": {
        "type": "string = Success",
        "nullable": false,
        "optional": false
      },
      "warnings": {
        "type": "Warning[]",
        "nullable": false,
        "optional": false
      },
      "data": {
        "type": "object",
        "nullable": false,
        "optional": false
      }
    },
    "data": {
      "type": "object",
      "nullable": false,
      "fields": {
        "killedCount": {
          "type": "i32",
          "nullable": false,
          "optional": false
        },
        "processes": {
          "type": "string[]",
          "nullable": false,
          "optional": false
        }
      }
    },
    "definitions": {
      "Warning": {
        "serializer": "0x140eb13f0",
        "fields": {
          "code": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "message": {
            "type": "string",
            "nullable": false,
            "optional": false
          }
        }
      }
    }
  },
  "error_paths": {
    "transport": "reject string (type tag 3); resolver discriminant 1, success 0",
    "serialization": "JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO",
    "resolver_ea": "0x140344ef0",
    "business": "枚举/终止/残存检查错误经 Display 转字符串拒绝；snapshot API 失败分支可能按空枚举处理",
    "elevation": "ShellExecuteExW error1223 为用户取消，30秒等待超时有 CODEX_FORCE_KILL_AUTHORIZATION_TIMEOUT；其它授权失败/进程仍存活均返回错误",
    "count_semantics": "killedCount 基于初始匹配集合的计数，成功后返回，不是逐个 TerminateProcess 的独立成功回执"
  },
  "side_effects": [
    "⚠ 强制终止匹配的 Codex/ChatGPT 进程树，必要时请求 UAC；运行外部 taskkill。",
    "真实 kill / UAC / 外部执行 0 次。"
  ],
  "business_terminus": "匹配进程消失并完成末次检查后返回计数与字符串列表；业务失败走 reject。",
  "callee_chain_to_leaves": [
    {
      "ea": "0x1400227b0",
      "role": "解析 mutationGate",
      "terminus_type": "validation"
    },
    {
      "ea": "0x1407db680",
      "role": "账户 mutation guard；调用终止业务并包装 DTO",
      "terminus_type": "business"
    },
    {
      "ea": "0x140f0e720",
      "role": "取初始匹配进程、循环终止并构造 killedCount/processes",
      "terminus_type": "process"
    },
    {
      "ea": "0x140f2a210",
      "role": "合并 Codex/ChatGPT 候选进程并去重",
      "terminus_type": "process"
    },
    {
      "ea": "0x140f291a0",
      "role": "CreateToolhelp32Snapshot/Process32FirstW/Process32NextW，排除自身",
      "terminus_type": "os_process"
    },
    {
      "ea": "0x140f25390",
      "role": "taskkill /F /T /PID <pid>，进程执行和状态检查",
      "terminus_type": "os_process"
    },
    {
      "ea": "0x140f2f740",
      "role": "最多3秒循环、每次300ms等待；最后再核剩余进程",
      "terminus_type": "process"
    },
    {
      "ea": "0x140f2a6f0",
      "role": "需要时一次 runas 授权，ShellExecuteExW，等待30秒并再核3秒",
      "terminus_type": "os_process"
    },
    {
      "ea": "0x140f56c80",
      "role": "common envelope + killedCount/processes",
      "terminus_type": "serialization"
    }
  ],
  "windows_specific_notes": [
    "仅当前 Windows PE 静态证据；未执行目标业务命令，未做 GUI 或动态行为验收。",
    "CLOSED_STATIC 仅指本命令静态合同；不提升 consumer/strict/implementation 门。",
    "响应终止于 Tauri resolve/reject 回调契约；实际跨 WebView 消息投递不在静态结论内。",
    "进程名经 ASCII lower；包括 codex.exe、codex- / codex 空格前缀、codex helper、chatgpt.exe、chatgpt helper 等；路径 basename 同样分类；不使用 macOS 规则。"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::force_kill_codex: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### get_account_reset_credit_history

```json
{
  "command": "get_account_reset_credit_history",
  "module": "accounts",
  "args_and_validation": {
    "arguments": {
      "accountKey": {
        "type": "string",
        "required": true,
        "nullable": false,
        "reader": "0x140e71a80",
        "default": "none"
      },
      "cursor": {
        "type": "string",
        "required": false,
        "nullable": true,
        "reader": "0x140e6fd80",
        "default": "None",
        "validation": "None is no query cursor; present cursor <=2048 UTF-8 bytes; reject control code points U+0000..001F and U+007F..009F. The returned next_cursor undergoes the same validation."
      }
    },
    "serialization": "camelCase keys are read in the Windows entry; no macOS backend extrapolation.",
    "validation_evidence": [
      "0x1401c3690",
      "0x1401c3570",
      "0x140e6fd80",
      "0x140e71a80"
    ]
  },
  "entry_va": "0x14094b0f0",
  "poll_or_body_va": "0x140132280",
  "mode": "tokio_wrapper_with_verified_business_body",
  "return_dto": {
    "transport": "Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.",
    "encoder": "0x140f59f30",
    "fields": {
      "schemaVersion": {
        "type": "integer(i32)=1",
        "nullable": false,
        "optional": false
      },
      "success": {
        "type": "boolean=true",
        "nullable": false,
        "optional": false
      },
      "code": {
        "type": "string=\"ok\"",
        "nullable": false,
        "optional": false
      },
      "message": {
        "type": "string=\"Success\"",
        "nullable": false,
        "optional": false
      },
      "warnings": {
        "type": "Warning[]",
        "nullable": false,
        "optional": false
      },
      "data": {
        "type": "command-specific object",
        "nullable": false,
        "optional": false
      }
    },
    "data": {
      "type": "object",
      "fields": {
        "events": {
          "type": "ResetCreditEvent[]",
          "nullable": false,
          "optional": false
        },
        "nextCursor": {
          "type": "string|null",
          "nullable": true,
          "optional": false
        }
      },
      "definitions": {
        "ResetCreditEvent": {
          "serializer": "0x1401c3570",
          "fields": {
            "id": {
              "type": "string",
              "nullable": false,
              "optional": false
            },
            "occurredAt": {
              "type": "integer(i64)|null",
              "nullable": true,
              "optional": false
            }
          }
        }
      }
    },
    "definitions": {
      "Warning": {
        "serializer": "0x140eb13f0",
        "fields": {
          "code": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "message": {
            "type": "string",
            "nullable": false,
            "optional": false
          }
        }
      }
    }
  },
  "error_paths": {
    "request": {
      "condition": "missing required key, wrong JSON type or invalid managed State extraction",
      "mapping": "Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."
    },
    "join": {
      "condition": "spawn_blocking join error / panic / cancellation",
      "mapping": "JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine."
    },
    "serialization": {
      "condition": "JSON encoding fails",
      "mapping": "response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO."
    },
    "business": [
      {
        "condition": "account state mutex poisoned",
        "message": "Account state is busy"
      },
      {
        "condition": "account no longer in registry",
        "message": "Account is no longer available"
      },
      {
        "condition": "session snapshot identity differs from requested account",
        "message": "Session account identity does not match"
      },
      {
        "condition": "snapshot path/type/credential context fails validation",
        "mapping": "repository error string; session-specific identity/context is checked before HTTP."
      },
      {
        "condition": "transport or HTTP status failure",
        "mapping": "typed core error (6 transport, 7 HTTP with status, 2 read I/O); formatted by sub_140F52790 and rejected."
      },
      {
        "condition": "body exceeds 512 KiB, bad JSON, missing/wrong required response entries or malformed selected IDs",
        "message": "Reset credit details returned an invalid response"
      },
      {
        "condition": "input/response cursor too long or contains controls",
        "message": "Invalid reset credit history cursor"
      }
    ]
  },
  "side_effects": [
    "Reads registry and account credential snapshot to obtain the account request context.",
    "Authenticated HTTP GET to the reset-credit history endpoint; no account/credit mutation in the command body.",
    "Filters events to type=granted, validates and deduplicates IDs, parses occurred_at, sorts accepted events."
  ],
  "business_terminus": {
    "http_method": "GET",
    "url": "https://chatgpt.com/backend-api/wham/rate-limit-reset-credits/history",
    "query": "cursor only when Some and nonempty; response next_cursor is mapped to nextCursor",
    "accepted_events": "type=granted; id string <=256 bytes and trimmed nonempty; timestamp parse failure maps occurredAt to null"
  },
  "callee_chain_to_leaves": [
    {
      "ea": "0x14094b0f0",
      "role": "Tauri argument extraction and async poll/JoinHandle completion",
      "terminus_type": "command_entry"
    },
    {
      "ea": "0x140132280",
      "role": "Verified Windows business body",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140169cb0",
      "role": "resolve account request context",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140c70680",
      "role": "registry/snapshot lookup and session identity validation",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x1401ff080",
      "role": "history response validation/filter/dedup/order",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x1401ffa00",
      "role": "cursor validation",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x1401fe150",
      "role": "authenticated GET, bounded read and JSON parse",
      "terminus_type": "http_read"
    },
    {
      "ea": "0x1413c2b70",
      "role": "reqwest blocking send",
      "terminus_type": "http_transport"
    },
    {
      "ea": "0x140f0ba70",
      "role": "ok envelope",
      "terminus_type": "response"
    },
    {
      "ea": "0x140f59f30",
      "role": "history response encoder",
      "terminus_type": "serialization"
    }
  ],
  "windows_specific_notes": [
    "本轮证据只来自 AiMaMi 1.2.8 win64.exe，SHA-256 与 39719936 字节已活体验证。",
    "Windows repository mutex uses InterlockedCompareExchange8, poison handling and WakeByAddressSingle; OS handle owners close with CloseHandle on success/error paths.",
    "未运行目标 App 业务命令；静态读 IDA 不等同于真实 App 对照。"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::get_account_reset_credit_history: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### get_account_reset_credits

```json
{
  "command": "get_account_reset_credits",
  "module": "accounts",
  "args_and_validation": {
    "arguments": {
      "accountKey": {
        "type": "string",
        "required": true,
        "nullable": false,
        "reader": "0x140e71a80",
        "default": "none"
      }
    },
    "serialization": "camelCase keys are read in the Windows entry; no macOS backend extrapolation.",
    "validation_evidence": [
      "0x1401c37b0",
      "0x1401c3450",
      "0x140e71a80"
    ]
  },
  "entry_va": "0x14094da80",
  "poll_or_body_va": "0x140131d80",
  "mode": "tokio_wrapper_with_verified_business_body",
  "return_dto": {
    "transport": "Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.",
    "encoder": "0x140f59cb0",
    "fields": {
      "schemaVersion": {
        "type": "integer(i32)=1",
        "nullable": false,
        "optional": false
      },
      "success": {
        "type": "boolean=true",
        "nullable": false,
        "optional": false
      },
      "code": {
        "type": "string=\"ok\"",
        "nullable": false,
        "optional": false
      },
      "message": {
        "type": "string=\"Success\"",
        "nullable": false,
        "optional": false
      },
      "warnings": {
        "type": "Warning[]",
        "nullable": false,
        "optional": false
      },
      "data": {
        "type": "command-specific object",
        "nullable": false,
        "optional": false
      }
    },
    "data": {
      "type": "object",
      "fields": {
        "credits": {
          "type": "ResetCredit[]",
          "nullable": false,
          "optional": false
        }
      },
      "definitions": {
        "ResetCredit": {
          "serializer": "0x1401c3450",
          "fields": {
            "id": {
              "type": "string",
              "nullable": false,
              "optional": false
            },
            "expiresAt": {
              "type": "integer(i64)|null",
              "nullable": true,
              "optional": false
            }
          }
        }
      }
    },
    "definitions": {
      "Warning": {
        "serializer": "0x140eb13f0",
        "fields": {
          "code": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "message": {
            "type": "string",
            "nullable": false,
            "optional": false
          }
        }
      }
    }
  },
  "error_paths": {
    "request": {
      "condition": "missing required key, wrong JSON type or invalid managed State extraction",
      "mapping": "Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."
    },
    "join": {
      "condition": "spawn_blocking join error / panic / cancellation",
      "mapping": "JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine."
    },
    "serialization": {
      "condition": "JSON encoding fails",
      "mapping": "response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO."
    },
    "business": [
      {
        "condition": "account state mutex poisoned",
        "message": "Account state is busy"
      },
      {
        "condition": "account no longer in registry",
        "message": "Account is no longer available"
      },
      {
        "condition": "session snapshot identity differs from requested account",
        "message": "Session account identity does not match"
      },
      {
        "condition": "snapshot path/type/credential context fails validation",
        "mapping": "repository error string; session-specific identity/context is checked before HTTP."
      },
      {
        "condition": "transport or HTTP status failure",
        "mapping": "typed core error (6 transport, 7 HTTP with status, 2 read I/O); formatted by sub_140F52790 and rejected."
      },
      {
        "condition": "body exceeds 512 KiB, bad JSON, missing/wrong required response entries or malformed selected IDs",
        "message": "Reset credit details returned an invalid response"
      }
    ]
  },
  "side_effects": [
    "Reads registry and credential context; performs authenticated read-only HTTP GET.",
    "Filters credits to status=available, validates/deduplicates IDs, parses expires_at (invalid/missing becomes null), sorts entries; no credit-spending operation."
  ],
  "business_terminus": {
    "http_method": "GET",
    "url": "https://chatgpt.com/backend-api/wham/rate-limit-reset-credits",
    "accepted_credits": "status=available; id string <=256 bytes and trimmed nonempty"
  },
  "callee_chain_to_leaves": [
    {
      "ea": "0x14094da80",
      "role": "Tauri argument extraction and async poll/JoinHandle completion",
      "terminus_type": "command_entry"
    },
    {
      "ea": "0x140131d80",
      "role": "Verified Windows business body",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140169cb0",
      "role": "resolve account request context",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140c70680",
      "role": "registry/snapshot lookup and identity guard",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x1401fe950",
      "role": "credit validation/filter/dedup/sort",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x1401fe150",
      "role": "authenticated GET, bounded read and JSON parse",
      "terminus_type": "http_read"
    },
    {
      "ea": "0x1413c2b70",
      "role": "blocking HTTP send",
      "terminus_type": "http_transport"
    },
    {
      "ea": "0x140f0b910",
      "role": "ok envelope",
      "terminus_type": "response"
    },
    {
      "ea": "0x140f59cb0",
      "role": "credit response serialization",
      "terminus_type": "serialization"
    }
  ],
  "windows_specific_notes": [
    "本轮证据只来自 AiMaMi 1.2.8 win64.exe，SHA-256 与 39719936 字节已活体验证。",
    "Windows repository mutex uses InterlockedCompareExchange8, poison handling and WakeByAddressSingle; OS handle owners close with CloseHandle on success/error paths.",
    "未运行目标 App 业务命令；静态读 IDA 不等同于真实 App 对照。"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::get_account_reset_credits: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### get_antigravity_applied_enhancements

```json
{
  "command": "get_antigravity_applied_enhancements",
  "module": "supplementary",
  "args_and_validation": {
    "wire_arguments": {},
    "validation": "No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used"
  },
  "entry_va": "0x14065dd60",
  "poll_or_body_va": "0x140f1f160",
  "mode": "dispatcher_direct",
  "return_dto": {
    "transport": "Tauri invoke resolves JSON on success and rejects a string for request, business or serialization errors",
    "encoder": "0x140f5ae90",
    "fields": {
      "schemaVersion": {
        "type": "integer(i32)=1",
        "nullable": false,
        "optional": false
      },
      "success": {
        "type": "boolean=true",
        "nullable": false,
        "optional": false
      },
      "code": {
        "type": "string=\"ok\"",
        "nullable": false,
        "optional": false
      },
      "message": {
        "type": "string=\"Success\"",
        "nullable": false,
        "optional": false
      },
      "warnings": {
        "type": "Warning[]",
        "nullable": false,
        "optional": false
      },
      "data": {
        "type": "command-specific object",
        "nullable": false,
        "optional": false
      }
    },
    "data": {
      "type": "object",
      "nullable": false,
      "fields": {
        "mode": {
          "type": "enum(off,connecting,connected)",
          "nullable": false,
          "optional": false
        },
        "applied": {
          "type": "AppliedEnhancements",
          "nullable": false,
          "optional": false
        }
      }
    },
    "definitions": {
      "Warning": {
        "serializer": "0x140eb13f0",
        "fields": {
          "code": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "message": {
            "type": "string",
            "nullable": false,
            "optional": false
          }
        }
      },
      "AppliedEnhancements": {
        "serializer": "0x140c5fa80",
        "fields": {
          "chinese": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "composer": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "composerStyle": {
            "type": "enum(crystal,spotlight)",
            "nullable": false,
            "optional": false
          }
        }
      }
    }
  },
  "error_paths": {
    "transport": "reject string",
    "branches": [
      {
        "condition": "missing state",
        "path": "0x141a878e0 -> 0x140344ef0"
      },
      {
        "condition": "outer/inner mutex poisoned",
        "message": "BUSY"
      },
      {
        "condition": "JSON encoder failure",
        "path": "0x140f5ae90 -> 0x14030abd0"
      }
    ]
  },
  "side_effects": [
    "Read-only in-memory snapshot; no persistent write; unlock/wake cleanup"
  ],
  "business_terminus": "Success envelope data={mode,applied}; absent manager produces off/zero flags; applied flags require <15s freshness; connecting status considers <45s",
  "callee_chain_to_leaves": [
    {
      "ea": "0x14065dd60",
      "role": "resolve injected antigravity state",
      "terminus_type": "ipc_argument"
    },
    {
      "ea": "0x140f1f160",
      "role": "construct success envelope",
      "terminus_type": "business_response"
    },
    {
      "ea": "0x1403a05d0",
      "role": "lock manager and connection snapshot; compute recent applied flags/mode",
      "terminus_type": "state_read"
    },
    {
      "ea": "0x14030abd0",
      "role": "convert command Result to JSON and resolve/reject transport",
      "terminus_type": "ipc_response"
    },
    {
      "ea": "0x140f5ae90",
      "role": "serialize exact Windows DTO",
      "terminus_type": "json_serialization"
    },
    {
      "ea": "0x140c5fd60",
      "role": "serialize mode/applied",
      "terminus_type": "json_serialization"
    },
    {
      "ea": "0x140c5fa80",
      "role": "serialize applied flags/style",
      "terminus_type": "json_serialization"
    }
  ],
  "windows_specific_notes": [
    "Windows byte-lock and WakeByAddressSingle; no UI execution"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::get_antigravity_applied_enhancements: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### get_antigravity_local_usage

```json
{
  "command": "get_antigravity_local_usage",
  "module": "antigravity",
  "args_and_validation": {
    "business_arguments": [],
    "injected": [
      "app handle"
    ],
    "validation": "resolve local data root (0x141630FB0); obtain managed Antigravity State; no user path/input accepted"
  },
  "entry_va": "0x140960f60",
  "poll_or_body_va": "0x14012f1c0",
  "mode": "tokio_wrapper",
  "return_dto": {
    "envelope": {
      "schemaVersion": "u32; non-null; constructors use 1",
      "success": "bool; non-null",
      "code": "String; non-null",
      "message": "String; non-null",
      "warnings": "Vec<String>; non-null",
      "data": "per-command type; non-null on successful business result"
    },
    "data": {
      "capturedAt": "i64",
      "databases": "u64",
      "plannerSteps": "u64",
      "checkpoints": "u64",
      "threads": "BTreeMap<u32, ThreadDescriptor>; JSON object with decimal u32 keys",
      "projects": "BTreeMap<u32, String>; JSON object with decimal u32 keys",
      "verifiedCalls": "u64",
      "sourceSessions": "u64",
      "assignedSessions": "u64",
      "unresolvedCalls": "u64",
      "buckets": "Vec<UsageBucket>"
    },
    "definitions": {
      "ThreadDescriptor": {
        "title": "Option<String>; serialized null",
        "workspace": "u32"
      },
      "UsageBucket": {
        "day": "i64",
        "thread": "u32",
        "model": "Option<String>; serialized null",
        "calls": "u64",
        "input": "u64",
        "cache": "u64",
        "thinking": "u64",
        "output": "u64"
      }
    },
    "serialization_eas": [
      "0x140f5a970",
      "0x1401c4440",
      "0x1401c61f0",
      "0x1401c4640",
      "0x140da98d0",
      "0x140da90d0"
    ]
  },
  "error_paths": {
    "envelope": "Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result",
    "argument": "invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic",
    "serialization": "serializer Result error is formatted and sent as reject string via 0x140344ef0",
    "business": [
      "ANTIGRAVITY_USAGE_READ: local root unavailable, local scan/read failure or worker join failure",
      "propagate completed-scan errors from 0x140F12FA0; no success inferred from failed reads"
    ],
    "pending": "join -3 is Pending, not failure; business -1 is Err"
  },
  "side_effects": [
    "read local Antigravity usage/planner/checkpoint files and calculate usage",
    "maintain shared scan/cache state and mutex synchronization; no account mutation requested"
  ],
  "business_terminus": "blocking worker → local root → scan/read and usage aggregation → map/list DTO → outer envelope → resolver",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140960f60",
      "role": "async command poll and join error mapping",
      "terminus_type": "async_body"
    },
    {
      "ea": "0x14012f1c0",
      "role": "root/state validation and usage construction",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140f12fa0",
      "role": "scan cache and local file ingestion",
      "terminus_type": "filesystem"
    },
    {
      "ea": "0x140bbaf50",
      "role": "local usage parsing",
      "terminus_type": "parse"
    },
    {
      "ea": "0x140bba920",
      "role": "local planner/checkpoint parsing",
      "terminus_type": "parse"
    },
    {
      "ea": "0x1401c4440",
      "role": "full usage object serializer",
      "terminus_type": "response"
    },
    {
      "ea": "0x1401c61f0",
      "role": "threads map value serializer",
      "terminus_type": "response"
    },
    {
      "ea": "0x1401c4640",
      "role": "usage bucket serializer",
      "terminus_type": "response"
    },
    {
      "ea": "0x140f5a970",
      "role": "outer response serializer",
      "terminus_type": "response"
    },
    {
      "ea": "0x140344ef0",
      "role": "IPC resolver",
      "terminus_type": "ipc"
    }
  ],
  "windows_specific_notes": "Windows PE only; static analysis; no execution of the command.",
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::get_antigravity_local_usage: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### get_autostart_state

```json
{
  "command": "get_autostart_state",
  "module": "supplementary",
  "args_and_validation": {
    "wire_arguments": {},
    "validation": "No caller payload fields; only the injected state listed by the dispatcher is resolved",
    "injected": [
      "app",
      "repo"
    ]
  },
  "entry_va": "0x14065ce90",
  "poll_or_body_va": "0x140186000",
  "mode": "dispatcher_direct",
  "return_dto": {
    "transport": {
      "resolve": "Successful JSON value; no extra Tauri wrapper is added",
      "reject": "JSON string (Tauri invoke rejection), not a success envelope",
      "serialization_failure": "JSON encoder failure is formatted with Display and rejected via 0x140344ef0"
    },
    "encoder": "0x140f5e1a0",
    "data_encoder": "0x14005d190",
    "fields": {
      "schemaVersion": {
        "type": "i32",
        "nullable": false,
        "optional": false,
        "value": 1
      },
      "success": {
        "type": "boolean",
        "nullable": false,
        "optional": false,
        "value": true
      },
      "code": {
        "type": "string",
        "nullable": false,
        "optional": false,
        "value": "ok"
      },
      "message": {
        "type": "string",
        "nullable": false,
        "optional": false,
        "value": "Success"
      },
      "warnings": {
        "type": "Warning[]",
        "nullable": false,
        "optional": false,
        "value": []
      },
      "data": {
        "type": "object",
        "nullable": false,
        "optional": false,
        "fields": {
          "enabled": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "userConfigured": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          }
        }
      }
    },
    "definitions": {
      "Warning": {
        "serializer": "0x140eb13f0",
        "fields": {
          "code": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "message": {
            "type": "string",
            "nullable": false,
            "optional": false
          }
        }
      }
    },
    "nullability": "All six outer keys emitted, none nullable; data keys as declared"
  },
  "error_paths": [
    {
      "condition": "Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type",
      "route": "0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm",
      "wire": "Tauri rejection string; command/argument name included by native decoder",
      "business_called": false
    },
    {
      "condition": "Repository mutex poison flag set",
      "message": "poisoned lock: another task failed inside",
      "wire": "Tauri rejection string"
    },
    {
      "condition": "Native autostart query fails",
      "message_template": "query autostart state failed: {native Display}",
      "wire": "Tauri rejection string"
    },
    {
      "condition": "Run value missing/unreadable/not convertible",
      "result": "enabled=false; not a query rejection"
    },
    {
      "condition": "StartupApproved missing/unreadable/short",
      "result": "Use Run validity result"
    },
    "JSON encoder failure is formatted with Display and rejected via 0x140344ef0"
  ],
  "side_effects": [
    "⚠ Windows registry query only: RegOpenKeyExW(KEY_READ) + RegQueryValueExW; no writes on query path",
    "Repository lock and settings read only"
  ],
  "business_terminus": "Return actual Windows autostart state; userConfigured is saved autostartWhenRouterOn != None (missing/read error -> false)",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140185e90",
      "role": "Resolve AutoLaunchManager; query actual system state",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x1415a5860",
      "role": "Map native AutoLaunch result",
      "terminus_type": "result_conversion"
    },
    {
      "ea": "0x1415a6410",
      "role": "Read Run and optional StartupApproved values",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x1415a62e0",
      "role": "RegOpenKeyExW options0 with caller access mask",
      "terminus_type": "native_registry"
    },
    {
      "ea": "0x1415a5f20",
      "role": "RegQueryValueExW with ERROR_MORE_DATA retry",
      "terminus_type": "native_registry"
    },
    {
      "ea": "0x140c7a190",
      "role": "Read saved autostartWhenRouterOn preference",
      "terminus_type": "fs_read_json"
    },
    {
      "ea": "0x140f0dde0",
      "role": "Construct envelope with actual enabled and userConfigured",
      "terminus_type": "response"
    },
    {
      "ea": "0x14030cca0",
      "role": "Return common envelope or reject string",
      "terminus_type": "ipc_response"
    },
    {
      "ea": "0x140f5e1a0",
      "role": "Serialize common envelope",
      "terminus_type": "json_serialization"
    },
    {
      "ea": "0x14005d190",
      "role": "Serialize enabled and userConfigured",
      "terminus_type": "json_serialization"
    }
  ],
  "windows_specific_notes": "Historical Windows registry blocker is statically closed for this PE: key/value/access/data and error order are now explicit; no registry API was executed by this analysis",
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::get_autostart_state: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### get_codex_local_usage

```json
{
  "command": "get_codex_local_usage",
  "module": "sessions-analytics-models",
  "args_and_validation": {
    "parameters": [],
    "injected_state": [
      "managed Repo"
    ],
    "decode_boundary": "required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution."
  },
  "entry_va": "0x1409ab3c0",
  "poll_or_body_va": "0x14013aed0",
  "mode": "tokio_wrapper",
  "return_dto": {
    "wire_type": "JSON object",
    "envelope": {
      "schemaVersion": "i32; success constructor writes 1",
      "success": "boolean; success constructor writes true",
      "code": "string; success value ok",
      "message": "string; success value Success",
      "warnings": "Warning[]; success default []; load_sessions fallback may append warning",
      "data": "LocalUsage"
    },
    "definitions": {
      "LocalUsage": {
        "serializer_va": "0x1401C6310",
        "fields": {
          "capturedAt": "i64",
          "databases": "u64",
          "plannerSteps": "u64",
          "checkpoints": "u64",
          "verifiedCalls": "u64",
          "sourceSessions": "u64",
          "assignedSessions": "u64",
          "unresolvedCalls": "u64",
          "mainFiles": "u64",
          "incompleteFiles": "u64",
          "failedFiles": "u64",
          "nativeCalls": "u64",
          "legacyCalls": "u64",
          "threads": "Record<decimal u32,LocalThread>",
          "projects": "Record<decimal u32,string>",
          "buckets": "LocalBucket[]"
        }
      },
      "LocalThread": {
        "serializer_va": "0x1401C61F0",
        "fields": {
          "title": "string|null",
          "workspace": "u32"
        }
      },
      "LocalBucket": {
        "serializer_va": "0x1401C6680",
        "fields": {
          "day": "i64",
          "thread": "u32",
          "model": "string|null",
          "calls": "u64",
          "input": "u64",
          "cache": "u64",
          "thinking": "u64",
          "output": "u64"
        }
      },
      "Warning": {
        "serializer_va": "0x140EB13F0",
        "fields": {
          "code": "string",
          "message": "string"
        }
      }
    },
    "serialization_ea": "0x140f5cd30",
    "nullability_rule": "All listed fields are serialized, including Option -> null; Messages.nextCursor alone is skipped when None. Arrays/maps serialize empty values; signed/unsigned widths reflect Windows field writer. f64 non-finite values serialize null."
  },
  "error_paths": {
    "delivery": "Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.",
    "branches": [
      "共享 Repo mutex poisoned → CODEX_USAGE_BUSY。",
      "blocking join failure → CODEX_USAGE_READ。",
      "index error classifier 0x1402aa630：format/overflow → CODEX_USAGE_FORMAT 或 CODEX_USAGE_LIMIT；ASCII 小写错误包含 busy、locked、changed while → CODEX_USAGE_BUSY；其它读取/索引错误 → CODEX_USAGE_READ；错误以 IPC reject string 返回。",
      "analytics sources incomplete 是被明确降级继续的索引错误，不代表立即 reject；扫描循环在列表尾检查活动/75秒窗口，不承诺立即停止。"
    ],
    "resource_boundary": "Repo lock released after cloning input; blocking closure owns captured resources. Completion sends one response; pending poll resumes; completed/poisoned futures are not valid re-entry states. Captured strings/Repo refs and join handles follow native cleanup paths."
  },
  "side_effects": [
    "读取本地来源、解析会话/用量；同步推进索引。",
    "⚠ 可创建或迁移 analytics-v3.sqlite，并对缓存 files/facts 执行 DELETE/UPSERT；不代表删除原始会话。"
  ],
  "business_terminus": {
    "summary": "同步扫描并更新分析缓存，读取数据库/facts、会话映射和 token/coverage 数据，按 priority/source 选择事实，聚合 bucket、线程及项目字典后返回本地用量快照。 独立临时扫描状态预置启用，故不受页面 active 标志控制；analytics sources incomplete 精确匹配时记录并继续读取已有用量，其它更新错误上返。",
    "execution": "Static decompile/disasm/PE bytes only; no command invoked, no child process or business database touched by this task."
  },
  "callee_chain_to_leaves": [
    {
      "ea": "0x1409ab3c0",
      "role": "native command poll state machine (not drop glue)",
      "terminus_type": "command"
    },
    {
      "ea": "0x14001bf60",
      "role": "spawn blocking task",
      "terminus_type": "thread"
    },
    {
      "ea": "0x141bda080",
      "role": "task vtable; first slot jumps through 0x140fd04d0",
      "terminus_type": "vtable"
    },
    {
      "ea": "0x1410afbc0",
      "role": "run captured future",
      "terminus_type": "async"
    },
    {
      "ea": "0x140a136b0",
      "role": "blocking closure",
      "terminus_type": "async"
    },
    {
      "ea": "0x14013aed0",
      "role": "command business body; result mapping",
      "terminus_type": "response"
    },
    {
      "ea": "0x1402bb1d0",
      "role": "synchronous local usage aggregation",
      "terminus_type": "business"
    },
    {
      "ea": "0x1402c17e0",
      "role": "read sources and update files/facts cache",
      "terminus_type": "sqlite"
    },
    {
      "ea": "0x1402c0a30",
      "role": "analytics-v3.sqlite initialization/version check",
      "terminus_type": "filesystem"
    },
    {
      "ea": "0x1402ab650",
      "role": "winning token/coverage facts SQL query",
      "terminus_type": "sqlite"
    },
    {
      "ea": "0x1402aa630",
      "role": "format/limit/busy/read error classifier",
      "terminus_type": "error"
    },
    {
      "ea": "0x140f5cd30",
      "role": "typed six-field envelope serialization",
      "terminus_type": "response"
    },
    {
      "ea": "0x1401c6310",
      "role": "LocalUsage exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x1401c61f0",
      "role": "LocalThread exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x1401c6680",
      "role": "LocalBucket exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x140344ef0",
      "role": "Tauri response callback (success/reject)",
      "terminus_type": "response"
    }
  ],
  "windows_specific_notes": [
    "仅 Windows PE 1.2.8 当前挂载输入；SHA-256、39719936 bytes 与 SMB binary SOT 及登记一致。",
    "Windows 本地文件句柄/子进程或 SQLite 路径来自本端反编译；未从 macOS 后端外推。",
    "dim6/live App 对照未执行；CLOSED_STATIC 只标后端静态合同，不升级任何消费门。"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::get_codex_local_usage: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### get_device_id

```json
{
  "command": "get_device_id",
  "module": "supplementary",
  "args_and_validation": {
    "wire_arguments": {},
    "validation": "No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used"
  },
  "entry_va": "0x140664f40",
  "poll_or_body_va": "0x1407da7f0",
  "mode": "dispatcher_direct",
  "return_dto": {
    "type": "string",
    "nullable": false,
    "encoder": "0x140e78ab0",
    "envelope": "Plain JSON string",
    "semantics": "Some deviceId is returned as stored including present empty string; None generates UUID and writes settings before success"
  },
  "error_paths": {
    "transport": "IPC rejection; successful responses are not wrapped in a fabricated success=false envelope",
    "branches": [
      {
        "condition": "typed application state unavailable",
        "path": "native typed state lookup -> 0x141a878e0 -> 0x140344ef0 request rejection; business helper is not called"
      },
      {
        "condition": "settings mutex poisoned",
        "message": "poisoned lock: another task failed inside",
        "path": "business helper formats String error, unlocks and wakes Windows waiter"
      },
      {
        "condition": "settings IO or parse/shape failure",
        "messages": [
          "Cannot read settings.json: expected an object",
          "Cannot read settings.json: invalid settings format"
        ],
        "path": "0x140c7a190 -> typed storage error -> Display String -> command rejection"
      },
      {
        "condition": "settings persistence failure on a write branch",
        "path": "0x140c7ad10 serialization/create-parent/atomic-write error propagates through Display String; no successful command result is delivered"
      },
      {
        "condition": "response serialization failure",
        "path": "serializer Err -> Display -> invoke reject; success branch uses resolve"
      }
    ]
  },
  "side_effects": [
    "⚠ Missing deviceId generates and persists UUID by settings.json rewrite",
    "Writer failure rejects; prepared settings are dropped"
  ],
  "business_terminus": "settings deviceId -> existing/generated string -> JSON resolve",
  "callee_chain_to_leaves": [
    {
      "ea": "0x1407da7f0",
      "role": "lock settings; Result success=0,error=1",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140c8a1f0",
      "role": "reuse present deviceId or generate UUID when absent and persist",
      "terminus_type": "device_identity"
    },
    {
      "ea": "0x140c7a190",
      "role": "load settings.json, absent-file defaults and typed/object validation",
      "terminus_type": "fs_read_json"
    },
    {
      "ea": "0x140c7ad10",
      "role": "serialize settings, create parent if needed and propagate writer errors",
      "terminus_type": "fs_write_json"
    },
    {
      "ea": "0x140e42c20",
      "role": "temporary file write/flush and replacement orchestration",
      "terminus_type": "fs_atomic_write"
    },
    {
      "ea": "0x140e437a0",
      "role": "MoveFileExW(temp,target,9); replacement retry/error handling",
      "terminus_type": "win32_file_replace"
    },
    {
      "ea": "0x14030d870",
      "role": "convert command Result to JSON and resolve/reject transport",
      "terminus_type": "ipc_response"
    },
    {
      "ea": "0x140e78ab0",
      "role": "serialize exact Windows DTO",
      "terminus_type": "json_serialization"
    }
  ],
  "windows_specific_notes": [
    "Windows mutex and MoveFileExW replacement; no running-product access"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::get_device_id: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### get_hotspot_display

```json
{
  "command": "get_hotspot_display",
  "module": "system-run-platform",
  "args_and_validation": {
    "business_arguments": [],
    "injected": [
      "app handle"
    ],
    "validation": "read enabled/source settings; poisoned lock is an error; ordinary settings load error falls back to source=null"
  },
  "entry_va": "0x1409a5c80",
  "poll_or_body_va": "0x1401352e0",
  "mode": "tokio_wrapper",
  "return_dto": {
    "wire_type": "bare object; no schemaVersion envelope",
    "fields": {
      "source": "codex | antigravity | null",
      "antigravityQuota": "QuotaPercent | null"
    },
    "definitions": {
      "QuotaPercent": {
        "fiveHours": "integer 0..100 | null",
        "weekly": "integer 0..100 | null"
      }
    },
    "serialization": "source 0 codex / 1 antigravity / 2 disabled(null); quota 0x140172E20 + existing Windows platform supplement; independent nullable fields"
  },
  "error_paths": {
    "envelope": "Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result",
    "argument": "invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic",
    "serialization": "serializer Result error is formatted and sent as reject string via 0x140344ef0",
    "business": [
      "HOTSPOT_WORKER: task join error",
      "initial settings mutex poison: poisoned lock: another task failed inside",
      "ANTIGRAVITY_BUSY / ANTIGRAVITY_DATA_DIR / local quota failure: logged and represented as antigravityQuota=null; source remains antigravity"
    ],
    "data_boundaries": "missing/empty/mismatched account or models returns quota object with both fields null; invalid/duplicate/missing model or nonfinite/out-of-range ratio nulls only that field; [0,1] ratios round(*100)"
  },
  "side_effects": [
    "read preference and current local Antigravity snapshot",
    "reuse cache +204, guarded recheck/refill under refresh mutex +200; no preference mutation"
  ],
  "business_terminus": "get display body reads current source; only antigravity source resolves quota cache/local snapshot; construct bare source/quota result",
  "callee_chain_to_leaves": [
    {
      "ea": "0x1409a5c80",
      "role": "async command + HOTSPOT_WORKER mapping",
      "terminus_type": "async_body"
    },
    {
      "ea": "0x1401352e0",
      "role": "blocking display worker",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x1401718c0",
      "role": "settings lock/read and source mapping",
      "terminus_type": "filesystem"
    },
    {
      "ea": "0x140172e20",
      "role": "quota cache, recheck, local snapshot and computation",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140bfb390",
      "role": "local account/client snapshot",
      "terminus_type": "filesystem"
    },
    {
      "ea": "0x140c78680",
      "role": "map valid ratios to optional percent bytes",
      "terminus_type": "data_transform"
    },
    {
      "ea": "0x140344ef0",
      "role": "bare response via resolver",
      "terminus_type": "ipc"
    }
  ],
  "windows_specific_notes": "Existing Windows response/platform supplements retained and live entry/worker/settings/quota helpers rechecked. No runtime window/usage query executed.",
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::get_hotspot_display: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### get_hotspot_source

```json
{
  "command": "get_hotspot_source",
  "module": "supplementary",
  "args_and_validation": {
    "business_arguments": [],
    "injected": "app"
  },
  "entry_va": "0x14066df30",
  "poll_or_body_va": "0x1401718c0",
  "mode": "dispatcher_direct",
  "return_dto": {
    "transport": "resolve string|null, reject string",
    "type": "codex | antigravity | null",
    "nullable": true,
    "encoder": "0x140e78330",
    "discriminants": {
      "0": "codex",
      "1": "antigravity",
      "2": "null"
    }
  },
  "error_paths": {
    "transport": "reject string (type tag 3); resolver discriminant 1, success 0",
    "serialization": "JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO",
    "resolver_ea": "0x140344ef0",
    "lock": "poisoned lock: another task failed inside → reject",
    "settings_read": "读取设置错误被丢弃，按 disabled/default → null；不是返回读取错误",
    "app": "上下文 app 提取失败 → reject"
  },
  "side_effects": [
    "读取偏好并取得/释放锁，无偏好写入。"
  ],
  "business_terminus": "enabled 为假返回 null；否则返回配置来源；不打开/切换热点。",
  "callee_chain_to_leaves": [
    {
      "ea": "0x1401718c0",
      "role": "锁设置仓库，读 hotspot.enabled/source；读失败退默认 disabled",
      "terminus_type": "business"
    },
    {
      "ea": "0x140c7a190",
      "role": "读设置文件",
      "terminus_type": "fs_read"
    },
    {
      "ea": "0x140e78330",
      "role": "source 0/1/2 → codex/antigravity/null",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140307210",
      "role": "0xff success + nullable enum；错误 type3",
      "terminus_type": "response"
    },
    {
      "ea": "0x140344ef0",
      "role": "resolve/reject callback",
      "terminus_type": "response"
    }
  ],
  "windows_specific_notes": [
    "仅当前 Windows PE 静态证据；未执行目标业务命令，未做 GUI 或动态行为验收。",
    "CLOSED_STATIC 仅指本命令静态合同；不提升 consumer/strict/implementation 门。",
    "响应终止于 Tauri resolve/reject 回调契约；实际跨 WebView 消息投递不在静态结论内。",
    "值由设置偏好产生，不检查真实热点窗口是否存在。"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::get_hotspot_source: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### get_image_compat

```json
{
  "command": "get_image_compat",
  "module": "supplementary",
  "args_and_validation": {
    "wire_arguments": {},
    "validation": "No caller payload fields; only the injected state listed by the dispatcher is resolved"
  },
  "entry_va": "0x14065b2f0",
  "poll_or_body_va": "0x1402325e0",
  "mode": "dispatcher_direct",
  "return_dto": {
    "transport": {
      "resolve": "Successful JSON value; no extra Tauri wrapper is added",
      "reject": "JSON string (Tauri invoke rejection), not a success envelope",
      "serialization_failure": "JSON encoder failure is formatted with Display and rejected via 0x140344ef0"
    },
    "encoder": "0x140f548c0",
    "data_encoder": "0x140eab0a0",
    "fields": {
      "schemaVersion": {
        "type": "i32",
        "nullable": false,
        "optional": false,
        "value": 1
      },
      "success": {
        "type": "boolean",
        "nullable": false,
        "optional": false,
        "value": true
      },
      "code": {
        "type": "string",
        "nullable": false,
        "optional": false,
        "value": "ok"
      },
      "message": {
        "type": "string",
        "nullable": false,
        "optional": false,
        "value": "Success"
      },
      "warnings": {
        "type": "Warning[]",
        "nullable": false,
        "optional": false,
        "value": []
      },
      "data": {
        "type": "object",
        "nullable": false,
        "optional": false,
        "fields": {
          "enabled": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          }
        }
      }
    },
    "definitions": {
      "Warning": {
        "serializer": "0x140eb13f0",
        "fields": {
          "code": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "message": {
            "type": "string",
            "nullable": false,
            "optional": false
          }
        }
      }
    },
    "nullability": "All six outer keys emitted, none nullable; data keys as declared"
  },
  "error_paths": [
    {
      "condition": "Read failure/missing file, missing features section/key, or value other than exact false",
      "result": "Successful data.enabled=false, no read error rejection"
    },
    {
      "condition": "[features] contains image_generation = false after whitespace trimming",
      "result": "Successful data.enabled=true"
    },
    "JSON encoder failure is formatted with Display and rejected via 0x140344ef0"
  ],
  "side_effects": [
    "Read config.toml only; no persistent modification"
  ],
  "business_terminus": "Return compatibility state: enabled means native image_generation explicitly false in the features section",
  "callee_chain_to_leaves": [
    {
      "ea": "0x1401dc640",
      "role": "Resolve Windows Codex home",
      "terminus_type": "path"
    },
    {
      "ea": "0x1401defd0",
      "role": "Build config.toml path",
      "terminus_type": "path"
    },
    {
      "ea": "0x1402325e0",
      "role": "Read text and scan [features] image_generation assignment",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x14182f4d0",
      "role": "Read UTF-8 file; any read error is discarded and treated false",
      "terminus_type": "fs_read"
    },
    {
      "ea": "0x140f08a50",
      "role": "Construct schemaVersion 1 / success true / ok / Success / data.enabled",
      "terminus_type": "response"
    },
    {
      "ea": "0x140309170",
      "role": "Serialize or reject error",
      "terminus_type": "ipc_response"
    },
    {
      "ea": "0x140f548c0",
      "role": "Serialize exact envelope",
      "terminus_type": "json_serialization"
    },
    {
      "ea": "0x140eab0a0",
      "role": "Serialize data.enabled",
      "terminus_type": "json_serialization"
    }
  ],
  "windows_specific_notes": "Windows path resolver is used; false is deliberately inverted to compatibility enabled; no macOS inference",
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::get_image_compat: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### get_mystery_unlock_grants

```json
{
  "command": "get_mystery_unlock_grants",
  "module": "supplementary",
  "args_and_validation": {
    "wire_arguments": {},
    "validation": "No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used"
  },
  "entry_va": "0x1406642f0",
  "poll_or_body_va": "0x1407df190",
  "mode": "dispatcher_direct",
  "return_dto": {
    "type": "MysteryUnlockGrant[]",
    "nullable": false,
    "encoder": "0x1403ead40",
    "envelope": "Plain JSON array",
    "definitions": {
      "MysteryUnlockGrant": {
        "serializer": "0x140c5d610",
        "fields": {
          "route": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "expiresAtMs": {
            "type": "i64|null",
            "nullable": true,
            "optional": false
          }
        }
      }
    },
    "nullability": "Both fields emitted; expiresAtMs integer|null; empty list=[]"
  },
  "error_paths": {
    "transport": "IPC rejection; successful responses are not wrapped in a fabricated success=false envelope",
    "branches": [
      {
        "condition": "typed application state unavailable",
        "path": "native typed state lookup -> 0x141a878e0 -> 0x140344ef0 request rejection; business helper is not called"
      },
      {
        "condition": "settings mutex poisoned",
        "message": "poisoned lock: another task failed inside",
        "path": "business helper formats String error, unlocks and wakes Windows waiter"
      },
      {
        "condition": "settings IO or parse/shape failure",
        "messages": [
          "Cannot read settings.json: expected an object",
          "Cannot read settings.json: invalid settings format"
        ],
        "path": "0x140c7a190 -> typed storage error -> Display String -> command rejection"
      },
      {
        "condition": "settings persistence failure on a write branch",
        "path": "0x140c7ad10 serialization/create-parent/atomic-write error propagates through Display String; no successful command result is delivered"
      },
      {
        "condition": "response serialization failure",
        "path": "serializer Err -> Display -> invoke reject; success branch uses resolve"
      }
    ]
  },
  "side_effects": [
    "⚠ Prunes invalid/expired grants and rewrites settings only when count changes",
    "None expiration retained; expiration==now removed; clock conversion failure uses now=0; no external request"
  ],
  "business_terminus": "Read/filter/conditional-persist -> surviving grants -> JSON array; retained route strings are not normalized by trim",
  "callee_chain_to_leaves": [
    {
      "ea": "0x1407df190",
      "role": "lock settings and map errors to String",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140c8f440",
      "role": "read grants, epoch ms, filter invalid/expired; persist only if count changes",
      "terminus_type": "grant_filter"
    },
    {
      "ea": "0x140370eb0",
      "role": "retain recognized route and None expiry or expiry>now",
      "terminus_type": "grant_predicate"
    },
    {
      "ea": "0x140c849e0",
      "role": "route allowlist",
      "terminus_type": "validation"
    },
    {
      "ea": "0x140c7a190",
      "role": "load settings.json, absent-file defaults and typed/object validation",
      "terminus_type": "fs_read_json"
    },
    {
      "ea": "0x140c7ad10",
      "role": "serialize settings, create parent if needed and propagate writer errors",
      "terminus_type": "fs_write_json"
    },
    {
      "ea": "0x140e42c20",
      "role": "temporary file write/flush and replacement orchestration",
      "terminus_type": "fs_atomic_write"
    },
    {
      "ea": "0x140e437a0",
      "role": "MoveFileExW(temp,target,9); replacement retry/error handling",
      "terminus_type": "win32_file_replace"
    },
    {
      "ea": "0x140307de0",
      "role": "convert command Result to JSON and resolve/reject transport",
      "terminus_type": "ipc_response"
    },
    {
      "ea": "0x1403ead40",
      "role": "serialize exact Windows DTO",
      "terminus_type": "json_serialization"
    },
    {
      "ea": "0x140c5d610",
      "role": "serialize route/expiresAtMs",
      "terminus_type": "json_serialization"
    }
  ],
  "windows_specific_notes": [
    "Windows allowlist: mcp, skills, overview, accounts, sessions, settings, maintenance, subscription, customInstructions"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::get_mystery_unlock_grants: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### get_notification_client_state

```json
{
  "command": "get_notification_client_state",
  "module": "supplementary",
  "args_and_validation": {
    "wire_arguments": {},
    "validation": "No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used"
  },
  "entry_va": "0x140663680",
  "poll_or_body_va": "0x1407e14c0",
  "mode": "dispatcher_direct",
  "return_dto": {
    "type": "object",
    "nullable": false,
    "encoder": "0x140f5eae0",
    "fields": {
      "deviceId": {
        "type": "string",
        "nullable": false,
        "optional": false
      },
      "notificationsSince": {
        "type": "i64 epoch seconds",
        "nullable": false,
        "optional": false
      }
    },
    "envelope": "Plain JSON object"
  },
  "error_paths": {
    "transport": "IPC rejection; successful responses are not wrapped in a fabricated success=false envelope",
    "branches": [
      {
        "condition": "typed application state unavailable",
        "path": "native typed state lookup -> 0x141a878e0 -> 0x140344ef0 request rejection; business helper is not called"
      },
      {
        "condition": "settings mutex poisoned",
        "message": "poisoned lock: another task failed inside",
        "path": "business helper formats String error, unlocks and wakes Windows waiter"
      },
      {
        "condition": "settings IO or parse/shape failure",
        "messages": [
          "Cannot read settings.json: expected an object",
          "Cannot read settings.json: invalid settings format"
        ],
        "path": "0x140c7a190 -> typed storage error -> Display String -> command rejection"
      },
      {
        "condition": "settings persistence failure on a write branch",
        "path": "0x140c7ad10 serialization/create-parent/atomic-write error propagates through Display String; no successful command result is delivered"
      },
      {
        "condition": "response serialization failure",
        "path": "serializer Err -> Display -> invoke reject; success branch uses resolve"
      }
    ]
  },
  "side_effects": [
    "⚠ Absent/trim-empty deviceId generates UUID and persists settings",
    "⚠ Missing/nonpositive notificationsSince initialized from epoch seconds; conversion failure=>0; existing positive value retained",
    "Writes on initialization only; no notification fetch/registration"
  ],
  "business_terminus": "Read settings -> ensure identity and since timestamp -> persist if needed -> {deviceId,notificationsSince} resolve",
  "callee_chain_to_leaves": [
    {
      "ea": "0x1407e14c0",
      "role": "lock settings and map error to String (Err niche=-1)",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140ca4f30",
      "role": "ensure trimmed nonempty deviceId and positive notificationsSince",
      "terminus_type": "notification_state"
    },
    {
      "ea": "0x140c7a190",
      "role": "load settings.json, absent-file defaults and typed/object validation",
      "terminus_type": "fs_read_json"
    },
    {
      "ea": "0x140c7ad10",
      "role": "serialize settings, create parent if needed and propagate writer errors",
      "terminus_type": "fs_write_json"
    },
    {
      "ea": "0x140e42c20",
      "role": "temporary file write/flush and replacement orchestration",
      "terminus_type": "fs_atomic_write"
    },
    {
      "ea": "0x140e437a0",
      "role": "MoveFileExW(temp,target,9); replacement retry/error handling",
      "terminus_type": "win32_file_replace"
    },
    {
      "ea": "0x14030e360",
      "role": "convert command Result to JSON and resolve/reject transport",
      "terminus_type": "ipc_response"
    },
    {
      "ea": "0x140f5eae0",
      "role": "serialize exact Windows DTO",
      "terminus_type": "json_serialization"
    }
  ],
  "windows_specific_notes": [
    "notificationsSince is seconds; grant expiration is milliseconds; native Windows mutex and atomic replacement"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::get_notification_client_state: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### get_or_create_remote_device_secret

```json
{
  "command": "get_or_create_remote_device_secret",
  "module": "supplementary",
  "args_and_validation": {
    "wire_arguments": {},
    "validation": "No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used"
  },
  "entry_va": "0x1407e25d0",
  "poll_or_body_va": "0x1407e25d0",
  "mode": "dispatcher_direct",
  "return_dto": {
    "type": "string",
    "nullable": false,
    "encoder": "0x140e78ab0",
    "envelope": "Plain JSON string",
    "semantics": "Trimmed stored nonempty value or generated two-UUID concatenation; real value never read/extracted"
  },
  "error_paths": {
    "transport": "IPC rejection; successful responses are not wrapped in a fabricated success=false envelope",
    "branches": [
      {
        "condition": "typed application state unavailable",
        "path": "native typed state lookup -> 0x141a878e0 -> 0x140344ef0 request rejection; business helper is not called"
      },
      {
        "condition": "settings mutex poisoned",
        "message": "poisoned lock: another task failed inside",
        "path": "business helper formats String error, unlocks and wakes Windows waiter"
      },
      {
        "condition": "settings IO or parse/shape failure",
        "messages": [
          "Cannot read settings.json: expected an object",
          "Cannot read settings.json: invalid settings format"
        ],
        "path": "0x140c7a190 -> typed storage error -> Display String -> command rejection"
      },
      {
        "condition": "settings persistence failure on a write branch",
        "path": "0x140c7ad10 serialization/create-parent/atomic-write error propagates through Display String; no successful command result is delivered"
      },
      {
        "condition": "response serialization failure",
        "path": "serializer Err -> Display -> invoke reject; success branch uses resolve"
      }
    ]
  },
  "side_effects": [
    "⚠ Absent/trim-empty remoteDeviceSecret generates two UUIDs, concatenates and rewrites settings.json before success",
    "Nonempty existing value reused after trim; no external secret service"
  ],
  "business_terminus": "settings secret -> reuse/create/persist -> JSON string resolve",
  "callee_chain_to_leaves": [
    {
      "ea": "0x14066f370",
      "role": "dispatcher 0x14067374a invokes body; 0x140673fb8 adapts success to string response",
      "terminus_type": "ipc_dispatch"
    },
    {
      "ea": "0x1407e25d0",
      "role": "lock settings; Result success=0,error=1",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140c9f820",
      "role": "reuse trimmed nonempty remoteDeviceSecret or generate concatenation of two UUIDs and persist",
      "terminus_type": "secret_storage"
    },
    {
      "ea": "0x140c7a190",
      "role": "load settings.json, absent-file defaults and typed/object validation",
      "terminus_type": "fs_read_json"
    },
    {
      "ea": "0x140c7ad10",
      "role": "serialize settings, create parent if needed and propagate writer errors",
      "terminus_type": "fs_write_json"
    },
    {
      "ea": "0x140e42c20",
      "role": "temporary file write/flush and replacement orchestration",
      "terminus_type": "fs_atomic_write"
    },
    {
      "ea": "0x140e437a0",
      "role": "MoveFileExW(temp,target,9); replacement retry/error handling",
      "terminus_type": "win32_file_replace"
    },
    {
      "ea": "0x14030d870",
      "role": "convert command Result to JSON and resolve/reject transport",
      "terminus_type": "ipc_response"
    },
    {
      "ea": "0x140e78ab0",
      "role": "serialize exact Windows DTO",
      "terminus_type": "json_serialization"
    }
  ],
  "windows_specific_notes": [
    "Direct helper, no async scheduler inference; disasm 0x14067374a/0x140673fb8/0x140673feb proves caller and encoder"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::get_or_create_remote_device_secret: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### get_system_info

```json
{
  "command": "get_system_info",
  "module": "supplementary",
  "args_and_validation": {
    "wire_arguments": {},
    "validation": "No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used"
  },
  "entry_va": "0x1406631c0",
  "poll_or_body_va": "0x1407dac40",
  "mode": "dispatcher_direct",
  "return_dto": {
    "type": "object",
    "nullable": false,
    "encoder": "0x140832860",
    "fields": {
      "os": {
        "type": "string = windows",
        "nullable": false,
        "optional": false
      },
      "osVersion": {
        "type": "string",
        "nullable": false,
        "optional": false
      },
      "arch": {
        "type": "string = x86_64",
        "nullable": false,
        "optional": false
      },
      "hostname": {
        "type": "string",
        "nullable": false,
        "optional": false
      }
    },
    "envelope": "Plain JSON object",
    "defaults": "Hostname unavailable=>unknown; osVersion joins available ProductName, DisplayVersion (fallback ReleaseId), CurrentBuild; no available values=>unknown"
  },
  "error_paths": {
    "transport": "business success uses fallback strings; encoding failure can reject",
    "branches": [
      {
        "condition": "hostname unavailable",
        "result": "unknown"
      },
      {
        "condition": "registry query fails/missing/unparsable",
        "result": "skip component; unknown when none"
      },
      {
        "condition": "JSON serialization failure",
        "path": "0x140832860 -> 0x14030e690 reject"
      }
    ]
  },
  "side_effects": [
    "Reads Windows identity/version; implementation spawns read-only reg query children and captures stdout",
    "No registry write, file persistence, or product restart; analysis ran neither reg query nor target product"
  ],
  "business_terminus": "Native hostname + read-only Windows version query -> {os,osVersion,arch,hostname} resolve",
  "callee_chain_to_leaves": [
    {
      "ea": "0x1407dac40",
      "role": "assemble platform/arch, hostname/version fallback strings",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x14077a700",
      "role": "read-only reg query HKLM Windows NT CurrentVersion /v value and parse stdout",
      "terminus_type": "win32_registry_read"
    },
    {
      "ea": "0x14125cad0",
      "role": "platform hostname library read; failure=>unknown",
      "terminus_type": "system_identity"
    },
    {
      "ea": "0x14030e690",
      "role": "convert command Result to JSON and resolve/reject transport",
      "terminus_type": "ipc_response"
    },
    {
      "ea": "0x140832860",
      "role": "serialize exact Windows DTO",
      "terminus_type": "json_serialization"
    }
  ],
  "windows_specific_notes": [
    "Values from HKLM\\SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion; DisplayVersion falls back to ReleaseId"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::get_system_info: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: get_system_info /return_dto/defaults: Hostname unavailable=>unknown; osVersion joins available ProductName, DisplayVersion (fallback ReleaseId), CurrentBuild; no available values=>unknown"
  ]
}
```

### get_usage_refresh_all_accounts

```json
{
  "command": "get_usage_refresh_all_accounts",
  "module": "supplementary",
  "args_and_validation": {
    "wire_arguments": {},
    "validation": "No caller payload fields; only the injected state listed by the dispatcher is resolved",
    "injected": [
      "repo"
    ]
  },
  "entry_va": "0x1406679d0",
  "poll_or_body_va": "0x1407e1a80",
  "mode": "dispatcher_direct",
  "return_dto": {
    "transport": {
      "resolve": "Successful JSON value; no extra Tauri wrapper is added",
      "reject": "JSON string (Tauri invoke rejection), not a success envelope",
      "serialization_failure": "JSON encoder failure is formatted with Display and rejected via 0x140344ef0"
    },
    "type": "boolean",
    "nullable": false,
    "encoder": "0x14030f0f0",
    "default": false
  },
  "error_paths": [
    {
      "condition": "Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type",
      "route": "0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm",
      "wire": "Tauri rejection string; command/argument name included by native decoder",
      "business_called": false
    },
    {
      "condition": "Repository mutex poison flag set",
      "message": "poisoned lock: another task failed inside",
      "wire": "Tauri rejection string"
    },
    {
      "condition": "Settings missing/read/parse/normalization failure",
      "result": "Settings read/parse failures are discarded and default false is returned; lock poison still rejects"
    },
    "JSON encoder failure is formatted with Display and rejected via 0x140344ef0"
  ],
  "side_effects": [
    "Repository mutex acquisition/release and settings file read; no write and no refresh is scheduled"
  ],
  "business_terminus": "Return usageRefreshAllAccounts; missing setting defaults false",
  "callee_chain_to_leaves": [
    {
      "ea": "0x1407e1a80",
      "role": "Lock repository and read current settings",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140c7a190",
      "role": "Read settings.json and deserialize object; missing path constructs defaults",
      "terminus_type": "fs_read_json"
    }
  ],
  "windows_specific_notes": "Native Windows settings loader; getter fallbacks do not imply setter failures are swallowed",
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::get_usage_refresh_all_accounts: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### get_usage_refresh_interval

```json
{
  "command": "get_usage_refresh_interval",
  "module": "supplementary",
  "args_and_validation": {
    "wire_arguments": {},
    "validation": "No caller payload fields; only the injected state listed by the dispatcher is resolved",
    "injected": [
      "repo"
    ]
  },
  "entry_va": "0x140668850",
  "poll_or_body_va": "0x1407df5e0",
  "mode": "dispatcher_direct",
  "return_dto": {
    "transport": {
      "resolve": "Successful JSON value; no extra Tauri wrapper is added",
      "reject": "JSON string (Tauri invoke rejection), not a success envelope",
      "serialization_failure": "JSON encoder failure is formatted with Display and rejected via 0x140344ef0"
    },
    "type": "string enum(manual,30s,1m,3m,5m)",
    "nullable": false,
    "encoder": "0x14030d870 -> 0x140e78ab0",
    "default": "1m"
  },
  "error_paths": [
    {
      "condition": "Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type",
      "route": "0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm",
      "wire": "Tauri rejection string; command/argument name included by native decoder",
      "business_called": false
    },
    {
      "condition": "Repository mutex poison flag set",
      "message": "poisoned lock: another task failed inside",
      "wire": "Tauri rejection string"
    },
    {
      "condition": "Settings missing/read/parse/normalization failure",
      "result": "Read/parse failure, absent or unsupported saved interval -> successful 1m"
    },
    "JSON encoder failure is formatted with Display and rejected via 0x140344ef0"
  ],
  "side_effects": [
    "Repository mutex acquisition/release and settings file read; no write and no refresh is scheduled"
  ],
  "business_terminus": "Return canonical refresh interval string",
  "callee_chain_to_leaves": [
    {
      "ea": "0x1407df5e0",
      "role": "Lock repository and read current settings",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140c7a190",
      "role": "Read settings.json and deserialize object; missing path constructs defaults",
      "terminus_type": "fs_read_json"
    },
    {
      "ea": "0x140c95ee0",
      "role": "Normalize saved interval; invalid or unreadable settings -> 1m",
      "terminus_type": "validation"
    },
    {
      "ea": "0x140ccbdd0",
      "role": "Allow manual,30s,1m,3m,5m only",
      "terminus_type": "validation"
    },
    {
      "ea": "0x140e78ab0",
      "role": "Encode string as JSON string",
      "terminus_type": "json_serialization"
    }
  ],
  "windows_specific_notes": "Native Windows settings loader; getter fallbacks do not imply setter failures are swallowed",
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::get_usage_refresh_interval: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### graceful_restart_for_update

```json
{
  "command": "graceful_restart_for_update",
  "module": "supplementary",
  "args_and_validation": {
    "business_arguments": [],
    "injected": "app"
  },
  "entry_va": "0x140666fa0",
  "poll_or_body_va": "0x1407e0620",
  "mode": "dispatcher_direct",
  "return_dto": {
    "transport": "成功路径 noreturn；不承诺 resolve null；app 提取失败 reject string",
    "type": "never",
    "nullable": false
  },
  "error_paths": {
    "transport": "reject string (type tag 3); resolver discriminant 1, success 0",
    "serialization": "JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO",
    "resolver_ea": "0x140344ef0",
    "marker": "标记错误被释放并忽略，继续重启",
    "restart": "路径获取失败或进程创建失败仍 ExitProcess(0)；异线程投递成功进入等待，投递失败走本线程清理重启；poisoned app lock panic",
    "normal_response": "成功启动重启后无常规 DTO，禁止声称返回正常 JSON"
  },
  "side_effects": [
    "⚠ 创建/覆盖更新 reveal 标记，可能迁移旧目录，生成进程并退出当前进程。",
    "真实 marker 写入、重启、进程创建/退出 0 次。"
  ],
  "business_terminus": "写入尽力而为的 reveal 标记后进入 Tauri restart，不返回正常成功对象。",
  "callee_chain_to_leaves": [
    {
      "ea": "0x1407e0620",
      "role": "固定 pending=true；写标记失败也继续重启",
      "terminus_type": "business"
    },
    {
      "ea": "0x140c0dc30",
      "role": "更新重启 reveal 标记",
      "terminus_type": "fs_write"
    },
    {
      "ea": "0x1406c0ef0",
      "role": "比较事件线程；同线程清理重启，异线程 tag29/0x7fffffff 请求",
      "terminus_type": "process"
    },
    {
      "ea": "0x1406c4240",
      "role": "异线程 PostMessageW/队列投递",
      "terminus_type": "os_window"
    },
    {
      "ea": "0x1415e72b0",
      "role": "当前进程可执行路径/原 argv[1:]；CreateProcessW 后 ExitProcess(0)",
      "terminus_type": "os_process"
    },
    {
      "ea": "0x140344ef0",
      "role": "仅 app 参数失败返回 reject",
      "terminus_type": "response"
    }
  ],
  "windows_specific_notes": [
    "仅当前 Windows PE 静态证据；未执行目标业务命令，未做 GUI 或动态行为验收。",
    "CLOSED_STATIC 仅指本命令静态合同；不提升 consumer/strict/implementation 门。",
    "响应终止于 Tauri resolve/reject 回调契约；实际跨 WebView 消息投递不在静态结论内。",
    "0x1401dc640 → 0x14182fbb0 → 0x14182b3b0/GetEnvironmentVariableW(CODEX_HOME)，有效 Unicode 返回值直接作路径；缺失或不能转为 Unicode 时用 SHGetKnownFolderPath(FOLDERID_Profile GUID <审计会话>)，失败退回 .，再 join .codex；未见递归变量替换、~ 展开或 ExpandEnvironmentStringsW。",
    "0x1401defd0 在 Codex 根下 join codexmate；0x140c0dc30 join update-relaunch-reveal.json，临时文件 update-relaunch-reveal.json.tmp；路径 join 为 Windows std::path。",
    "0x1401defd0 查询旧 aionsale 及 codexmate；旧目录存在且新目录元数据查询失败时尝试 rename 旧目录到 codexmate，结果忽略。因此调用路径准备也可能产生文件系统副作用。",
    "重启路径由当前运行程序与原始启动参数获得，不做用户传入路径环境变量展开；marker 与启动互不构成原子事务。"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::graceful_restart_for_update: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### has_notch

```json
{
  "command": "has_notch",
  "module": "supplementary",
  "args_and_validation": {
    "business_arguments": [],
    "injected": "app"
  },
  "entry_va": "0x14066e4a0",
  "poll_or_body_va": "0x1401739b0",
  "mode": "dispatcher_direct",
  "return_dto": {
    "transport": "resolve boolean; reject string on scheduling/channel error",
    "type": "boolean = false on observed Windows callback",
    "nullable": false,
    "encoder": "0x14030f0f0"
  },
  "error_paths": {
    "transport": "reject string (type tag 3); resolver discriminant 1, success 0",
    "serialization": "JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO",
    "resolver_ea": "0x140344ef0",
    "submit": "主线程提交失败转 runtime error Display 字符串",
    "receive": "channel 关闭转 receiving on a closed channel 字符串；不可将 false 等同系统探测失败"
  },
  "side_effects": [
    "分配回复 channel、向主线程提交只读平台查询；未改变偏好。"
  ],
  "business_terminus": "Windows callback 常量 false，经 channel 返回；无屏幕缺口硬件探测。",
  "callee_chain_to_leaves": [
    {
      "ea": "0x1401739b0",
      "role": "向主线程提交 tag28 closure 并同步等待 reply",
      "terminus_type": "business"
    },
    {
      "ea": "0x141bb9ff8",
      "role": "callback +0x18=0x1406a12a0",
      "terminus_type": "callback_binding"
    },
    {
      "ea": "0x1406a12a0",
      "role": "Windows callback 三种 channel 分支均传 false (xor edx,edx)",
      "terminus_type": "platform_constant"
    },
    {
      "ea": "0x1406b6300",
      "role": "回传 bool channel（其它 tag 分支使用等价发送函数）",
      "terminus_type": "response"
    },
    {
      "ea": "0x14030f0f0",
      "role": "bool → JSON false/true",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140344ef0",
      "role": "resolve/reject callback",
      "terminus_type": "response"
    }
  ],
  "windows_specific_notes": [
    "仅当前 Windows PE 静态证据；未执行目标业务命令，未做 GUI 或动态行为验收。",
    "CLOSED_STATIC 仅指本命令静态合同；不提升 consumer/strict/implementation 门。",
    "响应终止于 Tauri resolve/reject 回调契约；实际跨 WebView 消息投递不在静态结论内。",
    "0x1406a12cb/0x1406a12db/0x1406a12eb 均 xor edx,edx，独立反汇编证明平台常量；未依据已有注释。"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::has_notch: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### hotspot_ready

```json
{
  "command": "hotspot_ready",
  "module": "supplementary",
  "args_and_validation": {
    "business_arguments": [],
    "injected": "app"
  },
  "entry_va": "0x14066d470",
  "poll_or_body_va": "0x1401714b0",
  "mode": "dispatcher_direct",
  "return_dto": {
    "transport": "resolve JSON null / reject string",
    "type": "null",
    "nullable": true,
    "encoder": "0x14030f4d0"
  },
  "error_paths": {
    "transport": "reject string (type tag 3); resolver discriminant 1, success 0",
    "serialization": "JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO",
    "resolver_ea": "0x140344ef0",
    "source": "get_hotspot_source lock error 传播；设置读取失败回默认 null",
    "window": "来源为 null 或窗口缺失均 Ok unit；发送错误释放后忽略"
  },
  "side_effects": [
    "⚠ 来源启用且窗口存在时提交窗口 ready/show 消息；不持久化来源。"
  ],
  "business_terminus": "热点就绪通知；成功 null 不证明窗口显示成功。",
  "callee_chain_to_leaves": [
    {
      "ea": "0x1401714b0",
      "role": "读当前来源；非 null 才查找 hotspot window 并提交消息40",
      "terminus_type": "business"
    },
    {
      "ea": "0x1401718c0",
      "role": "settings.enabled/source；lock error 传播",
      "terminus_type": "settings"
    },
    {
      "ea": "0x1406d16f0",
      "role": "查窗口，缺失则跳过",
      "terminus_type": "window"
    },
    {
      "ea": "0x14055cbd0",
      "role": "窗口消息交事件线程；发送错误忽略",
      "terminus_type": "runtime"
    },
    {
      "ea": "0x1406c4240",
      "role": "PostMessageW 唤醒/队列",
      "terminus_type": "os_window"
    },
    {
      "ea": "0x14030f4d0",
      "role": "unit → JSON null",
      "terminus_type": "response"
    }
  ],
  "windows_specific_notes": [
    "仅当前 Windows PE 静态证据；未执行目标业务命令，未做 GUI 或动态行为验收。",
    "CLOSED_STATIC 仅指本命令静态合同；不提升 consumer/strict/implementation 门。",
    "响应终止于 Tauri resolve/reject 回调契约；实际跨 WebView 消息投递不在静态结论内。",
    "复用 Windows 设置来源枚举分支；不以 has_notch=false 阻断本命令。"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::hotspot_ready: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### import_account_token

```json
{
  "command": "import_account_token",
  "module": "accounts",
  "args_and_validation": {
    "arguments": {
      "content": {
        "type": "string",
        "required": true,
        "nullable": false,
        "reader": "0x140e71a80",
        "default": "none",
        "validation": [
          "content is a required string; max 0x40000 UTF-8 bytes; trim/empty check precedes parsing.",
          "Accepts raw token text or JSON; unwraps session/session_json containers with a bounded loop; rejects incompatible top-level key/auth-mode forms.",
          "Reads credential token variants with exact per-variant parsers, checks consistent account identity and expiry, validates derived accountKey/email fields (email length <=1024), and computes fingerprint from the original supplied content.",
          "The preview path only produces kind, email, accountKey, expiry and fingerprint; credential payload itself is not returned."
        ]
      },
      "fingerprint": {
        "type": "string",
        "required": true,
        "nullable": false,
        "reader": "0x140e71a80",
        "default": "none",
        "validation": "Reparse current content and compare fingerprint length+bytes against preview; mismatch is TOKEN_IMPORT_CHANGED."
      }
    },
    "serialization": "camelCase keys are read in the Windows entry; no macOS backend extrapolation.",
    "validation_evidence": [
      "0x140f1f470",
      "0x140eb1c10",
      "0x140e71a80",
      "0x140cbb290",
      "0x140e437a0"
    ]
  },
  "entry_va": "0x1409401a0",
  "poll_or_body_va": "0x1401314a0",
  "mode": "tokio_wrapper_with_verified_business_body",
  "return_dto": {
    "transport": "Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.",
    "encoder": "0x140f5d4e0",
    "fields": {
      "schemaVersion": {
        "type": "integer(i32)=1",
        "nullable": false,
        "optional": false
      },
      "success": {
        "type": "boolean=true",
        "nullable": false,
        "optional": false
      },
      "code": {
        "type": "string=\"ok\"",
        "nullable": false,
        "optional": false
      },
      "message": {
        "type": "string=\"Success\"",
        "nullable": false,
        "optional": false
      },
      "warnings": {
        "type": "Warning[]",
        "nullable": false,
        "optional": false
      },
      "data": {
        "type": "command-specific object",
        "nullable": false,
        "optional": false
      }
    },
    "data": {
      "type": "object",
      "fields": {
        "updated": {
          "type": "boolean",
          "nullable": false,
          "optional": false
        }
      }
    },
    "definitions": {
      "Warning": {
        "serializer": "0x140eb13f0",
        "fields": {
          "code": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "message": {
            "type": "string",
            "nullable": false,
            "optional": false
          }
        }
      }
    }
  },
  "error_paths": {
    "request": {
      "condition": "missing required key, wrong JSON type or invalid managed State extraction",
      "mapping": "Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."
    },
    "join": {
      "condition": "spawn_blocking join error / panic / cancellation",
      "mapping": "JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine."
    },
    "serialization": {
      "condition": "JSON encoding fails",
      "mapping": "response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO."
    },
    "business": [
      {
        "condition": "mutation gate try-lock busy or repository mutex poisoned",
        "message": "TOKEN_IMPORT_BUSY"
      },
      {
        "condition": "recognized parser/identity/expiry/preview mismatch/protected-account failure",
        "messages": [
          "TOKEN_IMPORT_TOO_LARGE",
          "TOKEN_IMPORT_INVALID",
          "TOKEN_IMPORT_IDENTITY",
          "TOKEN_IMPORT_FULL_CREDENTIAL_REQUIRED",
          "TOKEN_IMPORT_EXPIRED",
          "TOKEN_IMPORT_CHANGED",
          "TOKEN_IMPORT_ACTIVE_PROTECTED",
          "TOKEN_IMPORT_OAUTH_PROTECTED"
        ],
        "mapping": "0x140f1f470 keeps recognized TOKEN_IMPORT codes, suppresses raw credential/error payloads."
      },
      {
        "condition": "other storage/core failure",
        "message": "TOKEN_IMPORT_SAVE_FAILED"
      },
      {
        "condition": "post-commit runtime refresh fails",
        "diagnostic": "RUNTIME_REFRESH_FAILED_AFTER_IMPORT; entry logs refresh Result via 0x140047300 and retains the import result; committed account writes are not undone merely by this diagnostic."
      }
    ]
  },
  "side_effects": [
    "⚠ Writes/replaces the account credential snapshot and account registry; existing active/OAuth-owned identities are protected by write-policy guards.",
    "Acquires mutation gate and repository/domain/credential locks; atomic credential writer runs before registry commit and compensation paths exist on registry failure.",
    "Refreshes runtime state after success; its warnings/errors are logged separately; no external account creation, purchase or message operation is executed by this analysis."
  ],
  "business_terminus": {
    "description": "Preview fingerprint revalidation -> policy-protected credential persistence -> registry reconciliation -> runtime refresh -> typed updated result.",
    "error_sanitizer": "0x140f1f470"
  },
  "callee_chain_to_leaves": [
    {
      "ea": "0x1409401a0",
      "role": "Tauri argument extraction and async poll/JoinHandle completion",
      "terminus_type": "command_entry"
    },
    {
      "ea": "0x1401314a0",
      "role": "Verified Windows business body",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x1403443e0",
      "role": "mutation gate acquire/busy check",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140cd2c40",
      "role": "reparse input and compare preview fingerprint",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140cd0330",
      "role": "bounded token/JSON/identity/expiry parser",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140cbb4c0",
      "role": "credential write policy, existing identity protection, registry commit/compensation",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140e42c20",
      "role": "atomic credential replacement",
      "terminus_type": "filesystem_write"
    },
    {
      "ea": "0x140c9a770",
      "role": "registry reconciliation/commit",
      "terminus_type": "filesystem_write"
    },
    {
      "ea": "0x1409bf790",
      "role": "post-commit runtime refresh",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140047300",
      "role": "diagnostic log handling",
      "terminus_type": "diagnostic"
    },
    {
      "ea": "0x140f5d4e0",
      "role": "updated boolean response encoder",
      "terminus_type": "serialization"
    }
  ],
  "windows_specific_notes": [
    "本轮证据只来自 AiMaMi 1.2.8 win64.exe，SHA-256 与 39719936 字节已活体验证。",
    "Windows repository mutex uses InterlockedCompareExchange8, poison handling and WakeByAddressSingle; OS handle owners close with CloseHandle on success/error paths.",
    "未运行目标 App 业务命令；静态读 IDA 不等同于真实 App 对照。"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::import_account_token: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### import_accounts_from_file

```json
{
  "command": "import_accounts_from_file",
  "module": "accounts",
  "args_and_validation": {
    "arguments": {
      "filePath": {
        "type": "string",
        "required": true,
        "nullable": false,
        "reader": "0x140e71a80",
        "default": "none",
        "validation": "Regular-file handle/type checks; max 10 MiB; parse and validate backup kind aimami-accounts-export, schemaVersion=1, 1..500 accounts, declared count equality and duplicate accountKey rejection."
      },
      "expectedContentSha256": {
        "type": "string",
        "required": true,
        "nullable": false,
        "reader": "0x140e71a80",
        "default": "none",
        "validation": "Must equal freshly read backup-content digest before importing; length and bytes compared."
      },
      "overwriteExisting": {
        "type": "boolean",
        "required": true,
        "nullable": false,
        "reader": "0x140e71e00",
        "default": "none"
      },
      "selectedKeys": {
        "type": "array<string>",
        "required": false,
        "nullable": true,
        "reader": "0x140e6e930",
        "default": "None (absence/null); empty array remains Some([])",
        "validation": "None imports selected-default set; Some list restricts processed entries; original Some([]) remains distinguishable. Per-entry key/token/alias and active/OAuth protection checks follow."
      }
    },
    "serialization": "camelCase keys are read in the Windows entry; no macOS backend extrapolation.",
    "validation_evidence": [
      "0x140eacb20",
      "0x140e71a80",
      "0x140e71e00",
      "0x140e6e930",
      "0x140047300"
    ]
  },
  "entry_va": "0x1409436b0",
  "poll_or_body_va": "0x14012e3f0",
  "mode": "tokio_wrapper_with_verified_business_body",
  "return_dto": {
    "transport": "Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.",
    "encoder": "0x140f55d30",
    "fields": {
      "schemaVersion": {
        "type": "integer(i32)=1",
        "nullable": false,
        "optional": false
      },
      "success": {
        "type": "boolean=true",
        "nullable": false,
        "optional": false
      },
      "code": {
        "type": "string=\"ok\"",
        "nullable": false,
        "optional": false
      },
      "message": {
        "type": "string=\"Success\"",
        "nullable": false,
        "optional": false
      },
      "warnings": {
        "type": "Warning[]",
        "nullable": false,
        "optional": false
      },
      "data": {
        "type": "command-specific object",
        "nullable": false,
        "optional": false
      }
    },
    "data": {
      "type": "object",
      "fields": {
        "importedCount": {
          "type": "integer(i32)",
          "nullable": false,
          "optional": false
        },
        "importedAccountKeys": {
          "type": "string[]",
          "nullable": false,
          "optional": false
        },
        "skipped": {
          "type": "SkippedAccount[]",
          "nullable": false,
          "optional": false
        },
        "registryAccountCount": {
          "type": "integer(i32)",
          "nullable": false,
          "optional": false
        },
        "activeAccountKey": {
          "type": "string|null",
          "nullable": true,
          "optional": false
        }
      }
    },
    "definitions": {
      "Warning": {
        "serializer": "0x140eb13f0",
        "fields": {
          "code": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "message": {
            "type": "string",
            "nullable": false,
            "optional": false
          }
        }
      },
      "SkippedAccount": {
        "serializer": "0x140eab180",
        "fields": {
          "accountKey": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "email": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "reason": {
            "type": "string",
            "nullable": false,
            "optional": false
          }
        }
      }
    }
  },
  "error_paths": {
    "request": {
      "condition": "missing required key, wrong JSON type or invalid managed State extraction",
      "mapping": "Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."
    },
    "join": {
      "condition": "spawn_blocking join error / panic / cancellation",
      "mapping": "JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine."
    },
    "serialization": {
      "condition": "JSON encoding fails",
      "mapping": "response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO."
    },
    "business": [
      {
        "condition": "backup content differs from preview digest",
        "message": "Backup file changed after preview; preview it again before importing"
      },
      {
        "condition": "per-entry unsupported/missing credential, key/alias invalid or protected identity",
        "messages": [
          "ACCOUNT_MISSING_TOKEN",
          "UNSUPPORTED_AUTH_MODE",
          "INVALID_ACCOUNT_KEY",
          "INVALID_ALIAS",
          "SNAPSHOT_LOCATION_CHANGED: preview and retry the import",
          "ACTIVE_ACCOUNT_PROTECTED",
          "TOKEN_IMPORT_OAUTH_PROTECTED"
        ],
        "mapping": "per-entry skipped reason rather than silently overwritten account; overwriteExisting controls conflict replacement."
      },
      {
        "condition": "regular-file, backup-format, lock, snapshot or registry commit failure",
        "mapping": "core error formatted to string; registry commit failure invokes 0x140cbeb30 compensation using saved entry state."
      },
      {
        "condition": "post-commit runtime refresh failure",
        "diagnostic": "RUNTIME_REFRESH_FAILED_AFTER_IMPORT / Accounts were imported; logged via 0x140047300 while the original import result remains the return path."
      }
    ]
  },
  "side_effects": [
    "⚠ May replace selected credential snapshots and update account registry; unselected/protected/conflicting entries are retained/skipped.",
    "Content digest is checked against a new file read; imports use path identity checks, domain and per-credential locks, atomic writes and rollback/compensation on commit failure.",
    "After import completes, refreshes runtime and emits state changes; this is not an all-or-nothing promise for skipped entries."
  ],
  "business_terminus": {
    "description": "Windows dispatcher -> spawn helper 0x140011c70 -> task harness 0x140a08960 -> business closure 0x14012e3f0 -> importer 0x140cb4f50 -> atomic credential writes plus registry commit / compensation -> runtime refresh -> summary.",
    "selection_and_commit": "per-entry results are accumulated as importedAccountKeys and skipped; registryAccountCount/activeAccountKey are resolved after commit or the no-write refresh branch."
  },
  "callee_chain_to_leaves": [
    {
      "ea": "0x1409436b0",
      "role": "Tauri argument extraction and async poll/JoinHandle completion",
      "terminus_type": "command_entry"
    },
    {
      "ea": "0x14012e3f0",
      "role": "Verified Windows business body",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140011c70",
      "role": "spawn_blocking callsite",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140a08960",
      "role": "task harness calls 0x14012e3f0 directly",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140cb4f50",
      "role": "hash/selection/overwrite policy, import accounting",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140cba880",
      "role": "bounded handle-based backup read/parse",
      "terminus_type": "filesystem_read"
    },
    {
      "ea": "0x140cba4f0",
      "role": "backup format schema/count/dedup checks",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140e42c20",
      "role": "atomic credential replacement",
      "terminus_type": "filesystem_write"
    },
    {
      "ea": "0x140c9a770",
      "role": "registry commit",
      "terminus_type": "filesystem_write"
    },
    {
      "ea": "0x140cbeb30",
      "role": "compensating restore after commit failure",
      "terminus_type": "filesystem_compensation"
    },
    {
      "ea": "0x1409bf790",
      "role": "post-commit runtime refresh",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140f55d30",
      "role": "typed import summary serialization",
      "terminus_type": "serialization"
    }
  ],
  "windows_specific_notes": [
    "本轮证据只来自 AiMaMi 1.2.8 win64.exe，SHA-256 与 39719936 字节已活体验证。",
    "Windows repository mutex uses InterlockedCompareExchange8, poison handling and WakeByAddressSingle; OS handle owners close with CloseHandle on success/error paths.",
    "未运行目标 App 业务命令；静态读 IDA 不等同于真实 App 对照。"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::import_accounts_from_file: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### import_remote_device_secret_if_empty

```json
{
  "command": "import_remote_device_secret_if_empty",
  "module": "supplementary",
  "args_and_validation": {
    "wire_arguments": {
      "secret": {
        "type": "string",
        "required": true,
        "nullable": false
      }
    },
    "validation": "0x140e71a80 rejects missing/null/non-string; body trims Unicode whitespace; empty input => successful no-op; existing trimmed nonempty secret never overwritten"
  },
  "entry_va": "0x140664890",
  "poll_or_body_va": "0x1407e2f80",
  "mode": "dispatcher_direct",
  "return_dto": {
    "type": "null",
    "nullable": true,
    "encoder": "0x14030f4d0",
    "envelope": "Rust unit success -> JSON null"
  },
  "error_paths": {
    "transport": "IPC rejection; successful responses are not wrapped in a fabricated success=false envelope",
    "branches": [
      {
        "condition": "typed application state unavailable",
        "path": "native typed state lookup -> 0x141a878e0 -> 0x140344ef0 request rejection; business helper is not called"
      },
      {
        "condition": "settings mutex poisoned",
        "message": "poisoned lock: another task failed inside",
        "path": "business helper formats String error, unlocks and wakes Windows waiter"
      },
      {
        "condition": "settings IO or parse/shape failure",
        "messages": [
          "Cannot read settings.json: expected an object",
          "Cannot read settings.json: invalid settings format"
        ],
        "path": "0x140c7a190 -> typed storage error -> Display String -> command rejection"
      },
      {
        "condition": "settings persistence failure on a write branch",
        "path": "0x140c7ad10 serialization/create-parent/atomic-write error propagates through Display String; no successful command result is delivered"
      },
      {
        "condition": "response serialization failure",
        "path": "serializer Err -> Display -> invoke reject; success branch uses resolve"
      }
    ]
  },
  "side_effects": [
    "⚠ Rewrites settings only for nonempty input and absent/trim-empty stored secret",
    "Existing nonempty or empty supplied input => no-op; no secret returned; persistence failure propagates"
  ],
  "business_terminus": "Required string -> guarded first-import -> JSON null resolve",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140664890",
      "role": "decode injected settings and required secret:string",
      "terminus_type": "ipc_argument"
    },
    {
      "ea": "0x1407e2f80",
      "role": "lock settings and map errors to String",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140ca3380",
      "role": "trim input; empty input no-op; preserve existing nonempty stored secret; otherwise persist",
      "terminus_type": "guarded_secret_import"
    },
    {
      "ea": "0x140c7a190",
      "role": "load settings.json, absent-file defaults and typed/object validation",
      "terminus_type": "fs_read_json"
    },
    {
      "ea": "0x140c7ad10",
      "role": "serialize settings, create parent if needed and propagate writer errors",
      "terminus_type": "fs_write_json"
    },
    {
      "ea": "0x140e42c20",
      "role": "temporary file write/flush and replacement orchestration",
      "terminus_type": "fs_atomic_write"
    },
    {
      "ea": "0x140e437a0",
      "role": "MoveFileExW(temp,target,9); replacement retry/error handling",
      "terminus_type": "win32_file_replace"
    },
    {
      "ea": "0x14030f4d0",
      "role": "convert command Result to JSON and resolve/reject transport",
      "terminus_type": "ipc_response"
    }
  ],
  "windows_specific_notes": [
    "Windows mutex and atomic MoveFileExW path; only static code read"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::import_remote_device_secret_if_empty: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### import_skill

```json
{
  "command": "import_skill",
  "module": "supplementary",
  "args_and_validation": {
    "request": {
      "path": "required string; missing/null/non-string rejected"
    },
    "validation": [
      "Metadata probe must succeed; non-following metadata rejects (attributes & 0x400) && (reparse tag & 0x20000000).",
      "A directory must contain SKILL.md; a non-directory path must have a final component equal to the exact eight bytes SKILL.md and resolves to its parent.",
      "Normalizes/canonicalizes source and destination paths for same-location comparison; the selected source directory name determines the managed destination.",
      "Copies to a generated staging directory, validates staged SKILL.md with 0x140f18970 before publishing. Same-source/destination branch validates in place and returns without replacement."
    ]
  },
  "entry_va": "0x140986240",
  "poll_or_body_va": "0x140f15920",
  "mode": "tokio_wrapper",
  "return_dto": {
    "envelope": {
      "schemaVersion": "u32 = 1",
      "success": "boolean = true",
      "code": "string = ok",
      "message": "string = success",
      "warnings": "array = []",
      "data": "command-specific object; see data_fields"
    },
    "data_fields": {
      "skill": {
        "id": "string",
        "name": "string",
        "title": "string|null; key always present",
        "summary": "string|null; key always present",
        "relativePath": "string",
        "directoryPath": "string",
        "skillFilePath": "string",
        "updatedAt": "i64|null",
        "managed": "boolean",
        "source": "managed|user|project|plugin|system|admin|native (string enum)",
        "enabled": "boolean|null"
      },
      "replacedExisting": "boolean",
      "backup": {
        "type": "BackupSummary|null",
        "fields": {
          "id": "string",
          "skillID": "string",
          "name": "string",
          "title": "string|null; key always present",
          "relativePath": "string",
          "backupPath": "string",
          "createdAt": "i64 Unix seconds"
        }
      }
    },
    "nullability": "All listed keys serialize, including null-valued Option fields; numeric widths describe native serializers, JSON carries numbers."
  },
  "error_paths": {
    "delivery": "Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.",
    "business_discriminants": {
      "2": "IO error: {detail}",
      "3": "JSON error: {detail}",
      "4": "TOML parse error: {detail}",
      "5": "TOML serialize error: {detail}",
      "6": "HTTP error: {detail}",
      "7": "{object} returned HTTP {status}",
      "8": "Not found: {detail}",
      "9": "Invalid data: {detail}",
      "10": "Operation failed: {detail}"
    },
    "mutex": "poisoned lock: another task failed inside",
    "serialization": "Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.",
    "join": "Spawned blocking-task cancellation or panic is formatted from JoinError and rejected; Pending is not an error. Task messages include task {id} was cancelled, task {id} panicked, task {id} panicked with message {message}.",
    "lifecycle": "Entry state machine acquires/clones repository configuration, releases its lock before blocking work, resumes to response/error formatting, and drops captured buffers on completion/cancellation; no scheduler internals treated as business leaves.",
    "command_branches": [
      "Source probe failure: Not found: Path not found: {path}; non-following metadata failure preserves IO error.",
      "Invalid data: Skill source must not be a symbolic link; Directory must contain SKILL.md; Must be a directory with SKILL.md or a SKILL.md file.",
      "Invalid skill after import on staged validation failure. IO errors from mkdir/copy/backup/rename propagate. Existing destination backup failure stops replacement.",
      "Published skill failed validation causes attempted removal of the new destination and restoration of old directory. Publish/rollback dual failure combines both errors; temporary cleanup failure does not replace original error."
    ]
  },
  "side_effects": [
    "Creates managed and backup roots, stages recursive copies.",
    "⚠ Existing destination is replaced only after a complete backup and staged validation; old directory is moved to .aimami-skill-rollback-* first.",
    "⚠ Cleanup removes unpublished staging and, after successful validation, old rollback directory; cleanup failures may leave directories.",
    "Same resolved source/destination returns validated skill, replacedExisting=false, backup=null without replacement."
  ],
  "business_terminus": "Validated managed skill import via staging/backup/publish transaction and InstalledSkillSummary response.",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140986240",
      "role": "request/resume and IPC result dispatch",
      "terminus_type": "async_handler"
    },
    {
      "ea": "0x140198a80",
      "role": "blocking import closure",
      "terminus_type": "blocking_body"
    },
    {
      "ea": "0x140f15920",
      "role": "validate source, determine destination, stage, backup and publish",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140f1cd20",
      "role": "make staging directory and recursive copy",
      "terminus_type": "filesystem_write"
    },
    {
      "ea": "0x140f150f0",
      "role": "recursive copier rejects symbolic-link entries and copies regular files",
      "terminus_type": "filesystem_copy"
    },
    {
      "ea": "0x140f18970",
      "role": "read and parse SKILL.md/front matter; construct installed summary",
      "terminus_type": "filesystem_read"
    },
    {
      "ea": "0x140f1cf90",
      "role": "create backup of existing target before replacing it",
      "terminus_type": "filesystem_write"
    },
    {
      "ea": "0x140f1a260",
      "role": "publish staging, validate, rollback or clean old directory",
      "terminus_type": "filesystem_rename"
    },
    {
      "ea": "0x140f54dc0",
      "role": "success envelope",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140eac650",
      "role": "skill/replacedExisting/backup serializer",
      "terminus_type": "response"
    },
    {
      "ea": "0x140eabea0",
      "role": "exact InstalledSkillSummary fields including nullable enabled/updatedAt",
      "terminus_type": "serialization"
    }
  ],
  "windows_specific_notes": [
    "PE32+ x86-64, independent of macOS. Repository configuration supplies the managed skills root and backup root. CODEX_HOME or Windows Profile-derived .codex is used by recorded Windows path initialization; backup root is codexmate/skill-backups.",
    "Filesystem paths use Windows path-component parsing, UTF-16 filesystem APIs and Windows metadata/reparse attributes; no POSIX-path assumptions.",
    "Relative source paths are resolved through Windows GetFullPathNameW; CWD value is runtime data, not a missing static contract."
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::import_skill: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### inspect_session_index_health

```json
{
  "command": "inspect_session_index_health",
  "module": "sessions-analytics-models",
  "args_and_validation": {
    "request_fields": {},
    "injected_states": [
      "repo"
    ],
    "validation": [
      "Only injected repo state; no JSON parameters or mutationGate acquired.",
      "Read current indexed sessions, complete official thread-state source, history projection and desktop catalog; missing/failed evidence preserved through explicit data/status or error branches.",
      "0x140201b50 called with a4=1 uses read-only SQLite flags 32769; busy_timeout configured to 5000 ms."
    ]
  },
  "entry_va": "0x140972c80",
  "poll_or_body_va": "0x14019a1e0",
  "mode": "tokio_wrapper",
  "return_dto": {
    "ipc_success": "resolved JSON object",
    "fields": {
      "schemaVersion": {
        "type": "i32 / JSON integer",
        "nullable": false,
        "value": 1
      },
      "success": {
        "type": "boolean",
        "nullable": false,
        "value": true
      },
      "code": {
        "type": "string",
        "nullable": false,
        "value": "ok"
      },
      "message": {
        "type": "string",
        "nullable": false,
        "value": "Success"
      },
      "warnings": {
        "type": "array<{code:string,message:string}>",
        "nullable": false,
        "empty_except": "delete_sessions may carry post-delete catalog warnings"
      },
      "data": {
        "type": "object",
        "nullable": false,
        "fields": {
          "dbAvailable": {
            "type": "boolean",
            "nullable": false
          },
          "threadCount": {
            "type": "i64 / JSON integer",
            "nullable": false
          },
          "orphanRolloutCount": {
            "type": "i64 / JSON integer",
            "nullable": false
          },
          "orphanRolloutBytes": {
            "type": "i64 / JSON integer",
            "nullable": false
          },
          "missingRolloutCount": {
            "type": "i64 / JSON integer",
            "nullable": false
          },
          "globalStateTmpCount": {
            "type": "i64 / JSON integer",
            "nullable": false
          },
          "globalStateTmpBytes": {
            "type": "i64 / JSON integer",
            "nullable": false
          },
          "historyProjectionItems": {
            "type": "i64 / JSON integer",
            "nullable": true
          },
          "catalogGhostCount": {
            "type": "i64 / JSON integer",
            "nullable": false
          }
        }
      }
    },
    "serializer_eas": [
      "0x140f0ae70",
      "0x140f58850",
      "0x140eaa040"
    ],
    "integer_note": "i32/i64 are observed signed formatter widths; JSON carries numbers. All listed keys emitted; nullable fields emit null rather than omission.",
    "error_return": "IPC rejected string, distinct from resolved success envelope"
  },
  "error_paths": [
    {
      "condition": "Injected state missing, required argument missing/null/wrong type",
      "mapping": "Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error."
    },
    {
      "condition": "Business Result Err, join failure or JSON serialization failure",
      "mapping": "Format error through 0x140f52790 or 0x1415e8990; 0x140344ef0 delivers IPC rejection. Success serializes concrete envelope and resolves; business errors are not fabricated success=false DTOs."
    },
    {
      "condition": "Command-specific business or per-item failure",
      "details": [
        "Session/state/projection discovery errors propagate; unavailable optional desktop DB yields dbAvailable=false rather than permission to clean.",
        "Nullable historyProjectionItems reflects unavailable projection count; tmp/stat read errors are not permission to delete."
      ],
      "partial_failure": "Array members retained with successful members; resolved envelope remains success=true on Result Ok even if failed array nonempty."
    }
  ],
  "side_effects": [
    "Read directory metadata, indexed rollouts, projection content and SQLite catalog; compute report in memory.",
    "No DELETE, file removal, rename, backup, operation journal or dry-run branch in health body; SQLite opened read-only, no explicit WAL checkpoint mutation observed."
  ],
  "business_terminus": "0x1402a7eb0 joins source sets, computes orphan/missing counters, tmp count/bytes via 0x1402a2b50, projection count via 0x1402a95f0 and ghost count using read-only local catalog query; emit nine exact fields.",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140972c80",
      "role": "Native argument/state extraction, async poll/resume, blocking-task submission and resolver",
      "terminus_type": "async_poll"
    },
    {
      "ea": "0x14001b960",
      "role": "Typed blocking-task allocation; captured business payload, not scheduler terminus",
      "terminus_type": "spawn_binding"
    },
    {
      "ea": "0x14019a1e0",
      "role": "Actual captured business closure body; recovered from typed task/vtable callsite",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x1402a7eb0",
      "role": "0x1402a7eb0 joins source sets, computes orphan/missing counters, tmp count/bytes via 0x1402a2b50, projection count via 0x1402a95f0 and ghost count using read-only local catalog query; emit nine exact fields.",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x1402a9e80",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x1402a7a90",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x1402a2f20",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140201b50",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x1402a2b50",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x1402a95f0",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140c71810",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140c733c0",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140da7110",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140f0ae70",
      "role": "Construct schemaVersion=1, success=true, code=ok, message=Success envelope; preserve delete warnings",
      "terminus_type": "response_constructor"
    },
    {
      "ea": "0x140f58850",
      "role": "Serialize exact top-level envelope fields",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140eaa040",
      "role": "Serialize command-specific data fields with types/nullability",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140344ef0",
      "role": "IPC resolve/reject delivery",
      "terminus_type": "ipc_response"
    }
  ],
  "windows_specific_notes": [
    "Evidence only from currently mounted AiMaMi 1.2.8 Windows PE and matching SMB binary; no macOS backend inference.",
    "Native Windows process enumeration and poisoned-lock handling retained where present; source reads and static decompilation only, no real command invocation.",
    "No IDB mutations, dirtree changes or idb_save; no App visual/runtime acceptance performed."
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::inspect_session_index_health: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### load_antigravity_accounts

```json
{
  "command": "load_antigravity_accounts",
  "module": "antigravity",
  "args_and_validation": {
    "business_arguments": [],
    "injected": [
      "app handle"
    ],
    "validation": "resolve app data dir → antigravity subdirectory; acquire Antigravity operation lock +200 before snapshot load; lock contention/poison returns busy"
  },
  "entry_va": "0x14098ce40",
  "poll_or_body_va": "0x14012ebb0",
  "mode": "tokio_wrapper",
  "return_dto": {
    "envelope": {
      "schemaVersion": "u32; non-null; constructors use 1",
      "success": "bool; non-null",
      "code": "String; non-null",
      "message": "String; non-null",
      "warnings": "Vec<String>; non-null",
      "data": "per-command type; non-null on successful business result"
    },
    "data": {
      "accounts": "Vec<Account>",
      "activeId": "Option<String>; null",
      "autoImportKey": "Option<String>; omitted when None",
      "client": "Client",
      "liveError": "Option<String>; null",
      "recoveryPending": "bool",
      "refreshInterval": "enum string: manual | seconds30 | minute1 | minutes3 | minutes5",
      "refreshAllAccounts": "bool",
      "enhancements": "Enhancements"
    },
    "definitions": {
      "Account": {
        "profile": "Profile",
        "alias": "String",
        "createdAt": "i64",
        "lastUsedAt": "Option<i64>; null",
        "data": "AccountData",
        "authError": "Option<String>; null"
      },
      "Profile": {
        "id": "String",
        "email": "String",
        "name": "Option<String>; null"
      },
      "AccountData": {
        "plan": "Option<String>; null",
        "planDetails": "Option<PlanDetails>; omitted when absent",
        "planUpdatedAt": "Option<i64>; null",
        "planError": "Option<String>; null",
        "groups": "Vec<QuotaGroup>",
        "quotaUpdatedAt": "Option<i64>; null",
        "quotaError": "Option<String>; null"
      },
      "PlanDetails": {
        "tierId": "Option<String>; null",
        "projectId": "Option<String>; null",
        "usesGcpTos": "Option<bool>; null",
        "eligibilityCode": "Option<enum string: UNSUPPORTED_LOCATION | RESTRICTED_AGE>; null",
        "credits": "Vec<Credit>"
      },
      "Credit": {
        "creditType": "String",
        "creditAmount": "Option<String>; null",
        "minimumCreditAmountForUsage": "Option<String>; null"
      },
      "QuotaGroup": {
        "name": "String",
        "description": "String",
        "modelIds": "Vec<String>; omitted when empty",
        "windows": "Vec<QuotaWindow>"
      },
      "QuotaWindow": {
        "name": "String",
        "remaining": "Option<f64>; null when absent or nonfinite",
        "resetAt": "Option<i64>; null when absent",
        "disabled": "bool"
      },
      "Client": {
        "installed": "bool",
        "version": "Option<String>; null",
        "supported": "bool"
      },
      "Enhancements": {
        "crystals": "bool",
        "spotlight": "bool",
        "ignoredNative": "enum string: chinese | composer"
      }
    },
    "serialization_eas": [
      "0x140f5b110",
      "0x140c60160",
      "0x140c604c0",
      "0x140c5e570",
      "0x140c5e900",
      "0x140c5e2d0",
      "0x140c5e050"
    ]
  },
  "error_paths": {
    "envelope": "Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result",
    "argument": "invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic",
    "serialization": "serializer Result error is formatted and sent as reject string via 0x140344ef0",
    "business": [
      "ANTIGRAVITY_DATA_DIR: path error",
      "ANTIGRAVITY_WORKER: join error",
      "ANTIGRAVITY_BUSY: operation lock occupied/poisoned",
      "registry/client-layout/vault errors propagate; missing current import is represented in snapshot/error fields"
    ],
    "option_rules": "autoImportKey and planDetails omitted on None; activeId/liveError and nullable metadata use JSON null"
  },
  "side_effects": [
    "load registry and native client credential/layout state",
    "synchronize shared account snapshot/cache via 0x140F1EF40",
    "snapshot loader may reconcile current imported account/native observations; this is not a runtime no-write guarantee"
  ],
  "business_terminus": "path resolver → guarded snapshot loader 0x140bfb390 → client/registry/vault read → DTO serialization",
  "callee_chain_to_leaves": [
    {
      "ea": "0x14098ce40",
      "role": "async poll; resolve app data root and join task",
      "terminus_type": "async_body"
    },
    {
      "ea": "0x14012ebb0",
      "role": "operation guard and snapshot worker",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140bfb390",
      "role": "registry/client snapshot; reconcile current account identity",
      "terminus_type": "filesystem"
    },
    {
      "ea": "0x140bc7eb0",
      "role": "load persisted registry",
      "terminus_type": "filesystem"
    },
    {
      "ea": "0x140bdf230",
      "role": "resolve installed native client layout",
      "terminus_type": "process_metadata"
    },
    {
      "ea": "0x140bcbb10",
      "role": "read client credentials",
      "terminus_type": "credential_store"
    },
    {
      "ea": "0x140c78680",
      "role": "derive account/quota snapshot cache",
      "terminus_type": "state"
    },
    {
      "ea": "0x140f1ef40",
      "role": "update snapshot cache/events",
      "terminus_type": "state"
    },
    {
      "ea": "0x140c60160",
      "role": "top-level accounts snapshot serialization",
      "terminus_type": "response"
    },
    {
      "ea": "0x140f5b110",
      "role": "response envelope serialization",
      "terminus_type": "response"
    },
    {
      "ea": "0x140344ef0",
      "role": "IPC resolver",
      "terminus_type": "ipc"
    }
  ],
  "windows_specific_notes": "Windows PE only; static analysis; no execution of the command.",
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::load_antigravity_accounts: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### load_bootstrap_state

```json
{
  "command": "load_bootstrap_state",
  "module": "supplementary",
  "args_and_validation": {
    "wire_arguments": {},
    "validation": "No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used"
  },
  "entry_va": "0x140666010",
  "poll_or_body_va": "0x1407dc5e0",
  "mode": "dispatcher_direct",
  "return_dto": {
    "transport": "Tauri invoke resolves JSON on success and rejects a string for request, business or serialization errors",
    "encoder": "0x140f59510",
    "fields": {
      "schemaVersion": {
        "type": "integer(i32)=1",
        "nullable": false,
        "optional": false
      },
      "success": {
        "type": "boolean=true",
        "nullable": false,
        "optional": false
      },
      "code": {
        "type": "string=\"ok\"",
        "nullable": false,
        "optional": false
      },
      "message": {
        "type": "string=\"Success\"",
        "nullable": false,
        "optional": false
      },
      "warnings": {
        "type": "Warning[]",
        "nullable": false,
        "optional": false
      },
      "data": {
        "type": "command-specific object",
        "nullable": false,
        "optional": false
      }
    },
    "data": {
      "type": "object",
      "nullable": false,
      "fields": {
        "writtenAt": {
          "type": "i64|null",
          "nullable": true,
          "optional": false
        },
        "snapshotProgressive": {
          "type": "Snapshot|null",
          "nullable": true,
          "optional": false
        },
        "usageAnalytics": {
          "type": "Activity|null",
          "nullable": true,
          "optional": false
        },
        "mcpServers": {
          "type": "McpServers|null",
          "nullable": true,
          "optional": false
        },
        "installedSkills": {
          "type": "InstalledSkills|null",
          "nullable": true,
          "optional": false
        }
      }
    },
    "definitions": {
      "Warning": {
        "serializer": "0x140eb13f0",
        "fields": {
          "code": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "message": {
            "type": "string",
            "nullable": false,
            "optional": false
          }
        }
      },
      "Snapshot": {
        "serializer": "0x140ea89e0",
        "fields": {
          "status": {
            "type": "Status",
            "nullable": false,
            "optional": false
          },
          "accounts": {
            "type": "AccountSummary[]",
            "nullable": false,
            "optional": false
          },
          "refreshReport": {
            "type": "RefreshReport",
            "nullable": false,
            "optional": true
          }
        },
        "omission": "refreshReport omitted for None (first qword -1)."
      },
      "Status": {
        "serializer": "0x140eb0e50",
        "fields": {
          "paths": {
            "type": "Paths",
            "nullable": false,
            "optional": false
          },
          "accountCount": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "activeAccountKey": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "lastScanAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": false
          },
          "activeAccount": {
            "type": "AccountSummary|null",
            "nullable": true,
            "optional": false
          },
          "usageSource": {
            "type": "enum(usage,api)",
            "nullable": false,
            "optional": false
          },
          "autoSwitch": {
            "type": "AutoSwitch",
            "nullable": false,
            "optional": false
          },
          "proxy": {
            "type": "NetworkSettingsDto",
            "nullable": false,
            "optional": false
          },
          "apiConnectivity": {
            "type": "ApiConnectivity",
            "nullable": false,
            "optional": false
          },
          "authRevision": {
            "type": "AuthRevision",
            "nullable": false,
            "optional": true
          }
        },
        "omission": "authRevision omitted for None (first qword -1)."
      },
      "Paths": {
        "serializer": "0x140eb0570",
        "fields": {
          "codexHome": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "accountsPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "authPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "registryPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "sessionsPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "launchAgentPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "autoSwitchLogPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "authExists": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "registryExists": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "sessionsExists": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          }
        }
      },
      "AutoSwitch": {
        "serializer": "0x140eb0ad0",
        "fields": {
          "enabled": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "threshold5hPercent": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "thresholdWeeklyPercent": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "serviceLabel": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "serviceState": {
            "type": "enum(running,stopped,notInstalled,unknown)",
            "nullable": false,
            "optional": false
          }
        }
      },
      "NetworkSettingsDto": {
        "serializer": "0x140eb07f0",
        "fields": {
          "mode": {
            "type": "enum(direct,manual)",
            "nullable": false,
            "optional": false
          },
          "url": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          }
        },
        "scope": "Only static serialization types; no machine settings or endpoint values inspected."
      },
      "ApiConnectivity": {
        "serializer": "0x140eb0d30",
        "fields": {
          "usageStatus": {
            "type": "enum(unknown,reachable,unreachable)",
            "nullable": false,
            "optional": false
          },
          "usageLastError": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          }
        }
      },
      "AuthRevision": {
        "serializer": "0x140eb1060",
        "fields": {
          "epoch": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "sequence": {
            "type": "integer(u64)",
            "nullable": false,
            "optional": false
          }
        }
      },
      "AccountSummary": {
        "serializer": "0x140eaf510",
        "fields": {
          "accountKey": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "email": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "alias": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "accountName": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "workspaceName": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "profileName": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "plan": {
            "type": "enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)",
            "nullable": false,
            "optional": false
          },
          "planSource": {
            "type": "enum(jwt,remote,usage)|null",
            "nullable": true,
            "optional": false
          },
          "planObservedAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "authMode": {
            "type": "enum(chatgpt,apikey,session)",
            "nullable": false,
            "optional": false
          },
          "hasActiveSubscription": {
            "type": "boolean|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionExpiresAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionWillRenew": {
            "type": "boolean|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionStatus": {
            "type": "enum(active,inactive,unknown,stale)",
            "nullable": false,
            "optional": false
          },
          "subscriptionSource": {
            "type": "enum(jwt,livePlan,remote)|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionObservedAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "isActive": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "createdAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": false
          },
          "lastUsedAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "lastUsageAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "usageSource": {
            "type": "enum(usage,api)",
            "nullable": false,
            "optional": false
          },
          "primaryWindow": {
            "type": "Window|null",
            "nullable": true,
            "optional": false
          },
          "secondaryWindow": {
            "type": "Window|null",
            "nullable": true,
            "optional": false
          },
          "availableResetCredits": {
            "type": "integer(u32)|null",
            "nullable": true,
            "optional": false
          },
          "tokenStatus": {
            "type": "TokenStatus",
            "nullable": false,
            "optional": true
          }
        },
        "omission": "tokenStatus omitted when its niche discriminant is 2; remaining nullable fields are emitted as null."
      },
      "Window": {
        "serializer": "0x140eb1510",
        "fields": {
          "usedPercent": {
            "type": "number(f64)",
            "nullable": false,
            "optional": false
          },
          "remainingPercent": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "windowMinutes": {
            "type": "integer(i32)|null",
            "nullable": true,
            "optional": false
          },
          "resetsAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          }
        }
      },
      "TokenStatus": {
        "serializer": "0x140eafe50",
        "fields": {
          "kind": {
            "type": "enum(fresh,refreshed,noRefreshToken,refreshReused,refreshFailed)",
            "nullable": false,
            "optional": false
          },
          "credentialGeneration": {
            "type": "string",
            "nullable": false,
            "optional": true
          },
          "accessTokenExpiresAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": true
          }
        },
        "omission": "credentialGeneration is omitted for None; accessTokenExpiresAt is omitted for None; neither is emitted as null by this object serializer."
      },
      "RefreshReport": {
        "serializer": "0x140ea8c70",
        "fields": {
          "revision": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "scope": {
            "type": "enum(full,usage,account)",
            "nullable": false,
            "optional": false
          },
          "accountKey": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "startedAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": false
          },
          "finishedAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": false
          },
          "token": {
            "type": "Stage",
            "nullable": false,
            "optional": false
          },
          "metadata": {
            "type": "Stage",
            "nullable": false,
            "optional": false
          },
          "usage": {
            "type": "Stage",
            "nullable": false,
            "optional": false
          }
        }
      },
      "Stage": {
        "serializer": "0x140ea8b20",
        "fields": {
          "attempted": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "succeeded": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "failed": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "status": {
            "type": "enum(skipped,succeeded,partial,failed)",
            "nullable": false,
            "optional": false
          }
        }
      },
      "Activity": {
        "serializer_va": "0x1401C3FA0",
        "fields": {
          "today": "TodayActivity",
          "sessionStats": "SessionStats",
          "dailyActivity": "DailyActivity[]"
        }
      },
      "TodayActivity": {
        "serializer_va": "0x1401C3E80",
        "fields": {
          "sessionCount": "i32",
          "totalFileSize": "i64",
          "activeMinutesEstimate": "i32"
        }
      },
      "SessionStats": {
        "serializer_va": "0x1401C3CD0",
        "fields": {
          "totalSessions": "i32",
          "totalSizeBytes": "i64",
          "activeDays": "i32",
          "avgSessionsPerActiveDay": "f64 (non-finite serializes null)",
          "mostActiveDate": "string|null",
          "mostActiveCount": "i32"
        }
      },
      "DailyActivity": {
        "serializer_va": "0x1401C3B80",
        "fields": {
          "date": "string",
          "sessionCount": "i32",
          "totalFileSize": "i64",
          "activityLevel": "i32"
        }
      },
      "McpServers": {
        "serializer": "0x140eabb10",
        "fields": {
          "items": {
            "type": "McpServerSummary[]",
            "fields": {
              "name": "string",
              "transport": "stdio|http|sse|unknown (string enum)",
              "enabled": "boolean",
              "sourcePath": "string",
              "command": "string|null; key always present",
              "args": "string[]",
              "url": "string|null; key always present",
              "headers": "map<string,string>",
              "environment": "map<string,string>"
            }
          },
          "total": "u32",
          "sourcePath": "string",
          "lastScanAt": "i64 Unix seconds; 0 if pre-epoch conversion"
        }
      },
      "InstalledSkills": {
        "serializer": "0x140eac1d0",
        "fields": {
          "items": {
            "type": "InstalledSkillSummary[]",
            "fields": {
              "id": "string",
              "name": "string",
              "title": "string|null; key always present",
              "summary": "string|null; key always present",
              "relativePath": "string",
              "directoryPath": "string",
              "skillFilePath": "string",
              "updatedAt": "i64|null",
              "managed": "boolean",
              "source": "managed|user|project|plugin|system|admin|native (string enum)",
              "enabled": "boolean|null"
            }
          },
          "total": "u32",
          "rootPath": "string",
          "lastScanAt": "i64 Unix seconds; 0 for pre-epoch conversion"
        }
      }
    }
  },
  "error_paths": {
    "transport": "String rejection only for poisoned state/encoding; cache absence/invalid cache represented by nullable success data",
    "branches": [
      {
        "condition": "missing injected state",
        "path": "0x141a878e0 -> 0x140344ef0"
      },
      {
        "condition": "settings mutex poisoned",
        "message": "poisoned lock: another task failed inside",
        "discriminant": "2"
      },
      {
        "condition": "cache absent or failed decode",
        "result": "nullable cached fields; success envelope retained"
      },
      {
        "condition": "JSON serializer failure",
        "path": "0x140f59510 -> 0x14030a530 reject"
      }
    ]
  },
  "side_effects": [
    "Reads bootstrap cache only and sanitizes usage windows in a returned in-memory copy",
    "No cached-state rewrite, credential refresh, network request or target execution in this command path"
  ],
  "business_terminus": "Cached bootstrap JSON -> nullable components + sanitization -> success envelope; cached windows with invalid minute ranges or expired reset times removed from returned copy",
  "callee_chain_to_leaves": [
    {
      "ea": "0x1407dc5e0",
      "role": "lock application state; construct success envelope; poison=>Err discriminant2",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140c83cc0",
      "role": "load saved bootstrap cache and discard expired/out-of-range cached usage windows in returned copy",
      "terminus_type": "cache_read_sanitize"
    },
    {
      "ea": "0x140167430",
      "role": "load cached JSON object, deserialize to bootstrap type",
      "terminus_type": "fs_read_json"
    },
    {
      "ea": "0x140f0b5e0",
      "role": "attach schemaVersion=1, success=true, ok/Success, empty warnings",
      "terminus_type": "success_envelope"
    },
    {
      "ea": "0x14030a530",
      "role": "convert command Result to JSON and resolve/reject transport",
      "terminus_type": "ipc_response"
    },
    {
      "ea": "0x140f59510",
      "role": "serialize exact Windows DTO",
      "terminus_type": "json_serialization"
    },
    {
      "ea": "0x14005c830",
      "role": "serialize writtenAt and optional cached component objects",
      "terminus_type": "json_serialization"
    },
    {
      "ea": "0x140ea89e0",
      "role": "snapshot status/accounts/optional refreshReport serializer",
      "terminus_type": "json_serialization"
    },
    {
      "ea": "0x1401c3fa0",
      "role": "activity analytics object serializer",
      "terminus_type": "json_serialization"
    },
    {
      "ea": "0x140eabb10",
      "role": "MCP list serializer",
      "terminus_type": "json_serialization"
    },
    {
      "ea": "0x140eac1d0",
      "role": "installed skills list serializer",
      "terminus_type": "json_serialization"
    }
  ],
  "windows_specific_notes": [
    "Windows-only nested serializers verified live and same-SHA supplements reused; no macOS-derived behavior",
    "Data keys always serialized, Option values become null; nested Snapshot.refreshReport and AccountSummary.tokenStatus retain documented omission rules"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::load_bootstrap_state: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: load_bootstrap_state /return_dto/definitions/AutoSwitch/fields/serviceState/type: enum(running,stopped,notInstalled,unknown)",
    "accepted_unknown: load_bootstrap_state /return_dto/definitions/ApiConnectivity/fields/usageStatus/type: enum(unknown,reachable,unreachable)",
    "accepted_unknown: load_bootstrap_state /return_dto/definitions/AccountSummary/fields/plan/type: enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)",
    "accepted_unknown: load_bootstrap_state /return_dto/definitions/AccountSummary/fields/subscriptionStatus/type: enum(active,inactive,unknown,stale)",
    "accepted_unknown: load_bootstrap_state /return_dto/definitions/McpServers/fields/items/fields/transport: stdio|http|sse|unknown (string enum)"
  ]
}
```

### load_dashboard_analytics

```json
{
  "command": "load_dashboard_analytics",
  "module": "sessions-analytics-models",
  "args_and_validation": {
    "parameters": [
      {
        "name": "range",
        "type": "string",
        "required": true,
        "nullable": false,
        "validation": "exact today|week|month via 0x1402cf360; unsupported analytics range / invalid analytics date"
      },
      {
        "name": "force",
        "type": "boolean",
        "required": false,
        "nullable": true,
        "default": false,
        "validation": "missing/null = Option None tag 2, body consumes low bit; non-boolean rejected"
      }
    ],
    "injected_state": [
      "managed Repo"
    ],
    "decode_boundary": "required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution."
  },
  "entry_va": "0x1409b2170",
  "poll_or_body_va": "0x14019a4e0",
  "mode": "tokio_wrapper",
  "return_dto": {
    "wire_type": "JSON object",
    "envelope": {
      "schemaVersion": "i32; success constructor writes 1",
      "success": "boolean; success constructor writes true",
      "code": "string; success value ok",
      "message": "string; success value Success",
      "warnings": "Warning[]; success default []; load_sessions fallback may append warning",
      "data": "Dashboard"
    },
    "definitions": {
      "Dashboard": {
        "serializer_va": "0x1401C42A0",
        "fields": {
          "schemaVersion": "i32",
          "activity": "Activity",
          "sessions": "DashboardSessions",
          "tokens": "DashboardTokens",
          "tools": "DashboardTools",
          "changes": "DashboardChanges",
          "status": "AnalyticsStatus"
        }
      },
      "Activity": {
        "serializer_va": "0x1401C3FA0",
        "fields": {
          "today": "TodayActivity",
          "sessionStats": "SessionStats",
          "dailyActivity": "DailyActivity[]"
        }
      },
      "TodayActivity": {
        "serializer_va": "0x1401C3E80",
        "fields": {
          "sessionCount": "i32",
          "totalFileSize": "i64",
          "activeMinutesEstimate": "i32"
        }
      },
      "SessionStats": {
        "serializer_va": "0x1401C3CD0",
        "fields": {
          "totalSessions": "i32",
          "totalSizeBytes": "i64",
          "activeDays": "i32",
          "avgSessionsPerActiveDay": "f64 (non-finite serializes null)",
          "mostActiveDate": "string|null",
          "mostActiveCount": "i32"
        }
      },
      "DailyActivity": {
        "serializer_va": "0x1401C3B80",
        "fields": {
          "date": "string",
          "sessionCount": "i32",
          "totalFileSize": "i64",
          "activityLevel": "i32"
        }
      },
      "DashboardSessions": {
        "serializer_va": "0x140EACF60",
        "fields": {
          "totalSessions": "i32",
          "avgTurns": "f64 (non-finite serializes null)",
          "activeDays": "i32",
          "series": "SessionSeries[]"
        }
      },
      "SessionSeries": {
        "serializer_va": "0x140EAEB80",
        "fields": {
          "date": "string",
          "count": "i32"
        }
      },
      "DashboardTokens": {
        "serializer_va": "0x140EAD270",
        "fields": {
          "totalTokens": "i64",
          "avgPerSession": "f64 (non-finite serializes null)",
          "inputPct": "f64 (non-finite serializes null)",
          "outputPct": "f64 (non-finite serializes null)",
          "reasoningPct": "f64 (non-finite serializes null)",
          "inputTotal": "i64",
          "outputTotal": "i64",
          "reasoningTotal": "i64",
          "series": "TokenSeries[]"
        }
      },
      "TokenSeries": {
        "serializer_va": "0x140EAD0C0",
        "fields": {
          "date": "string",
          "totalTokens": "i64",
          "inputTokens": "i64",
          "outputTokens": "i64",
          "reasoningTokens": "i64",
          "cumulative": "i64"
        }
      },
      "DashboardTools": {
        "serializer_va": "0x140EAD5B0",
        "fields": {
          "totalCalls": "i32",
          "distinctCount": "i32",
          "searchCount": "i32",
          "editCount": "i32",
          "readCount": "i32",
          "executeCount": "i32",
          "otherCount": "i32",
          "topTools": "TopTool[]"
        }
      },
      "TopTool": {
        "serializer_va": "0x140EAD490",
        "fields": {
          "count": "i32",
          "name": "string"
        }
      },
      "DashboardChanges": {
        "serializer_va": "0x140EAD8F0",
        "fields": {
          "netLines": "i32",
          "addedLines": "i32",
          "deletedLines": "i32",
          "changedFiles": "i32",
          "series": "ChangeSeries[]"
        }
      },
      "ChangeSeries": {
        "serializer_va": "0x140EAD7A0",
        "fields": {
          "date": "string",
          "netLines": "i32",
          "addedLines": "i32",
          "deletedLines": "i32"
        }
      },
      "AnalyticsStatus": {
        "serializer_va": "0x1401C40C0",
        "fields": {
          "indexing": "boolean",
          "incomplete": "boolean",
          "scanComplete": "boolean",
          "scannedFiles": "u64",
          "totalFiles": "u64",
          "updatedAt": "i64|null",
          "error": "string|null"
        }
      },
      "Warning": {
        "serializer_va": "0x140EB13F0",
        "fields": {
          "code": "string",
          "message": "string"
        }
      }
    },
    "serialization_ea": "0x140f5a440",
    "nullability_rule": "All listed fields are serialized, including Option -> null; Messages.nextCursor alone is skipped when None. Arrays/maps serialize empty values; signed/unsigned widths reflect Windows field writer. f64 non-finite values serialize null."
  },
  "error_paths": {
    "delivery": "Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.",
    "branches": [
      "range 参数 missing/type 失败直接 IPC reject。",
      "unsupported analytics range / invalid analytics date。",
      "analytics index changed while opening / analytics index changed while reading；SQL/schema/IO 错误透传格式化错误。",
      "blocking worker join failure 前缀 analytics worker failed:；Repo lock poisoned 为格式化错误。"
    ],
    "resource_boundary": "Repo lock released after cloning input; blocking closure owns captured resources. Completion sends one response; pending poll resumes; completed/poisoned futures are not valid re-entry states. Captured strings/Repo refs and join handles follow native cleanup paths."
  },
  "side_effects": [
    "读取缓存和投影，更新运行时状态。",
    "⚠ 可初始化/迁移 analytics-v3.sqlite；启用状态下可启动后台索引线程，后者 DELETE/UPSERT 缓存 files/facts。"
  ],
  "business_terminus": {
    "summary": "校验范围，按本地日期生成仪表盘投影；索引身份在 opening 与 reading 两阶段核对；按页面 active 门及 force/时间阈值触发后台更新，返回当前统计与 indexing 状态。",
    "execution": "Static decompile/disasm/PE bytes only; no command invoked, no child process or business database touched by this task.",
    "worker_gate": "0x1402bf760: active required; refresh active timestamp, 75-second active window; force skips the >=25-second refresh interval only; CAS running flag prevents duplicate worker. Spawn failure clears running and stores index_worker_unavailable. Worker finishing sets index_update_failed on failure; disabling is observed at file-list end, not immediate cancellation."
  },
  "callee_chain_to_leaves": [
    {
      "ea": "0x1409b2170",
      "role": "native command poll state machine (not drop glue)",
      "terminus_type": "command"
    },
    {
      "ea": "0x14001c860",
      "role": "blocking spawn",
      "terminus_type": "thread"
    },
    {
      "ea": "0x141bda170",
      "role": "task vtable",
      "terminus_type": "vtable"
    },
    {
      "ea": "0x1410b1af0",
      "role": "task run",
      "terminus_type": "async"
    },
    {
      "ea": "0x140a14060",
      "role": "closure",
      "terminus_type": "async"
    },
    {
      "ea": "0x14019a4e0",
      "role": "command body",
      "terminus_type": "business"
    },
    {
      "ea": "0x140218f80",
      "role": "range activity+token/tool/change projection",
      "terminus_type": "business"
    },
    {
      "ea": "0x1402cf360",
      "role": "today/week/month date validation",
      "terminus_type": "validation"
    },
    {
      "ea": "0x1402c0a30",
      "role": "initialize/version analytics-v3.sqlite",
      "terminus_type": "filesystem"
    },
    {
      "ea": "0x1402bf760",
      "role": "conditional aimami-analytics worker spawn",
      "terminus_type": "thread"
    },
    {
      "ea": "0x1402cf840",
      "role": "winner facts SQL and aggregations",
      "terminus_type": "sqlite"
    },
    {
      "ea": "0x1402c76c0",
      "role": "index status DTO",
      "terminus_type": "response"
    },
    {
      "ea": "0x140f5a440",
      "role": "typed six-field envelope serialization",
      "terminus_type": "response"
    },
    {
      "ea": "0x1401c42a0",
      "role": "Dashboard exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x1401c3fa0",
      "role": "Activity exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x1401c3e80",
      "role": "TodayActivity exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x1401c3cd0",
      "role": "SessionStats exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x1401c3b80",
      "role": "DailyActivity exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x140eacf60",
      "role": "DashboardSessions exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x140eaeb80",
      "role": "SessionSeries exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x140ead270",
      "role": "DashboardTokens exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x140ead0c0",
      "role": "TokenSeries exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x140ead5b0",
      "role": "DashboardTools exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x140ead490",
      "role": "TopTool exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x140ead8f0",
      "role": "DashboardChanges exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x140ead7a0",
      "role": "ChangeSeries exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x1401c40c0",
      "role": "AnalyticsStatus exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x140344ef0",
      "role": "Tauri response callback (success/reject)",
      "terminus_type": "response"
    }
  ],
  "windows_specific_notes": [
    "仅 Windows PE 1.2.8 当前挂载输入；SHA-256、39719936 bytes 与 SMB binary SOT 及登记一致。",
    "Windows 本地文件句柄/子进程或 SQLite 路径来自本端反编译；未从 macOS 后端外推。",
    "dim6/live App 对照未执行；CLOSED_STATIC 只标后端静态合同，不升级任何消费门。"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::load_dashboard_analytics: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### load_installed_skills

```json
{
  "command": "load_installed_skills",
  "module": "supplementary",
  "args_and_validation": {
    "request": {},
    "validation": "No user arguments. State/repository lookup and mutex acquisition may fail before scanning; invalid individual skills are skipped."
  },
  "entry_va": "0x14098a8f0",
  "poll_or_body_va": "0x140f1c6e0",
  "mode": "tokio_wrapper",
  "return_dto": {
    "envelope": {
      "schemaVersion": "u32 = 1",
      "success": "boolean = true",
      "code": "string = ok",
      "message": "string = success",
      "warnings": "array = []",
      "data": "command-specific object; see data_fields"
    },
    "data_fields": {
      "items": {
        "type": "InstalledSkillSummary[]",
        "fields": {
          "id": "string",
          "name": "string",
          "title": "string|null; key always present",
          "summary": "string|null; key always present",
          "relativePath": "string",
          "directoryPath": "string",
          "skillFilePath": "string",
          "updatedAt": "i64|null",
          "managed": "boolean",
          "source": "managed|user|project|plugin|system|admin|native (string enum)",
          "enabled": "boolean|null"
        }
      },
      "total": "u32",
      "rootPath": "string",
      "lastScanAt": "i64 Unix seconds; 0 for pre-epoch conversion"
    },
    "nullability": "All listed keys serialize, including null-valued Option fields; numeric widths describe native serializers, JSON carries numbers."
  },
  "error_paths": {
    "delivery": "Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.",
    "business_discriminants": {
      "2": "IO error: {detail}",
      "3": "JSON error: {detail}",
      "4": "TOML parse error: {detail}",
      "5": "TOML serialize error: {detail}",
      "6": "HTTP error: {detail}",
      "7": "{object} returned HTTP {status}",
      "8": "Not found: {detail}",
      "9": "Invalid data: {detail}",
      "10": "Operation failed: {detail}"
    },
    "mutex": "poisoned lock: another task failed inside",
    "serialization": "Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.",
    "join": "Spawned blocking-task cancellation or panic is formatted from JoinError and rejected; Pending is not an error. Task messages include task {id} was cancelled, task {id} panicked, task {id} panicked with message {message}.",
    "lifecycle": "Entry state machine acquires/clones repository configuration, releases its lock before blocking work, resumes to response/error formatting, and drops captured buffers on completion/cancellation; no scheduler internals treated as business leaves.",
    "command_branches": [
      "State lock poison rejects. Join cancellation/panic rejects; scanner missing-root probe produces an empty successful vector.",
      "Directory initialization/per-entry IO or invalid SKILL.md entries are skipped at scanner boundaries.",
      "Empty-list persistence error is logged and discarded; the list response still succeeds. Serialization error rejects."
    ]
  },
  "side_effects": [
    "Reads skills recursively, parses and sorts summaries; samples current system time.",
    "⚠ Empty-list branch makes a best-effort state-file update through 0x140c9f250 -> 0x140044260 -> 0x14182f990 while holding repository state lock; this must not be described as completely side-effect-free. Guard: only when scanned vector length is zero; failures are logged and ignored."
  ],
  "business_terminus": "Managed skill scan to full list DTO; empty-list best-effort state persistence does not replace scan result.",
  "callee_chain_to_leaves": [
    {
      "ea": "0x14098a8f0",
      "role": "read configuration, await blocking scan, build response",
      "terminus_type": "async_handler"
    },
    {
      "ea": "0x140f1c6e0",
      "role": "managed skills scanner",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140f1c820",
      "role": "recursive directory traversal; skip hidden/symlink entries and recurse eligible directories",
      "terminus_type": "filesystem_read"
    },
    {
      "ea": "0x140f18970",
      "role": "parse each SKILL.md to installed summary",
      "terminus_type": "filesystem_read"
    },
    {
      "ea": "0x140c9f250",
      "role": "if list empty, best-effort scan-state persistence",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140044260",
      "role": "read/merge/serialize state and write configured state path",
      "terminus_type": "filesystem_write"
    },
    {
      "ea": "0x14182f990",
      "role": "write bytes via Windows filesystem wrapper",
      "terminus_type": "filesystem_write"
    },
    {
      "ea": "0x140f543a0",
      "role": "encode success or encode error",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140eac1d0",
      "role": "items/total/rootPath/lastScanAt exact data",
      "terminus_type": "response"
    },
    {
      "ea": "0x140eabea0",
      "role": "InstalledSkillSummary exact fields",
      "terminus_type": "serialization"
    }
  ],
  "windows_specific_notes": [
    "PE32+ x86-64, independent of macOS. Repository configuration supplies the managed skills root and backup root. CODEX_HOME or Windows Profile-derived .codex is used by recorded Windows path initialization; backup root is codexmate/skill-backups.",
    "Filesystem paths use Windows path-component parsing, UTF-16 filesystem APIs and Windows metadata/reparse attributes; no POSIX-path assumptions."
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::load_installed_skills: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### load_mcp_servers

```json
{
  "command": "load_mcp_servers",
  "module": "supplementary",
  "args_and_validation": {
    "request": {},
    "validation": "No user arguments; repository state mutex then read configured config.toml and parse mcp_servers table."
  },
  "entry_va": "0x14016a280",
  "poll_or_body_va": "0x14016a280",
  "mode": "dispatcher_direct",
  "return_dto": {
    "envelope": {
      "schemaVersion": "u32 = 1",
      "success": "boolean = true",
      "code": "string = ok",
      "message": "string = success",
      "warnings": "array = []",
      "data": "command-specific object; see data_fields"
    },
    "data_fields": {
      "items": {
        "type": "McpServerSummary[]",
        "fields": {
          "name": "string",
          "transport": "stdio|http|sse|unknown (string enum)",
          "enabled": "boolean",
          "sourcePath": "string",
          "command": "string|null; key always present",
          "args": "string[]",
          "url": "string|null; key always present",
          "headers": "map<string,string>",
          "environment": "map<string,string>"
        }
      },
      "total": "u32",
      "sourcePath": "string",
      "lastScanAt": "i64 Unix seconds; 0 if pre-epoch conversion"
    },
    "nullability": "All listed keys serialize, including null-valued Option fields; numeric widths describe native serializers, JSON carries numbers."
  },
  "error_paths": {
    "delivery": "Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.",
    "business_discriminants": {
      "2": "IO error: {detail}",
      "3": "JSON error: {detail}",
      "4": "TOML parse error: {detail}",
      "5": "TOML serialize error: {detail}",
      "6": "HTTP error: {detail}",
      "7": "{object} returned HTTP {status}",
      "8": "Not found: {detail}",
      "9": "Invalid data: {detail}",
      "10": "Operation failed: {detail}"
    },
    "mutex": "poisoned lock: another task failed inside",
    "serialization": "Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.",
    "command_branches": [
      "Invalid Codex config.toml; mcp_servers must be a TOML table.",
      "MCP command/url must be strings; MCP enabled must be a boolean; MCP args must be an array of strings; MCP headers/env must be a TOML table.",
      "Missing config/root may produce an empty list at the reader boundary; IO/parse errors are propagated by the actual branch, not treated as absence.",
      "Mutex poison string rejects; formatting and serialization errors follow standard IPC rejection."
    ]
  },
  "side_effects": [
    "Reads config and samples time; no config write in load_mcp_servers business body."
  ],
  "business_terminus": "Filesystem TOML read -> validated MCP summaries -> success DTO/error callback.",
  "callee_chain_to_leaves": [
    {
      "ea": "0x14016a280",
      "role": "state lock; read/format/list envelope",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140cdd8c0",
      "role": "read TOML and construct validated server summaries",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x14182f4d0",
      "role": "read configured config.toml",
      "terminus_type": "filesystem_read"
    },
    {
      "ea": "0x1403094c0",
      "role": "dispatcher success/error delivery",
      "terminus_type": "ipc_response"
    },
    {
      "ea": "0x140f55fc0",
      "role": "envelope serializer",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140eabb10",
      "role": "items/total/sourcePath/lastScanAt serializer",
      "terminus_type": "response"
    },
    {
      "ea": "0x140eab8d0",
      "role": "nine exact MCP summary fields",
      "terminus_type": "serialization"
    }
  ],
  "windows_specific_notes": [
    "Windows config path comes from repository state; sourcePath is serialized as a string. Backend reads actual TOML on this PE; no macOS behavior substituted.",
    "MCP reader transport inference: string command takes priority => stdio, otherwise string url => http, otherwise unknown; persisted sse may therefore read back as http. Missing enabled defaults in reader; invalid types reject.",
    "Writable-global indirection and error-payload drop callbacks noted by prior dependency evidence are library implementation details, not an unresolved command business terminus. No arbitrary runtime callback target was invented."
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::load_mcp_servers: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: load_mcp_servers /return_dto/data_fields/items/fields/transport: stdio|http|sse|unknown (string enum)",
    "accepted_unknown: load_mcp_servers /windows_specific_notes/1: MCP reader transport inference: string command takes priority => stdio, otherwise string url => http, otherwise unknown; persisted sse may therefore read back as http. Missing enabled defaults in reader; invalid types reject."
  ]
}
```

### load_pending_auto_switch

```json
{
  "command": "load_pending_auto_switch",
  "module": "supplementary",
  "args_and_validation": {
    "wire_arguments": {},
    "validation": "No caller payload fields; only the injected state listed by the dispatcher is resolved",
    "injected": [
      "repo"
    ]
  },
  "entry_va": "0x140665a70",
  "poll_or_body_va": "0x1407dce70",
  "mode": "dispatcher_direct",
  "return_dto": {
    "transport": {
      "resolve": "Successful JSON value; no extra Tauri wrapper is added",
      "reject": "JSON string (Tauri invoke rejection), not a success envelope",
      "serialization_failure": "JSON encoder failure is formatted with Display and rejected via 0x140344ef0"
    },
    "type": "PendingAutoSwitch|null",
    "nullable": true,
    "encoder": "0x140307520 -> 0x140e78470 -> 0x140eadc80",
    "none": "Internal discriminant 2 serializes JSON null",
    "fields": {
      "requestedAt": {
        "type": "i64",
        "nullable": false,
        "optional": false
      },
      "configRevision": {
        "type": "i64",
        "nullable": false,
        "optional": false
      },
      "currentAccount": {
        "type": "AccountSummary",
        "nullable": false,
        "optional": false
      },
      "candidateAccount": {
        "type": "AccountSummary",
        "nullable": false,
        "optional": false
      },
      "threshold5hPercent": {
        "type": "i32",
        "nullable": false,
        "optional": false
      },
      "thresholdWeeklyPercent": {
        "type": "i32",
        "nullable": false,
        "optional": false
      }
    },
    "definitions": {
      "AccountSummary": {
        "serializer": "0x140eaf510",
        "fields": {
          "accountKey": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "email": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "alias": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "accountName": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "workspaceName": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "profileName": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "plan": {
            "type": "enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)",
            "nullable": false,
            "optional": false
          },
          "planSource": {
            "type": "enum(jwt,remote,usage)|null",
            "nullable": true,
            "optional": false
          },
          "planObservedAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "authMode": {
            "type": "enum(chatgpt,apikey,session)",
            "nullable": false,
            "optional": false
          },
          "hasActiveSubscription": {
            "type": "boolean|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionExpiresAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionWillRenew": {
            "type": "boolean|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionStatus": {
            "type": "enum(active,inactive,unknown,stale)",
            "nullable": false,
            "optional": false
          },
          "subscriptionSource": {
            "type": "enum(jwt,livePlan,remote)|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionObservedAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "isActive": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "createdAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": false
          },
          "lastUsedAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "lastUsageAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "usageSource": {
            "type": "enum(usage,api)",
            "nullable": false,
            "optional": false
          },
          "primaryWindow": {
            "type": "Window|null",
            "nullable": true,
            "optional": false
          },
          "secondaryWindow": {
            "type": "Window|null",
            "nullable": true,
            "optional": false
          },
          "availableResetCredits": {
            "type": "integer(u32)|null",
            "nullable": true,
            "optional": false
          },
          "tokenStatus": {
            "type": "TokenStatus",
            "nullable": false,
            "optional": true
          }
        },
        "omission": "tokenStatus omitted when its niche discriminant is 2; remaining nullable fields are emitted as null."
      },
      "Window": {
        "serializer": "0x140eb1510",
        "fields": {
          "usedPercent": {
            "type": "number(f64)",
            "nullable": false,
            "optional": false
          },
          "remainingPercent": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "windowMinutes": {
            "type": "integer(i32)|null",
            "nullable": true,
            "optional": false
          },
          "resetsAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          }
        }
      },
      "TokenStatus": {
        "serializer": "0x140eafe50",
        "fields": {
          "kind": {
            "type": "enum(fresh,refreshed,noRefreshToken,refreshReused,refreshFailed)",
            "nullable": false,
            "optional": false
          },
          "credentialGeneration": {
            "type": "string",
            "nullable": false,
            "optional": true
          },
          "accessTokenExpiresAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": true
          }
        },
        "omission": "credentialGeneration is omitted for None; accessTokenExpiresAt is omitted for None; neither is emitted as null by this object serializer."
      }
    },
    "shape": "No common schemaVersion/success envelope; fields emitted when object present"
  },
  "error_paths": [
    {
      "condition": "Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type",
      "route": "0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm",
      "wire": "Tauri rejection string; command/argument name included by native decoder",
      "business_called": false
    },
    {
      "condition": "Repository mutex poison flag set",
      "message": "poisoned lock: another task failed inside",
      "wire": "Tauri rejection string"
    },
    {
      "condition": "Missing/unreadable/malformed pending file",
      "result": "Success JSON null; file/parse error discarded"
    },
    "JSON encoder failure is formatted with Display and rejected via 0x140344ef0"
  ],
  "side_effects": [
    "Repository mutex and file read only; no pending deletion and no account switch"
  ],
  "business_terminus": "Read optional pending switch; return structured request or null",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140c8ad70",
      "role": "Read pending path from repo+648/+656; read or parse failure -> None",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x14182f4d0",
      "role": "Read auto-switch-pending.json text",
      "terminus_type": "fs_read"
    },
    {
      "ea": "0x140403f70",
      "role": "Deserialize pending request object",
      "terminus_type": "json_parse"
    },
    {
      "ea": "0x140307520",
      "role": "Map Result to JSON / rejection",
      "terminus_type": "ipc_response"
    },
    {
      "ea": "0x140e78470",
      "role": "None -> null, Some -> pending object serializer",
      "terminus_type": "json_serialization"
    },
    {
      "ea": "0x140eadc80",
      "role": "Serialize six exact pending fields",
      "terminus_type": "json_serialization"
    },
    {
      "ea": "0x140eaf510",
      "role": "Serialize both AccountSummary children",
      "terminus_type": "json_serialization"
    }
  ],
  "windows_specific_notes": "Windows repository paths derive auto-switch-pending.json through 0x1401defd0; only poison/injected state/serialization errors reject",
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::load_pending_auto_switch: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: load_pending_auto_switch /return_dto/definitions/AccountSummary/fields/plan/type: enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)",
    "accepted_unknown: load_pending_auto_switch /return_dto/definitions/AccountSummary/fields/subscriptionStatus/type: enum(active,inactive,unknown,stale)"
  ]
}
```

### load_quota_history

```json
{
  "command": "load_quota_history",
  "module": "sessions-analytics-models",
  "args_and_validation": {
    "parameters": [
      {
        "name": "accountKey",
        "type": "string",
        "required": false,
        "nullable": true,
        "default": null,
        "validation": "None or trim-empty returns points=[] without loading history; nonempty retains original account key for filtering"
      },
      {
        "name": "range",
        "type": "string",
        "required": false,
        "nullable": true,
        "default": "week",
        "validation": "today|week|month; validated only on nonempty-account path"
      }
    ],
    "injected_state": [
      "managed Repo"
    ],
    "decode_boundary": "required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution."
  },
  "entry_va": "0x1409a7f10",
  "poll_or_body_va": "0x14013a9e0",
  "mode": "tokio_wrapper",
  "return_dto": {
    "wire_type": "JSON object",
    "envelope": {
      "schemaVersion": "i32; success constructor writes 1",
      "success": "boolean; success constructor writes true",
      "code": "string; success value ok",
      "message": "string; success value Success",
      "warnings": "Warning[]; success default []; load_sessions fallback may append warning",
      "data": "QuotaHistory"
    },
    "definitions": {
      "QuotaHistory": {
        "serializer_va": "0x1401C3370",
        "fields": {
          "points": "QuotaPoint[]"
        }
      },
      "QuotaPoint": {
        "serializer_va": "0x1401C3220",
        "fields": {
          "timestamp": "i64",
          "accountKey": "string",
          "primaryUsedPercent": "f64|null",
          "secondaryUsedPercent": "f64|null"
        }
      },
      "Warning": {
        "serializer_va": "0x140EB13F0",
        "fields": {
          "code": "string",
          "message": "string"
        }
      }
    },
    "serialization_ea": "0x140f59290",
    "nullability_rule": "All listed fields are serialized, including Option -> null; Messages.nextCursor alone is skipped when None. Arrays/maps serialize empty values; signed/unsigned widths reflect Windows field writer. f64 non-finite values serialize null."
  },
  "error_paths": {
    "delivery": "Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.",
    "branches": [
      "invalid optional string types → IPC reject。",
      "Quota history range must be today, week, or month；Quota history date is out of range。",
      "历史文件 open/read/parse 路径由 0x1401fc640 分类；解析记录的日志/跳过分支保留，未把失败全当缺失。",
      "join failure 前缀 analytics worker failed:；Repo lock poisoned → 格式化错误。"
    ],
    "resource_boundary": "Repo lock released after cloning input; blocking closure owns captured resources. Completion sends one response; pending poll resumes; completed/poisoned futures are not valid re-entry states. Captured strings/Repo refs and join handles follow native cleanup paths."
  },
  "side_effects": [
    "只读历史文件和账号筛选；无历史文件写入。"
  ],
  "business_terminus": {
    "summary": "无有效账号直接空列表；默认 week，计算本地日期窗、读取历史内容，按账号键和日期过滤为 points。文件/JSON 失败走原生处理分支，不外推为文件不存在。",
    "execution": "Static decompile/disasm/PE bytes only; no command invoked, no child process or business database touched by this task."
  },
  "callee_chain_to_leaves": [
    {
      "ea": "0x1409a7f10",
      "role": "native command poll state machine (not drop glue)",
      "terminus_type": "command"
    },
    {
      "ea": "0x14001bc60",
      "role": "blocking spawn",
      "terminus_type": "thread"
    },
    {
      "ea": "0x141bda030",
      "role": "task vtable",
      "terminus_type": "vtable"
    },
    {
      "ea": "0x1410af040",
      "role": "task run",
      "terminus_type": "async"
    },
    {
      "ea": "0x140a13210",
      "role": "blocking closure",
      "terminus_type": "async"
    },
    {
      "ea": "0x14013a9e0",
      "role": "optional account/range handling",
      "terminus_type": "business"
    },
    {
      "ea": "0x1401fc640",
      "role": "quota history date window / file read / account filter",
      "terminus_type": "filesystem"
    },
    {
      "ea": "0x141821ce0",
      "role": "file open",
      "terminus_type": "filesystem"
    },
    {
      "ea": "0x141813e90",
      "role": "file metadata/read result handling",
      "terminus_type": "filesystem"
    },
    {
      "ea": "0x140ea5680",
      "role": "decode quota history JSON",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x1401bc800",
      "role": "buffered newline-delimited history reader",
      "terminus_type": "filesystem"
    },
    {
      "ea": "0x140f59290",
      "role": "typed six-field envelope serialization",
      "terminus_type": "response"
    },
    {
      "ea": "0x1401c3370",
      "role": "QuotaHistory exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x1401c3220",
      "role": "QuotaPoint exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x140344ef0",
      "role": "Tauri response callback (success/reject)",
      "terminus_type": "response"
    }
  ],
  "windows_specific_notes": [
    "仅 Windows PE 1.2.8 当前挂载输入；SHA-256、39719936 bytes 与 SMB binary SOT 及登记一致。",
    "Windows 本地文件句柄/子进程或 SQLite 路径来自本端反编译；未从 macOS 后端外推。",
    "dim6/live App 对照未执行；CLOSED_STATIC 只标后端静态合同，不升级任何消费门。"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::load_quota_history: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### load_runtime_display_snapshot

```json
{
  "command": "load_runtime_display_snapshot",
  "module": "supplementary",
  "args_and_validation": {
    "business_arguments": []
  },
  "entry_va": "0x14065c290",
  "poll_or_body_va": "0x140179460",
  "mode": "dispatcher_direct",
  "return_dto": {
    "transport": "Tauri resolve JSON / reject string; resolver discriminant 0 success, 1 error; no invented success=false response",
    "encoder": "0x140f52a30",
    "fields": {
      "schemaVersion": {
        "type": "i32 = 1",
        "nullable": false,
        "optional": false
      },
      "success": {
        "type": "boolean = true",
        "nullable": false,
        "optional": false
      },
      "code": {
        "type": "string = ok",
        "nullable": false,
        "optional": false
      },
      "message": {
        "type": "string = Success",
        "nullable": false,
        "optional": false
      },
      "warnings": {
        "type": "Warning[]",
        "nullable": false,
        "optional": false
      },
      "data": {
        "type": "object",
        "nullable": true,
        "optional": false
      }
    },
    "data": {
      "type": "Snapshot|null",
      "nullable": true,
      "serialization": "data 首 i32=-1 → null，否则 0x140ea89e0 Snapshot"
    },
    "definitions": {
      "Warning": {
        "serializer": "0x140eb13f0",
        "fields": {
          "code": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "message": {
            "type": "string",
            "nullable": false,
            "optional": false
          }
        }
      },
      "Snapshot": {
        "serializer": "0x140ea89e0",
        "fields": {
          "status": {
            "type": "Status",
            "nullable": false,
            "optional": false
          },
          "accounts": {
            "type": "AccountSummary[]",
            "nullable": false,
            "optional": false
          },
          "refreshReport": {
            "type": "RefreshReport",
            "nullable": false,
            "optional": true
          }
        },
        "omission": "refreshReport omitted for None (first qword -1)."
      },
      "Status": {
        "serializer": "0x140eb0e50",
        "fields": {
          "paths": {
            "type": "Paths",
            "nullable": false,
            "optional": false
          },
          "accountCount": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "activeAccountKey": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "lastScanAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": false
          },
          "activeAccount": {
            "type": "AccountSummary|null",
            "nullable": true,
            "optional": false
          },
          "usageSource": {
            "type": "enum(usage,api)",
            "nullable": false,
            "optional": false
          },
          "autoSwitch": {
            "type": "AutoSwitch",
            "nullable": false,
            "optional": false
          },
          "proxy": {
            "type": "NetworkSettingsDto",
            "nullable": false,
            "optional": false
          },
          "apiConnectivity": {
            "type": "ApiConnectivity",
            "nullable": false,
            "optional": false
          },
          "authRevision": {
            "type": "AuthRevision",
            "nullable": false,
            "optional": true
          }
        },
        "omission": "authRevision omitted for None (first qword -1)."
      },
      "Paths": {
        "serializer": "0x140eb0570",
        "fields": {
          "codexHome": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "accountsPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "authPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "registryPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "sessionsPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "launchAgentPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "autoSwitchLogPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "authExists": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "registryExists": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "sessionsExists": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          }
        }
      },
      "AutoSwitch": {
        "serializer": "0x140eb0ad0",
        "fields": {
          "enabled": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "threshold5hPercent": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "thresholdWeeklyPercent": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "serviceLabel": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "serviceState": {
            "type": "enum(running,stopped,notInstalled,unknown)",
            "nullable": false,
            "optional": false
          }
        }
      },
      "NetworkSettingsDto": {
        "serializer": "0x140eb07f0",
        "fields": {
          "mode": {
            "type": "enum(direct,manual)",
            "nullable": false,
            "optional": false
          },
          "url": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          }
        },
        "scope": "Only static serialization types; no machine settings or endpoint values inspected."
      },
      "ApiConnectivity": {
        "serializer": "0x140eb0d30",
        "fields": {
          "usageStatus": {
            "type": "enum(unknown,reachable,unreachable)",
            "nullable": false,
            "optional": false
          },
          "usageLastError": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          }
        }
      },
      "AuthRevision": {
        "serializer": "0x140eb1060",
        "fields": {
          "epoch": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "sequence": {
            "type": "integer(u64)",
            "nullable": false,
            "optional": false
          }
        }
      },
      "AccountSummary": {
        "serializer": "0x140eaf510",
        "fields": {
          "accountKey": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "email": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "alias": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "accountName": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "workspaceName": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "profileName": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "plan": {
            "type": "enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)",
            "nullable": false,
            "optional": false
          },
          "planSource": {
            "type": "enum(jwt,remote,usage)|null",
            "nullable": true,
            "optional": false
          },
          "planObservedAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "authMode": {
            "type": "enum(chatgpt,apikey,session)",
            "nullable": false,
            "optional": false
          },
          "hasActiveSubscription": {
            "type": "boolean|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionExpiresAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionWillRenew": {
            "type": "boolean|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionStatus": {
            "type": "enum(active,inactive,unknown,stale)",
            "nullable": false,
            "optional": false
          },
          "subscriptionSource": {
            "type": "enum(jwt,livePlan,remote)|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionObservedAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "isActive": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "createdAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": false
          },
          "lastUsedAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "lastUsageAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "usageSource": {
            "type": "enum(usage,api)",
            "nullable": false,
            "optional": false
          },
          "primaryWindow": {
            "type": "Window|null",
            "nullable": true,
            "optional": false
          },
          "secondaryWindow": {
            "type": "Window|null",
            "nullable": true,
            "optional": false
          },
          "availableResetCredits": {
            "type": "integer(u32)|null",
            "nullable": true,
            "optional": false
          },
          "tokenStatus": {
            "type": "TokenStatus",
            "nullable": false,
            "optional": true
          }
        },
        "omission": "tokenStatus omitted when its niche discriminant is 2; remaining nullable fields are emitted as null."
      },
      "Window": {
        "serializer": "0x140eb1510",
        "fields": {
          "usedPercent": {
            "type": "number(f64)",
            "nullable": false,
            "optional": false
          },
          "remainingPercent": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "windowMinutes": {
            "type": "integer(i32)|null",
            "nullable": true,
            "optional": false
          },
          "resetsAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          }
        }
      },
      "TokenStatus": {
        "serializer": "0x140eafe50",
        "fields": {
          "kind": {
            "type": "enum(fresh,refreshed,noRefreshToken,refreshReused,refreshFailed)",
            "nullable": false,
            "optional": false
          },
          "credentialGeneration": {
            "type": "string",
            "nullable": false,
            "optional": true
          },
          "accessTokenExpiresAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": true
          }
        },
        "omission": "credentialGeneration is omitted for None; accessTokenExpiresAt is omitted for None; neither is emitted as null by this object serializer."
      },
      "RefreshReport": {
        "serializer": "0x140ea8c70",
        "fields": {
          "revision": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "scope": {
            "type": "enum(full,usage,account)",
            "nullable": false,
            "optional": false
          },
          "accountKey": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "startedAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": false
          },
          "finishedAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": false
          },
          "token": {
            "type": "Stage",
            "nullable": false,
            "optional": false
          },
          "metadata": {
            "type": "Stage",
            "nullable": false,
            "optional": false
          },
          "usage": {
            "type": "Stage",
            "nullable": false,
            "optional": false
          }
        }
      },
      "Stage": {
        "serializer": "0x140ea8b20",
        "fields": {
          "attempted": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "succeeded": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "failed": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "status": {
            "type": "enum(skipped,succeeded,partial,failed)",
            "nullable": false,
            "optional": false
          }
        }
      }
    }
  },
  "error_paths": {
    "transport": "reject string (type tag 3); resolver discriminant 1, success 0",
    "serialization": "JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO",
    "resolver_ea": "0x140344ef0",
    "cache": "缓存锁 poisoned 或无值时 data=null，仍 success=true；不拒绝",
    "serializer": "编码失败走 reject string；没有网络刷新、账户刷新或磁盘重扫"
  },
  "side_effects": [
    "读取/clone 全局缓存、分配响应内存；无持久化。"
  ],
  "business_terminus": "返回当前运行时显示快照或 data=null；不是触发全量 load_snapshot。",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140179460",
      "role": "锁全局运行时缓存 byte_142456030；poisoned/空缓存返回 None，存在则 clone",
      "terminus_type": "business"
    },
    {
      "ea": "0x14019bae0",
      "role": "clone cached Snapshot",
      "terminus_type": "memory"
    },
    {
      "ea": "0x140f07610",
      "role": "构造 schemaVersion1/success/ok/Success/warnings[]",
      "terminus_type": "business"
    },
    {
      "ea": "0x140f52a30",
      "role": "common envelope + nullable Snapshot",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140ea89e0",
      "role": "Snapshot status/accounts/optional refreshReport",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140eb0e50",
      "role": "Status/Paths/AccountSummary等定义来自同 Windows encoder",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140344ef0",
      "role": "resolve/reject callback",
      "terminus_type": "response"
    }
  ],
  "windows_specific_notes": [
    "仅当前 Windows PE 静态证据；未执行目标业务命令，未做 GUI 或动态行为验收。",
    "CLOSED_STATIC 仅指本命令静态合同；不提升 consumer/strict/implementation 门。",
    "响应终止于 Tauri resolve/reject 回调契约；实际跨 WebView 消息投递不在静态结论内。",
    "嵌套 DTO 复用同 SHA Windows load_bootstrap_state 的 definitions，并实时核实当前 Snapshot/Status/Paths/nullable 编码器；没有跨平台转换。"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::load_runtime_display_snapshot: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: load_runtime_display_snapshot /return_dto/definitions/AutoSwitch/fields/serviceState/type: enum(running,stopped,notInstalled,unknown)",
    "accepted_unknown: load_runtime_display_snapshot /return_dto/definitions/ApiConnectivity/fields/usageStatus/type: enum(unknown,reachable,unreachable)",
    "accepted_unknown: load_runtime_display_snapshot /return_dto/definitions/AccountSummary/fields/plan/type: enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)",
    "accepted_unknown: load_runtime_display_snapshot /return_dto/definitions/AccountSummary/fields/subscriptionStatus/type: enum(active,inactive,unknown,stale)"
  ]
}
```

### load_session_messages

```json
{
  "command": "load_session_messages",
  "module": "sessions-analytics-models",
  "args_and_validation": {
    "parameters": [
      {
        "name": "sessionId",
        "type": "string",
        "required": true,
        "nullable": false,
        "validation": "native required string; business thread read validation/lookup errors propagate"
      },
      {
        "name": "cursor",
        "type": "string",
        "required": false,
        "nullable": true,
        "default": null,
        "validation": "optional string passed to paged turn read; native cursor errors propagate"
      }
    ],
    "injected_state": [
      "managed Repo"
    ],
    "decode_boundary": "required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution."
  },
  "entry_va": "0x140978cc0",
  "poll_or_body_va": "0x14019a000",
  "mode": "tokio_wrapper",
  "return_dto": {
    "wire_type": "JSON object",
    "envelope": {
      "schemaVersion": "i32; success constructor writes 1",
      "success": "boolean; success constructor writes true",
      "code": "string; success value ok",
      "message": "string; success value Success",
      "warnings": "Warning[]; success default []; load_sessions fallback may append warning",
      "data": "Messages"
    },
    "definitions": {
      "Messages": {
        "serializer_va": "0x140EA9B20",
        "fields": {
          "sessionId": "string",
          "threadName": "string",
          "totalMessages": "i32|null",
          "messages": "Message[]",
          "truncated": "boolean",
          "nextCursor": "string; optional and omitted when None, not emitted as null"
        },
        "optional_omitted_fields": [
          "nextCursor"
        ]
      },
      "Message": {
        "serializer_va": "0x140EA9A00",
        "fields": {
          "speaker": "string",
          "timestamp": "string|null",
          "body": "string"
        }
      },
      "Warning": {
        "serializer_va": "0x140EB13F0",
        "fields": {
          "code": "string",
          "message": "string"
        }
      }
    },
    "serialization_ea": "0x140f57690",
    "nullability_rule": "All listed fields are serialized, including Option -> null; Messages.nextCursor alone is skipped when None. Arrays/maps serialize empty values; signed/unsigned widths reflect Windows field writer. f64 non-finite values serialize null."
  },
  "error_paths": {
    "delivery": "Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.",
    "branches": [
      "sessionId missing/non-string、cursor non-string → IPC reject。",
      "Repo lock poisoned / blocking join / app-server metadata or turn read / rollout IO/parse errors follow 0x14029a080 native branches; logging-and-fallback branches do not all reject。",
      "成功 envelope data.totalMessages 可 null；无 nextCursor 时省略该键，不能强行补为非空字符串。"
    ],
    "resource_boundary": "Repo lock released after cloning input; blocking closure owns captured resources. Completion sends one response; pending poll resumes; completed/poisoned futures are not valid re-entry states. Captured strings/Repo refs and join handles follow native cleanup paths."
  },
  "side_effects": [
    "读取会话/rollout；可建立 Codex app-server --stdio 子进程及工作线程，执行读取类 RPC。"
  ],
  "business_terminus": {
    "summary": "从 app-server 读取线程详情和消息，保留 rollout 文件回退/缺失分支与 cursor 分页；返回 speaker/timestamp/body，truncated 与可省略 nextCursor。",
    "execution": "Static decompile/disasm/PE bytes only; no command invoked, no child process or business database touched by this task."
  },
  "callee_chain_to_leaves": [
    {
      "ea": "0x140978cc0",
      "role": "native command poll state machine (not drop glue)",
      "terminus_type": "command"
    },
    {
      "ea": "0x14001b060",
      "role": "blocking spawn",
      "terminus_type": "thread"
    },
    {
      "ea": "0x141bd9ef0",
      "role": "task vtable",
      "terminus_type": "vtable"
    },
    {
      "ea": "0x1410ac110",
      "role": "task run",
      "terminus_type": "async"
    },
    {
      "ea": "0x140a123c0",
      "role": "closure",
      "terminus_type": "async"
    },
    {
      "ea": "0x14019a000",
      "role": "body",
      "terminus_type": "business"
    },
    {
      "ea": "0x14029a080",
      "role": "detail/messages read and rollout fallback",
      "terminus_type": "business"
    },
    {
      "ea": "0x140aaebf0",
      "role": "app-server thread metadata request",
      "terminus_type": "process"
    },
    {
      "ea": "0x140aaf5e0",
      "role": "paged turn read with cursor",
      "terminus_type": "process"
    },
    {
      "ea": "0x140216a00",
      "role": "local session detail fallback",
      "terminus_type": "filesystem"
    },
    {
      "ea": "0x1402a1730",
      "role": "rollout read/parse",
      "terminus_type": "filesystem"
    },
    {
      "ea": "0x140aad070",
      "role": "bounded turn read fallback (300)",
      "terminus_type": "process"
    },
    {
      "ea": "0x140a993a0",
      "role": "thread/read and thread/items request delivery",
      "terminus_type": "process"
    },
    {
      "ea": "0x140a99570",
      "role": "write/read matching app-server JSON",
      "terminus_type": "process"
    },
    {
      "ea": "0x140f57690",
      "role": "typed six-field envelope serialization",
      "terminus_type": "response"
    },
    {
      "ea": "0x140ea9b20",
      "role": "Messages exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x140ea9a00",
      "role": "Message exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x140344ef0",
      "role": "Tauri response callback (success/reject)",
      "terminus_type": "response"
    }
  ],
  "windows_specific_notes": [
    "仅 Windows PE 1.2.8 当前挂载输入；SHA-256、39719936 bytes 与 SMB binary SOT 及登记一致。",
    "Windows 本地文件句柄/子进程或 SQLite 路径来自本端反编译；未从 macOS 后端外推。",
    "dim6/live App 对照未执行；CLOSED_STATIC 只标后端静态合同，不升级任何消费门。"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::load_session_messages: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### load_sessions

```json
{
  "command": "load_sessions",
  "module": "sessions-analytics-models",
  "args_and_validation": {
    "parameters": [],
    "injected_state": [
      "managed Repo"
    ],
    "decode_boundary": "required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution."
  },
  "entry_va": "0x14097cc60",
  "poll_or_body_va": "0x140199e90",
  "mode": "tokio_wrapper",
  "return_dto": {
    "wire_type": "JSON object",
    "envelope": {
      "schemaVersion": "i32; success constructor writes 1",
      "success": "boolean; success constructor writes true",
      "code": "string; success value ok",
      "message": "string; success value Success",
      "warnings": "Warning[]; success default []; load_sessions fallback may append warning",
      "data": "Sessions"
    },
    "definitions": {
      "Sessions": {
        "serializer_va": "0x140EA9580",
        "fields": {
          "items": "Session[]",
          "total": "i32"
        }
      },
      "Session": {
        "serializer_va": "0x140EA8E80",
        "fields": {
          "id": "string",
          "threadName": "string",
          "updatedAt": "f64 (non-finite serializes null)",
          "fileSize": "i64|null",
          "filePath": "string|null",
          "projectName": "string|null",
          "projectPath": "string|null",
          "parentSessionId": "string|null",
          "depth": "i32",
          "agentNickname": "string|null",
          "agentRole": "string|null",
          "isArchived": "boolean",
          "excerpt": "string|null",
          "projectPathMissing": "boolean",
          "isConversationThread": "boolean",
          "rolloutMissing": "boolean",
          "displayName": "string|null",
          "preview": "string|null",
          "tokensUsed": "i64|null",
          "model": "string|null",
          "reasoningEffort": "string|null",
          "memoryMode": "string|null",
          "historyMode": "string|null",
          "projectId": "string|null",
          "gitBranch": "string|null",
          "worktreeMigration": "WorktreeMigration|null"
        }
      },
      "WorktreeMigration": {
        "serializer_va": "0x140EA9400",
        "fields": {
          "sourcePath": "string",
          "targetPath": "string",
          "sourceDirty": "boolean",
          "canMigrate": "boolean",
          "blockedReason": "string|null"
        }
      },
      "Warning": {
        "serializer_va": "0x140EB13F0",
        "fields": {
          "code": "string",
          "message": "string"
        }
      }
    },
    "serialization_ea": "0x140f54b40",
    "nullability_rule": "All listed fields are serialized, including Option -> null; Messages.nextCursor alone is skipped when None. Arrays/maps serialize empty values; signed/unsigned widths reflect Windows field writer. f64 non-finite values serialize null."
  },
  "error_paths": {
    "delivery": "Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.",
    "branches": [
      "Repo lock poisoned、join failure、序列化失败均 IPC reject。",
      "app-server 不可用不等于整个命令失败：0x1402015f0 明确附 CODEX_APP_SERVER_UNAVAILABLE warning 并继续本地枚举；本地枚举失败按 native Result 传播。"
    ],
    "resource_boundary": "Repo lock released after cloning input; blocking closure owns captured resources. Completion sends one response; pending poll resumes; completed/poisoned futures are not valid re-entry states. Captured strings/Repo refs and join handles follow native cleanup paths."
  },
  "side_effects": [
    "读取本地目录和会话元数据；可启动/连接 Codex app-server --stdio；无归档/删除 RPC。"
  ],
  "business_terminus": {
    "summary": "先读取 app-server 会话列表并映射；不可用时记录日志并读取本地会话目录/索引，向成功 envelope 附带 CODEX_APP_SERVER_UNAVAILABLE warning；total 与 items 分开编码。 原生 thread/list 使用 recency_at 排序并分页，包含 useStateDbOnly/sourceKinds/modelProviders 等请求项。",
    "execution": "Static decompile/disasm/PE bytes only; no command invoked, no child process or business database touched by this task."
  },
  "callee_chain_to_leaves": [
    {
      "ea": "0x14097cc60",
      "role": "native command poll state machine (not drop glue)",
      "terminus_type": "command"
    },
    {
      "ea": "0x140019e60",
      "role": "blocking spawn",
      "terminus_type": "thread"
    },
    {
      "ea": "0x141bd9d10",
      "role": "task vtable",
      "terminus_type": "vtable"
    },
    {
      "ea": "0x1410a82b0",
      "role": "task run",
      "terminus_type": "async"
    },
    {
      "ea": "0x140a10d50",
      "role": "closure",
      "terminus_type": "async"
    },
    {
      "ea": "0x140199e90",
      "role": "body",
      "terminus_type": "business"
    },
    {
      "ea": "0x1402015f0",
      "role": "app-server first; local fallback with warning",
      "terminus_type": "business"
    },
    {
      "ea": "0x140aa9930",
      "role": "app-server session listing",
      "terminus_type": "process"
    },
    {
      "ea": "0x140215110",
      "role": "project available app-server rows",
      "terminus_type": "business"
    },
    {
      "ea": "0x14020c3c0",
      "role": "local sources session enumeration",
      "terminus_type": "filesystem"
    },
    {
      "ea": "0x140f54b40",
      "role": "typed six-field envelope serialization",
      "terminus_type": "response"
    },
    {
      "ea": "0x140ea9580",
      "role": "Sessions exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x140ea8e80",
      "role": "Session exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x140ea9400",
      "role": "WorktreeMigration exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x140344ef0",
      "role": "Tauri response callback (success/reject)",
      "terminus_type": "response"
    }
  ],
  "windows_specific_notes": [
    "仅 Windows PE 1.2.8 当前挂载输入；SHA-256、39719936 bytes 与 SMB binary SOT 及登记一致。",
    "Windows 本地文件句柄/子进程或 SQLite 路径来自本端反编译；未从 macOS 后端外推。",
    "dim6/live App 对照未执行；CLOSED_STATIC 只标后端静态合同，不升级任何消费门。"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::load_sessions: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### load_skill_backups

```json
{
  "command": "load_skill_backups",
  "module": "supplementary",
  "args_and_validation": {
    "request": {},
    "validation": [
      "No user arguments. Clone configured backup root while holding state lock.",
      "Retain directories with bit 0x10 and not both reparse conditions 0x400 and 0x20000000.",
      "Read and parse metadata.json; require directory basename and backupID to have identical byte length and contents. Invalid records are skipped."
    ]
  },
  "entry_va": "0x140988b20",
  "poll_or_body_va": "0x140f178d0",
  "mode": "tokio_wrapper",
  "return_dto": {
    "envelope": {
      "schemaVersion": "u32 = 1",
      "success": "boolean = true",
      "code": "string = ok",
      "message": "string = success",
      "warnings": "array = []",
      "data": "command-specific object; see data_fields"
    },
    "data_fields": {
      "items": {
        "type": "BackupSummary[]",
        "fields": {
          "id": "string",
          "skillID": "string",
          "name": "string",
          "title": "string|null; key always present",
          "relativePath": "string",
          "backupPath": "string",
          "createdAt": "i64 Unix seconds"
        }
      },
      "total": "u32",
      "rootPath": "string",
      "lastScanAt": "i64 Unix seconds; independent of per-item createdAt"
    },
    "nullability": "All listed keys serialize, including null-valued Option fields; numeric widths describe native serializers, JSON carries numbers."
  },
  "error_paths": {
    "delivery": "Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.",
    "business_discriminants": {
      "2": "IO error: {detail}",
      "3": "JSON error: {detail}",
      "4": "TOML parse error: {detail}",
      "5": "TOML serialize error: {detail}",
      "6": "HTTP error: {detail}",
      "7": "{object} returned HTTP {status}",
      "8": "Not found: {detail}",
      "9": "Invalid data: {detail}",
      "10": "Operation failed: {detail}"
    },
    "mutex": "poisoned lock: another task failed inside",
    "serialization": "Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.",
    "join": "Spawned blocking-task cancellation or panic is formatted from JoinError and rejected; Pending is not an error. Task messages include task {id} was cancelled, task {id} panicked, task {id} panicked with message {message}.",
    "lifecycle": "Entry state machine acquires/clones repository configuration, releases its lock before blocking work, resumes to response/error formatting, and drops captured buffers on completion/cancellation; no scheduler internals treated as business leaves.",
    "command_branches": [
      "State lock poison rejects with poisoned lock: another task failed inside. Join errors reject.",
      "Root metadata probe/enumeration initialization failure returns successful empty items; per-entry metadata read/parse/id mismatch is skipped.",
      "Business-error arm exists in generic wrapper, but no application scanner branch producing it was observed; do not invent a failing disk input for that arm. Serialization errors reject."
    ]
  },
  "side_effects": [
    "Read-only backup enumeration and current timestamp sampling; no create/delete in scanner.",
    "0-1 items bypass sorting; 2-20 use insertion sort and 21+ use long stable sort at 0x140ea60d0. createdAt descending; equal timestamps preserve enumeration order per existing Windows cleanup evidence."
  ],
  "business_terminus": "Filtered backup-list response, including successful empty-list behavior and exact timestamps/nullability.",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140988b20",
      "role": "request/resume; configured root and scan timestamp",
      "terminus_type": "async_handler"
    },
    {
      "ea": "0x140f178d0",
      "role": "enumerate backup folders, validate metadata and sort descending createdAt",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x141826cd0",
      "role": "Windows directory enumeration",
      "terminus_type": "filesystem_read"
    },
    {
      "ea": "0x14182f4d0",
      "role": "read metadata.json",
      "terminus_type": "filesystem_read"
    },
    {
      "ea": "0x140404160",
      "role": "deserialize metadata",
      "terminus_type": "parse"
    },
    {
      "ea": "0x140f57920",
      "role": "envelope serialization",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140eac500",
      "role": "items/total/rootPath/lastScanAt serializer",
      "terminus_type": "response"
    },
    {
      "ea": "0x140eac320",
      "role": "BackupSummary fields and title null serialization",
      "terminus_type": "serialization"
    }
  ],
  "windows_specific_notes": [
    "PE32+ x86-64, independent of macOS. Repository configuration supplies the managed skills root and backup root. CODEX_HOME or Windows Profile-derived .codex is used by recorded Windows path initialization; backup root is codexmate/skill-backups.",
    "Filesystem paths use Windows path-component parsing, UTF-16 filesystem APIs and Windows metadata/reparse attributes; no POSIX-path assumptions."
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::load_skill_backups: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### load_snapshot

```json
{
  "command": "load_snapshot",
  "module": "accounts",
  "args_and_validation": {
    "arguments": {
      "localOnly": {
        "type": "boolean",
        "required": true,
        "nullable": false,
        "reader": "0x140e71e00",
        "default": "none"
      },
      "forceMetadata": {
        "type": "boolean",
        "required": false,
        "nullable": true,
        "reader": "0x140e711b0",
        "default": "None -> false at callsite",
        "validation": "Absent/null maps to Option discriminant 2; full-path callsite takes bit &1, hence default false. localOnly=true chooses the local body and bypasses metadata refresh."
      }
    },
    "serialization": "camelCase keys are read in the Windows entry; no macOS backend extrapolation.",
    "validation_evidence": [
      "0x140e71e00",
      "0x140e711b0",
      "0x140ea89e0",
      "0x140eb0e50"
    ]
  },
  "entry_va": "0x140957e30",
  "poll_or_body_va": "0x1401355a0",
  "mode": "tokio_wrapper_with_verified_business_body",
  "return_dto": {
    "transport": "Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.",
    "encoder": "0x140f55580",
    "fields": {
      "schemaVersion": {
        "type": "integer(i32)=1",
        "nullable": false,
        "optional": false
      },
      "success": {
        "type": "boolean=true",
        "nullable": false,
        "optional": false
      },
      "code": {
        "type": "string=\"ok\"",
        "nullable": false,
        "optional": false
      },
      "message": {
        "type": "string=\"Success\"",
        "nullable": false,
        "optional": false
      },
      "warnings": {
        "type": "Warning[]",
        "nullable": false,
        "optional": false
      },
      "data": {
        "type": "command-specific object",
        "nullable": false,
        "optional": false
      }
    },
    "data": {
      "type": "Snapshot",
      "nullable": false
    },
    "definitions": {
      "Warning": {
        "serializer": "0x140eb13f0",
        "fields": {
          "code": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "message": {
            "type": "string",
            "nullable": false,
            "optional": false
          }
        }
      },
      "Snapshot": {
        "serializer": "0x140ea89e0",
        "fields": {
          "status": {
            "type": "Status",
            "nullable": false,
            "optional": false
          },
          "accounts": {
            "type": "AccountSummary[]",
            "nullable": false,
            "optional": false
          },
          "refreshReport": {
            "type": "RefreshReport",
            "nullable": false,
            "optional": true
          }
        },
        "omission": "refreshReport omitted for None (first qword -1)."
      },
      "Status": {
        "serializer": "0x140eb0e50",
        "fields": {
          "paths": {
            "type": "Paths",
            "nullable": false,
            "optional": false
          },
          "accountCount": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "activeAccountKey": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "lastScanAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": false
          },
          "activeAccount": {
            "type": "AccountSummary|null",
            "nullable": true,
            "optional": false
          },
          "usageSource": {
            "type": "enum(usage,api)",
            "nullable": false,
            "optional": false
          },
          "autoSwitch": {
            "type": "AutoSwitch",
            "nullable": false,
            "optional": false
          },
          "proxy": {
            "type": "NetworkSettingsDto",
            "nullable": false,
            "optional": false
          },
          "apiConnectivity": {
            "type": "ApiConnectivity",
            "nullable": false,
            "optional": false
          },
          "authRevision": {
            "type": "AuthRevision",
            "nullable": false,
            "optional": true
          }
        },
        "omission": "authRevision omitted for None (first qword -1)."
      },
      "Paths": {
        "serializer": "0x140eb0570",
        "fields": {
          "codexHome": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "accountsPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "authPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "registryPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "sessionsPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "launchAgentPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "autoSwitchLogPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "authExists": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "registryExists": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "sessionsExists": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          }
        }
      },
      "AutoSwitch": {
        "serializer": "0x140eb0ad0",
        "fields": {
          "enabled": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "threshold5hPercent": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "thresholdWeeklyPercent": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "serviceLabel": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "serviceState": {
            "type": "enum(running,stopped,notInstalled,unknown)",
            "nullable": false,
            "optional": false
          }
        }
      },
      "NetworkSettingsDto": {
        "serializer": "0x140eb07f0",
        "fields": {
          "mode": {
            "type": "enum(direct,manual)",
            "nullable": false,
            "optional": false
          },
          "url": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          }
        },
        "scope": "Only static serialization types; no machine settings or endpoint values inspected."
      },
      "ApiConnectivity": {
        "serializer": "0x140eb0d30",
        "fields": {
          "usageStatus": {
            "type": "enum(unknown,reachable,unreachable)",
            "nullable": false,
            "optional": false
          },
          "usageLastError": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          }
        }
      },
      "AuthRevision": {
        "serializer": "0x140eb1060",
        "fields": {
          "epoch": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "sequence": {
            "type": "integer(u64)",
            "nullable": false,
            "optional": false
          }
        }
      },
      "AccountSummary": {
        "serializer": "0x140eaf510",
        "fields": {
          "accountKey": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "email": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "alias": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "accountName": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "workspaceName": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "profileName": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "plan": {
            "type": "enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)",
            "nullable": false,
            "optional": false
          },
          "planSource": {
            "type": "enum(jwt,remote,usage)|null",
            "nullable": true,
            "optional": false
          },
          "planObservedAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "authMode": {
            "type": "enum(chatgpt,apikey,session)",
            "nullable": false,
            "optional": false
          },
          "hasActiveSubscription": {
            "type": "boolean|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionExpiresAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionWillRenew": {
            "type": "boolean|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionStatus": {
            "type": "enum(active,inactive,unknown,stale)",
            "nullable": false,
            "optional": false
          },
          "subscriptionSource": {
            "type": "enum(jwt,livePlan,remote)|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionObservedAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "isActive": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "createdAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": false
          },
          "lastUsedAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "lastUsageAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "usageSource": {
            "type": "enum(usage,api)",
            "nullable": false,
            "optional": false
          },
          "primaryWindow": {
            "type": "Window|null",
            "nullable": true,
            "optional": false
          },
          "secondaryWindow": {
            "type": "Window|null",
            "nullable": true,
            "optional": false
          },
          "availableResetCredits": {
            "type": "integer(u32)|null",
            "nullable": true,
            "optional": false
          },
          "tokenStatus": {
            "type": "TokenStatus",
            "nullable": false,
            "optional": true
          }
        },
        "omission": "tokenStatus omitted when its niche discriminant is 2; remaining nullable fields are emitted as null."
      },
      "Window": {
        "serializer": "0x140eb1510",
        "fields": {
          "usedPercent": {
            "type": "number(f64)",
            "nullable": false,
            "optional": false
          },
          "remainingPercent": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "windowMinutes": {
            "type": "integer(i32)|null",
            "nullable": true,
            "optional": false
          },
          "resetsAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          }
        }
      },
      "TokenStatus": {
        "serializer": "0x140eafe50",
        "fields": {
          "kind": {
            "type": "enum(fresh,refreshed,noRefreshToken,refreshReused,refreshFailed)",
            "nullable": false,
            "optional": false
          },
          "credentialGeneration": {
            "type": "string",
            "nullable": false,
            "optional": true
          },
          "accessTokenExpiresAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": true
          }
        },
        "omission": "credentialGeneration is omitted for None; accessTokenExpiresAt is omitted for None; neither is emitted as null by this object serializer."
      },
      "RefreshReport": {
        "serializer": "0x140ea8c70",
        "fields": {
          "revision": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "scope": {
            "type": "enum(full,usage,account)",
            "nullable": false,
            "optional": false
          },
          "accountKey": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "startedAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": false
          },
          "finishedAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": false
          },
          "token": {
            "type": "Stage",
            "nullable": false,
            "optional": false
          },
          "metadata": {
            "type": "Stage",
            "nullable": false,
            "optional": false
          },
          "usage": {
            "type": "Stage",
            "nullable": false,
            "optional": false
          }
        }
      },
      "Stage": {
        "serializer": "0x140ea8b20",
        "fields": {
          "attempted": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "succeeded": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "failed": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "status": {
            "type": "enum(skipped,succeeded,partial,failed)",
            "nullable": false,
            "optional": false
          }
        }
      }
    }
  },
  "error_paths": {
    "request": {
      "condition": "missing required key, wrong JSON type or invalid managed State extraction",
      "mapping": "Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."
    },
    "join": {
      "condition": "spawn_blocking join error / panic / cancellation",
      "mapping": "JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine."
    },
    "serialization": {
      "condition": "JSON encoding fails",
      "mapping": "response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO."
    },
    "business": [
      {
        "condition": "repository mutex poisoned or snapshot preparation fails",
        "mapping": "formatted error string to invoke rejection"
      },
      {
        "condition": "daemon repair fails during repository preparation",
        "warning": "AUTO_SWITCH_DAEMON_REPAIR_FAILED; snapshot may still resolve with warnings."
      },
      {
        "condition": "metadata/credential request failures during full path",
        "mapping": "per-stage refresh report and warning/error fields; whole command failure only where business body returns Err."
      },
      {
        "condition": "progressive state persistence fails",
        "warning": "PROGRESSIVE_STATE_SAVE_FAILED"
      }
    ]
  },
  "side_effects": [
    "Reads repository registry, credential and progressive usage state; assembles status, accounts, optional refreshReport, warnings and auth revision.",
    "⚠ Repository preparation can recover prior account journal/state and repair the Windows auto-switch scheduled task when enabled: 0x140c8a570 -> 0x140f23450 launches schtasks create and verifies installation; failures append AUTO_SWITCH_DAEMON_REPAIR_FAILED instead of claiming pure read-only behavior.",
    "localOnly=true uses 0x1401355a0 -> 0x140c82c90 and does not request metadata refresh.",
    "localOnly=false uses 0x140199b20 -> 0x140182070 -> 0x140ccdf50 to refresh metadata, merge into repository, persist progressive state and build full snapshot; may perform HTTP reads and credential refresh/write."
  ],
  "business_terminus": {
    "description": "Local path builds snapshot from prepared repository; full path refreshes metadata with optional force flag, then persists progressive state and constructs the same Windows DTO.",
    "local_body": "0x1401355a0",
    "full_metadata_body": "0x140199b20 -> 0x140182070",
    "default_forceMetadata": false
  },
  "callee_chain_to_leaves": [
    {
      "ea": "0x140957e30",
      "role": "Tauri argument extraction and async poll/JoinHandle completion",
      "terminus_type": "command_entry"
    },
    {
      "ea": "0x1401355a0",
      "role": "Verified Windows business body",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140c82c90",
      "role": "local snapshot builder",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140199b20",
      "role": "full metadata blocking closure",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140182070",
      "role": "metadata refresh orchestration",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140ccdf50",
      "role": "metadata per-account refresh",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140c8a570",
      "role": "repository preparation and warning aggregation",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140f23450",
      "role": "Windows schtasks create/verify repair",
      "terminus_type": "windows_process"
    },
    {
      "ea": "0x140c8f800",
      "role": "merge and persist progressive state",
      "terminus_type": "filesystem_write"
    },
    {
      "ea": "0x140ca44e0",
      "role": "status field construction",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140f09300",
      "role": "snapshot envelope",
      "terminus_type": "response"
    },
    {
      "ea": "0x140f55580",
      "role": "snapshot encoder",
      "terminus_type": "serialization"
    }
  ],
  "windows_specific_notes": [
    "本轮证据只来自 AiMaMi 1.2.8 win64.exe，SHA-256 与 39719936 字节已活体验证。",
    "Windows repository mutex uses InterlockedCompareExchange8, poison handling and WakeByAddressSingle; OS handle owners close with CloseHandle on success/error paths.",
    "未运行目标 App 业务命令；静态读 IDA 不等同于真实 App 对照。"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::load_snapshot: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: load_snapshot /return_dto/definitions/AutoSwitch/fields/serviceState/type: enum(running,stopped,notInstalled,unknown)",
    "accepted_unknown: load_snapshot /return_dto/definitions/ApiConnectivity/fields/usageStatus/type: enum(unknown,reachable,unreachable)",
    "accepted_unknown: load_snapshot /return_dto/definitions/AccountSummary/fields/plan/type: enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)",
    "accepted_unknown: load_snapshot /return_dto/definitions/AccountSummary/fields/subscriptionStatus/type: enum(active,inactive,unknown,stale)"
  ]
}
```

### load_thread_analytics

```json
{
  "command": "load_thread_analytics",
  "module": "sessions-analytics-models",
  "args_and_validation": {
    "parameters": [
      {
        "name": "force",
        "type": "boolean",
        "required": false,
        "nullable": true,
        "default": false,
        "validation": "optional bool; None tag 2 low-bit false"
      }
    ],
    "injected_state": [
      "managed Repo"
    ],
    "decode_boundary": "required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution."
  },
  "entry_va": "0x1409b0700",
  "poll_or_body_va": "0x14019a350",
  "mode": "tokio_wrapper",
  "return_dto": {
    "wire_type": "JSON object",
    "envelope": {
      "schemaVersion": "i32; success constructor writes 1",
      "success": "boolean; success constructor writes true",
      "code": "string; success value ok",
      "message": "string; success value Success",
      "warnings": "Warning[]; success default []; load_sessions fallback may append warning",
      "data": "ThreadAnalytics"
    },
    "definitions": {
      "ThreadAnalytics": {
        "serializer_va": "0x1401C6ED0",
        "fields": {
          "items": "ThreadUsage[]",
          "generation": "i64",
          "snapshotId": "string",
          "status": "AnalyticsStatus"
        }
      },
      "ThreadUsage": {
        "serializer_va": "0x1401C6890",
        "fields": {
          "id": "string",
          "input": "i64|null",
          "cached": "i64|null",
          "output": "i64|null",
          "reasoning": "i64|null",
          "total": "i64|null",
          "turns": "u64|null",
          "completedTurns": "u64|null",
          "calls": "u64|null",
          "partial": "boolean",
          "tokenPartial": "boolean",
          "models": "ModelTokens[]",
          "coverageIssues": "CoverageIssue[]"
        }
      },
      "ModelTokens": {
        "serializer_va": "0x1401C7190",
        "fields": {
          "model": "string",
          "tokens": "i64"
        }
      },
      "CoverageIssue": {
        "serializer_va": "0x140C613E0",
        "type": "string enum",
        "values": [
          "record_format",
          "record_timestamp",
          "thread_identity",
          "turn_identity",
          "history_boundary",
          "token_fields",
          "token_coverage",
          "tool_records",
          "change_details",
          "change_path",
          "tracking_limit",
          "oversized_record",
          "source_pending",
          "source_read_failed",
          "missing_history",
          "count_overflow",
          "legacy_unclassified"
        ]
      },
      "AnalyticsStatus": {
        "serializer_va": "0x1401C40C0",
        "fields": {
          "indexing": "boolean",
          "incomplete": "boolean",
          "scanComplete": "boolean",
          "scannedFiles": "u64",
          "totalFiles": "u64",
          "updatedAt": "i64|null",
          "error": "string|null"
        }
      },
      "Warning": {
        "serializer_va": "0x140EB13F0",
        "fields": {
          "code": "string",
          "message": "string"
        }
      }
    },
    "serialization_ea": "0x140f5cfc0",
    "nullability_rule": "All listed fields are serialized, including Option -> null; Messages.nextCursor alone is skipped when None. Arrays/maps serialize empty values; signed/unsigned widths reflect Windows field writer. f64 non-finite values serialize null."
  },
  "error_paths": {
    "delivery": "Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.",
    "branches": [
      "force 非 boolean → IPC reject。",
      "analytics index changed while opening / analytics index changed while reading、SQL/schema/IO 错误。",
      "join failure 前缀 thread analytics worker failed:；锁中毒为格式化错误。"
    ],
    "resource_boundary": "Repo lock released after cloning input; blocking closure owns captured resources. Completion sends one response; pending poll resumes; completed/poisoned futures are not valid re-entry states. Captured strings/Repo refs and join handles follow native cleanup paths."
  },
  "side_effects": [
    "缓存初始化/投影内存更新。",
    "⚠ active 门通过时可启动索引 worker 并 DELETE/UPSERT 缓存文件/事实表。"
  ],
  "business_terminus": {
    "summary": "读取索引并维护线程投影快照，按 priority/source 事实胜出规则聚合 usage、模型与 coverageIssues；返回 items、generation、snapshotId、status，force 仍受 active 门控制。",
    "execution": "Static decompile/disasm/PE bytes only; no command invoked, no child process or business database touched by this task.",
    "worker_gate": "0x1402bf760: active required; refresh active timestamp, 75-second active window; force skips the >=25-second refresh interval only; CAS running flag prevents duplicate worker. Spawn failure clears running and stores index_worker_unavailable. Worker finishing sets index_update_failed on failure; disabling is observed at file-list end, not immediate cancellation."
  },
  "callee_chain_to_leaves": [
    {
      "ea": "0x1409b0700",
      "role": "native command poll state machine (not drop glue)",
      "terminus_type": "command"
    },
    {
      "ea": "0x14001c260",
      "role": "blocking spawn",
      "terminus_type": "thread"
    },
    {
      "ea": "0x141bda0d0",
      "role": "task vtable",
      "terminus_type": "vtable"
    },
    {
      "ea": "0x1410b0780",
      "role": "run",
      "terminus_type": "async"
    },
    {
      "ea": "0x140a13a50",
      "role": "closure",
      "terminus_type": "async"
    },
    {
      "ea": "0x14019a350",
      "role": "force low-bit body",
      "terminus_type": "business"
    },
    {
      "ea": "0x1402ca1d0",
      "role": "snapshot projection generation",
      "terminus_type": "business"
    },
    {
      "ea": "0x1402cb870",
      "role": "winning facts / per-thread usage / coverage",
      "terminus_type": "sqlite"
    },
    {
      "ea": "0x1402c0a30",
      "role": "cache initialization",
      "terminus_type": "filesystem"
    },
    {
      "ea": "0x1402bf760",
      "role": "conditional worker spawn",
      "terminus_type": "thread"
    },
    {
      "ea": "0x1402c76c0",
      "role": "index status",
      "terminus_type": "response"
    },
    {
      "ea": "0x140f5cfc0",
      "role": "typed six-field envelope serialization",
      "terminus_type": "response"
    },
    {
      "ea": "0x1401c6ed0",
      "role": "ThreadAnalytics exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x1401c6890",
      "role": "ThreadUsage exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x1401c7190",
      "role": "ModelTokens exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x140c613e0",
      "role": "CoverageIssue exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x1401c40c0",
      "role": "AnalyticsStatus exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x140344ef0",
      "role": "Tauri response callback (success/reject)",
      "terminus_type": "response"
    }
  ],
  "windows_specific_notes": [
    "仅 Windows PE 1.2.8 当前挂载输入；SHA-256、39719936 bytes 与 SMB binary SOT 及登记一致。",
    "Windows 本地文件句柄/子进程或 SQLite 路径来自本端反编译；未从 macOS 后端外推。",
    "dim6/live App 对照未执行；CLOSED_STATIC 只标后端静态合同，不升级任何消费门。"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::load_thread_analytics: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### load_thread_analytics_detail

```json
{
  "command": "load_thread_analytics_detail",
  "module": "sessions-analytics-models",
  "args_and_validation": {
    "parameters": [
      {
        "name": "sessionId",
        "type": "string",
        "required": true,
        "nullable": false,
        "validation": "UTF-8 byte length 1..128; reject Unicode controls U+0000..001F and U+007F..009F"
      },
      {
        "name": "snapshotId",
        "type": "string",
        "required": false,
        "nullable": true,
        "default": null,
        "validation": "when present length 1..128 and same control-character rejection"
      }
    ],
    "injected_state": [
      "managed Repo"
    ],
    "decode_boundary": "required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution."
  },
  "entry_va": "0x1409ac750",
  "poll_or_body_va": "0x14019a650",
  "mode": "tokio_wrapper",
  "return_dto": {
    "wire_type": "JSON object",
    "envelope": {
      "schemaVersion": "i32; success constructor writes 1",
      "success": "boolean; success constructor writes true",
      "code": "string; success value ok",
      "message": "string; success value Success",
      "warnings": "Warning[]; success default []; load_sessions fallback may append warning",
      "data": "ThreadDetail"
    },
    "definitions": {
      "ThreadDetail": {
        "serializer_va": "0x1401C7020",
        "fields": {
          "item": "ThreadDetailItem|null",
          "generation": "i64",
          "snapshotId": "string|null",
          "pending": "boolean",
          "status": "AnalyticsStatus"
        }
      },
      "ThreadDetailItem": {
        "serializer_va": "0x1401C6DB0",
        "fields": {
          "usage": "ThreadUsage",
          "timeline": "TimelinePoint[]",
          "tools": "ToolCount[]"
        }
      },
      "ThreadUsage": {
        "serializer_va": "0x1401C6890",
        "fields": {
          "id": "string",
          "input": "i64|null",
          "cached": "i64|null",
          "output": "i64|null",
          "reasoning": "i64|null",
          "total": "i64|null",
          "turns": "u64|null",
          "completedTurns": "u64|null",
          "calls": "u64|null",
          "partial": "boolean",
          "tokenPartial": "boolean",
          "models": "ModelTokens[]",
          "coverageIssues": "CoverageIssue[]"
        }
      },
      "ModelTokens": {
        "serializer_va": "0x1401C7190",
        "fields": {
          "model": "string",
          "tokens": "i64"
        }
      },
      "CoverageIssue": {
        "serializer_va": "0x140C613E0",
        "type": "string enum",
        "values": [
          "record_format",
          "record_timestamp",
          "thread_identity",
          "turn_identity",
          "history_boundary",
          "token_fields",
          "token_coverage",
          "tool_records",
          "change_details",
          "change_path",
          "tracking_limit",
          "oversized_record",
          "source_pending",
          "source_read_failed",
          "missing_history",
          "count_overflow",
          "legacy_unclassified"
        ]
      },
      "TimelinePoint": {
        "serializer_va": "0x1401C6C90",
        "fields": {
          "date": "string",
          "total": "i64"
        }
      },
      "ToolCount": {
        "serializer_va": "0x1401C6B70",
        "fields": {
          "name": "string",
          "count": "u64"
        }
      },
      "AnalyticsStatus": {
        "serializer_va": "0x1401C40C0",
        "fields": {
          "indexing": "boolean",
          "incomplete": "boolean",
          "scanComplete": "boolean",
          "scannedFiles": "u64",
          "totalFiles": "u64",
          "updatedAt": "i64|null",
          "error": "string|null"
        }
      },
      "Warning": {
        "serializer_va": "0x140EB13F0",
        "fields": {
          "code": "string",
          "message": "string"
        }
      }
    },
    "serialization_ea": "0x140f5d250",
    "nullability_rule": "All listed fields are serialized, including Option -> null; Messages.nextCursor alone is skipped when None. Arrays/maps serialize empty values; signed/unsigned widths reflect Windows field writer. f64 non-finite values serialize null."
  },
  "error_paths": {
    "delivery": "Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.",
    "branches": [
      "invalid thread identity；invalid snapshot identity。",
      "analytics index identity unavailable or changed；analytics index changed while reading；SQL/cache errors。",
      "join failure 前缀 thread analytics worker failed:；锁中毒及参数类型错误 IPC reject。"
    ],
    "resource_boundary": "Repo lock released after cloning input; blocking closure owns captured resources. Completion sends one response; pending poll resumes; completed/poisoned futures are not valid re-entry states. Captured strings/Repo refs and join handles follow native cleanup paths."
  },
  "side_effects": [
    "只读投影与缓存 generation；必要时初始化 analytics-v3.sqlite；本命令没有调用 0x1402bf760 直接启动 worker。"
  ],
  "business_terminus": {
    "summary": "对指定线程和可选 snapshot 读取当前投影详情；缓存身份/generation 前后核对；未匹配或未准备好时保留 item=null、pending 与 snapshotId 可空分支，而不是伪造空详情。",
    "execution": "Static decompile/disasm/PE bytes only; no command invoked, no child process or business database touched by this task."
  },
  "callee_chain_to_leaves": [
    {
      "ea": "0x1409ac750",
      "role": "native command poll state machine (not drop glue)",
      "terminus_type": "command"
    },
    {
      "ea": "0x14001cb60",
      "role": "blocking spawn",
      "terminus_type": "thread"
    },
    {
      "ea": "0x141bda1c0",
      "role": "vtable",
      "terminus_type": "vtable"
    },
    {
      "ea": "0x1410b26b0",
      "role": "run",
      "terminus_type": "async"
    },
    {
      "ea": "0x140a14340",
      "role": "closure",
      "terminus_type": "async"
    },
    {
      "ea": "0x14019a650",
      "role": "body",
      "terminus_type": "business"
    },
    {
      "ea": "0x1402c8950",
      "role": "identity checks / snapshot lookup / pending result",
      "terminus_type": "business"
    },
    {
      "ea": "0x1402c0a30",
      "role": "cache initialization",
      "terminus_type": "filesystem"
    },
    {
      "ea": "0x1402be860",
      "role": "generation SQL",
      "terminus_type": "sqlite"
    },
    {
      "ea": "0x1402c0950",
      "role": "shared projection snapshot",
      "terminus_type": "memory"
    },
    {
      "ea": "0x140b97270",
      "role": "thread lookup in snapshot",
      "terminus_type": "memory"
    },
    {
      "ea": "0x1402e60d0",
      "role": "clone usage/timeline/tools",
      "terminus_type": "response"
    },
    {
      "ea": "0x140f5d250",
      "role": "typed six-field envelope serialization",
      "terminus_type": "response"
    },
    {
      "ea": "0x1401c7020",
      "role": "ThreadDetail exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x1401c6db0",
      "role": "ThreadDetailItem exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x1401c6890",
      "role": "ThreadUsage exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x1401c7190",
      "role": "ModelTokens exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x140c613e0",
      "role": "CoverageIssue exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x1401c6c90",
      "role": "TimelinePoint exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x1401c6b70",
      "role": "ToolCount exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x1401c40c0",
      "role": "AnalyticsStatus exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x140344ef0",
      "role": "Tauri response callback (success/reject)",
      "terminus_type": "response"
    }
  ],
  "windows_specific_notes": [
    "仅 Windows PE 1.2.8 当前挂载输入；SHA-256、39719936 bytes 与 SMB binary SOT 及登记一致。",
    "Windows 本地文件句柄/子进程或 SQLite 路径来自本端反编译；未从 macOS 后端外推。",
    "dim6/live App 对照未执行；CLOSED_STATIC 只标后端静态合同，不升级任何消费门。"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::load_thread_analytics_detail: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### merge_mystery_unlock_grants

```json
{
  "command": "merge_mystery_unlock_grants",
  "module": "supplementary",
  "args_and_validation": {
    "wire_arguments": {
      "grants": {
        "type": "Array<{route:string,expiresAtMs?:i64|null}>",
        "required": true,
        "nullable": false
      }
    },
    "validation": "grants required array; route required string; expiresAtMs missing/null=>None otherwise signed i64; duplicate fields/wrong types rejected; recognized trimmed routes and expiry None or >now_ms retained Allowlist checks trimmed route text, while map key and serialized route retain the original string bytes; deduplication is by that stored key."
  },
  "entry_va": "0x140663c20",
  "poll_or_body_va": "0x1407e06a0",
  "mode": "dispatcher_direct",
  "return_dto": {
    "type": "MysteryUnlockGrant[]",
    "nullable": false,
    "encoder": "0x1403ead40",
    "envelope": "Plain JSON array",
    "definitions": {
      "MysteryUnlockGrant": {
        "serializer": "0x140c5d610",
        "fields": {
          "route": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "expiresAtMs": {
            "type": "i64|null",
            "nullable": true,
            "optional": false
          }
        }
      }
    },
    "nullability": "route nonnull; expiresAtMs always emitted integer|null"
  },
  "error_paths": {
    "transport": "IPC rejection; successful responses are not wrapped in a fabricated success=false envelope",
    "branches": [
      {
        "condition": "typed application state unavailable",
        "path": "native typed state lookup -> 0x141a878e0 -> 0x140344ef0 request rejection; business helper is not called"
      },
      {
        "condition": "settings mutex poisoned",
        "message": "poisoned lock: another task failed inside",
        "path": "business helper formats String error, unlocks and wakes Windows waiter"
      },
      {
        "condition": "settings IO or parse/shape failure",
        "messages": [
          "Cannot read settings.json: expected an object",
          "Cannot read settings.json: invalid settings format"
        ],
        "path": "0x140c7a190 -> typed storage error -> Display String -> command rejection"
      },
      {
        "condition": "settings persistence failure on a write branch",
        "path": "0x140c7ad10 serialization/create-parent/atomic-write error propagates through Display String; no successful command result is delivered"
      },
      {
        "condition": "response serialization failure",
        "path": "serializer Err -> Display -> invoke reject; success branch uses resolve"
      }
    ]
  },
  "side_effects": [
    "⚠ Writes merged/filtered/deduplicated/sorted grants to settings.json; incoming replaces existing route, not maximum expiry selection",
    "Persistence failure rejects and drops prepared return vector; no external request"
  ],
  "business_terminus": "Validate -> merge by route -> filter expiry -> sort -> atomic persist -> array resolve",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140663c20",
      "role": "decode required vector before mutation",
      "terminus_type": "ipc_argument"
    },
    {
      "ea": "0x1403dfe20",
      "role": "deserialize grants vector via 0x140bc2a70",
      "terminus_type": "argument_deserialization"
    },
    {
      "ea": "0x140527350",
      "role": "required route:string and expiresAtMs Option<i64>; duplicate/type errors",
      "terminus_type": "argument_validation"
    },
    {
      "ea": "0x1407e06a0",
      "role": "lock settings, map storage error",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140c999c0",
      "role": "existing then incoming route-map insertion, filter expiry, sort, persist",
      "terminus_type": "grant_merge"
    },
    {
      "ea": "0x140a92bc0",
      "role": "map insertion replaces exact stored route key; trimming is only allowlist validation",
      "terminus_type": "business_leaf"
    },
    {
      "ea": "0x140c7a190",
      "role": "load settings.json, absent-file defaults and typed/object validation",
      "terminus_type": "fs_read_json"
    },
    {
      "ea": "0x140c7ad10",
      "role": "serialize settings, create parent if needed and propagate writer errors",
      "terminus_type": "fs_write_json"
    },
    {
      "ea": "0x140e42c20",
      "role": "temporary file write/flush and replacement orchestration",
      "terminus_type": "fs_atomic_write"
    },
    {
      "ea": "0x140e437a0",
      "role": "MoveFileExW(temp,target,9); replacement retry/error handling",
      "terminus_type": "win32_file_replace"
    },
    {
      "ea": "0x140307de0",
      "role": "convert command Result to JSON and resolve/reject transport",
      "terminus_type": "ipc_response"
    },
    {
      "ea": "0x1403ead40",
      "role": "serialize exact Windows DTO",
      "terminus_type": "json_serialization"
    }
  ],
  "windows_specific_notes": [
    "Same Windows allowlist as getter; missing file defaults to empty; no runtime modification performed"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::merge_mystery_unlock_grants: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### migrate_session_worktree

```json
{
  "command": "migrate_session_worktree",
  "module": "sessions-analytics-models",
  "args_and_validation": {
    "request_fields": {
      "sessionId": {
        "type": "string",
        "nullable": false,
        "required": true,
        "default": "none"
      }
    },
    "injected_states": [
      "repo",
      "mutationGate"
    ],
    "validation": [
      "Required nonnullable String; trimmed nonempty sessionId and existing session.",
      "Mutation gate, desktop-exit and empty external-writer scan; session must be recognized as temporary Codex worktree and have canMigrate eligibility, source/target paths and no blocking reason.",
      "thread/fork response must contain nonempty new thread ID distinct from source, and returned working directory must equal target after Windows path normalization via 0x140aa9850."
    ]
  },
  "entry_va": "0x140967fe0",
  "poll_or_body_va": "0x14013a100",
  "mode": "tokio_wrapper",
  "return_dto": {
    "ipc_success": "resolved JSON object",
    "fields": {
      "schemaVersion": {
        "type": "i32 / JSON integer",
        "nullable": false,
        "value": 1
      },
      "success": {
        "type": "boolean",
        "nullable": false,
        "value": true
      },
      "code": {
        "type": "string",
        "nullable": false,
        "value": "ok"
      },
      "message": {
        "type": "string",
        "nullable": false,
        "value": "Success"
      },
      "warnings": {
        "type": "array<{code:string,message:string}>",
        "nullable": false,
        "empty_except": "delete_sessions may carry post-delete catalog warnings"
      },
      "data": {
        "type": "object",
        "nullable": false,
        "fields": {
          "sessionId": {
            "type": "string",
            "nullable": false
          },
          "newSessionId": {
            "type": "string",
            "nullable": false
          },
          "sourcePath": {
            "type": "string",
            "nullable": false
          },
          "targetPath": {
            "type": "string",
            "nullable": false
          },
          "sourcePreserved": {
            "type": "boolean",
            "nullable": false
          }
        }
      }
    },
    "serializer_eas": [
      "0x140f0b140",
      "0x140f58d70",
      "0x140eab750"
    ],
    "integer_note": "i32/i64 are observed signed formatter widths; JSON carries numbers. All listed keys emitted; nullable fields emit null rather than omission.",
    "error_return": "IPC rejected string, distinct from resolved success envelope"
  },
  "error_paths": [
    {
      "condition": "Injected state missing, required argument missing/null/wrong type",
      "mapping": "Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error."
    },
    {
      "condition": "Business Result Err, join failure or JSON serialization failure",
      "mapping": "Format error through 0x140f52790 or 0x1415e8990; 0x140344ef0 delivers IPC rejection. Success serializes concrete envelope and resolves; business errors are not fabricated success=false DTOs."
    },
    {
      "condition": "Command-specific business or per-item failure",
      "details": [
        "WORKTREE_MIGRATION_REQUIRES_CODEX_EXIT: 请先完全退出 ChatGPT 后再创建主仓库副本",
        "线程 ID 不能为空; 未找到对应线程; 该线程不是 Codex 临时 worktree 线程，无需创建主仓库副本; 该线程当前不能安全创建主仓库副本 or recorded blockedReason.",
        "目标工作目录不能为空; ChatGPT app-server 返回的工作目录与目标不一致：<path>; ChatGPT app-server 未返回有效的新线程 ID; official RPC/response decoding failure propagates."
      ],
      "partial_failure": "Array members retained with successful members; resolved envelope remains success=true on Result Ok even if failed array nonempty."
    }
  ],
  "side_effects": [
    "Official thread/fork request contains threadId, cwd and excludeTurns=true, timeout 120; creates main-workspace thread copy, sourcePreserved=true on successful result.",
    "No client source deletion or source-file rename-overwrite on this branch. Mutation/process guards protect call initiation, but no local backup/rollback journal, WAL checkpoint gate or dry-run argument observed."
  ],
  "business_terminus": "0x140ab5d10 resolves session migration metadata -> compatible initialized local app-server -> thread/fork -> ThreadReadResponse decoder -> new-ID and target-cwd verification -> return source/new IDs and both paths while preserving source.",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140967fe0",
      "role": "Native argument/state extraction, async poll/resume, blocking-task submission and resolver",
      "terminus_type": "async_poll"
    },
    {
      "ea": "0x14001b660",
      "role": "Typed blocking-task allocation; captured business payload, not scheduler terminus",
      "terminus_type": "spawn_binding"
    },
    {
      "ea": "0x14013a100",
      "role": "Actual captured business closure body; recovered from typed task/vtable callsite",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140ab5d10",
      "role": "0x140ab5d10 resolves session migration metadata -> compatible initialized local app-server -> thread/fork -> ThreadReadResponse decoder -> new-ID and target-cwd verification -> return source/new IDs and both paths while preserving source.",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x14020aed0",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140a9ac90",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140a993a0",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140a99570",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140aa9850",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140f0b140",
      "role": "Construct schemaVersion=1, success=true, code=ok, message=Success envelope; preserve delete warnings",
      "terminus_type": "response_constructor"
    },
    {
      "ea": "0x140f58d70",
      "role": "Serialize exact top-level envelope fields",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140eab750",
      "role": "Serialize command-specific data fields with types/nullability",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140344ef0",
      "role": "IPC resolve/reject delivery",
      "terminus_type": "ipc_response"
    }
  ],
  "windows_specific_notes": [
    "Evidence only from currently mounted AiMaMi 1.2.8 Windows PE and matching SMB binary; no macOS backend inference.",
    "Native Windows process enumeration and poisoned-lock handling retained where present; source reads and static decompilation only, no real command invocation.",
    "No IDB mutations, dirtree changes or idb_save; no App visual/runtime acceptance performed."
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::migrate_session_worktree: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### mutate_antigravity_accounts

```json
{
  "command": "mutate_antigravity_accounts",
  "module": "antigravity",
  "args_and_validation": {
    "action": {
      "type": "internally tagged enum Action; required kind",
      "variants": {
        "import": {},
        "syncCurrent": {},
        "open": {},
        "refresh": {
          "id": "Option<String>"
        },
        "autoRefresh": {},
        "switch": {
          "id": "String"
        },
        "alias": {
          "id": "String",
          "alias": "String"
        },
        "remove": {
          "id": "String"
        },
        "interval": {
          "interval": "manual | seconds30 | minute1 | minutes3 | minutes5"
        },
        "refreshScope": {
          "enabled": "bool"
        },
        "enhancements": {
          "settings": "Enhancements"
        },
        "setDesktopMode": {
          "enabled": "bool"
        },
        "resolveDesktopRestart": {
          "ticket": "String",
          "confirm": "bool"
        },
        "recover": {},
        "keepCurrent": {}
      }
    },
    "validation": "0x140C2F1E0 → kind decoder 0x140BC4070 accepts precisely fifteen variants; each struct visitor validates required fields, types and duplicates; alias is trimmed/validated; path resolver must succeed; operation/settings locks acquired before dispatch; pending recovery rejects incompatible actions",
    "definitions": {
      "Enhancements": {
        "crystals": "bool",
        "spotlight": "bool",
        "ignoredNative": "enum string: chinese | composer"
      }
    }
  },
  "entry_va": "0x14095f740",
  "poll_or_body_va": "0x14012f3d0",
  "mode": "tokio_wrapper",
  "return_dto": {
    "envelope": {
      "schemaVersion": "u32; non-null; constructors use 1",
      "success": "bool; non-null",
      "code": "String; non-null",
      "message": "String; non-null",
      "warnings": "Vec<String>; non-null",
      "data": "per-command type; non-null on successful business result"
    },
    "data": {
      "warnings": "Vec<String>; always serialized",
      "importedAccountId": "Option<String>; absent when None",
      "restartTicket": "Option<String>; absent when None",
      "refreshReport": "Option<RefreshReport>; absent when None",
      "refreshError": "Option<String>; absent when None"
    },
    "definitions": {
      "RefreshReport": {
        "token": "RefreshCounts",
        "metadata": "RefreshCounts",
        "usage": "RefreshCounts"
      },
      "RefreshCounts": {
        "attempted": "u64",
        "succeeded": "u64",
        "failed": "u64"
      }
    },
    "serialization_eas": [
      "0x140f5ac00",
      "0x140c608a0",
      "0x140c60780",
      "0x140c60660"
    ],
    "success_values": {
      "schemaVersion": 1,
      "success": true,
      "code": "ok",
      "message": "success"
    }
  },
  "error_paths": {
    "envelope": "Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result",
    "argument": "invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic",
    "serialization": "serializer Result error is formatted and sent as reject string via 0x140344ef0",
    "business": [
      "ANTIGRAVITY_DATA_DIR: path resolution",
      "ANTIGRAVITY_WORKER: join failure",
      "ANTIGRAVITY_BUSY: operation/settings lock error",
      "ANTIGRAVITY_RECOVERY_REQUIRED: pending recovery and incompatible action",
      "ANTIGRAVITY_ALIAS_INVALID: invalid normalized alias",
      "ANTIGRAVITY_VAULT_CLEANUP: remove credential cleanup fails",
      "ANTIGRAVITY_CLIENT_NOT_INSTALLED: client missing for client operations",
      "ANTIGRAVITY_NOT_SIGNED_IN: import/sync requires current native credentials",
      "ANTIGRAVITY_CLIENT_REOPEN: reopen failure",
      "ANTIGRAVITY_EXTERNAL_LOGIN_CHANGED: observed native fingerprint changed",
      "underlying registry/vault/HTTP errors propagate; refresh failures may be represented in refreshReport/refreshError rather than IPC rejection"
    ]
  },
  "side_effects": [
    "⚠ import/sync/switch/recover/keepCurrent can replace saved/current credential state",
    "⚠ remove deletes selected registry/vault account material",
    "alias/interval/refreshScope/enhancements persist settings; refresh actions update metadata/quota caches",
    "⚠ setDesktopMode and resolveDesktopRestart coordinate native client restart; open invokes client launch",
    "snapshot is reread after mutation; cache/event synchronization occurs at 0x140F1EF40"
  ],
  "business_terminus": "action parser → locked worker 0x14012f3d0 → fifteen-way core dispatcher 0x140bf7ab0 → registry/vault/client operations → Outcome serializer",
  "callee_chain_to_leaves": [
    {
      "ea": "0x14095f740",
      "role": "Tauri async arm and action extraction",
      "terminus_type": "async_body"
    },
    {
      "ea": "0x140c2f1e0",
      "role": "Action deserializer",
      "terminus_type": "validation"
    },
    {
      "ea": "0x140bc4070",
      "role": "15 kind tags verified from string pointer table 0x141C46930",
      "terminus_type": "validation"
    },
    {
      "ea": "0x14012f3d0",
      "role": "operation lock, settings snapshot, mutation and reload",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140bf7ab0",
      "role": "fifteen-way business dispatch; local actions before HTTP client construction",
      "terminus_type": "business_dispatch"
    },
    {
      "ea": "0x140bc88a0",
      "role": "persist local registry mutations",
      "terminus_type": "filesystem"
    },
    {
      "ea": "0x140c3a7e0",
      "role": "credential cleanup for remove",
      "terminus_type": "credential_store"
    },
    {
      "ea": "0x140bfb390",
      "role": "read current client/account snapshot",
      "terminus_type": "filesystem"
    },
    {
      "ea": "0x140f1ef40",
      "role": "invalidate/update account-related cache and events",
      "terminus_type": "state"
    },
    {
      "ea": "0x140c608a0",
      "role": "Outcome fields and absent-option branches",
      "terminus_type": "response"
    },
    {
      "ea": "0x140f5ac00",
      "role": "outer response serialization",
      "terminus_type": "response"
    },
    {
      "ea": "0x140344ef0",
      "role": "IPC resolver",
      "terminus_type": "ipc"
    }
  ],
  "windows_specific_notes": "Windows PE only; static analysis; no execution of the command.",
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::mutate_antigravity_accounts: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### open_path

```json
{
  "command": "open_path",
  "module": "supplementary",
  "args_and_validation": {
    "path": {
      "type": "string",
      "required": true,
      "nullable": false
    },
    "validation": "对象需 path；缺 key、bytes payload、非 string 拒绝；没有 body 级路径存在/目录/规范化校验"
  },
  "entry_va": "0x1407e38b0",
  "poll_or_body_va": "0x1407e38b0",
  "mode": "dispatcher_direct",
  "return_dto": {
    "transport": "resolve JSON null / reject OS error string",
    "type": "null",
    "nullable": true,
    "encoder": "0x14030f4d0"
  },
  "error_paths": {
    "transport": "reject string (type tag 3); resolver discriminant 1, success 0",
    "serialization": "JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO",
    "resolver_ea": "0x140344ef0",
    "argument": "invalid args `path` for command `open_path`: command open_path missing required key path；bytes payload 对应 expected a value for key path but the IPC call used a bytes payload",
    "spawn": "CreateProcessW 失败 → 系统消息 (os error <decimal>)；格式化失败 panic",
    "success": "只检查进程创建，关闭线程/进程及相关句柄；关闭返回值忽略"
  },
  "side_effects": [
    "⚠ 创建 Explorer 进程并请求打开用户提供路径；业务执行0次。"
  ],
  "business_terminus": "Explorer spawn 成功返回 null；不等待或验证资源管理器实际显示。",
  "callee_chain_to_leaves": [
    {
      "ea": "0x14066f370",
      "role": "dispatcher 提取 path string，命中后0x140673880调用 body",
      "terminus_type": "validation"
    },
    {
      "ea": "0x1407e38b0",
      "role": "Command(explorer)，追加 path 为单一 argv，creation_flags=0x08000000",
      "terminus_type": "business"
    },
    {
      "ea": "0x14181b030",
      "role": "追加 OsString 参数，未见环境变量/~ 展开",
      "terminus_type": "argument"
    },
    {
      "ea": "0x14181e8b0",
      "role": "spawn",
      "terminus_type": "process"
    },
    {
      "ea": "0x141819cad",
      "role": "既有 Windows 原生证据 CreateProcessW callsite",
      "terminus_type": "os_process"
    },
    {
      "ea": "0x14030f4d0",
      "role": "成功 null / 失败 string",
      "terminus_type": "response"
    },
    {
      "ea": "0x140344ef0",
      "role": "resolve/reject callback",
      "terminus_type": "response"
    }
  ],
  "windows_specific_notes": [
    "仅当前 Windows PE 静态证据；未执行目标业务命令，未做 GUI 或动态行为验收。",
    "CLOSED_STATIC 仅指本命令静态合同；不提升 consumer/strict/implementation 门。",
    "响应终止于 Tauri resolve/reject 回调契约；实际跨 WebView 消息投递不在静态结论内。",
    "常量 explorer 精确8字节@0x141bcd588；Windows executable 搜索由 std process spawn 完成。",
    "path 直接复制为单个 OsString argv；未调用 shell/cmd，不展开 %VAR%、$VAR、~；相对路径由子进程/Windows 当前目录处理，未 canonicalize。"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::open_path: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### preview_account_import

```json
{
  "command": "preview_account_import",
  "module": "accounts",
  "args_and_validation": {
    "arguments": {
      "filePath": {
        "type": "string",
        "required": true,
        "nullable": false,
        "reader": "0x140e71a80",
        "default": "none",
        "validation": "Regular-file metadata/opened-handle validation; max 10 MiB; kind aimami-accounts-export/schemaVersion=1, count=actual entries, 1..500 entries, no duplicate account keys."
      }
    },
    "serialization": "camelCase keys are read in the Windows entry; no macOS backend extrapolation.",
    "validation_evidence": [
      "0x140eac890",
      "0x140eab3f0",
      "0x140e71a80"
    ]
  },
  "entry_va": "0x140945c80",
  "poll_or_body_va": "0x14012d260",
  "mode": "tokio_wrapper_with_verified_business_body",
  "return_dto": {
    "transport": "Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.",
    "encoder": "0x140f58ae0",
    "fields": {
      "schemaVersion": {
        "type": "integer(i32)=1",
        "nullable": false,
        "optional": false
      },
      "success": {
        "type": "boolean=true",
        "nullable": false,
        "optional": false
      },
      "code": {
        "type": "string=\"ok\"",
        "nullable": false,
        "optional": false
      },
      "message": {
        "type": "string=\"Success\"",
        "nullable": false,
        "optional": false
      },
      "warnings": {
        "type": "Warning[]",
        "nullable": false,
        "optional": false
      },
      "data": {
        "type": "command-specific object",
        "nullable": false,
        "optional": false
      }
    },
    "data": {
      "type": "object",
      "fields": {
        "filePath": {
          "type": "string",
          "nullable": false,
          "optional": false
        },
        "contentSha256": {
          "type": "string",
          "nullable": false,
          "optional": false
        },
        "schemaVersion": {
          "type": "integer(i32)",
          "nullable": false,
          "optional": false
        },
        "kind": {
          "type": "string",
          "nullable": false,
          "optional": false
        },
        "appVersion": {
          "type": "string",
          "nullable": false,
          "optional": false
        },
        "exportedAt": {
          "type": "integer(i64)",
          "nullable": false,
          "optional": false
        },
        "exportedHostname": {
          "type": "string|null",
          "nullable": true,
          "optional": false
        },
        "accountCount": {
          "type": "integer(i32)",
          "nullable": false,
          "optional": false
        },
        "newCount": {
          "type": "integer(i32)",
          "nullable": false,
          "optional": false
        },
        "conflictCount": {
          "type": "integer(i32)",
          "nullable": false,
          "optional": false
        },
        "entries": {
          "type": "PreviewEntry[]",
          "nullable": false,
          "optional": false
        }
      }
    },
    "definitions": {
      "Warning": {
        "serializer": "0x140eb13f0",
        "fields": {
          "code": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "message": {
            "type": "string",
            "nullable": false,
            "optional": false
          }
        }
      },
      "PreviewEntry": {
        "serializer": "0x140eab3f0",
        "fields": {
          "accountKey": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "email": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "plan": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "authMode": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "workspaceName": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "profileName": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "conflict": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "isActiveLocally": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          }
        }
      }
    }
  },
  "error_paths": {
    "request": {
      "condition": "missing required key, wrong JSON type or invalid managed State extraction",
      "mapping": "Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."
    },
    "join": {
      "condition": "spawn_blocking join error / panic / cancellation",
      "mapping": "JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine."
    },
    "serialization": {
      "condition": "JSON encoding fails",
      "mapping": "response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO."
    },
    "business": [
      {
        "condition": "input is a directory/reparse directory or opened handle is not a regular file",
        "message": "Backup path must be a regular file"
      },
      {
        "condition": "size >10 MiB, bad JSON/schema/kind/count/duplicate keys",
        "mapping": "core validation error formatted to invoke rejection"
      },
      {
        "condition": "repository mutex poisoned/read I/O failure",
        "mapping": "poison/I/O error string; no import writes occur."
      }
    ]
  },
  "side_effects": [
    "Read-only backup content preview and registry comparison; computes digest of freshly read bytes and categorizes new/conflict entries.",
    "Repository mutex acquired; no credential replacement or registry import performed by 0x140cad8d0."
  ],
  "business_terminus": {
    "description": "0x140cba880 bounded file read + backup parse/validate -> compare account keys against current registry -> count new/conflict, return per-entry metadata and contentSha256 without exposing auth."
  },
  "callee_chain_to_leaves": [
    {
      "ea": "0x140945c80",
      "role": "Tauri argument extraction and async poll/JoinHandle completion",
      "terminus_type": "command_entry"
    },
    {
      "ea": "0x14012d260",
      "role": "Verified Windows business body",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140cad8d0",
      "role": "preview/registry comparison",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140cba880",
      "role": "regular file bounded read and parse",
      "terminus_type": "filesystem_read"
    },
    {
      "ea": "0x140cba4f0",
      "role": "schema/kind/count/dedup checks",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140cc71c0",
      "role": "registry read",
      "terminus_type": "filesystem_read"
    },
    {
      "ea": "0x140f0afc0",
      "role": "ok envelope",
      "terminus_type": "response"
    },
    {
      "ea": "0x140f58ae0",
      "role": "preview response encoder",
      "terminus_type": "serialization"
    }
  ],
  "windows_specific_notes": [
    "本轮证据只来自 AiMaMi 1.2.8 win64.exe，SHA-256 与 39719936 字节已活体验证。",
    "Windows repository mutex uses InterlockedCompareExchange8, poison handling and WakeByAddressSingle; OS handle owners close with CloseHandle on success/error paths.",
    "未运行目标 App 业务命令；静态读 IDA 不等同于真实 App 对照。"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::preview_account_import: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### preview_account_token_import

```json
{
  "command": "preview_account_token_import",
  "module": "accounts",
  "args_and_validation": {
    "arguments": {
      "content": {
        "type": "string",
        "required": true,
        "nullable": false,
        "reader": "0x140e71a80",
        "default": "none",
        "validation": [
          "content is a required string; max 0x40000 UTF-8 bytes; trim/empty check precedes parsing.",
          "Accepts raw token text or JSON; unwraps session/session_json containers with a bounded loop; rejects incompatible top-level key/auth-mode forms.",
          "Reads credential token variants with exact per-variant parsers, checks consistent account identity and expiry, validates derived accountKey/email fields (email length <=1024), and computes fingerprint from the original supplied content.",
          "The preview path only produces kind, email, accountKey, expiry and fingerprint; credential payload itself is not returned."
        ]
      }
    },
    "serialization": "camelCase keys are read in the Windows entry; no macOS backend extrapolation.",
    "validation_evidence": [
      "0x140c5d950",
      "0x140e71a80"
    ]
  },
  "entry_va": "0x140942570",
  "poll_or_body_va": "0x140131a30",
  "mode": "tokio_wrapper_with_verified_business_body",
  "return_dto": {
    "transport": "Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.",
    "encoder": "0x140f59a20",
    "fields": {
      "schemaVersion": {
        "type": "integer(i32)=1",
        "nullable": false,
        "optional": false
      },
      "success": {
        "type": "boolean=true",
        "nullable": false,
        "optional": false
      },
      "code": {
        "type": "string=\"ok\"",
        "nullable": false,
        "optional": false
      },
      "message": {
        "type": "string=\"Success\"",
        "nullable": false,
        "optional": false
      },
      "warnings": {
        "type": "Warning[]",
        "nullable": false,
        "optional": false
      },
      "data": {
        "type": "command-specific object",
        "nullable": false,
        "optional": false
      }
    },
    "data": {
      "type": "object",
      "fields": {
        "kind": {
          "type": "string enum(oauth,session)",
          "nullable": false,
          "optional": false
        },
        "email": {
          "type": "string",
          "nullable": false,
          "optional": false
        },
        "accountKey": {
          "type": "string",
          "nullable": false,
          "optional": false
        },
        "expiresAt": {
          "type": "integer(i64)",
          "nullable": false,
          "optional": false
        },
        "fingerprint": {
          "type": "string",
          "nullable": false,
          "optional": false
        }
      }
    },
    "definitions": {
      "Warning": {
        "serializer": "0x140eb13f0",
        "fields": {
          "code": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "message": {
            "type": "string",
            "nullable": false,
            "optional": false
          }
        }
      }
    }
  },
  "error_paths": {
    "request": {
      "condition": "missing required key, wrong JSON type or invalid managed State extraction",
      "mapping": "Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."
    },
    "join": {
      "condition": "spawn_blocking join error / panic / cancellation",
      "mapping": "JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine."
    },
    "serialization": {
      "condition": "JSON encoding fails",
      "mapping": "response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO."
    },
    "business": [
      {
        "condition": "oversized/empty/malformed content, incompatible credentials, identity/expiry failures",
        "messages": [
          "TOKEN_IMPORT_TOO_LARGE",
          "TOKEN_IMPORT_INVALID",
          "TOKEN_IMPORT_IDENTITY",
          "TOKEN_IMPORT_FULL_CREDENTIAL_REQUIRED",
          "TOKEN_IMPORT_EXPIRED"
        ],
        "mapping": "0x140f1f470 maps recognized token-import codes; other errors become TOKEN_IMPORT_SAVE_FAILED. No raw token is returned in the error."
      }
    ]
  },
  "side_effects": [
    "Pure parse/identity/expiry/fingerprint preview; no repository or credential writes and no HTTP request in this body."
  ],
  "business_terminus": {
    "description": "Parse supplied content with 0x140cd0330, dispose parsed credential payload, return sanitized metadata and content fingerprint for subsequent import."
  },
  "callee_chain_to_leaves": [
    {
      "ea": "0x140942570",
      "role": "Tauri argument extraction and async poll/JoinHandle completion",
      "terminus_type": "command_entry"
    },
    {
      "ea": "0x140131a30",
      "role": "Verified Windows business body",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140cd0330",
      "role": "bounded parser/identity/expiry/fingerprint",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140f1f470",
      "role": "sanitized token-import errors",
      "terminus_type": "error_mapping"
    },
    {
      "ea": "0x140f0b780",
      "role": "ok envelope",
      "terminus_type": "response"
    },
    {
      "ea": "0x140f59a20",
      "role": "preview metadata encoder",
      "terminus_type": "serialization"
    }
  ],
  "windows_specific_notes": [
    "本轮证据只来自 AiMaMi 1.2.8 win64.exe，SHA-256 与 39719936 字节已活体验证。",
    "Windows repository mutex uses InterlockedCompareExchange8, poison handling and WakeByAddressSingle; OS handle owners close with CloseHandle on success/error paths.",
    "未运行目标 App 业务命令；静态读 IDA 不等同于真实 App 对照。"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::preview_account_token_import: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### quit_after_closing_router

```json
{
  "command": "quit_after_closing_router",
  "module": "shared-exit",
  "args_and_validation": {
    "wire_arguments": {},
    "validation": "No caller payload fields; only the injected state listed by the dispatcher is resolved",
    "injected": [
      "app",
      "manager"
    ]
  },
  "entry_va": "0x140991380",
  "poll_or_body_va": "0x140198570",
  "mode": "tokio_wrapper",
  "return_dto": {
    "transport": {
      "resolve": "Successful JSON value; no extra Tauri wrapper is added",
      "reject": "JSON string (Tauri invoke rejection), not a success envelope",
      "serialization_failure": "JSON encoder failure is formatted with Display and rejected via 0x140344ef0"
    },
    "type": "null",
    "nullable": true,
    "success_literal": "null",
    "encoder": "0x140991380 directly emits four bytes null before 0x140344ef0",
    "fields": {}
  },
  "error_paths": [
    {
      "condition": "Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type",
      "route": "0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm",
      "wire": "Tauri rejection string; command/argument name included by native decoder",
      "business_called": false
    },
    {
      "condition": "0x140ee7400 indicates transition in progress",
      "message": "智能路由正在切换，请等待完成后再退出",
      "wire": "String rejection; no close task / no exit"
    },
    {
      "condition": "Join result -3",
      "result": "Pending poll, suspend; not an IPC error"
    },
    {
      "condition": "Join failure (-2 branch)",
      "message_template": "blocking command task failed: {JoinError Display}",
      "wire": "String rejection; no exit"
    },
    {
      "condition": "Close business failure (-1 branch)",
      "wire": "Business error Display via 0x140f52790 -> string rejection; no successful exit; earlier partial effects/compensation are not rolled back by outer command",
      "categories": [
        "transition lock poison",
        "mutation-gate failure",
        "config/state/receipt reads or writes",
        "process stop/elevation authorization/timeout",
        "verified-write-window unavailable",
        "reconcile/commit conflict or compensation failure"
      ],
      "observed_messages": [
        "Codex router transition lock is poisoned",
        "NativeOff was not applied because no verified ChatGPT write window was available",
        "CODEX_FORCE_KILL_AUTHORIZATION_TIMEOUT: Windows ...",
        "ROUTER_STATE_CONFLICT: active route changes require a transition commit",
        "ROUTER_STATE_CONFLICT: route changed after this state snapshot; retry from current state"
      ]
    },
    {
      "condition": "Progress event emission fails",
      "result": "Callback error cleaned up; close continues"
    },
    "JSON encoder failure is formatted with Display and rejected via 0x140344ef0"
  ],
  "side_effects": [
    {
      "warning": "⚠ config write",
      "leaf": "0x140e42c20 -> 0x141815280 (file bytes) -> flush at 0x140e432c9 -> 0x140e437a0 -> 0x141a80640 MoveFileExW",
      "flags": 9,
      "flags_meaning": "MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH",
      "failure_cleanup": "0x140e72d30 -> 0x140f48410 -> 0x141826320 -> 0x14182acf0 DeleteFileW; state 2 skips cleanup; otherwise file identity must match; access-denied deletion may use SetFileInformationByHandle",
      "replace_retry": "OS errors 5/32/33/1224 retry at most 9 times with 500ms waits; other errors terminate retry",
      "source": "nonrelay-settings-roots-evidence.jsonl lines 1-8; live command/helper decompilation closes reachability, validation and error propagation"
    },
    "⚠ Close business path may stop Codex/ChatGPT processes, request Windows elevation, restore/reconcile native configuration, persist state and compensation receipts; these actions are only analyzed, never executed",
    "⚠ On successful close set byte_14245d402=1 then request application exit0; post failure falls back to ExitProcess(0)",
    "Progress event codex-router-toggle-progress: step:u8,total:u8,label:string; current and totalItems optional and omitted for preparing/stopping_codex; preparing step1,total8 and stopping_codex step2,total8 per byte-corrected evidence"
  ],
  "business_terminus": "Await blocking close; error leaves reject and retain app; success ignores close DTO and requests exit0 then serializes null",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140991380",
      "role": "Async command poll: resolve app+manager, check transition, spawn blocking close",
      "terminus_type": "async_poll"
    },
    {
      "ea": "0x140014a20",
      "role": "Create monomorphized close task with dispatch table 0x141bd9450",
      "terminus_type": "spawn"
    },
    {
      "ea": "0x140fd0260",
      "role": "Read-only jmp thunk -> 0x1410990a0; no standalone function definition",
      "terminus_type": "dispatch_thunk"
    },
    {
      "ea": "0x1410990a0",
      "role": "Task adapter -> 0x140a0c190",
      "terminus_type": "dispatch_adapter"
    },
    {
      "ea": "0x140a0c190",
      "role": "Call actual close blocking body",
      "terminus_type": "dispatch_adapter"
    },
    {
      "ea": "0x140198570",
      "role": "Call 0x140edbbc0 with enabled=0 and restart=0 and progress callback table0x141ae1798",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140edbbc0",
      "role": "Acquire transition guard/mutation gate; close state machine; business error leaves returned to caller",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140e98fe0",
      "role": "Shutdown transition/reconcile; propagate errors before exit",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140ecec70",
      "role": "Graceful process-stop boundary and fallback handling",
      "terminus_type": "process"
    },
    {
      "ea": "0x140e8bfa0",
      "role": "Process polling and stop fallback",
      "terminus_type": "process"
    },
    {
      "ea": "0x140f300c0",
      "role": "Select graceful stop or authorized termination helper",
      "terminus_type": "process"
    },
    {
      "ea": "0x140f2a6f0",
      "role": "Windows authorized/elevated fallback; ShellExecuteExW and wait/exit-code inspection",
      "terminus_type": "native_process"
    },
    {
      "ea": "0x140edb790",
      "role": "Apply NativeOff only when verified write window is available",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140ecc270",
      "role": "Commit target state and reject route-generation conflicts",
      "terminus_type": "state_commit"
    },
    {
      "ea": "0x140c19640",
      "role": "Persist state through common atomic writer",
      "terminus_type": "fs_write"
    },
    {
      "ea": "0x140e42c20",
      "role": "Native atomic persistence",
      "terminus_type": "fs_write"
    },
    {
      "ea": "0x141a80640",
      "role": "MoveFileExW replacement",
      "terminus_type": "native_fs"
    },
    {
      "ea": "0x14012cc80",
      "role": "Callback sends codex-router-toggle-progress",
      "terminus_type": "event"
    },
    {
      "ea": "0x140eb97d0",
      "role": "Serialize progress fields",
      "terminus_type": "json_serialization"
    },
    {
      "ea": "0x1406c0dc0",
      "role": "Post Tauri event code29 with exit code0",
      "terminus_type": "process_exit_request"
    },
    {
      "ea": "0x1406c4240",
      "role": "Send event to Windows event loop",
      "terminus_type": "window_event"
    },
    {
      "ea": "0x141825260",
      "role": "If event send fails, std process exit fallback",
      "terminus_type": "process_exit"
    },
    {
      "ea": "0x141827510",
      "role": "ExitProcess(0)",
      "terminus_type": "native_process"
    },
    {
      "ea": "0x140344ef0",
      "role": "Success null or rejected string; response delivery after exit request is not guaranteed",
      "terminus_type": "ipc_response"
    }
  ],
  "windows_specific_notes": "Dispatch entry supplied by reconciliation is async poll0x140991380; actual blocking body0x140198570; no Tokio scheduler internals treated as a business leaf; runtime process/registry/config operations not executed",
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::quit_after_closing_router: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: quit_after_closing_router /windows_specific_notes: Dispatch entry supplied by reconciliation is async poll0x140991380; actual blocking body0x140198570; no Tokio scheduler internals treated as a business leaf; runtime process/registry/config operations not executed"
  ]
}
```

### quit_keeping_router

```json
{
  "command": "quit_keeping_router",
  "module": "shared-exit",
  "args_and_validation": {
    "wire_arguments": {},
    "validation": "No caller payload fields; only the injected state listed by the dispatcher is resolved",
    "injected": [
      "app",
      "manager"
    ]
  },
  "entry_va": "0x140661810",
  "poll_or_body_va": "0x14016e760",
  "mode": "dispatcher_direct",
  "return_dto": {
    "transport": {
      "resolve": "Successful JSON value; no extra Tauri wrapper is added",
      "reject": "JSON string (Tauri invoke rejection), not a success envelope",
      "serialization_failure": "JSON encoder failure is formatted with Display and rejected via 0x140344ef0"
    },
    "type": "null",
    "nullable": true,
    "success_literal": "null",
    "encoder": "0x14030f4d0",
    "fields": {}
  },
  "error_paths": [
    {
      "condition": "Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type",
      "route": "0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm",
      "wire": "Tauri rejection string; command/argument name included by native decoder",
      "business_called": false
    },
    {
      "condition": "Transition in progress",
      "message": "智能路由正在切换，请等待完成后再退出",
      "wire": "String rejection; no exit request"
    },
    {
      "condition": "Event loop post fails",
      "result": "Direct process exit fallback; no IPC error DTO"
    },
    "JSON encoder failure is formatted with Display and rejected via 0x140344ef0"
  ],
  "side_effects": [
    "⚠ Set byte_14245d402=1 and request app exit0; keep close/disable business helper uncalled, so enabled state is retained",
    "⚠ If event post fails, fallback ExitProcess(0); debug intent log may be appended"
  ],
  "business_terminus": "Idle -> preserve enabled state and request exit0; transition busy -> reject",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140ee7400",
      "role": "Check transition-in-progress",
      "terminus_type": "validation"
    },
    {
      "ea": "0x14016e760",
      "role": "If idle log keep-enabled intent; set exit guard bypass flag",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x1406c0dc0",
      "role": "Post Tauri event code29 with exit code0",
      "terminus_type": "process_exit_request"
    },
    {
      "ea": "0x1406c4240",
      "role": "Send event to Windows event loop",
      "terminus_type": "window_event"
    },
    {
      "ea": "0x141825260",
      "role": "If event send fails, std process exit fallback",
      "terminus_type": "process_exit"
    },
    {
      "ea": "0x141827510",
      "role": "ExitProcess(0)",
      "terminus_type": "native_process"
    },
    {
      "ea": "0x14030f4d0",
      "role": "Encode success null / error string",
      "terminus_type": "ipc_response"
    }
  ],
  "windows_specific_notes": "Windows event-loop post and process-exit fallback; successful null may race shutdown, not a runtime-delivery guarantee",
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::quit_keeping_router: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: quit_keeping_router /windows_specific_notes: Windows event-loop post and process-exit fallback; successful null may race shutdown, not a runtime-delivery guarantee"
  ]
}
```

### refresh_single_account_usage

```json
{
  "command": "refresh_single_account_usage",
  "module": "accounts",
  "args_and_validation": {
    "arguments": {
      "accountKey": {
        "type": "string",
        "required": true,
        "nullable": false,
        "reader": "0x140e71a80",
        "default": "none"
      }
    },
    "serialization": "camelCase keys are read in the Windows entry; no macOS backend extrapolation.",
    "validation_evidence": [
      "0x140e71a80",
      "0x140ca44e0",
      "0x140f09300",
      "0x140ea89e0",
      "0x140eb0e50",
      "0x140f23450"
    ]
  },
  "entry_va": "0x140954950",
  "poll_or_body_va": "0x140136160",
  "mode": "tokio_wrapper_with_verified_business_body",
  "return_dto": {
    "transport": "Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.",
    "encoder": "0x140f55580",
    "fields": {
      "schemaVersion": {
        "type": "integer(i32)=1",
        "nullable": false,
        "optional": false
      },
      "success": {
        "type": "boolean=true",
        "nullable": false,
        "optional": false
      },
      "code": {
        "type": "string=\"ok\"",
        "nullable": false,
        "optional": false
      },
      "message": {
        "type": "string=\"Success\"",
        "nullable": false,
        "optional": false
      },
      "warnings": {
        "type": "Warning[]",
        "nullable": false,
        "optional": false
      },
      "data": {
        "type": "command-specific object",
        "nullable": false,
        "optional": false
      }
    },
    "data": {
      "type": "Snapshot",
      "nullable": false
    },
    "definitions": {
      "Warning": {
        "serializer": "0x140eb13f0",
        "fields": {
          "code": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "message": {
            "type": "string",
            "nullable": false,
            "optional": false
          }
        }
      },
      "Snapshot": {
        "serializer": "0x140ea89e0",
        "fields": {
          "status": {
            "type": "Status",
            "nullable": false,
            "optional": false
          },
          "accounts": {
            "type": "AccountSummary[]",
            "nullable": false,
            "optional": false
          },
          "refreshReport": {
            "type": "RefreshReport",
            "nullable": false,
            "optional": true
          }
        },
        "omission": "refreshReport omitted for None (first qword -1)."
      },
      "Status": {
        "serializer": "0x140eb0e50",
        "fields": {
          "paths": {
            "type": "Paths",
            "nullable": false,
            "optional": false
          },
          "accountCount": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "activeAccountKey": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "lastScanAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": false
          },
          "activeAccount": {
            "type": "AccountSummary|null",
            "nullable": true,
            "optional": false
          },
          "usageSource": {
            "type": "enum(usage,api)",
            "nullable": false,
            "optional": false
          },
          "autoSwitch": {
            "type": "AutoSwitch",
            "nullable": false,
            "optional": false
          },
          "proxy": {
            "type": "NetworkSettingsDto",
            "nullable": false,
            "optional": false
          },
          "apiConnectivity": {
            "type": "ApiConnectivity",
            "nullable": false,
            "optional": false
          },
          "authRevision": {
            "type": "AuthRevision",
            "nullable": false,
            "optional": true
          }
        },
        "omission": "authRevision omitted for None (first qword -1)."
      },
      "Paths": {
        "serializer": "0x140eb0570",
        "fields": {
          "codexHome": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "accountsPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "authPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "registryPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "sessionsPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "launchAgentPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "autoSwitchLogPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "authExists": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "registryExists": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "sessionsExists": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          }
        }
      },
      "AutoSwitch": {
        "serializer": "0x140eb0ad0",
        "fields": {
          "enabled": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "threshold5hPercent": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "thresholdWeeklyPercent": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "serviceLabel": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "serviceState": {
            "type": "enum(running,stopped,notInstalled,unknown)",
            "nullable": false,
            "optional": false
          }
        }
      },
      "NetworkSettingsDto": {
        "serializer": "0x140eb07f0",
        "fields": {
          "mode": {
            "type": "enum(direct,manual)",
            "nullable": false,
            "optional": false
          },
          "url": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          }
        },
        "scope": "Only static serialization types; no machine settings or endpoint values inspected."
      },
      "ApiConnectivity": {
        "serializer": "0x140eb0d30",
        "fields": {
          "usageStatus": {
            "type": "enum(unknown,reachable,unreachable)",
            "nullable": false,
            "optional": false
          },
          "usageLastError": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          }
        }
      },
      "AuthRevision": {
        "serializer": "0x140eb1060",
        "fields": {
          "epoch": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "sequence": {
            "type": "integer(u64)",
            "nullable": false,
            "optional": false
          }
        }
      },
      "AccountSummary": {
        "serializer": "0x140eaf510",
        "fields": {
          "accountKey": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "email": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "alias": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "accountName": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "workspaceName": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "profileName": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "plan": {
            "type": "enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)",
            "nullable": false,
            "optional": false
          },
          "planSource": {
            "type": "enum(jwt,remote,usage)|null",
            "nullable": true,
            "optional": false
          },
          "planObservedAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "authMode": {
            "type": "enum(chatgpt,apikey,session)",
            "nullable": false,
            "optional": false
          },
          "hasActiveSubscription": {
            "type": "boolean|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionExpiresAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionWillRenew": {
            "type": "boolean|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionStatus": {
            "type": "enum(active,inactive,unknown,stale)",
            "nullable": false,
            "optional": false
          },
          "subscriptionSource": {
            "type": "enum(jwt,livePlan,remote)|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionObservedAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "isActive": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "createdAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": false
          },
          "lastUsedAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "lastUsageAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "usageSource": {
            "type": "enum(usage,api)",
            "nullable": false,
            "optional": false
          },
          "primaryWindow": {
            "type": "Window|null",
            "nullable": true,
            "optional": false
          },
          "secondaryWindow": {
            "type": "Window|null",
            "nullable": true,
            "optional": false
          },
          "availableResetCredits": {
            "type": "integer(u32)|null",
            "nullable": true,
            "optional": false
          },
          "tokenStatus": {
            "type": "TokenStatus",
            "nullable": false,
            "optional": true
          }
        },
        "omission": "tokenStatus omitted when its niche discriminant is 2; remaining nullable fields are emitted as null."
      },
      "Window": {
        "serializer": "0x140eb1510",
        "fields": {
          "usedPercent": {
            "type": "number(f64)",
            "nullable": false,
            "optional": false
          },
          "remainingPercent": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "windowMinutes": {
            "type": "integer(i32)|null",
            "nullable": true,
            "optional": false
          },
          "resetsAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          }
        }
      },
      "TokenStatus": {
        "serializer": "0x140eafe50",
        "fields": {
          "kind": {
            "type": "enum(fresh,refreshed,noRefreshToken,refreshReused,refreshFailed)",
            "nullable": false,
            "optional": false
          },
          "credentialGeneration": {
            "type": "string",
            "nullable": false,
            "optional": true
          },
          "accessTokenExpiresAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": true
          }
        },
        "omission": "credentialGeneration is omitted for None; accessTokenExpiresAt is omitted for None; neither is emitted as null by this object serializer."
      },
      "RefreshReport": {
        "serializer": "0x140ea8c70",
        "fields": {
          "revision": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "scope": {
            "type": "enum(full,usage,account)",
            "nullable": false,
            "optional": false
          },
          "accountKey": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "startedAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": false
          },
          "finishedAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": false
          },
          "token": {
            "type": "Stage",
            "nullable": false,
            "optional": false
          },
          "metadata": {
            "type": "Stage",
            "nullable": false,
            "optional": false
          },
          "usage": {
            "type": "Stage",
            "nullable": false,
            "optional": false
          }
        }
      },
      "Stage": {
        "serializer": "0x140ea8b20",
        "fields": {
          "attempted": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "succeeded": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "failed": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "status": {
            "type": "enum(skipped,succeeded,partial,failed)",
            "nullable": false,
            "optional": false
          }
        }
      }
    }
  },
  "error_paths": {
    "request": {
      "condition": "missing required key, wrong JSON type or invalid managed State extraction",
      "mapping": "Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."
    },
    "join": {
      "condition": "spawn_blocking join error / panic / cancellation",
      "mapping": "JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine."
    },
    "serialization": {
      "condition": "JSON encoding fails",
      "mapping": "response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO."
    },
    "business": [
      {
        "condition": "account key absent or matching snapshot is unreadable",
        "message": "Account not found or snapshot unreadable"
      },
      {
        "condition": "credentials cannot yield an authenticated request context",
        "messages": [
          "Account credentials cannot produce an API request context",
          "refreshed account has no API request context"
        ]
      },
      {
        "condition": "refresh-token operation fails",
        "message": "Token refresh failed, cannot fetch quota"
      },
      {
        "condition": "wham/usage 401 following refresh",
        "messages": [
          "access token was rejected after OAuth refresh",
          "refreshed access token was rejected by wham/usage"
        ]
      },
      {
        "condition": "quota transport/status/JSON/size failure",
        "mapping": "core error formatted, per-account status/last error updated; response byte cap 512 KiB."
      },
      {
        "condition": "progressive state save fails",
        "warning": "PROGRESSIVE_STATE_SAVE_FAILED; result assembly continues with warning."
      },
      {
        "condition": "repository mutex poisoned before/after network work",
        "mapping": "poisoned lock error string; body releases lock while doing HTTP and reacquires it for merge."
      },
      {
        "condition": "per-account refresh result carries Some(error)",
        "mapping": "0x140954950 publishes the assembled snapshot through 0x1401834d0 first, then rejects the original per-account error instead of resolving snapshot. No rollback of already refreshed state is implied."
      }
    ]
  },
  "side_effects": [
    "Reads repository registry, credential and progressive usage state; assembles status, accounts, optional refreshReport, warnings and auth revision.",
    "⚠ Repository preparation can recover prior account journal/state and repair the Windows auto-switch scheduled task when enabled: 0x140c8a570 -> 0x140f23450 launches schtasks create and verifies installation; failures append AUTO_SWITCH_DAEMON_REPAIR_FAILED instead of claiming pure read-only behavior.",
    "⚠ May refresh credentials, synchronize account snapshot/live auth when ownership checks permit, merge quota/metadata into persistent repository and append usage/refresh history.",
    "Releases repository mutex around per-account network work, then reacquires it to merge and persist; state publication can precede error delivery.",
    "Runs authenticated usage/metadata HTTP reads; may perform the ordinary OAuth refresh operation required by the account credential flow."
  ],
  "business_terminus": {
    "description": "prepare repository -> refresh requested key -> reacquire/merge/persist -> construct snapshot/refresh report -> publish runtime change -> resolve snapshot or reject the saved per-account error.",
    "usage_endpoint": "https://chatgpt.com/backend-api/wham/usage",
    "post_error_state": "failure is not proof of no state change"
  },
  "callee_chain_to_leaves": [
    {
      "ea": "0x140954950",
      "role": "Tauri argument extraction and async poll/JoinHandle completion",
      "terminus_type": "command_entry"
    },
    {
      "ea": "0x140136160",
      "role": "Verified Windows business body",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140c8a570",
      "role": "prepared repository/repair warnings",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140cc7490",
      "role": "per-account credential and usage refresh",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140c00ab0",
      "role": "OAuth/session token-refresh policy and credential synchronization",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140ccb740",
      "role": "usage request and one forced OAuth refresh/retry on 401",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140b7cd40",
      "role": "GET wham/usage, 2xx, <=512 KiB JSON and typed quota parsing",
      "terminus_type": "http_read"
    },
    {
      "ea": "0x140ccb070",
      "role": "metadata entitlement request and refresh TTL handling",
      "terminus_type": "http_read"
    },
    {
      "ea": "0x140c8f800",
      "role": "merge refreshed state into current repository",
      "terminus_type": "filesystem_write"
    },
    {
      "ea": "0x140e42c20",
      "role": "atomic progressive/credential/registry writer",
      "terminus_type": "filesystem_write"
    },
    {
      "ea": "0x140cc3e10",
      "role": "refresh report counters/status/timestamps",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x1401834d0",
      "role": "publish runtime snapshot/revision and change event",
      "terminus_type": "event"
    },
    {
      "ea": "0x140f55580",
      "role": "snapshot response serialization",
      "terminus_type": "serialization"
    }
  ],
  "windows_specific_notes": [
    "本轮证据只来自 AiMaMi 1.2.8 win64.exe，SHA-256 与 39719936 字节已活体验证。",
    "Windows repository mutex uses InterlockedCompareExchange8, poison handling and WakeByAddressSingle; OS handle owners close with CloseHandle on success/error paths.",
    "未运行目标 App 业务命令；静态读 IDA 不等同于真实 App 对照。"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::refresh_single_account_usage: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: refresh_single_account_usage /return_dto/definitions/AutoSwitch/fields/serviceState/type: enum(running,stopped,notInstalled,unknown)",
    "accepted_unknown: refresh_single_account_usage /return_dto/definitions/ApiConnectivity/fields/usageStatus/type: enum(unknown,reachable,unreachable)",
    "accepted_unknown: refresh_single_account_usage /return_dto/definitions/AccountSummary/fields/plan/type: enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)",
    "accepted_unknown: refresh_single_account_usage /return_dto/definitions/AccountSummary/fields/subscriptionStatus/type: enum(active,inactive,unknown,stale)"
  ]
}
```

### refresh_usage_snapshot

```json
{
  "command": "refresh_usage_snapshot",
  "module": "accounts",
  "args_and_validation": {
    "arguments": {},
    "serialization": "camelCase keys are read in the Windows entry; no macOS backend extrapolation.",
    "validation_evidence": [
      "0x140ca44e0",
      "0x140f09300",
      "0x140ea89e0",
      "0x140eb0e50",
      "0x140f23450",
      "0x140ccdf50"
    ]
  },
  "entry_va": "0x140956450",
  "poll_or_body_va": "0x140199cd0",
  "mode": "tokio_wrapper_with_verified_business_body",
  "return_dto": {
    "transport": "Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.",
    "encoder": "0x140f55580",
    "fields": {
      "schemaVersion": {
        "type": "integer(i32)=1",
        "nullable": false,
        "optional": false
      },
      "success": {
        "type": "boolean=true",
        "nullable": false,
        "optional": false
      },
      "code": {
        "type": "string=\"ok\"",
        "nullable": false,
        "optional": false
      },
      "message": {
        "type": "string=\"Success\"",
        "nullable": false,
        "optional": false
      },
      "warnings": {
        "type": "Warning[]",
        "nullable": false,
        "optional": false
      },
      "data": {
        "type": "command-specific object",
        "nullable": false,
        "optional": false
      }
    },
    "data": {
      "type": "Snapshot",
      "nullable": false
    },
    "definitions": {
      "Warning": {
        "serializer": "0x140eb13f0",
        "fields": {
          "code": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "message": {
            "type": "string",
            "nullable": false,
            "optional": false
          }
        }
      },
      "Snapshot": {
        "serializer": "0x140ea89e0",
        "fields": {
          "status": {
            "type": "Status",
            "nullable": false,
            "optional": false
          },
          "accounts": {
            "type": "AccountSummary[]",
            "nullable": false,
            "optional": false
          },
          "refreshReport": {
            "type": "RefreshReport",
            "nullable": false,
            "optional": true
          }
        },
        "omission": "refreshReport omitted for None (first qword -1)."
      },
      "Status": {
        "serializer": "0x140eb0e50",
        "fields": {
          "paths": {
            "type": "Paths",
            "nullable": false,
            "optional": false
          },
          "accountCount": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "activeAccountKey": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "lastScanAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": false
          },
          "activeAccount": {
            "type": "AccountSummary|null",
            "nullable": true,
            "optional": false
          },
          "usageSource": {
            "type": "enum(usage,api)",
            "nullable": false,
            "optional": false
          },
          "autoSwitch": {
            "type": "AutoSwitch",
            "nullable": false,
            "optional": false
          },
          "proxy": {
            "type": "NetworkSettingsDto",
            "nullable": false,
            "optional": false
          },
          "apiConnectivity": {
            "type": "ApiConnectivity",
            "nullable": false,
            "optional": false
          },
          "authRevision": {
            "type": "AuthRevision",
            "nullable": false,
            "optional": true
          }
        },
        "omission": "authRevision omitted for None (first qword -1)."
      },
      "Paths": {
        "serializer": "0x140eb0570",
        "fields": {
          "codexHome": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "accountsPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "authPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "registryPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "sessionsPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "launchAgentPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "autoSwitchLogPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "authExists": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "registryExists": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "sessionsExists": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          }
        }
      },
      "AutoSwitch": {
        "serializer": "0x140eb0ad0",
        "fields": {
          "enabled": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "threshold5hPercent": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "thresholdWeeklyPercent": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "serviceLabel": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "serviceState": {
            "type": "enum(running,stopped,notInstalled,unknown)",
            "nullable": false,
            "optional": false
          }
        }
      },
      "NetworkSettingsDto": {
        "serializer": "0x140eb07f0",
        "fields": {
          "mode": {
            "type": "enum(direct,manual)",
            "nullable": false,
            "optional": false
          },
          "url": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          }
        },
        "scope": "Only static serialization types; no machine settings or endpoint values inspected."
      },
      "ApiConnectivity": {
        "serializer": "0x140eb0d30",
        "fields": {
          "usageStatus": {
            "type": "enum(unknown,reachable,unreachable)",
            "nullable": false,
            "optional": false
          },
          "usageLastError": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          }
        }
      },
      "AuthRevision": {
        "serializer": "0x140eb1060",
        "fields": {
          "epoch": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "sequence": {
            "type": "integer(u64)",
            "nullable": false,
            "optional": false
          }
        }
      },
      "AccountSummary": {
        "serializer": "0x140eaf510",
        "fields": {
          "accountKey": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "email": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "alias": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "accountName": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "workspaceName": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "profileName": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "plan": {
            "type": "enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)",
            "nullable": false,
            "optional": false
          },
          "planSource": {
            "type": "enum(jwt,remote,usage)|null",
            "nullable": true,
            "optional": false
          },
          "planObservedAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "authMode": {
            "type": "enum(chatgpt,apikey,session)",
            "nullable": false,
            "optional": false
          },
          "hasActiveSubscription": {
            "type": "boolean|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionExpiresAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionWillRenew": {
            "type": "boolean|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionStatus": {
            "type": "enum(active,inactive,unknown,stale)",
            "nullable": false,
            "optional": false
          },
          "subscriptionSource": {
            "type": "enum(jwt,livePlan,remote)|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionObservedAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "isActive": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "createdAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": false
          },
          "lastUsedAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "lastUsageAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "usageSource": {
            "type": "enum(usage,api)",
            "nullable": false,
            "optional": false
          },
          "primaryWindow": {
            "type": "Window|null",
            "nullable": true,
            "optional": false
          },
          "secondaryWindow": {
            "type": "Window|null",
            "nullable": true,
            "optional": false
          },
          "availableResetCredits": {
            "type": "integer(u32)|null",
            "nullable": true,
            "optional": false
          },
          "tokenStatus": {
            "type": "TokenStatus",
            "nullable": false,
            "optional": true
          }
        },
        "omission": "tokenStatus omitted when its niche discriminant is 2; remaining nullable fields are emitted as null."
      },
      "Window": {
        "serializer": "0x140eb1510",
        "fields": {
          "usedPercent": {
            "type": "number(f64)",
            "nullable": false,
            "optional": false
          },
          "remainingPercent": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "windowMinutes": {
            "type": "integer(i32)|null",
            "nullable": true,
            "optional": false
          },
          "resetsAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          }
        }
      },
      "TokenStatus": {
        "serializer": "0x140eafe50",
        "fields": {
          "kind": {
            "type": "enum(fresh,refreshed,noRefreshToken,refreshReused,refreshFailed)",
            "nullable": false,
            "optional": false
          },
          "credentialGeneration": {
            "type": "string",
            "nullable": false,
            "optional": true
          },
          "accessTokenExpiresAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": true
          }
        },
        "omission": "credentialGeneration is omitted for None; accessTokenExpiresAt is omitted for None; neither is emitted as null by this object serializer."
      },
      "RefreshReport": {
        "serializer": "0x140ea8c70",
        "fields": {
          "revision": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "scope": {
            "type": "enum(full,usage,account)",
            "nullable": false,
            "optional": false
          },
          "accountKey": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "startedAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": false
          },
          "finishedAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": false
          },
          "token": {
            "type": "Stage",
            "nullable": false,
            "optional": false
          },
          "metadata": {
            "type": "Stage",
            "nullable": false,
            "optional": false
          },
          "usage": {
            "type": "Stage",
            "nullable": false,
            "optional": false
          }
        }
      },
      "Stage": {
        "serializer": "0x140ea8b20",
        "fields": {
          "attempted": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "succeeded": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "failed": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "status": {
            "type": "enum(skipped,succeeded,partial,failed)",
            "nullable": false,
            "optional": false
          }
        }
      }
    }
  },
  "error_paths": {
    "request": {
      "condition": "missing required key, wrong JSON type or invalid managed State extraction",
      "mapping": "Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."
    },
    "join": {
      "condition": "spawn_blocking join error / panic / cancellation",
      "mapping": "JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine."
    },
    "serialization": {
      "condition": "JSON encoding fails",
      "mapping": "response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO."
    },
    "business": [
      {
        "condition": "account key absent or matching snapshot is unreadable",
        "message": "Account not found or snapshot unreadable"
      },
      {
        "condition": "credentials cannot yield an authenticated request context",
        "messages": [
          "Account credentials cannot produce an API request context",
          "refreshed account has no API request context"
        ]
      },
      {
        "condition": "refresh-token operation fails",
        "message": "Token refresh failed, cannot fetch quota"
      },
      {
        "condition": "wham/usage 401 following refresh",
        "messages": [
          "access token was rejected after OAuth refresh",
          "refreshed access token was rejected by wham/usage"
        ]
      },
      {
        "condition": "quota transport/status/JSON/size failure",
        "mapping": "core error formatted, per-account status/last error updated; response byte cap 512 KiB."
      },
      {
        "condition": "progressive state save fails",
        "warning": "PROGRESSIVE_STATE_SAVE_FAILED; result assembly continues with warning."
      },
      {
        "condition": "a particular account fails during aggregate refresh",
        "mapping": "aggregate refresh continues collecting per-account errors and stage counts; snapshot report records partial/failed instead of claiming all requests succeeded."
      },
      {
        "condition": "repository/JoinHandle fails at whole-command boundary",
        "mapping": "invoke rejects formatted string; emitted/written state is not transactionally reversed."
      }
    ]
  },
  "side_effects": [
    "Reads repository registry, credential and progressive usage state; assembles status, accounts, optional refreshReport, warnings and auth revision.",
    "⚠ Repository preparation can recover prior account journal/state and repair the Windows auto-switch scheduled task when enabled: 0x140c8a570 -> 0x140f23450 launches schtasks create and verifies installation; failures append AUTO_SWITCH_DAEMON_REPAIR_FAILED instead of claiming pure read-only behavior.",
    "⚠ Refreshes accounts with network/credential operations, progressive-state merge, disk persistence and usage-history/report updates.",
    "Publishes runtime snapshot after merge; aggregate per-account failures are reflected in warnings and refreshReport."
  ],
  "business_terminus": {
    "description": "entry 0x140956450 -> blocking closure 0x140199cd0 -> core 0x14017e030 -> per-account refresh futures/results -> merge/persist -> snapshot response + runtime event.",
    "usage_endpoint": "https://chatgpt.com/backend-api/wham/usage"
  },
  "callee_chain_to_leaves": [
    {
      "ea": "0x140956450",
      "role": "Tauri argument extraction and async poll/JoinHandle completion",
      "terminus_type": "command_entry"
    },
    {
      "ea": "0x140199cd0",
      "role": "Verified Windows business body",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x14017e030",
      "role": "aggregate usage-refresh business state machine",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140c8a570",
      "role": "prepared repository/repair warnings",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140cc7490",
      "role": "per-account credential and usage refresh",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140c00ab0",
      "role": "OAuth/session token-refresh policy and credential synchronization",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140ccb740",
      "role": "usage request and one forced OAuth refresh/retry on 401",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140b7cd40",
      "role": "GET wham/usage, 2xx, <=512 KiB JSON and typed quota parsing",
      "terminus_type": "http_read"
    },
    {
      "ea": "0x140ccb070",
      "role": "metadata entitlement request and refresh TTL handling",
      "terminus_type": "http_read"
    },
    {
      "ea": "0x140c8f800",
      "role": "merge refreshed state into current repository",
      "terminus_type": "filesystem_write"
    },
    {
      "ea": "0x140e42c20",
      "role": "atomic progressive/credential/registry writer",
      "terminus_type": "filesystem_write"
    },
    {
      "ea": "0x140cc3e10",
      "role": "refresh report counters/status/timestamps",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x1401834d0",
      "role": "publish runtime snapshot/revision and change event",
      "terminus_type": "event"
    },
    {
      "ea": "0x140f55580",
      "role": "snapshot response serialization",
      "terminus_type": "serialization"
    }
  ],
  "windows_specific_notes": [
    "本轮证据只来自 AiMaMi 1.2.8 win64.exe，SHA-256 与 39719936 字节已活体验证。",
    "Windows repository mutex uses InterlockedCompareExchange8, poison handling and WakeByAddressSingle; OS handle owners close with CloseHandle on success/error paths.",
    "未运行目标 App 业务命令；静态读 IDA 不等同于真实 App 对照。"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::refresh_usage_snapshot: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: refresh_usage_snapshot /return_dto/definitions/AutoSwitch/fields/serviceState/type: enum(running,stopped,notInstalled,unknown)",
    "accepted_unknown: refresh_usage_snapshot /return_dto/definitions/ApiConnectivity/fields/usageStatus/type: enum(unknown,reachable,unreachable)",
    "accepted_unknown: refresh_usage_snapshot /return_dto/definitions/AccountSummary/fields/plan/type: enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)",
    "accepted_unknown: refresh_usage_snapshot /return_dto/definitions/AccountSummary/fields/subscriptionStatus/type: enum(active,inactive,unknown,stale)"
  ]
}
```

### remove_accounts

```json
{
  "command": "remove_accounts",
  "module": "accounts",
  "args_and_validation": {
    "arguments": {
      "accountKeys": {
        "type": "array<string>",
        "required": true,
        "nullable": false,
        "reader": "0x1403dfb00",
        "default": "none",
        "validation": "Required array of strings; missing/null/wrong element types reject before body. Selected credential paths and account-domain identity are checked before staging. Active account is protected."
      }
    },
    "serialization": "camelCase keys are read in the Windows entry; no macOS backend extrapolation.",
    "validation_evidence": [
      "0x140eaab00",
      "0x1403dfb00",
      "0x140950860",
      "0x1409bf790",
      "0x140047300"
    ]
  },
  "entry_va": "0x140950860",
  "poll_or_body_va": "0x140135af0",
  "mode": "tokio_wrapper_with_verified_business_body",
  "return_dto": {
    "transport": "Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.",
    "encoder": "0x140f536e0",
    "fields": {
      "schemaVersion": {
        "type": "integer(i32)=1",
        "nullable": false,
        "optional": false
      },
      "success": {
        "type": "boolean=true",
        "nullable": false,
        "optional": false
      },
      "code": {
        "type": "string=\"ok\"",
        "nullable": false,
        "optional": false
      },
      "message": {
        "type": "string=\"Success\"",
        "nullable": false,
        "optional": false
      },
      "warnings": {
        "type": "Warning[]",
        "nullable": false,
        "optional": false
      },
      "data": {
        "type": "command-specific object",
        "nullable": false,
        "optional": false
      }
    },
    "data": {
      "type": "object",
      "fields": {
        "removedAccountKeys": {
          "type": "string[]",
          "nullable": false,
          "optional": false
        },
        "removedCount": {
          "type": "integer(i32)",
          "nullable": false,
          "optional": false
        },
        "activeAccountKey": {
          "type": "string|null",
          "nullable": true,
          "optional": false
        }
      }
    },
    "definitions": {
      "Warning": {
        "serializer": "0x140eb13f0",
        "fields": {
          "code": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "message": {
            "type": "string",
            "nullable": false,
            "optional": false
          }
        }
      }
    }
  },
  "error_paths": {
    "request": {
      "condition": "missing required key, wrong JSON type or invalid managed State extraction",
      "mapping": "Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."
    },
    "join": {
      "condition": "spawn_blocking join error / panic / cancellation",
      "mapping": "JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine."
    },
    "serialization": {
      "condition": "JSON encoding fails",
      "mapping": "response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO."
    },
    "business": [
      {
        "condition": "selected set includes the current active account",
        "message": "Cannot remove the currently active account snapshot."
      },
      {
        "condition": "registry/credential path/domain lock or staging failure",
        "mapping": "formatted repository error; journal/staging compensation is attempted where removal has begun."
      },
      {
        "condition": "registry commit fails",
        "mapping": "restore staged private state using 0x140c79b40; compensation error is retained by the combined error path."
      },
      {
        "condition": "post-commit private cleanup fails",
        "warning": "Account removal completed; private cleanup will retry on next startup."
      },
      {
        "condition": "runtime refresh after removal fails",
        "diagnostic": "entry performs post-commit refresh and diagnostic logging; deletion is not automatically rolled back by that later diagnostic."
      }
    ]
  },
  "side_effects": [
    "⚠ Deletes selected account snapshots/private account state and removes their registry records. Active account snapshot removal is rejected.",
    "⚠ Uses a removal journal/staging directory; commit failure attempts restoration; post-commit cleanup failure can leave staged private files for startup retry.",
    "Reconciles progressive/cache state and refreshes runtime after successful logical removal."
  ],
  "business_terminus": {
    "description": "validated selected keys + active protection -> stage private state under account-domain lock -> update/persist registry -> cleanup staging/journal or preserve retry warning -> typed removed summary and runtime refresh.",
    "commit_boundary": "registry write success separates rollback from cleanup-only warning"
  },
  "callee_chain_to_leaves": [
    {
      "ea": "0x140950860",
      "role": "Tauri argument extraction and async poll/JoinHandle completion",
      "terminus_type": "command_entry"
    },
    {
      "ea": "0x140135af0",
      "role": "Verified Windows business body",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140c7dc00",
      "role": "validated removal transaction",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140c6e450",
      "role": "registry read/parse",
      "terminus_type": "filesystem_read"
    },
    {
      "ea": "0x140c78df0",
      "role": "stage private files and journal",
      "terminus_type": "destructive_filesystem_stage"
    },
    {
      "ea": "0x140c81e90",
      "role": "registry commit via atomic writer",
      "terminus_type": "filesystem_write"
    },
    {
      "ea": "0x140c79b40",
      "role": "restore staged private files on commit failure",
      "terminus_type": "filesystem_compensation"
    },
    {
      "ea": "0x140c78c50",
      "role": "remove staged private directory and journal",
      "terminus_type": "destructive_filesystem_cleanup"
    },
    {
      "ea": "0x140f07d60",
      "role": "ok envelope and warnings",
      "terminus_type": "response"
    },
    {
      "ea": "0x140f536e0",
      "role": "removed summary encoder",
      "terminus_type": "serialization"
    }
  ],
  "windows_specific_notes": [
    "本轮证据只来自 AiMaMi 1.2.8 win64.exe，SHA-256 与 39719936 字节已活体验证。",
    "Windows repository mutex uses InterlockedCompareExchange8, poison handling and WakeByAddressSingle; OS handle owners close with CloseHandle on success/error paths.",
    "未运行目标 App 业务命令；静态读 IDA 不等同于真实 App 对照。"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::remove_accounts: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### remove_mcp_server

```json
{
  "command": "remove_mcp_server",
  "module": "supplementary",
  "args_and_validation": {
    "request": {
      "name": "required string; missing/null/non-string rejects"
    },
    "state": "repo and mutationGate are Tauri managed-state parameters, not user request keys",
    "validation": "Byte-exact name lookup in valid mcp_servers TOML table; missing named item is Not found, not an idempotent successful delete."
  },
  "entry_va": "0x14065e920",
  "poll_or_body_va": "0x14016aaa0",
  "mode": "dispatcher_direct",
  "return_dto": {
    "envelope": {
      "schemaVersion": "u32 = 1",
      "success": "boolean = true",
      "code": "string = ok",
      "message": "string = success",
      "warnings": "array = []",
      "data": "command-specific object; see data_fields"
    },
    "data_fields": {
      "removedName": "string",
      "total": "u32",
      "sourcePath": "string"
    },
    "nullability": "All listed keys serialize, including null-valued Option fields; numeric widths describe native serializers, JSON carries numbers."
  },
  "error_paths": {
    "delivery": "Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.",
    "business_discriminants": {
      "2": "IO error: {detail}",
      "3": "JSON error: {detail}",
      "4": "TOML parse error: {detail}",
      "5": "TOML serialize error: {detail}",
      "6": "HTTP error: {detail}",
      "7": "{object} returned HTTP {status}",
      "8": "Not found: {detail}",
      "9": "Invalid data: {detail}",
      "10": "Operation failed: {detail}"
    },
    "mutex": "poisoned lock: another task failed inside",
    "serialization": "Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.",
    "command_branches": [
      "Invalid Codex config.toml; mcp_servers must be a TOML table.",
      "MCP command/url must be strings; MCP enabled must be a boolean; MCP args must be an array of strings; MCP headers/env must be a TOML table.",
      "Missing config/root may produce an empty list at the reader boundary; IO/parse errors are propagated by the actual branch, not treated as absence.",
      "Missing name/table lookup produces Not found: {formatted MCP item detail}.",
      "Codex mutation gate is poisoned while removing an MCP server; repository poison string; candidate managed-marker change error; concurrent writer exhaustion; failed config write; post-write reread error all reject.",
      "Core retry counter is initialized to 1 and tests >3 before a further attempt; preserve this observed guard instead of generalizing the upsert loop count."
    ]
  },
  "side_effects": [
    "⚠ Updates/deletes entries in configured config.toml only after mutation-gate and repository mutex acquisition and valid TOML/table checks.",
    "⚠ Candidate edits are rejected if route-managed-block markers change. Re-read-before-commit compares full bytes; bounded loop retries when another writer changes them. Identical candidate skips replacement.",
    "⚠ Changed bytes are written to a same-directory temporary file, synchronized/closed and atomically replaced by MoveFileExW(..., 9). Windows 5/32/33/1224 replacement errors have bounded retries with 500 ms intervals. Failed temporary files are cleaned best-effort.",
    "A successful disk write is not rolled back on subsequent list reread or serialization rejection.",
    "⚠ Deletes named server from editable configuration, including appropriate managed-section handling. Exact-name guard must succeed."
  ],
  "business_terminus": "Guarded config removal and atomic replacement -> reread count -> removedName response.",
  "callee_chain_to_leaves": [
    {
      "ea": "0x14065e920",
      "role": "decode name and managed state",
      "terminus_type": "dispatcher_handler"
    },
    {
      "ea": "0x14016aaa0",
      "role": "acquire mutation gate and repo lock; remove then reread",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140344280",
      "role": "mutation gate guard and poison error",
      "terminus_type": "validation"
    },
    {
      "ea": "0x140cdfa60",
      "role": "remove named entry and preserve managed block/concurrent-writer guard",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140e42c20",
      "role": "temporary write/sync/close transaction",
      "terminus_type": "filesystem_write"
    },
    {
      "ea": "0x140e437a0",
      "role": "MoveFileExW replacement/retry",
      "terminus_type": "filesystem_replace"
    },
    {
      "ea": "0x140cdd8c0",
      "role": "post-write count reread",
      "terminus_type": "filesystem_read"
    },
    {
      "ea": "0x140f57180",
      "role": "success envelope serialization",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140eabd80",
      "role": "removedName/total/sourcePath",
      "terminus_type": "response"
    }
  ],
  "windows_specific_notes": [
    "Windows config path comes from repository state; sourcePath is serialized as a string. Backend reads actual TOML on this PE; no macOS behavior substituted.",
    "MCP reader transport inference: string command takes priority => stdio, otherwise string url => http, otherwise unknown; persisted sse may therefore read back as http. Missing enabled defaults in reader; invalid types reject.",
    "Writable-global indirection and error-payload drop callbacks noted by prior dependency evidence are library implementation details, not an unresolved command business terminus. No arbitrary runtime callback target was invented."
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::remove_mcp_server: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: remove_mcp_server /windows_specific_notes/1: MCP reader transport inference: string command takes priority => stdio, otherwise string url => http, otherwise unknown; persisted sse may therefore read back as http. Missing enabled defaults in reader; invalid types reject."
  ]
}
```

### remove_skill

```json
{
  "command": "remove_skill",
  "module": "supplementary",
  "args_and_validation": {
    "request": {
      "id": "required string; missing/null/non-string rejected by Tauri string decoder"
    },
    "native": "UTF-8 string passed unchanged to body; backup id guard separately specified in command branches"
  },
  "entry_va": "0x140983950",
  "poll_or_body_va": "0x140f16e80",
  "mode": "tokio_wrapper",
  "return_dto": {
    "envelope": {
      "schemaVersion": "u32 = 1",
      "success": "boolean = true",
      "code": "string = ok",
      "message": "string = success",
      "warnings": "array = []",
      "data": "command-specific object; see data_fields"
    },
    "data_fields": {
      "removedSkillID": "string",
      "backup": {
        "id": "string",
        "skillID": "string",
        "name": "string",
        "title": "string|null; key always present",
        "relativePath": "string",
        "backupPath": "string",
        "createdAt": "i64 Unix seconds"
      },
      "remainingInstalledCount": "u32"
    },
    "nullability": "All listed keys serialize, including null-valued Option fields; numeric widths describe native serializers, JSON carries numbers."
  },
  "error_paths": {
    "delivery": "Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.",
    "business_discriminants": {
      "2": "IO error: {detail}",
      "3": "JSON error: {detail}",
      "4": "TOML parse error: {detail}",
      "5": "TOML serialize error: {detail}",
      "6": "HTTP error: {detail}",
      "7": "{object} returned HTTP {status}",
      "8": "Not found: {detail}",
      "9": "Invalid data: {detail}",
      "10": "Operation failed: {detail}"
    },
    "mutex": "poisoned lock: another task failed inside",
    "serialization": "Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.",
    "join": "Spawned blocking-task cancellation or panic is formatted from JoinError and rejected; Pending is not an error. Task messages include task {id} was cancelled, task {id} panicked, task {id} panicked with message {message}.",
    "lifecycle": "Entry state machine acquires/clones repository configuration, releases its lock before blocking work, resumes to response/error formatting, and drops captured buffers on completion/cancellation; no scheduler internals treated as business leaves.",
    "command_branches": [
      "External-id predicate returns Invalid data: External Skills are read-only. Exact id not found gives Not found branch.",
      "Backup creation failure stops before installed-directory removal. Recursive deletion failure returns IO error while preserving backup.",
      "After deletion succeeds, rescan/serialization failure rejects without restoring the removed directory; backup is retained."
    ]
  },
  "side_effects": [
    "⚠ Recursively removes managed skill directory only after exact id lookup and completed backup; external skill ids rejected before mutation lock/work.",
    "Backup stage copied to .aimami-skill-backup-stage-* with metadata.json then renamed to final location; completed backup remains across later failure.",
    "⚠ Unpublished backup-stage cleanup is attempted on copy/metadata/rename failure; cleanup error is logged without replacing original error."
  ],
  "business_terminus": "Guarded backup-before-delete skill removal followed by list recount and response.",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140983950",
      "role": "request/resume state machine",
      "terminus_type": "async_handler"
    },
    {
      "ea": "0x140198c80",
      "role": "blocking remove closure",
      "terminus_type": "blocking_body"
    },
    {
      "ea": "0x140f16e80",
      "role": "reject external ids, find exact installed id, backup then delete",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140f1c6e0",
      "role": "installed list lookup and post-delete rescan",
      "terminus_type": "filesystem_read"
    },
    {
      "ea": "0x140f1cf90",
      "role": "stage/copy metadata/publish complete backup",
      "terminus_type": "filesystem_write"
    },
    {
      "ea": "0x141826500",
      "role": "recursive removal of installed directory after backup success",
      "terminus_type": "filesystem_delete"
    },
    {
      "ea": "0x140f55050",
      "role": "success envelope serialization",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140eac770",
      "role": "removedSkillID/backup/remainingInstalledCount",
      "terminus_type": "response"
    }
  ],
  "windows_specific_notes": [
    "PE32+ x86-64, independent of macOS. Repository configuration supplies the managed skills root and backup root. CODEX_HOME or Windows Profile-derived .codex is used by recorded Windows path initialization; backup root is codexmate/skill-backups.",
    "Filesystem paths use Windows path-component parsing, UTF-16 filesystem APIs and Windows metadata/reparse attributes; no POSIX-path assumptions."
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::remove_skill: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### rename_session

```json
{
  "command": "rename_session",
  "module": "sessions-analytics-models",
  "args_and_validation": {
    "request_fields": {
      "id": {
        "type": "string",
        "nullable": false,
        "required": true,
        "default": "none"
      },
      "name": {
        "type": "string",
        "nullable": false,
        "required": true,
        "default": "none"
      }
    },
    "injected_states": [
      "repo",
      "mutationGate"
    ],
    "validation": [
      "Both required nonnullable strings; missing/null/wrong type rejected.",
      "Mutation gate required; id trimmed and parsed by 0x140c11170 UUID validator; name trimmed, Unicode scalar count <=512; empty trimmed name allowed and returned as null.",
      "Connect initialized official service; no fallback direct rollout/catalog title write on unavailable service."
    ]
  },
  "entry_va": "0x140965ca0",
  "poll_or_body_va": "0x140138990",
  "mode": "tokio_wrapper",
  "return_dto": {
    "ipc_success": "resolved JSON object",
    "fields": {
      "schemaVersion": {
        "type": "i32 / JSON integer",
        "nullable": false,
        "value": 1
      },
      "success": {
        "type": "boolean",
        "nullable": false,
        "value": true
      },
      "code": {
        "type": "string",
        "nullable": false,
        "value": "ok"
      },
      "message": {
        "type": "string",
        "nullable": false,
        "value": "Success"
      },
      "warnings": {
        "type": "array<{code:string,message:string}>",
        "nullable": false,
        "empty_except": "delete_sessions may carry post-delete catalog warnings"
      },
      "data": {
        "type": "object",
        "nullable": false,
        "fields": {
          "threadId": {
            "type": "string",
            "nullable": false
          },
          "name": {
            "type": "string",
            "nullable": true
          }
        }
      }
    },
    "serializer_eas": [
      "0x140f09df0",
      "0x140f56770",
      "0x140ea97c0"
    ],
    "integer_note": "i32/i64 are observed signed formatter widths; JSON carries numbers. All listed keys emitted; nullable fields emit null rather than omission.",
    "error_return": "IPC rejected string, distinct from resolved success envelope"
  },
  "error_paths": [
    {
      "condition": "Injected state missing, required argument missing/null/wrong type",
      "mapping": "Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error."
    },
    {
      "condition": "Business Result Err, join failure or JSON serialization failure",
      "mapping": "Format error through 0x140f52790 or 0x1415e8990; 0x140344ef0 delivers IPC rejection. Success serializes concrete envelope and resolves; business errors are not fabricated success=false DTOs."
    },
    {
      "condition": "Command-specific business or per-item failure",
      "details": [
        "THREAD_NAME_TOO_LONG: 线程名超过 512 个字符; UUID validation error for invalid id.",
        "THREAD_RENAME_UNAVAILABLE: 无法连接 ChatGPT 官方线程服务，未修改名称。",
        "THREAD_METADATA_REJECTED when RPC method/params rejected (-32601/-32602 comparison); otherwise THREAD_METADATA_UNCERTAIN for transport/other errors; preserve formatted service error, never report a successful local fallback."
      ],
      "partial_failure": "Array members retained with successful members; resolved envelope remains success=true on Result Ok even if failed array nonempty."
    }
  ],
  "side_effects": [
    "⚠ Overwrites/clears official thread name through thread/name/set {threadId,name}, timeout 120; this is metadata mutation, not a local file rename.",
    "No local backup, rollback journal, direct SQLite DELETE, explicit WAL checkpoint or dry-run argument observed; gate, UUID, length and service error handling are evidenced."
  ],
  "business_terminus": "0x140c0fa40 -> UUID validation -> trimmed Unicode name validation -> official thread/name/set request -> result/error discriminator -> canonical threadId plus optional trimmed name, empty name serialized null.",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140965ca0",
      "role": "Native argument/state extraction, async poll/resume, blocking-task submission and resolver",
      "terminus_type": "async_poll"
    },
    {
      "ea": "0x14001a160",
      "role": "Typed blocking-task allocation; captured business payload, not scheduler terminus",
      "terminus_type": "spawn_binding"
    },
    {
      "ea": "0x140138990",
      "role": "Actual captured business closure body; recovered from typed task/vtable callsite",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140c0fa40",
      "role": "0x140c0fa40 -> UUID validation -> trimmed Unicode name validation -> official thread/name/set request -> result/error discriminator -> canonical threadId plus optional trimmed name, empty name serialized null.",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140c11170",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140a9ac90",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140a99570",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140da3480",
      "role": "Windows implementation helper / response or OS leaf; exact body retained in live_static_evidence",
      "terminus_type": "implementation_leaf"
    },
    {
      "ea": "0x140f09df0",
      "role": "Construct schemaVersion=1, success=true, code=ok, message=Success envelope; preserve delete warnings",
      "terminus_type": "response_constructor"
    },
    {
      "ea": "0x140f56770",
      "role": "Serialize exact top-level envelope fields",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140ea97c0",
      "role": "Serialize command-specific data fields with types/nullability",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140344ef0",
      "role": "IPC resolve/reject delivery",
      "terminus_type": "ipc_response"
    }
  ],
  "windows_specific_notes": [
    "Evidence only from currently mounted AiMaMi 1.2.8 Windows PE and matching SMB binary; no macOS backend inference.",
    "Native Windows process enumeration and poisoned-lock handling retained where present; source reads and static decompilation only, no real command invocation.",
    "No IDB mutations, dirtree changes or idb_save; no App visual/runtime acceptance performed."
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::rename_session: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### restart_codex

```json
{
  "command": "restart_codex",
  "module": "system-run-platform",
  "args_and_validation": {
    "business_arguments": [],
    "injected": [
      "app handle"
    ],
    "validation": "resolve managed CodexMutationGate and acquire it before process stop/restart; failure returns formatted string"
  },
  "entry_va": "0x140997fa0",
  "poll_or_body_va": "0x1401330e0",
  "mode": "tokio_wrapper",
  "return_dto": {
    "wire_type": "null on success (unit)",
    "serialization": "0x1409984f0..0x1409987f2 constructs literal null; errors use resolver flag 1",
    "envelope": "Tauri direct unit result; no schemaVersion data wrapper"
  },
  "error_paths": {
    "envelope": "Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result",
    "argument": "invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic",
    "serialization": "serializer Result error is formatted and sent as reject string via 0x140344ef0",
    "business": [
      "mutation gate acquire failure: reject formatted operation error",
      "stop workflow 0x140F0EA90 failure: format and reject",
      "launch/restart 0x140F10650 failure: format and reject; includes missing Microsoft Store app and no process observed after launch",
      "worker join failure: formatted JoinError"
    ],
    "pending": "0x14100EEC0 result 2 is Pending; unit success sentinel -1 emits null"
  },
  "side_effects": [
    "⚠ stop/terminate selected native Codex/ChatGPT process and launch it again",
    "refresh process/application path cache used by platform launcher",
    "mutation gate released at worker completion"
  ],
  "business_terminus": "guarded worker → stop workflow → Windows executable/Store launcher → launch verification → unit null or reject string",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140997fa0",
      "role": "entry poll and direct unit/null result",
      "terminus_type": "async_body"
    },
    {
      "ea": "0x1401330e0",
      "role": "mutation-guarded stop + restart body",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140344280",
      "role": "operation gate",
      "terminus_type": "state"
    },
    {
      "ea": "0x140f0ea90",
      "role": "Windows stop workflow and process enumeration/verification",
      "terminus_type": "process"
    },
    {
      "ea": "0x140f10650",
      "role": "Windows native executable / Store launch decision and errors",
      "terminus_type": "process"
    },
    {
      "ea": "0x140f2d970",
      "role": "spawn executable and check process observed",
      "terminus_type": "process"
    },
    {
      "ea": "0x14181e8b0",
      "role": "spawn process handle result",
      "terminus_type": "process"
    },
    {
      "ea": "0x1418164d0",
      "role": "CreateProcessW implementation boundary",
      "terminus_type": "windows_api"
    },
    {
      "ea": "0x140344ef0",
      "role": "IPC unit/error resolver",
      "terminus_type": "ipc"
    }
  ],
  "windows_specific_notes": "Uses Windows process discovery and Store-aware app launch; this command restarts native Codex/ChatGPT, not the Tauri host itself. No process write executed.",
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::restart_codex: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### restore_skill_backup

```json
{
  "command": "restore_skill_backup",
  "module": "supplementary",
  "args_and_validation": {
    "request": {
      "id": "required string; missing/null/non-string rejected by Tauri string decoder"
    },
    "native": "UTF-8 string passed unchanged to body; backup id guard separately specified in command branches"
  },
  "entry_va": "0x140981070",
  "poll_or_body_va": "0x140f1afc0",
  "mode": "tokio_wrapper",
  "return_dto": {
    "envelope": {
      "schemaVersion": "u32 = 1",
      "success": "boolean = true",
      "code": "string = ok",
      "message": "string = success",
      "warnings": "array = []",
      "data": "command-specific object; see data_fields"
    },
    "data_fields": {
      "restoredSkill": {
        "id": "string",
        "name": "string",
        "title": "string|null; key always present",
        "summary": "string|null; key always present",
        "relativePath": "string",
        "directoryPath": "string",
        "skillFilePath": "string",
        "updatedAt": "i64|null",
        "managed": "boolean",
        "source": "managed|user|project|plugin|system|admin|native (string enum)",
        "enabled": "boolean|null"
      },
      "backup": {
        "id": "string",
        "skillID": "string",
        "name": "string",
        "title": "string|null; key always present",
        "relativePath": "string",
        "backupPath": "string",
        "createdAt": "i64 Unix seconds"
      },
      "rollbackBackup": {
        "type": "BackupSummary|null",
        "fields": {
          "id": "string",
          "skillID": "string",
          "name": "string",
          "title": "string|null; key always present",
          "relativePath": "string",
          "backupPath": "string",
          "createdAt": "i64 Unix seconds"
        }
      }
    },
    "nullability": "All listed keys serialize, including null-valued Option fields; numeric widths describe native serializers, JSON carries numbers."
  },
  "error_paths": {
    "delivery": "Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.",
    "business_discriminants": {
      "2": "IO error: {detail}",
      "3": "JSON error: {detail}",
      "4": "TOML parse error: {detail}",
      "5": "TOML serialize error: {detail}",
      "6": "HTTP error: {detail}",
      "7": "{object} returned HTTP {status}",
      "8": "Not found: {detail}",
      "9": "Invalid data: {detail}",
      "10": "Operation failed: {detail}"
    },
    "mutex": "poisoned lock: another task failed inside",
    "serialization": "Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.",
    "join": "Spawned blocking-task cancellation or panic is formatted from JoinError and rejected; Pending is not an error. Task messages include task {id} was cancelled, task {id} panicked, task {id} panicked with message {message}.",
    "lifecycle": "Entry state machine acquires/clones repository configuration, releases its lock before blocking work, resumes to response/error formatting, and drops captured buffers on completion/cancellation; no scheduler internals treated as business leaves.",
    "command_branches": [
      "Invalid backup id, missing or non-directory/reparse target, metadata read/parse mismatch, invalid staged skill all stop restoration before publish.",
      "Existing target backup failure stops without removing old target. Move-old failure leaves old target in place and propagates error.",
      "Publish failure attempts to rename old rollback directory back. Publish plus rollback failure combines both messages as Operation failed.",
      "Post-publish validation failure attempts to remove new directory and restore old; old-directory cleanup failure after successful validation is logged, restoration remains success."
    ]
  },
  "side_effects": [
    "⚠ Replaces managed destination only after validated backup/stage and, when destination exists, completed restore-rollback backup.",
    "⚠ Moves old destination to .aimami-skill-rollback-* before stage rename. Attempts compensating rename on publish/validation error.",
    "⚠ On validation error attempts recursive deletion of newly published target; on success deletes old rollback directory best-effort. Source backup is retained; rollbackBackup is null if there was no existing target."
  ],
  "business_terminus": "Validated restoration to managed skills with backup-preserving rollback and exact nullable result.",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140981070",
      "role": "request/resume state machine",
      "terminus_type": "async_handler"
    },
    {
      "ea": "0x140199150",
      "role": "blocking restoration closure",
      "terminus_type": "blocking_body"
    },
    {
      "ea": "0x140f1afc0",
      "role": "validate backup, parse metadata, stage and validate restored skill",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140f19e00",
      "role": "single Normal path-component id validation",
      "terminus_type": "validation"
    },
    {
      "ea": "0x140f19f00",
      "role": "directory/reparse validation",
      "terminus_type": "validation"
    },
    {
      "ea": "0x140404160",
      "role": "metadata parser",
      "terminus_type": "parse"
    },
    {
      "ea": "0x140f1cd20",
      "role": "stage recursive copy",
      "terminus_type": "filesystem_write"
    },
    {
      "ea": "0x140f1cf90",
      "role": "if destination exists, make restore-rollback backup first",
      "terminus_type": "filesystem_write"
    },
    {
      "ea": "0x140f1a260",
      "role": "publish/validate/rollback/cleanup",
      "terminus_type": "filesystem_rename"
    },
    {
      "ea": "0x140f55810",
      "role": "success envelope serialization",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140eaa730",
      "role": "restoredSkill/backup/rollbackBackup",
      "terminus_type": "response"
    }
  ],
  "windows_specific_notes": [
    "PE32+ x86-64, independent of macOS. Repository configuration supplies the managed skills root and backup root. CODEX_HOME or Windows Profile-derived .codex is used by recorded Windows path initialization; backup root is codexmate/skill-backups.",
    "Filesystem paths use Windows path-component parsing, UTF-16 filesystem APIs and Windows metadata/reparse attributes; no POSIX-path assumptions."
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::restore_skill_backup: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### search_sessions

```json
{
  "command": "search_sessions",
  "module": "sessions-analytics-models",
  "args_and_validation": {
    "parameters": [
      {
        "name": "query",
        "type": "string",
        "required": true,
        "nullable": false,
        "validation": "trim Unicode whitespace before search; empty query returns empty array"
      },
      {
        "name": "includeArchived",
        "type": "boolean",
        "required": false,
        "nullable": true,
        "default": false,
        "validation": "Option None tag 2 → false via low bit"
      }
    ],
    "injected_state": [
      "managed Repo"
    ],
    "decode_boundary": "required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution."
  },
  "entry_va": "0x140976df0",
  "poll_or_body_va": "0x140139610",
  "mode": "tokio_wrapper",
  "return_dto": {
    "wire_type": "JSON object",
    "envelope": {
      "schemaVersion": "i32; success constructor writes 1",
      "success": "boolean; success constructor writes true",
      "code": "string; success value ok",
      "message": "string; success value Success",
      "warnings": "Warning[]; success default []; load_sessions fallback may append warning",
      "data": "SearchHit[]"
    },
    "definitions": {
      "SearchHit": {
        "serializer_va": "0x140EA9CE0",
        "fields": {
          "threadId": "string",
          "snippet": "string"
        }
      },
      "Warning": {
        "serializer_va": "0x140EB13F0",
        "fields": {
          "code": "string",
          "message": "string"
        }
      }
    },
    "serialization_ea": "0x140f52cc0",
    "nullability_rule": "All listed fields are serialized, including Option -> null; Messages.nextCursor alone is skipped when None. Arrays/maps serialize empty values; signed/unsigned widths reflect Windows field writer. f64 non-finite values serialize null."
  },
  "error_paths": {
    "delivery": "Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.",
    "branches": [
      "query 缺失/类型错误、includeArchived 类型错误 → IPC reject。",
      "app-server 建立、thread/search RPC、response decode 失败按原生 Result 格式化 reject；无把错误当空结果。",
      "Repo poison、join failure、response serialization failure → reject。"
    ],
    "resource_boundary": "Repo lock released after cloning input; blocking closure owns captured resources. Completion sends one response; pending poll resumes; completed/poisoned futures are not valid re-entry states. Captured strings/Repo refs and join handles follow native cleanup paths."
  },
  "side_effects": [
    "可建立 Codex app-server --stdio 并执行搜索 RPC；读取会话，不发送归档/删除写入。"
  ],
  "business_terminus": {
    "summary": "trim 后空查询返回 []；非空走 Codex app-server thread/search，带 searchTerm、分页/归档等请求数据，解析 ThreadSearchPage data/nextCursor，汇总 threadId/snippet。",
    "execution": "Static decompile/disasm/PE bytes only; no command invoked, no child process or business database touched by this task."
  },
  "callee_chain_to_leaves": [
    {
      "ea": "0x140976df0",
      "role": "native command poll state machine (not drop glue)",
      "terminus_type": "command"
    },
    {
      "ea": "0x14001a760",
      "role": "blocking spawn",
      "terminus_type": "thread"
    },
    {
      "ea": "0x141bd9e00",
      "role": "vtable",
      "terminus_type": "vtable"
    },
    {
      "ea": "0x1410aa270",
      "role": "run",
      "terminus_type": "async"
    },
    {
      "ea": "0x140a11800",
      "role": "closure",
      "terminus_type": "async"
    },
    {
      "ea": "0x140139610",
      "role": "includeArchived low-bit body",
      "terminus_type": "business"
    },
    {
      "ea": "0x140aa7420",
      "role": "trim query / collect pages",
      "terminus_type": "business"
    },
    {
      "ea": "0x140a639f0",
      "role": "thread/search request adapter",
      "terminus_type": "process"
    },
    {
      "ea": "0x140a993a0",
      "role": "owned request adapter",
      "terminus_type": "process"
    },
    {
      "ea": "0x140a99570",
      "role": "request id write and response matching",
      "terminus_type": "process"
    },
    {
      "ea": "0x140a9a200",
      "role": "write serialized JSON to child stdin",
      "terminus_type": "process"
    },
    {
      "ea": "0x140f52cc0",
      "role": "typed six-field envelope serialization",
      "terminus_type": "response"
    },
    {
      "ea": "0x140ea9ce0",
      "role": "SearchHit exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x140344ef0",
      "role": "Tauri response callback (success/reject)",
      "terminus_type": "response"
    }
  ],
  "windows_specific_notes": [
    "仅 Windows PE 1.2.8 当前挂载输入；SHA-256、39719936 bytes 与 SMB binary SOT 及登记一致。",
    "Windows 本地文件句柄/子进程或 SQLite 路径来自本端反编译；未从 macOS 后端外推。",
    "dim6/live App 对照未执行；CLOSED_STATIC 只标后端静态合同，不升级任何消费门。"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::search_sessions: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### set_account_alias

```json
{
  "command": "set_account_alias",
  "module": "accounts",
  "args_and_validation": {
    "arguments": {
      "accountKey": {
        "type": "string",
        "required": true,
        "nullable": false,
        "reader": "0x140e71a80",
        "default": "none"
      },
      "alias": {
        "type": "string",
        "required": true,
        "nullable": false,
        "reader": "0x140e71a80",
        "default": "none",
        "validation": "0x1407e7b40 trims whitespace, allows empty alias, max256 UTF-8 bytes; rejects U+0000..001F, U+007F..009F and U+2028/U+2029."
      }
    },
    "serialization": "camelCase keys are read in the Windows entry; no macOS backend extrapolation.",
    "validation_evidence": [
      "0x140e71a80",
      "0x140ea89e0",
      "0x140eb0e50",
      "0x140e437a0"
    ]
  },
  "entry_va": "0x14094ede0",
  "poll_or_body_va": "0x140130ac0",
  "mode": "tokio_wrapper_with_verified_business_body",
  "return_dto": {
    "transport": "Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.",
    "encoder": "0x140f55580",
    "fields": {
      "schemaVersion": {
        "type": "integer(i32)=1",
        "nullable": false,
        "optional": false
      },
      "success": {
        "type": "boolean=true",
        "nullable": false,
        "optional": false
      },
      "code": {
        "type": "string=\"ok\"",
        "nullable": false,
        "optional": false
      },
      "message": {
        "type": "string=\"Success\"",
        "nullable": false,
        "optional": false
      },
      "warnings": {
        "type": "Warning[]",
        "nullable": false,
        "optional": false
      },
      "data": {
        "type": "command-specific object",
        "nullable": false,
        "optional": false
      }
    },
    "data": {
      "type": "Snapshot",
      "nullable": false
    },
    "definitions": {
      "Warning": {
        "serializer": "0x140eb13f0",
        "fields": {
          "code": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "message": {
            "type": "string",
            "nullable": false,
            "optional": false
          }
        }
      },
      "Snapshot": {
        "serializer": "0x140ea89e0",
        "fields": {
          "status": {
            "type": "Status",
            "nullable": false,
            "optional": false
          },
          "accounts": {
            "type": "AccountSummary[]",
            "nullable": false,
            "optional": false
          },
          "refreshReport": {
            "type": "RefreshReport",
            "nullable": false,
            "optional": true
          }
        },
        "omission": "refreshReport omitted for None (first qword -1)."
      },
      "Status": {
        "serializer": "0x140eb0e50",
        "fields": {
          "paths": {
            "type": "Paths",
            "nullable": false,
            "optional": false
          },
          "accountCount": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "activeAccountKey": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "lastScanAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": false
          },
          "activeAccount": {
            "type": "AccountSummary|null",
            "nullable": true,
            "optional": false
          },
          "usageSource": {
            "type": "enum(usage,api)",
            "nullable": false,
            "optional": false
          },
          "autoSwitch": {
            "type": "AutoSwitch",
            "nullable": false,
            "optional": false
          },
          "proxy": {
            "type": "NetworkSettingsDto",
            "nullable": false,
            "optional": false
          },
          "apiConnectivity": {
            "type": "ApiConnectivity",
            "nullable": false,
            "optional": false
          },
          "authRevision": {
            "type": "AuthRevision",
            "nullable": false,
            "optional": true
          }
        },
        "omission": "authRevision omitted for None (first qword -1)."
      },
      "Paths": {
        "serializer": "0x140eb0570",
        "fields": {
          "codexHome": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "accountsPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "authPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "registryPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "sessionsPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "launchAgentPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "autoSwitchLogPath": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "authExists": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "registryExists": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "sessionsExists": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          }
        }
      },
      "AutoSwitch": {
        "serializer": "0x140eb0ad0",
        "fields": {
          "enabled": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "threshold5hPercent": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "thresholdWeeklyPercent": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "serviceLabel": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "serviceState": {
            "type": "enum(running,stopped,notInstalled,unknown)",
            "nullable": false,
            "optional": false
          }
        }
      },
      "NetworkSettingsDto": {
        "serializer": "0x140eb07f0",
        "fields": {
          "mode": {
            "type": "enum(direct,manual)",
            "nullable": false,
            "optional": false
          },
          "url": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          }
        },
        "scope": "Only static serialization types; no machine settings or endpoint values inspected."
      },
      "ApiConnectivity": {
        "serializer": "0x140eb0d30",
        "fields": {
          "usageStatus": {
            "type": "enum(unknown,reachable,unreachable)",
            "nullable": false,
            "optional": false
          },
          "usageLastError": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          }
        }
      },
      "AuthRevision": {
        "serializer": "0x140eb1060",
        "fields": {
          "epoch": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "sequence": {
            "type": "integer(u64)",
            "nullable": false,
            "optional": false
          }
        }
      },
      "AccountSummary": {
        "serializer": "0x140eaf510",
        "fields": {
          "accountKey": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "email": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "alias": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "accountName": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "workspaceName": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "profileName": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "plan": {
            "type": "enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)",
            "nullable": false,
            "optional": false
          },
          "planSource": {
            "type": "enum(jwt,remote,usage)|null",
            "nullable": true,
            "optional": false
          },
          "planObservedAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "authMode": {
            "type": "enum(chatgpt,apikey,session)",
            "nullable": false,
            "optional": false
          },
          "hasActiveSubscription": {
            "type": "boolean|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionExpiresAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionWillRenew": {
            "type": "boolean|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionStatus": {
            "type": "enum(active,inactive,unknown,stale)",
            "nullable": false,
            "optional": false
          },
          "subscriptionSource": {
            "type": "enum(jwt,livePlan,remote)|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionObservedAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "isActive": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "createdAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": false
          },
          "lastUsedAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "lastUsageAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "usageSource": {
            "type": "enum(usage,api)",
            "nullable": false,
            "optional": false
          },
          "primaryWindow": {
            "type": "Window|null",
            "nullable": true,
            "optional": false
          },
          "secondaryWindow": {
            "type": "Window|null",
            "nullable": true,
            "optional": false
          },
          "availableResetCredits": {
            "type": "integer(u32)|null",
            "nullable": true,
            "optional": false
          },
          "tokenStatus": {
            "type": "TokenStatus",
            "nullable": false,
            "optional": true
          }
        },
        "omission": "tokenStatus omitted when its niche discriminant is 2; remaining nullable fields are emitted as null."
      },
      "Window": {
        "serializer": "0x140eb1510",
        "fields": {
          "usedPercent": {
            "type": "number(f64)",
            "nullable": false,
            "optional": false
          },
          "remainingPercent": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "windowMinutes": {
            "type": "integer(i32)|null",
            "nullable": true,
            "optional": false
          },
          "resetsAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          }
        }
      },
      "TokenStatus": {
        "serializer": "0x140eafe50",
        "fields": {
          "kind": {
            "type": "enum(fresh,refreshed,noRefreshToken,refreshReused,refreshFailed)",
            "nullable": false,
            "optional": false
          },
          "credentialGeneration": {
            "type": "string",
            "nullable": false,
            "optional": true
          },
          "accessTokenExpiresAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": true
          }
        },
        "omission": "credentialGeneration is omitted for None; accessTokenExpiresAt is omitted for None; neither is emitted as null by this object serializer."
      },
      "RefreshReport": {
        "serializer": "0x140ea8c70",
        "fields": {
          "revision": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "scope": {
            "type": "enum(full,usage,account)",
            "nullable": false,
            "optional": false
          },
          "accountKey": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "startedAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": false
          },
          "finishedAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": false
          },
          "token": {
            "type": "Stage",
            "nullable": false,
            "optional": false
          },
          "metadata": {
            "type": "Stage",
            "nullable": false,
            "optional": false
          },
          "usage": {
            "type": "Stage",
            "nullable": false,
            "optional": false
          }
        }
      },
      "Stage": {
        "serializer": "0x140ea8b20",
        "fields": {
          "attempted": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "succeeded": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "failed": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "status": {
            "type": "enum(skipped,succeeded,partial,failed)",
            "nullable": false,
            "optional": false
          }
        }
      }
    }
  },
  "error_paths": {
    "request": {
      "condition": "missing required key, wrong JSON type or invalid managed State extraction",
      "mapping": "Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."
    },
    "join": {
      "condition": "spawn_blocking join error / panic / cancellation",
      "mapping": "JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine."
    },
    "serialization": {
      "condition": "JSON encoding fails",
      "mapping": "response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO."
    },
    "business": [
      {
        "condition": "alias exceeds length or contains prohibited control/line separator",
        "message": "Invalid account remark"
      },
      {
        "condition": "requested account vanished",
        "message": "Account is no longer available"
      },
      {
        "condition": "missing credential/registry entry, domain-lock, metadata save or mutex poison",
        "mapping": "formatted core error to invoke rejection; no network call in alias mutation body."
      },
      {
        "condition": "post-mutation snapshot comparison/persist helper reports error",
        "mapping": "0x140ca3630 error is logged; successful constructed snapshot is still returned."
      }
    ]
  },
  "side_effects": [
    "⚠ Updates alias metadata for the matching registry account under account-domain/repository locks; a changed alias persists registry with backup/atomic replacement.",
    "Updates matching account summary and active account summary when present, then returns the same Snapshot DTO.",
    "Reads cached runtime snapshot before mutation to preserve status fields; no independent HTTP request in this handler.",
    "⚠ Writes snapshot cache through 0x140ca3630 -> 0x1400449b0 when content changed; failure is diagnostic and does not replace the successful Snapshot return."
  ],
  "business_terminus": {
    "description": "trim/validate alias -> lock account domain -> reload registry/current snapshot -> update matching alias -> atomic registry save -> rebuild snapshot -> log comparison/persist error non-fatally -> return."
  },
  "callee_chain_to_leaves": [
    {
      "ea": "0x14094ede0",
      "role": "Tauri argument extraction and async poll/JoinHandle completion",
      "terminus_type": "command_entry"
    },
    {
      "ea": "0x140130ac0",
      "role": "Verified Windows business body",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140179460",
      "role": "pre-mutation snapshot/status observation",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140c6e7b0",
      "role": "alias validation/update and rebuilt snapshot",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x1407e7b40",
      "role": "trim/length/control validation",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140c80730",
      "role": "load current repository state",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140c81e90",
      "role": "changed alias registry commit",
      "terminus_type": "filesystem_write"
    },
    {
      "ea": "0x140e42c20",
      "role": "atomic write/flush/replace",
      "terminus_type": "filesystem_write"
    },
    {
      "ea": "0x140ca44e0",
      "role": "status assembly",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140f09300",
      "role": "snapshot envelope",
      "terminus_type": "response"
    },
    {
      "ea": "0x140ca3630",
      "role": "nonfatal comparison/persist check",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140f55580",
      "role": "typed Snapshot serializer",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x1400449b0",
      "role": "snapshot-cache serialization and fs write",
      "terminus_type": "filesystem_write"
    }
  ],
  "windows_specific_notes": [
    "本轮证据只来自 AiMaMi 1.2.8 win64.exe，SHA-256 与 39719936 字节已活体验证。",
    "Windows repository mutex uses InterlockedCompareExchange8, poison handling and WakeByAddressSingle; OS handle owners close with CloseHandle on success/error paths.",
    "未运行目标 App 业务命令；静态读 IDA 不等同于真实 App 对照。"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::set_account_alias: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: set_account_alias /return_dto/definitions/AutoSwitch/fields/serviceState/type: enum(running,stopped,notInstalled,unknown)",
    "accepted_unknown: set_account_alias /return_dto/definitions/ApiConnectivity/fields/usageStatus/type: enum(unknown,reachable,unreachable)",
    "accepted_unknown: set_account_alias /return_dto/definitions/AccountSummary/fields/plan/type: enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)",
    "accepted_unknown: set_account_alias /return_dto/definitions/AccountSummary/fields/subscriptionStatus/type: enum(active,inactive,unknown,stale)"
  ]
}
```

### set_api_proxy_config

```json
{
  "command": "set_api_proxy_config",
  "module": "supplementary",
  "args_and_validation": {
    "mode": {
      "type": "direct|manual string enum",
      "required": true,
      "nullable": false
    },
    "url": {
      "type": "string|null",
      "required": false,
      "nullable": true
    },
    "injected": "repo",
    "normalization": "manual：Unicode trim；空/缺失拒绝；URL parse 后只允许 http、https、socks5、socks5h；direct：丢弃URL为None；不展开变量或~"
  },
  "entry_va": "0x140659ee0",
  "poll_or_body_va": "0x1407dc8f0",
  "mode": "dispatcher_direct",
  "return_dto": {
    "transport": "Tauri resolve JSON / reject string; resolver discriminant 0 success, 1 error; no invented success=false response",
    "encoder": "0x140f53c00",
    "fields": {
      "schemaVersion": {
        "type": "i32 = 1",
        "nullable": false,
        "optional": false
      },
      "success": {
        "type": "boolean = true",
        "nullable": false,
        "optional": false
      },
      "code": {
        "type": "string = ok",
        "nullable": false,
        "optional": false
      },
      "message": {
        "type": "string = Success",
        "nullable": false,
        "optional": false
      },
      "warnings": {
        "type": "Warning[]",
        "nullable": false,
        "optional": false
      },
      "data": {
        "type": "object",
        "nullable": false,
        "optional": false
      }
    },
    "data": {
      "type": "object",
      "nullable": false,
      "fields": {
        "api": {
          "type": "object",
          "nullable": false,
          "optional": false
        }
      },
      "api": {
        "fields": {
          "proxy": {
            "type": "NetworkSettingsDto",
            "nullable": false,
            "optional": false
          }
        }
      },
      "definitions": {
        "NetworkSettingsDto": {
          "serializer": "0x140eb07f0",
          "fields": {
            "mode": {
              "type": "enum(direct,manual)",
              "nullable": false,
              "optional": false
            },
            "url": {
              "type": "string|null",
              "nullable": true,
              "optional": false
            }
          },
          "scope": "Only static serialization types; no machine settings or endpoint values inspected."
        }
      }
    },
    "definitions": {
      "Warning": {
        "serializer": "0x140eb13f0",
        "fields": {
          "code": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "message": {
            "type": "string",
            "nullable": false,
            "optional": false
          }
        }
      }
    }
  },
  "error_paths": {
    "transport": "reject string (type tag 3); resolver discriminant 1, success 0",
    "serialization": "JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO",
    "resolver_ea": "0x140344ef0",
    "arguments": "mode 缺失/未知variant/类型不符、url非string且非null → invalid args；url缺失按None",
    "manual": "Manual proxy mode requires a proxy URL；解析失败或scheme不在允许集产生 validation Display error",
    "storage": "poisoned lock、设置读取/目录创建/JSON编码/写入/替换失败 → reject string；不构造 success=false"
  },
  "side_effects": [
    "⚠ 更新应用 settings.json 配置，临时文件写入、替换及失败清理；路径准备可能迁移旧目录。",
    "仅静态程序契约，未运行命令或读取本机环境设置，真实外部写入0次。"
  ],
  "business_terminus": "保存归一配置后返回 data.api.proxy={mode,url}，此函数未执行网络连通性探测。",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140021780",
      "role": "managed repo提取",
      "terminus_type": "validation"
    },
    {
      "ea": "0x140f4a560",
      "role": "mode enum(direct/manual)校验",
      "terminus_type": "validation"
    },
    {
      "ea": "0x1407dc8f0",
      "role": "锁 repository 后调用更新 helper",
      "terminus_type": "business"
    },
    {
      "ea": "0x140c83ff0",
      "role": "校验并归一配置、读取现有设置、替换字段、保存",
      "terminus_type": "settings"
    },
    {
      "ea": "0x140b7d610",
      "role": "manual要求非空 trimmed URL；解析并限制scheme",
      "terminus_type": "validation"
    },
    {
      "ea": "0x140c7ad10",
      "role": "JSON settings.json保存，写前准备目录",
      "terminus_type": "persistence"
    },
    {
      "ea": "0x140e42c20",
      "role": "temp write / validate / MoveFileExW replace",
      "terminus_type": "os_fs"
    },
    {
      "ea": "0x140f08250",
      "role": "返回成功包装",
      "terminus_type": "business"
    },
    {
      "ea": "0x140f53c00",
      "role": "data.api.proxy精确序列化",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140eb07f0",
      "role": "mode/url nullable字段",
      "terminus_type": "serialization"
    }
  ],
  "windows_specific_notes": [
    "仅当前 Windows PE 静态证据；未执行目标业务命令，未做 GUI 或动态行为验收。",
    "CLOSED_STATIC 仅指本命令静态合同；不提升 consumer/strict/implementation 门。",
    "响应终止于 Tauri resolve/reject 回调契约；实际跨 WebView 消息投递不在静态结论内。",
    "0x1401dc640 → 0x14182fbb0 → 0x14182b3b0/GetEnvironmentVariableW(CODEX_HOME)，有效 Unicode 返回值直接作路径；缺失或不能转为 Unicode 时用 SHGetKnownFolderPath(FOLDERID_Profile GUID <审计会话>)，失败退回 .，再 join .codex；未见递归变量替换、~ 展开或 ExpandEnvironmentStringsW。",
    "0x1401defd0 在 Codex 根下 join codexmate；0x140c0dc30 join update-relaunch-reveal.json，临时文件 update-relaunch-reveal.json.tmp；路径 join 为 Windows std::path。",
    "0x1401defd0 查询旧 aionsale 及 codexmate；旧目录存在且新目录元数据查询失败时尝试 rename 旧目录到 codexmate，结果忽略。因此调用路径准备也可能产生文件系统副作用。",
    "保存文件位于 <Codex主目录>/codexmate/settings.json。URL作为配置字符串经trim/parse，不做 %VAR%/$VAR/~ 展开；没有系统全局设置写入。"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::set_api_proxy_config: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### set_auto_switch

```json
{
  "command": "set_auto_switch",
  "module": "system-run-platform",
  "args_and_validation": {
    "enabled": "required bool; parsed by 0x140E71E00",
    "validation": "missing/nonboolean/bytes payload reject before business worker; thresholds are absent in worker and existing values are preserved"
  },
  "entry_va": "0x14093d5f0",
  "poll_or_body_va": "0x1401335c0",
  "mode": "tokio_wrapper",
  "return_dto": {
    "envelope": {
      "schemaVersion": "u32; non-null; constructors use 1",
      "success": "bool; non-null",
      "code": "String; non-null",
      "message": "String; non-null",
      "warnings": "Vec<String>; non-null",
      "data": "per-command type; non-null on successful business result"
    },
    "data": {
      "autoSwitch": {
        "enabled": "bool",
        "threshold5hPercent": "u32",
        "thresholdWeeklyPercent": "u32",
        "serviceState": "enum string: running | stopped | notInstalled | unknown",
        "serviceLabel": "String"
      }
    },
    "serialization_eas": [
      "0x140f57bb0",
      "0x140eb0ad0"
    ]
  },
  "error_paths": {
    "envelope": "Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result",
    "argument": "invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic",
    "serialization": "serializer Result error is formatted and sent as reject string via 0x140344ef0",
    "business": [
      "settings mutex poisoned: poisoned lock: another task failed inside",
      "threshold5hPercent or thresholdWeeklyPercent >100: validation error before settings commit",
      "account-domain lock / read / scheduled-task update / settings atomic-write failure: structured app error rendered as string",
      "AUTO_SWITCH_TRANSIENT_CLEANUP_FAILED: disabling cleanup fails",
      "RUNTIME_REFRESH_FAILED_AFTER_AUTO_SWITCH_UPDATE: config already committed but runtime refresh failed; do not report rollback or uncommitted state"
    ],
    "ordering": "Windows scheduled-task transition is attempted when enabled changes; settings write failures attempt restore of previous service enabled state, combined error records restore failure"
  },
  "side_effects": [
    "⚠ enable/disable scheduled task and persist enabled state; retain threshold values",
    "⚠ disabling clears transient state; committed update triggers runtime refresh"
  ],
  "business_terminus": "enabled-only guarded mutation → same shared auto-switch commit/refresh contract",
  "callee_chain_to_leaves": [
    {
      "ea": "0x14093d5f0",
      "role": "async entry + required enabled argument",
      "terminus_type": "async_body"
    },
    {
      "ea": "0x1401335c0",
      "role": "worker passes absent threshold flags to shared configuration mutation",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140c94f20",
      "role": "threshold range, revision, scheduled task, settings commit, cleanup and DTO",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140c9a630",
      "role": "enable/disable platform service",
      "terminus_type": "platform"
    },
    {
      "ea": "0x140f23450",
      "role": "schtasks create + verify task installed",
      "terminus_type": "process"
    },
    {
      "ea": "0x140f23cf0",
      "role": "schtasks delete + verify state",
      "terminus_type": "process"
    },
    {
      "ea": "0x14181e930",
      "role": "child process output / status boundary",
      "terminus_type": "process"
    },
    {
      "ea": "0x140c81e90",
      "role": "serialize and commit settings",
      "terminus_type": "filesystem"
    },
    {
      "ea": "0x140e42c20",
      "role": "atomic temporary write, flush, replace",
      "terminus_type": "filesystem"
    },
    {
      "ea": "0x140e437a0",
      "role": "MoveFileExW replacement flags 9 and retry",
      "terminus_type": "windows_api"
    },
    {
      "ea": "0x1409b5e10",
      "role": "post-commit runtime refresh Future::poll",
      "terminus_type": "async_body"
    },
    {
      "ea": "0x1409bf790",
      "role": "refresh active runtime; join worker and reconcile",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140f57bb0",
      "role": "envelope serialization",
      "terminus_type": "response"
    },
    {
      "ea": "0x140eb0ad0",
      "role": "autoSwitch exact fields",
      "terminus_type": "response"
    },
    {
      "ea": "0x140344ef0",
      "role": "IPC resolver",
      "terminus_type": "ipc"
    }
  ],
  "windows_specific_notes": "Windows scheduled task service label dev.aimami.auto-switch; no schtasks invocation executed.",
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::set_auto_switch: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: set_auto_switch /return_dto/data/autoSwitch/serviceState: enum string: running | stopped | notInstalled | unknown"
  ]
}
```

### set_autostart_enabled

```json
{
  "command": "set_autostart_enabled",
  "module": "supplementary",
  "args_and_validation": {
    "wire_arguments": {
      "enabled": {
        "type": "boolean",
        "nullable": false,
        "optional": false
      }
    },
    "injected": [
      "app",
      "repo"
    ],
    "validation": "0x140e71e00 requires enabled bool before calling body"
  },
  "entry_va": "0x14065c590",
  "poll_or_body_va": "0x140186440",
  "mode": "dispatcher_direct",
  "return_dto": {
    "transport": {
      "resolve": "Successful JSON value; no extra Tauri wrapper is added",
      "reject": "JSON string (Tauri invoke rejection), not a success envelope",
      "serialization_failure": "JSON encoder failure is formatted with Display and rejected via 0x140344ef0"
    },
    "encoder": "0x140f5e1a0",
    "data_encoder": "0x14005d190",
    "fields": {
      "schemaVersion": {
        "type": "i32",
        "nullable": false,
        "optional": false,
        "value": 1
      },
      "success": {
        "type": "boolean",
        "nullable": false,
        "optional": false,
        "value": true
      },
      "code": {
        "type": "string",
        "nullable": false,
        "optional": false,
        "value": "ok"
      },
      "message": {
        "type": "string",
        "nullable": false,
        "optional": false,
        "value": "Success"
      },
      "warnings": {
        "type": "Warning[]",
        "nullable": false,
        "optional": false,
        "value": []
      },
      "data": {
        "type": "object",
        "nullable": false,
        "optional": false,
        "fields": {
          "enabled": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "userConfigured": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          }
        }
      }
    },
    "definitions": {
      "Warning": {
        "serializer": "0x140eb13f0",
        "fields": {
          "code": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "message": {
            "type": "string",
            "nullable": false,
            "optional": false
          }
        }
      }
    },
    "nullability": "All six outer keys emitted, none nullable; data keys as declared"
  },
  "error_paths": [
    {
      "condition": "Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type",
      "route": "0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm",
      "wire": "Tauri rejection string; command/argument name included by native decoder",
      "business_called": false
    },
    {
      "condition": "Repository mutex poison flag set",
      "message": "poisoned lock: another task failed inside",
      "wire": "Tauri rejection string"
    },
    {
      "condition": "Native autostart query fails",
      "message_template": "query autostart state failed: {native Display}",
      "wire": "Tauri rejection string"
    },
    {
      "condition": "Run value missing/unreadable/not convertible",
      "result": "enabled=false; not a query rejection"
    },
    {
      "condition": "StartupApproved missing/unreadable/short",
      "result": "Use Run validity result"
    },
    "JSON encoder failure is formatted with Display and rejected via 0x140344ef0",
    {
      "condition": "Enable/disable native failure",
      "message_template": "apply autostart failed: {native Display}",
      "wire": "String rejection; persistence not attempted"
    },
    {
      "condition": "Settings read/save or requery fails after native apply",
      "wire": "String rejection; native registry changes are retained, no rollback"
    }
  ],
  "side_effects": [
    {
      "warning": "⚠ config write",
      "leaf": "0x140e42c20 -> 0x141815280 (file bytes) -> flush at 0x140e432c9 -> 0x140e437a0 -> 0x141a80640 MoveFileExW",
      "flags": 9,
      "flags_meaning": "MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH",
      "failure_cleanup": "0x140e72d30 -> 0x140f48410 -> 0x141826320 -> 0x14182acf0 DeleteFileW; state 2 skips cleanup; otherwise file identity must match; access-denied deletion may use SetFileInformationByHandle",
      "replace_retry": "OS errors 5/32/33/1224 retry at most 9 times with 500ms waits; other errors terminate retry",
      "source": "nonrelay-settings-roots-evidence.jsonl lines 1-8; live command/helper decompilation closes reachability, validation and error propagation"
    },
    "⚠ Registry changes: enable writes AiMaMi REG_SZ at Run and best-effort-open REG_BINARY StartupApproved; disable deletes AiMaMi Run value only",
    "⚠ Persist requested autostartWhenRouterOn; successful return re-queries actual Windows state and forces userConfigured=true"
  ],
  "business_terminus": "Apply native autostart -> save explicit preference -> query actual system state -> return envelope data.enabled and userConfigured=true",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140186440",
      "role": "Apply OS change before preference persistence; reread actual state afterwards",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x1415a5a10",
      "role": "Enable wrapper",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x1415a6820",
      "role": "Write Run then optional StartupApproved",
      "terminus_type": "native_registry"
    },
    {
      "ea": "0x1415a8550",
      "role": "Construct UTF-16 REG_SZ payload",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x1415a61c0",
      "role": "RegSetValueExW",
      "terminus_type": "native_registry"
    },
    {
      "ea": "0x1415a5ba0",
      "role": "Disable wrapper",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x1415a6f10",
      "role": "RegDeleteValueW Run value only",
      "terminus_type": "native_registry"
    },
    {
      "ea": "0x140c7ad10",
      "role": "Persist autostartWhenRouterOn requested bool",
      "terminus_type": "fs_write_json"
    },
    {
      "ea": "0x140185e90",
      "role": "Resolve AutoLaunchManager; query actual system state",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x1415a5860",
      "role": "Map native AutoLaunch result",
      "terminus_type": "result_conversion"
    },
    {
      "ea": "0x1415a6410",
      "role": "Read Run and optional StartupApproved values",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x1415a62e0",
      "role": "RegOpenKeyExW options0 with caller access mask",
      "terminus_type": "native_registry"
    },
    {
      "ea": "0x1415a5f20",
      "role": "RegQueryValueExW with ERROR_MORE_DATA retry",
      "terminus_type": "native_registry"
    },
    {
      "ea": "0x140c7a190",
      "role": "Read saved autostartWhenRouterOn preference",
      "terminus_type": "fs_read_json"
    },
    {
      "ea": "0x140f0dde0",
      "role": "Construct envelope with actual enabled and userConfigured",
      "terminus_type": "response"
    },
    {
      "ea": "0x14030cca0",
      "role": "Return common envelope or reject string",
      "terminus_type": "ipc_response"
    },
    {
      "ea": "0x140f5e1a0",
      "role": "Serialize common envelope",
      "terminus_type": "json_serialization"
    },
    {
      "ea": "0x14005d190",
      "role": "Serialize enabled and userConfigured",
      "terminus_type": "json_serialization"
    }
  ],
  "windows_specific_notes": "Historical Windows registry blocker is statically closed for this PE: key/value/access/data and error order are now explicit; no registry API was executed by this analysis",
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::set_autostart_enabled: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### set_dashboard_analytics_active

```json
{
  "command": "set_dashboard_analytics_active",
  "module": "sessions-analytics-models",
  "args_and_validation": {
    "parameters": [
      {
        "name": "active",
        "type": "boolean",
        "required": true,
        "nullable": false,
        "validation": "required bool; null/missing/non-boolean rejected before state write"
      }
    ],
    "injected_state": [
      "managed Repo"
    ],
    "decode_boundary": "required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution."
  },
  "entry_va": "0x14066ea10",
  "poll_or_body_va": "0x140218e60",
  "mode": "dispatcher_direct",
  "return_dto": {
    "wire_type": "JSON null",
    "serialization_ea": "0x14030f4d0",
    "success_semantics": "Rust unit, no object envelope"
  },
  "error_paths": {
    "delivery": "Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.",
    "branches": [
      "required active decode failure → Tauri IPC reject。",
      "Repo lock poisoned → 格式化 IPC reject；success returns unit serialized as null by 0x14030f4d0。"
    ],
    "resource_boundary": "Repo lock released after cloning input; blocking closure owns captured resources. Completion sends one response; pending poll resumes; completed/poisoned futures are not valid re-entry states. Captured strings/Repo refs and join handles follow native cleanup paths."
  },
  "side_effects": [
    "写进程内分析启用标志、时间戳；不立即终止已运行 worker。"
  ],
  "business_terminus": {
    "summary": "写共享 active(+0x60)；true 时写当前秒级时间(+0x20)并清最近完成时间(+0x28)，false 不清运行位(+0x61)；命令本身不 spawn/kill worker，返回 JSON null。",
    "execution": "Static decompile/disasm/PE bytes only; no command invoked, no child process or business database touched by this task."
  },
  "callee_chain_to_leaves": [
    {
      "ea": "0x14066ea10",
      "role": "direct native command handler",
      "terminus_type": "command"
    },
    {
      "ea": "0x140e71e00",
      "role": "required active bool decoder",
      "terminus_type": "validation"
    },
    {
      "ea": "0x140f1fba0",
      "role": "Repo lock / state access",
      "terminus_type": "memory"
    },
    {
      "ea": "0x140218e60",
      "role": "write active flag and timestamp",
      "terminus_type": "memory"
    },
    {
      "ea": "0x1402c8560",
      "role": "shared analytics state getter",
      "terminus_type": "memory"
    },
    {
      "ea": "0x14030f4d0",
      "role": "unit → JSON null response",
      "terminus_type": "response"
    },
    {
      "ea": "0x140344ef0",
      "role": "IPC success/reject delivery",
      "terminus_type": "response"
    },
    {
      "ea": "0x140344ef0",
      "role": "Tauri response callback (success/reject)",
      "terminus_type": "response"
    }
  ],
  "windows_specific_notes": [
    "仅 Windows PE 1.2.8 当前挂载输入；SHA-256、39719936 bytes 与 SMB binary SOT 及登记一致。",
    "Windows 本地文件句柄/子进程或 SQLite 路径来自本端反编译；未从 macOS 后端外推。",
    "dim6/live App 对照未执行；CLOSED_STATIC 只标后端静态合同，不升级任何消费门。"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::set_dashboard_analytics_active: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### set_hotspot_source

```json
{
  "command": "set_hotspot_source",
  "module": "system-run-platform",
  "args_and_validation": {
    "source": "required externally tagged enum; codex | antigravity; string or Serde enum map accepted",
    "enabled": "required bool",
    "parse_order": [
      "source",
      "enabled"
    ],
    "validation": "unknown enum/type/missing/bytes payload rejects before worker; target enabled?requested:(current==requested?null:current); no-op and same-source missing-window cases distinguished"
  },
  "entry_va": "0x1409a6ce0",
  "poll_or_body_va": "0x140134a90",
  "mode": "tokio_wrapper",
  "return_dto": {
    "wire_type": "bare codex | antigravity | null; no schemaVersion envelope",
    "nullability": "disable current source / already disabled returns null; disabling other source preserves current source"
  },
  "error_paths": {
    "envelope": "Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result",
    "argument": "invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic",
    "serialization": "serializer Result error is formatted and sent as reject string via 0x140344ef0",
    "business": [
      "HOTSPOT_WORKER: task join failure",
      "poisoned lock: another task failed inside: initial settings read lock poison",
      "HOTSPOT_BUSY: operation guard occupied/poisoned or settings lock poison during save",
      "HOTSPOT_NOT_SUPPORTED: support flag low bit false",
      "runtime error: <underlying error> or receiving on a closed channel: platform support request transport",
      "HOTSPOT_CLOSE_FAILED: close submission error or window still present after ~2s, 20ms polling",
      "HOTSPOT_SAVE_FAILED: reread or save fails",
      "HOTSPOT_OPEN_FAILED: opening fails; changing target tries restore previous preferences; same-source reopen skips restore"
    ],
    "notification": "hotspot-display-changed send failure is logged; does not change successful operation result",
    "rollback": "failed switch open attempts preference restore without reopening old window; disable close failure occurs after saving disabled preference, with no observed preference rollback"
  },
  "side_effects": [
    "⚠ close old hotspot window before switching source",
    "persist hotspot.enabled/source; disabled internally stores source=codex while external result is null",
    "open/reopen hotspot window; on failure changing target attempts restore previous preference",
    "emit hotspot-display-changed with false payload to existing hotspot window; notification errors only logged"
  ],
  "business_terminus": "source/boolean validation → operation lock → target/no-op decision → Windows support request if opening → close/save/open or disable → notification → bare source/null result",
  "callee_chain_to_leaves": [
    {
      "ea": "0x1409a6ce0",
      "role": "source/enabled decode, join and response",
      "terminus_type": "async_body"
    },
    {
      "ea": "0x140134a90",
      "role": "entire operation target/no-op/support/close/save/open transaction",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x1401718c0",
      "role": "read current preference",
      "terminus_type": "filesystem"
    },
    {
      "ea": "0x1401739b0",
      "role": "platform support request/event check",
      "terminus_type": "platform"
    },
    {
      "ea": "0x1406d16f0",
      "role": "lookup existing hotspot window",
      "terminus_type": "window"
    },
    {
      "ea": "0x1401728c0",
      "role": "close and timed disappearance check",
      "terminus_type": "window"
    },
    {
      "ea": "0x14012cde0",
      "role": "save preference with failure/restore paths",
      "terminus_type": "filesystem"
    },
    {
      "ea": "0x140171cf0",
      "role": "create/open window",
      "terminus_type": "window"
    },
    {
      "ea": "0x140172cb0",
      "role": "hotspot-display-changed false payload notification",
      "terminus_type": "event"
    },
    {
      "ea": "0x140344ef0",
      "role": "bare source/null or error resolver",
      "terminus_type": "ipc"
    }
  ],
  "windows_specific_notes": "Windows event type 0x1C through callback slot +0x18 returns callback 0, mapped to supported=1; no OS-version/hardware probe in this support path; PostMessageW submission failure preserves runtime error. No window operations executed.",
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::set_hotspot_source: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### set_image_compat

```json
{
  "command": "set_image_compat",
  "module": "supplementary",
  "args_and_validation": {
    "wire_arguments": {
      "enabled": {
        "type": "boolean",
        "nullable": false,
        "optional": false
      }
    },
    "injected": [
      "mutationGate"
    ],
    "validation": "Required bool via 0x140e71e00; wrong type or missing enabled rejects before mutation; gate state resolves via 0x1400227b0 / 0x141a878e0"
  },
  "entry_va": "0x14065ac10",
  "poll_or_body_va": "0x1407dbf70",
  "mode": "dispatcher_direct",
  "return_dto": {
    "transport": {
      "resolve": "Successful JSON value; no extra Tauri wrapper is added",
      "reject": "JSON string (Tauri invoke rejection), not a success envelope",
      "serialization_failure": "JSON encoder failure is formatted with Display and rejected via 0x140344ef0"
    },
    "encoder": "0x140f548c0",
    "data_encoder": "0x140eab0a0",
    "fields": {
      "schemaVersion": {
        "type": "i32",
        "nullable": false,
        "optional": false,
        "value": 1
      },
      "success": {
        "type": "boolean",
        "nullable": false,
        "optional": false,
        "value": true
      },
      "code": {
        "type": "string",
        "nullable": false,
        "optional": false,
        "value": "ok"
      },
      "message": {
        "type": "string",
        "nullable": false,
        "optional": false,
        "value": "Success"
      },
      "warnings": {
        "type": "Warning[]",
        "nullable": false,
        "optional": false,
        "value": []
      },
      "data": {
        "type": "object",
        "nullable": false,
        "optional": false,
        "fields": {
          "enabled": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          }
        }
      }
    },
    "definitions": {
      "Warning": {
        "serializer": "0x140eb13f0",
        "fields": {
          "code": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "message": {
            "type": "string",
            "nullable": false,
            "optional": false
          }
        }
      }
    },
    "nullability": "All six outer keys emitted, none nullable; data keys as declared"
  },
  "error_paths": [
    {
      "condition": "Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type",
      "route": "0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm",
      "wire": "Tauri rejection string; command/argument name included by native decoder",
      "business_called": false
    },
    {
      "condition": "Mutation gate rejects, directory setup/read fails, optimistic content changes on every retry, or atomic write fails",
      "wire": "Formatted business error -> Tauri string rejection",
      "context": "update image compatibility",
      "retries": 3
    },
    {
      "condition": "transformed text identical to original",
      "result": "Success without write"
    },
    "JSON encoder failure is formatted with Display and rejected via 0x140344ef0"
  ],
  "side_effects": [
    {
      "warning": "⚠ config write",
      "leaf": "0x140e42c20 -> 0x141815280 (file bytes) -> flush at 0x140e432c9 -> 0x140e437a0 -> 0x141a80640 MoveFileExW",
      "flags": 9,
      "flags_meaning": "MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH",
      "failure_cleanup": "0x140e72d30 -> 0x140f48410 -> 0x141826320 -> 0x14182acf0 DeleteFileW; state 2 skips cleanup; otherwise file identity must match; access-denied deletion may use SetFileInformationByHandle",
      "replace_retry": "OS errors 5/32/33/1224 retry at most 9 times with 500ms waits; other errors terminate retry",
      "source": "nonrelay-settings-roots-evidence.jsonl lines 1-8; live command/helper decompilation closes reachability, validation and error propagation"
    },
    "⚠ enabled=true inserts image_generation = false into [features]; enabled=false removes that assignment and removes otherwise empty features section"
  ],
  "business_terminus": "Update config.toml with optimistic concurrency check, then return requested compatibility enabled",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140344280",
      "role": "Acquire mutation gate for update image compatibility",
      "terminus_type": "validation"
    },
    {
      "ea": "0x1401defd0",
      "role": "Resolve config.toml path",
      "terminus_type": "path"
    },
    {
      "ea": "0x140c46260",
      "role": "Optimistic text update; compare original and reread content; maximum 3 conflict attempts",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140cd01f0",
      "role": "Read config content",
      "terminus_type": "fs_read"
    },
    {
      "ea": "0x1407de760",
      "role": "enabled=true inserts/replaces image_generation = false; false removes key and empty features section; normalize trailing LF",
      "terminus_type": "config_transform"
    },
    {
      "ea": "0x140e42c20",
      "role": "Atomic config writer",
      "terminus_type": "fs_write"
    },
    {
      "ea": "0x141a80640",
      "role": "MoveFileExW(flags9)",
      "terminus_type": "native_fs"
    },
    {
      "ea": "0x140f08a50",
      "role": "Return requested enabled in common envelope",
      "terminus_type": "response"
    },
    {
      "ea": "0x140309170",
      "role": "Resolve JSON or reject string",
      "terminus_type": "ipc_response"
    }
  ],
  "windows_specific_notes": "The output is an envelope, not a bare bool; Windows atomic replacement and failed-temp cleanup follow the cited native file path",
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::set_image_compat: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### set_mcp_server_enabled

```json
{
  "command": "set_mcp_server_enabled",
  "module": "supplementary",
  "args_and_validation": {
    "request": {
      "name": "required string",
      "enabled": "required boolean; null/missing/wrong type rejected"
    },
    "state": "repo and mutationGate are injected managed state",
    "validation": "Valid TOML and correctly typed root/item tables; byte-exact name used in mutation and readback."
  },
  "entry_va": "0x14065f070",
  "poll_or_body_va": "0x14016ce80",
  "mode": "dispatcher_direct",
  "return_dto": {
    "envelope": {
      "schemaVersion": "u32 = 1",
      "success": "boolean = true",
      "code": "string = ok",
      "message": "string = success",
      "warnings": "array = []",
      "data": "command-specific object; see data_fields"
    },
    "data_fields": {
      "server": {
        "name": "string",
        "transport": "stdio|http|sse|unknown (string enum)",
        "enabled": "boolean",
        "sourcePath": "string",
        "command": "string|null; key always present",
        "args": "string[]",
        "url": "string|null; key always present",
        "headers": "map<string,string>",
        "environment": "map<string,string>"
      },
      "total": "u32",
      "sourcePath": "string"
    },
    "nullability": "All listed keys serialize, including null-valued Option fields; numeric widths describe native serializers, JSON carries numbers."
  },
  "error_paths": {
    "delivery": "Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.",
    "business_discriminants": {
      "2": "IO error: {detail}",
      "3": "JSON error: {detail}",
      "4": "TOML parse error: {detail}",
      "5": "TOML serialize error: {detail}",
      "6": "HTTP error: {detail}",
      "7": "{object} returned HTTP {status}",
      "8": "Not found: {detail}",
      "9": "Invalid data: {detail}",
      "10": "Operation failed: {detail}"
    },
    "mutex": "poisoned lock: another task failed inside",
    "serialization": "Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.",
    "command_branches": [
      "Invalid Codex config.toml; mcp_servers must be a TOML table.",
      "MCP command/url must be strings; MCP enabled must be a boolean; MCP args must be an array of strings; MCP headers/env must be a TOML table.",
      "Missing config/root may produce an empty list at the reader boundary; IO/parse errors are propagated by the actual branch, not treated as absence.",
      "Mutation-gate poison, repository poison, invalid item-table type, managed-marker changes, concurrent-writer exhaustion and atomic-write failures reject.",
      "After mutation, list read or exact-name lookup failure rejects; disk changes already made are not rolled back."
    ]
  },
  "side_effects": [
    "⚠ Updates/deletes entries in configured config.toml only after mutation-gate and repository mutex acquisition and valid TOML/table checks.",
    "⚠ Candidate edits are rejected if route-managed-block markers change. Re-read-before-commit compares full bytes; bounded loop retries when another writer changes them. Identical candidate skips replacement.",
    "⚠ Changed bytes are written to a same-directory temporary file, synchronized/closed and atomically replaced by MoveFileExW(..., 9). Windows 5/32/33/1224 replacement errors have bounded retries with 500 ms intervals. Failed temporary files are cleaned best-effort.",
    "A successful disk write is not rolled back on subsequent list reread or serialization rejection.",
    "⚠ Sets the enabled key; table-preparation helper can create missing table structure, followed by exact-name readback validation."
  ],
  "business_terminus": "Guarded enabled update -> atomic config commit -> exact server reread/count -> response.",
  "callee_chain_to_leaves": [
    {
      "ea": "0x14065f070",
      "role": "decode name/enabled/state",
      "terminus_type": "dispatcher_handler"
    },
    {
      "ea": "0x14016ce80",
      "role": "mutation lock; set flag; retrieve matching server; recount",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140ce4fe0",
      "role": "edit enabled with managed-block/concurrency guards",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140ce6760",
      "role": "validate or prepare mcp_servers/name table",
      "terminus_type": "validation"
    },
    {
      "ea": "0x140e42c20",
      "role": "temporary transactional writer",
      "terminus_type": "filesystem_write"
    },
    {
      "ea": "0x140e437a0",
      "role": "Windows atomic replace",
      "terminus_type": "filesystem_replace"
    },
    {
      "ea": "0x140cdd8c0",
      "role": "reread exact-name server and count",
      "terminus_type": "filesystem_read"
    },
    {
      "ea": "0x140f57e30",
      "role": "success envelope serialization",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140eabc60",
      "role": "server/total/sourcePath",
      "terminus_type": "response"
    },
    {
      "ea": "0x140eab8d0",
      "role": "nine MCP server fields",
      "terminus_type": "serialization"
    }
  ],
  "windows_specific_notes": [
    "Windows config path comes from repository state; sourcePath is serialized as a string. Backend reads actual TOML on this PE; no macOS behavior substituted.",
    "MCP reader transport inference: string command takes priority => stdio, otherwise string url => http, otherwise unknown; persisted sse may therefore read back as http. Missing enabled defaults in reader; invalid types reject.",
    "Writable-global indirection and error-payload drop callbacks noted by prior dependency evidence are library implementation details, not an unresolved command business terminus. No arbitrary runtime callback target was invented."
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::set_mcp_server_enabled: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: set_mcp_server_enabled /return_dto/data_fields/server/transport: stdio|http|sse|unknown (string enum)",
    "accepted_unknown: set_mcp_server_enabled /windows_specific_notes/1: MCP reader transport inference: string command takes priority => stdio, otherwise string url => http, otherwise unknown; persisted sse may therefore read back as http. Missing enabled defaults in reader; invalid types reject."
  ]
}
```

### set_session_archived

```json
{
  "command": "set_session_archived",
  "module": "sessions-analytics-models",
  "args_and_validation": {
    "parameters": [
      {
        "name": "id",
        "type": "string",
        "required": true,
        "nullable": false,
        "validation": "trim and UUID parse at 0x140c11170; invalid identity rejected before RPC; returns normalized UUID string"
      },
      {
        "name": "archived",
        "type": "boolean",
        "required": true,
        "nullable": false,
        "validation": "required bool; true=thread/archive, false=thread/unarchive"
      }
    ],
    "injected_state": [
      "managed Repo",
      "managed MutationGate"
    ],
    "decode_boundary": "required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution."
  },
  "entry_va": "0x140963d90",
  "poll_or_body_va": "0x140139820",
  "mode": "tokio_wrapper",
  "return_dto": {
    "wire_type": "JSON object",
    "envelope": {
      "schemaVersion": "i32; success constructor writes 1",
      "success": "boolean; success constructor writes true",
      "code": "string; success value ok",
      "message": "string; success value Success",
      "warnings": "Warning[]; success default []; load_sessions fallback may append warning",
      "data": "ArchiveResult"
    },
    "definitions": {
      "ArchiveResult": {
        "serializer_va": "0x140EA98E0",
        "fields": {
          "threadId": "string",
          "archived": "boolean"
        }
      },
      "Warning": {
        "serializer_va": "0x140EB13F0",
        "fields": {
          "code": "string",
          "message": "string"
        }
      }
    },
    "serialization_ea": "0x140f56f00",
    "nullability_rule": "All listed fields are serialized, including Option -> null; Messages.nextCursor alone is skipped when None. Arrays/maps serialize empty values; signed/unsigned widths reflect Windows field writer. f64 non-finite values serialize null."
  },
  "error_paths": {
    "delivery": "Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.",
    "branches": [
      "参数 missing/null/type 失败 → IPC reject。",
      "mutation gate poison / invalid UUID → 格式化错误并释放持有资源。",
      "RPC error codes -32602/-32601 → THREAD_METADATA_REJECTED；其它 RPC 失败 → THREAD_METADATA_UNCERTAIN；启动 app-server 失败也格式化错误。",
      "join failure、Repo poison、序列化失败 → reject。"
    ],
    "resource_boundary": "Repo lock released after cloning input; blocking closure owns captured resources. Completion sends one response; pending poll resumes; completed/poisoned futures are not valid re-entry states. Captured strings/Repo refs and join handles follow native cleanup paths."
  },
  "side_effects": [
    "⚠ thread/archive / thread/unarchive 修改会话持久归档状态；不删除 rollout；失败可能为不确定写入状态。",
    "创建/复用 app-server 子进程和线程，持 mutation gate 序列化操作；本轮仅静态读取，真实 RPC 写入 0 次。"
  ],
  "business_terminus": {
    "summary": "取得 mutation gate 后校验 thread UUID，通过 Codex app-server RPC 修改持久归档状态；成功回传 normalized threadId 与目标 archived。RPC 不确定状态不能按失败已回滚处理。",
    "execution": "Static decompile/disasm/PE bytes only; no command invoked, no child process or business database touched by this task."
  },
  "callee_chain_to_leaves": [
    {
      "ea": "0x140963d90",
      "role": "native command poll state machine (not drop glue)",
      "terminus_type": "command"
    },
    {
      "ea": "0x14001aa60",
      "role": "blocking spawn",
      "terminus_type": "thread"
    },
    {
      "ea": "0x141bd9e50",
      "role": "vtable",
      "terminus_type": "vtable"
    },
    {
      "ea": "0x1410aad00",
      "role": "run",
      "terminus_type": "async"
    },
    {
      "ea": "0x140a11b80",
      "role": "closure",
      "terminus_type": "async"
    },
    {
      "ea": "0x140139820",
      "role": "mutation guard + body",
      "terminus_type": "business"
    },
    {
      "ea": "0x140344280",
      "role": "serialize mutation lock; poison rejection",
      "terminus_type": "memory"
    },
    {
      "ea": "0x140c11170",
      "role": "trim and UUID validation",
      "terminus_type": "validation"
    },
    {
      "ea": "0x140c10860",
      "role": "archive/unarchive request and errors",
      "terminus_type": "business"
    },
    {
      "ea": "0x140a9ac90",
      "role": "initialize Codex app-server --stdio",
      "terminus_type": "process"
    },
    {
      "ea": "0x140a99570",
      "role": "thread/archive or thread/unarchive with threadId",
      "terminus_type": "process"
    },
    {
      "ea": "0x140a9a200",
      "role": "child stdin JSON write",
      "terminus_type": "process"
    },
    {
      "ea": "0x140f56f00",
      "role": "typed six-field envelope serialization",
      "terminus_type": "response"
    },
    {
      "ea": "0x140ea98e0",
      "role": "ArchiveResult exact field encoder",
      "terminus_type": "response"
    },
    {
      "ea": "0x140344ef0",
      "role": "Tauri response callback (success/reject)",
      "terminus_type": "response"
    }
  ],
  "windows_specific_notes": [
    "仅 Windows PE 1.2.8 当前挂载输入；SHA-256、39719936 bytes 与 SMB binary SOT 及登记一致。",
    "Windows 本地文件句柄/子进程或 SQLite 路径来自本端反编译；未从 macOS 后端外推。",
    "dim6/live App 对照未执行；CLOSED_STATIC 只标后端静态合同，不升级任何消费门。"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::set_session_archived: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### set_update_relaunch_reveal

```json
{
  "command": "set_update_relaunch_reveal",
  "module": "supplementary",
  "args_and_validation": {
    "pending": {
      "type": "boolean",
      "required": true,
      "nullable": false
    },
    "validation": "缺 key、bytes payload 或非 bool 返回 invalid args，不进入标记写入"
  },
  "entry_va": "0x140666a60",
  "poll_or_body_va": "0x140c0dc30",
  "mode": "dispatcher_direct",
  "return_dto": {
    "transport": "resolve JSON null / reject string",
    "type": "null",
    "nullable": true,
    "encoder": "0x14030f4d0",
    "file_payload": {
      "createdAtEpochSecs": {
        "type": "u64 Unix seconds; pre-epoch=0",
        "nullable": false,
        "optional": false
      }
    }
  },
  "error_paths": {
    "transport": "reject string (type tag 3); resolver discriminant 1, success 0",
    "serialization": "JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO",
    "resolver_ea": "0x140344ef0",
    "write": "目录创建、JSON编码、临时写入、rename 失败各转 Display 字符串拒绝",
    "remove": "先删 .tmp 忽略结果；正式文件删除成功或 NotFound(error category0)成功，其余拒绝",
    "marker": "没有承诺自动清理失败时的 .tmp；不把IO错误等同标记不存在"
  },
  "side_effects": [
    "⚠ 创建目录、覆盖临时/正式标记，或删除两文件；路径准备可能迁移 legacy 目录。",
    "真实文件写入/删除0次。"
  ],
  "business_terminus": "维护更新后显示意图文件；成功 null。",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140e71e00",
      "role": "pending required bool",
      "terminus_type": "validation"
    },
    {
      "ea": "0x1401dc640",
      "role": "CODEX_HOME / Windows Profile .codex 路径解析",
      "terminus_type": "path"
    },
    {
      "ea": "0x1401defd0",
      "role": "join codexmate；可能 legacy迁移",
      "terminus_type": "path"
    },
    {
      "ea": "0x140c0dc30",
      "role": "pending=true 创建目录、序列化 createdAtEpochSecs；false 删除标记",
      "terminus_type": "business"
    },
    {
      "ea": "0x14182f990",
      "role": "临时文件创建写入",
      "terminus_type": "os_fs"
    },
    {
      "ea": "0x141826a10",
      "role": "rename/MoveFileExW(flags1) 替换正式标记",
      "terminus_type": "os_fs"
    },
    {
      "ea": "0x141826320",
      "role": "删除 .tmp 与正式文件 → DeleteFileW",
      "terminus_type": "os_fs"
    },
    {
      "ea": "0x14030f4d0",
      "role": "unit→null / string reject",
      "terminus_type": "response"
    }
  ],
  "windows_specific_notes": [
    "仅当前 Windows PE 静态证据；未执行目标业务命令，未做 GUI 或动态行为验收。",
    "CLOSED_STATIC 仅指本命令静态合同；不提升 consumer/strict/implementation 门。",
    "响应终止于 Tauri resolve/reject 回调契约；实际跨 WebView 消息投递不在静态结论内。",
    "0x1401dc640 → 0x14182fbb0 → 0x14182b3b0/GetEnvironmentVariableW(CODEX_HOME)，有效 Unicode 返回值直接作路径；缺失或不能转为 Unicode 时用 SHGetKnownFolderPath(FOLDERID_Profile GUID <审计会话>)，失败退回 .，再 join .codex；未见递归变量替换、~ 展开或 ExpandEnvironmentStringsW。",
    "0x1401defd0 在 Codex 根下 join codexmate；0x140c0dc30 join update-relaunch-reveal.json，临时文件 update-relaunch-reveal.json.tmp；路径 join 为 Windows std::path。",
    "0x1401defd0 查询旧 aionsale 及 codexmate；旧目录存在且新目录元数据查询失败时尝试 rename 旧目录到 codexmate，结果忽略。因此调用路径准备也可能产生文件系统副作用。",
    "createdAtEpochSecs 为唯一文件字段；pending 是请求参数，不作为文件字段保存。"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::set_update_relaunch_reveal: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### set_usage_refresh_all_accounts

```json
{
  "command": "set_usage_refresh_all_accounts",
  "module": "supplementary",
  "args_and_validation": {
    "wire_arguments": {
      "enabled": {
        "type": "boolean",
        "nullable": false,
        "optional": false
      }
    },
    "injected": [
      "repo"
    ],
    "validation": "Required bool, no numeric/string coercion; 0x140e71e00 rejects wrong or missing enabled"
  },
  "entry_va": "0x140667330",
  "poll_or_body_va": "0x1407e1df0",
  "mode": "dispatcher_direct",
  "return_dto": {
    "transport": {
      "resolve": "Successful JSON value; no extra Tauri wrapper is added",
      "reject": "JSON string (Tauri invoke rejection), not a success envelope",
      "serialization_failure": "JSON encoder failure is formatted with Display and rejected via 0x140344ef0"
    },
    "type": "boolean",
    "nullable": false,
    "value": "requested enabled after successful settings write",
    "encoder": "0x14030f0f0"
  },
  "error_paths": [
    {
      "condition": "Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type",
      "route": "0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm",
      "wire": "Tauri rejection string; command/argument name included by native decoder",
      "business_called": false
    },
    {
      "condition": "Repository mutex poison flag set",
      "message": "poisoned lock: another task failed inside",
      "wire": "Tauri rejection string"
    },
    {
      "condition": "Settings read/format failure or serialization/save failure",
      "wire": "Error is formatted with Display and rejects as string; no success bool on failure",
      "settings_messages": [
        "Cannot read settings.json: expected an object",
        "Cannot read settings.json: invalid settings format"
      ]
    }
  ],
  "side_effects": [
    {
      "warning": "⚠ config write",
      "leaf": "0x140e42c20 -> 0x141815280 (file bytes) -> flush at 0x140e432c9 -> 0x140e437a0 -> 0x141a80640 MoveFileExW",
      "flags": 9,
      "flags_meaning": "MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH",
      "failure_cleanup": "0x140e72d30 -> 0x140f48410 -> 0x141826320 -> 0x14182acf0 DeleteFileW; state 2 skips cleanup; otherwise file identity must match; access-denied deletion may use SetFileInformationByHandle",
      "replace_retry": "OS errors 5/32/33/1224 retry at most 9 times with 500ms waits; other errors terminate retry",
      "source": "nonrelay-settings-roots-evidence.jsonl lines 1-8; live command/helper decompilation closes reachability, validation and error propagation"
    },
    "⚠ Update settings.json usageRefreshAllAccounts; no immediate usage-refresh task invocation in this command"
  ],
  "business_terminus": "Persist the requested all-accounts refresh preference and return bool",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140c7a190",
      "role": "Read current settings under repository mutex",
      "terminus_type": "fs_read_json"
    },
    {
      "ea": "0x1407e1df0",
      "role": "Set usageRefreshAllAccounts byte and save; return actual value on success",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140c7ad10",
      "role": "Serialize full settings including usageRefreshAllAccounts",
      "terminus_type": "json_serialization"
    },
    {
      "ea": "0x140e42c20",
      "role": "Atomic file update",
      "terminus_type": "fs_write"
    },
    {
      "ea": "0x141a80640",
      "role": "Windows replace-existing/write-through",
      "terminus_type": "native_fs"
    },
    {
      "ea": "0x14030f0f0",
      "role": "Encode returned bool or string error",
      "terminus_type": "ipc_response"
    }
  ],
  "windows_specific_notes": "Getter uses default fallback; this setter propagates invalid settings/save failures",
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::set_usage_refresh_all_accounts: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### set_usage_refresh_interval

```json
{
  "command": "set_usage_refresh_interval",
  "module": "supplementary",
  "args_and_validation": {
    "wire_arguments": {
      "interval": {
        "type": "string",
        "nullable": false,
        "optional": false
      }
    },
    "injected": [
      "app",
      "repo"
    ],
    "validation": "0x140e71a80 requires string; 0x140ccbdd0 accepts exactly manual,30s,1m,3m,5m with no trimming/case folding"
  },
  "entry_va": "0x140667f60",
  "poll_or_body_va": "0x1407df880",
  "mode": "dispatcher_direct",
  "return_dto": {
    "transport": {
      "resolve": "Successful JSON value; no extra Tauri wrapper is added",
      "reject": "JSON string (Tauri invoke rejection), not a success envelope",
      "serialization_failure": "JSON encoder failure is formatted with Display and rejected via 0x140344ef0"
    },
    "type": "string enum(manual,30s,1m,3m,5m)",
    "nullable": false,
    "encoder": "0x14030d870 -> 0x140e78ab0",
    "value": "canonical saved interval"
  },
  "error_paths": [
    {
      "condition": "Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type",
      "route": "0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm",
      "wire": "Tauri rejection string; command/argument name included by native decoder",
      "business_called": false
    },
    {
      "condition": "Repository mutex poison flag set",
      "message": "poisoned lock: another task failed inside",
      "wire": "Tauri rejection string"
    },
    {
      "condition": "Unsupported interval",
      "message_template": "Unsupported refresh interval: {input}",
      "wire": "String rejection; no save/no scheduler wake"
    },
    {
      "condition": "Read/format/write failure",
      "wire": "Display error -> string rejection"
    },
    {
      "condition": "Post-save second repository lock is poisoned",
      "wire": "String rejection after persisted change; no rollback"
    }
  ],
  "side_effects": [
    {
      "warning": "⚠ config write",
      "leaf": "0x140e42c20 -> 0x141815280 (file bytes) -> flush at 0x140e432c9 -> 0x140e437a0 -> 0x141a80640 MoveFileExW",
      "flags": 9,
      "flags_meaning": "MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH",
      "failure_cleanup": "0x140e72d30 -> 0x140f48410 -> 0x141826320 -> 0x14182acf0 DeleteFileW; state 2 skips cleanup; otherwise file identity must match; access-denied deletion may use SetFileInformationByHandle",
      "replace_retry": "OS errors 5/32/33/1224 retry at most 9 times with 500ms waits; other errors terminate retry",
      "source": "nonrelay-settings-roots-evidence.jsonl lines 1-8; live command/helper decompilation closes reachability, validation and error propagation"
    },
    "⚠ Change usageRefreshInterval; then set scheduler enabled=(interval != manual), set interval >=30, clear next-run marker and notify existing scheduler; does not fetch account usage synchronously"
  ],
  "business_terminus": "Save canonical interval then reconfigure/wake usage scheduler and return canonical interval",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140c97210",
      "role": "Validate canonical interval and persist usageRefreshInterval",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140ccbdd0",
      "role": "Exact string allowlist",
      "terminus_type": "validation"
    },
    {
      "ea": "0x140c7a190",
      "role": "Read settings.json",
      "terminus_type": "fs_read_json"
    },
    {
      "ea": "0x140c7ad10",
      "role": "Serialize changed settings",
      "terminus_type": "json_serialization"
    },
    {
      "ea": "0x140e42c20",
      "role": "Atomic replacement",
      "terminus_type": "fs_write"
    },
    {
      "ea": "0x140c95ee0",
      "role": "Reread persisted interval for scheduler configuration",
      "terminus_type": "fs_read_json"
    },
    {
      "ea": "0x140ccb690",
      "role": "manual -> disabled; other accepted intervals -> enabled",
      "terminus_type": "validation"
    },
    {
      "ea": "0x1407e1900",
      "role": "Update global scheduler state and wake worker; minimum stored wait 30",
      "terminus_type": "scheduler_state"
    },
    {
      "ea": "0x14030d870",
      "role": "Return saved canonical string or reject",
      "terminus_type": "ipc_response"
    }
  ],
  "windows_specific_notes": "Windows settings write may succeed before a later scheduler-state lookup/lock failure; no rollback exists",
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::set_usage_refresh_interval: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### switch_account_and_restart_codex

```json
{
  "command": "switch_account_and_restart_codex",
  "module": "supplementary",
  "args_and_validation": {
    "wire_arguments": {
      "accountKey": {
        "type": "string",
        "required": true,
        "nullable": false
      }
    },
    "validation": "0x140e71a80 rejects missing/null/non-string; target snapshot and active identity/location revalidated under settings/mutation/transition ownership before commit; process-fence or rollback-capture failure prevents committing new state"
  },
  "entry_va": "0x1409527e0",
  "poll_or_body_va": "0x14017bb50",
  "mode": "tokio_wrapper",
  "return_dto": {
    "transport": "Tauri invoke resolves JSON on success and rejects a string for request, business or serialization errors",
    "encoder": "0x140f53970",
    "fields": {
      "schemaVersion": {
        "type": "integer(i32)=1",
        "nullable": false,
        "optional": false
      },
      "success": {
        "type": "boolean=true",
        "nullable": false,
        "optional": false
      },
      "code": {
        "type": "string=\"ok\"",
        "nullable": false,
        "optional": false
      },
      "message": {
        "type": "string=\"Success\"",
        "nullable": false,
        "optional": false
      },
      "warnings": {
        "type": "Warning[]",
        "nullable": false,
        "optional": false
      },
      "data": {
        "type": "command-specific object",
        "nullable": false,
        "optional": false
      }
    },
    "data": {
      "type": "object",
      "nullable": false,
      "fields": {
        "previousAccountKey": {
          "type": "string|null",
          "nullable": true,
          "optional": false
        },
        "activeAccountKey": {
          "type": "string",
          "nullable": false,
          "optional": false
        },
        "activeAccount": {
          "type": "AccountSummary",
          "nullable": false,
          "optional": false
        },
        "authUpdated": {
          "type": "boolean",
          "nullable": false,
          "optional": false
        },
        "registryUpdated": {
          "type": "boolean",
          "nullable": false,
          "optional": false
        }
      }
    },
    "definitions": {
      "Warning": {
        "serializer": "0x140eb13f0",
        "fields": {
          "code": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "message": {
            "type": "string",
            "nullable": false,
            "optional": false
          }
        }
      },
      "AccountSummary": {
        "serializer": "0x140eaf510",
        "fields": {
          "accountKey": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "email": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "alias": {
            "type": "string",
            "nullable": false,
            "optional": false
          },
          "accountName": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "workspaceName": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "profileName": {
            "type": "string|null",
            "nullable": true,
            "optional": false
          },
          "plan": {
            "type": "enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)",
            "nullable": false,
            "optional": false
          },
          "planSource": {
            "type": "enum(jwt,remote,usage)|null",
            "nullable": true,
            "optional": false
          },
          "planObservedAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "authMode": {
            "type": "enum(chatgpt,apikey,session)",
            "nullable": false,
            "optional": false
          },
          "hasActiveSubscription": {
            "type": "boolean|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionExpiresAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionWillRenew": {
            "type": "boolean|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionStatus": {
            "type": "enum(active,inactive,unknown,stale)",
            "nullable": false,
            "optional": false
          },
          "subscriptionSource": {
            "type": "enum(jwt,livePlan,remote)|null",
            "nullable": true,
            "optional": false
          },
          "subscriptionObservedAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "isActive": {
            "type": "boolean",
            "nullable": false,
            "optional": false
          },
          "createdAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": false
          },
          "lastUsedAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "lastUsageAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          },
          "usageSource": {
            "type": "enum(usage,api)",
            "nullable": false,
            "optional": false
          },
          "primaryWindow": {
            "type": "Window|null",
            "nullable": true,
            "optional": false
          },
          "secondaryWindow": {
            "type": "Window|null",
            "nullable": true,
            "optional": false
          },
          "availableResetCredits": {
            "type": "integer(u32)|null",
            "nullable": true,
            "optional": false
          },
          "tokenStatus": {
            "type": "TokenStatus",
            "nullable": false,
            "optional": true
          }
        },
        "omission": "tokenStatus omitted when its niche discriminant is 2; remaining nullable fields are emitted as null."
      },
      "Window": {
        "serializer": "0x140eb1510",
        "fields": {
          "usedPercent": {
            "type": "number(f64)",
            "nullable": false,
            "optional": false
          },
          "remainingPercent": {
            "type": "integer(i32)",
            "nullable": false,
            "optional": false
          },
          "windowMinutes": {
            "type": "integer(i32)|null",
            "nullable": true,
            "optional": false
          },
          "resetsAt": {
            "type": "integer(i64)|null",
            "nullable": true,
            "optional": false
          }
        }
      },
      "TokenStatus": {
        "serializer": "0x140eafe50",
        "fields": {
          "kind": {
            "type": "enum(fresh,refreshed,noRefreshToken,refreshReused,refreshFailed)",
            "nullable": false,
            "optional": false
          },
          "credentialGeneration": {
            "type": "string",
            "nullable": false,
            "optional": true
          },
          "accessTokenExpiresAt": {
            "type": "integer(i64)",
            "nullable": false,
            "optional": true
          }
        },
        "omission": "credentialGeneration is omitted for None; accessTokenExpiresAt is omitted for None; neither is emitted as null by this object serializer."
      }
    }
  },
  "error_paths": {
    "transport": "Tauri String rejection on request/business/JoinError/encoding failure; success envelope otherwise",
    "branches": [
      {
        "condition": "missing/null/wrong accountKey or AppHandle/state",
        "path": "0x140e71a80 / 0x1406ca800 reject before task"
      },
      {
        "condition": "mutation gate/lock/preflight or target account snapshot fails",
        "path": "0x140344280 / 0x140337a50 / 0x140c8aee0 -> String rejection"
      },
      {
        "condition": "quiet process fence fails",
        "code": "quiet_acquire_failed",
        "path": "no commit"
      },
      {
        "condition": "rollback snapshot capture fails",
        "code": "SWITCH_ROLLBACK_CAPTURE_FAILED",
        "path": "stop before credential commit; fence release/relaunch errors aggregated"
      },
      {
        "condition": "account commit or restart fails after capture",
        "path": "0x1401743f0 rollback, then rejection with aggregated primary and rollback/fence-release errors"
      },
      {
        "condition": "restart launch/verification fails",
        "code": "CLIENT_RESTART_FAILED",
        "path": "0x140045c60 -> rollback-aware error path"
      },
      {
        "condition": "rollback auth file still present when original absent",
        "message": "auth.json still exists after rollback"
      },
      {
        "condition": "rollback auth generation mismatch",
        "message": "Restored auth.json does not match the selected credential generation"
      },
      {
        "condition": "rollback active-account mismatch",
        "message": "Registry active account does not match the rollback target"
      },
      {
        "condition": "JoinError or JSON serialization failure",
        "path": "0x1409bf1d0 / 0x140f53970 -> String -> 0x140344ef0 rejection"
      }
    ]
  },
  "side_effects": [
    "⚠ Writes auth.json/account registry/active selection and may modify credential snapshot files; protected by mutation gate, settings mutex, .account-transition.lock, live-auth and account-domain locks",
    "⚠ Stops/restarts Windows Codex/ChatGPT clients, including Microsoft Store launch path; prepares process fence and rollback capture before commit",
    "⚠ On commit/restart failure restores captured auth and active account, verifies selected credential generation and active identity, records rollback_started/completed/failed, and releases process fence/locks",
    "No process killed, restarted, or run in this analysis; no real auth file or credential was read"
  ],
  "business_terminus": "Dispatcher poll -> blocking app closure -> preflight/fence/rollback capture -> credential commit -> client restart/verify -> success DTO; failure -> validated rollback and String rejection",
  "callee_chain_to_leaves": [
    {
      "ea": "0x1409527e0",
      "role": "outer IPC poll, required accountKey decode, Pending/Ready/error delivery",
      "terminus_type": "async_poll"
    },
    {
      "ea": "0x1409bf1d0",
      "role": "spawn/join blocking task, map JoinError to String; vtable at spawn 0x141bd9b80",
      "terminus_type": "async_task_callsite"
    },
    {
      "ea": "0x140199960",
      "role": "application blocking closure from 0x140a10320",
      "terminus_type": "business_task"
    },
    {
      "ea": "0x14017bb50",
      "role": "switch+restart transaction orchestrator: mutation gate, state and transition lock, rollback capture",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140c8aee0",
      "role": "preflight target account snapshot/identity",
      "terminus_type": "validation"
    },
    {
      "ea": "0x140ecec70",
      "role": "quiet-acquire process transition fence, 5-second argument",
      "terminus_type": "process_fence"
    },
    {
      "ea": "0x140179610",
      "role": "capture rollback state before commit",
      "terminus_type": "rollback_snapshot"
    },
    {
      "ea": "0x140140c80",
      "role": "apply target account using repository transaction",
      "terminus_type": "account_commit"
    },
    {
      "ea": "0x140c7b160",
      "role": "credential snapshot, active account registry and auth generation persistence with identity/location rechecks",
      "terminus_type": "credential_persistence"
    },
    {
      "ea": "0x140045c60",
      "role": "restart clients, verify process state and report launch failure",
      "terminus_type": "process_restart"
    },
    {
      "ea": "0x140ecf6a0",
      "role": "stop selected client processes",
      "terminus_type": "process_termination"
    },
    {
      "ea": "0x140f10650",
      "role": "relaunch Windows clients / Store app launch and fallback checks",
      "terminus_type": "win32_process_launch"
    },
    {
      "ea": "0x1401743f0",
      "role": "restore auth/registry with .live-auth.lock and .account-domain.lock; validate rollback identity/generation",
      "terminus_type": "rollback_restore"
    },
    {
      "ea": "0x140178ad0",
      "role": "success finalization and warnings",
      "terminus_type": "business_response"
    },
    {
      "ea": "0x140f53970",
      "role": "serialize success envelope",
      "terminus_type": "json_serialization"
    },
    {
      "ea": "0x140eaa970",
      "role": "serialize previous/current account and update flags",
      "terminus_type": "json_serialization"
    },
    {
      "ea": "0x140344ef0",
      "role": "resolve/reject final IPC result",
      "terminus_type": "ipc_response"
    }
  ],
  "windows_specific_notes": [
    "Task vtable=0x141bd9b80; short bridge 0x140fd03d0->0x1410a6060 has application target 0x140a10320->0x140199960->0x14017bb50; runtime internals not analyzed as business leaves",
    "Windows Store app discovery/launch and MoveFileExW atomic file replacement; static analysis only"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::switch_account_and_restart_codex: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: switch_account_and_restart_codex /return_dto/definitions/AccountSummary/fields/plan/type: enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)",
    "accepted_unknown: switch_account_and_restart_codex /return_dto/definitions/AccountSummary/fields/subscriptionStatus/type: enum(active,inactive,unknown,stale)"
  ]
}
```

### test_api_proxy_config

```json
{
  "command": "test_api_proxy_config",
  "module": "system-run-platform",
  "args_and_validation": {
    "mode": "required enum direct | manual; 0x140F4A560 and string table 0x141C68D58",
    "url": "Option<String>; missing/null allowed by IPC; manual mode then requires a nonempty trimmed URL",
    "validation": "manual URL normalization and allowed schemes http/https/socks5/socks5h; direct ignores manual URL; optional saved credential context is loaded before probe"
  },
  "entry_va": "0x14093a600",
  "poll_or_body_va": "0x140134090",
  "mode": "tokio_wrapper",
  "return_dto": {
    "envelope": {
      "schemaVersion": "u32; non-null; constructors use 1",
      "success": "bool; non-null",
      "code": "String; non-null",
      "message": "String; non-null",
      "warnings": "Vec<String>; non-null",
      "data": "per-command type; non-null on successful business result"
    },
    "data": {
      "code": "String",
      "reachable": "bool",
      "statusCode": "Option<u16>; null",
      "message": "String"
    },
    "serialization_eas": [
      "0x140f552e0",
      "0x140eae0c0"
    ]
  },
  "error_paths": {
    "envelope": "Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result",
    "argument": "invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic",
    "serialization": "serializer Result error is formatted and sent as reject string via 0x140344ef0",
    "business": [
      "invalid mode / wrong URL type rejects in argument parser",
      "settings read/poison failure rejects",
      "manual URL absent/empty/invalid scheme produces probe code invalid_config",
      "client construction/cache lock failure produces client_build_failed",
      "request execution failure produces network_error",
      "any received status produces code ok / reachable=true / statusCode=received status; no successful-auth inference"
    ],
    "request": {
      "url": "https://chatgpt.com/backend-api/accounts/check/v4-2023-04-27",
      "headers": "User-Agent AiMaMi/1.2.8; optional Authorization/ChatGPT-Account-Id/Accept from saved account context; no credential values read by analysis"
    }
  },
  "side_effects": [
    "when invoked, performs configured probe and may populate reusable API client cache",
    "no persistent configuration save on test path"
  ],
  "business_terminus": "normalize direct/manual input → build/cache HTTP client → execute account-check request → preserve HTTP status or structured probe failure",
  "callee_chain_to_leaves": [
    {
      "ea": "0x14093a600",
      "role": "mode/url async command arm",
      "terminus_type": "async_body"
    },
    {
      "ea": "0x140134090",
      "role": "worker reads config and constructs test envelope",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140b7d610",
      "role": "URL required/trim/scheme validation",
      "terminus_type": "validation"
    },
    {
      "ea": "0x140b7dab0",
      "role": "probe codes/status/error mapping after execute",
      "terminus_type": "http"
    },
    {
      "ea": "0x140b7c2e0",
      "role": "cached client/build",
      "terminus_type": "http_client"
    },
    {
      "ea": "0x1413c2b70",
      "role": "HTTP request execution",
      "terminus_type": "http"
    },
    {
      "ea": "0x140eae0c0",
      "role": "probe exact fields",
      "terminus_type": "response"
    },
    {
      "ea": "0x140f552e0",
      "role": "envelope serializer",
      "terminus_type": "response"
    },
    {
      "ea": "0x140344ef0",
      "role": "IPC resolver",
      "terminus_type": "ipc"
    }
  ],
  "windows_specific_notes": "Current Windows PE; no host configuration read and no probe/request executed.",
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::test_api_proxy_config: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### upload_debug_report

```json
{
  "command": "upload_debug_report",
  "module": "supplementary",
  "args_and_validation": {
    "request": {
      "input": {
        "type": "required object",
        "fields": {
          "userNote": "optional string; missing => empty string, non-string/null rejected",
          "category": "optional string; missing => manual, non-string/null rejected",
          "feedbackId": "optional u64|null; missing/null => None; negative/floating/wrong type rejected"
        }
      }
    },
    "validation": [
      "0x140167600 counts Unicode characters and rejects userNote beyond 2000.",
      "Category must be manual, feedback, or operation_failure; other category returns operation error.",
      "State/logger/repository are managed captures; no caller-provided upload URL."
    ]
  },
  "entry_va": "0x1409b4030",
  "poll_or_body_va": "0x1409b85e0",
  "mode": "tokio_wrapper",
  "return_dto": {
    "envelope": {
      "schemaVersion": "u32 = 1",
      "success": "boolean = true",
      "code": "string = ok",
      "message": "string = success",
      "warnings": "array = []",
      "data": "command-specific object; see data_fields"
    },
    "data_fields": {
      "reportId": "string from required response JSON id",
      "bytes": "u64 bundle byte length"
    },
    "nullability": "All listed keys serialize, including null-valued Option fields; numeric widths describe native serializers, JSON carries numbers."
  },
  "error_paths": {
    "delivery": "Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.",
    "business_discriminants": {
      "2": "IO error: {detail}",
      "3": "JSON error: {detail}",
      "4": "TOML parse error: {detail}",
      "5": "TOML serialize error: {detail}",
      "6": "HTTP error: {detail}",
      "7": "{object} returned HTTP {status}",
      "8": "Not found: {detail}",
      "9": "Invalid data: {detail}",
      "10": "Operation failed: {detail}"
    },
    "mutex": "poisoned lock: another task failed inside",
    "serialization": "Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.",
    "join": "Spawned blocking-task cancellation or panic is formatted from JoinError and rejected; Pending is not an error. Task messages include task {id} was cancelled, task {id} panicked, task {id} panicked with message {message}.",
    "lifecycle": "Entry state machine acquires/clones repository configuration, releases its lock before blocking work, resumes to response/error formatting, and drops captured buffers on completion/cancellation; no scheduler internals treated as business leaves.",
    "command_branches": [
      "Input required/type/field decoding errors reject before upload. userNote >2000 and invalid diagnostic category return Operation failed.",
      "State lock poison and bundle preparation task failure reject; bundle worker failure formatted using debug bundle worker failed: {detail}.",
      "File open: open diagnostic bundle for upload failed: {detail}; multipart/client setup: prepare diagnostic upload failed: {detail}; HTTP transport error propagates.",
      "Non-success HTTP status: parse optional JSON error string or fall back to HTTP {status}; diagnostic upload failed: {detail}.",
      "Success status with invalid JSON or missing/non-string id rejects: parse diagnostic upload response failed: {detail}.",
      "Cleanup errors do not replace the primary result; success requires id response parse and success serialization."
    ]
  },
  "side_effects": [
    "Creates a temporary diagnostic ZIP using captured application state; reads it and sends multipart fields category,userNote,summary,targetMode,hasIssues,optional feedbackId plus bundle.",
    "Static request header names: X-Device-Id and X-Device-Secret; credential values were neither read nor extracted in this task.",
    "⚠ Removes generated temporary bundle file on terminal paths after preparation; mutexes/resources are released and upload_started/upload_succeeded/upload_failed diagnostic events are logged.",
    "This task only read static code: actual HTTP uploads 0, file deletion execution 0."
  ],
  "business_terminus": "Validated diagnostic-bundle preparation -> multipart POST -> HTTP status/text handling -> required response id -> reportId/bytes envelope, with generated-file cleanup.",
  "callee_chain_to_leaves": [
    {
      "ea": "0x1409b4030",
      "role": "decode input, run nested future, serialize response",
      "terminus_type": "async_handler"
    },
    {
      "ea": "0x140196b20",
      "role": "input object/JSON decoder",
      "terminus_type": "validation"
    },
    {
      "ea": "0x1405279c0",
      "role": "userNote/category defaults and optional unsigned feedbackId",
      "terminus_type": "validation"
    },
    {
      "ea": "0x1409b85e0",
      "role": "validate, collect bundle, open/read, multipart HTTP, response parse/cleanup",
      "terminus_type": "async_poll_body"
    },
    {
      "ea": "0x140167600",
      "role": "2000-character note limit and category whitelist",
      "terminus_type": "validation"
    },
    {
      "ea": "0x14073e0c0",
      "role": "spawn blocking diagnostic bundle preparation",
      "terminus_type": "blocking_dispatch"
    },
    {
      "ea": "0x141826320",
      "role": "remove generated bundle file at terminal cleanup",
      "terminus_type": "filesystem_delete"
    },
    {
      "ea": "0x1413c0fe0",
      "role": "ZIP multipart part with MIME application/zip",
      "terminus_type": "http_body"
    },
    {
      "ea": "0x1413e1fc0",
      "role": "build HTTP client; observed connect=15 and request=90 duration values",
      "terminus_type": "http_client"
    },
    {
      "ea": "0x1402f9b20",
      "role": "POST to fixed statically observed debug-report URL",
      "terminus_type": "http_request"
    },
    {
      "ea": "0x1413ed430",
      "role": "await request send",
      "terminus_type": "http"
    },
    {
      "ea": "0x1409b8140",
      "role": "await/read response text",
      "terminus_type": "http"
    },
    {
      "ea": "0x140409130",
      "role": "deserialize required response id string",
      "terminus_type": "parse"
    },
    {
      "ea": "0x14005c9a0",
      "role": "reportId/bytes result data serializer",
      "terminus_type": "response"
    },
    {
      "ea": "0x140f597a0",
      "role": "success envelope or serialization rejection",
      "terminus_type": "serialization"
    }
  ],
  "windows_specific_notes": [
    "Endpoint static evidence: https://<redacted-vendor-debug-endpoint>/api/client/debug-reports (51 bytes at 0x141bd66f1). It is an external-looking hostname, not a cluster-local literal; ownership/public accessibility/production role are unverified, and no production-endpoint claim is made.",
    "0x1409b85e0 built-in decompile returned an explicit 87691-character truncation stub, not a Hex-Rays failure. Read-only ida_hexrays pseudocode slices and callee/constant reads recovered the application control flow; 2461 pseudocode lines and 416 basic blocks. No single-address decompilation failure and no genuine ceiling asserted.",
    "Response id is a string; uploaded byte count comes from prepared bundle length. No runtime service response or live-reference parity claimed."
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::upload_debug_report: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

### upsert_mcp_server

```json
{
  "command": "upsert_mcp_server",
  "module": "supplementary",
  "args_and_validation": {
    "request": {
      "name": "required string",
      "transport": "required string: stdio=>0, http=>1, sse=>2, other=>3 (unknown)",
      "enabled": "required boolean",
      "command": "optional string|null; missing accepted",
      "args": "required array<string>",
      "url": "optional string|null; missing accepted",
      "headers": "required map<string,string>",
      "environment": "required map<string,string>"
    },
    "decode_errors": "Missing required fields: command upsert_mcp_server missing required key {field}; null/wrong types: invalid args `{field}` for command `upsert_mcp_server`: invalid type: {actual}, expected {string|boolean|sequence|map}. String elements/map values decoded individually.",
    "business": "Exact name; command/url whitespace check determines omit versus preserve original string, not validation of executable existence or URL connectivity."
  },
  "entry_va": "0x14065f9d0",
  "poll_or_body_va": "0x14016b840",
  "mode": "dispatcher_direct",
  "return_dto": {
    "envelope": {
      "schemaVersion": "u32 = 1",
      "success": "boolean = true",
      "code": "string = ok",
      "message": "string = success",
      "warnings": "array = []",
      "data": "command-specific object; see data_fields"
    },
    "data_fields": {
      "server": {
        "name": "string",
        "transport": "stdio|http|sse|unknown (string enum)",
        "enabled": "boolean",
        "sourcePath": "string",
        "command": "string|null; key always present",
        "args": "string[]",
        "url": "string|null; key always present",
        "headers": "map<string,string>",
        "environment": "map<string,string>"
      },
      "total": "u32 = low 32 bits of second successful list length",
      "sourcePath": "string"
    },
    "nullability": "All listed keys serialize, including null-valued Option fields; numeric widths describe native serializers, JSON carries numbers."
  },
  "error_paths": {
    "delivery": "Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.",
    "business_discriminants": {
      "2": "IO error: {detail}",
      "3": "JSON error: {detail}",
      "4": "TOML parse error: {detail}",
      "5": "TOML serialize error: {detail}",
      "6": "HTTP error: {detail}",
      "7": "{object} returned HTTP {status}",
      "8": "Not found: {detail}",
      "9": "Invalid data: {detail}",
      "10": "Operation failed: {detail}"
    },
    "mutex": "poisoned lock: another task failed inside",
    "serialization": "Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.",
    "command_branches": [
      "Invalid Codex config.toml; mcp_servers must be a TOML table.",
      "MCP command/url must be strings; MCP enabled must be a boolean; MCP args must be an array of strings; MCP headers/env must be a TOML table.",
      "Missing config/root may produce an empty list at the reader boundary; IO/parse errors are propagated by the actual branch, not treated as absence.",
      "Invalid data: mcp_servers.<name> must be a TOML table.",
      "Operation failed: MCP 编辑会改变路由受管块标记，未修改配置.",
      "Operation failed: update MCP server could not update config.toml because another writer kept changing it after four conflicting rounds.",
      "Operation failed: Codex mutation gate is poisoned while updating an MCP server; repository poison; Operation failed: update MCP server failed to write config.toml: {error}.",
      "First read failure or second read failure rejects; no success with a fabricated total. If first read succeeds but finds no name, submitted server is used only if second read also succeeds."
    ]
  },
  "side_effects": [
    "⚠ Updates/deletes entries in configured config.toml only after mutation-gate and repository mutex acquisition and valid TOML/table checks.",
    "⚠ Candidate edits are rejected if route-managed-block markers change. Re-read-before-commit compares full bytes; bounded loop retries when another writer changes them. Identical candidate skips replacement.",
    "⚠ Changed bytes are written to a same-directory temporary file, synchronized/closed and atomically replaced by MoveFileExW(..., 9). Windows 5/32/33/1224 replacement errors have bounded retries with 500 ms intervals. Failed temporary files are cleaned best-effort.",
    "A successful disk write is not rolled back on subsequent list reread or serialization rejection.",
    "⚠ Always sets enabled and removes old transport/headers keys. stdio/unknown removes url; writes nonblank command or removes it, writes nonempty args or removes them. http/sse removes command/args; writes nonblank url or removes it.",
    "⚠ Rebuilds or removes env from environment, and http_headers from headers; preserves fields not targeted by these edits.",
    "Returned command/url are explicit null for missing optionals; re-read transport can differ from submitted sse."
  ],
  "business_terminus": "Guarded create/update and atomic disk commit -> two successful rereads -> matched/fallback server and real total.",
  "callee_chain_to_leaves": [
    {
      "ea": "0x14065f9d0",
      "role": "decode nine request fields and injected state",
      "terminus_type": "dispatcher_handler"
    },
    {
      "ea": "0x14016b840",
      "role": "mutation locks; core update; two list reads; result/fallback server",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140ce1180",
      "role": "four-round optimistic update guarded by managed-marker parity",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x140ce6760",
      "role": "create or validate tables",
      "terminus_type": "validation"
    },
    {
      "ea": "0x140e42c20",
      "role": "temporary transaction",
      "terminus_type": "filesystem_write"
    },
    {
      "ea": "0x140e437a0",
      "role": "Windows atomic replacement",
      "terminus_type": "filesystem_replace"
    },
    {
      "ea": "0x140cdd8c0",
      "role": "first read finds server; second read provides total",
      "terminus_type": "filesystem_read"
    },
    {
      "ea": "0x140f57e30",
      "role": "success envelope serializer",
      "terminus_type": "serialization"
    },
    {
      "ea": "0x140eabc60",
      "role": "server/total/sourcePath response",
      "terminus_type": "response"
    },
    {
      "ea": "0x140eab8d0",
      "role": "MCP summary serializer",
      "terminus_type": "serialization"
    }
  ],
  "windows_specific_notes": [
    "Windows config path comes from repository state; sourcePath is serialized as a string. Backend reads actual TOML on this PE; no macOS behavior substituted.",
    "MCP reader transport inference: string command takes priority => stdio, otherwise string url => http, otherwise unknown; persisted sse may therefore read back as http. Missing enabled defaults in reader; invalid types reject.",
    "Writable-global indirection and error-payload drop callbacks noted by prior dependency evidence are library implementation details, not an unresolved command business terminus. No arbitrary runtime callback target was invented."
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::upsert_mcp_server: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: upsert_mcp_server /return_dto/data_fields/server/transport: stdio|http|sse|unknown (string enum)",
    "accepted_unknown: upsert_mcp_server /windows_specific_notes/1: MCP reader transport inference: string command takes priority => stdio, otherwise string url => http, otherwise unknown; persisted sse may therefore read back as http. Missing enabled defaults in reader; invalid types reject."
  ]
}
```

### write_client_debug_log

```json
{
  "command": "write_client_debug_log",
  "module": "supplementary",
  "args_and_validation": {
    "request": {
      "event": {
        "type": "required object",
        "fields": {
          "level": "required string",
          "source": "required string",
          "message": "required string",
          "stack": "optional string|null",
          "windowLabel": "optional string|null",
          "href": "optional string|null"
        }
      }
    },
    "validation": [
      "Deserialize event from JSON/object; required fields and string types checked by native serde decoder.",
      "Level normalized case-insensitively: warn/warning -> warning sink, error -> error sink, others -> default/info.",
      "Sanitization caps source=96, message=4000, windowLabel=64, href=300, stack=8000 characters; missing/empty windowLabel/href becomes unknown; absent stack omitted from formatted tail."
    ]
  },
  "entry_va": "0x140662b10",
  "poll_or_body_va": "0x140f1f2b0",
  "mode": "dispatcher_direct",
  "return_dto": {
    "type": "null",
    "nullable": true,
    "envelope": "Unit success serializes JSON null; no application success envelope"
  },
  "error_paths": {
    "delivery": "Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.",
    "business_discriminants": {
      "2": "IO error: {detail}",
      "3": "JSON error: {detail}",
      "4": "TOML parse error: {detail}",
      "5": "TOML serialize error: {detail}",
      "6": "HTTP error: {detail}",
      "7": "{object} returned HTTP {status}",
      "8": "Not found: {detail}",
      "9": "Invalid data: {detail}",
      "10": "Operation failed: {detail}"
    },
    "mutex": "poisoned lock: another task failed inside",
    "serialization": "Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.",
    "command_branches": [
      "Missing event, required field/type errors reject before logging via Tauri argument error.",
      "Valid event path has no Result check after 0x140f1f2b0; filesystem logging failure is handled/logged or retained internally by sink and does not turn the command response into an error."
    ]
  },
  "side_effects": [
    "Appends sanitized client diagnostics through configured debug-log sink when logging is enabled (global disable flag checked).",
    "Reads clock, serializes writes with a mutex, opens/appends Windows log file and closes its handle; last sink write error can be retained in process state.",
    "No remote message/HTTP call on this command path; static examination only, no actual log-write invocation performed."
  ],
  "business_terminus": "Validated client event -> bounded/sanitized debug-log append -> unconditional unit/null success.",
  "callee_chain_to_leaves": [
    {
      "ea": "0x140662b10",
      "role": "decode event; call logging adapter; reply null",
      "terminus_type": "dispatcher_handler"
    },
    {
      "ea": "0x140f4a710",
      "role": "serde event decoder/error formatter",
      "terminus_type": "validation"
    },
    {
      "ea": "0x1405283b0",
      "role": "required/optional ClientDebugLogEvent fields",
      "terminus_type": "parse"
    },
    {
      "ea": "0x140f1f2b0",
      "role": "unwrap optional fields and consume event",
      "terminus_type": "business_body"
    },
    {
      "ea": "0x140767e20",
      "role": "normalize level, cap/sanitize strings, format log line",
      "terminus_type": "business_helper"
    },
    {
      "ea": "0x1407e70e0",
      "role": "ASCII case normalization and level selection",
      "terminus_type": "validation"
    },
    {
      "ea": "0x1407e3c10",
      "role": "timestamp formatting, synchronized Windows log append; store last write error",
      "terminus_type": "filesystem_write"
    },
    {
      "ea": "0x14030f4d0",
      "role": "null success serializer",
      "terminus_type": "response"
    }
  ],
  "windows_specific_notes": [
    "Uses Windows file handles and CloseHandle in sink. Valid event logging is fire-and-forget from the command contract; sink IO error does not change null success."
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: windows-x64::write_client_debug_log: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested."
  ]
}
```

## 消费验收与来源

逐命令静态验收条件见 [验收映射](NONRELAY-95-ACCEPTANCE-AND-GATE-CLOSURE-1.2.8.md)，版本边界见 [逻辑差异](DELTA-LOGIC-1.2.8.md)；当前门禁见 [gate-report](../gate-report.json)。本合同由同平台已封存合同及其评估指针生成；macOS 对应 FULL-CHAIN 分模块文档，Windows 对应 FULL-CHAIN、REGISTRATION-TABLE 与 windows-contract-summary。历史文档的早期候选状态不覆盖当前封存门禁。
