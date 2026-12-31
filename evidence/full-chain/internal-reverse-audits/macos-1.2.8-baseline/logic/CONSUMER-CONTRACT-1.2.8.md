# 1.2.8 macos 非 Relay 95 命令消费者自足合同

当前封存状态：Phase 4 Tier-5，独立审查 **APPROVE**（`independent_review_status="approved"`）。仅对 95 个非 Relay 生产命令（macOS 95 + Windows 95 个平台结果），`consumerStartReady=true`、`strictImplementationUse=true`、`readyToImplement=true`、`implementation_use=true`、`gate_accepted=true`；`dim6="PASS_STATIC_ACCEPTANCE_MAPPING"`。授权模式为 `reverse_guided_six_dim_static_accepted_no_live_parity_claim`。

`full_leaf_100=false`、`full_leaf_100_definition_v2=false`、`live_reference=false`、`runtime_tests_executed=false`、`fullAppCoverageStatus="not-full-app"`。静态验收草案不代表已执行测试、真机一致性或全 App 完成。`custom_instructions×5` 仍为 `do_not_implement`（`true_gap_no_backend_handler`）；Relay excluded，voice/audio/capture/runtime-settings/trigger-listener 原排除面不变。禁止跨平台补齐字段、错误、OS 行为或嵌套 DTO 的未证明默认值与 nullability。

本合同保留全部 95 命令的输入校验、返回 DTO（含有证据的字段和省略规则）、错误、破坏性 ⚠ 副作用与原生终点。未证明的嵌套类型、默认值、完整字段集和运行时行为保持未证明，不可从另一平台推导。成功 JSON、业务信封、Tauri String reject 必须按逐命令合同区分；禁止统一改写为 success:false。

macOS 历史目录 `macos-arm64`，实际证据为 Universal Mach-O 的 x86_64 slice；输入 76,645,312 B，SHA-256 `88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f`。Keychain、AppKit、Unix 进程与路径分支按本平台合同。

## 命令索引（95 行）

| command | module | input / validation | output DTO | error | ⚠ side effects | consumer_action |
| --- | --- | --- | --- | --- | --- | --- |
| `begin_antigravity_oauth_login` | antigravity | {"frontend_terminal_keys":["onEvent"],"backend_request_keys":["onEvent"],"previous_census_keys":["onEvent"],"correction_kind":"missing_ipc_row"} | {"shape":"CoreEnvelope<Antigravity mutation/login result>; Channel stage events; final snapshot and warnings","observed_contract":["core::antigravity::complete_oauth(code, pkce): Store::lock → Store::load → Google::new → client_secret → POST token 端点 form{grant_type=authorization_code, code, client_id, client_secret, redirect_uri, code_verifier}(unk_1019BA90…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["Installation unsupported → error; active login BUSY/cancel → OAUTH_CANCELLED; timeout → OAUTH_TIMEOUT; state mismatch/denied → OAUTH_DENIED; successful callback → token exchan…（完整条件见同平台命令合同） | ["⚠ Keychain put_secret + ⚠ accounts.json 写","core::antigravity::complete_oauth(code, pkce): Store::lock → Store::load → Google::new → client_secret → POST token 端点 form{grant_type=authorization_code, code, client_id, client_secret, redirect_uri, code_verifier}(unk_1019BA904) → Stage::send(stage=2 oauth_exchange) → bounded_json → 提取 auth_method/access_token/…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `begin_chatgpt_oauth_login` | accounts | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"no_payload","wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[]"} | {"shape":"CoreEnvelope<CoreSnapshotPayload> after OAuth account import; stage/login events","observed_contract":["begin_chatgpt_oauth_login async 闭包: 【OAuth 登录全链 64969B】生成 PKCE/state → build_authorize_url → open_in_browser → axum 127.0.0.1:1455/auth/callback 接码 → exchange_code_for_tokens → persist_oauth_account（'OAuth account import committed' / 'RUNTIME_REF…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)","begin_chatgpt_oauth_login async 闭包…（完整条件见同平台命令合同） | ["无（网络）","see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope","begin_chatgpt_oauth_login async 闭包: 【OAuth 登录全链 64969B】生成 PKCE/state → build_authorize_url → open_in_browser → axum 127.0.0.1:1455/auth/callback 接码 → exchange_code_for_tokens → persist_oauth_account（'OAuth account im…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `cancel_antigravity_oauth_login` | antigravity | {"frontend_terminal_keys":["id"],"backend_request_keys":["id"],"previous_census_keys":["id"],"correction_kind":"missing_ipc_row"} | {"shape":"Option/unit cancellation result: matching login id signals cancellation, absent/mismatched slot yields None","observed_contract":["oauth::LoginSlot::cancel(id): 锁 → 状态==2 或 id 不匹配→None；匹配→oneshot::Sender::send 取消信号 → Some","\| cancel_antigravity_oauth_login \| Re.cancelOAuth \| [id] \| direct_command_fn @0x1008c1ae8 \| oauth::LoginSlot::cancel **0x…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["oauth::LoginSlot::cancel(id): 锁 → 状态==2 或 id 不匹配→None；匹配→oneshot::Sender::send 取消信号 → Some"]} | ["内存","oauth::LoginSlot::cancel(id): 锁 → 状态==2 或 id 不匹配→None；匹配→oneshot::Sender::send 取消信号 → Some"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `cancel_chatgpt_oauth_login` | accounts | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"no_payload"} | {"shape":"Result<(), String> cancellation","observed_contract":["cancel_chatgpt_oauth_login(app)->Result: Mutex 锁 → oneshot::Sender::send 取消信号（中断 login flow）；caller: 0x1008c8bf7","dispatcher 同步命令闭包 cancel_chatgpt_oauth_login：StateManager::try_get(-)→CommandArg::from_command→调用 commands::account_oauth::cancel_chatgpt_oauth_login（无 state）→InvokeResolver::respo…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["dispatcher 同步命令闭包 cancel_chatgpt_oauth_login：StateManager::try_get(-)→CommandArg::from_command→调用 commands::account_oauth::cancel_chatgpt_oauth_login（无 state）→InvokeResolver::…（完整条件见同平台命令合同） | ["见被调命令","cancel_chatgpt_oauth_login(app)->Result: Mutex 锁 → oneshot::Sender::send 取消信号（中断 login flow）；caller: 0x1008c8bf7"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `check_update_installability` | system-run-platform | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"no_payload"} | {"shape":"UpdateInstallability{status,bundle_path,exe_path,translocated,quarantined}","observed_contract":["current_exe→parent^3→extension=='app'→bundle=该路径；exe 路径或 bundle 含 '/AppTranslocation/'→status app_translocation(17)；不以 /Volumes/ 开头→read_only_location；xattr -p com.apple.quarantine <bundle>→status ok/quarantined(16)；返回 UpdateInstallability{status,bundl…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["dispatcher 同步命令闭包 check_update_installability：StateManager::try_get(-)→CommandArg::from_command→调用 platform::update::check_update_installability（无 state）→InvokeResolver::respo…（完整条件见同平台命令合同） | ["子进程 xattr（只读）","见被调命令","current_exe→parent^3→extension=='app'→bundle=该路径；exe 路径或 bundle 含 '/AppTranslocation/'→status app_translocation(17)；不以 /Volumes/ 开头→read_only_location；xattr -p com.apple.quarantine <bundle>→status ok/quarantined(16)；返回 UpdateInstallability{status,bundle_path,exe_path,translocated,quarantined}"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `clean` | system-run-platform | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":null} | {"shape":"Result from Repository::clean; account cleanup completion or CoreError Display rejection","observed_contract":["Repository::clean(&self)->Result: 【账号清理 3192B】.account-domain.lock → load_registry_for_mutation → persist_registry → 清理 auth/registry/snapshot 旧备份（'Account cleanup completed, but the disposable quota cache could not be trimmed: '）→ 不完整⇒Er…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["Repository::clean(&self)->Result: 【账号清理 3192B】.account-domain.lock → load_registry_for_mutation → persist_registry → 清理 auth/registry/snapshot 旧备份（'Account cleanup completed, …（完整条件见同平台命令合同） | ["⚠ 清理（Repository 内部定义的清理面）","见被调命令","Repository::clean(&self)->Result: 【账号清理 3192B】.account-domain.lock → load_registry_for_mutation → persist_registry → 清理 auth/registry/snapshot 旧备份（'Account cleanup completed, but the disposable quota cache could not be trimmed: '）→ 不完整⇒Err 'AUTH_BACKUP_CLEANUP_INCOMPLETE' / 'REGISTRY_BACKUP_CLEANUP_INCOMPLETE'；caller: co…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `clean_catalog_ghost_threads` | sessions-analytics-models | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"no_payload","wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[]"} | {"shape":"CoreEnvelope<SessionCleanResultPayload{removedCount,removedBytes,failed}>","observed_contract":["health::clean_catalog_ghost_threads(codex_home): catalog_db_path → reconcile_threads → load_complete_health_thread_rows → HistoryInventory::load/health → open_codex_db → catalog_local_ghost_ids → 对每 ghost id ⚠apply_catalog_missing_mark","**clean_catalog…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["SESSION_CLEAN_REQUIRES_CODEX_EXIT","**clean_catalog_ghost_threads**（无参；⚠ 本地目录库 UPDATE，不删文件）\n- reconcile_threads + 健康行 + HistoryInventory → open_codex_db → catalog_local_ghost…（完整条件见同平台命令合同） | ["⚠ local_thread_catalog UPDATE(标记, 不删文件)","⚠ SESSION_CLEAN_REQUIRES_CODEX_EXIT","health::clean_catalog_ghost_threads(codex_home): catalog_db_path → reconcile_threads → load_complete_health_thread_rows → HistoryInventory::load/health → open_codex_db → catalog_local_ghost_ids → 对每 ghost id ⚠apply_catalog_missing_mark"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `clean_global_state_tmp_files` | sessions-analytics-models | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"no_payload","wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[]"} | {"shape":"CoreEnvelope<SessionCleanResultPayload{removedCount,removedBytes,failed}>","observed_contract":["health::clean_global_state_tmp_files(global_state_dir): read_dir → 文件名 from_utf8, len>=30 且前缀 '..codex-global-state.json.tmp-' → metadata(失败→warn 'inspect global-state tmp failed') → modified(失败→warn 'inspect global-state tmp age failed') → age>=900s(15…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["SESSION_CLEAN_REQUIRES_CODEX_EXIT","health::clean_global_state_tmp_files(global_state_dir): read_dir → 文件名 from_utf8, len>=30 且前缀 '..codex-global-state.json.tmp-' → metadata(失…（完整条件见同平台命令合同） | ["⚠ fs::remove_file","⚠ SESSION_CLEAN_REQUIRES_CODEX_EXIT","health::clean_global_state_tmp_files(global_state_dir): read_dir → 文件名 from_utf8, len>=30 且前缀 '..codex-global-state.json.tmp-' → metadata(失败→warn 'inspect global-state tmp failed') → modified(失败→warn 'inspect global-state tmp age failed') → age>=900s(15min) → ⚠remove_file(失败→warn 'remove stale globa…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `clean_missing_rollout_rows` | sessions-analytics-models | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":null,"wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[]"} | {"shape":"CoreEnvelope<SessionCleanResultPayload{removedCount,removedBytes,failed}>","observed_contract":["health::clean_missing_rollout_rows(codex_home): reconcile_threads + load_complete_health_thread_rows + HistoryInventory::health → cleanable_orphan_rollout_ids → thread_rollout_exists 判定 → safe_missing_thread_roots(子树全缺) → ⚠delete_sessions → 'missing-rol…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["SESSION_CLEAN_REQUIRES_CODEX_EXIT","**clean_missing_rollout_rows**（无参；⚠ 官方删除）\n- 同上对照 → thread_rollout_exists → safe_missing_thread_roots（仅子树全缺的根：subtree_is_fully_missing 递归 D…（完整条件见同平台命令合同） | ["⚠ thread/delete","⚠ SESSION_CLEAN_REQUIRES_CODEX_EXIT","health::clean_missing_rollout_rows(codex_home): reconcile_threads + load_complete_health_thread_rows + HistoryInventory::health → cleanable_orphan_rollout_ids → thread_rollout_exists 判定 → safe_missing_thread_roots(子树全缺) → ⚠delete_sessions → 'missing-rollout cleanup selected N' / 'missing-rollout row c…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `clean_orphan_rollouts` | sessions-analytics-models | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"no_payload","wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[]"} | {"shape":"CoreEnvelope<SessionCleanResultPayload{removedCount,removedBytes,failed}>","observed_contract":["health::clean_orphan_rollouts(codex_home): reconcile_threads(app-server thread/list) + loaded_codex_threads_from_app_server + load_complete_health_thread_rows + HistoryInventory::load/health → cleanable_orphan_rollout_ids(不在官方列表且 rollout 存在) → ⚠delete_s…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["SESSION_CLEAN_REQUIRES_CODEX_EXIT","**clean_orphan_rollouts**（无参；⚠ 官方删除）\n- reconcile_threads（官方全量列表）+ load_complete_health_thread_rows + HistoryInventory::load/health → clean…（完整条件见同平台命令合同） | ["⚠ thread/delete","⚠ SESSION_CLEAN_REQUIRES_CODEX_EXIT","health::clean_orphan_rollouts(codex_home): reconcile_threads(app-server thread/list) + loaded_codex_threads_from_app_server + load_complete_health_thread_rows + HistoryInventory::load/health → cleanable_orphan_rollout_ids(不在官方列表且 rollout 存在) → ⚠delete_sessions(官方 thread/delete) → DeletionCleanupResult…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `configure_auto_switch` | accounts | {"frontend_terminal_keys":["threshold5hPercent","thresholdWeeklyPercent","enabled"],"backend_request_keys":["threshold5hPercent","thresholdWeeklyPercent","enabled"],"previous_census_keys":["threshold5hPercent","thresholdWeeklyPercent","enabled"],"correction_kind":null,"wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[\"threshol…（完整条件见同平台命令合同） | {"shape":"CoreEnvelope from update_auto_switch_config; updated runtime/configuration state with warnings","observed_contract":["Repository::update_auto_switch_config(&self, cfg)->Result<CoreEnvelope>: .account-domain.lock → 校验阈值 0-100（'weekly threshold must be 0-100, got ' / '5h threshold must be 0-100, got '）→ persist_registry（失败⇒'Auto-switch configuration …（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["RUNTIME_REFRESH_FAILED_AFTER_AUTO_SWITCH_UPDATEA","Repository::update_auto_switch_config(&self, cfg)->Result<CoreEnvelope>: .account-domain.lock → 校验阈值 0-100（'weekly threshold…（完整条件见同平台命令合同） | ["⚠ RUNTIME_REFRESH_FAILED_AFTER_AUTO_SWITCH_UPDATEA","Repository::update_auto_switch_config(&self, cfg)->Result<CoreEnvelope>: .account-domain.lock → 校验阈值 0-100（'weekly threshold must be 0-100, got ' / '5h threshold must be 0-100, got '）→ persist_registry（失败⇒'Auto-switch configuration write failed: '）→ restore_auto_switch_service（失败⇒'Auto-switch service tra…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `confirm_pending_auto_switch_and_restart_codex` | system-run-platform | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"no_payload","wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[]"} | {"shape":"CoreEnvelope<SwitchPayload> from automatic switch and restart, with post-commit warnings","observed_contract":["Repository::confirm_pending_auto_switch(&self, …)->Result: 【确认自动切换 3445B】load_pending_auto_switch → 多重 stale 校验：active 变⇒Err 'The automatic switch request is stale because the active account changed.' / 设置或配额变⇒'…no longer matches the curr…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)","Repository::confirm_pending_auto_s…（完整条件见同平台命令合同） | ["无（真正的切换在 spawn_blocking 闭包内，见 commands::accounts lane）","see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope","async 命令体(状态机 state 0..4)：首次 poll 调 tauri::async_runtime::spawn_blocking(闭包)→JoinHandle::poll；Pending→返回 Poll::Pending(3)；Ready→drop JoinHandle；JoinError→format!(\"{}\…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `default_debug_bundle_file_name` | supplementary | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"no_payload","typed_contract":{"args":{}},"defaults":{"clock":"chrono Utc::now"}} | {"shape":"String: AiMaMi-debug-bundle-<UTC %Y%m%d-%H%M%S>.zip","observed_contract":["core::debug_bundle::default_bundle_file_name() -> String — chrono::Utc::now() 按 %Y%m%d-%H%M%S 格式化为 \"AiMaMi-debug-bundle-{ts}.zip\"；caller = run dispatcher（0x1008d3276）。纯函数。","### 6.4 default_debug_bundle_file_name\n\n- dispatcher：direct_closure@0x1008c67b7 → 闭包 0x1008d3200 …（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["none (infallible)"]} | ["none"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `delete_sessions` | sessions-analytics-models | {"frontend_terminal_keys":["ids"],"backend_request_keys":["ids"],"previous_census_keys":["ids"],"correction_kind":null,"wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[\"ids\"]"} | {"shape":"CoreEnvelope<SessionDeletePayload{deletedIds,deletedCount,failed:[{id,reason}]}> with warnings","observed_contract":["delete_sessions(codex_home, ids): ids 空→Ok(空 payload); 否则 deletion::delete_threads(官方 thread/delete) → Err 传播; Ok 且 deleted 非空→is_codex_app_running()→health::sync_deleted_catalog(本地目录库 UPDATE missing_candidate=1) → SessionDeletePayl…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["deleting Codex tasks","SESSION_DELETE_REQUIRES_CODEX_EXIT","SESSION_DELETE_PRECONDITION_FAILED","delete_sessions(codex_home, ids): ids 空→Ok(空 payload); 否则 deletion::delete_thr…（完整条件见同平台命令合同） | ["⚠ thread/delete (官方删除) + local_thread_catalog UPDATE","⚠ deleting Codex tasks; SESSION_DELETE_REQUIRES_CODEX_EXIT; SESSION_DELETE_PRECONDITION_FAILED"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `delete_skill_backup` | supplementary | {"frontend_terminal_keys":["id"],"backend_request_keys":["id"],"previous_census_keys":["id"],"correction_kind":null,"typed_contract":{"args":{"id":"String"}},"defaults":{}} | {"shape":"CoreEnvelope deletion result carrying removed backup id and remaining backup count; the core also returns these two values. Historical dim4 summary called this unit; later backup-actions evidence records the payload.","observed_contract":["delete_skill_backup(skills_root, backups_dir, id)->Result<(id:Vec<u8>, remaining:u32)>: lock→resolve_backup_pa…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["{\"async\":\"Err(String)\",\"core\":{\"lock\":\"2\",\"not found\":\"'Backup not found: {}' (8)\",\"not regular dir\":\"9\",\"remove_dir_all fail\":\"io\"}}","delete_skill_back…（完整条件见同平台命令合同） | ["⚠破坏性: remove_dir_all(<backups_dir>/skill-backups/<id>) 删除整份备份","⚠ remove_dir_all(backup dir) (irreversible)","lock","⚠ delete_skill_backup(skills_root, backups_dir, id)->Result<(id:Vec<u8>, remaining:u32)>: lock→resolve_backup_path→is_regular_directory false→NotFound('Backup not found: {}')；remove_dir_all(失败→Io)；load_skill_backups 计数"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `detect_api_proxy_config` | accounts | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"no_payload","wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[]"} | {"shape":"Result<Option<Proxy>> as native connectivity detection result","observed_contract":["detect_api_proxy_config()->Result<Option<Proxy>>: 【代理探测】env https_proxy/HTTPS_PROXY/http_proxy/HTTP_PROXY/all_proxy/ALL_PROXY → platform::proxy::detect_system_proxy_candidates → 常见本地地址 http://127.0.0.1:7890 等 → 逐个 test_api_connectivity；全败⇒Err 'No reachable proxy co…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)","detect_api_proxy_config()->Result<…（完整条件见同平台命令合同） | ["see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `dismiss_pending_auto_switch` | system-run-platform | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"no_payload"} | {"shape":"Result from Repository::dismiss_pending_auto_switch; clears matching pending request","observed_contract":["Repository::dismiss_pending_auto_switch(&self, payload)->Result: .account-domain.lock → load_pending_auto_switch 比对 currentAccountKey/candidateAccountKey/dismissedAt 相符⇒⚠remove_file 清除 pending；活体凭据不可读⇒log 'Account details: live credentials un…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::dismiss_pendin…（完整条件见同平台命令合同） | ["⚠ 清除 auto-switch-pending.json","见被调命令","Repository::dismiss_pending_auto_switch(&self, payload)->Result: .account-domain.lock → load_pending_auto_switch 比对 currentAccountKey/candidateAccountKey/dismissedAt 相符⇒⚠remove_file 清除 pending；活体凭据不可读⇒log 'Account details: live credentials unreadable; using validated saved credentials'；caller: commands::system::dismi…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `export_accounts_to_file` | accounts | {"frontend_terminal_keys":["targetPath","accountKeys"],"backend_request_keys":["targetPath","accountKeys"],"previous_census_keys":["targetPath","accountKeys"],"correction_kind":null,"wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[\"targetPath\", \"accountKeys\"]"} | {"shape":"CoreEnvelope account export completion result; published file is ExportFile{schemaVersion=1,kind=\"aimami-accounts-export\",appVersion,exportedAt,exportedHostname?,accountCount,accounts,…}. File DTO is distinct from IPC completion result.","observed_contract":["export_accounts(out, paths, exclude?): 【账户导出】read_registry_for_mutation（无 registry⇒Err '…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)","export_accounts(out, paths, exclud…（完整条件见同平台命令合同） | ["see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope","export_accounts(out, paths, exclude?): 【账户导出】read_registry_for_mutation（无 registry⇒Err 'No AiMaMi account registry found yet'；空⇒Err 'No accounts to export'）→ 逐账号 ensure_managed_account_snapshot_location + snapshot lock(.acco…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `export_debug_bundle` | supplementary | {"frontend_terminal_keys":["targetPath"],"backend_request_keys":["targetPath"],"previous_census_keys":["targetPath"],"correction_kind":null,"typed_contract":{"args":{"targetPath":"String"},"injected":"app (app_event debug_bundle export_started target=…)"},"defaults":{"bundle file name":"default_bundle_file_name(): AiMaMi-debug-bundle-%Y%m%d-%H%M%S.zip (UTC)"…（完整条件见同平台命令合同） | {"shape":"CoreEnvelope<DebugBundlePayload{path,fileName,summary,targetMode,bytes,hasIssues}>","observed_contract":["core::debug_bundle::export_debug_bundle(out_path?, app_state, …) -> Result<DebugBundlePayload, String> — 诊断包导出总编排（31711B/4116 行，lane 内最大）：① CodexPaths::resolve_codex_home → from_home → ⚠ ensure_directories；② all_codex_state_dbs / CodexRuntimeCo…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["Err(String) 来自：ensure_directories / DirBuilder / ZipWriter / publish 六类 / diagnostics","见 role ①–⑤ 六类错误串","{\"async\":\"Err(String)\",\"core\":\"'error：无法确定最新版 ChatGPT 活跃数据库（{…（完整条件见同平台命令合同） | ["⚠ DirBuilder::create(parent, recursive, 0o777) 创建输出目录；⚠ CodexPaths::ensure_directories 创建 Codex 目录；⚠ publish_debug_bundle → atomic_write 写 zip 到磁盘；网络：无","⚠ 写盘：atomic_write::write_atomic_report 将 zip 原子写入目标路径（AiMaMi-debug-bundle-{uuid}.zip）","⚠ atomic_write::write_atomic_report zip → targetPath (publish)","reads logs/state/config (redacted via redact_json_v…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `export_session_markdown` | sessions-analytics-models | {"frontend_terminal_keys":["sessionId","targetPath"],"backend_request_keys":["sessionId","targetPath"],"previous_census_keys":["sessionId","targetPath"],"correction_kind":null,"wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[\"sessionId\", \"targetPath\"]"} | {"shape":"CoreEnvelope<SessionExportPayload{sessionId,targetPath,fileName,bytes}>","observed_contract":["export::export_session_markdown(codex_home, id, target): load_single_session → 目标 _set_extension('md') → HistoryInventory::load+plan(校验历史引用完整) → write_export_markdown_stream(atomic) → metadata 校验","export_session_markdown 闭包: 扩展名 from_utf8 错误→CoreError","…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)","export_session_markdown 闭包: 扩展名 fr…（完整条件见同平台命令合同） | ["⚠ 写 .md 文件(atomic)","无","see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope","export::export_session_markdown(codex_home, id, target): load_single_session → 目标 _set_extension('md') → HistoryInventory::load+plan(校验历史引用完整) → write_export_markdown_stream(atomic) → metadata 校验"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `export_sessions_batch` | sessions-analytics-models | {"frontend_terminal_keys":["ids","targetDir","format"],"backend_request_keys":["ids","targetDir","format"],"previous_census_keys":["ids","targetDir","format"],"correction_kind":null,"wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[\"ids\", \"targetDir\", \"format\"]"} | {"shape":"CoreEnvelope<SessionBatchExportPayload{directory,exported:[{sessionId,fileName,path,bytes}],failed}>","observed_contract":["export::export_sessions_batch(codex_home, ids, dir): dir _create → load_sessions_internal/list_workspace_threads/assemble_app_server_sessions 定位会话 → 每会话 export_session_markdown + write_atomic_stream(临时文件→rename) → SessionBatch…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)","**export_sessions_batch**（{ids, ta…（完整条件见同平台命令合同） | ["⚠ 写文件到用户目录(atomic 写, 不覆盖系统路径)","see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope","export::export_sessions_batch(codex_home, ids, dir): dir _create → load_sessions_internal/list_workspace_threads/assemble_app_server_sessions 定位会话 → 每会话 export_session_markdown + write_atomic_…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `focus_main_window` | system-run-platform | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"no_payload"} | {"shape":"Unit; main-window focus message; send error discarded","observed_contract":["send_user_message(main 窗口 focus 消息)；Err→drop","dispatcher 同步命令闭包 focus_main_window：StateManager::try_get(AppHandle)→CommandArg::from_command→调用 commands::hotspot::focus_main_window(app)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before mana…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["send_user_message(main 窗口 focus 消息)；Err→drop","dispatcher 同步命令闭包 focus_main_window：StateManager::try_get(AppHandle)→CommandArg::from_command→调用 commands::hotspot::focus_main_w…（完整条件见同平台命令合同） | ["UI：主窗口置焦","见被调命令"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `force_kill_codex` | system-run-platform | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"no_payload"} | {"shape":"CoreEnvelope<ForceCloseResult>","observed_contract":["⚠ CodexMutationGate::lock(\"force closing the ChatGPT desktop app\") → CodexProcessLifecycle::force_close_all → CoreEnvelope::ok(ForceCloseResult)","dispatcher 同步命令闭包 force_kill_codex：StateManager::try_get(CodexMutationGate)→CommandArg::from_command→调用 commands::system::force_kill_codex→InvokeRe…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["dispatcher 同步命令闭包 force_kill_codex：StateManager::try_get(CodexMutationGate)→CommandArg::from_command→调用 commands::system::force_kill_codex→InvokeResolver::respond(result)；stat…（完整条件见同平台命令合同） | ["⚠ 破坏性：SIGKILL 全部 Codex/ChatGPT 相关进程（经 force_close_all→kill_codex_processes_until_clear→kill(pid,9)）","见被调命令","⚠ dispatcher 同步命令闭包 force_kill_codex：StateManager::try_get(CodexMutationGate)→CommandArg::from_command→调用 commands::system::force_kill_codex→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_account_reset_credit_history` | accounts | {"frontend_terminal_keys":["accountKey","cursor"],"backend_request_keys":["accountKey","cursor"],"previous_census_keys":["accountKey","cursor"],"correction_kind":null,"wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[\"accountKey\", \"cursor\"]"} | {"shape":"CoreEnvelope<ResetCreditHistoryPayload{events,next_cursor}>","observed_contract":["fetch_history(ctx, cursor)->Result<ResetCreditHistoryPayload>: GET …/wham/rate-limit-reset-credits/history → events{occurred_at,…} + next_cursor 分页；caller: 0x1009c6877","\| get_account_reset_credit_history \| Te.getAccountResetCreditHistory（accountKey, cursor）；queryF…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)"]} | ["see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_account_reset_credits` | accounts | {"frontend_terminal_keys":["accountKey"],"backend_request_keys":["accountKey"],"previous_census_keys":["accountKey"],"correction_kind":null,"wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[\"accountKey\"]"} | {"shape":"CoreEnvelope<ResetCreditsPayload> parsed from credits/status/available/expires_at","observed_contract":["fetch_credits(ctx)->Result<ResetCreditsPayload>: fetch_json GET https://chatgpt.com/backend-api/wham/rate-limit-reset-credits → 解 credits{status, available, expires_at, events, next_cursor} → driftsort；caller: 0x1009bbc12","\| get_account_reset_…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)"]} | ["see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_antigravity_applied_enhancements` | antigravity | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"no_payload"} | {"shape":"CoreEnvelope<DesktopModeState{mode,applied}>","observed_contract":["enhancements::Controller::mode_state: 双锁读 → DesktopModeState{mode, applied} 或 None","commands::antigravity::get_antigravity_applied_enhancements: 读 Controller::mode_state → CoreEnvelope::ok；Err 原样返回（不包 envelope）","### 3.7 get_antigravity_applied_enhancements 与热点配额\n\n- get_antigrav…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["enhancements::Controller::mode_state: 双锁读 → DesktopModeState{mode, applied} 或 None","commands::antigravity::get_antigravity_applied_enhancements: 读 Controller::mode_state → Co…（完整条件见同平台命令合同） | ["无","enhancements::Controller::mode_state: 双锁读 → DesktopModeState{mode, applied} 或 None"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_antigravity_local_usage` | antigravity | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"missing_ipc_row"} | {"shape":"CoreEnvelope<usage::Snapshot{capturedAt,databases,plannerSteps,checkpoints,threads,projects,verifiedCalls,sourceSessions,assignedSessions,unresolvedCalls,buckets}>","observed_contract":["usage::daily::Reports::read_page: 读一页日报（OnceLock 初始化）；ANTIGRAVITY_USAGE_BUSY/READ","### 3.6 get_antigravity_local_usage\n\n\n阻塞体 0x1009b9040: dirs::home_dir → usag…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["usage::daily::Reports::read_page: 读一页日报（OnceLock 初始化）；ANTIGRAVITY_USAGE_BUSY/READ"]} | ["无（只读）","usage::daily::Reports::read_page: 读一页日报（OnceLock 初始化）；ANTIGRAVITY_USAGE_BUSY/READ"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_autostart_state` | supplementary | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"no_payload","typed_contract":{"args":{}},"defaults":{"settings unreadable":"userConfigured=false"}} | {"shape":"CoreEnvelope<AutostartState{enabled:bool,userConfigured:bool}>","observed_contract":["commands::autostart::read_enabled(app) -> Result<bool, String> — app.state::<tauri_plugin_autostart::AutoLaunchManager>()（缺失 → panic，panic 载荷为类型名 \"tauri_plugin_autostart::AutoLaunchManager\" 41 字节）→ AutoLaunchManager::is_enabled() → Ok(bool)；Err(e) → format!(\"qu…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["Err(String) \"query autostart state failed: {}\"","{\"read_enabled\":\"AutoLaunchManager::is_enabled Err → String; missing plugin state → panic '#state() called before manage(…（完整条件见同平台命令合同） | ["read only","commands::autostart::read_enabled(app) -> Result<bool, String> — app.state::<tauri_plugin_autostart::AutoLaunchManager>()（缺失 → panic，panic 载荷为类型名 \"tauri_plugin_autostart::AutoLaunchManager\" 41 字节）→ AutoLaunchManager::is_enabled() → Ok(bool)；Err(e) → format!(\"query autostart state failed: {}\", e)。只读。"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_codex_local_usage` | sessions-analytics-models | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"missing_ipc_row","wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=null"} | {"shape":"CoreEnvelope<CodexLocalUsageSnapshot{capturedAt,databases,plannerSteps,checkpoints,verifiedCalls,sourceSessions,assignedSessions,unresolvedCalls,mainFiles,subagentFiles,incompleteFiles,failedFiles,nativeCalls,legacyCalls,threads,projects,buckets}>","observed_contract":["local_usage::load(codex_home, at): index::open(schema v3 校验) → scan(索引同步) → 事务 …（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)","**get_codex_local_usage**（无参；⚠ 写缓存…（完整条件见同平台命令合同） | ["⚠ index::scan 会写 analytics-v3.sqlite(缓存)","see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope","local_usage::load(codex_home, at): index::open(schema v3 校验) → scan(索引同步) → 事务 → history_gaps → read_indexed_files → read_deduped_facts → load_state_metadata(current_codex_state_db_…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_device_id` | system-run-platform | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":null} | {"shape":"String: stored or generated UUID device id","observed_contract":["Repository::get_or_create_device_id(&self)->String: read_settings.deviceId 为空⇒uuid::Uuid::new_v4 LowerHex 生成 → save_settings；2 caller","OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；调用 Repository::get_or_crea…（完整条件见同平台命令合同） | ["读/可能首次创建本地 device id 文件（Repository 内部）","见被调命令","Repository::get_or_create_device_id(&self)->String: read_settings.deviceId 为空⇒uuid::Uuid::new_v4 LowerHex 生成 → save_settings；2 caller","OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；调用 Repository::get_or_cr…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_hotspot_display` | system-run-platform | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":null,"wrapper_arg_parse":"no args: AppHandle only via CommandArg (from_command@0x1009b6160)"} | {"shape":"Hotspot display value or empty display (tag 2); source-dependent quota display","observed_contract":["**get_hotspot_display**：异步体在 Tauri 库闭包 @0x1002132c0，app 符号面无对应函数，五个 lane 均未反编译 → owner 行为 Unknown（blocks_start）〔历史记录，已闭合〕（R2 W2 supplementary/async-wrappers 已反编译 wrapper 体 0x1002132c0 + BlockingTask::poll 0x1009bafe0，owner = commands::hotspot::get_…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["cached_antigravity_quota None → log warn \"*hotspot: Antigravity display unavailable: {Display}\" (src/commands/hotspot.rs:23) → tag 2 (empty display)","**get_hotspot_display*…（完整条件见同平台命令合同） | ["read-only (reads hotspot preference + cached antigravity quota)"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_hotspot_source` | system-run-platform | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"no_payload"} | {"shape":"Numeric hotspot source (0/1; 2 disabled)","observed_contract":["OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::read_settings→CodexMateSettings（失败→默认，source=2）→Ok(settings.byte@18 / byte@19 if flag)","dispatcher 同步命令闭包 get_hotspot_source…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::read_settings→…（完整条件见同平台命令合同） | ["只读 settings","见被调命令","OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::read_settings→CodexMateSettings（失败→默认，source=2）→Ok(settings.byte@18 / byte@19 if flag)"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_image_compat` | system-run-platform | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":null} | {"shape":"CoreEnvelope<bool>","observed_contract":["CodexPaths::resolve_codex_home→from_home → core::relay::image_compat::read_image_compat_enabled(config.toml) → CoreEnvelope::ok(bool)","dispatcher 同步命令闭包 get_image_compat：StateManager::try_get(-)→CommandArg::from_command→调用 commands::system::get_image_compat（无 state）→InvokeResolver::respond(result)；state 缺失…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["dispatcher 同步命令闭包 get_image_compat：StateManager::try_get(-)→CommandArg::from_command→调用 commands::system::get_image_compat（无 state）→InvokeResolver::respond(result)；state 缺失→re…（完整条件见同平台命令合同） | ["只读 config.toml","见被调命令","CodexPaths::resolve_codex_home→from_home → core::relay::image_compat::read_image_compat_enabled(config.toml) → CoreEnvelope::ok(bool)"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_mystery_unlock_grants` | system-run-platform | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"no_payload"} | {"shape":"Vec<MysteryRouteGrant> filtered for expiry","observed_contract":["Repository::get_mystery_unlock_grants(&self)->Vec<MysteryRouteGrant>: read_settings.mysteryUnlockGrants + SystemTime 过期过滤；caller: commands::system::get_mystery_unlock_grants","OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task fa…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::get_mystery_un…（完整条件见同平台命令合同） | ["只读","见被调命令","Repository::get_mystery_unlock_grants(&self)->Vec<MysteryRouteGrant>: read_settings.mysteryUnlockGrants + SystemTime 过期过滤；caller: commands::system::get_mystery_unlock_grants","OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::get_myst…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_notification_client_state` | system-run-platform | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":null} | {"shape":"Result<String> stored/generated notification client state","observed_contract":["Repository::get_or_create_notification_client_state(&self)->String: settings 空⇒uuid v4 生成 + 时间戳 → save_settings；caller: commands::system 0x1004ecc0f","OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed insid…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::get_or_create_…（完整条件见同平台命令合同） | ["⚠ 可能首次创建 notification client state","见被调命令","Repository::get_or_create_notification_client_state(&self)->String: settings 空⇒uuid v4 生成 + 时间戳 → save_settings；caller: commands::system 0x1004ecc0f","OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::g…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_or_create_remote_device_secret` | system-run-platform | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"missing_ipc_row"} | {"shape":"Result<String> stored/generated device secret (no real value read)","observed_contract":["Repository::get_or_create_remote_device_secret(&self)->String: read_settings.remoteDeviceSecret 空⇒uuid v4 生成 → save_settings；2 caller","OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::get_or_create_…（完整条件见同平台命令合同） | ["⚠ 可能首次生成并持久化 remote device secret","见被调命令","Repository::get_or_create_remote_device_secret(&self)->String: read_settings.remoteDeviceSecret 空⇒uuid v4 生成 → save_settings；2 caller","OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::get_or_create_rem…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_system_info` | system-run-platform | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":null} | {"shape":"SystemInfo{os:\"macos\",hostname,osVersion}","observed_contract":["返回 SystemInfo{os:\"macos\", hostname: hostname::get→from_utf8_lossy 或 \"unknown\", osVersion: sw_vers -productVersion stdout trim 或 \"unknown\"}","dispatcher 同步命令闭包 get_system_info：StateManager::try_get(-)→CommandArg::from_command→调用 commands::system::get_system_info（无 state）→Invoke…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["dispatcher 同步命令闭包 get_system_info：StateManager::try_get(-)→CommandArg::from_command→调用 commands::system::get_system_info（无 state）→InvokeResolver::respond(result)；state 缺失→retu…（完整条件见同平台命令合同） | ["子进程 sw_vers（只读查询）","见被调命令"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_usage_refresh_all_accounts` | system-run-platform | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":null} | {"shape":"bool from settings, default on settings-read failure","observed_contract":["OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::read_settings → CodexMateSettings（读失败→默认 settings）→返回 BYTE2(settings+18)=usage_refresh_all_accounts","dispatcher …（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::read_settings …（完整条件见同平台命令合同） | ["只读","见被调命令","OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::read_settings → CodexMateSettings（读失败→默认 settings）→返回 BYTE2(settings+18)=usage_refresh_all_accounts"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `get_usage_refresh_interval` | system-run-platform | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"no_payload"} | {"shape":"Result<normalized interval>","observed_contract":["Repository::get_usage_refresh_interval(&self)->Result<u64>: read_settings.usageRefreshInterval → normalize_usage_refresh_interval 秒；3 caller（watcher/interval 命令）","OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError:…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::get_usage_refr…（完整条件见同平台命令合同） | ["只读 settings","见被调命令","Repository::get_usage_refresh_interval(&self)->Result<u64>: read_settings.usageRefreshInterval → normalize_usage_refresh_interval 秒；3 caller（watcher/interval 命令）","OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::get_usage_r…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `graceful_restart_for_update` | system-run-platform | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"missing_ipc_row"} | {"shape":"Unit acknowledgement after relaunch-marker update and request_restart","observed_contract":["dispatcher 同步命令闭包 graceful_restart_for_update：StateManager::try_get(-)→CommandArg::from_command→调用 set_update_relaunch_reveal(reveal)→AppHandle::request_restart（⚠ 进程重启）→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manag…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["dispatcher 同步命令闭包 graceful_restart_for_update：StateManager::try_get(-)→CommandArg::from_command→调用 set_update_relaunch_reveal(reveal)→AppHandle::request_restart（⚠ 进程重启）→Invoke…（完整条件见同平台命令合同） | ["见被调命令"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `has_notch` | system-run-platform | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":null} | {"shape":"bool from main-thread screen callback","observed_contract":["构造 mpmc channel + 闭包→send_user_message(#28 → 主线程 platform::screen::has_notch_screen→sender.send)→Receiver::recv(阻塞)；Err→tauri::Error 文本信封；RecvError→panic","dispatcher 同步命令闭包 has_notch：StateManager::try_get(AppHandle)→CommandArg::from_command→调用 commands::hotspot::has_notch(app)→InvokeReso…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["构造 mpmc channel + 闭包→send_user_message(#28 → 主线程 platform::screen::has_notch_screen→sender.send)→Receiver::recv(阻塞)；Err→tauri::Error 文本信封；RecvError→panic","dispatcher 同步命令闭包 h…（完整条件见同平台命令合同） | ["只读屏幕查询","见被调命令","构造 mpmc channel + 闭包→send_user_message(#28 → 主线程 platform::screen::has_notch_screen→sender.send)→Receiver::recv(阻塞)；Err→tauri::Error 文本信封；RecvError→panic"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `hotspot_ready` | system-run-platform | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"no_payload"} | {"shape":"Result<(), String>; source disabled or missing window is a no-op","observed_contract":["clone AppHandle→get_hotspot_source→Ok(2)→什么都不做；Ok(0/1)→get_webview_window(\"hotspot\")→存在则 apply_native_hotspot_properties(show=1)+set_window_alpha(1.0)；Err→透传","dispatcher 同步命令闭包 hotspot_ready：StateManager::try_get(AppHandle)→CommandArg::from_command→调用 command…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["clone AppHandle→get_hotspot_source→Ok(2)→什么都不做；Ok(0/1)→get_webview_window(\"hotspot\")→存在则 apply_native_hotspot_properties(show=1)+set_window_alpha(1.0)；Err→透传","dispatcher 同步…（完整条件见同平台命令合同） | ["设置 hotspot NSWindow 属性与透明度（UI）","见被调命令"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `import_account_token` | accounts | {"frontend_terminal_keys":["content","fingerprint"],"backend_request_keys":["content","fingerprint"],"previous_census_keys":["content","fingerprint"],"correction_kind":"missing_ipc_row","wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=null"} | {"shape":"CoreEnvelope<TokenImportResult> after credential snapshot persistence and registry rebuild","observed_contract":["import(input)->TokenImportResult: parse → account_io::persist_account_auth（写快照+rebuild registry）；结果 updated 标记（codex-dev.db 不动）；caller: 0x1009b9da5","\| import_account_token \| _a.import（content, fingerprint） \| async_runtime_spawn_dire…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["RUNTIME_REFRESH_FAILED_AFTER_IMPORTA"]} | ["⚠ RUNTIME_REFRESH_FAILED_AFTER_IMPORTA","import(input)->TokenImportResult: parse → account_io::persist_account_auth（写快照+rebuild registry）；结果 updated 标记（codex-dev.db 不动）；caller: 0x1009b9da5"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `import_accounts_from_file` | accounts | {"frontend_terminal_keys":["filePath","expectedContentSha256","overwriteExisting","selectedKeys"],"backend_request_keys":["filePath","expectedContentSha256","overwriteExisting","selectedKeys"],"previous_census_keys":["filePath","expectedContentSha256","overwriteExisting","selectedKeys"],"correction_kind":null,"wrapper_arg_parse":"see wrapper .c: CommandArg::…（完整条件见同平台命令合同） | {"shape":"CoreEnvelope account import result after selected snapshots and registry rebuild","observed_contract":["import_accounts(out, paths, expected_digest, …, exclude_keys): 【账户导入】parse_import_file → digest≠preview⇒Err 'Backup file changed after preview; preview it again before importing' → ensure_directories → 排除 key HashSet(a10) → 逐账号 is_valid_account_k…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["RUNTIME_REFRESH_FAILED_AFTER_IMPORTA","import_accounts(out, paths, expected_digest, …, exclude_keys): 【账户导入】parse_import_file → digest≠preview⇒Err 'Backup file changed after p…（完整条件见同平台命令合同） | ["⚠ RUNTIME_REFRESH_FAILED_AFTER_IMPORTA","import_accounts(out, paths, expected_digest, …, exclude_keys): 【账户导入】parse_import_file → digest≠preview⇒Err 'Backup file changed after preview; preview it again before importing' → ensure_directories → 排除 key HashSet(a10) → 逐账号 is_valid_account_key(失败⇒' ACCOUNT_KEY_MISMATCH (computed: ') → oauth_snapshot_path → Snap…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `import_remote_device_secret_if_empty` | system-run-platform | {"frontend_terminal_keys":["secret"],"backend_request_keys":["secret"],"previous_census_keys":["secret"],"correction_kind":"missing_ipc_row"} | {"shape":"Result from conditional settings import; existing secret preserved","observed_contract":["Repository::import_remote_device_secret_if_empty(&self, secret)->Result: settings 为空才导入；caller: commands::system 0x1004ee184","OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreErro…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::import_remote_…（完整条件见同平台命令合同） | ["⚠ 条件写入 remote device secret","见被调命令","OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::import_remote_device_secret_if_empty(secret) → Result"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `import_skill` | supplementary | {"frontend_terminal_keys":["path"],"backend_request_keys":["path"],"previous_census_keys":["path"],"correction_kind":null,"typed_contract":{"args":{"path":"String (dir or SKILL.md file)"}},"defaults":{}} | {"shape":"CoreEnvelope import result (installed skill summary); core also returns optional replacement backup","observed_contract":["import_skill(skills_dir, src)->Result<(InstalledSkillSummary, Option<SkillBackupSummary>)>: lock→mkdir skills_dir+skill-backups→symlink_metadata(src)：symlink→Validation('Skill source must not be a symbolic link')；dir 须含 SKILL.m…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["{\"async\":\"Err(String)\",\"core\":{\"lock_skill_mutations fail\":\"tag 2\",\"create_dir(skills root\|skill-backups) fail\":\"tag 2 (io)\",\"metadata(path) fail\":\"tag 2 'Pa…（完整条件见同平台命令合同） | ["⚠写盘: 创建目录、.aimami-skill-stage-<uuid> 暂存目录、publish 时 rename 目标→.aimami-skill-rollback-<uuid>、失败路径 remove_dir_all(target)；经 backup_skill_directory 写 skill-backups/<id>/metadata.json","无","⚠ copy dir into skills root (stage_skill_directory → publish_staged_skill)","⚠ existing same-name skill moved to skill-backups (replace semantics) via backup_skill_director…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `inspect_session_index_health` | sessions-analytics-models | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"no_payload","wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[]"} | {"shape":"CoreEnvelope<SessionIndexHealthPayload{dbAvailable,threadCount,orphanRolloutCount,orphanRolloutBytes,missingRolloutCount,globalStateTmpCount,globalStateTmpBytes,historyProjectionItems,catalogGhostCount}>","observed_contract":["health::inspect_session_index_health(codex_home): open_codex_db×2 → list_threads(app-server) → loaded_codex_threads_from_ap…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)","**inspect_session_index_health**（无…（完整条件见同平台命令合同） | ["只读","see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope","health::inspect_session_index_health(codex_home): open_codex_db×2 → list_threads(app-server) → loaded_codex_threads_from_app_server → load_complete_health_thread_rows → HistoryInventory::load/health → cleanable_orphan_r…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `load_antigravity_accounts` | antigravity | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"no_payload"} | {"shape":"CoreEnvelope<Snapshot{accounts,activeId,autoImportKey,client,liveError,recoveryPending,refreshAllAccounts,enhancements}>","observed_contract":["core::antigravity::snapshot: 组装前端 Snapshot——Store::load → Installation::discover+supported(→ClientInfo{installed,supported,version}) → NativeStore::new+current → matches_native 标 identityPending/credential …（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["core::antigravity::snapshot: 组装前端 Snapshot——Store::load → Installation::discover+supported(→ClientInfo{installed,supported,version}) → NativeStore::new+current → matches_nativ…（完整条件见同平台命令合同） | ["无（只读）"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `load_bootstrap_state` | system-run-platform | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":null} | {"shape":"CoreEnvelope optional bootstrap snapshot/cache state","observed_contract":["Repository::load_bootstrap_state(&self)->Option<BootstrapStatePayload>: core::bootstrap_cache::load + SystemTime 时效校验；3 caller","OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::load_bootstrap…（完整条件见同平台命令合同） | ["只读","见被调命令","OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::load_bootstrap_state → CoreEnvelope::ok(CoreSnapshotPayload)"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `load_dashboard_analytics` | sessions-analytics-models | {"frontend_terminal_keys":["range","force"],"backend_request_keys":["range","force"],"previous_census_keys":["range","force"],"correction_kind":null,"wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[\"range\", \"force\"]"} | {"shape":"CoreEnvelope<DashboardAnalyticsPayload{schemaVersion,activity,sessions,tokens,tools,changes,status}>","observed_contract":["analytics::load_dashboard(codex_home, range): range_start(解析日期, 'invalid analytics date'/'unsupported analytics range') → index::open → request_scan(触发索引 worker) → BEGIN DEFERRED 事务 → status/generation 读取 → aggregate::dashboar…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)","**load_dashboard_analytics**（{rang…（完整条件见同平台命令合同） | ["只读(事务读)","see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope","analytics::load_dashboard(codex_home, range): range_start(解析日期, 'invalid analytics date'/'unsupported analytics range') → index::open → request_scan(触发索引 worker) → BEGIN DEFERRED 事务 → status/generation 读取 → aggrega…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `load_installed_skills` | supplementary | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":null,"typed_contract":{"args":{},"note":"app only"},"defaults":{"native_inventory_unavailable":"warning 'skills_native_unavailable' + app_event","partial":"'skills_native_partial'","bootstrap_cache_write_fail":"logged only '[AiMaMi][skills] bootstrap cache writ…（完整条件见同平台命令合同） | {"shape":"CoreEnvelope<SkillListPayload{items,total,rootPath,lastScanAt}> with native inventory warnings","observed_contract":["load_inventory(ctx)->Inventory: 合并 app-server 原生 skills(codex_app_server::skills::read_skills) 与本地 load_installed_skills(ctx.skills_dir)，按 canonical 父目录归并；原生读取失败降级：app_event(skills,native_inventory_unavailable,reason=not_found\|inva…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["{\"async\":\"Err(String)\",\"core\":\"CoreError Display (2/8/9/10)\"}","load_inventory(ctx)->Inventory: 合并 app-server 原生 skills(codex_app_server::skills::read_skills) 与本地 load…（完整条件见同平台命令合同） | ["读盘(只读)+debug_log app_event 写日志","只读","⚠ read skills dir","⚠ write bootstrap cache (Repository::store_bootstrap_installed_skills@0x1002a51c0)","debug log","⚠ load_inventory(ctx)->Inventory: 合并 app-server 原生 skills(codex_app_server::skills::read_skills) 与本地 load_installed_skills(ctx.skills_dir)，按 canonical 父目录归并；原生读取失败降级：app_event(skills,native_inventory_una…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `load_mcp_servers` | supplementary | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"no_payload","typed_contract":{"args":{}},"defaults":{"missing mcp_servers table":"empty list"}} | {"shape":"CoreEnvelope<McpServerListPayload{items,total,sourcePath,lastScanAt}>","observed_contract":["load_mcp_servers(config_path)->Result<Vec<McpServerSummary>>: metadata 不存在→空；read_to_string Err→Io；toml::from_str Err→Validation('Invalid Codex config.toml')；无 mcp_servers→空；非 Table→Validation('mcp_servers must be a TOML table')；条目非 Table→Validation('MCP se…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["{\"wrapper\":\"poisoned lock: another task failed inside… (41B, Mutex poisoned)\",\"core\":\"'Invalid Codex config.toml' (9) \| 'mcp_servers must be a TOML table' (9) \| 'MCP …（完整条件见同平台命令合同） | ["只读","写内存缓存 store_bootstrap_mcp_servers","read only (read_to_string + metadata)","load_mcp_servers(config_path)->Result<Vec<McpServerSummary>>: metadata 不存在→空；read_to_string Err→Io；toml::from_str Err→Validation('Invalid Codex config.toml')；无 mcp_servers→空；非 Table→Validation('mcp_servers must be a TOML table')；条目非 Table→Validation('MCP server must be a TOML …（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `load_pending_auto_switch` | system-run-platform | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"no_payload"} | {"shape":"Result<Option<PendingAutoSwitch>,String>","observed_contract":["Repository::load_pending_auto_switch(&self)->Option<PendingAutoSwitch>: fs::read_to_string pending 文件 → serde_json 反序列化；不存在/解析失败⇒None；7 caller","OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Displ…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["Repository::load_pending_auto_switch(&self)->Option<PendingAutoSwitch>: fs::read_to_string pending 文件 → serde_json 反序列化；不存在/解析失败⇒None；7 caller","OnceBox+Mutex<Repository> 加锁→调…（完整条件见同平台命令合同） | ["只读 auto-switch-pending.json","见被调命令","Repository::load_pending_auto_switch(&self)->Option<PendingAutoSwitch>: fs::read_to_string pending 文件 → serde_json 反序列化；不存在/解析失败⇒None；7 caller","OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::load_pending_a…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `load_quota_history` | accounts | {"frontend_terminal_keys":["accountKey","range"],"backend_request_keys":["accountKey","range"],"previous_census_keys":["accountKey","range"],"correction_kind":null,"wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[\"accountKey\", \"range\"]"} | {"shape":"CoreEnvelope<Vec<QuotaHistoryPoint>> sorted and range-filtered","observed_contract":["load_history_range(paths, key, range)->Vec<QuotaHistoryPoint>: 读 JSONL → 按时间范围过滤 → driftsort 排序；坏行跳过 log '[quota-history] skipped malformed complete lines: count='；'Local time out of range for NaiveDateTime'；caller: 0x1009ba17f","\| load_quota_history \| ge.loadQu…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)","load_history_range(paths, key, ran…（完整条件见同平台命令合同） | ["see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `load_runtime_display_snapshot` | accounts | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"no_payload"} | {"shape":"CoreEnvelope<CoreSnapshotPayload> cloned cached display snapshot","observed_contract":["get_cached_display_snapshot(): OnceLock/Mutex 缓存的 CoreSnapshotPayload clone（只读快路径）；5 caller（watcher/refresh resolver/display）","dispatcher 同步命令闭包 load_runtime_display_snapshot：StateManager::try_get(-)→CommandArg::from_command→调用 commands::accounts::get_cached_di…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["dispatcher 同步命令闭包 load_runtime_display_snapshot：StateManager::try_get(-)→CommandArg::from_command→调用 commands::accounts::get_cached_display_snapshot→CoreEnvelope::ok→InvokeRes…（完整条件见同平台命令合同） | ["见被调命令","get_cached_display_snapshot(): OnceLock/Mutex 缓存的 CoreSnapshotPayload clone（只读快路径）；5 caller（watcher/refresh resolver/display）"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `load_session_messages` | sessions-analytics-models | {"frontend_terminal_keys":["sessionId","cursor"],"backend_request_keys":["sessionId","cursor"],"previous_census_keys":["sessionId","cursor"],"correction_kind":null,"wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[\"sessionId\", \"cursor\"]"} | {"shape":"CoreEnvelope<SessionMessagesPayload{sessionId,threadName,totalMessages,messages:[{speaker,timestamp,body}],truncated,nextCursor}>","observed_contract":["detail::load_session_messages(codex_home, id, cursor, limit): connect → load_paginated_messages_from(thread/turns/list 分页) ; 失败→warn 'reverse rollout detail read failed; asking app-server' → read_t…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)","detail::load_session_messages(code…（完整条件见同平台命令合同） | ["只读","see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope","detail::load_session_messages(codex_home, id, cursor, limit): connect → load_paginated_messages_from(thread/turns/list 分页) ; 失败→warn 'reverse rollout detail read failed; asking app-server' → read_thread_with_client → lo…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `load_sessions` | sessions-analytics-models | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"no_payload","wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[]"} | {"shape":"CoreEnvelope<SessionListPayload{items,total}> with fallback warnings","observed_contract":["load_sessions(codex_home): list_main_threads(app-server 官方 thread/list) → Ok 则 assemble_app_server_sessions; Err→warn '[AiMaMi][sessions] official thread/list unavailable; using read-only …' 回退 load_sessions_internal(只读 SQLite+rollout), 结果附 warning CODEX_APP…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)","load_sessions(codex_home): list_ma…（完整条件见同平台命令合同） | ["只读","see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope","load_sessions(codex_home): list_main_threads(app-server 官方 thread/list) → Ok 则 assemble_app_server_sessions; Err→warn '[AiMaMi][sessions] official thread/list unavailable; using read-only …' 回退 load_sessions_internal(只读…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `load_skill_backups` | supplementary | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"no_payload","typed_contract":{"args":{}},"defaults":{"missing skill-backups dir":"empty list (metadata check)"}} | {"shape":"CoreEnvelope<{items:SkillBackupSummary[],total,rootPath,lastScanAt}>; SkillBackupSummary{id,skillID,name,title,relativePath,backupPath,createdAt}","observed_contract":["load_skill_backups(backups_dir)->Vec<SkillBackupSummary>: 目录不存在→空 Vec；遍历子目录(仅 dir): metadata.json 存在→read_to_string+serde_json::<SkillBackupMetadata>；dir.file_name 须==metadata.backu…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["{\"async\":\"Err(String)\",\"core\":\"per-backup metadata.json read failure → skipped/propagated\"}","load_skill_backups(backups_dir)->Vec<SkillBackupSummary>: 目录不存在→空 Vec；遍历子…（完整条件见同平台命令合同） | ["只读","read only (metadata/read_dir/read_to_string metadata.json)","⚠ load_skill_backups(backups_dir)->Vec<SkillBackupSummary>: 目录不存在→空 Vec；遍历子目录(仅 dir): metadata.json 存在→read_to_string+serde_json::<SkillBackupMetadata>；dir.file_name 须==metadata.backupID 否则跳过；backupPath=<dir>/skill；条目={id,skillID,name,title,relativePath,backupPath,createdAt}；稳定排序；任何读/解析错误静默跳…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `load_snapshot` | accounts | {"frontend_terminal_keys":["localOnly","forceMetadata"],"backend_request_keys":["localOnly","forceMetadata"],"previous_census_keys":["localOnly","forceMetadata"],"correction_kind":null,"wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[\"localOnly\", \"forceMetadata\"]"} | {"shape":"CoreEnvelope<CoreSnapshotPayload> with warnings; localOnly/full policy branches","observed_contract":["Repository::load_snapshot_local(&self)->Result<CoreEnvelope<CoreSnapshotPayload>>: load_local_state_synced → make_status_payload_with_service_state → CoreEnvelope::ok_with_warnings；3 caller","load_full_runtime_snapshot_with_policy(app, policy): lo…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)","load_full_runtime_snapshot_with_po…（完整条件见同平台命令合同） | ["see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope","load_full_runtime_snapshot_with_policy(app, policy): load_local_state_synced → enrich_accounts_via_api_with_subscription_policy → persist_progressive_state → make_status_payload_with_service_state → store_bootstrap_snapshot_…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `load_thread_analytics` | sessions-analytics-models | {"frontend_terminal_keys":["force"],"backend_request_keys":["force"],"previous_census_keys":["force"],"correction_kind":null,"wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[\"force\"]"} | {"shape":"CoreEnvelope<ThreadUsagePayload{items,generation,snapshotId,status}>","observed_contract":["threads::load_summaries(codex_home, …): open → request_scan → status/generation → 'analytics index changed while opening' → BEGIN DEFERRED → aggregate(aggregate_with_coverage_query) → new_v4 UUID 快照 → commit('ROLLBACK' 路径) → ThreadUsagePayload{items,generati…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)","**load_thread_analytics**（{force=f…（完整条件见同平台命令合同） | ["只读(事务)","see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope","threads::load_summaries(codex_home, …): open → request_scan → status/generation → 'analytics index changed while opening' → BEGIN DEFERRED → aggregate(aggregate_with_coverage_query) → new_v4 UUID 快照 → commit('ROLLBA…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `load_thread_analytics_detail` | sessions-analytics-models | {"frontend_terminal_keys":["sessionId","snapshotId"],"backend_request_keys":["sessionId","snapshotId"],"previous_census_keys":["sessionId","snapshotId"],"correction_kind":null,"wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[\"sessionId\", \"snapshotId\"]"} | {"shape":"CoreEnvelope<ThreadDetailPayload{item,generation,snapshotId,pending}>","observed_contract":["threads::load_detail(codex_home, thread_id, snapshot): 'invalid thread identity'/'invalid snapshot identity' → open → status/generation → BEGIN IMMEDIATE? → aggregate → thread_snapshot_cache → 'analytics index changed while reading'/'identity unavailable or…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)","**load_thread_analytics_detail**（{…（完整条件见同平台命令合同） | ["只读(事务)","see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope","threads::load_detail(codex_home, thread_id, snapshot): 'invalid thread identity'/'invalid snapshot identity' → open → status/generation → BEGIN IMMEDIATE? → aggregate → thread_snapshot_cache → 'analytics index chang…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `merge_mystery_unlock_grants` | system-run-platform | {"frontend_terminal_keys":["grants"],"backend_request_keys":["grants"],"previous_census_keys":["grants"],"correction_kind":null} | {"shape":"Result from merged settings persistence","observed_contract":["Repository::merge_mystery_unlock_grants(&self, grants)->Result: read_settings → mystery_route_allowed 过滤已存在 → 合并 save_settings；caller: commands::system 0x1004ec1ca","OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::merge_mystery_…（完整条件见同平台命令合同） | ["⚠ 合并写回 grants","见被调命令","Repository::merge_mystery_unlock_grants(&self, grants)->Result: read_settings → mystery_route_allowed 过滤已存在 → 合并 save_settings；caller: commands::system 0x1004ec1ca","OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::merge_m…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `migrate_session_worktree` | sessions-analytics-models | {"frontend_terminal_keys":["sessionId"],"backend_request_keys":["sessionId"],"previous_census_keys":["sessionId"],"correction_kind":null,"wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[\"sessionId\"]"} | {"shape":"CoreEnvelope<SessionMigrateWorktreePayload{sessionId,newSessionId,sourcePath,targetPath,sourcePreserved}>","observed_contract":["worktree::create_session_main_repository_copy(session_id, target_cwd): load_single_session→取主仓库 cwd→canonicalize is_dir(否则 Err\"主仓库目录不存在，不能创建线程副本\")→fork_thread_to_cwd(thread/fork excludeTurns)","**migrate_session_worktre…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["forking a Codex worktree thread","WORKTREE_MIGRATION_REQUIRES_CODEX_EXIT","worktree::create_session_main_repository_copy(session_id, target_cwd): load_single_session→取主仓库 cwd→…（完整条件见同平台命令合同） | ["⚠ 通过 app-server thread/fork 创建新线程(写 Codex 状态)","⚠ forking a Codex worktree thread; WORKTREE_MIGRATION_REQUIRES_CODEX_EXIT","worktree::create_session_main_repository_copy(session_id, target_cwd): load_single_session→取主仓库 cwd→canonicalize is_dir(否则 Err\"主仓库目录不存在，不能创建线程副本\")→fork_thread_to_cwd(thread/fork excludeTurns)"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `mutate_antigravity_accounts` | antigravity | {"frontend_terminal_keys":["action"],"backend_request_keys":["action"],"previous_census_keys":["action"],"correction_kind":"missing_ipc_row"} | {"shape":"CoreEnvelope<MutationResult{warnings,importedAccountId,restartTicket,refreshReport,refreshError}>; snapshot/hotspot publication occurs as side effect","observed_contract":["core::antigravity::execute: Action 分派总入口。Store::lock(operation.lock) → Store::load → switch(action.tag){Import→Controller::open_client+account_mut+Store::save; Sync→Installation…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["core::antigravity::execute: Action 分派总入口。Store::lock(operation.lock) → Store::load → switch(action.tag){Import→Controller::open_client+account_mut+Store::save; Sync→Installati…（完整条件见同平台命令合同） | ["⚠ 写 accounts.json(Store::save 原子写 0o600) + ⚠ Keychain put_secret + ⚠ 关闭/重启 Antigravity 客户端","无（只读）","经被调函数","无（内存缓存）","core::antigravity::execute: Action 分派总入口。Store::lock(operation.lock) → Store::load → switch(action.tag){Import→Controller::open_client+account_mut+Store::save; Sync→Installation::discover/require_supported/NativeStore::new+switch::keep_cur…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `open_path` | system-run-platform | {"frontend_terminal_keys":["path"],"backend_request_keys":["path"],"previous_census_keys":["path"],"correction_kind":null} | {"shape":"Result<(),String>; successful process spawn is fire-and-forget","observed_contract":["Command::new(\"open\").arg(path).spawn()；Ok→关闭子进程 stdin/stdout/stderr 句柄(fire-and-forget)；Err→io::Error Display 文本信封","dispatcher 同步命令闭包 open_path：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::open_path(path)→InvokeResolver::respo…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["Command::new(\"open\").arg(path).spawn()；Ok→关闭子进程 stdin/stdout/stderr 句柄(fire-and-forget)；Err→io::Error Display 文本信封","dispatcher 同步命令闭包 open_path：StateManager::try_get(Reposi…（完整条件见同平台命令合同） | ["子进程 /usr/bin/open 打开任意路径（外部可见）","见被调命令","Command::new(\"open\").arg(path).spawn()；Ok→关闭子进程 stdin/stdout/stderr 句柄(fire-and-forget)；Err→io::Error Display 文本信封","dispatcher 同步命令闭包 open_path：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::open_path(path)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() calle…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `preview_account_import` | accounts | {"frontend_terminal_keys":["filePath"],"backend_request_keys":["filePath"],"previous_census_keys":["filePath"],"correction_kind":null,"wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[\"filePath\"]"} | {"shape":"CoreEnvelope import preview from parsed and validated backup with content SHA","observed_contract":["preview_import(path): read_registry_for_mutation + parse_import_file → 预览导入（返回 ExportFile 含 digest 供 import 时比对）；不落盘；caller: 0x1009c1d96（tauri 命令 owner）","\| preview_account_import \| Te.previewAccountImport（filePath）；「预览账号备份」框 \| respond_async_seri…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)"]} | ["see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope","preview_import(path): read_registry_for_mutation + parse_import_file → 预览导入（返回 ExportFile 含 digest 供 import 时比对）；不落盘；caller: 0x1009c1d96（tauri 命令 owner）"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `preview_account_token_import` | accounts | {"frontend_terminal_keys":["content"],"backend_request_keys":["content"],"previous_census_keys":["content"],"correction_kind":"missing_ipc_row","wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=null"} | {"shape":"CoreEnvelope token-import preview from content parser; safe_error on failure","observed_contract":["parse(input)->Result<ParsedToken>: 【token 导入解析 9381B】识别多种输入格式——auth.json 风格 {tokens{access_token,id_token,refresh_token,account_id}, …} / OPENAI_API_KEY 环境变量风格 / session_json / BTreeMap 字段名兼容（accessToken/refreshToken/idToken/apiKey/accountId）；拒 aimam…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)","parse(input)->Result<ParsedToken>:…（完整条件见同平台命令合同） | ["see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope","parse(input)->Result<ParsedToken>: 【token 导入解析 9381B】识别多种输入格式——auth.json 风格 {tokens{access_token,id_token,refresh_token,account_id}, …} / OPENAI_API_KEY 环境变量风格 / session_json / BTreeMap 字段名兼容（accessToken/refreshToken/idToken…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `quit_after_closing_router` | system-run-platform | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"missing_ipc_row","wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=null"} | {"shape":"Result<(),String> (JSON null on success), then approved application exit","observed_contract":["core::relay::manager::RelayManager::router_transition_in_progress → platform::debug_log::app_event → core::relay::manager::RelayManager::set_codex_router_enabled","异步包装派发阻塞任务，调用 set_codex_router_enabled(0)，成功后写批准标志并请求退出。接口表原 owner 未定位，r2_wrapper_ea 和 r2_…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["RUNTIME_REFRESH_FAILED_AFTER_AUTO_SWITCH_UPDATEA"]} | ["⚠ RUNTIME_REFRESH_FAILED_AFTER_AUTO_SWITCH_UPDATEA","⚠ Approved application exit; shared-exit scope only. No router service or device was operated by this offline task."] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `quit_keeping_router` | system-run-platform | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":"missing_ipc_row"} | {"shape":"Result<(),String> (JSON null on success), then approved application exit","observed_contract":["dispatcher 同步命令闭包 quit_keeping_router：StateManager::try_get(RelayManager)→CommandArg::from_command→调用 commands::relay::quit_keeping_router(app)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')","\| 4 \| quit_k…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["dispatcher 同步命令闭包 quit_keeping_router：StateManager::try_get(RelayManager)→CommandArg::from_command→调用 commands::relay::quit_keeping_router(app)→InvokeResolver::respond(result)…（完整条件见同平台命令合同） | ["见被调命令","⚠ Approved application exit; shared-exit scope only. No router service or device was operated by this offline task."] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `refresh_single_account_usage` | accounts | {"frontend_terminal_keys":["accountKey"],"backend_request_keys":["accountKey"],"previous_census_keys":["accountKey"],"correction_kind":null,"wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[\"accountKey\"]"} | {"shape":"CoreEnvelope<CoreSnapshotPayload> with warnings after single-account enrichment","observed_contract":["enrich_single_account_usage(&self, key)->Result: 单账号用量刷新：apply_usage_result → finish_refresh_report → apply_account_metadata → log_token_refresh_outcome → subscription_clock_millis；context=single_account_usage；caller: 0x1009c875f","\| refresh_sing…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["RUNTIME_REFRESH_FAILED_AFTER_LOGOUT","logging out the active Codex account"]} | ["⚠ RUNTIME_REFRESH_FAILED_AFTER_LOGOUT; logging out the active Codex account"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `refresh_usage_snapshot` | accounts | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":null,"wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[]"} | {"shape":"CoreEnvelope<CoreSnapshotPayload> with usage-only enrichment warnings","observed_contract":["usage_refresh::enrich_account_usage_via_api(&self, …)->Result: 【用量刷新 API 7782B】collect_account_api_contexts → 逐账号 fetch_usage_with_one_auth_retry（all_usage / active_usage 字段）→ apply_usage_result → apply_plan_state；'Quota store changed concurrently; the newe…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)","load_usage_only_runtime_snapshot(a…（完整条件见同平台命令合同） | ["see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope","load_usage_only_runtime_snapshot(app, reason): load_local_state_synced → enrich_account_usage_via_api(usage_refresh) → persist_progressive_state → make_status_payload_with_service_state；持久化失败⇒warning 'Failed to persist refre…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `remove_accounts` | accounts | {"frontend_terminal_keys":["accountKeys"],"backend_request_keys":["accountKeys"],"previous_census_keys":["accountKeys"],"correction_kind":null,"wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[\"accountKeys\"]"} | {"shape":"CoreEnvelope<RemovePayload> with updated snapshot and removal warnings","observed_contract":["Repository::remove_accounts(&self, keys): 【⚠删除账号】.account-domain.lock → 逐项 SnapshotQuarantine::stage（移入 account-removal-quarantine 隔离目录非直接删）→ persist_registry → save_quota_store → recover 路径 'Account removal completed; private cleanup will retry on next st…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["RUNTIME_REFRESH_FAILED_AFTER_REMOVEA","RUNTIME_REFRESH_FAILED_AFTER_LOGOUT","Repository::remove_accounts(&self, keys): 【⚠删除账号】.account-domain.lock → 逐项 SnapshotQuarantine::sta…（完整条件见同平台命令合同） | ["⚠ RUNTIME_REFRESH_FAILED_AFTER_REMOVEA; RUNTIME_REFRESH_FAILED_AFTER_LOGOUT","Repository::remove_accounts(&self, keys): 【⚠删除账号】.account-domain.lock → 逐项 SnapshotQuarantine::stage（移入 account-removal-quarantine 隔离目录非直接删）→ persist_registry → save_quota_store → recover 路径 'Account removal completed; private cleanup will retry on next startup' / '[AiMaMi][accou…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `remove_mcp_server` | supplementary | {"frontend_terminal_keys":["name"],"backend_request_keys":["name"],"previous_census_keys":["name"],"correction_kind":null,"typed_contract":{"args":{"name":"String"}},"defaults":{}} | {"shape":"CoreEnvelope<McpServerRemovePayload{id,total,sourcePath}>","observed_contract":["remove_mcp_server(path, name)->Result<()>: mkdir 父目录；≤3 次: read_text→parse_editable_document→mcp_servers[name] 须 table-like 否则 NotFound('MCP server not found: {}')；显式 Table 或 parse_mcp_document 无块→toml_edit index_mut('mcp_servers' 非 table→Validation('mcp_servers must b…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["{\"wrapper\":\"poisoned lock: another task failed inside… (41B, Mutex poisoned)\",\"core\":{\"not found\":\"tag 8 'MCP server not found: {}'\",\"table\":\"9 'mcp_servers must …（完整条件见同平台命令合同） | ["⚠写盘: 重写 ~/.codex/config.toml(原子写 0600 临时→rename)，删除 [mcp_servers.<name>] 表","⚠间接: 经 core::mcp::remove_mcp_server 重写 config.toml","⚠ atomic write config.toml (0o600) removing mcp_servers.<name> block","mutationGate","remove_mcp_server(path, name)->Result<()>: mkdir 父目录；≤3 次: read_text→parse_editable_document→mcp_servers[name] 须 table-like 否则 NotFound('MCP s…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `remove_skill` | supplementary | {"frontend_terminal_keys":["id"],"backend_request_keys":["id"],"previous_census_keys":["id"],"correction_kind":null,"typed_contract":{"args":{"id":"String"}},"defaults":{}} | {"shape":"CoreEnvelope<()> after backing up and removing managed directory","observed_contract":["remove_skill(skills_dir, backups_dir, id)->Result<(id:Vec<u8>, Option<SkillBackupSummary>, remaining:u32)>: is_absolute(id)→Validation('External Skills are read-only')；lock→load_installed_skills 按 id 查找未命中→NotFound('Skill not found: {}')；backup_skill_directory(s…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["{\"async\":\"Err(String)\",\"core\":{\"external skill\":\"tag 9 'External Skills are read-only'\",\"lock fail\":\"tag 2\",\"not found\":\"'Skill not found: {}' (8)\",\"backup …（完整条件见同平台命令合同） | ["⚠破坏性: remove_dir_all(<skills_dir>/<id>) 整目录删除(先备份到 skill-backups，reason 'remove')","⚠ remove_dir_all(skill dir) @0x1017a…h50b3bc76069a86c9","⚠ backup_skill_directory(…,'remove') before delete (abort on backup failure)","lock","⚠ remove_skill(skills_dir, backups_dir, id)->Result<(id:Vec<u8>, Option<SkillBackupSummary>, remaining:u32)>: is_absolute(id)→Valid…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `rename_session` | sessions-analytics-models | {"frontend_terminal_keys":["id","name"],"backend_request_keys":["id","name"],"previous_census_keys":["id","name"],"correction_kind":null,"wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[\"id\", \"name\"]"} | {"shape":"CoreEnvelope<SessionRenamePayload{threadId,name}>","observed_contract":["codex_app_server::mutation::rename_thread(codex_home, thread_id, name): char_count 校验('THREAD_NAME_TOO_…') → validated_thread_id → connect → request_rpc_with_timeout('thread/name/set', {threadId,name}, 120s) → code -32601/-32602 → THREAD_METADATA_REJECTED/UNCERTAIN 分类 → 'THREA…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["renaming a Codex thread","deleting Codex tasks","SESSION_DELETE_REQUIRES_CODEX_EXIT","**rename_session**（{id, name}；⚠ 改官方线程名）\n- name trim 后 char_count > **512** → Err(9) THRE…（完整条件见同平台命令合同） | ["⚠ 改官方线程名","⚠ renaming a Codex thread; deleting Codex tasks; SESSION_DELETE_REQUIRES_CODEX_EXIT","codex_app_server::mutation::rename_thread(codex_home, thread_id, name): char_count 校验('THREAD_NAME_TOO_…') → validated_thread_id → connect → request_rpc_with_timeout('thread/name/set', {threadId,name}, 120s) → code -32601/-32602 → THREAD_METADATA_REJECTED/UNCER…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `restart_codex` | system-run-platform | {"frontend_terminal_keys":[],"backend_request_keys":[],"previous_census_keys":[],"correction_kind":null,"wrapper_arg_parse":"no args: AppHandle only"} | {"shape":"Result from lifecycle prepare_transition/launch; successful restart acknowledgement","observed_contract":["**restart_codex**：同上，~~闭包 @0x1001d8610，无 app 符号 → Unknown（blocks_start）~~〔历史记录，已闭合〕（见本条末）。前端 maintenance-page L27 mutationFn。~~按命名推测走 CodexProcessLifecycle，**未证实**~~〔历史记录，已闭合〕R2 W2 supplementary/async-wrappers 已反编译 wrapper 体 0x1001d8610 + Bloc…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["CodexMutationGate::lock Err → CoreError::Display → Err(String)","prepare_transition Err → propagated","launch Err → propagated; gate unlocked in all paths (poison-aware)","**r…（完整条件见同平台命令合同） | ["⚠⚠ kills/relaunches the ChatGPT desktop app (CodexProcessLifecycle transition flavor 5) under CodexMutationGate; ⚠ process control"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `restore_skill_backup` | supplementary | {"frontend_terminal_keys":["id"],"backend_request_keys":["id"],"previous_census_keys":["id"],"correction_kind":null,"typed_contract":{"args":{"id":"String"}},"defaults":{}} | {"shape":"CoreEnvelope restore result; core returns installed summary, optional rollback backup, staged path and metadata. Historical dim4 summary called the wrapper unit; retain the concrete return construction in the saved wrapper as authority.","observed_contract":["restore_skill_backup(skills_root, backups_dir, id)->Result<(InstalledSkillSummary, Option<…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["{\"async\":\"Err(String)\",\"core\":{\"lock\":\"2\",\"backup missing\":\"'Backup not found: {}' (8)\",\"metadata.json read\":\"io\",\"corrupted after stage\":\"tag 9 'Backup c…（完整条件见同平台命令合同） | ["⚠写盘: 暂存目录、restore-rollback 备份、publish 的 rename/remove_dir_all","⚠ copy backup dir into skills root overwriting current (stage → publish_staged_skill)","backup current target first (rollback)","lock","⚠ restore_skill_backup(skills_root, backups_dir, id)->Result<(InstalledSkillSummary, Option<SkillBackupSummary> rollback 备份, staged 路径 String, SkillBackupMeta…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `search_sessions` | sessions-analytics-models | {"frontend_terminal_keys":["query","includeArchived"],"backend_request_keys":["query","includeArchived"],"previous_census_keys":["query","includeArchived"],"correction_kind":null,"wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[\"query\", \"includeArchived\"]"} | {"shape":"CoreEnvelope<SessionSearchHit[{threadId,snippet}]> (empty query gives empty list)","observed_contract":["codex_app_server::search_threads(codex_home, query): trim query → connect → 分页循环: params{searchTerm, cursor, limit, sortDirection, sourceKinds} → 'thread/search' → ThreadSearchPage{data,nextCursor} → ThreadSearchEntry{threadId,snippet,parent_thr…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)","**search_sessions**（{query, includ…（完整条件见同平台命令合同） | ["只读","see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope","codex_app_server::search_threads(codex_home, query): trim query → connect → 分页循环: params{searchTerm, cursor, limit, sortDirection, sourceKinds} → 'thread/search' → ThreadSearchPage{data,nextCursor} → ThreadSearchEntry{t…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `set_account_alias` | accounts | {"frontend_terminal_keys":["accountKey","alias"],"backend_request_keys":["accountKey","alias"],"previous_census_keys":["accountKey","alias"],"correction_kind":null,"wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[\"accountKey\", \"alias\"]"} | {"shape":"CoreEnvelope updated status/snapshot after alias normalization","observed_contract":["Repository::set_account_alias(&self, key, alias): .account-domain.lock → load_local_state → normalize_alias → 改 item.alias → persist_registry → make_status_payload_with_service_state；caller: 0x1009c0eec","\| set_account_alias \| Te.setAccountAlias（accountKey, alia…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)"]} | ["see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope","Repository::set_account_alias(&self, key, alias): .account-domain.lock → load_local_state → normalize_alias → 改 item.alias → persist_registry → make_status_payload_with_service_state；caller: 0x1009c0eec"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `set_api_proxy_config` | system-run-platform | {"frontend_terminal_keys":["mode","url"],"backend_request_keys":["mode","url"],"previous_census_keys":["mode","url"],"correction_kind":null} | {"shape":"CoreEnvelope<()> after sanitized configuration persistence","observed_contract":["Repository::set_api_proxy_config(&self, cfg)->Result: read_settings → api_client::sanitize_proxy_config → 修改 → save_settings → CoreEnvelope::ok；caller: 0x1004e8d53","OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another t…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::set_api_proxy_…（完整条件见同平台命令合同） | ["⚠ 持久化 API 代理配置(settings.json)","见被调命令","Repository::set_api_proxy_config(&self, cfg)->Result: read_settings → api_client::sanitize_proxy_config → 修改 → save_settings → CoreEnvelope::ok；caller: 0x1004e8d53","OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Rep…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `set_auto_switch` | accounts | {"frontend_terminal_keys":["enabled"],"backend_request_keys":["enabled"],"previous_census_keys":["enabled"],"correction_kind":null,"wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[\"enabled\"]"} | {"shape":"CoreEnvelope from update_auto_switch_config (thresholds unchanged)","observed_contract":["Repository::update_auto_switch_config(&self, cfg)->Result<CoreEnvelope>: .account-domain.lock → 校验阈值 0-100（'weekly threshold must be 0-100, got ' / '5h threshold must be 0-100, got '）→ persist_registry（失败⇒'Auto-switch configuration write failed: '）→ restore_au…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["RUNTIME_REFRESH_FAILED_AFTER_AUTO_SWITCH_UPDATEA","Repository::update_auto_switch_config(&self, cfg)->Result<CoreEnvelope>: .account-domain.lock → 校验阈值 0-100（'weekly threshold…（完整条件见同平台命令合同） | ["⚠ RUNTIME_REFRESH_FAILED_AFTER_AUTO_SWITCH_UPDATEA","Repository::update_auto_switch_config(&self, cfg)->Result<CoreEnvelope>: .account-domain.lock → 校验阈值 0-100（'weekly threshold must be 0-100, got ' / '5h threshold must be 0-100, got '）→ persist_registry（失败⇒'Auto-switch configuration write failed: '）→ restore_auto_switch_service（失败⇒'Auto-switch service tra…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `set_autostart_enabled` | supplementary | {"frontend_terminal_keys":["enabled"],"backend_request_keys":["enabled"],"previous_census_keys":["enabled"],"correction_kind":null,"typed_contract":{"args":{"enabled":"bool"}},"defaults":{"settings unset":"treated as None"}} | {"shape":"CoreEnvelope<AutostartState{enabled:systemReadback,userConfigured:true}>","observed_contract":["direct_command_fn: set_autostart_enabled","### 7.2 set_autostart_enabled\n\n- dispatcher：direct_command_fn@0x1008c2a25 → commands::autostart::set_autostart_enabled@0x1004eeff0。入参：enabled: bool。出参：CoreEnvelope<AutostartState>。\n- 顺序：enabled ? enable() : d…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["{\"plugin\":\"AutoLaunchManager::enable/disable Err → 'apply autostart failed: {}'\",\"repository\":\"poisoned lock: another task failed inside… (41B, Mutex poisoned)\",\"save…（完整条件见同平台命令合同） | ["⚠ write system LaunchAgent via tauri_plugin_autostart enable@0x101516df0/disable@0x101516f00","write CodexMateSettings.autostart_enabled (Repository::save_settings@0x100288cc0)"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `set_dashboard_analytics_active` | supplementary | {"frontend_terminal_keys":["active"],"backend_request_keys":["active"],"previous_census_keys":["active"],"correction_kind":null,"typed_contract":{"args":{"active":"bool"}},"defaults":{}} | {"shape":"Result<(),String>; no data envelope","observed_contract":["index::set_active: worker 线程 OnceBox 单例 + now → 标记活跃扫描","commands::analytics::set_dashboard_analytics_active(paths: State<Mutex<CodexPaths>>, active: bool) -> Result<(), String> — 锁 paths（poisoned → Err(format! 类型名)）→ CodexPaths::clone → 解锁 → core::analytics::index::set_active(&paths, activ…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["mutex poisoned / set_active Err","{\"wrapper\":\"poisoned lock: another task failed inside… (41B, Mutex poisoned)\"}","commands::analytics::set_dashboard_analytics_active(path…（完整条件见同平台命令合同） | ["无","间接：analytics::index::set_active 切换 dashboard 索引活跃态（该 lane 已标注）","in-memory flag only (OnceBox<Mutex> state)","index::set_active: worker 线程 OnceBox 单例 + now → 标记活跃扫描","commands::analytics::set_dashboard_analytics_active(paths: State<Mutex<CodexPaths>>, active: bool) -> Result<(), String> — 锁 paths（poisoned → Err(format! 类型名)）→ CodexPaths::clone → 解锁 → c…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `set_hotspot_source` | system-run-platform | {"frontend_terminal_keys":["source","enabled"],"backend_request_keys":["source","enabled"],"previous_census_keys":["source","enabled"],"correction_kind":null,"wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[\"source\", \"enabled\"]"} | {"shape":"Result<(),String>","observed_contract":["阻塞池闭包：lock Repository→read_settings→Ok→settings.hotspot_source=(src==2→0, flag=src!=2)→save_settings→Ok→Ok(())；save Err→Err(\"HOTSPOT_SAVE_FAILED\")；read Err→透传；锁中毒→Err(\"HOTSPOT_BUSY\")","\| set_hotspot_source \| respond_async_serialized \| 最内层闭包 @0x100a1f630 \| usage-refresh-scope-setting L1 mutationFn；{so…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["hotspot: could not restore preference after window creation failedcodexmate_l","阻塞池闭包：lock Repository→read_settings→Ok→settings.hotspot_source=(src==2→0, flag=src!=2)→save_set…（完整条件见同平台命令合同） | ["⚠ 持久化 settings.json(hotspot_source)","⚠ hotspot: could not restore preference after window creation failedcodexmate_l","阻塞池闭包：lock Repository→read_settings→Ok→settings.hotspot_source=(src==2→0, flag=src!=2)→save_settings→Ok→Ok(())；save Err→Err(\"HOTSPOT_SAVE_FAILED\")；read Err→透传；锁中毒→Err(\"HOTSPOT_BUSY\")"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `set_image_compat` | system-run-platform | {"frontend_terminal_keys":["enabled"],"backend_request_keys":["enabled"],"previous_census_keys":["enabled"],"correction_kind":null} | {"shape":"CoreEnvelope<bool> enabled value","observed_contract":["⚠ CodexMutationGate::lock(\"updating image compatibility\") → CodexPaths → codex_config::update_text(config.toml, \"update image compatibility\", compose_image_compat_flag, &enabled) → Ok→CoreEnvelope::ok(enabled)；Err→CoreError 文本","dispatcher 同步命令闭包 set_image_compat：StateManager::try_get(Code…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["⚠ CodexMutationGate::lock(\"updating image compatibility\") → CodexPaths → codex_config::update_text(config.toml, \"update image compatibility\", compose_image_compat_flag, &e…（完整条件见同平台命令合同） | ["⚠ 写回 ~/.codex/config.toml（经 update_text 原子写）","见被调命令"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `set_mcp_server_enabled` | supplementary | {"frontend_terminal_keys":["name","enabled"],"backend_request_keys":["name","enabled"],"previous_census_keys":["name","enabled"],"correction_kind":null,"typed_contract":{"args":{"name":"String","enabled":"bool"}},"defaults":{}} | {"shape":"CoreEnvelope<McpServerMutationPayload{server,total,sourcePath}>","observed_contract":["set_mcp_server_enabled(path, name, enabled)->Result<McpServerSummary>: mkdir 父目录；≤3 次: read_text→prepare_existing_mcp_block(NotFound 透传)→parse_editable_document→editable_mcp_server_table→insert('enabled', bool)→to_string→validated_mcp_config；无变化→Ok；不稳定→warn 重试/3 …（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["{\"wrapper\":\"poisoned lock: another task failed inside… (41B, Mutex poisoned)\",\"core\":{\"not found before\":\"tag 8 'MCP server not found: {}' (0x101c498c3)\",\"not found…（完整条件见同平台命令合同） | ["⚠写盘: 重写 config.toml(原子写)，改 [mcp_servers.<name>].enabled","⚠间接: 经 core::mcp::set_mcp_server_enabled 重写 config.toml","⚠ atomic write config.toml (0o600)","managed block markers preserved","# >>> aimami-relay managed start (top, DO NOT EDIT MANUALLY)","set_mcp_server_enabled(path, name, enabled)->Result<McpServerSummary>: mkdir 父目录；≤3 次: read_text→prepare_exi…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `set_session_archived` | sessions-analytics-models | {"frontend_terminal_keys":["id","archived"],"backend_request_keys":["id","archived"],"previous_census_keys":["id","archived"],"correction_kind":null,"wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[\"id\", \"archived\"]"} | {"shape":"CoreEnvelope<SessionArchivePayload{threadId,archived}>","observed_contract":["mutation::set_thread_archived(codex_home, thread_id, archived): validated_thread_id → connect → request_rpc_with_timeout(archived?'thread/archive':'thread/unarchive', {threadId}, 120s) → -32601/-32602 → THREAD_METADATA_REJECTED/UNCERTAIN; 'THREAD_ARCHIVE_UNAVAILABLE:'","*…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["archiving a Codex thread","forking a Codex worktree thread","WORKTREE_MIGRATION_REQUIRES_CODEX_EXIT","**set_session_archived**（{id, archived}；⚠ 改官方归档状态）\n- validated_thread_id…（完整条件见同平台命令合同） | ["⚠ 改官方归档状态","⚠ archiving a Codex thread; forking a Codex worktree thread; WORKTREE_MIGRATION_REQUIRES_CODEX_EXIT","mutation::set_thread_archived(codex_home, thread_id, archived): validated_thread_id → connect → request_rpc_with_timeout(archived?'thread/archive':'thread/unarchive', {threadId}, 120s) → -32601/-32602 → THREAD_METADATA_REJECTED/UNCERTAIN; 'THRE…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `set_update_relaunch_reveal` | system-run-platform | {"frontend_terminal_keys":["pending"],"backend_request_keys":["pending"],"previous_census_keys":["pending"],"correction_kind":"missing_ipc_row"} | {"shape":"Result<(),String> after marker update/removal","observed_contract":["CodexPaths→now→paths.update_relaunch_reveal(+ '.{}' 临时名)→reveal=false→remove_file 两处(忽略 NotFound)；true→create dir→serde_json {createdAtEpochSecs}→fs::write(临时)→set_permissions→rename→Ok","dispatcher 同步命令闭包 set_update_relaunch_reveal：StateManager::try_get(-)→CommandArg::from_comman…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["CodexPaths→now→paths.update_relaunch_reveal(+ '.{}' 临时名)→reveal=false→remove_file 两处(忽略 NotFound)；true→create dir→serde_json {createdAtEpochSecs}→fs::write(临时)→set_permissions…（完整条件见同平台命令合同） | ["⚠ 写/删 update-relaunch-reveal.json","见被调命令","⚠ CodexPaths→now→paths.update_relaunch_reveal(+ '.{}' 临时名)→reveal=false→remove_file 两处(忽略 NotFound)；true→create dir→serde_json {createdAtEpochSecs}→fs::write(临时)→set_permissions→rename→Ok"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `set_usage_refresh_all_accounts` | system-run-platform | {"frontend_terminal_keys":["enabled"],"backend_request_keys":["enabled"],"previous_census_keys":["enabled"],"correction_kind":null} | {"shape":"Result from settings persistence","observed_contract":["Repository::set_usage_refresh_all_accounts(&self, bool)->Result: read_settings → 改 usageRefreshAllAccounts → save_settings；caller: commands::system 0x1004ed3d1","OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreErr…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::set_usage_refr…（完整条件见同平台命令合同） | ["⚠ 持久化 settings.json","见被调命令","Repository::set_usage_refresh_all_accounts(&self, bool)->Result: read_settings → 改 usageRefreshAllAccounts → save_settings；caller: commands::system 0x1004ed3d1","OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::set_u…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `set_usage_refresh_interval` | system-run-platform | {"frontend_terminal_keys":["interval"],"backend_request_keys":["interval"],"previous_census_keys":["interval"],"correction_kind":null} | {"shape":"Result<normalized interval> after schedule update","observed_contract":["Repository::set_usage_refresh_interval(&self, secs)->Result: read_settings → normalize_usage_refresh_interval → save_settings；caller: commands::system 0x1004eb68c","lock Repository→set_usage_refresh_interval(interval)→解锁；Ok→再 lock→get_usage_refresh_interval→usage_refresh_inter…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["lock Repository→set_usage_refresh_interval(interval)→解锁；Ok→再 lock→get_usage_refresh_interval→usage_refresh_interval_seconds→解锁→update_usage_refresh_schedule(secs)→Ok(interval)…（完整条件见同平台命令合同） | ["⚠ 持久化 settings.json + Condvar::notify_all 唤醒 usage watcher","见被调命令","Repository::set_usage_refresh_interval(&self, secs)->Result: read_settings → normalize_usage_refresh_interval → save_settings；caller: commands::system 0x1004eb68c","lock Repository→set_usage_refresh_interval(interval)→解锁；Ok→再 lock→get_usage_refresh_interval→usage_refresh_interval_seconds→…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `switch_account_and_restart_codex` | accounts | {"frontend_terminal_keys":["accountKey"],"backend_request_keys":["accountKey"],"previous_census_keys":["accountKey"],"correction_kind":null,"wrapper_arg_parse":"see wrapper .c: CommandArg::from_command sequence; argKeys=[\"accountKey\"]"} | {"shape":"CoreEnvelope<SwitchPayload> after switch verification/restart; rollback and post-commit warnings","observed_contract":["switch_account_and_restart_codex async 闭包: tauri spawn_blocking 包 <审计会话><CoreEnvelope<SwitchPayload>> → JoinHandle poll；panic_const_async_fn_resumed 恢复点=真 async 体（非 shim）。caller: run::inner 两处","switch_account_and_restart_sync(app…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)","switch_account_and_restart_codex a…（完整条件见同平台命令合同） | ["see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope","switch_account_and_restart_codex async 闭包: tauri spawn_blocking 包 <审计会话><CoreEnvelope<SwitchPayload>> → JoinHandle poll；panic_const_async_fn_resumed 恢复点=真 async 体（非 shim）。caller: run::inner 两处","switch_account_and_restart_sy…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `test_api_proxy_config` | accounts | {"frontend_terminal_keys":["mode","url"],"backend_request_keys":["mode","url"],"previous_census_keys":["mode","url"],"correction_kind":null,"wrapper_arg_parse":"CommandArg<D>::from_command ×2 (0x100c30af0 key \"mode\"; 0x100d06360 key \"url\"); both resolved before spawn; missing key → tag 6 → arg-error return_result path"} | {"shape":"CoreEnvelope connectivity/usage probe result, optional absent context","observed_contract":["test_api_connectivity(ctx, proxy?)->Result: GET https://chatgpt.com/backend-api/accounts/check/v4-2023-04-27 探活（Bearer/ChatGPT-Account-Id/UA）；返回 primary_window/secondary_window/rate_limit_reset_credits/available_count；5 caller","**test_api_proxy_config**：闭包…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["arg decode failure (tag 6) → tauri arg-error via return_result","load_api_request_context_from_repo None → returns None (no envelope)","test_api_connectivity Err → CoreEnvelop…（完整条件见同平台命令合同） | ["⚠ outbound HTTP probe to the configured/overridden proxy URL (test_api_connectivity); read-only on repo"] | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `upload_debug_report` | supplementary | {"frontend_terminal_keys":["input"],"backend_request_keys":["input"],"previous_census_keys":["input"],"correction_kind":null,"typed_contract":{"args":{"input":"{category:'manual'\|'feedback'\|'operation_failure', userNote ≤2000 chars, summary, targetMode, hasIssues, feedbackId}"}},"defaults":{"endpoint":"https://<redacted-vendor-debug-endpoint>/api/client/de…（完整条件见同平台命令合同） | {"shape":"CoreEnvelope<DebugReportUploadPayload{reportId,bytes}>","observed_contract":["commands::debug_report::upload_debug_report::{{closure}} — 诊断报告上传 async 全体（784B 机器码 → 1909 行状态机，整条 async 体内联于此；唯一 caller = tauri::ipc::InvokeResolver::respond_async_serialized_inner::{{closure}}，即 tauri 异步命令分发）。流程：① validate_input(input) Err → \"diagnostic bundle worker f…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["全部 Err 经 CoreError Display → 字符串信封；7 类错误前缀见 role","两类 CoreError 字符串","{\"async\":\"Err(String)\",\"validate\":\"'diagnostic note must not exceed 2000 characters' \| 'unsupport…（完整条件见同平台命令合同） | ["⚠ 网络上传：multipart POST 到 https://<redacted-vendor-debug-endpoint>/api/client/debug-reports，携带设备 ID + 远程设备密钥（X-Device-Secret 头）；⚠ TempBundleGuard::drop = let _ = std::fs::remove_file(临时 zip)（错误忽略）；⚠ 临时 zip 落盘（经 export_debug_bundle/publish）；设备 ID/密钥经 Repository 首次创建","⚠ exfil zip to vendor endpoint (multipart: category/userNote/summary/targetMode/hasIssues/fe…（完整条件见同平台命令合同） | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `upsert_mcp_server` | supplementary | {"frontend_terminal_keys":["args","headers","environment"],"backend_request_keys":["args","headers","environment"],"previous_census_keys":["args","headers","environment"],"correction_kind":"omitted_environment","typed_contract":{"args":{"args":"string[]","headers":"map","environment":"map"},"closure_extra":"name, command\|url, transport, enabled (dispatcher …（完整条件见同平台命令合同） | {"shape":"CoreEnvelope<McpServerMutationPayload{server,total,sourcePath}>","observed_contract":["upsert_mcp_server(path, name, input)->Result<Option<McpServerSummary>>: mkdir 父目录；≤3 次: read_text→parse_editable_document→mcp_servers[name] table-like→prepare_existing_mcp_block(否则 NotFound)；不存在→parse_mcp_document+新 Document{mcp_servers={name:update_known_mcp_fie…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["{\"wrapper\":\"poisoned lock: another task failed inside… (41B, Mutex poisoned)\",\"core\":{\"concurrent writer\":\"tag 10 'could not update config.toml because another writer…（完整条件见同平台命令合同） | ["⚠写盘: 重写 config.toml(原子写)，新增/替换 [mcp_servers.<name>] 并重建受管块","⚠间接: 经 core::mcp::upsert_mcp_server 重写 config.toml","⚠ atomic write ~/.codex/config.toml (write_atomic_private_report@0x100c8c0a0, 0o600) + Publication::acknowledge@0x100c88970","insert_mcp_block / update_known_mcp_fields / prepare_existing_mcp_block (preserve user fields)","mutationGate Mutex se…（完整条件见同平台命令合同） | implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |
| `write_client_debug_log` | supplementary | {"frontend_terminal_keys":["event"],"backend_request_keys":["event"],"previous_census_keys":["event"],"correction_kind":null,"typed_contract":{"args":{"event":"{level,source,message,stack?,windowLabel,href} (frontend gn/go; message/stack truncated by Gb())"}},"defaults":{"rate limit":"WM(level=='error') (frontend)","tauri only":"isTauri guard (frontend)"}} | {"shape":"Result<(),String>; frontend suppresses failures","observed_contract":["commands::debug_bundle::write_client_debug_log — 前端日志事件 IPC 包装：接收 9 字段 client log event（3 个 String + 若干 Option）→ platform::debug_log::write_client_event；唯一 caller = run dispatcher 闭包（[frontend] 事件）。无返回值语义。","### 6.2 write_client_debug_log\n\n- dispatcher：direct_closure@0x1008c35…（完整条件见同平台命令合同） | {"transport":"Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested","observed":["io 错误由 write_client_event 内部处理，本函数不返回 Result","{\"wrapper\":\"write_client_event Err → String (frontend swallows)\",\"recursion\":\"'gn' bypasses logging for this command\"}"]…（完整条件见同平台命令合同） | ["写入 app 调试日志（platform::debug_log，B4 域）","⚠ append to client debug log file (aimami-debug.log, B4 debug_log)","commands::debug_bundle::write_client_debug_log — 前端日志事件 IPC 包装：接收 9 字段 client log event（3 个 String + 若干 Option）→ platform::debug_log::write_client_event；唯一 caller = run dispatcher 闭包（[frontend] 事件）。无返回值语义。"] | not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim |

## 逐命令完整合同

以下 JSON 是合同字段，不是可执行请求；副作用仅描述上游行为。⚠ 表示写盘、覆盖/删除、凭据写入、进程结束/重启等需保护的操作。保留部分成功、回滚边界、锁与执行顺序；本次未执行任何产品动作。

### begin_antigravity_oauth_login

```json
{
  "command": "begin_antigravity_oauth_login",
  "module": "antigravity",
  "request_keys": [
    "onEvent"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "onEvent"
    ],
    "backend_request_keys": [
      "onEvent"
    ],
    "previous_census_keys": [
      "onEvent"
    ],
    "correction_kind": "missing_ipc_row"
  },
  "frontend_trigger": {
    "routes": [
      "accounts"
    ],
    "trigger": {
      "type": "onClick",
      "element": "Antigravity OAuth 登录按钮",
      "i18n": [
        "antigravity.oauth.start"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event_via_mutation",
      "basis": "按钮将 oauth 传入回调，组装动态 kind:m，经过提交与 mutation 进入桌面登录分支。",
      "user_action": true,
      "automatic": false,
      "indirect": true
    },
    "guards": [],
    "terminal": {
      "dispatcher": "Ge",
      "wrapper": null,
      "arg_keys": [
        "onEvent"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 10,
        "mode": "async_runtime_spawn_direct",
        "site": "0x1008c1935",
        "target": "0x10060dd90"
      }
    ],
    "interface_form": "arsd@0x1008c1935→0x10060dd90",
    "async_body_ea": null,
    "poll_body_eas": [
      "0x1009c6eb0"
    ],
    "async_body_eas": [
      "0x1001aff90"
    ],
    "poll_entry_eas": [
      "0x100261c50"
    ]
  },
  "owner_ea": [
    "0x100546540",
    "0x10060dd90",
    "0x1001aff90",
    "0x100261c50"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<Antigravity mutation/login result>; Channel stage events; final snapshot and warnings",
    "observed_contract": [
      "core::antigravity::complete_oauth(code, pkce): Store::lock → Store::load → Google::new → client_secret → POST token 端点 form{grant_type=authorization_code, code, client_id, client_secret, redirect_uri, code_verifier}(unk_1019BA904) → Stage::send(stage=2 oauth_exchange) → bounded_json → 提取 auth_method/access_token/refresh_token/token_type/expires_in(Utc::now+expires_in → rfc3339) → to_vec → Credential::parse → Stage::record(2) → Google::profile → save_login → refresh::refresh_google → append_warnings",
      "### 3.4 `begin_antigravity_oauth_login`（登录全链）\n\n```\nRe.mutate({kind:\"oauth\", onEvent: Channel}) → Ge(\"begin_antigravity_oauth_login\",{onEvent:t})\n  → async 体 0x1001aff90 (tauri async runtime)\n     1 oauth_installation 0x100548df0 (discover + supported → 否则 CLIENT_NOT_INSTALLED)\n     2 oauth_login::{generate_pkce, generate_state} (共享 helper)\n     3 client::authorize_url 0x10054b840\n     4 oauth_login::open_in_browser (共享 helper) ⚠\n     5 oauth::LoginSlot::begin 0x1007ee6a0 (已有登录→BUSY; uuid v4 登录 id)\n     6 Login::begin_exchange 0x1007ee430 (旧 oneshot set_complete; 存新 Sender)\n     7 axum Router GET /oauth-callback 绑 127.0.0.1:1455 ⚠ ; 等 回调/取消/超时\n     8 回调成功 → spawn_blocking → BlockingTask::poll 0x1009c6eb0\n          acquire_operation 0x100a1c5c0 (20s try_lock) → complete_oauth 0x100546540\n     9 emit 事件 OAUTH_BROWSER / OAUTH_CALLBACK / OAUTH_CANCELLED / OAUTH_TIMEOUT / OAUTH_DENIED\n```\n\n- **authorize URL**（`https://accounts.google.com/o/oauth2/v2/auth`，`form_urlencoded` + `S256`）：`client_id=1071006060591-tmhssin2h21lcre235vtolojh4g403ep.apps.googleusercontent.com`、`response_type=code`、`redirect_uri`（`127.0.0.1:1455/oauth-callback`）、`scope=openid userinfo.email userinfo.profile cloud-platform cclog experimentsandconfigs aicode`、`access_type=offline`、`prompt=consent select_account`、`state`、`code_challenge`、`code_challenge_method=S256`。\n- **事件分支**：installation 不支持→Err；`BUSY`→`OAUTH_CANCELLED`；用户取消（`LoginSlot::cancel` oneshot）→`OAUTH_CANCELLED`；超时→`OAUTH_TIMEOUT`；回调 `state` 不匹配 / denied→`OAUTH_DENIED`；成功→`OAUTH_CALLBACK` 并触发 token 交换。\n- **cancel_antigravity_oauth_login**：`LoginSlot::cancel(id)` 0x1007eeb50——状态==2 或 id 不符→`None`；匹配→`oneshot::Sender::send` → `Some`。\n",
      "| `begin_antigravity_oauth_login` | `Re.mutate`（`kind===\"oauth\"` 时） | `[onEvent: Channel]` | `respond_async_serialized` | async 体 **0x1001aff90**（75,593 字符） | 回调后 `BlockingTask::poll` **0x1009c6eb0** | `oauth_installation` → `authorize_url` → `LoginSlot::begin` → axum loopback 1455 → `complete_oauth` 0x100546540 | ✗ 漏登记 |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "Installation unsupported → error; active login BUSY/cancel → OAUTH_CANCELLED; timeout → OAUTH_TIMEOUT; state mismatch/denied → OAUTH_DENIED; successful callback → token exchange and persisted login",
      "## 6. 错误码全集（前端经 `antigravity.errors.<CODE>` 映射 i18n）\n\n- 安装/版本：`CLIENT_NOT_INSTALLED / MULTIPLE_INSTALLATIONS / VERSION_UNSUPPORTED / CLIENT_LAYOUT`\n- 客户端进程：`CLIENT_STILL_RUNNING / OTHER_CLIENT_RUNNING / CLIENT_REOPEN / CLIENT_OPEN`\n- 增强：`ENHANCE_CONNECT / ENHANCE_CHANGED / ENHANCE_AMBIGUOUS / ENHANCE_DISABLED`；stage：`no_owned_listener / attach_timeout / stage_wait / child_exited / targets_zero / targets_ambiguous / service_unowned / websocket_handshake / listener_lost_after_connect / frame_origin_mismatch / isolated_world_failed`\n- 互斥：`BUSY`\n- 账号/存储：`ACCOUNT_NOT_FOUND / STORE_FORMAT / STORE_READ / STORE_WRITE / STORE_LIMIT / FILE_READ / FILE_UNSAFE`\n- Keychain：`VAULT_READ / VAULT_WRITE / VAULT_VERIFY / VAULT_CLEANUP / VAULT_TIMEOUT / VAULT_TOOL / VAULT_LIMIT / SWITCH_VAULT_LIMIT / VAULT_MISSING / NOT_SIGNED_IN`\n- 凭据：`CREDENTIAL_FORMAT / ACCOUNT_TYPE_UNSUPPORTED / ALIAS_INVALID`\n- OAuth：`OAUTH_CONFIG / OAUTH_CODE_REJECTED / OAUTH_NO_REFRESH / REAUTH_REQUIRED`\n- 网络：`PROXY_CONFIG / HTTP_CLIENT / HTTP_<status> / TIMEOUT / CONNECT / NETWORK / ANTIGRAVITY_NETWORK / ANTIGRAVITY_CONNECT / ANTIGRAVITY_TIMEOUT / tls_error / tls_bad_record_mac / RESPONSE_LIMIT / RESPONSE_READ / RESPONSE_FORMAT / IDENTITY_RESPONSE`\n- plan/quota：`PLAN_MISSING / QUOTA_MISSING / QUOTA_FORMAT`\n- 身份/恢复：`IDENTITY_CHANGED / EXTERNAL_LOGIN_CHANGED / RECOVERY_REQUIRED / RECOVERY_ACCOUNT_MISMATCH / RECOVERY_ACCOUNT_UNVERIFIED / CURRENT_NOT_IMPORTED / LOCAL_IDENTITY_MISSING / NEW_GRANT_NEEDS_NETWORK / PARTIAL_DATA / NATIVE_VERIFY`\n- 子进程：`PROCESS_START / PROCESS_TIMEOUT / PROCESS_QUERY`\n- 用量：`ANTIGRAVITY_USAGE_BUSY / READ / FORMAT / LIMIT / PENDING_WAL`\n- 前端自有：`ANTIGRAVITY_DESKTOP_ONLY / ANTIGRAVITY_RESPONSE_FORMAT / ANTIGRAVITY_BUSY / ANTIGRAVITY_OAUTH_CANCELLED / UNKNOWN`\n"
    ]
  },
  "side_effects": [
    "⚠ Keychain put_secret + ⚠ accounts.json 写",
    "core::antigravity::complete_oauth(code, pkce): Store::lock → Store::load → Google::new → client_secret → POST token 端点 form{grant_type=authorization_code, code, client_id, client_secret, redirect_uri, code_verifier}(unk_1019BA904) → Stage::send(stage=2 oauth_exchange) → bounded_json → 提取 auth_method/access_token/refresh_token/token_type/expires_in(Utc::now+expires_in → rfc3339) → to_vec → Credential::parse → Stage::record(2) → Google::profile → save_login → refresh::refresh_google → append_warnings"
  ],
  "terminus": {
    "owner_chain": [
      "oauth_installation → authorize_url → LoginSlot::begin → axum loopback 1455 → complete_oauth@0x100546540",
      "core::antigravity::complete_oauth(code, pkce): Store::lock → Store::load → Google::new → client_secret → POST token 端点 form{grant_type=authorization_code, code, client_id, client_secret, redirect_uri, code_verifier}(unk_1019BA904) → Stage::send(stage=2 oauth_exchange) → bounded_json → 提取 auth_method/access_token/refresh_token/token_type/expires_in(Utc::now+expires_in → rfc3339) → to_vec → Credential::parse → Stage::record(2) → Google::profile → save_login → refresh::refresh_google → append_warnings"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::begin_antigravity_oauth_login: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: begin_antigravity_oauth_login: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### begin_chatgpt_oauth_login

```json
{
  "command": "begin_chatgpt_oauth_login",
  "module": "accounts",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "no_payload",
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[]"
  },
  "frontend_trigger": {
    "routes": [
      "accounts"
    ],
    "trigger": {
      "type": "useEffect（登录任务启动/轮询）",
      "element": null,
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_mount_or_effect",
      "basis": "useEffect 驱动的 OAuth 登录轮询/收尾链（调用位于 effect 内的登录任务）",
      "user_action": false,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "if (!l.current || b.current) return;",
      "if (!N()) return;（任务会话仍有效才继续）",
      "((m.cancelTask = null), N() && p(!1));"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "beginChatgptOauthLogin",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 30,
        "mode": "async_runtime_spawn_direct",
        "site": "0x1008c2e60",
        "target": "0x1006159a0"
      }
    ],
    "interface_form": "arsd@0x1008c2e60→0x1006159a0",
    "async_body_ea": "0x100171cf0",
    "poll_body_eas": [],
    "async_body_eas": [
      "0x100171cf0"
    ],
    "poll_entry_eas": [
      "0x100258ad0"
    ]
  },
  "owner_ea": [
    "0x1001181c0",
    "0x10055db40",
    "0x100171cf0",
    "0x1006159a0",
    "0x100258ad0"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<CoreSnapshotPayload> after OAuth account import; stage/login events",
    "observed_contract": [
      "begin_chatgpt_oauth_login async 闭包: 【OAuth 登录全链 64969B】生成 PKCE/state → build_authorize_url → open_in_browser → axum 127.0.0.1:1455/auth/callback 接码 → exchange_code_for_tokens → persist_oauth_account（'OAuth account import committed' / 'RUNTIME_REFRESH_FAILED_AFTER_OAUTH_IMPORT'）；'could not resolve to any address' 端口绑定失败；'inner`Ready` polled after completion'；caller: 0x100171fa8",
      "core::oauth_login::exchange_code_for_tokens(Codex ChatGPT OAuth，非 antigravity): api_client::http_client → POST token 端点 header_sensitive(Accept, User-Agent 'AiMaMi/1.2.8') + timeout + form{client_id=app_EMoamEEZ73f0CkXaXp7hrann, redirect_uri=http://localhost:1455/auth/callback, scope='openid profile email offline_access', grant_type=authorization_code, code_verifier} → send → content_length 限长 → serde_json 解析 → exchange_code_for_tokens::{closure} → core::auth::build_chatgpt_auth_from_oauth_tokens；log '[oauth_login] token endpoint HTTP '/'token exchange request failed: '",
      "### 2.2 OAuth 登录（`begin_chatgpt_oauth_login`）\n\n```\n「添加账号 → 官方授权」→ Ve.beginChatgptOauthLogin() → invoke(\"begin_chatgpt_oauth_login\")\n → dispatcher 臂 → async_runtime_spawn_direct 0x1006159a0（BFS 深度 8 可达 0x1001181c0）\n → async 闭包 0x1001181c0：\n   单飞锁 OAUTH_OPERATION（OnceBox<Mutex<Option<Arc<{stage, oneshot}>>>>>）已占用 → '已有一个授权登录正在进行，请先完成或取消后再试。'\n   generate_pkce 0x10055c9b0（uuid v4 ×2 Simple → verifier；SHA-256 → base64 URL-safe challenge）\n   generate_state 0x10055caa0（uuid v4 Simple LowerHex）\n   build_authorize_url 0x10055d3d0 → https://auth.openai.com/oauth/authorize?response_type=code&client_id=app_EMoamEEZ73f0CkXaXp7hrann\n        &redirect_uri=http://localhost:1455/auth/callback&scope=openid profile email offline_access\n        &id_token_add_organizations=true&codex_cli_simplified_flow=true&originator=codex_cli_rs&state=…&code_challenge=…&code_challenge_method=S256\n   TcpListener::bind(\"127.0.0.1:1455\")（解析失败 → io::Error 'could not resolve to any address'；\n        绑定失败 → '端口 1455 被占用，可能 Codex 正在登录或已被其他程序占用。请关闭后重试。（{err}）'）\n   open_in_browser 0x10055cb70 ⚠（/usr/bin/open <url>，失败 'failed to open browser: {err}'）\n   axum Router GET /auth/callback + WithGracefulShutdown serve（闭包 0x1000fff90）\n   oneshot 等 callback；tokio::time::sleep(300s) 超时；取消信号 → 'OAUTH_CANCELLED: 用户已取消授权。'\n   resolve_callback 0x10055cd50（query ≤ 16 KiB；code/state/error 参数；state 必须匹配）\n        → '授权回调无效，请重新登录。' / 'OpenAI 未完成授权，请重新尝试。' / '授权登录失败：{err}'\n   advance_operation(stage)；Repository::api_proxy_config\n   spawn_blocking → 0x1009ca010 → exchange_code_for_tokens 0x10055db40（§7.2）\n        失败 '换取登录凭据失败：{err}' / 'token 交换任务失败：{err}'\n   spawn_blocking → 0x1009bd5f0 → persist_oauth_account 0x100d3ade0\n        CodexMutationGate::lock + .account-transition.lock → persist_account_auth 0x100b82ff0（§3.6）\n        → trace account_oauth 'disk_committed'（'saving ChatGPT OAuth credentials'）\n        → account_transition::finish_account_transition 0x1004e53a0（OauthTransitionAction）\n        错误码：OAUTH_COMMIT_NOT_STARTED / CLIENT_RESTART_DEFERRED / CLIENT_RESTART_FAILED / CLIENT_SETTLE_FAILED /\n                 OAUTH_CLIENT_UPDATE_DEFERRED / SWITCH_POSTCOMMIT_UNCERTAIN\n   成功 'OAuth account import committed'；刷新失败 'RUNTIME_REFRESH_FAILED_AFTER_OAUTH_IMPORT'\n   finish_operation 0x100d3a930（oneshot set_complete，释放单飞）\n取消：Ve.cancelChatgptOauthLogin() → invoke → direct_closure 0x1008c8b90 → cancel_chatgpt_oauth_login 0x100d3c800（oneshot::Sender::send）\n```\n",
      "| `begin_chatgpt_oauth_login` | `Ve.beginChatgptOauthLogin`（无参）；「添加账号 → 官方授权」页签 | async_runtime_spawn_direct · `0x1006159a0` | async 闭包 `0x1001181c0`；阻塞体 `0x1009ca010`（换 token）、`0x1009bd5f0`（落盘） | `commands::account_oauth::begin_chatgpt_oauth_login::{{closure}}`；叶 `core::oauth_login::exchange_code_for_tokens` `0x10055db40`、`commands::account_oauth::persist_oauth_account` `0x100d3ade0` | A |",
      "commands::account_oauth::begin_chatgpt_oauth_login::{{closure}}"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)",
      "begin_chatgpt_oauth_login async 闭包: 【OAuth 登录全链 64969B】生成 PKCE/state → build_authorize_url → open_in_browser → axum 127.0.0.1:1455/auth/callback 接码 → exchange_code_for_tokens → persist_oauth_account（'OAuth account import committed' / 'RUNTIME_REFRESH_FAILED_AFTER_OAUTH_IMPORT'）；'could not resolve to any address' 端口绑定失败；'inner`Ready` polled after completion'；caller: 0x100171fa8"
    ]
  },
  "side_effects": [
    "无（网络）",
    "see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope",
    "begin_chatgpt_oauth_login async 闭包: 【OAuth 登录全链 64969B】生成 PKCE/state → build_authorize_url → open_in_browser → axum 127.0.0.1:1455/auth/callback 接码 → exchange_code_for_tokens → persist_oauth_account（'OAuth account import committed' / 'RUNTIME_REFRESH_FAILED_AFTER_OAUTH_IMPORT'）；'could not resolve to any address' 端口绑定失败；'inner`Ready` polled after completion'；caller: 0x100171fa8",
    "core::oauth_login::exchange_code_for_tokens(Codex ChatGPT OAuth，非 antigravity): api_client::http_client → POST token 端点 header_sensitive(Accept, User-Agent 'AiMaMi/1.2.8') + timeout + form{client_id=app_EMoamEEZ73f0CkXaXp7hrann, redirect_uri=http://localhost:1455/auth/callback, scope='openid profile email offline_access', grant_type=authorization_code, code_verifier} → send → content_length 限长 → serde_json 解析 → exchange_code_for_tokens::{closure} → core::auth::build_chatgpt_auth_from_oauth_tokens；log '[oauth_login] token endpoint HTTP '/'token exchange request failed: '"
  ],
  "terminus": {
    "owner_chain": [
      "commands::account_oauth::begin_chatgpt_oauth_login::{{closure}}；叶 core::oauth_login::exchange_code_for_tokens@0x10055db40、commands::account_oauth::persist_oauth_account@0",
      "commands::account_oauth::begin_chatgpt_oauth_login::{{closure}}",
      "begin_chatgpt_oauth_login async 闭包: 【OAuth 登录全链 64969B】生成 PKCE/state → build_authorize_url → open_in_browser → axum 127.0.0.1:1455/auth/callback 接码 → exchange_code_for_tokens → persist_oauth_account（'OAuth account import committed' / 'RUNTIME_REFRESH_FAILED_AFTER_OAUTH_IMPORT'）；'could not resolve to any address' 端口绑定失败；'inner`Ready` polled after completion'；caller: 0x100171fa8",
      "core::oauth_login::exchange_code_for_tokens(Codex ChatGPT OAuth，非 antigravity): api_client::http_client → POST token 端点 header_sensitive(Accept, User-Agent 'AiMaMi/1.2.8') + timeout + form{client_id=app_EMoamEEZ73f0CkXaXp7hrann, redirect_uri=http://localhost:1455/auth/callback, scope='openid profile email offline_access', grant_type=authorization_code, code_verifier} → send → content_length 限长 → serde_json 解析 → exchange_code_for_tokens::{closure} → core::auth::build_chatgpt_auth_from_oauth_tokens；log '[oauth_login] token endpoint HTTP '/'token exchange request failed: '"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::begin_chatgpt_oauth_login: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: begin_chatgpt_oauth_login: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### cancel_antigravity_oauth_login

```json
{
  "command": "cancel_antigravity_oauth_login",
  "module": "antigravity",
  "request_keys": [
    "id"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "id"
    ],
    "backend_request_keys": [
      "id"
    ],
    "previous_census_keys": [
      "id"
    ],
    "correction_kind": "missing_ipc_row"
  },
  "frontend_trigger": {
    "routes": [
      "accounts"
    ],
    "trigger": {
      "type": "onClick + cleanup + Channel 回调",
      "element": "账号 → Antigravity → 添加账号 OAuth",
      "i18n": [
        "common.cancel",
        "antigravity.oauth.start"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event+auto_query_or_effect",
      "basis": "取消按钮 B → Re.cancelOAuth(id)；卸载或迟到 Channel → Lt → 同方法。id 的动态来源为 j(\"oauth\")→{kind:m,onEvent}→Sa.submit→Be→G→Re.mutate→Channel waiting。",
      "user_action": true,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "OAuth 操作中仅 waiting 可按取消",
      "session 有 id 且未取消时才发命令",
      "卸载只清理仍有 id 且未在取消的任务",
      "卸载后迟到 waiting 事件有 id 时经 Lt 补偿",
      "开始 OAuth 受已有任务或 blocked 限制"
    ],
    "terminal": {
      "dispatcher": "Et 为入口 chunk 导出的 gn，直接 Tauri。",
      "wrapper": "Re.cancelOAuth",
      "arg_keys": [
        "id"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 11,
        "mode": "direct_command_fn",
        "site": "0x1008c1ae8",
        "target": "0x1007eeb50"
      }
    ],
    "interface_form": "dcf@0x1008c1ae8→0x1007eeb50",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x1007eeb50"
  ],
  "return_dto": {
    "shape": "Option/unit cancellation result: matching login id signals cancellation, absent/mismatched slot yields None",
    "observed_contract": [
      "oauth::LoginSlot::cancel(id): 锁 → 状态==2 或 id 不匹配→None；匹配→oneshot::Sender::send 取消信号 → Some",
      "| `cancel_antigravity_oauth_login` | `Re.cancelOAuth` | `[id]` | `direct_command_fn` @0x1008c1ae8 | `oauth::LoginSlot::cancel` **0x1007eeb50**（同步） | — | oneshot 取消信号 | ✗ 未入 ipc-contracts（仅 CCF） |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "oauth::LoginSlot::cancel(id): 锁 → 状态==2 或 id 不匹配→None；匹配→oneshot::Sender::send 取消信号 → Some"
    ]
  },
  "side_effects": [
    "内存",
    "oauth::LoginSlot::cancel(id): 锁 → 状态==2 或 id 不匹配→None；匹配→oneshot::Sender::send 取消信号 → Some"
  ],
  "terminus": {
    "owner_chain": [
      "oneshot 取消信号",
      "oauth::LoginSlot::cancel(id): 锁 → 状态==2 或 id 不匹配→None；匹配→oneshot::Sender::send 取消信号 → Some"
    ],
    "implementation_body_paths": [
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::cancel_antigravity_oauth_login: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: cancel_antigravity_oauth_login: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### cancel_chatgpt_oauth_login

```json
{
  "command": "cancel_chatgpt_oauth_login",
  "module": "accounts",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "no_payload"
  },
  "frontend_trigger": {
    "routes": [
      "accounts"
    ],
    "trigger": {
      "type": "Button onClick（waiting 态条件）",
      "element": "Y/outline 按钮 common.cancel",
      "i18n": [
        "common.cancel",
        "accounts.addAccountOauthWaiting"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "Cancel 按钮（3620-3625）→ h(3498-3519) → 3505 Te.cancelChatgptOauthLogin()",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "disabled: c && (!u || g)（waiting 态且内部条件才可点）",
      "onClick: () => (c ? void h() : s())（仅 waiting 态走 h）",
      "if (!l.current || !(m!=null && m.waitingForLogin) || m.cancelTask) return（触发状态守卫）",
      "N() && (m.cancelled = k)（会话竞态守卫：仅当前会话应用结果）",
      "if (!N()) return（异步错误竞态守卫）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "cancelChatgptOauthLogin",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 57,
        "mode": "direct_closure",
        "site": "0x1008c4384",
        "target": "0x1008c8b90"
      }
    ],
    "interface_form": "dc@0x1008c4384→0x1008c8b90",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x100d3c800",
    "0x1008c8b90"
  ],
  "return_dto": {
    "shape": "Result<(), String> cancellation",
    "observed_contract": [
      "cancel_chatgpt_oauth_login(app)->Result: Mutex 锁 → oneshot::Sender::send 取消信号（中断 login flow）；caller: 0x1008c8bf7",
      "dispatcher 同步命令闭包 `cancel_chatgpt_oauth_login`：StateManager::try_get(-)→CommandArg::from_command→调用 commands::account_oauth::cancel_chatgpt_oauth_login（无 state）→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "| `cancel_chatgpt_oauth_login` | `Ve.cancelChatgptOauthLogin`（无参） | direct_closure · `0x1008c8b90` | — | `commands::account_oauth::cancel_chatgpt_oauth_login` `0x100d3c800` | A |",
      "| `cancel_chatgpt_oauth_login` | @0x1008c8b90 | `commands::account_oauth::cancel_chatgpt_oauth_login` @0x100d3c800（无 state） | B1 |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "dispatcher 同步命令闭包 `cancel_chatgpt_oauth_login`：StateManager::try_get(-)→CommandArg::from_command→调用 commands::account_oauth::cancel_chatgpt_oauth_login（无 state）→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ]
  },
  "side_effects": [
    "见被调命令",
    "cancel_chatgpt_oauth_login(app)->Result: Mutex 锁 → oneshot::Sender::send 取消信号（中断 login flow）；caller: 0x1008c8bf7"
  ],
  "terminus": {
    "owner_chain": [
      "commands::account_oauth::cancel_chatgpt_oauth_login @0x100d3c800（无 state）",
      "cancel_chatgpt_oauth_login(app)->Result: Mutex 锁 → oneshot::Sender::send 取消信号（中断 login flow）；caller: 0x1008c8bf7",
      "dispatcher 同步命令闭包 `cancel_chatgpt_oauth_login`：StateManager::try_get(-)→CommandArg::from_command→调用 commands::account_oauth::cancel_chatgpt_oauth_login（无 state）→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::cancel_chatgpt_oauth_login: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: cancel_chatgpt_oauth_login: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### check_update_installability

```json
{
  "command": "check_update_installability",
  "module": "system-run-platform",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "no_payload"
  },
  "frontend_trigger": {
    "routes": [
      "shared-shell"
    ],
    "trigger": {
      "type": "useEffect（弹窗打开/状态变化）",
      "element": null,
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_mount_or_effect",
      "basis": "更新弹窗挂载/状态变化时的 useEffect 内检查安装性，用于 translocation/只读位置告警",
      "user_action": false,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "i || ((a.code === \"app_translocation\" || a.code === \"read_only_location\") && t(!0));"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "checkUpdateInstallability",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 60,
        "mode": "direct_closure",
        "site": "0x1008c4501",
        "target": "0x1008d65d0"
      }
    ],
    "interface_form": "dc@0x1008c4501→0x1008d65d0",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x100b2c9b0",
    "0x1008d65d0"
  ],
  "return_dto": {
    "shape": "UpdateInstallability{status,bundle_path,exe_path,translocated,quarantined}",
    "observed_contract": [
      "current_exe→parent^3→extension=='app'→bundle=该路径；exe 路径或 bundle 含 '/AppTranslocation/'→status app_translocation(17)；不以 /Volumes/ 开头→read_only_location；`xattr -p com.apple.quarantine <bundle>`→status ok/quarantined(16)；返回 UpdateInstallability{status,bundle_path,exe_path,translocated,quarantined}",
      "dispatcher 同步命令闭包 `check_update_installability`：StateManager::try_get(-)→CommandArg::from_command→调用 platform::update::check_update_installability（无 state）→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "| `check_update_installability` | direct_closure | @0x100b2c9b0 | index L55 useCallback / L231 useEffect；`()` | `current_exe` → 上三级目录扩展名 `app` → bundle；路径含 `/AppTranslocation/` → `app_translocation`；不以 `/Volumes/` 开头 → `read_only_location`；`xattr -p com.apple.quarantine <bundle>` → `quarantined` / `ok`；返回 `UpdateInstallability{status, bundle_path, exe_path, translocated, quarantined}` | `current_exe` 失败 → `ok`；子进程 xattr（只读） |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "dispatcher 同步命令闭包 `check_update_installability`：StateManager::try_get(-)→CommandArg::from_command→调用 platform::update::check_update_installability（无 state）→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ]
  },
  "side_effects": [
    "子进程 xattr（只读）",
    "见被调命令",
    "current_exe→parent^3→extension=='app'→bundle=该路径；exe 路径或 bundle 含 '/AppTranslocation/'→status app_translocation(17)；不以 /Volumes/ 开头→read_only_location；`xattr -p com.apple.quarantine <bundle>`→status ok/quarantined(16)；返回 UpdateInstallability{status,bundle_path,exe_path,translocated,quarantined}"
  ],
  "terminus": {
    "owner_chain": [
      "platform::update::check_update_installability@0x100b2c9b0",
      "current_exe→parent^3→extension=='app'→bundle=该路径；exe 路径或 bundle 含 '/AppTranslocation/'→status app_translocation(17)；不以 /Volumes/ 开头→read_only_location；`xattr -p com.apple.quarantine <bundle>`→status ok/quarantined(16)；返回 UpdateInstallability{status,bundle_path,exe_path,translocated,quarantined}",
      "dispatcher 同步命令闭包 `check_update_installability`：StateManager::try_get(-)→CommandArg::from_command→调用 platform::update::check_update_installability（无 state）→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::check_update_installability: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: check_update_installability: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### clean

```json
{
  "command": "clean",
  "module": "system-run-platform",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": null
  },
  "frontend_trigger": {
    "routes": [
      "maintenance"
    ],
    "trigger": {
      "type": "onClick",
      "element": "维护 → 清理卡",
      "i18n": [
        "maintenance.clean",
        "maintenance.cleanAction"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "动态卡渲染 onClick:q → clean 卡 onAction → _(clean, p.mutateAsync) → D.clean → Ve.clean。",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "当前卡忙碌或配置禁用时按钮禁用",
      "卡操作在途即返回"
    ],
    "terminal": {
      "dispatcher": "桌面 ce→gn，浏览器 ce→vg；浏览器分支仅作 mock 证据。",
      "wrapper": "Ve.clean",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 78,
        "mode": "direct_closure",
        "site": "0x1008c52cf",
        "target": "0x1008cc1c0"
      }
    ],
    "interface_form": "dc@0x1008c52cf→0x1008cc1c0",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x1002aa590",
    "0x1004ee3a0",
    "0x1008cc1c0"
  ],
  "return_dto": {
    "shape": "Result from Repository::clean; account cleanup completion or CoreError Display rejection",
    "observed_contract": [
      "Repository::clean(&self)->Result: 【账号清理 3192B】.account-domain.lock → load_registry_for_mutation → persist_registry → 清理 auth/registry/snapshot 旧备份（'Account cleanup completed, but the disposable quota cache could not be trimmed: '）→ 不完整⇒Err 'AUTH_BACKUP_CLEANUP_INCOMPLETE' / 'REGISTRY_BACKUP_CLEANUP_INCOMPLETE'；caller: commands::system 0x1004ee51f",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::clean → Result",
      "dispatcher 同步命令闭包 `clean`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::clean→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "#### `clean` 0x1002aa590（`commands::system::clean` 的 core）\n\n- `.account-domain.lock` → `load_registry_for_mutation` → 剔除无受管快照的项 → `persist_registry` → quota 缓存裁剪（失败 warning `QUOTA_CACHE_CLEANUP_INCOMPLETE`：`Account cleanup completed, but the disposable quota cache could not be trimmed: {err}`）→ `remove_account_backup_files` 0x1002b9d70 ⚠ ×2（auth 备份、registry 备份；失败 → `AUTH_BACKUP_CLEANUP_INCOMPLETE` / `REGISTRY_BACKUP_CLEANUP_INCOMPLETE`；log `failed to scan {kind} backups` / `failed to inspect a {kind} backup` / `failed to remove a {kind} backup`）。\n",
      "| `clean` | index chunk `clean()`（无参） | direct_closure · `0x1008cc1c0` | — | `commands::system::clean`（B4）→ `Repository::clean` `0x1002aa590` | A- |",
      "| `clean` | direct_closure | @0x1004ee3a0 | 仅 wrapper 定义 index L47；`()` | Repository 加锁 → `Repository::clean` | ⚠ 清理面由 Repository 定义（B1）；注意 sessions 页 L156 的 `clean_*` 四命令是另外的命令（B5） |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "Repository::clean(&self)->Result: 【账号清理 3192B】.account-domain.lock → load_registry_for_mutation → persist_registry → 清理 auth/registry/snapshot 旧备份（'Account cleanup completed, but the disposable quota cache could not be trimmed: '）→ 不完整⇒Err 'AUTH_BACKUP_CLEANUP_INCOMPLETE' / 'REGISTRY_BACKUP_CLEANUP_INCOMPLETE'；caller: commands::system 0x1004ee51f",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::clean → Result",
      "dispatcher 同步命令闭包 `clean`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::clean→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ]
  },
  "side_effects": [
    "⚠ 清理（Repository 内部定义的清理面）",
    "见被调命令",
    "Repository::clean(&self)->Result: 【账号清理 3192B】.account-domain.lock → load_registry_for_mutation → persist_registry → 清理 auth/registry/snapshot 旧备份（'Account cleanup completed, but the disposable quota cache could not be trimmed: '）→ 不完整⇒Err 'AUTH_BACKUP_CLEANUP_INCOMPLETE' / 'REGISTRY_BACKUP_CLEANUP_INCOMPLETE'；caller: commands::system 0x1004ee51f",
    "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::clean → Result"
  ],
  "terminus": {
    "owner_chain": [
      "commands::system::clean@0x1004ee3a0 → Repository::clean@0x1002aa590",
      "Repository::clean(&self)->Result: 【账号清理 3192B】.account-domain.lock → load_registry_for_mutation → persist_registry → 清理 auth/registry/snapshot 旧备份（'Account cleanup completed, but the disposable quota cache could not be trimmed: '）→ 不完整⇒Err 'AUTH_BACKUP_CLEANUP_INCOMPLETE' / 'REGISTRY_BACKUP_CLEANUP_INCOMPLETE'；caller: commands::system 0x1004ee51f",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::clean → Result",
      "dispatcher 同步命令闭包 `clean`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::clean→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::clean: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: clean: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### clean_catalog_ghost_threads

```json
{
  "command": "clean_catalog_ghost_threads",
  "module": "sessions-analytics-models",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "no_payload",
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[]"
  },
  "frontend_trigger": {
    "routes": [
      "sessions"
    ],
    "trigger": {
      "type": "useMutation.mutationFn + 卡片按钮 + 确认弹窗",
      "element": "ze/outline/sm sessionIndexCleanAction 按钮 → destructive 确认按钮",
      "i18n": [
        "sessions.sessionIndexCatalogGhost",
        "sessions.sessionIndexCleanAction",
        "sessions.sessionIndexCleanConfirmAction"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event+confirm",
      "basis": "ghost 卡片(26791-26801, requiresIndex:true) → action:()=>y.mutate() → Be.cleanCatalogGhostThreads()",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "disabled: v || !u || (P && !u.dbAvailable)（任一清理 pending / 无健康数据 / requiresIndex 且 db 不可用）",
      "onClick: () => o({title, run: j})（先开确认弹窗）",
      "确认弹窗 destructive 按钮 onClick: () => a?.run() → y.mutate()",
      "onError → sessionIndexCleanFailed destructive toast"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "cleanCatalogGhostThreads",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 28,
        "mode": "respond_async_serialized",
        "site": "0x1008c2d26",
        "target": "0x1008375f0"
      }
    ],
    "interface_form": "ras@0x1008c2d26→0x1008375f0",
    "async_body_ea": "0x1001bf300",
    "poll_body_eas": [
      "0x1009bef00"
    ],
    "async_body_eas": [
      "0x1001bf300"
    ],
    "poll_entry_eas": [
      "0x100259d30"
    ]
  },
  "owner_ea": [
    "0x100b1fe80",
    "0x1001bf300",
    "0x1009bef00",
    "0x1008375f0",
    "0x100259d30"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<SessionCleanResultPayload{removedCount,removedBytes,failed}>",
    "observed_contract": [
      "health::clean_catalog_ghost_threads(codex_home): catalog_db_path → reconcile_threads → load_complete_health_thread_rows → HistoryInventory::load/health → open_codex_db → catalog_local_ghost_ids → 对每 ghost id ⚠apply_catalog_missing_mark",
      "**`clean_catalog_ghost_threads`**（无参；⚠ 本地目录库 UPDATE，不删文件）\n- `reconcile_threads` + 健康行 + `HistoryInventory` → `open_codex_db` → `catalog_local_ghost_ids`（`SELECT thread_id FROM local_thread_catalog WHERE host_id=?1 AND missing_candidate=0` 与本地 rollout 集合比对）→ 逐 ghost id `apply_catalog_missing_mark`（⚠ `UPDATE local_thread_catalog SET missing_candidate=1 WHERE host_id=?2 AND thread_id=?1`；失败 warn）。\n\n",
      "| `clean_catalog_ghost_threads` | respond_async_serialized / 0x1008c2d26 | 0x1001bf300 | 未登记 | `health::clean_catalog_ghost_threads`@0x100b1fe80 | ok h47ad76…@0x100bf4fc0 | B |",
      "R1-adjudicated canonical owner: core::sessions::health::clean_catalog_ghost_threads; source: internal-reverse/audits/macos-1.2.8-baseline/logic/FULL-CHAIN-1.2.8-relay.md:80-81. 0x1009e93a7 and 0x100a02437 are mid-function call-sites, not entry owners; no Relay transaction ownership inferred."
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "SESSION_CLEAN_REQUIRES_CODEX_EXIT",
      "**`clean_catalog_ghost_threads`**（无参；⚠ 本地目录库 UPDATE，不删文件）\n- `reconcile_threads` + 健康行 + `HistoryInventory` → `open_codex_db` → `catalog_local_ghost_ids`（`SELECT thread_id FROM local_thread_catalog WHERE host_id=?1 AND missing_candidate=0` 与本地 rollout 集合比对）→ 逐 ghost id `apply_catalog_missing_mark`（⚠ `UPDATE local_thread_catalog SET missing_candidate=1 WHERE host_id=?2 AND thread_id=?1`；失败 warn）。\n\n"
    ]
  },
  "side_effects": [
    "⚠ local_thread_catalog UPDATE(标记, 不删文件)",
    "⚠ SESSION_CLEAN_REQUIRES_CODEX_EXIT",
    "health::clean_catalog_ghost_threads(codex_home): catalog_db_path → reconcile_threads → load_complete_health_thread_rows → HistoryInventory::load/health → open_codex_db → catalog_local_ghost_ids → 对每 ghost id ⚠apply_catalog_missing_mark"
  ],
  "terminus": {
    "owner_chain": [
      "health::clean_catalog_ghost_threads@0x100b1fe80",
      "R1-adjudicated canonical owner: core::sessions::health::clean_catalog_ghost_threads; source: internal-reverse/audits/macos-1.2.8-baseline/logic/FULL-CHAIN-1.2.8-relay.md:80-81. 0x1009e93a7 and 0x100a02437 are mid-function call-sites, not entry owners; no Relay transaction ownership inferred.",
      "health::clean_catalog_ghost_threads(codex_home): catalog_db_path → reconcile_threads → load_complete_health_thread_rows → HistoryInventory::load/health → open_codex_db → catalog_local_ghost_ids → 对每 ghost id ⚠apply_catalog_missing_mark"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::clean_catalog_ghost_threads: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: clean_catalog_ghost_threads: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### clean_global_state_tmp_files

```json
{
  "command": "clean_global_state_tmp_files",
  "module": "sessions-analytics-models",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "no_payload",
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[]"
  },
  "frontend_trigger": {
    "routes": [
      "sessions"
    ],
    "trigger": {
      "type": "onClick（动作卡按钮 26949 设置确认态；确认弹窗执行按钮 26988 真正触发）",
      "element": null,
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "动作卡按钮→确认弹窗 run→l.mutate()→Be.cleanGlobalStateTmpFiles()",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "disabled: v || !u || (P && !u.dbAvailable)（动作卡按钮）",
      "确认弹窗 取消/执行 均 disabled: v",
      "onClick: () => (a == null ? void 0 : a.run())（仅确认态存在时执行）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "cleanGlobalStateTmpFiles",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 42,
        "mode": "respond_async_serialized",
        "site": "0x1008c3825",
        "target": "0x100836b30"
      }
    ],
    "interface_form": "ras@0x1008c3825→0x100836b30",
    "async_body_ea": "0x1001d9c70",
    "poll_body_eas": [
      "0x1009bf7d0"
    ],
    "async_body_eas": [
      "0x1001d9c70"
    ],
    "poll_entry_eas": [
      "0x10025f020"
    ]
  },
  "owner_ea": [
    "0x100b20ab0",
    "0x1001d9c70",
    "0x1009bf7d0",
    "0x100836b30",
    "0x10025f020"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<SessionCleanResultPayload{removedCount,removedBytes,failed}>",
    "observed_contract": [
      "health::clean_global_state_tmp_files(global_state_dir): read_dir → 文件名 from_utf8, len>=30 且前缀 '..codex-global-state.json.tmp-' → metadata(失败→warn 'inspect global-state tmp failed') → modified(失败→warn 'inspect global-state tmp age failed') → age>=900s(15min) → ⚠remove_file(失败→warn 'remove stale global-state tmp failed') → SessionCleanResultPayload",
      "**`clean_global_state_tmp_files`**（无参；⚠ `fs::remove_file`）\n- core 入参为目录 `&Path`（来源在包装层，未核实）：`read_dir` → 文件名 UTF-8、len ≥30、前缀 `..codex-global-state.json.tmp-` → `metadata`（失败 warn `inspect global-state tmp failed`）→ `modified`（失败 warn `inspect global-state tmp age failed`）→ age ≥ **900s** → ⚠ `remove_file`（失败 warn `remove stale global-state tmp failed`）→ `SessionCleanResultPayload`。\n",
      "| `clean_global_state_tmp_files` | respond_async_serialized / 0x1008c3825 | 0x1001d9c70 | 0x1009bf7d0 | `health::clean_global_state_tmp_files`@0x100b20ab0 | ok h47ad76…@0x100bf4fc0 | A |",
      "| U1 | blocks_strict_not_start | **19 条 `respond_async_serialized` 命令的 handler 闭包体未反编译**（`tauri::ipc::…{{closure}}`，function-universe cls=lib，不在 app 2302 宇宙，任何 lane 均无伪代码）〔历史记录，已闭合〕（R2 W2 `supplementary/async-wrappers` 已反编译这 19 个闭包体〔bundle `interface-report.json` 本 lane 19 条 hs=async / st=closed，r2_wrapper_ea 逐条在册〕；其中 17 条另有 `BlockingTask::poll` 体在盘，`get_codex_local_usage` / `load_session_messages` 两条 W2 记为 inline async；本表所列参数换算点是否已逐一从包装体重读，本表未重评）。受影响的参数换算：`load_session_messages` 的页大小默认值、`clean_global_state_tmp_files` 的目录来源、`search_sessions.includeArchived` 的消费点、`export_thread_statistics` 的 target 构造、各命令 `codex_home` 解析、信封键序 | DTO 边界（dim4）与 dim3「不到包装层」；IDA 恢复后一条补充 deep lane（19 个闭包体 + 10 个未登记 BlockingTask 包装） |",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::relay::codex_mutation::CodexMutationGate::lock → platform::process::is_codex_app_running → platform::process::collect_external_codex_writers → platform::process::reject_external_codex_writers → core::sessions"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "SESSION_CLEAN_REQUIRES_CODEX_EXIT",
      "health::clean_global_state_tmp_files(global_state_dir): read_dir → 文件名 from_utf8, len>=30 且前缀 '..codex-global-state.json.tmp-' → metadata(失败→warn 'inspect global-state tmp failed') → modified(失败→warn 'inspect global-state tmp age failed') → age>=900s(15min) → ⚠remove_file(失败→warn 'remove stale global-state tmp failed') → SessionCleanResultPayload",
      "**`clean_global_state_tmp_files`**（无参；⚠ `fs::remove_file`）\n- core 入参为目录 `&Path`（来源在包装层，未核实）：`read_dir` → 文件名 UTF-8、len ≥30、前缀 `..codex-global-state.json.tmp-` → `metadata`（失败 warn `inspect global-state tmp failed`）→ `modified`（失败 warn `inspect global-state tmp age failed`）→ age ≥ **900s** → ⚠ `remove_file`（失败 warn `remove stale global-state tmp failed`）→ `SessionCleanResultPayload`。\n"
    ]
  },
  "side_effects": [
    "⚠ fs::remove_file",
    "⚠ SESSION_CLEAN_REQUIRES_CODEX_EXIT",
    "health::clean_global_state_tmp_files(global_state_dir): read_dir → 文件名 from_utf8, len>=30 且前缀 '..codex-global-state.json.tmp-' → metadata(失败→warn 'inspect global-state tmp failed') → modified(失败→warn 'inspect global-state tmp age failed') → age>=900s(15min) → ⚠remove_file(失败→warn 'remove stale global-state tmp failed') → SessionCleanResultPayload"
  ],
  "terminus": {
    "owner_chain": [
      "health::clean_global_state_tmp_files@0x100b20ab0",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::relay::codex_mutation::CodexMutationGate::lock → platform::process::is_codex_app_running → platform::process::collect_external_codex_writers → platform::process::reject_external_codex_writers → core::sessions",
      "health::clean_global_state_tmp_files(global_state_dir): read_dir → 文件名 from_utf8, len>=30 且前缀 '..codex-global-state.json.tmp-' → metadata(失败→warn 'inspect global-state tmp failed') → modified(失败→warn 'inspect global-state tmp age failed') → age>=900s(15min) → ⚠remove_file(失败→warn 'remove stale global-state tmp failed') → SessionCleanResultPayload"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::clean_global_state_tmp_files: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: clean_global_state_tmp_files: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### clean_missing_rollout_rows

```json
{
  "command": "clean_missing_rollout_rows",
  "module": "sessions-analytics-models",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": null,
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[]"
  },
  "frontend_trigger": {
    "routes": [
      "sessions"
    ],
    "trigger": {
      "type": "onClick → 确认 onClick",
      "element": "会话 → 索引健康 → 清理缺失记录",
      "i18n": [
        "sessions.sessionIndexMissingRows",
        "sessions.sessionIndexCleanConfirmAction"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "健康面板 rows 按钮设置 {title,run} → 确认执行 a.run() → p.mutate → Be.cleanMissingRolloutRows → Ve。",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "共享忙碌、无健康数据或索引数据库不可用时禁用",
      "确认按钮受共享 busy 限制"
    ],
    "terminal": {
      "dispatcher": "桌面 ce→gn，浏览器 ce→vg；浏览器分支仅作 mock 证据。",
      "wrapper": "Ve.cleanMissingRolloutRows",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 65,
        "mode": "respond_async_serialized",
        "site": "0x1008c4a59",
        "target": "0x100837030"
      }
    ],
    "interface_form": "ras@0x1008c4a59→0x100837030",
    "async_body_ea": "0x10019b820",
    "poll_body_eas": [
      "0x1009bd910"
    ],
    "async_body_eas": [
      "0x10019b820"
    ],
    "poll_entry_eas": [
      "0x10025aa60"
    ]
  },
  "owner_ea": [
    "0x100b1e4c0",
    "0x10019b820",
    "0x1009bd910",
    "0x100837030",
    "0x10025aa60"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<SessionCleanResultPayload{removedCount,removedBytes,failed}>",
    "observed_contract": [
      "health::clean_missing_rollout_rows(codex_home): reconcile_threads + load_complete_health_thread_rows + HistoryInventory::health → cleanable_orphan_rollout_ids → thread_rollout_exists 判定 → safe_missing_thread_roots(子树全缺) → ⚠delete_sessions → 'missing-rollout cleanup selected N' / 'missing-rollout row cleanup had …' warn",
      "**`clean_missing_rollout_rows`**（无参；⚠ 官方删除）\n- 同上对照 → `thread_rollout_exists` → `safe_missing_thread_roots`（仅子树全缺的根：`subtree_is_fully_missing` 递归 DFS）→ `delete_sessions` → warn `missing-rollout cleanup selected N` / `missing-rollout row cleanup had …`。\n\n",
      "| `clean_missing_rollout_rows` | respond_async_serialized / 0x1008c4a59 | 0x10019b820 | 未登记 | `health::clean_missing_rollout_rows`@0x100b1e4c0 | ok h47ad76…@0x100bf4fc0 | B |",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::relay::codex_mutation::CodexMutationGate::lock → platform::process::is_codex_app_running → platform::process::collect_external_codex_writers → platform::process::reject_external_codex_writers → core::sessions"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "SESSION_CLEAN_REQUIRES_CODEX_EXIT",
      "**`clean_missing_rollout_rows`**（无参；⚠ 官方删除）\n- 同上对照 → `thread_rollout_exists` → `safe_missing_thread_roots`（仅子树全缺的根：`subtree_is_fully_missing` 递归 DFS）→ `delete_sessions` → warn `missing-rollout cleanup selected N` / `missing-rollout row cleanup had …`。\n\n"
    ]
  },
  "side_effects": [
    "⚠ thread/delete",
    "⚠ SESSION_CLEAN_REQUIRES_CODEX_EXIT",
    "health::clean_missing_rollout_rows(codex_home): reconcile_threads + load_complete_health_thread_rows + HistoryInventory::health → cleanable_orphan_rollout_ids → thread_rollout_exists 判定 → safe_missing_thread_roots(子树全缺) → ⚠delete_sessions → 'missing-rollout cleanup selected N' / 'missing-rollout row cleanup had …' warn"
  ],
  "terminus": {
    "owner_chain": [
      "health::clean_missing_rollout_rows@0x100b1e4c0",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::relay::codex_mutation::CodexMutationGate::lock → platform::process::is_codex_app_running → platform::process::collect_external_codex_writers → platform::process::reject_external_codex_writers → core::sessions",
      "health::clean_missing_rollout_rows(codex_home): reconcile_threads + load_complete_health_thread_rows + HistoryInventory::health → cleanable_orphan_rollout_ids → thread_rollout_exists 判定 → safe_missing_thread_roots(子树全缺) → ⚠delete_sessions → 'missing-rollout cleanup selected N' / 'missing-rollout row cleanup had …' warn"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::clean_missing_rollout_rows: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: clean_missing_rollout_rows: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### clean_orphan_rollouts

```json
{
  "command": "clean_orphan_rollouts",
  "module": "sessions-analytics-models",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "no_payload",
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[]"
  },
  "frontend_trigger": {
    "routes": [
      "sessions"
    ],
    "trigger": {
      "type": "useMutation.mutationFn + 卡片按钮 + 确认弹窗",
      "element": "sessionIndexCleanAction 按钮 → destructive 确认按钮",
      "i18n": [
        "sessions.sessionIndexOrphan",
        "sessions.sessionIndexCleanConfirmAction"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event+confirm",
      "basis": "orphan 卡片(26766-26778, requiresIndex:true) → d.mutate() → Be.cleanOrphanRollouts()",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "disabled: v || !u || (P && !u.dbAvailable)",
      "onClick: () => o({title, run: j})",
      "确认弹窗 onClick: () => a?.run() → d.mutate()"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "cleanOrphanRollouts",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 63,
        "mode": "respond_async_serialized",
        "site": "0x1008c4942",
        "target": "0x100837250"
      }
    ],
    "interface_form": "ras@0x1008c4942→0x100837250",
    "async_body_ea": "0x1001a6270",
    "poll_body_eas": [
      "0x1009c7520"
    ],
    "async_body_eas": [
      "0x1001a6270"
    ],
    "poll_entry_eas": [
      "0x100260510"
    ]
  },
  "owner_ea": [
    "0x100b1b1b0",
    "0x1001a6270",
    "0x1009c7520",
    "0x100837250",
    "0x100260510"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<SessionCleanResultPayload{removedCount,removedBytes,failed}>",
    "observed_contract": [
      "health::clean_orphan_rollouts(codex_home): reconcile_threads(app-server thread/list) + loaded_codex_threads_from_app_server + load_complete_health_thread_rows + HistoryInventory::load/health → cleanable_orphan_rollout_ids(不在官方列表且 rollout 存在) → ⚠delete_sessions(官方 thread/delete) → DeletionCleanupResult",
      "**`clean_orphan_rollouts`**（无参；⚠ 官方删除）\n- `reconcile_threads`（官方全量列表）+ `load_complete_health_thread_rows` + `HistoryInventory::load/health` → `cleanable_orphan_rollout_ids`（不在官方列表且 rollout 存在）→ ",
      "| `clean_orphan_rollouts` | respond_async_serialized / 0x1008c4942 | 0x1001a6270 | 未登记 | `health::clean_orphan_rollouts`@0x100b1b1b0 | ok h47ad76…@0x100bf4fc0 | B |",
      "R1-adjudicated canonical owner: core::sessions::health::clean_orphan_rollouts; source: internal-reverse/audits/macos-1.2.8-baseline/logic/FULL-CHAIN-1.2.8-relay.md:80-81. 0x1009e93a7 and 0x100a02437 are mid-function call-sites, not entry owners; no Relay transaction ownership inferred."
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "SESSION_CLEAN_REQUIRES_CODEX_EXIT",
      "**`clean_orphan_rollouts`**（无参；⚠ 官方删除）\n- `reconcile_threads`（官方全量列表）+ `load_complete_health_thread_rows` + `HistoryInventory::load/health` → `cleanable_orphan_rollout_ids`（不在官方列表且 rollout 存在）→ "
    ]
  },
  "side_effects": [
    "⚠ thread/delete",
    "⚠ SESSION_CLEAN_REQUIRES_CODEX_EXIT",
    "health::clean_orphan_rollouts(codex_home): reconcile_threads(app-server thread/list) + loaded_codex_threads_from_app_server + load_complete_health_thread_rows + HistoryInventory::load/health → cleanable_orphan_rollout_ids(不在官方列表且 rollout 存在) → ⚠delete_sessions(官方 thread/delete) → DeletionCleanupResult"
  ],
  "terminus": {
    "owner_chain": [
      "health::clean_orphan_rollouts@0x100b1b1b0",
      "R1-adjudicated canonical owner: core::sessions::health::clean_orphan_rollouts; source: internal-reverse/audits/macos-1.2.8-baseline/logic/FULL-CHAIN-1.2.8-relay.md:80-81. 0x1009e93a7 and 0x100a02437 are mid-function call-sites, not entry owners; no Relay transaction ownership inferred.",
      "health::clean_orphan_rollouts(codex_home): reconcile_threads(app-server thread/list) + loaded_codex_threads_from_app_server + load_complete_health_thread_rows + HistoryInventory::load/health → cleanable_orphan_rollout_ids(不在官方列表且 rollout 存在) → ⚠delete_sessions(官方 thread/delete) → DeletionCleanupResult"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::clean_orphan_rollouts: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: clean_orphan_rollouts: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### configure_auto_switch

```json
{
  "command": "configure_auto_switch",
  "module": "accounts",
  "request_keys": [
    "threshold5hPercent",
    "thresholdWeeklyPercent",
    "enabled"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "threshold5hPercent",
      "thresholdWeeklyPercent",
      "enabled"
    ],
    "backend_request_keys": [
      "threshold5hPercent",
      "thresholdWeeklyPercent",
      "enabled"
    ],
    "previous_census_keys": [
      "threshold5hPercent",
      "thresholdWeeklyPercent",
      "enabled"
    ],
    "correction_kind": null,
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[\"threshold5hPercent\", \"thresholdWeeklyPercent\", \"enabled\"]"
  },
  "frontend_trigger": {
    "routes": [
      "accounts",
      "settings"
    ],
    "trigger": {
      "type": "onClick",
      "element": "账号 / 设置 → 自动切换阈值对话框",
      "i18n": [
        "settings.autoSwitchEnabled",
        "settings.thresholdSavedTitle"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "账号 re.mutate 或设置 x.mutate → 两处导入 U.N 用相同校验 → x.configureAutoSwitch → Ve。",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "保存中或任一阈值不通过则禁用",
      "设置有同样校验",
      "两个阈值均须是 1–100 的整数"
    ],
    "terminal": {
      "dispatcher": "桌面 ce→gn，浏览器 ce→vg；浏览器分支仅作 mock 证据。",
      "wrapper": "Ve.configureAutoSwitch",
      "arg_keys": [
        "threshold5hPercent",
        "thresholdWeeklyPercent",
        "enabled"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 87,
        "mode": "respond_async_serialized",
        "site": "0x1008c57ff",
        "target": "0x100837f80"
      }
    ],
    "interface_form": "ras@0x1008c57ff→0x100837f80",
    "async_body_ea": "0x100210630",
    "poll_body_eas": [
      "0x1009bd0f0"
    ],
    "async_body_eas": [
      "0x100210630"
    ],
    "poll_entry_eas": [
      "0x100261340"
    ]
  },
  "owner_ea": [
    "0x10029cc90",
    "0x100210630",
    "0x1009bd0f0",
    "0x100837f80",
    "0x100261340"
  ],
  "return_dto": {
    "shape": "CoreEnvelope from update_auto_switch_config; updated runtime/configuration state with warnings",
    "observed_contract": [
      "Repository::update_auto_switch_config(&self, cfg)->Result<CoreEnvelope>: .account-domain.lock → 校验阈值 0-100（'weekly threshold must be 0-100, got ' / '5h threshold must be 0-100, got '）→ persist_registry（失败⇒'Auto-switch configuration write failed: '）→ restore_auto_switch_service（失败⇒'Auto-switch service transition failed: '）→ clear_auto_switch_transient_state（失败⇒warning 'Auto-switch settings were saved, but stale pending state could not be cleared: '）；2 caller",
      "| `configure_auto_switch` | `x.configureAutoSwitch`（`threshold5hPercent`, `thresholdWeeklyPercent`, `enabled`）；「自动切换阈值」框 | respond_async_serialized · `0x100837f80` | `0x1009bd0f0`（两阈值实传） | 同上 `0x10029cc90` | A- |",
      "commands::accounts::refresh_committed_account_mutation_async::{{closure}} → core::repository::Repository::update_auto_switch_config"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "RUNTIME_REFRESH_FAILED_AFTER_AUTO_SWITCH_UPDATEA",
      "Repository::update_auto_switch_config(&self, cfg)->Result<CoreEnvelope>: .account-domain.lock → 校验阈值 0-100（'weekly threshold must be 0-100, got ' / '5h threshold must be 0-100, got '）→ persist_registry（失败⇒'Auto-switch configuration write failed: '）→ restore_auto_switch_service（失败⇒'Auto-switch service transition failed: '）→ clear_auto_switch_transient_state（失败⇒warning 'Auto-switch settings were saved, but stale pending state could not be cleared: '）；2 caller"
    ]
  },
  "side_effects": [
    "⚠ RUNTIME_REFRESH_FAILED_AFTER_AUTO_SWITCH_UPDATEA",
    "Repository::update_auto_switch_config(&self, cfg)->Result<CoreEnvelope>: .account-domain.lock → 校验阈值 0-100（'weekly threshold must be 0-100, got ' / '5h threshold must be 0-100, got '）→ persist_registry（失败⇒'Auto-switch configuration write failed: '）→ restore_auto_switch_service（失败⇒'Auto-switch service transition failed: '）→ clear_auto_switch_transient_state（失败⇒warning 'Auto-switch settings were saved, but stale pending state could not be cleared: '）；2 caller"
  ],
  "terminus": {
    "owner_chain": [
      "Repository::update_auto_switch_config@0x10029cc90",
      "commands::accounts::refresh_committed_account_mutation_async::{{closure}} → core::repository::Repository::update_auto_switch_config",
      "Repository::update_auto_switch_config(&self, cfg)->Result<CoreEnvelope>: .account-domain.lock → 校验阈值 0-100（'weekly threshold must be 0-100, got ' / '5h threshold must be 0-100, got '）→ persist_registry（失败⇒'Auto-switch configuration write failed: '）→ restore_auto_switch_service（失败⇒'Auto-switch service transition failed: '）→ clear_auto_switch_transient_state（失败⇒warning 'Auto-switch settings were saved, but stale pending state could not be cleared: '）；2 caller"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::configure_auto_switch: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: configure_auto_switch: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### confirm_pending_auto_switch_and_restart_codex

```json
{
  "command": "confirm_pending_auto_switch_and_restart_codex",
  "module": "system-run-platform",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "no_payload",
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[]"
  },
  "frontend_trigger": {
    "routes": [
      "shared-shell",
      "settings"
    ],
    "trigger": {
      "type": "onClick settings.autoSwitchPromptConfirm 按钮（index:44201-44204）；弹窗因 pending 请求自动打开（open: !!r @44142）",
      "element": null,
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_open_dialog+ui_event",
      "basis": "A6 钩子 confirm()→Ve.confirmPendingAutoSwitchAndRestartCodex()；T6 弹窗确认按钮 onClick e.confirm",
      "user_action": true,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "confirm: if (!(!t || r))（无请求或忙碌即不执行）",
      "确认按钮 disabled: e.busy；跳过按钮 disabled: e.busy @44199"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "confirmPendingAutoSwitchAndRestartCodex",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 108,
        "mode": "respond_async_serialized",
        "site": "0x1008c63d4",
        "target": "0x10083b4c0"
      }
    ],
    "interface_form": "ras@0x1008c63d4→0x10083b4c0",
    "async_body_ea": "0x1001a05d0",
    "poll_body_eas": [],
    "async_body_eas": [
      "0x1001a05d0"
    ],
    "poll_entry_eas": [
      "0x100258670"
    ]
  },
  "owner_ea": [
    "0x10029e930",
    "0x10011bff0",
    "0x1001a05d0",
    "0x10083b4c0",
    "0x100258670"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<SwitchPayload> from automatic switch and restart, with post-commit warnings",
    "observed_contract": [
      "Repository::confirm_pending_auto_switch(&self, …)->Result: 【确认自动切换 3445B】load_pending_auto_switch → 多重 stale 校验：active 变⇒Err 'The automatic switch request is stale because the active account changed.' / 设置或配额变⇒'…no longer matches the current settings or quotas.' / 候选凭据过期⇒'Candidate account credentials have expired since the suggestion was made' / 快照缺失或不安全⇒'Candidate account snapshot is missing, unsafe, unreadable, or belongs to another account' / 请求期间变化⇒'The automatic switch request changed while it was being confirmed.' → switch_account；清理失败⇒'…stale request cleanup also failed: ' 系列；caller: p",
      "async 命令体(状态机 state 0..4)：首次 poll 调 tauri::async_runtime::spawn_blocking(闭包)→JoinHandle::poll；Pending→返回 Poll::Pending(3)；Ready→drop JoinHandle；JoinError→format!(\"{}\") 转 tauri::Error 文本信封，否则拷贝结果",
      "| `confirm_pending_auto_switch_and_restart_codex` | `Ve.confirmPendingAutoSwitchAndRestartCodex`（无参）；accounts 页/settings 页 | respond_async_serialized · `0x10083b4c0` | 同步体 `0x1009bf6e0` | `commands::accounts::perform_switch_payload_with_restart` `0x1003ad460`（source=auto） | A- |",
      "| U1 | `confirm_pending_auto_switch` 同步体 | dispatcher handler `0x100839b40`（respond_async_serialized）→ B4 `commands::system::confirm_pending_auto_switch_async::{{closure}}` `0x10011bff0`（状态机，`spawn_blocking`）；其 spawn_blocking 闭包体不在 B1 15 份 + B3 68 份 `BlockingTask::poll` 中，本 lane 无 owner 链。归 B4 册；消费者暂以 `confirm_pending_auto_switch_and_restart_codex` 合同为准，不得类推 | 〔R2 指针订正：`confirm_pending_auto_switch_async::{{closure}}`@0x10011bff0（689 B，B4 状态机）已由 B4 lane 反编译；dispatcher 闭包 wrapper 体 0x10020cdc0 已由 R2 W2 `supplementary/async-wrappers` 反编译（inline async on tauri runtime，call_site 0x1008c4f99，无 spawn_blocking、无独立 BlockingTask 体——故 B1/B3 的 `BlockingTask::poll` 清单里找不到同步体属预期，不是缺口）。同步体事实以 B4 分册为准；本条「归 B4 册」维持，消费者仍以 `confirm_pending_auto_switch_and_restart_codex` 合同为准。〕",
      "| `confirm_pending_auto_switch_and_restart_codex` | respond_async_serialized | 同上 @0x10011bff0 | index L230；`()` | 同一状态机（两条命令共用同一 async 体单态化） | 同上 |",
      "commands::system::confirm_pending_auto_switch_async::{{closure}}"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)",
      "Repository::confirm_pending_auto_switch(&self, …)->Result: 【确认自动切换 3445B】load_pending_auto_switch → 多重 stale 校验：active 变⇒Err 'The automatic switch request is stale because the active account changed.' / 设置或配额变⇒'…no longer matches the current settings or quotas.' / 候选凭据过期⇒'Candidate account credentials have expired since the suggestion was made' / 快照缺失或不安全⇒'Candidate account snapshot is missing, unsafe, unreadable, or belongs to another account' / 请求期间变化⇒'The automatic switch request changed while it was being confirmed.' → switch_account；清理失败⇒'…stale request cleanup also failed: ' 系列；caller: p",
      "async 命令体(状态机 state 0..4)：首次 poll 调 tauri::async_runtime::spawn_blocking(闭包)→JoinHandle::poll；Pending→返回 Poll::Pending(3)；Ready→drop JoinHandle；JoinError→format!(\"{}\") 转 tauri::Error 文本信封，否则拷贝结果"
    ]
  },
  "side_effects": [
    "无（真正的切换在 spawn_blocking 闭包内，见 commands::accounts lane）",
    "see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope",
    "async 命令体(状态机 state 0..4)：首次 poll 调 tauri::async_runtime::spawn_blocking(闭包)→JoinHandle::poll；Pending→返回 Poll::Pending(3)；Ready→drop JoinHandle；JoinError→format!(\"{}\") 转 tauri::Error 文本信封，否则拷贝结果"
  ],
  "terminus": {
    "owner_chain": [
      "async 状态机 @0x10011bff0 → spawn_blocking（与 confirm_pending_auto_switch 共用同一 async 体单态化）；真正切换在 B1 Repository::confirm_pending_auto_switch@0x10029e930",
      "commands::system::confirm_pending_auto_switch_async::{{closure}}",
      "Repository::confirm_pending_auto_switch(&self, …)->Result: 【确认自动切换 3445B】load_pending_auto_switch → 多重 stale 校验：active 变⇒Err 'The automatic switch request is stale because the active account changed.' / 设置或配额变⇒'…no longer matches the current settings or quotas.' / 候选凭据过期⇒'Candidate account credentials have expired since the suggestion was made' / 快照缺失或不安全⇒'Candidate account snapshot is missing, unsafe, unreadable, or belongs to another account' / 请求期间变化⇒'The automatic switch request changed while it was being confirmed.' → switch_account；清理失败⇒'…stale request cleanup also failed: ' 系列；caller: p",
      "async 命令体(状态机 state 0..4)：首次 poll 调 tauri::async_runtime::spawn_blocking(闭包)→JoinHandle::poll；Pending→返回 Poll::Pending(3)；Ready→drop JoinHandle；JoinError→format!(\"{}\") 转 tauri::Error 文本信封，否则拷贝结果"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::confirm_pending_auto_switch_and_restart_codex: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: confirm_pending_auto_switch_and_restart_codex: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### default_debug_bundle_file_name

```json
{
  "command": "default_debug_bundle_file_name",
  "module": "supplementary",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "no_payload",
    "typed_contract": {
      "args": {}
    },
    "defaults": {
      "clock": "chrono Utc::now"
    }
  },
  "frontend_trigger": {
    "routes": [
      "maintenance"
    ],
    "trigger": {
      "type": "useMutation.mutationFn + 卡片动作按钮",
      "element": "L/outline/sm 按钮（748-763 渲染，label maintenance.debugBundleAction）",
      "i18n": [
        "maintenance.debugBundle",
        "maintenance.debugBundleAction"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "debugBundle 卡片(610-619) onAction: ()=>_('debugBundle', ()=>I.mutateAsync()) → I.mutationFn → 539 D.defaultDebugBundleFileName() → 保存对话框 → 545 exportDebugBundle",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "disabled: O || G（该项 running 态 || disabled 配置）",
      "return u ? D.exportDebugBundle(u) : null（守卫对象是后续 exportDebugBundle：保存对话框取消则不导出；对 539 本调用无前置守卫）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "defaultDebugBundleFileName",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 112,
        "mode": "direct_closure",
        "site": "0x1008c67b7",
        "target": "0x1008d3200"
      }
    ],
    "interface_form": "dc@0x1008c67b7→0x1008d3200",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x100bb7ad0",
    "0x1008d3200"
  ],
  "return_dto": {
    "shape": "String: AiMaMi-debug-bundle-<UTC %Y%m%d-%H%M%S>.zip",
    "observed_contract": [
      "core::debug_bundle::default_bundle_file_name() -> String — chrono::Utc::now() 按 %Y%m%d-%H%M%S 格式化为 \"AiMaMi-debug-bundle-{ts}.zip\"；caller = run dispatcher（0x1008d3276）。纯函数。",
      "### 6.4 `default_debug_bundle_file_name`\n\n- dispatcher：`direct_closure`@0x1008c67b7 → 闭包 0x1008d3200 → `core::debug_bundle::default_bundle_file_name`@0x100bb7ad0。入参：无。\n- 出参：`String` = `AiMaMi-debug-bundle-%Y%m%d-%H%M%S.zip`（UTC）。无副作用。\n\n---\n"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "none (infallible)"
    ]
  },
  "side_effects": [
    "none"
  ],
  "terminus": {
    "owner_chain": [
      "dispatcher 闭包 0x1008d3200 → core::debug_bundle::default_bundle_file_name@0x100bb7ad0",
      "core::debug_bundle::default_bundle_file_name() -> String — chrono::Utc::now() 按 %Y%m%d-%H%M%S 格式化为 \"AiMaMi-debug-bundle-{ts}.zip\"；caller = run dispatcher（0x1008d3276）。纯函数。"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::default_debug_bundle_file_name: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: default_debug_bundle_file_name: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### delete_sessions

```json
{
  "command": "delete_sessions",
  "module": "sessions-analytics-models",
  "request_keys": [
    "ids"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "ids"
    ],
    "backend_request_keys": [
      "ids"
    ],
    "previous_census_keys": [
      "ids"
    ],
    "correction_kind": null,
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[\"ids\"]"
  },
  "frontend_trigger": {
    "routes": [
      "sessions"
    ],
    "trigger": {
      "type": "onClick → 确认 onClick",
      "element": "会话 → 单条或批量删除确认",
      "i18n": [
        "sessions.deleteSelectionTitle",
        "sessions.deleteResultTitle"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "详情或批量删除 → request 写 intent → 确认 e.confirm → 按 intent 的 items.map(id) 发 f.mutateAsync → Be.deleteSessions。",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "必须有当前删除意图且未处理",
      "删除进行中不创建新意图",
      "对话框忙碌时确认禁用"
    ],
    "terminal": {
      "dispatcher": "桌面 ce→gn，浏览器 ce→vg；浏览器分支仅作 mock 证据。",
      "wrapper": "Ve.deleteSessions",
      "arg_keys": [
        "ids"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 46,
        "mode": "respond_async_serialized",
        "site": "0x1008c3b5c",
        "target": "0x100839580"
      }
    ],
    "interface_form": "ras@0x1008c3b5c→0x100839580",
    "async_body_ea": "0x1001ece30",
    "poll_body_eas": [
      "0x1009bc530"
    ],
    "async_body_eas": [
      "0x1001ece30"
    ],
    "poll_entry_eas": [
      "0x10025c4d0"
    ]
  },
  "owner_ea": [
    "0x100726040",
    "0x1001ece30",
    "0x1009bc530",
    "0x100839580",
    "0x10025c4d0"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<SessionDeletePayload{deletedIds,deletedCount,failed:[{id,reason}]}> with warnings",
    "observed_contract": [
      "delete_sessions(codex_home, ids): ids 空→Ok(空 payload); 否则 deletion::delete_threads(官方 thread/delete) → Err 传播; Ok 且 deleted 非空→is_codex_app_running()→health::sync_deleted_catalog(本地目录库 UPDATE missing_candidate=1) → SessionDeletePayload{deletedIds, failures, cleanup warnings}",
      "**`delete_sessions`**（`{ids}`；⚠ 破坏性）\n- `ids` 空 → Ok（三空数组）。`connect` 失败 → Err(10) `SESSION_DELETE_UNAVAILABLE: 无法连接 ChatGPT 官方线程服务，未发送删除请求。`\n- userAgent 须含 `aimami/<ver>` 且版本 ∈ {`0.166.0-alpha.6`, `0.162.0-alpha.17.2`, `0.163.0-alpha.10`}，否则整批拒绝 Err(10) `SESSION_DELETE_UNSUPPORTED: …`（fail-closed）。\n- 逐 id：非 UUID → failures `{id, reason:\"SESSION_DELETE_INVALID_ID: …\"}`（未执行删除）；规范化 LowerHex + 去重；`thread/delete` 120s；等 `thread/deleted`（`/params/threadId` 为 UUID）级联确认 5s。\n- 失败原因表（reason 前缀 + 中文说明）：`IN_USE`（-32600 ∧ \"already has an active writer\"）/ `REFERENCED`（\"forked history still references it\"）/ `NOT_FOUND`（\"thread not found:\" 或 \"no rollout found for thread id \"）/ `NOT_PERSISTED`（\"thread is not persisted and cannot be deleted:\"）/ `INVALID_ID` / `UNSUPPORTED`（-32601）/ `UNCERTAIN`（传输层错或未匹配错误；不自动重试）/ `INCOMPLETE`（成功但无完整级联通知，已确认删除仍有效）。\n- 任一 UNCERTAIN / UNSUPPORTED / INCOMPLETE → **停止后续请求**；日志 target `aimami::session_delete`，message 经 `redact_text_inner` 脱敏。\n- 回到 `delete_sessions`：已删非空 → `is_codex_app_running()` → `sync_deleted_catalog(codex_home, deleted, codex_running)`@0x100b1a9e0：**Codex 客户端在运行时直接返回 warning `session_delete_client_refresh`（222 B 说明串），不打开目录库、不做 UPDATE**；未运行才以读写打开 `local_thread_catalog` 并逐 id ⚠ `UPDATE … SET missing_candidate=1`，失败 → warning `session_delete_catalog_sync_failed: <core error>`。两者均不阻塞删除结果。\n- 返回 `SessionDeletePayload{deletedIds, deletedCount, failed[{id,reason}]}` + warnings。\n\n",
      "**`delete_sessions`**（走 §3.4 全部守卫）→ `deletion_cleanup_result` → `SessionCleanResultPayload{removedCount, removedBytes, failed}`；部分失败 warn `orphan rollout cleanup had …`。\n\n",
      "| `delete_sessions` | respond_async_serialized / 0x1008c3b5c | 0x1001ece30 | 未登记 | `core::sessions::delete_sessions`@0x100726040 | ok_with_warnings h324b40…@0x100bf37b0 | B |",
      "| `delete_sessions` | L639 `useMutation`（`retry:false`）→ 删除确认对话框 `gq`（「删除已选线程（N 条）」/「暂时无法删除」） | — |",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::relay::codex_mutation::CodexMutationGate::lock → platform::process::is_codex_app_running → platform::process::collect_external_codex_writers → platform::process::reject_external_codex_writers → core::sessions::delete_sessions"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "deleting Codex tasks",
      "SESSION_DELETE_REQUIRES_CODEX_EXIT",
      "SESSION_DELETE_PRECONDITION_FAILED",
      "delete_sessions(codex_home, ids): ids 空→Ok(空 payload); 否则 deletion::delete_threads(官方 thread/delete) → Err 传播; Ok 且 deleted 非空→is_codex_app_running()→health::sync_deleted_catalog(本地目录库 UPDATE missing_candidate=1) → SessionDeletePayload{deletedIds, failures, cleanup warnings}",
      "**`delete_sessions`**（`{ids}`；⚠ 破坏性）\n- `ids` 空 → Ok（三空数组）。`connect` 失败 → Err(10) `SESSION_DELETE_UNAVAILABLE: 无法连接 ChatGPT 官方线程服务，未发送删除请求。`\n- userAgent 须含 `aimami/<ver>` 且版本 ∈ {`0.166.0-alpha.6`, `0.162.0-alpha.17.2`, `0.163.0-alpha.10`}，否则整批拒绝 Err(10) `SESSION_DELETE_UNSUPPORTED: …`（fail-closed）。\n- 逐 id：非 UUID → failures `{id, reason:\"SESSION_DELETE_INVALID_ID: …\"}`（未执行删除）；规范化 LowerHex + 去重；`thread/delete` 120s；等 `thread/deleted`（`/params/threadId` 为 UUID）级联确认 5s。\n- 失败原因表（reason 前缀 + 中文说明）：`IN_USE`（-32600 ∧ \"already has an active writer\"）/ `REFERENCED`（\"forked history still references it\"）/ `NOT_FOUND`（\"thread not found:\" 或 \"no rollout found for thread id \"）/ `NOT_PERSISTED`（\"thread is not persisted and cannot be deleted:\"）/ `INVALID_ID` / `UNSUPPORTED`（-32601）/ `UNCERTAIN`（传输层错或未匹配错误；不自动重试）/ `INCOMPLETE`（成功但无完整级联通知，已确认删除仍有效）。\n- 任一 UNCERTAIN / UNSUPPORTED / INCOMPLETE → **停止后续请求**；日志 target `aimami::session_delete`，message 经 `redact_text_inner` 脱敏。\n- 回到 `delete_sessions`：已删非空 → `is_codex_app_running()` → `sync_deleted_catalog(codex_home, deleted, codex_running)`@0x100b1a9e0：**Codex 客户端在运行时直接返回 warning `session_delete_client_refresh`（222 B 说明串），不打开目录库、不做 UPDATE**；未运行才以读写打开 `local_thread_catalog` 并逐 id ⚠ `UPDATE … SET missing_candidate=1`，失败 → warning `session_delete_catalog_sync_failed: <core error>`。两者均不阻塞删除结果。\n- 返回 `SessionDeletePayload{deletedIds, deletedCount, failed[{id,reason}]}` + warnings。\n\n",
      "**`delete_sessions`**（走 §3.4 全部守卫）→ `deletion_cleanup_result` → `SessionCleanResultPayload{removedCount, removedBytes, failed}`；部分失败 warn `orphan rollout cleanup had …`。\n\n"
    ]
  },
  "side_effects": [
    "⚠ thread/delete (官方删除) + local_thread_catalog UPDATE",
    "⚠ deleting Codex tasks; SESSION_DELETE_REQUIRES_CODEX_EXIT; SESSION_DELETE_PRECONDITION_FAILED"
  ],
  "terminus": {
    "owner_chain": [
      "core::sessions::delete_sessions@0x100726040",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::relay::codex_mutation::CodexMutationGate::lock → platform::process::is_codex_app_running → platform::process::collect_external_codex_writers → platform::process::reject_external_codex_writers → core::sessions::delete_sessions",
      "delete_sessions(codex_home, ids): ids 空→Ok(空 payload); 否则 deletion::delete_threads(官方 thread/delete) → Err 传播; Ok 且 deleted 非空→is_codex_app_running()→health::sync_deleted_catalog(本地目录库 UPDATE missing_candidate=1) → SessionDeletePayload{deletedIds, failures, cleanup warnings}"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::delete_sessions: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: delete_sessions: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### delete_skill_backup

```json
{
  "command": "delete_skill_backup",
  "module": "supplementary",
  "request_keys": [
    "id"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "id"
    ],
    "backend_request_keys": [
      "id"
    ],
    "previous_census_keys": [
      "id"
    ],
    "correction_kind": null,
    "typed_contract": {
      "args": {
        "id": "String"
      }
    },
    "defaults": {}
  },
  "frontend_trigger": {
    "routes": [
      "skills"
    ],
    "trigger": {
      "type": "icon 按钮 + 确认弹窗",
      "element": "c/outline/icon-sm 删除图标（hover destructive）→ destructive skills.deleteBackup 确认按钮",
      "i18n": [
        "skills.deleteBackupAria",
        "skills.deleteBackup",
        "skills.confirmDeleteBackup"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event+confirm",
      "basis": "备份条目删除图标(412-423) → 确认弹窗(457-480, open:p!==null) → 473 p&&I.mutate(p) → n.deleteSkillBackup → Ve.deleteSkillBackup",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "onClick: () => f(s.id)（打开确认弹窗，f=弹窗 state）",
      "onClick: () => p && I.mutate(p)（弹窗待删 id 非空守卫）",
      "onError → skills.operationFailed destructive toast",
      "操作按钮组 opacity-0 group-hover:opacity-100（hover 行时可见）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "deleteSkillBackup",
      "arg_keys": [
        "id"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 43,
        "mode": "respond_async_serialized",
        "site": "0x1008c38d6",
        "target": "0x100839630"
      }
    ],
    "interface_form": "ras@0x1008c38d6→0x100839630",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [
      "0x1001adeb0"
    ],
    "poll_entry_eas": [
      "0x10025d690"
    ]
  },
  "owner_ea": [
    "0x1001adeb0",
    "0x1009b9400",
    "0x10066b4a0",
    "0x100839630",
    "0x10025d690"
  ],
  "return_dto": {
    "shape": "CoreEnvelope deletion result carrying removed backup id and remaining backup count; the core also returns these two values. Historical dim4 summary called this unit; later backup-actions evidence records the payload.",
    "observed_contract": [
      "delete_skill_backup(skills_root, backups_dir, id)->Result<(id:Vec<u8>, remaining:u32)>: lock→resolve_backup_path→is_regular_directory false→NotFound('Backup not found: {}')；remove_dir_all(失败→Io)；load_skill_backups 计数",
      "### 4.6 `delete_skill_backup`\n\n- dispatcher：`respond_async_serialized`@0x1008c38d6；core_poll 0x10025d690；async 体 0x1001adeb0；阻塞体 0x1009b9400 → `core::skills::delete_skill_backup`@0x10066b4a0。入参：`id: String`。出参：`CoreEnvelope<()>`。\n- 行为：`\"Backup not found: {}\"`（8）→ ⚠ **`remove_dir_all(<backups_dir>/skill-backups/<id>)`**（不可恢复，无再备份）。\n\n---\n"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "{\"async\":\"Err(String)\",\"core\":{\"lock\":\"2\",\"not found\":\"'Backup not found: {}' (8)\",\"not regular dir\":\"9\",\"remove_dir_all fail\":\"io\"}}",
      "delete_skill_backup(skills_root, backups_dir, id)->Result<(id:Vec<u8>, remaining:u32)>: lock→resolve_backup_path→is_regular_directory false→NotFound('Backup not found: {}')；remove_dir_all(失败→Io)；load_skill_backups 计数"
    ]
  },
  "side_effects": [
    "⚠破坏性: remove_dir_all(<backups_dir>/skill-backups/<id>) 删除整份备份",
    "⚠ remove_dir_all(backup dir) (irreversible)",
    "lock",
    "⚠ delete_skill_backup(skills_root, backups_dir, id)->Result<(id:Vec<u8>, remaining:u32)>: lock→resolve_backup_path→is_regular_directory false→NotFound('Backup not found: {}')；remove_dir_all(失败→Io)；load_skill_backups 计数"
  ],
  "terminus": {
    "owner_chain": [
      "async 0x1001adeb0 → BlockingTask::poll 0x1009b9400 → core::skills::delete_skill_backup@0x10066b4a0",
      "delete_skill_backup(skills_root, backups_dir, id)->Result<(id:Vec<u8>, remaining:u32)>: lock→resolve_backup_path→is_regular_directory false→NotFound('Backup not found: {}')；remove_dir_all(失败→Io)；load_skill_backups 计数"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion",
    "Per-source residual notes remain in static_supplements; runtime scheduling, callback delivery and non-contract library internals do not by themselves require a new live IDA command task."
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::delete_skill_backup: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: delete_skill_backup: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。",
    "accepted_unknown: delete_skill_backup /static_supplements/2/unresolved: [\"清理失败后暂存目录是否残留未实测\"]",
    "accepted_unknown: delete_skill_backup /static_supplements/4/unresolved: [\"未见 backupID 与传入 ID 比对，不能据此排除其他调用层检查\"]",
    "accepted_unknown: delete_skill_backup /static_supplements/6/unresolved: [\"发布后校验失败且清理或恢复再次失败时的最终状态未实测\"]",
    "accepted_unknown: delete_skill_backup /static_supplements/7/unresolved: [\"重读失败时页面是否保留旧列表未实测\"]",
    "accepted_unknown: delete_skill_backup /static_supplements/8/unresolved: [\"错误提示实际渲染未实测\"]",
    "accepted_unknown: delete_skill_backup: Per-source residual notes remain in static_supplements; runtime scheduling, callback delivery and non-contract library internals do not by themselves require a new live IDA command task."
  ]
}
```

### detect_api_proxy_config

```json
{
  "command": "detect_api_proxy_config",
  "module": "accounts",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "no_payload",
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[]"
  },
  "frontend_trigger": {
    "routes": [
      "overview",
      "accounts",
      "settings"
    ],
    "trigger": {
      "type": "弹窗内检测动作（onAction/按钮，与 set_api_proxy_config 同弹窗向导）",
      "element": null,
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "via_mutation_hop",
      "basis": "配置弹窗检测步骤 H()→I.mutateAsync(Q)（busy 守卫 + k(Q) 前置判断）",
      "user_action": true,
      "automatic": false,
      "indirect": true
    },
    "guards": [
      "H: if (C.busy || A.busy) return;",
      "if (k(Q)) 才 mutateAsync",
      "onSuccess: if (!k(q)) return;（结果写回前置）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "detectApiProxyConfig",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 94,
        "mode": "respond_async_serialized",
        "site": "0x1008c5baa",
        "target": "0x1008371a0"
      }
    ],
    "interface_form": "ras@0x1008c5baa→0x1008371a0",
    "async_body_ea": "0x1002260a0",
    "poll_body_eas": [
      "0x1009c6c40"
    ],
    "async_body_eas": [
      "0x1002260a0"
    ],
    "poll_entry_eas": [
      "0x10025c010"
    ]
  },
  "owner_ea": [
    "0x100d27550",
    "0x1002260a0",
    "0x1009c6c40",
    "0x1008371a0",
    "0x10025c010"
  ],
  "return_dto": {
    "shape": "Result<Option<Proxy>> as native connectivity detection result",
    "observed_contract": [
      "detect_api_proxy_config()->Result<Option<Proxy>>: 【代理探测】env https_proxy/HTTPS_PROXY/http_proxy/HTTP_PROXY/all_proxy/ALL_PROXY → platform::proxy::detect_system_proxy_candidates → 常见本地地址 http://127.0.0.1:7890 等 → 逐个 test_api_connectivity；全败⇒Err 'No reachable proxy configuration was detected from environment variables, system proxy, PAC, or common local addresses'；caller: 0x1009c6d6d",
      "| `detect_api_proxy_config` | `Ve.detectApiProxyConfig`（无参） | respond_async_serialized · `0x1008371a0` | `0x1009c6c40` | `core::api_client::detect_api_proxy_config` `0x100d27550` | A |",
      "commands::system::load_api_request_context_from_repo → core::api_client::detect_api_proxy_config"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)",
      "detect_api_proxy_config()->Result<Option<Proxy>>: 【代理探测】env https_proxy/HTTPS_PROXY/http_proxy/HTTP_PROXY/all_proxy/ALL_PROXY → platform::proxy::detect_system_proxy_candidates → 常见本地地址 http://127.0.0.1:7890 等 → 逐个 test_api_connectivity；全败⇒Err 'No reachable proxy configuration was detected from environment variables, system proxy, PAC, or common local addresses'；caller: 0x1009c6d6d"
    ]
  },
  "side_effects": [
    "see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope"
  ],
  "terminus": {
    "owner_chain": [
      "core::api_client::detect_api_proxy_config@0x100d27550",
      "commands::system::load_api_request_context_from_repo → core::api_client::detect_api_proxy_config",
      "detect_api_proxy_config()->Result<Option<Proxy>>: 【代理探测】env https_proxy/HTTPS_PROXY/http_proxy/HTTP_PROXY/all_proxy/ALL_PROXY → platform::proxy::detect_system_proxy_candidates → 常见本地地址 http://127.0.0.1:7890 等 → 逐个 test_api_connectivity；全败⇒Err 'No reachable proxy configuration was detected from environment variables, system proxy, PAC, or common local addresses'；caller: 0x1009c6d6d"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::detect_api_proxy_config: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: detect_api_proxy_config: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### dismiss_pending_auto_switch

```json
{
  "command": "dismiss_pending_auto_switch",
  "module": "system-run-platform",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "no_payload"
  },
  "frontend_trigger": {
    "routes": [
      "shared-shell"
    ],
    "trigger": {
      "type": "Button onClick",
      "element": "qv 按钮 settings.autoSwitchPromptSkip",
      "i18n": [
        "settings.autoSwitchPromptSkip",
        "settings.autoSwitchConfirmFailed"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "T6 弹窗(44136-44217, open:!!request) skip 按钮(44197-44201) onClick=e.dismiss → A6.dismiss(44085-44102) → 44089 Ve.dismissPendingAutoSwitch()",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "disabled: e.busy",
      "if (!(!t || r))（request 存在且非 busy 才继续）",
      "catch → settings.autoSwitchConfirmFailed destructive toast + 重新 loadPendingAutoSwitch"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "dismissPendingAutoSwitch",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 67,
        "mode": "direct_closure",
        "site": "0x1008c4b9e",
        "target": "0x1008cefd0"
      }
    ],
    "interface_form": "dc@0x1008c4b9e→0x1008cefd0",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x10029f820",
    "0x1004ebca0",
    "0x1008cefd0"
  ],
  "return_dto": {
    "shape": "Result from Repository::dismiss_pending_auto_switch; clears matching pending request",
    "observed_contract": [
      "Repository::dismiss_pending_auto_switch(&self, payload)->Result: .account-domain.lock → load_pending_auto_switch 比对 currentAccountKey/candidateAccountKey/dismissedAt 相符⇒⚠remove_file 清除 pending；活体凭据不可读⇒log 'Account details: live credentials unreadable; using validated saved credentials'；caller: commands::system::dismiss_pending_auto_switch",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::dismiss_pending_auto_switch → Result",
      "dispatcher 同步命令闭包 `dismiss_pending_auto_switch`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::dismiss_pending_auto_switch→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "| `dismiss_pending_auto_switch` | `Ve.dismissPendingAutoSwitch`（无参） | direct_closure · `0x1008cefd0` | — | `commands::system::dismiss_pending_auto_switch` `0x1004ebca0` → `Repository::dismiss_pending_auto_switch` `0x10029f820` ⚠ | A |",
      "| auto-switch 瞬态/pending 文件 | `clear_auto_switch_transient_state` 0x1002a54b0、`clear_pending_auto_switch_request` 0x1002a5640、`clear_pending_auto_switch_request_if_current` 0x1002aa310、`dismiss_pending_auto_switch` 0x10029f820 |",
      "| `dismiss_pending_auto_switch` | direct_closure | @0x1004ebca0 | index L230；`()` | Repository 加锁 → `dismiss_pending_auto_switch` | ⚠ 清除 `auto-switch-pending.json`（B1） |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::dismiss_pending_auto_switch → Result",
      "dispatcher 同步命令闭包 `dismiss_pending_auto_switch`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::dismiss_pending_auto_switch→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ]
  },
  "side_effects": [
    "⚠ 清除 auto-switch-pending.json",
    "见被调命令",
    "Repository::dismiss_pending_auto_switch(&self, payload)->Result: .account-domain.lock → load_pending_auto_switch 比对 currentAccountKey/candidateAccountKey/dismissedAt 相符⇒⚠remove_file 清除 pending；活体凭据不可读⇒log 'Account details: live credentials unreadable; using validated saved credentials'；caller: commands::system::dismiss_pending_auto_switch",
    "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::dismiss_pending_auto_switch → Result"
  ],
  "terminus": {
    "owner_chain": [
      "commands::system::dismiss_pending_auto_switch@0x1004ebca0 → Repository::dismiss_pending_auto_switch@0x10029f820 ⚠",
      "Repository::dismiss_pending_auto_switch(&self, payload)->Result: .account-domain.lock → load_pending_auto_switch 比对 currentAccountKey/candidateAccountKey/dismissedAt 相符⇒⚠remove_file 清除 pending；活体凭据不可读⇒log 'Account details: live credentials unreadable; using validated saved credentials'；caller: commands::system::dismiss_pending_auto_switch",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::dismiss_pending_auto_switch → Result",
      "dispatcher 同步命令闭包 `dismiss_pending_auto_switch`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::dismiss_pending_auto_switch→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::dismiss_pending_auto_switch: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: dismiss_pending_auto_switch: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### export_accounts_to_file

```json
{
  "command": "export_accounts_to_file",
  "module": "accounts",
  "request_keys": [
    "targetPath",
    "accountKeys"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "targetPath",
      "accountKeys"
    ],
    "backend_request_keys": [
      "targetPath",
      "accountKeys"
    ],
    "previous_census_keys": [
      "targetPath",
      "accountKeys"
    ],
    "correction_kind": null,
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[\"targetPath\", \"accountKeys\"]"
  },
  "frontend_trigger": {
    "routes": [
      "accounts"
    ],
    "trigger": {
      "type": "onClick（导出按钮，旧行 trigger_hits 有 onClick 证据）",
      "element": null,
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "导出按钮 onClick→包装导出函数→Te.exportAccountsToFile(D, d ?? void 0)",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "外包块 3 条 guard（CCF guards_items 已列，本步复核 1711 行命中）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "exportAccountsToFile",
      "arg_keys": [
        "targetPath",
        "accountKeys"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 31,
        "mode": "respond_async_serialized",
        "site": "0x1008c2f3b",
        "target": "0x100838ec0"
      }
    ],
    "interface_form": "ras@0x1008c2f3b→0x100838ec0",
    "async_body_ea": "0x1001aa5d0",
    "poll_body_eas": [
      "0x1009ba4a0"
    ],
    "async_body_eas": [
      "0x1001aa5d0"
    ],
    "poll_entry_eas": [
      "0x100259380"
    ]
  },
  "owner_ea": [
    "0x100b7a490",
    "0x1001aa5d0",
    "0x1009ba4a0",
    "0x100838ec0",
    "0x100259380"
  ],
  "return_dto": {
    "shape": "CoreEnvelope account export completion result; published file is ExportFile{schemaVersion=1,kind=\"aimami-accounts-export\",appVersion,exportedAt,exportedHostname?,accountCount,accounts,…}. File DTO is distinct from IPC completion result.",
    "observed_contract": [
      "export_accounts(out, paths, exclude?): 【账户导出】read_registry_for_mutation（无 registry⇒Err 'No AiMaMi account registry found yet'；空⇒Err 'No accounts to export'）→ 逐账号 ensure_managed_account_snapshot_location + snapshot lock(.account-domain.lock) + FileLock::acquire('live auth'=live-auth.lock) → symlink_metadata 非常规文件⇒Err 'Account snapshot is not a regular file: ' → 无凭据⇒Err 'No valid credential source for this account; snapshot: ' → ExportedAccount{accountName,workspaceName,profileName,plan,authMode,hasActiveSubscription,subscriptionExpiresAt,subscriptionWillRenew,createdAt,lastUsedAt,auth{accessTok",
      "| `export_accounts_to_file` | `Te.exportAccountsToFile`（`targetPath`, `accountKeys`）；「选择要导出的账号」+「导出账号备份？」确认框；`useMutation` | respond_async_serialized · `0x100838ec0` | `0x1009ba4a0`（成功包 `CoreEnvelope::ok`） | `core::account_io::export_accounts` `0x100b7a490` ⚠ | A- |",
      "core::account_io::export_accounts"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)",
      "export_accounts(out, paths, exclude?): 【账户导出】read_registry_for_mutation（无 registry⇒Err 'No AiMaMi account registry found yet'；空⇒Err 'No accounts to export'）→ 逐账号 ensure_managed_account_snapshot_location + snapshot lock(.account-domain.lock) + FileLock::acquire('live auth'=live-auth.lock) → symlink_metadata 非常规文件⇒Err 'Account snapshot is not a regular file: ' → 无凭据⇒Err 'No valid credential source for this account; snapshot: ' → ExportedAccount{accountName,workspaceName,profileName,plan,authMode,hasActiveSubscription,subscriptionExpiresAt,subscriptionWillRenew,createdAt,lastUsedAt,auth{accessTok"
    ]
  },
  "side_effects": [
    "see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope",
    "export_accounts(out, paths, exclude?): 【账户导出】read_registry_for_mutation（无 registry⇒Err 'No AiMaMi account registry found yet'；空⇒Err 'No accounts to export'）→ 逐账号 ensure_managed_account_snapshot_location + snapshot lock(.account-domain.lock) + FileLock::acquire('live auth'=live-auth.lock) → symlink_metadata 非常规文件⇒Err 'Account snapshot is not a regular file: ' → 无凭据⇒Err 'No valid credential source for this account; snapshot: ' → ExportedAccount{accountName,workspaceName,profileName,plan,authMode,hasActiveSubscription,subscriptionExpiresAt,subscriptionWillRenew,createdAt,lastUsedAt,auth{accessTok"
  ],
  "terminus": {
    "owner_chain": [
      "core::account_io::export_accounts@0x100b7a490 ⚠",
      "core::account_io::export_accounts",
      "export_accounts(out, paths, exclude?): 【账户导出】read_registry_for_mutation（无 registry⇒Err 'No AiMaMi account registry found yet'；空⇒Err 'No accounts to export'）→ 逐账号 ensure_managed_account_snapshot_location + snapshot lock(.account-domain.lock) + FileLock::acquire('live auth'=live-auth.lock) → symlink_metadata 非常规文件⇒Err 'Account snapshot is not a regular file: ' → 无凭据⇒Err 'No valid credential source for this account; snapshot: ' → ExportedAccount{accountName,workspaceName,profileName,plan,authMode,hasActiveSubscription,subscriptionExpiresAt,subscriptionWillRenew,createdAt,lastUsedAt,auth{accessTok"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::export_accounts_to_file: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: export_accounts_to_file: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### export_debug_bundle

```json
{
  "command": "export_debug_bundle",
  "module": "supplementary",
  "request_keys": [
    "targetPath"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "targetPath"
    ],
    "backend_request_keys": [
      "targetPath"
    ],
    "previous_census_keys": [
      "targetPath"
    ],
    "correction_kind": null,
    "typed_contract": {
      "args": {
        "targetPath": "String"
      },
      "injected": "app (app_event debug_bundle export_started target=…)"
    },
    "defaults": {
      "bundle file name": "default_bundle_file_name(): AiMaMi-debug-bundle-%Y%m%d-%H%M%S.zip (UTC)",
      "buildCommit": "140becc0802173d194420786f709ac6408174e4b",
      "legacy logs": "'legacy debug log omitted: predates unified logging'"
    }
  },
  "frontend_trigger": {
    "routes": [
      "maintenance"
    ],
    "trigger": {
      "type": "onClick → 原生保存框确认",
      "element": "维护 → 导出诊断包",
      "i18n": [
        "maintenance.debugBundleAction",
        "maintenance.debugBundleSaveTitle"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "动态维护卡 onAction → _(debugBundle, I.mutateAsync) → lazy 原生 save → D.exportDebugBundle(targetPath) → Ve。",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "卡忙碌时按钮禁用",
      "同一卡已有动作时返回",
      "保存对话框返回路径才发命令"
    ],
    "terminal": {
      "dispatcher": "桌面 ce→gn，浏览器 ce→vg；浏览器分支仅作 mock 证据。",
      "wrapper": "Ve.exportDebugBundle",
      "arg_keys": [
        "targetPath"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 113,
        "mode": "respond_async_serialized",
        "site": "0x1008c6868",
        "target": "0x100837980"
      }
    ],
    "interface_form": "ras@0x1008c6868→0x100837980",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [
      "0x1001ba880"
    ],
    "poll_entry_eas": [
      "0x10025c950"
    ]
  },
  "owner_ea": [
    "0x100b98620",
    "0x100ba1330",
    "0x100ba13c0",
    "0x100ba7030",
    "0x1001ba880",
    "0x1009baed0",
    "0x1009ca140",
    "0x100837980",
    "0x10025c950"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<DebugBundlePayload{path,fileName,summary,targetMode,bytes,hasIssues}>",
    "observed_contract": [
      "core::debug_bundle::export_debug_bundle(out_path?, app_state, …) -> Result<DebugBundlePayload, String> — 诊断包导出总编排（31711B/4116 行，lane 内最大）：① CodexPaths::resolve_codex_home → from_home → ⚠ ensure_directories；② all_codex_state_dbs / CodexRuntimeContext::resolve_inner / resolve_codex_state_db / with_state_db_override 定位 DB；③ 目标路径：用户路径若扩展名为 zip（大小写不敏感）原样，否则 set_extension(\"zip\")；parent() 存在则 ⚠ DirBuilder::recursive(true).mode(0o777).create(parent)（Err→返回）；④ RelayManager::snapshot_sanitized + transition_journal::read + router_transition_in_progress + <审计会话> + verify_invariants_with_depth + list_codex_db_holder_processes + transition_journal::recent_failure(86400s=1 天窗口)；⑤ ZipWriter::new(Cursor(Vec)) 内存建包：add_text summary.md（\"%# AiMaMi \" 头）→ 7×add_json（router/relay-state-redacted.json、router/transition-journal.json、router/router-events.jsonl、router/invariants.json、router/diagnostic-report.json、logs/health.json …）→ read_tail_text×2 → add_codex_files → collect_router_fixture → ZipWriter::finish（Err→closure 映射）；⑥ publish_debug_bundle 写盘 ⚠；⑦ 组装返回 {path, file_name(默认 \"AiMaMi-debug-bundle.zip\"), summary(format! TransitionTarget Debug), target_mode(TransitionTarget Debug), bytes, has_issues=诊断有问题||过渡失败||invariant 问题||recent_failure 存在}。文本一律经 redact_text_inner/redact_text 脱敏（×9）。声明串：\"This bundle is read-only: collecting it does not stop Codex, repair files, write probes or open Codex databases in read-write mode.\"——3 处 SQLite 打开实测均 0x8001 只读，与声明一致。",
      "core::debug_bundle::export_debug_bundle::{{closure}} — ZipWriter::finish 错误映射：ZipError → Err(format!(\"…{}\", e))。纯函数。",
      "core::debug_bundle::export_debug_bundle::{{closure}} — 文件名 UTF-8 校验：str::from_utf8(file_name) → Option<&str>（非 UTF-8 时回退默认名）。纯函数。",
      "core::debug_bundle::publish_debug_bundle(target, bytes) -> Result<u64,String> — ① 用 zip crate 回读校验（EOCD/EOCD64/CDFH 全部错误串）→ Err \"validate debug bundle failed: {}\"；② 逐条目校验 → \"validate debug bundle entry #{} failed: {}\" / \"read debug bundle entry {} during validation failed: {}\"；③ 必需条目缺失 → \"validate debug bundle failed: missing required entries: {joined}\"；④ ⚠ atomic_write::write_atomic_report(target, bytes) → Err \"publish debug bundle to {path} failed: {err}\"；⑤ Publication::acknowledge + fs::metadata → len != expected → Err \"published debug bundle size mismatch: expected={} actual={}\"；⑥ Ok(len)。",
      "### 6.1 `export_debug_bundle`\n\n- dispatcher：`respond_async_serialized`@0x1008c6868；core_poll 0x10025c950；async 体 0x1001ba880 → `spawn_blocking`；阻塞体 0x1009baed0 / 0x1009ca140 → `core::debug_bundle::export_debug_bundle`@0x100b98620（31,711 B / 4,116 行）→ `publish_debug_bundle`@0x100ba7030。入参：`targetPath: String`（async 体另注入 `app`，记 `app_event(\"debug_bundle\",\"export_started\", target=…)`）。\n- 出参 `DebugBundlePayload`（Serialize 键序）：`targetPath`、`fileName`、`bytes`、`summary`、`targetMode`、`hasIssues`。`fileName` = 目标路径 file_name（非 UTF-8 / 无 → `\"AiMaMi-debug-bundle.zip\"`）；`bytes` = 发布后 `fs::metadata().len()`；`summary` / `targetMode` = `TransitionTarget` 的 Debug 渲染；`hasIssues` = 诊断有问题 ∨ 过渡失败存在 ∨ invariant 问题 ∨ recent_failure 存在。\n- zip 条目：`summary.md`、`manifest.json`（17 键：`schemaVersion` / `generatedAt` / `appVersion` / `buildCommit=\"140becc0802173d194420786f709ac6408174e4b\"` / `targetMode` / `activeStateDb` / `runtimeSource` / `runtimeResolutionError` / `recentTransitionFailure` / `codexStateDbs` / `snapshotState` / `transitioning` / `transitionTarget` / `transitionPhase` / `stableStateChecksSkipped` / `writeFailures` / `lastWriteError`）、`fixture/router-fixture.json`、`router/{relay-state-redacted.json, transition-journal.json, router-events.jsonl, invariants.json, diagnostic-report.json}`、`logs/`（debug / crash 日志及尾摘、`health.json`）、`codex/{config-shape, auth-shape, catalog-shape, thread-shape, thread-catalog-health, global-state-shape, sidebar-state-shape, processes, schema-shape}.json`、`sidebar-state`。\n- 只读承诺（已核实）：`state_*.db` 与 sidebar SQLite 均以 `READ_ONLY|NO_MUTEX`（flags 32769 / 0x8001）打开；`database_shape` 用 Transaction 并 ROLLBACK；包内声明串 `\"This bundle is read-only: collecting it does not stop Codex, repair files, write probes or open Codex databases in read-write mode.\"`。\n- 脱敏（`redact_json_value_with_key`）：key 归一化后 `headers` / `extraheaders` → 仅保留 header 名摘要；`lasterror` → 归类摘要；`accountkey` / `openaiapikey` 或**包含** `authorization` / `apikey` / `token` / `secret` / `cookie` / `jwt` / `bearer` → `\"[REDACTED]\"`；String → `redact_text_inner`。日志 >1 MiB 只取尾 1 MiB。\n- publish 校验链（`Result<u64,String>`）：zip 回读校验 → 逐条目校验 → 必需条目缺失检查 → ⚠ `atomic_write::write_atomic_report` 写盘（函数入口 0x100c88e10，2151 B；`function-universe.jsonl` 核对）→ `Publication::acknowledge`（0x100c88970）+ `fs::metadata` 长长比对。错误串：`\"validate debug bundle failed: {}\"`、`\"…missing required entries: {a, b}\"`、`\"read debug bundle entry {} during validation failed: {}\"`、`\"publish debug bundle to {path} failed: {err}\"`、`\"published debug bundle size mismatch: expected={} actual={}\"`。\n- ⚠ 副作用：写 zip 到目标路径；对目标 `parent()` 建目录（0o777 recursive）；`CodexPaths::ensure_directories`。无 remove_file / remove_dir_all / kill / exit。\n",
      "| 5 | `export_debug_bundle` 原子写 EA | dim4-gap C1：`atomic_write::write_atomic_report@0x100c88970` | B2：`write_atomic_report@0x100c88e10`；`Publication::acknowledge@0x100c88970` | **B2**。`function-universe.jsonl`：0x100c88e10 = `write_atomic_report`（2151 B），0x100c88970 = `Publication::acknowledge`（305 B）。raw dim4-gap 未订正 |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "Err(String) 来自：ensure_directories / DirBuilder / ZipWriter / publish 六类 / diagnostics",
      "见 role ①–⑤ 六类错误串",
      "{\"async\":\"Err(String)\",\"core\":\"'error：无法确定最新版 ChatGPT 活跃数据库（{}）' | publish: 'validate debug bundle failed: {}' | '…missing required entries: {}' | 'read debug bundle entry {} during validation failed: {}' | 'publish debug bundle to {} failed: {}' | 'published debug bundle size mismatch: expected={} actual={}' | app_event export_failed\"}",
      "core::debug_bundle::export_debug_bundle(out_path?, app_state, …) -> Result<DebugBundlePayload, String> — 诊断包导出总编排（31711B/4116 行，lane 内最大）：① CodexPaths::resolve_codex_home → from_home → ⚠ ensure_directories；② all_codex_state_dbs / CodexRuntimeContext::resolve_inner / resolve_codex_state_db / with_state_db_override 定位 DB；③ 目标路径：用户路径若扩展名为 zip（大小写不敏感）原样，否则 set_extension(\"zip\")；parent() 存在则 ⚠ DirBuilder::recursive(true).mode(0o777).create(parent)（Err→返回）；④ RelayManager::snapshot_sanitized + transition_journal::read + router_transition_in_progress + <审计会话> + verify_invariants_with_depth + list_codex_db_holder_processes + transition_journal::recent_failure(86400s=1 天窗口)；⑤ ZipWriter::new(Cursor(Vec)) 内存建包：add_text summary.md（\"%# AiMaMi \" 头）→ 7×add_json（router/relay-state-redacted.json、router/transition-journal.json、router/router-events.jsonl、router/invariants.json、router/diagnostic-report.json、logs/health.json …）→ read_tail_text×2 → add_codex_files → collect_router_fixture → ZipWriter::finish（Err→closure 映射）；⑥ publish_debug_bundle 写盘 ⚠；⑦ 组装返回 {path, file_name(默认 \"AiMaMi-debug-bundle.zip\"), summary(format! TransitionTarget Debug), target_mode(TransitionTarget Debug), bytes, has_issues=诊断有问题||过渡失败||invariant 问题||recent_failure 存在}。文本一律经 redact_text_inner/redact_text 脱敏（×9）。声明串：\"This bundle is read-only: collecting it does not stop Codex, repair files, write probes or open Codex databases in read-write mode.\"——3 处 SQLite 打开实测均 0x8001 只读，与声明一致。",
      "core::debug_bundle::export_debug_bundle::{{closure}} — ZipWriter::finish 错误映射：ZipError → Err(format!(\"…{}\", e))。纯函数。",
      "core::debug_bundle::export_debug_bundle::{{closure}} — 文件名 UTF-8 校验：str::from_utf8(file_name) → Option<&str>（非 UTF-8 时回退默认名）。纯函数。",
      "core::debug_bundle::publish_debug_bundle(target, bytes) -> Result<u64,String> — ① 用 zip crate 回读校验（EOCD/EOCD64/CDFH 全部错误串）→ Err \"validate debug bundle failed: {}\"；② 逐条目校验 → \"validate debug bundle entry #{} failed: {}\" / \"read debug bundle entry {} during validation failed: {}\"；③ 必需条目缺失 → \"validate debug bundle failed: missing required entries: {joined}\"；④ ⚠ atomic_write::write_atomic_report(target, bytes) → Err \"publish debug bundle to {path} failed: {err}\"；⑤ Publication::acknowledge + fs::metadata → len != expected → Err \"published debug bundle size mismatch: expected={} actual={}\"；⑥ Ok(len)。"
    ]
  },
  "side_effects": [
    "⚠ DirBuilder::create(parent, recursive, 0o777) 创建输出目录；⚠ CodexPaths::ensure_directories 创建 Codex 目录；⚠ publish_debug_bundle → atomic_write 写 zip 到磁盘；网络：无",
    "⚠ 写盘：atomic_write::write_atomic_report 将 zip 原子写入目标路径（AiMaMi-debug-bundle-{uuid}.zip）",
    "⚠ atomic_write::write_atomic_report zip → targetPath (publish)",
    "reads logs/state/config (redacted via redact_json_value_with_key)",
    "Codex DB opened read-only",
    "debug log app_event",
    "core::debug_bundle::export_debug_bundle(out_path?, app_state, …) -> Result<DebugBundlePayload, String> — 诊断包导出总编排（31711B/4116 行，lane 内最大）：① CodexPaths::resolve_codex_home → from_home → ⚠ ensure_directories；② all_codex_state_dbs / CodexRuntimeContext::resolve_inner / resolve_codex_state_db / with_state_db_override 定位 DB；③ 目标路径：用户路径若扩展名为 zip（大小写不敏感）原样，否则 set_extension(\"zip\")；parent() 存在则 ⚠ DirBuilder::recursive(true).mode(0o777).create(parent)（Err→返回）；④ RelayManager::snapshot_sanitized + transition_journal::read + router_transition_in_progress + <审计会话> + verify_invariants_with_depth + list_codex_db_holder_processes + transition_journal::recent_failure(86400s=1 天窗口)；⑤ ZipWriter::new(Cursor(Vec)) 内存建包：add_text summary.md（\"%# AiMaMi \" 头）→ 7×add_json（router/relay-state-redacted.json、router/transition-journal.json、router/router-events.jsonl、router/invariants.json、router/diagnostic-report.json、logs/health.json …）→ read_tail_text×2 → add_codex_files → collect_router_fixture → ZipWriter::finish（Err→closure 映射）；⑥ publish_debug_bundle 写盘 ⚠；⑦ 组装返回 {path, file_name(默认 \"AiMaMi-debug-bundle.zip\"), summary(format! TransitionTarget Debug), target_mode(TransitionTarget Debug), bytes, has_issues=诊断有问题||过渡失败||invariant 问题||recent_failure 存在}。文本一律经 redact_text_inner/redact_text 脱敏（×9）。声明串：\"This bundle is read-only: collecting it does not stop Codex, repair files, write probes or open Codex databases in read-write mode.\"——3 处 SQLite 打开实测均 0x8001 只读，与声明一致。",
    "core::debug_bundle::publish_debug_bundle(target, bytes) -> Result<u64,String> — ① 用 zip crate 回读校验（EOCD/EOCD64/CDFH 全部错误串）→ Err \"validate debug bundle failed: {}\"；② 逐条目校验 → \"validate debug bundle entry #{} failed: {}\" / \"read debug bundle entry {} during validation failed: {}\"；③ 必需条目缺失 → \"validate debug bundle failed: missing required entries: {joined}\"；④ ⚠ atomic_write::write_atomic_report(target, bytes) → Err \"publish debug bundle to {path} failed: {err}\"；⑤ Publication::acknowledge + fs::metadata → len != expected → Err \"published debug bundle size mismatch: expected={} actual={}\"；⑥ Ok(len)。"
  ],
  "terminus": {
    "owner_chain": [
      "async 0x1001ba880 → spawn_blocking → BlockingTask::poll 0x1009baed0/0x1009ca140 → core::debug_bundle::export_debug_bundle@0x100b98620 → publish_debug_bundle@0x100ba7030",
      "core::debug_bundle::export_debug_bundle(out_path?, app_state, …) -> Result<DebugBundlePayload, String> — 诊断包导出总编排（31711B/4116 行，lane 内最大）：① CodexPaths::resolve_codex_home → from_home → ⚠ ensure_directories；② all_codex_state_dbs / CodexRuntimeContext::resolve_inner / resolve_codex_state_db / with_state_db_override 定位 DB；③ 目标路径：用户路径若扩展名为 zip（大小写不敏感）原样，否则 set_extension(\"zip\")；parent() 存在则 ⚠ DirBuilder::recursive(true).mode(0o777).create(parent)（Err→返回）；④ RelayManager::snapshot_sanitized + transition_journal::read + router_transition_in_progress + <审计会话> + verify_invariants_with_depth + list_codex_db_holder_processes + transition_journal::recent_failure(86400s=1 天窗口)；⑤ ZipWriter::new(Cursor(Vec)) 内存建包：add_text summary.md（\"%# AiMaMi \" 头）→ 7×add_json（router/relay-state-redacted.json、router/transition-journal.json、router/router-events.jsonl、router/invariants.json、router/diagnostic-report.json、logs/health.json …）→ read_tail_text×2 → add_codex_files → collect_router_fixture → ZipWriter::finish（Err→closure 映射）；⑥ publish_debug_bundle 写盘 ⚠；⑦ 组装返回 {path, file_name(默认 \"AiMaMi-debug-bundle.zip\"), summary(format! TransitionTarget Debug), target_mode(TransitionTarget Debug), bytes, has_issues=诊断有问题||过渡失败||invariant 问题||recent_failure 存在}。文本一律经 redact_text_inner/redact_text 脱敏（×9）。声明串：\"This bundle is read-only: collecting it does not stop Codex, repair files, write probes or open Codex databases in read-write mode.\"——3 处 SQLite 打开实测均 0x8001 只读，与声明一致。",
      "core::debug_bundle::export_debug_bundle::{{closure}} — ZipWriter::finish 错误映射：ZipError → Err(format!(\"…{}\", e))。纯函数。",
      "core::debug_bundle::export_debug_bundle::{{closure}} — 文件名 UTF-8 校验：str::from_utf8(file_name) → Option<&str>（非 UTF-8 时回退默认名）。纯函数。",
      "core::debug_bundle::publish_debug_bundle(target, bytes) -> Result<u64,String> — ① 用 zip crate 回读校验（EOCD/EOCD64/CDFH 全部错误串）→ Err \"validate debug bundle failed: {}\"；② 逐条目校验 → \"validate debug bundle entry #{} failed: {}\" / \"read debug bundle entry {} during validation failed: {}\"；③ 必需条目缺失 → \"validate debug bundle failed: missing required entries: {joined}\"；④ ⚠ atomic_write::write_atomic_report(target, bytes) → Err \"publish debug bundle to {path} failed: {err}\"；⑤ Publication::acknowledge + fs::metadata → len != expected → Err \"published debug bundle size mismatch: expected={} actual={}\"；⑥ Ok(len)。"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>",
      "<内部存储>",
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::export_debug_bundle: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: export_debug_bundle: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### export_session_markdown

```json
{
  "command": "export_session_markdown",
  "module": "sessions-analytics-models",
  "request_keys": [
    "sessionId",
    "targetPath"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "sessionId",
      "targetPath"
    ],
    "backend_request_keys": [
      "sessionId",
      "targetPath"
    ],
    "previous_census_keys": [
      "sessionId",
      "targetPath"
    ],
    "correction_kind": null,
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[\"sessionId\", \"targetPath\"]"
  },
  "frontend_trigger": {
    "routes": [
      "sessions"
    ],
    "trigger": {
      "type": "onClick（下拉菜单项 26184）",
      "element": null,
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "下拉菜单项「导出完整对话」→o.exportOne.mutate(v)；详情路径 k.exportOne.mutate(G)；mutation u（hook 返回 exportOne: u @904）",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "disabled: !Bi(v) || o.exportOne.isPending",
      "mutationFn: if (!Bi(y)) throw exportUnavailable",
      "保存对话框取消: if (!x) return null;",
      "if (!w.success) throw new Error(w.message);"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "exportSessionMarkdown",
      "arg_keys": [
        "sessionId",
        "targetPath"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 71,
        "mode": "respond_async_serialized",
        "site": "0x1008c4e37",
        "target": "0x100838a70"
      }
    ],
    "interface_form": "ras@0x1008c4e37→0x100838a70",
    "async_body_ea": "0x1001b4ad0",
    "poll_body_eas": [
      "0x1009b9760"
    ],
    "async_body_eas": [
      "0x1001b4ad0"
    ],
    "poll_entry_eas": [
      "0x10025abd0"
    ]
  },
  "owner_ea": [
    "0x10073bc80",
    "0x10073d170",
    "0x1001b4ad0",
    "0x1009b9760",
    "0x100838a70",
    "0x10025abd0"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<SessionExportPayload{sessionId,targetPath,fileName,bytes}>",
    "observed_contract": [
      "export::export_session_markdown(codex_home, id, target): load_single_session → 目标 _set_extension('md') → HistoryInventory::load+plan(校验历史引用完整) → write_export_markdown_stream(atomic) → metadata 校验",
      "export_session_markdown 闭包: 扩展名 from_utf8 错误→CoreError",
      "**`export_session_markdown`**（`{sessionId, targetPath}`；⚠ 写文件）\n- `load_single_session`（官方 `thread/read`，失败回退只读）→ 目标 `_set_extension(\"md\")` → `HistoryInventory::load`+`plan` 校验历史引用完整（循环/层数/缺失 → Err，错误串见 §5.5）→ `write_export_markdown_stream`（join 行 + 原子写）→ metadata 校验。\n- 返回 `SessionExportPayload{sessionId, targetPath, fileName, bytes}`。\n\n",
      "| `export_session_markdown` | respond_async_serialized / 0x1008c4e37 | 0x1001b4ad0 | 未登记 | `core::sessions::export::export_session_markdown`@0x10073bc80 | ok h5d1789…@0x100bf5e60 | B |",
      "| `export_session_markdown` | L758（原生 save 对话框 `sO` 取路径后） | 前置 guard `!Bi(y)` → throw `sessions.exportUnavailable`（`Bi` 的判定条件未在本册核实） |",
      "| 写用户目录 | `sessions::export::export_sessions_batch`@0x100739430 / `export_session_markdown`@0x10073bc80 / `write_export_markdown_stream`@0x10073df10 | 写 markdown/jsonl（原子写） | 历史引用完整性校验 |",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::sessions::export::export_session_markdown"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)",
      "export_session_markdown 闭包: 扩展名 from_utf8 错误→CoreError",
      "**`export_session_markdown`**（`{sessionId, targetPath}`；⚠ 写文件）\n- `load_single_session`（官方 `thread/read`，失败回退只读）→ 目标 `_set_extension(\"md\")` → `HistoryInventory::load`+`plan` 校验历史引用完整（循环/层数/缺失 → Err，错误串见 §5.5）→ `write_export_markdown_stream`（join 行 + 原子写）→ metadata 校验。\n- 返回 `SessionExportPayload{sessionId, targetPath, fileName, bytes}`。\n\n"
    ]
  },
  "side_effects": [
    "⚠ 写 .md 文件(atomic)",
    "无",
    "see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope",
    "export::export_session_markdown(codex_home, id, target): load_single_session → 目标 _set_extension('md') → HistoryInventory::load+plan(校验历史引用完整) → write_export_markdown_stream(atomic) → metadata 校验"
  ],
  "terminus": {
    "owner_chain": [
      "core::sessions::export::export_session_markdown@0x10073bc80",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::sessions::export::export_session_markdown",
      "export::export_session_markdown(codex_home, id, target): load_single_session → 目标 _set_extension('md') → HistoryInventory::load+plan(校验历史引用完整) → write_export_markdown_stream(atomic) → metadata 校验",
      "export_session_markdown 闭包: 扩展名 from_utf8 错误→CoreError"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::export_session_markdown: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: export_session_markdown: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### export_sessions_batch

```json
{
  "command": "export_sessions_batch",
  "module": "sessions-analytics-models",
  "request_keys": [
    "ids",
    "targetDir",
    "format"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "ids",
      "targetDir",
      "format"
    ],
    "backend_request_keys": [
      "ids",
      "targetDir",
      "format"
    ],
    "previous_census_keys": [
      "ids",
      "targetDir",
      "format"
    ],
    "correction_kind": null,
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[\"ids\", \"targetDir\", \"format\"]"
  },
  "frontend_trigger": {
    "routes": [
      "sessions"
    ],
    "trigger": {
      "type": "菜单项 onClick → 原生目录选择",
      "element": "会话 → 选中工具栏 → 批量导出",
      "i18n": [
        "sessions.batchExportPickDir",
        "sessions.batchExportSuccess"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "菜单项 → exportBatch.mutate → 原生目录选择 → Be.exportSessionsBatch(ids, path, format)。",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "选中集合非空才显示工具栏",
      "菜单触发按钮在 mutation pending 时禁用",
      "目录选择须返回非空字符串"
    ],
    "terminal": {
      "dispatcher": "桌面 ce→gn，浏览器 ce→vg；浏览器分支仅作 mock 证据。",
      "wrapper": "Ve.exportSessionsBatch",
      "arg_keys": [
        "ids",
        "targetDir",
        "format"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 56,
        "mode": "respond_async_serialized",
        "site": "0x1008c431e",
        "target": "0x100839870"
      }
    ],
    "interface_form": "ras@0x1008c431e→0x100839870",
    "async_body_ea": "0x1001704e0",
    "poll_body_eas": [
      "0x1009c1480"
    ],
    "async_body_eas": [
      "0x1001704e0"
    ],
    "poll_entry_eas": [
      "0x100263d10"
    ]
  },
  "owner_ea": [
    "0x100739430",
    "0x1001704e0",
    "0x1009c1480",
    "0x100839870",
    "0x100263d10"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<SessionBatchExportPayload{directory,exported:[{sessionId,fileName,path,bytes}],failed}>",
    "observed_contract": [
      "export::export_sessions_batch(codex_home, ids, dir): dir _create → load_sessions_internal/list_workspace_threads/assemble_app_server_sessions 定位会话 → 每会话 export_session_markdown + write_atomic_stream(临时文件→rename) → SessionBatchExportedFile{sessionId,fileName,path,bytes}; 'jsonl' 原始导出分支",
      "**`export_sessions_batch`**（`{ids, targetDir, format}`；⚠ 写文件）\n- `DirBuilder::_create(dir)` → 定位会话（官方列表；失败 warn 回退只读）→ 每会话 `export_session_markdown` + `write_atomic_stream`（临时文件→rename）；`format` 含 `jsonl` 走原始导出分支。\n- 会话不存在 / 写失败 → `failed` 项；返回 `SessionBatchExportPayload{directory, exported[{sessionId,fileName,path,bytes}], failed}`。\n\n",
      "| `export_sessions_batch` | respond_async_serialized / 0x1008c431e | 0x1001704e0 | 0x1009c1480 | `core::sessions::export::export_sessions_batch`@0x100739430 | ok h6b9ebe…@0x100bf6090 | A |",
      "| `export_sessions_batch` | L784（批量导出，先选目录） | guard `!x \\|\\| typeof x!=\"string\" ? null : invoke`（目录未选不调用） |",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::sessions::export::export_sessions_batch"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)",
      "**`export_sessions_batch`**（`{ids, targetDir, format}`；⚠ 写文件）\n- `DirBuilder::_create(dir)` → 定位会话（官方列表；失败 warn 回退只读）→ 每会话 `export_session_markdown` + `write_atomic_stream`（临时文件→rename）；`format` 含 `jsonl` 走原始导出分支。\n- 会话不存在 / 写失败 → `failed` 项；返回 `SessionBatchExportPayload{directory, exported[{sessionId,fileName,path,bytes}], failed}`。\n\n"
    ]
  },
  "side_effects": [
    "⚠ 写文件到用户目录(atomic 写, 不覆盖系统路径)",
    "see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope",
    "export::export_sessions_batch(codex_home, ids, dir): dir _create → load_sessions_internal/list_workspace_threads/assemble_app_server_sessions 定位会话 → 每会话 export_session_markdown + write_atomic_stream(临时文件→rename) → SessionBatchExportedFile{sessionId,fileName,path,bytes}; 'jsonl' 原始导出分支"
  ],
  "terminus": {
    "owner_chain": [
      "core::sessions::export::export_sessions_batch@0x100739430",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::sessions::export::export_sessions_batch",
      "export::export_sessions_batch(codex_home, ids, dir): dir _create → load_sessions_internal/list_workspace_threads/assemble_app_server_sessions 定位会话 → 每会话 export_session_markdown + write_atomic_stream(临时文件→rename) → SessionBatchExportedFile{sessionId,fileName,path,bytes}; 'jsonl' 原始导出分支"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::export_sessions_batch: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: export_sessions_batch: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### focus_main_window

```json
{
  "command": "focus_main_window",
  "module": "system-run-platform",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "no_payload"
  },
  "frontend_trigger": {
    "routes": [
      "shared-shell"
    ],
    "trigger": {
      "type": "div onClick（全屏覆盖层）+ 直调（deeplink 处理器）",
      "detail": "全局悬浮条 onClick 进入主窗口，覆盖层分支未配置专属错误提示"
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "全局悬浮条 onClick 进入主窗口，覆盖层分支未配置专属错误提示",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "focusMainWindow",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 125,
        "mode": "direct_closure",
        "site": "0x1008c6f88",
        "target": "0x1008d2aa0"
      }
    ],
    "interface_form": "dc@0x1008c6f88→0x1008d2aa0",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x10039e580",
    "0x1008d2aa0"
  ],
  "return_dto": {
    "shape": "Unit; main-window focus message; send error discarded",
    "observed_contract": [
      "send_user_message(main 窗口 focus 消息)；Err→drop",
      "dispatcher 同步命令闭包 `focus_main_window`：StateManager::try_get(AppHandle)→CommandArg::from_command→调用 commands::hotspot::focus_main_window(app)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "| `focus_main_window` | direct_closure | @0x10039e580 | index L47、L55 useEffect（guards `d || b !== r.current`、`if (!d)`、`aimami://` 前缀预检） | `send_user_message`（main 窗口 focus） | Err → drop |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "send_user_message(main 窗口 focus 消息)；Err→drop",
      "dispatcher 同步命令闭包 `focus_main_window`：StateManager::try_get(AppHandle)→CommandArg::from_command→调用 commands::hotspot::focus_main_window(app)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ]
  },
  "side_effects": [
    "UI：主窗口置焦",
    "见被调命令"
  ],
  "terminus": {
    "owner_chain": [
      "commands::hotspot::focus_main_window@0x10039e580",
      "send_user_message(main 窗口 focus 消息)；Err→drop",
      "dispatcher 同步命令闭包 `focus_main_window`：StateManager::try_get(AppHandle)→CommandArg::from_command→调用 commands::hotspot::focus_main_window(app)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::focus_main_window: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: focus_main_window: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### force_kill_codex

```json
{
  "command": "force_kill_codex",
  "module": "system-run-platform",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "no_payload"
  },
  "frontend_trigger": {
    "routes": [
      "maintenance"
    ],
    "trigger": {
      "type": "onAction（维护页动作卡按钮，动作运行器 _ 包裹）",
      "element": null,
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "动作卡 onAction→_(\"forceKill\", () => k.mutateAsync())→k.mutationFn→D.forceKillCodex()",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "_(\"forceKill\", …) 动作运行器统一 busy/loading 守卫",
      "onSuccess: if (o.killedCount === 0) 走 forceKillNone 分支"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "forceKillCodex",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 79,
        "mode": "direct_closure",
        "site": "0x1008c5335",
        "target": "0x1008c83e0"
      }
    ],
    "interface_form": "dc@0x1008c5335→0x1008c83e0",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x1004e7d90",
    "0x1008c83e0"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<ForceCloseResult>",
    "observed_contract": [
      "⚠ CodexMutationGate::lock(\"force closing the ChatGPT desktop app\") → CodexProcessLifecycle::force_close_all → CoreEnvelope::ok(ForceCloseResult)",
      "dispatcher 同步命令闭包 `force_kill_codex`：StateManager::try_get(CodexMutationGate)→CommandArg::from_command→调用 commands::system::force_kill_codex→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "| `force_kill_codex` | direct_closure | @0x1004e7d90 | maintenance-page L27 mutationFn；`()` | `CodexMutationGate::lock(\"force closing the ChatGPT desktop app\")` → `CodexProcessLifecycle::force_close_all` → `CoreEnvelope::ok(ForceCloseResult)` | ⚠ SIGKILL 全部 Codex/ChatGPT 相关进程（§8） |",
      "| **SIGKILL 外部进程** | `force_kill_targets`（+`FilterMap::next` @0x1004a2e70）、`kill_codex_processes_until_clear`、`quiesce_codex_transition_targets`、`enforce_codex_quiet_window_with`、`CodexProcessLifecycle::{force_close_all, prepare_transition}`、`CodexTransitionFence::{acquire_with_policy, finish}`、围栏线程体 | 入口命令 `force_kill_codex`；切换/路由过渡链（B1/B2） |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "dispatcher 同步命令闭包 `force_kill_codex`：StateManager::try_get(CodexMutationGate)→CommandArg::from_command→调用 commands::system::force_kill_codex→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ]
  },
  "side_effects": [
    "⚠ 破坏性：SIGKILL 全部 Codex/ChatGPT 相关进程（经 force_close_all→kill_codex_processes_until_clear→kill(pid,9)）",
    "见被调命令",
    "⚠ dispatcher 同步命令闭包 `force_kill_codex`：StateManager::try_get(CodexMutationGate)→CommandArg::from_command→调用 commands::system::force_kill_codex→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
  ],
  "terminus": {
    "owner_chain": [
      "commands::system::force_kill_codex@0x1004e7d90",
      "⚠ CodexMutationGate::lock(\"force closing the ChatGPT desktop app\") → CodexProcessLifecycle::force_close_all → CoreEnvelope::ok(ForceCloseResult)",
      "dispatcher 同步命令闭包 `force_kill_codex`：StateManager::try_get(CodexMutationGate)→CommandArg::from_command→调用 commands::system::force_kill_codex→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::force_kill_codex: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: force_kill_codex: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### get_account_reset_credit_history

```json
{
  "command": "get_account_reset_credit_history",
  "module": "accounts",
  "request_keys": [
    "accountKey",
    "cursor"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "accountKey",
      "cursor"
    ],
    "backend_request_keys": [
      "accountKey",
      "cursor"
    ],
    "previous_census_keys": [
      "accountKey",
      "cursor"
    ],
    "correction_kind": null,
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[\"accountKey\", \"cursor\"]"
  },
  "frontend_trigger": {
    "routes": [
      "accounts"
    ],
    "trigger": {
      "type": "details onToggle + useInfiniteQuery + 分页/重试 onClick",
      "element": "账号 → Codex 账号行 → 重置卡历史",
      "i18n": [
        "accounts.resetCards.history",
        "accounts.resetCards.more"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event+auto_query_or_effect",
      "basis": "打开重置卡弹层并展开历史 → Bn/Wn query → Ve.getAccountResetCreditHistory；更多/重试触发同一 query。",
      "user_action": true,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "历史折叠块展开 x 时挂载",
      "b=弹层已打开且账号行启用且页面活跃",
      "有下一页才显示按钮，查询中禁用"
    ],
    "terminal": {
      "dispatcher": "桌面 ce→gn，浏览器 ce→vg；浏览器分支仅作 mock 证据。",
      "wrapper": "Ve.getAccountResetCreditHistory",
      "arg_keys": [
        "accountKey",
        "cursor"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 58,
        "mode": "respond_async_serialized",
        "site": "0x1008c4435",
        "target": "0x10083b410"
      }
    ],
    "interface_form": "ras@0x1008c4435→0x10083b410",
    "async_body_ea": "0x1001d6be0",
    "poll_body_eas": [
      "0x1009c6680"
    ],
    "async_body_eas": [
      "0x1001d6be0"
    ],
    "poll_entry_eas": [
      "0x100262920"
    ]
  },
  "owner_ea": [
    "0x1005600b0",
    "0x1001d6be0",
    "0x1009c6680",
    "0x10083b410",
    "0x100262920"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<ResetCreditHistoryPayload{events,next_cursor}>",
    "observed_contract": [
      "fetch_history(ctx, cursor)->Result<ResetCreditHistoryPayload>: GET …/wham/rate-limit-reset-credits/history → events{occurred_at,…} + next_cursor 分页；caller: 0x1009c6877",
      "| `get_account_reset_credit_history` | `Te.getAccountResetCreditHistory`（`accountKey`, `cursor`）；`queryFn` | respond_async_serialized · `0x10083b410` | `0x1009c6680` | `core::account_reset_credits::fetch_history` `0x1005600b0` | A- |",
      "commands::account_reset_credits::request_context → core::account_reset_credits::fetch_history"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)"
    ]
  },
  "side_effects": [
    "see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope"
  ],
  "terminus": {
    "owner_chain": [
      "core::account_reset_credits::fetch_history@0x1005600b0",
      "commands::account_reset_credits::request_context → core::account_reset_credits::fetch_history",
      "fetch_history(ctx, cursor)->Result<ResetCreditHistoryPayload>: GET …/wham/rate-limit-reset-credits/history → events{occurred_at,…} + next_cursor 分页；caller: 0x1009c6877"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::get_account_reset_credit_history: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: get_account_reset_credit_history: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### get_account_reset_credits

```json
{
  "command": "get_account_reset_credits",
  "module": "accounts",
  "request_keys": [
    "accountKey"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "accountKey"
    ],
    "backend_request_keys": [
      "accountKey"
    ],
    "previous_census_keys": [
      "accountKey"
    ],
    "correction_kind": null,
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[\"accountKey\"]"
  },
  "frontend_trigger": {
    "routes": [
      "accounts"
    ],
    "trigger": {
      "type": "useQuery.queryFn",
      "element": "hook 内 In(async (t)=>(await Te.getAccountResetCredits(t)).data)@2371",
      "i18n": [
        "accounts.resetCreditsUnknown",
        "accounts.resetCreditsAvailable"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_mount_or_effect",
      "basis": "2371 queryFn 自动查询；展示层 Hn 卡片（2410-2462）仅消费数据",
      "user_action": false,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "ws(t, s && a != null && Number.isSafeInteger(a) && a > 0)（重置卡显示数据启用条件）",
      "b = o && !t && s（Hn 卡片 disabled/active 组合，渲染层）",
      "T = !m && !!(h.data?.credits.some(urgent))（紧急态渲染计算）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "getAccountResetCredits",
      "arg_keys": [
        "accountKey"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 21,
        "mode": "async_runtime_spawn_direct",
        "site": "0x1008c276b",
        "target": "0x1006194b0"
      }
    ],
    "interface_form": "arsd@0x1008c276b→0x1006194b0",
    "async_body_ea": "0x1001e7e20",
    "poll_body_eas": [
      "0x1009bba30"
    ],
    "async_body_eas": [
      "0x1001e7e20"
    ],
    "poll_entry_eas": [
      "0x1002651c0"
    ]
  },
  "owner_ea": [
    "0x10055f9a0",
    "0x1001e7e20",
    "0x1009bba30",
    "0x1006194b0",
    "0x1002651c0"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<ResetCreditsPayload> parsed from credits/status/available/expires_at",
    "observed_contract": [
      "fetch_credits(ctx)->Result<ResetCreditsPayload>: fetch_json GET https://chatgpt.com/backend-api/wham/rate-limit-reset-credits → 解 credits{status, available, expires_at, events, next_cursor} → driftsort；caller: 0x1009bbc12",
      "| `get_account_reset_credits` | `Te.getAccountResetCredits`（`accountKey`） | async_runtime_spawn_direct · `0x1006194b0` | `0x1009bba30` | `core::account_reset_credits::fetch_credits` `0x10055f9a0` | A- |",
      "commands::account_reset_credits::request_context → core::account_reset_credits::fetch_credits"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)"
    ]
  },
  "side_effects": [
    "see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope"
  ],
  "terminus": {
    "owner_chain": [
      "core::account_reset_credits::fetch_credits@0x10055f9a0",
      "commands::account_reset_credits::request_context → core::account_reset_credits::fetch_credits",
      "fetch_credits(ctx)->Result<ResetCreditsPayload>: fetch_json GET https://chatgpt.com/backend-api/wham/rate-limit-reset-credits → 解 credits{status, available, expires_at, events, next_cursor} → driftsort；caller: 0x1009bbc12"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::get_account_reset_credits: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: get_account_reset_credits: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### get_antigravity_applied_enhancements

```json
{
  "command": "get_antigravity_applied_enhancements",
  "module": "antigravity",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "no_payload"
  },
  "frontend_trigger": {
    "routes": [
      "accounts"
    ],
    "trigger": {
      "type": "useQuery 自动 + 2s refetchInterval",
      "element": null,
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_mount_or_effect",
      "basis": "useQuery [\"antigravity\",\"desktop-applied\"] queryFn→Re.desktopMode()→Ge(\"get_antigravity_applied_enhancements\")",
      "user_action": false,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "enabled: a（不满足不查询）",
      "refetchInterval: a ? 2e3 : !1（仅启用时 2 秒轮询）",
      "n.throwIfAborted() 前后各一次（3202/3205）"
    ],
    "terminal": {
      "dispatcher": "Ge",
      "wrapper": "desktopMode",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 14,
        "mode": "direct_command_fn",
        "site": "0x1008c1dfb",
        "target": "0x100a1c990"
      }
    ],
    "interface_form": "dcf@0x1008c1dfb→0x100a1c990",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x10039a6e0",
    "0x100a1c990"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<DesktopModeState{mode,applied}>",
    "observed_contract": [
      "enhancements::Controller::mode_state: 双锁读 → DesktopModeState{mode, applied} 或 None",
      "commands::antigravity::get_antigravity_applied_enhancements: 读 Controller::mode_state → CoreEnvelope::ok；Err 原样返回（不包 envelope）",
      "### 3.7 `get_antigravity_applied_enhancements` 与热点配额\n\n- `get_antigravity_applied_enhancements` 0x100a1c990：`Controller::mode_state` → `CoreEnvelope::ok(DesktopModeState{mode, applied})`；Err 原样返回不包 envelope。启动期 caller=`run::{closure}`@0x1008c08c0。\n- `publish_hotspot_quota` 0x100a1c7c0：写 AppState+232 `OnceBox<Mutex>` 的 4 字节 HotspotQuota 状态；值变（五小时/周两窗口 presence + 值比对）→ `hotspot::notify_display_changed(antigravity_active)`；锁 poisoned→直接返回。\n- `hotspot::cached_antigravity_quota` 0x10039f7f0：`StateManager::try_get` 缺 State → `panic(\"#state() called before manage()\")`；状态字节==2→`Some`。\n",
      "| `get_antigravity_applied_enhancements` | `Re.desktopMode` | `[]` | `direct_command_fn` @0x1008c1dfb | `commands::antigravity::get_antigravity_applied_enhancements` **0x100a1c990**（同步） | — | `Controller::mode_state` 0x10039a6e0 → `DesktopModeState{mode,applied}` | ipc-contracts ✓ |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "enhancements::Controller::mode_state: 双锁读 → DesktopModeState{mode, applied} 或 None",
      "commands::antigravity::get_antigravity_applied_enhancements: 读 Controller::mode_state → CoreEnvelope::ok；Err 原样返回（不包 envelope）"
    ]
  },
  "side_effects": [
    "无",
    "enhancements::Controller::mode_state: 双锁读 → DesktopModeState{mode, applied} 或 None"
  ],
  "terminus": {
    "owner_chain": [
      "Controller::mode_state@0x10039a6e0 → DesktopModeState{mode,applied}",
      "enhancements::Controller::mode_state: 双锁读 → DesktopModeState{mode, applied} 或 None",
      "commands::antigravity::get_antigravity_applied_enhancements: 读 Controller::mode_state → CoreEnvelope::ok；Err 原样返回（不包 envelope）"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::get_antigravity_applied_enhancements: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: get_antigravity_applied_enhancements: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### get_antigravity_local_usage

```json
{
  "command": "get_antigravity_local_usage",
  "module": "antigravity",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "missing_ipc_row"
  },
  "frontend_trigger": {
    "routes": [
      "accounts"
    ],
    "trigger": {
      "type": "Dialog.Trigger + useQuery + 自动/refetch",
      "element": "账号 → Antigravity → 本机用量弹框",
      "i18n": [
        "agyUsage.entry",
        "agyUsage.title"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event+auto_query_or_effect",
      "basis": "原生用量入口 → mi.open → Mo 查询/跨日重拉 → Eo → ua=gn。",
      "user_action": true,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "非活动页禁用入口",
      "active 与 open 同时成立才挂子组件",
      "非 Tauri 抛 ANTIGRAVITY_USAGE_DESKTOP"
    ],
    "terminal": {
      "dispatcher": "经 ua=gn 直接 Tauri。",
      "wrapper": null,
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 7,
        "mode": "async_runtime_spawn_direct",
        "site": "0x1008c15ea",
        "target": "0x10061cac0"
      }
    ],
    "interface_form": "arsd@0x1008c15ea→0x10061cac0",
    "async_body_ea": null,
    "poll_body_eas": [
      "0x1009b9040"
    ],
    "async_body_eas": [
      "0x10019daa0"
    ],
    "poll_entry_eas": [
      "0x100258da0"
    ]
  },
  "owner_ea": [
    "0x100646b70",
    "0x10061cac0",
    "0x10019daa0",
    "0x100258da0"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<usage::Snapshot{capturedAt,databases,plannerSteps,checkpoints,threads,projects,verifiedCalls,sourceSessions,assignedSessions,unresolvedCalls,buckets}>",
    "observed_contract": [
      "usage::daily::Reports::read_page: 读一页日报（OnceLock 初始化）；ANTIGRAVITY_USAGE_BUSY/READ",
      "### 3.6 `get_antigravity_local_usage`\n\n```\n阻塞体 0x1009b9040: dirs::home_dir → usage::daily::Reports::read_page 0x100646b70 → CoreEnvelope::ok\n```\n\n- `Reports::read_page`（OnceLock 初始化）→ `scan` → `read_incremental` 0x1004a6c90（84KB 最大函数之一）→ `VerifiedUsage::into_summary` → `Snapshot`。错误 `ANTIGRAVITY_USAGE_BUSY / READ`。\n- 返回 `usage::Snapshot{capturedAt, databases, plannerSteps, checkpoints, threads, projects, verifiedCalls, sourceSessions, assignedSessions, unresolvedCalls, buckets[]}`；`UsageBucket{day, thread, model, calls, input, cache, thinking, output}`。\n- 只读（见 §5.4）。\n",
      "| `get_antigravity_local_usage` | accounts-workspace 的本机用量面板 | 无参数 | `async_runtime_spawn_direct` @0x1008c15ea | async 体 **0x10019daa0** | `BlockingTask::poll` **0x1009b9040** | `usage::daily::Reports::read_page` 0x100646b70 | ✗ 漏登记 |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "usage::daily::Reports::read_page: 读一页日报（OnceLock 初始化）；ANTIGRAVITY_USAGE_BUSY/READ"
    ]
  },
  "side_effects": [
    "无（只读）",
    "usage::daily::Reports::read_page: 读一页日报（OnceLock 初始化）；ANTIGRAVITY_USAGE_BUSY/READ"
  ],
  "terminus": {
    "owner_chain": [
      "usage::daily::Reports::read_page@0x100646b70",
      "usage::daily::Reports::read_page: 读一页日报（OnceLock 初始化）；ANTIGRAVITY_USAGE_BUSY/READ"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::get_antigravity_local_usage: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: get_antigravity_local_usage: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### get_autostart_state

```json
{
  "command": "get_autostart_state",
  "module": "supplementary",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "no_payload",
    "typed_contract": {
      "args": {}
    },
    "defaults": {
      "settings unreadable": "userConfigured=false"
    }
  },
  "frontend_trigger": {
    "routes": [
      "settings"
    ],
    "trigger": {
      "type": "useQuery.queryFn",
      "element": "L = je({queryKey:[\"autostart-state\"], queryFn: ()=>P.getAutostartState()})@144",
      "i18n": [
        "settings.autostart",
        "settings.autostartDesc"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_mount_or_effect",
      "basis": "settings 页 mount 即查询（144 无 enabled 条件，无条件自动）",
      "user_action": false,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "Switch checked = L.data?.data.enabled ?? !1（数据绑定渲染）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "getAutostartState",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 25,
        "mode": "direct_command_fn",
        "site": "0x1008c2b27",
        "target": "0x1004eeb40"
      },
      {
        "dispatcher_table_row": 26,
        "mode": "respond_direct",
        "site": "0x1008c2c23",
        "target": "0x100836620"
      },
      {
        "dispatcher_table_row": 27,
        "mode": "respond_direct",
        "site": "0x1008c2c51",
        "target": "0x100842330"
      }
    ],
    "interface_form": "dcf@0x1008c2b27→0x1004eeb40(+rd×2)",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x1004ee980",
    "0x1004eeb40",
    "0x100836620",
    "0x100842330"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<AutostartState{enabled:bool,userConfigured:bool}>",
    "observed_contract": [
      "commands::autostart::read_enabled(app) -> Result<bool, String> — app.state::<tauri_plugin_autostart::AutoLaunchManager>()（缺失 → panic，panic 载荷为类型名 \"tauri_plugin_autostart::AutoLaunchManager\" 41 字节）→ AutoLaunchManager::is_enabled() → Ok(bool)；Err(e) → format!(\"query autostart state failed: {}\", e)。只读。",
      "direct_command_fn: get_autostart_state",
      "### 7.1 `get_autostart_state`\n\n- dispatcher：`direct_command_fn`@0x1008c2b27（+2 个 `respond_direct` 应答分支）→ `commands::autostart::get_autostart_state`@0x1004eeb40。入参：无。\n- 出参：`CoreEnvelope<AutostartState{enabled, userConfigured}>`；`enabled` = `read_enabled()` 回读的 OS 实际状态；`userConfigured` = `settings.autostart_preference != 2`（settings 读失败 → 默认设置 → `false`）。`Repository` 锁 poisoned → Err。只读。\n",
      "| 6 | autostart 设置字段 | S2：`autostart_preference` u8 三态（2 / 1 / 0） | dim4-gap D1/D2：`autostart_enabled: Option<bool>`（`BYTE3 != 2` 判 Some） | 同一字节（`CodexMateSettings+144` BYTE3）的两种编码描述；**三态状态机以 S2 为准**（raw 订正节点已对照 `set_autostart_enabled` / `get_autostart_state` / `apply_default` 伪代码复核）。两者均无 serde 键名字面量证据，持久化键名 **Unknown** |",
      "get_autostart_state 先查系统状态，失败直接返回错误。插件状态缺失进入 panic 路径。设置读取失败时第二个布尔值为 false，成功时取偏好 != 2，显式关闭也为 true。",
      "get_autostart_state 返回 CoreEnvelope<AutostartState>。0x1004eef29 序列化首字节 enabled，0x1004eef69 序列化 a1+1 的 userConfigured，键位于 0x1019b8b77，14 字节。"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "Err(String) \"query autostart state failed: {}\"",
      "{\"read_enabled\":\"AutoLaunchManager::is_enabled Err → String; missing plugin state → panic '#state() called before manage()'\",\"repository\":\"poisoned lock: another task failed inside… (41B, Mutex poisoned)\"}",
      "commands::autostart::read_enabled(app) -> Result<bool, String> — app.state::<tauri_plugin_autostart::AutoLaunchManager>()（缺失 → panic，panic 载荷为类型名 \"tauri_plugin_autostart::AutoLaunchManager\" 41 字节）→ AutoLaunchManager::is_enabled() → Ok(bool)；Err(e) → format!(\"query autostart state failed: {}\", e)。只读。"
    ]
  },
  "side_effects": [
    "read only",
    "commands::autostart::read_enabled(app) -> Result<bool, String> — app.state::<tauri_plugin_autostart::AutoLaunchManager>()（缺失 → panic，panic 载荷为类型名 \"tauri_plugin_autostart::AutoLaunchManager\" 41 字节）→ AutoLaunchManager::is_enabled() → Ok(bool)；Err(e) → format!(\"query autostart state failed: {}\", e)。只读。"
  ],
  "terminus": {
    "owner_chain": [
      "direct_command_fn → commands::autostart::get_autostart_state@0x1004eeb40（read_enabled@0x1004ee980）",
      "commands::autostart::read_enabled(app) -> Result<bool, String> — app.state::<tauri_plugin_autostart::AutoLaunchManager>()（缺失 → panic，panic 载荷为类型名 \"tauri_plugin_autostart::AutoLaunchManager\" 41 字节）→ AutoLaunchManager::is_enabled() → Ok(bool)；Err(e) → format!(\"query autostart state failed: {}\", e)。只读。",
      "direct_command_fn: get_autostart_state"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion",
    "Per-source residual notes remain in static_supplements; runtime scheduling, callback delivery and non-contract library internals do not by themselves require a new live IDA command task."
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::get_autostart_state: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: get_autostart_state: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。",
    "accepted_unknown: get_autostart_state /static_supplements/0/unresolved: [\"返回体第二个布尔值的序列化字段名待核。\", \"实际登录启动效果未验证。\", \"原始设置记录第54行现值哈希与第154行登记值不同，前端原件与格式化文件哈希已复核。\"]",
    "accepted_unknown: get_autostart_state /static_supplements/1/unresolved: [\"实际登录启动效果与首次开启路由的运行时默认状态未对照，dim6 留空。\"]",
    "accepted_unknown: get_autostart_state: Per-source residual notes remain in static_supplements; runtime scheduling, callback delivery and non-contract library internals do not by themselves require a new live IDA command task."
  ]
}
```

### get_codex_local_usage

```json
{
  "command": "get_codex_local_usage",
  "module": "sessions-analytics-models",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "missing_ipc_row",
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=null"
  },
  "frontend_trigger": {
    "routes": [
      "accounts"
    ],
    "trigger": {
      "type": "onValueChange（提供方切换控件）",
      "element": null,
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "用量提供方 onValueChange→查询包装→ua(\"get_codex_local_usage\") 直调",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "外包块 1 条 guard（CCF guards_items 已列；3943 行命中复核）"
    ],
    "terminal": {
      "dispatcher": "ua",
      "wrapper": null,
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 119,
        "mode": "respond_async_serialized",
        "site": "0x1008c6c43",
        "target": "0x1008381c0"
      }
    ],
    "interface_form": "ras@0x1008c6c43→0x1008381c0",
    "async_body_ea": "0x1001d5ea0",
    "poll_body_eas": [],
    "async_body_eas": [
      "0x1001d5ea0"
    ],
    "poll_entry_eas": [
      "0x10025aea0"
    ]
  },
  "owner_ea": [
    "0x10074b910",
    "0x1001d5ea0",
    "0x1008381c0",
    "0x10025aea0"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<CodexLocalUsageSnapshot{capturedAt,databases,plannerSteps,checkpoints,verifiedCalls,sourceSessions,assignedSessions,unresolvedCalls,mainFiles,subagentFiles,incompleteFiles,failedFiles,nativeCalls,legacyCalls,threads,projects,buckets}>",
    "observed_contract": [
      "local_usage::load(codex_home, at): index::open(schema v3 校验) → scan(索引同步) → 事务 → history_gaps → read_indexed_files → read_deduped_facts → load_state_metadata(current_codex_state_db_path is_file) → supplement_legacy_session_titles → Coverage observe/accepts → valid_parts → TokenSum → assign → buckets → 'local usage sync completed with deferred source(s)' → CodexLocalUsageSnapshot",
      "**`get_codex_local_usage`**（无参；⚠ 写缓存库）\n- `local_usage::load`（§3.7）：同步直调 `index::scan`（传入 `now−50s` 时间参数；scan 持 `analytics-v3.lock` fs2 独占锁，被占 → `source update deferred`；循环内有 `keep_running` 退出检查，对同步调用的实际影响未逐行核实）；`local usage token overflow` / `local usage token limit exceeded`；返回 `CodexLocalUsageSnapshot`（14 键 + 3 未解析键，前端消费 `.threads`/`.projects`）+ `buckets[CodexUsageBucket]`。\n",
      "| `get_codex_local_usage` | respond_async_serialized / 0x1008c6c43 | 0x1001d5ea0 | 0x1009bce00 | `core::analytics::local_usage::load`@0x10074b910 | body_callees 空 | A |",
      "| `get_codex_local_usage` | `accounts-workspace` L3943 `go()`（Codex 本机用量面板 `_o→Oo/Fo`） | — |",
      "| U1 | blocks_strict_not_start | **19 条 `respond_async_serialized` 命令的 handler 闭包体未反编译**（`tauri::ipc::…{{closure}}`，function-universe cls=lib，不在 app 2302 宇宙，任何 lane 均无伪代码）〔历史记录，已闭合〕（R2 W2 `supplementary/async-wrappers` 已反编译这 19 个闭包体〔bundle `interface-report.json` 本 lane 19 条 hs=async / st=closed，r2_wrapper_ea 逐条在册〕；其中 17 条另有 `BlockingTask::poll` 体在盘，`get_codex_local_usage` / `load_session_messages` 两条 W2 记为 inline async；本表所列参数换算点是否已逐一从包装体重读，本表未重评）。受影响的参数换算：`load_session_messages` 的页大小默认值、`clean_global_state_tmp_files` 的目录来源、`search_sessions.includeArchived` 的消费点、`export_thread_statistics` 的 target 构造、各命令 `codex_home` 解析、信封键序 | DTO 边界（dim4）与 dim3「不到包装层」；IDA 恢复后一条补充 deep lane（19 个闭包体 + 10 个未登记 BlockingTask 包装） |",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone",
      "**入口与参数。** `<内部存储>` L3941–3943 原文为 `async function go() {`、`if (!da()) throw new Error(\"CODEX_USAGE_DESKTOP\");`、`return (await ua(\"get_codex_local_usage\")).data;`。L7485 `queryFn: go`。前端无业务参数。后端 `0x1001D5F43` 引用命令名，`0x1001D5F92` 取 Tauri 状态，`0x1001D6299` 克隆 `CodexPaths`。`0x1001D62D7` 调 `spawn_blocking@0x10060B650`，`0x10060B6BD` 尾跳 Tokio `Spawner::spawn_blocking@0x10086B350`。`BlockingTask::poll@0x1009BCE00` 在 `0x1009BCE79` 调 `local_usage::load@0x10074B910`。这组调用证据解开了既有分册 L143 记录的两种说法。",
      "| `0x1001D608C` | `0F B6 83 98 06 00 00`，`movzx eax, byte ptr [rbx+698h]`。`0x1001D60AC` 的 `FF E0` 跳表基址 `0x1001D6BB8`。状态 0 → `0x1001D60AE`，1 → `0x1001D6924`，2 → `0x1001D6916`，3 → `0x1001D60FA`。 |",
      "| `0x1001D60EA` | `48 8D 0D D7 0A 00 00`，`lea rcx, [rip+0xAD7]`。前一条 `0x1001D60E3` 取 `[rbx+690h]`。`0x1001D60F8` 的 `FF E0` 跳表基址 `0x1001D6BC8`。状态 0 → `0x1001D611B` 取锁，1 → `0x1001D68F7`，2 → `0x1001D68E9`，3 → `0x1001D62E7` 继续轮询。两张表的状态 1、2 分别进入完成后再次轮询、异常后再次轮询的 panic。 |",
      "| `0x1001D6908` | 位于 `0x1001D6905` 的 `BF 01 00 00 00` 内。`0x1001D617A` 的 `0F 84 85 07 00 00` 实际跳至 `0x1001D6905`，随后 `0x1001D690A mov esi, 10h`，`0x1001D690F call alloc::raw_vec::handle_error@0x1018526E1`。此处是 16 字节分配失败路径。 |",
      "外层跳表 `0x1001D6BA8` 的状态 4、5、6 分别落到 `0x1001D609E`、`0x1001D6914`、`0x1001D6906`。其中 4、6 落在指令内部，当前证据只确认表项数值。正常挂起由 `0x1001D6344`、`0x1001D634B`、`0x1001D6514` 写入三个状态 3，`0x1001D651F` 跳至 `0x1001D6727` 返回，继续轮询入口为 `0x1001D607D`。",
      "**成功响应与实际编码器。** `0x1009BCE7E` 比较 `load` 返回值首字，`0x1009BCE85` 的 `jnz` 进入 `0x1009BCF04`，`0x1009BCF29` 调 `CoreEnvelope::ok@0x100BF4B30`。`0x100BF4B61`、`0x100BF4B86–0x100BF4B8D`、`0x100BF4BA4–0x100BF4BAF` 写入 `code=\"ok\"`、`message=\"Success\"`、`schemaVersion=1`、`success=true`，`warnings=[]`，`data` 为快照。",
      "实际编码链为 `0x1001D678B → IpcResponse::body@0x100C182A0 → 0x100C18411 → 0x100C3BC40 → 0x100C4D990 → 0x100C4DA17 → CodexLocalUsageSnapshot::serialize@0x1007468B0`。根对象依次写 `schemaVersion`、`success`、`code`、`message`、`warnings`、`data`。快照依次写 `capturedAt`、`databases`、`plannerSteps`、`checkpoints`、`verifiedCalls`、`sourceSessions`、`assignedSessions`、`unresolvedCalls`、`mainFiles`、`subagentFiles`、`incompleteFiles`、`failedFiles`、`nativeCalls`、`legacyCalls`、`threads`、`projects`、`buckets`。既有分册 L230 的三个未解析键已定位到 `0x100746B53 → 0x1007B06B2`、`0x100746B6C → 0x1007B0682`、`0x100746B81 → 0x1007B06E2`。",
      "- `load` 失败时，`0x1009BCEE3` 调 `local_usage::error_code@0x10073E710`，`0x1009BD019` 复制错误码，`0x1009BD025` 释放 `CoreError`，`0x1009BD02A` 写入错误标记。`0x1001D65CE` 后的错误分支经 `0x1001D65E1 → 0x1001D6943 → 0x1001D6468` 复制字符串，`0x1001D64B4` 写错误载荷。`limit` 或 `overflow` 对应 `CODEX_USAGE_LIMIT`，`busy`、`locked`、`changed while` 对应 `CODEX_USAGE_BUSY`，另有 `CODEX_USAGE_FORMAT` 和 `CODEX_USAGE_READ`。",
      "锁中毒分支 `0x1001D6163–0x1001D619B` 构造 `CODEX_USAGE_BUSY`。",
      "任务等待失败分支 `0x1001D63C5–0x1001D6449` 构造 `CODEX_USAGE_READ`。",
      "编码失败由 `0x1001D67D7 → 0x1001D6813 → 0x1001D686E` 调 `FromResidual@0x10011CF40`，以 Tauri 错误的 `Display` 文本构造拒绝值。",
      "- 成功与错误均汇入 `0x1001D671E → InvokeResolver::return_result@0x100836620`，最终调用点 `0x10083673F call qword ptr [r15+18h]`。`<内部存储>` L9563–9568 原样返回成功值或重新抛出错误。`accounts-workspace-Bt7RzKS4.js` L7543–7545 按 `CODEX_USAGE_(BUSY|FORMAT|LIMIT|READ|DESKTOP)` 识别错误，未匹配时回落 `READ`。"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)",
      "**`get_codex_local_usage`**（无参；⚠ 写缓存库）\n- `local_usage::load`（§3.7）：同步直调 `index::scan`（传入 `now−50s` 时间参数；scan 持 `analytics-v3.lock` fs2 独占锁，被占 → `source update deferred`；循环内有 `keep_running` 退出检查，对同步调用的实际影响未逐行核实）；`local usage token overflow` / `local usage token limit exceeded`；返回 `CodexLocalUsageSnapshot`（14 键 + 3 未解析键，前端消费 `.threads`/`.projects`）+ `buckets[CodexUsageBucket]`。\n"
    ]
  },
  "side_effects": [
    "⚠ index::scan 会写 analytics-v3.sqlite(缓存)",
    "see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope",
    "local_usage::load(codex_home, at): index::open(schema v3 校验) → scan(索引同步) → 事务 → history_gaps → read_indexed_files → read_deduped_facts → load_state_metadata(current_codex_state_db_path is_file) → supplement_legacy_session_titles → Coverage observe/accepts → valid_parts → TokenSum → assign → buckets → 'local usage sync completed with deferred source(s)' → CodexLocalUsageSnapshot"
  ],
  "terminus": {
    "owner_chain": [
      "core::analytics::local_usage::load@0x10074b910",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone",
      "local_usage::load(codex_home, at): index::open(schema v3 校验) → scan(索引同步) → 事务 → history_gaps → read_indexed_files → read_deduped_facts → load_state_metadata(current_codex_state_db_path is_file) → supplement_legacy_session_titles → Coverage observe/accepts → valid_parts → TokenSum → assign → buckets → 'local usage sync completed with deferred source(s)' → CodexLocalUsageSnapshot"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion",
    "Per-source residual notes remain in static_supplements; runtime scheduling, callback delivery and non-contract library internals do not by themselves require a new live IDA command task."
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::get_codex_local_usage: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: get_codex_local_usage: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。",
    "accepted_unknown: get_codex_local_usage /static_supplements/0/unresolved: [\"状态注入失败的独立返回值未核。\", \"未执行产品，运行时反馈未对照，dim6 留空。\"]",
    "accepted_unknown: get_codex_local_usage /static_supplements/1/unresolved: [\"未执行产品，运行时反馈未对照，dim6 留空。\"]",
    "accepted_unknown: get_codex_local_usage /static_supplements/2/unresolved: [\"未执行产品，运行时反馈未对照，dim6 留空。\"]",
    "accepted_unknown: get_codex_local_usage /static_supplements/3/unresolved: [\"未执行产品，运行时反馈未对照，dim6 留空。\"]",
    "accepted_unknown: get_codex_local_usage /static_supplements/4/unresolved: [\"未执行产品，运行时反馈未对照，dim6 留空。\"]",
    "accepted_unknown: get_codex_local_usage /static_supplements/5/unresolved: [\"4、6 位于指令内部。4、5、6 的可达性和业务语义均未证实。\", \"未执行产品，运行时反馈未对照，dim6 留空。\"]",
    "accepted_unknown: get_codex_local_usage /static_supplements/6/unresolved: [\"未执行产品，运行时反馈未对照，dim6 留空。\"]",
    "accepted_unknown: get_codex_local_usage /static_supplements/7/unresolved: [\"未执行产品，运行时反馈未对照，dim6 留空。\"]",
    "accepted_unknown: get_codex_local_usage /static_supplements/8/unresolved: [\"快照内嵌对象的完整字段类型、空值和缺省行为未逐项核实。\", \"未执行产品，运行时反馈未对照，dim6 留空。\"]",
    "accepted_unknown: get_codex_local_usage /static_supplements/9/unresolved: [\"FORMAT 与 READ 的全部触发条件及多个匹配词的优先级未逐项核实。\", \"未执行产品，运行时反馈未对照，dim6 留空。\"]",
    "accepted_unknown: get_codex_local_usage /static_supplements/10/unresolved: [\"未执行产品，运行时反馈未对照，dim6 留空。\"]",
    "accepted_unknown: get_codex_local_usage /static_supplements/11/unresolved: [\"未执行产品，运行时反馈未对照，dim6 留空。\"]",
    "accepted_unknown: get_codex_local_usage /static_supplements/12/unresolved: [\"未执行产品，运行时反馈未对照，dim6 留空。\"]",
    "accepted_unknown: get_codex_local_usage /static_supplements/13/unresolved: [\"间接调用的本次实际运行目标未证实。\", \"未执行产品，运行时反馈未对照，dim6 留空。\"]",
    "accepted_unknown: get_codex_local_usage /static_supplements/14/unresolved: [\"具体界面展示和交互未核。\", \"未执行产品，运行时反馈未对照，dim6 留空。\"]",
    "accepted_unknown: get_codex_local_usage: Per-source residual notes remain in static_supplements; runtime scheduling, callback delivery and non-contract library internals do not by themselves require a new live IDA command task."
  ]
}
```

### get_device_id

```json
{
  "command": "get_device_id",
  "module": "system-run-platform",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": null
  },
  "frontend_trigger": {
    "routes": [
      "shared-shell"
    ],
    "trigger": {
      "type": "useEffect + onClick/onKeyDown",
      "element": "壳层心跳/功能可见性、反馈与神秘码",
      "i18n": [
        "feedback.submit",
        "mysteryCode.submit"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "indirect_with_static_entry",
      "basis": "壳层 W5 或功能可见性 B5 → iE → Ve.getDeviceId；反馈提交 → _B.m；神秘码提交按钮/Enter → zB.m；两处显式调用同一 wrapper。",
      "user_action": false,
      "automatic": false,
      "indirect": true
    },
    "guards": [
      "心跳启用才启动定时器",
      "提交反馈执行前已过空文本检查；空设备标识则阻止提交",
      "输入框仅 Enter 交给提交逻辑，实际提交仍校验非空",
      "反馈提交 busy 时禁用按钮"
    ],
    "terminal": {
      "dispatcher": "桌面 ce→gn，浏览器 ce→vg；浏览器分支仅作 mock 证据。",
      "wrapper": "Ve.getDeviceId",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 107,
        "mode": "direct_closure",
        "site": "0x1008c6323",
        "target": "0x1008cfa20"
      }
    ],
    "interface_form": "dc@0x1008c6323→0x1008cfa20",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x100294e20",
    "0x1004e7400",
    "0x1008cfa20"
  ],
  "return_dto": {
    "shape": "String: stored or generated UUID device id",
    "observed_contract": [
      "Repository::get_or_create_device_id(&self)->String: read_settings.deviceId 为空⇒uuid::Uuid::new_v4 LowerHex 生成 → save_settings；2 caller",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；调用 Repository::get_or_create_device_id → String",
      "dispatcher 同步命令闭包 `get_device_id`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::get_device_id→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "| `get_device_id` | `Ve.getDeviceId`（无参）；反馈/神秘码 | direct_closure · `0x1008cfa20` | — | `commands::system::get_device_id` `0x1004e7400` → `Repository::get_or_create_device_id` `0x100294e20` | A |",
      "| `get_device_id` | direct_closure | `commands::system::get_device_id` @0x1004e7400 | index L55 `iE`、L219（feedback.noDevice）、L220（mysteryCode）；`()` | Repository 加锁 → `get_or_create_device_id` → String | 锁中毒 → `poisoned lock: another task failed inside`；⚠ 可能首次创建设备 id 文件（B1） |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；调用 Repository::get_or_create_device_id → String",
      "dispatcher 同步命令闭包 `get_device_id`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::get_device_id→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ]
  },
  "side_effects": [
    "读/可能首次创建本地 device id 文件（Repository 内部）",
    "见被调命令",
    "Repository::get_or_create_device_id(&self)->String: read_settings.deviceId 为空⇒uuid::Uuid::new_v4 LowerHex 生成 → save_settings；2 caller",
    "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；调用 Repository::get_or_create_device_id → String"
  ],
  "terminus": {
    "owner_chain": [
      "commands::system::get_device_id @0x1004e7400 → Repository::get_or_create_device_id@0x100294e20",
      "Repository::get_or_create_device_id(&self)->String: read_settings.deviceId 为空⇒uuid::Uuid::new_v4 LowerHex 生成 → save_settings；2 caller",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；调用 Repository::get_or_create_device_id → String",
      "dispatcher 同步命令闭包 `get_device_id`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::get_device_id→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::get_device_id: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: get_device_id: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### get_hotspot_display

```json
{
  "command": "get_hotspot_display",
  "module": "system-run-platform",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": null,
    "wrapper_arg_parse": "no args: AppHandle only via CommandArg (from_command@0x1009b6160)"
  },
  "frontend_trigger": {
    "routes": [
      "shared-shell"
    ],
    "trigger": {
      "type": "useQuery.queryFn",
      "element": "wi({queryKey:[\"hotspot-display\"], queryFn: async({signal})=>…})@13846-13855",
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_mount_or_effect",
      "basis": "订阅成功后自动查询，staleTime Infinity",
      "user_action": false,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "enabled: t（t=订阅 M_ 事件成功后才置 true，13836 n(!0)；事件失败 catch 记日志不启用）",
      "signal.throwIfAborted()（调用前 abort 竞态守卫）",
      "返回前再次 r.throwIfAborted()",
      "M_ 事件到达时 cancelQueries+invalidateQueries（事件驱动失效）"
    ],
    "terminal": {
      "dispatcher": "gn",
      "wrapper": "getDisplay",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 123,
        "mode": "respond_async_serialized",
        "site": "0x1008c6e71",
        "target": "0x100836f80"
      }
    ],
    "interface_form": "ras@0x1008c6e71→0x100836f80",
    "async_body_ea": "0x1002132c0",
    "poll_body_eas": [
      "0x1009bafe0"
    ],
    "async_body_eas": [
      "0x1002132c0"
    ],
    "poll_entry_eas": [
      "0x10025f3c0"
    ]
  },
  "owner_ea": [
    "0x1002132c0",
    "0x1009bafe0",
    "0x100836f80",
    "0x10025f3c0"
  ],
  "return_dto": {
    "shape": "Hotspot display value or empty display (tag 2); source-dependent quota display",
    "observed_contract": [
      "**`get_hotspot_display`**：异步体在 Tauri 库闭包 @0x1002132c0，app 符号面无对应函数，五个 lane 均未反编译 → owner 行为 Unknown（blocks_start）〔历史记录，已闭合〕（R2 W2 `supplementary/async-wrappers` 已反编译 wrapper 体 0x1002132c0 + `BlockingTask::poll` 0x1009bafe0，owner = `commands::hotspot::get_hotspot_source` →（source==Antigravity）`cached_antigravity_quota`，只读；下一条 `restart_codex`〔闭包 0x1001d8610 + `BlockingTask::poll` 0x1009c7d00，⚠⚠ 杀/重启 ChatGPT 桌面 App〕同批闭合；见 `gate-report.json#command_ledger.blocks_start_resolved_r2`）。前端 wrapper `getDisplay` index L13270。前端 wrapper `getDisplay` index L13270。\n3. ",
      "commands::hotspot::get_hotspot_source → (source==Antigravity) commands::hotspot::cached_antigravity_quota"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "cached_antigravity_quota None → log warn \"*hotspot: Antigravity display unavailable: {Display}\" (src/commands/hotspot.rs:23) → tag 2 (empty display)",
      "**`get_hotspot_display`**：异步体在 Tauri 库闭包 @0x1002132c0，app 符号面无对应函数，五个 lane 均未反编译 → owner 行为 Unknown（blocks_start）〔历史记录，已闭合〕（R2 W2 `supplementary/async-wrappers` 已反编译 wrapper 体 0x1002132c0 + `BlockingTask::poll` 0x1009bafe0，owner = `commands::hotspot::get_hotspot_source` →（source==Antigravity）`cached_antigravity_quota`，只读；下一条 `restart_codex`〔闭包 0x1001d8610 + `BlockingTask::poll` 0x1009c7d00，⚠⚠ 杀/重启 ChatGPT 桌面 App〕同批闭合；见 `gate-report.json#command_ledger.blocks_start_resolved_r2`）。前端 wrapper `getDisplay` index L13270。前端 wrapper `getDisplay` index L13270。\n3. "
    ]
  },
  "side_effects": [
    "read-only (reads hotspot preference + cached antigravity quota)"
  ],
  "terminus": {
    "owner_chain": [
      "commands::hotspot::get_hotspot_source → (source==Antigravity) cached_antigravity_quota；None quota → warn「*hotspot: Antigravity display unavailable: 」+ tag 2（空 display）",
      "commands::hotspot::get_hotspot_source → (source==Antigravity) commands::hotspot::cached_antigravity_quota"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::get_hotspot_display: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: get_hotspot_display: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### get_hotspot_source

```json
{
  "command": "get_hotspot_source",
  "module": "system-run-platform",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "no_payload"
  },
  "frontend_trigger": {
    "routes": [
      "settings"
    ],
    "trigger": {
      "type": "useQuery（挂载自动，受 enabled 门控）",
      "element": null,
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_mount_or_effect",
      "basis": "useQuery queryFn g.getSource（enabled: s && r）",
      "user_action": false,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "enabled: s && r（supported 且 hasNotch 才查询）"
    ],
    "terminal": {
      "dispatcher": "gn",
      "wrapper": "getSource",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 122,
        "mode": "direct_closure",
        "site": "0x1008c6dc0",
        "target": "0x1008cdc70"
      }
    ],
    "interface_form": "dc@0x1008c6dc0→0x1008cdc70",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x10039e700",
    "0x1008cdc70"
  ],
  "return_dto": {
    "shape": "Numeric hotspot source (0/1; 2 disabled)",
    "observed_contract": [
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::read_settings→CodexMateSettings（失败→默认，source=2）→Ok(settings.byte@18 / byte@19 if flag)",
      "dispatcher 同步命令闭包 `get_hotspot_source`：StateManager::try_get(AppHandle)→CommandArg::from_command→调用 commands::hotspot::get_hotspot_source(app)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "| `commands::hotspot::cached_antigravity_quota` | 0x10039f7f0 | hotspot lane 命令 `get_hotspot_source` 经阻塞体 0x1009bafe0 调用（canonical 归 B4，本 lane 因调用链登记） |",
      "| `get_hotspot_source` | direct_closure | @0x10039e700 | 仅 wrapper 定义 index L47（`gn`）；`()` | OnceBox+Mutex 加锁 → `read_settings`（失败 → 默认，source=2）→ `settings.byte@18/19` | 锁中毒 → `poisoned lock…` |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::read_settings→CodexMateSettings（失败→默认，source=2）→Ok(settings.byte@18 / byte@19 if flag)",
      "dispatcher 同步命令闭包 `get_hotspot_source`：StateManager::try_get(AppHandle)→CommandArg::from_command→调用 commands::hotspot::get_hotspot_source(app)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ]
  },
  "side_effects": [
    "只读 settings",
    "见被调命令",
    "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::read_settings→CodexMateSettings（失败→默认，source=2）→Ok(settings.byte@18 / byte@19 if flag)"
  ],
  "terminus": {
    "owner_chain": [
      "commands::hotspot::get_hotspot_source@0x10039e700",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::read_settings→CodexMateSettings（失败→默认，source=2）→Ok(settings.byte@18 / byte@19 if flag)",
      "dispatcher 同步命令闭包 `get_hotspot_source`：StateManager::try_get(AppHandle)→CommandArg::from_command→调用 commands::hotspot::get_hotspot_source(app)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::get_hotspot_source: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: get_hotspot_source: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### get_image_compat

```json
{
  "command": "get_image_compat",
  "module": "system-run-platform",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": null
  },
  "frontend_trigger": {
    "routes": [
      "maintenance"
    ],
    "trigger": {
      "type": "useQuery（页面组件挂载）",
      "element": "维护 → 图片兼容卡",
      "i18n": [
        "maintenance.imageCompat"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_mount_or_effect",
      "basis": "维护页 et 挂载 → w 的 queryFn → D.getImageCompat → Ve；Switch 显示查询结果。",
      "user_action": false,
      "automatic": true,
      "indirect": false
    },
    "guards": [],
    "terminal": {
      "dispatcher": "桌面 ce→gn，浏览器 ce→vg；浏览器分支仅作 mock 证据。",
      "wrapper": "Ve.getImageCompat",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 85,
        "mode": "direct_closure",
        "site": "0x1008c569d",
        "target": "0x1008ce000"
      }
    ],
    "interface_form": "dc@0x1008c569d→0x1008ce000",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x1004e8120",
    "0x1008ce000"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<bool>",
    "observed_contract": [
      "CodexPaths::resolve_codex_home→from_home → core::relay::image_compat::read_image_compat_enabled(config.toml) → CoreEnvelope::ok(bool)",
      "dispatcher 同步命令闭包 `get_image_compat`：StateManager::try_get(-)→CommandArg::from_command→调用 commands::system::get_image_compat（无 state）→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "| `get_image_compat` | direct_closure | @0x1004e8120 | maintenance-page L27 queryFn；`()` | `CodexPaths::resolve_codex_home→from_home` → `core::relay::image_compat::read_image_compat_enabled(config.toml)` → `CoreEnvelope::ok(bool)` | 只读 |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "dispatcher 同步命令闭包 `get_image_compat`：StateManager::try_get(-)→CommandArg::from_command→调用 commands::system::get_image_compat（无 state）→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ]
  },
  "side_effects": [
    "只读 config.toml",
    "见被调命令",
    "CodexPaths::resolve_codex_home→from_home → core::relay::image_compat::read_image_compat_enabled(config.toml) → CoreEnvelope::ok(bool)"
  ],
  "terminus": {
    "owner_chain": [
      "commands::system::get_image_compat@0x1004e8120",
      "CodexPaths::resolve_codex_home→from_home → core::relay::image_compat::read_image_compat_enabled(config.toml) → CoreEnvelope::ok(bool)",
      "dispatcher 同步命令闭包 `get_image_compat`：StateManager::try_get(-)→CommandArg::from_command→调用 commands::system::get_image_compat（无 state）→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::get_image_compat: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: get_image_compat: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### get_mystery_unlock_grants

```json
{
  "command": "get_mystery_unlock_grants",
  "module": "system-run-platform",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "no_payload"
  },
  "frontend_trigger": {
    "routes": [
      "shared-shell"
    ],
    "trigger": {
      "type": "useEffect",
      "element": "43811-43820 Promise.all([re(), Ve.getMysteryUnlockGrants().then…])",
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_mount_or_effect",
      "basis": "mount effect 内与 getDesktopFeatureVisibility 并行加载，be 卸载标志守卫（43814-43818），结果经 uE(et.route) 过滤后置入通知 state",
      "user_action": false,
      "automatic": true,
      "indirect": false
    },
    "guards": [],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "getMysteryUnlockGrants",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 62,
        "mode": "direct_closure",
        "site": "0x1008c45cd",
        "target": "0x1008d0d20"
      }
    ],
    "interface_form": "dc@0x1008c45cd→0x1008d0d20",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x1002988a0",
    "0x1004eaf60",
    "0x1008d0d20"
  ],
  "return_dto": {
    "shape": "Vec<MysteryRouteGrant> filtered for expiry",
    "observed_contract": [
      "Repository::get_mystery_unlock_grants(&self)->Vec<MysteryRouteGrant>: read_settings.mysteryUnlockGrants + SystemTime 过期过滤；caller: commands::system::get_mystery_unlock_grants",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::get_mystery_unlock_grants → Result",
      "dispatcher 同步命令闭包 `get_mystery_unlock_grants`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::get_mystery_unlock_grants→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "| `get_mystery_unlock_grants` | `Ve.getMysteryUnlockGrants`（无参） | direct_closure · `0x1008d0d20` | — | `commands::system::get_mystery_unlock_grants` `0x1004eaf60` → `0x1002988a0` | A |",
      "| `get_mystery_unlock_grants` | direct_closure | @0x1004eaf60 | index L230 useEffect；`()` | Repository 加锁 → `get_mystery_unlock_grants` | 只读 |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::get_mystery_unlock_grants → Result",
      "dispatcher 同步命令闭包 `get_mystery_unlock_grants`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::get_mystery_unlock_grants→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ]
  },
  "side_effects": [
    "只读",
    "见被调命令",
    "Repository::get_mystery_unlock_grants(&self)->Vec<MysteryRouteGrant>: read_settings.mysteryUnlockGrants + SystemTime 过期过滤；caller: commands::system::get_mystery_unlock_grants",
    "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::get_mystery_unlock_grants → Result"
  ],
  "terminus": {
    "owner_chain": [
      "commands::system::get_mystery_unlock_grants@0x1004eaf60 →@0x1002988a0",
      "Repository::get_mystery_unlock_grants(&self)->Vec<MysteryRouteGrant>: read_settings.mysteryUnlockGrants + SystemTime 过期过滤；caller: commands::system::get_mystery_unlock_grants",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::get_mystery_unlock_grants → Result",
      "dispatcher 同步命令闭包 `get_mystery_unlock_grants`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::get_mystery_unlock_grants→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::get_mystery_unlock_grants: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: get_mystery_unlock_grants: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### get_notification_client_state

```json
{
  "command": "get_notification_client_state",
  "module": "system-run-platform",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": null
  },
  "frontend_trigger": {
    "routes": [
      "shared-shell"
    ],
    "trigger": {
      "type": "useEffect/轮询（$5 通知轮询，30s 级）",
      "element": null,
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_mount_or_effect",
      "basis": "Kr 通知方法（Qo 设备密钥前置）→Ve.getNotificationClientState()；$5 轮询驱动",
      "user_action": false,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "Kr 通知链路前置 Qo()（设备密钥 ensure，含 Nn() 环境判断）",
      "外包块 10 条 guard（CCF guards_items 已列；25442 行命中复核）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "getNotificationClientState",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 2,
        "mode": "direct_closure",
        "site": "0x1008c0c9a",
        "target": "0x1008c87c0"
      }
    ],
    "interface_form": "dc@0x1008c0c9a→0x1008c87c0",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x1002a9e50",
    "0x1004eca90",
    "0x1008c87c0"
  ],
  "return_dto": {
    "shape": "Result<String> stored/generated notification client state",
    "observed_contract": [
      "Repository::get_or_create_notification_client_state(&self)->String: settings 空⇒uuid v4 生成 + 时间戳 → save_settings；caller: commands::system 0x1004ecc0f",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::get_or_create_notification_client_state → Result",
      "dispatcher 同步命令闭包 `get_notification_client_state`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::get_notification_client_state→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "| `get_notification_client_state` | `Ve.getNotificationClientState`（无参） | direct_closure · `0x1008c87c0` | — | `commands::system::get_notification_client_state` `0x1004eca90` → `0x1002a9e50` | A |",
      "| `get_notification_client_state` | direct_closure | @0x1004eca90 | index L55 useCallback（guard `!a.current || !l.current`）；`()` | Repository 加锁 → `get_or_create_notification_client_state` | ⚠ 可能首次创建 |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::get_or_create_notification_client_state → Result",
      "dispatcher 同步命令闭包 `get_notification_client_state`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::get_notification_client_state→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ]
  },
  "side_effects": [
    "⚠ 可能首次创建 notification client state",
    "见被调命令",
    "Repository::get_or_create_notification_client_state(&self)->String: settings 空⇒uuid v4 生成 + 时间戳 → save_settings；caller: commands::system 0x1004ecc0f",
    "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::get_or_create_notification_client_state → Result"
  ],
  "terminus": {
    "owner_chain": [
      "commands::system::get_notification_client_state@0x1004eca90 →@0x1002a9e50",
      "Repository::get_or_create_notification_client_state(&self)->String: settings 空⇒uuid v4 生成 + 时间戳 → save_settings；caller: commands::system 0x1004ecc0f",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::get_or_create_notification_client_state → Result",
      "dispatcher 同步命令闭包 `get_notification_client_state`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::get_notification_client_state→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::get_notification_client_state: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: get_notification_client_state: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### get_or_create_remote_device_secret

```json
{
  "command": "get_or_create_remote_device_secret",
  "module": "system-run-platform",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "missing_ipc_row"
  },
  "frontend_trigger": {
    "routes": [
      "shared-shell"
    ],
    "trigger": {
      "type": "useEffect + 诊断联动",
      "detail": "仅登记公开界面入口或启动条件"
    },
    "reachability": {
      "mode": "indirect_with_static_entry",
      "reachable": true
    },
    "guards": [],
    "terminal": {
      "dispatcher": "Qo 的桌面分支直接走 gn。",
      "wrapper": null
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 110,
        "mode": "direct_closure",
        "site": "0x1008c64a0",
        "target": "0x1008d58b0"
      }
    ],
    "interface_form": "dc@0x1008c64a0→0x1008d58b0",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x1002a5720",
    "0x1004ed720",
    "0x1008d58b0"
  ],
  "return_dto": {
    "shape": "Result<String> stored/generated device secret (no real value read)",
    "observed_contract": [
      "Repository::get_or_create_remote_device_secret(&self)->String: read_settings.remoteDeviceSecret 空⇒uuid v4 生成 → save_settings；2 caller",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::get_or_create_remote_device_secret → Result<String>",
      "dispatcher 同步命令闭包 `get_or_create_remote_device_secret`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::get_or_create_remote_device_secret→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "| `get_or_create_remote_device_secret` | 仅 CCF（`invoke(\"get_or_create_remote_device_secret\")`，无参） | direct_closure · `0x1008d58b0` | — | `commands::system::get_or_create_remote_device_secret` `0x1004ed720` → `0x1002a5720` | A |",
      "| `get_or_create_remote_device_secret` | direct_closure | @0x1004ed720 | index 直接 `invoke`（未入 ipc-contracts，CCF 有行）；`()` | Repository 加锁 → `get_or_create_remote_device_secret` → String | ⚠ 可能首次生成并持久化 |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::get_or_create_remote_device_secret → Result<String>",
      "dispatcher 同步命令闭包 `get_or_create_remote_device_secret`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::get_or_create_remote_device_secret→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ]
  },
  "side_effects": [
    "⚠ 可能首次生成并持久化 remote device secret",
    "见被调命令",
    "Repository::get_or_create_remote_device_secret(&self)->String: read_settings.remoteDeviceSecret 空⇒uuid v4 生成 → save_settings；2 caller",
    "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::get_or_create_remote_device_secret → Result<String>"
  ],
  "terminus": {
    "owner_chain": [
      "commands::system::get_or_create_remote_device_secret@0x1004ed720 →@0x1002a5720",
      "Repository::get_or_create_remote_device_secret(&self)->String: read_settings.remoteDeviceSecret 空⇒uuid v4 生成 → save_settings；2 caller",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::get_or_create_remote_device_secret → Result<String>",
      "dispatcher 同步命令闭包 `get_or_create_remote_device_secret`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::get_or_create_remote_device_secret→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::get_or_create_remote_device_secret: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: get_or_create_remote_device_secret: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### get_system_info

```json
{
  "command": "get_system_info",
  "module": "system-run-platform",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": null
  },
  "frontend_trigger": {
    "routes": [
      "shared-shell"
    ],
    "trigger": {
      "type": "useEffect+setInterval（W5, z5=300e3 5 分钟）+ 特性可见性按需 + 上传前置",
      "element": null,
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_mount_or_effect",
      "basis": "①W5 心跳钩子（壳层 43768 启用）→setInterval 5min→nC→lE→iE→Ve.getSystemInfo()；②B5((on)=>Kr.getDesktopFeatureVisibility(on)) 特性可见性（壳层 43824）；③lE 亦为 CB 上传链前置（index:29687）",
      "user_action": false,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "W5: if (e) 才 setInterval(nC, z5)；卸载 clearInterval",
      "Ol 单飞：进行中直接复用旧 promise（25397-25406）",
      "V5 getVersion try/catch 兜底 0.0.0；iE 无 UI guard（自动链）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "getSystemInfo",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 111,
        "mode": "direct_closure",
        "site": "0x1008c6506",
        "target": "0x1008d0a80"
      }
    ],
    "interface_form": "dc@0x1008c6506→0x1008d0a80",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x1004e7780",
    "0x1008d0a80"
  ],
  "return_dto": {
    "shape": "SystemInfo{os:\"macos\",hostname,osVersion}",
    "observed_contract": [
      "返回 SystemInfo{os:\"macos\", hostname: hostname::get→from_utf8_lossy 或 \"unknown\", osVersion: `sw_vers -productVersion` stdout trim 或 \"unknown\"}",
      "dispatcher 同步命令闭包 `get_system_info`：StateManager::try_get(-)→CommandArg::from_command→调用 commands::system::get_system_info（无 state）→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "| `get_system_info` | `Ve.getSystemInfo`（无参） | direct_closure · `0x1008d0a80` | — | `commands::system::get_system_info` `0x1004e7780` ⚠ | A |",
      "| 进程/线程/子进程 | `account_observer::start` 0x10039dbc0（起线程）、`start_usage_refresh_watcher` 0x1004ec530、`start_auto_switch_pending_watcher` 0x1004ed5e0、`get_system_info` 0x1004e7780（`sw_vers` 子进程）、`open_in_browser` 0x10055cb70（`/usr/bin/open` 子进程） |",
      "| `get_system_info` | direct_closure | @0x1004e7780 | index L55 `iE`；`()` | `SystemInfo{os:\"macos\", hostname, osVersion}`；hostname 取不到 → `\"unknown\"`；`sw_vers -productVersion` 失败/非 UTF8 → `\"unknown\"` | 子进程 sw_vers（只读） |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "dispatcher 同步命令闭包 `get_system_info`：StateManager::try_get(-)→CommandArg::from_command→调用 commands::system::get_system_info（无 state）→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ]
  },
  "side_effects": [
    "子进程 sw_vers（只读查询）",
    "见被调命令"
  ],
  "terminus": {
    "owner_chain": [
      "commands::system::get_system_info@0x1004e7780",
      "返回 SystemInfo{os:\"macos\", hostname: hostname::get→from_utf8_lossy 或 \"unknown\", osVersion: `sw_vers -productVersion` stdout trim 或 \"unknown\"}",
      "dispatcher 同步命令闭包 `get_system_info`：StateManager::try_get(-)→CommandArg::from_command→调用 commands::system::get_system_info（无 state）→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::get_system_info: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: get_system_info: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### get_usage_refresh_all_accounts

```json
{
  "command": "get_usage_refresh_all_accounts",
  "module": "system-run-platform",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": null
  },
  "frontend_trigger": {
    "routes": [
      "settings"
    ],
    "trigger": {
      "type": "useEffect + 保存失败回读",
      "element": "应用壳层 → 刷新范围设置",
      "i18n": [
        "settings.refreshAllAccounts"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event+auto_query_or_effect",
      "basis": "挂载 k5 的 effect → get；两页面的范围开关改变时先 set，set 拒绝后的 catch 才再次 get。",
      "user_action": true,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "初始化回写须仍挂载且 revision 未变",
      "保存失败时仅当前 revision 回读",
      "手动刷新模式或异步期间禁用范围开关"
    ],
    "terminal": {
      "dispatcher": "桌面 ce→gn，浏览器 ce→vg；浏览器分支仅作 mock 证据。",
      "wrapper": "Ve.getUsageRefreshAllAccounts",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 97,
        "mode": "direct_closure",
        "site": "0x1008c5cdc",
        "target": "0x1008d1c50"
      }
    ],
    "interface_form": "dc@0x1008c5cdc→0x1008d1c50",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x1004ecf80",
    "0x1008d1c50"
  ],
  "return_dto": {
    "shape": "bool from settings, default on settings-read failure",
    "observed_contract": [
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::read_settings → CodexMateSettings（读失败→默认 settings）→返回 BYTE2(settings+18)=usage_refresh_all_accounts",
      "dispatcher 同步命令闭包 `get_usage_refresh_all_accounts`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::get_usage_refresh_all_accounts→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "| `get_usage_refresh_all_accounts` | `Ve.getUsageRefreshAllAccounts`（无参） | direct_closure · `0x1008d1c50` | — | `commands::system::get_usage_refresh_all_accounts`（B4） | A- |",
      "| `get_usage_refresh_all_accounts` | direct_closure | @0x1004ecf80 | index L55（i18n settings.refreshScope*）；`()` | `read_settings`（失败 → 默认）→ `BYTE2(settings+18)` | 只读 |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::read_settings → CodexMateSettings（读失败→默认 settings）→返回 BYTE2(settings+18)=usage_refresh_all_accounts",
      "dispatcher 同步命令闭包 `get_usage_refresh_all_accounts`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::get_usage_refresh_all_accounts→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ]
  },
  "side_effects": [
    "只读",
    "见被调命令",
    "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::read_settings → CodexMateSettings（读失败→默认 settings）→返回 BYTE2(settings+18)=usage_refresh_all_accounts"
  ],
  "terminus": {
    "owner_chain": [
      "commands::system::get_usage_refresh_all_accounts@0x1004ecf80",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::read_settings → CodexMateSettings（读失败→默认 settings）→返回 BYTE2(settings+18)=usage_refresh_all_accounts",
      "dispatcher 同步命令闭包 `get_usage_refresh_all_accounts`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::get_usage_refresh_all_accounts→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::get_usage_refresh_all_accounts: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: get_usage_refresh_all_accounts: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### get_usage_refresh_interval

```json
{
  "command": "get_usage_refresh_interval",
  "module": "system-run-platform",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "no_payload"
  },
  "frontend_trigger": {
    "routes": [
      "settings"
    ],
    "trigger": {
      "type": "useEffect + 异步回滚路径",
      "element": "mount effect 24639-24652 + 保存失败回滚 24621-24635",
      "i18n": [
        "settings.refreshIntervalSaveFailedTitle"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_mount_or_effect",
      "basis": "mount 自动加载 + 保存失败时回读真实值",
      "user_action": false,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "if (C !== t.current) return（保存回滚路径竞态守卫）",
      "w || C !== t.current || m(b)（mount effect 卸载/会话竞态守卫）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "getUsageRefreshInterval",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 95,
        "mode": "direct_closure",
        "site": "0x1008c5c10",
        "target": "0x1008cd8d0"
      }
    ],
    "interface_form": "dc@0x1008c5c10→0x1008cd8d0",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x10029d690",
    "0x1004eb2e0",
    "0x1008cd8d0"
  ],
  "return_dto": {
    "shape": "Result<normalized interval>",
    "observed_contract": [
      "Repository::get_usage_refresh_interval(&self)->Result<u64>: read_settings.usageRefreshInterval → normalize_usage_refresh_interval 秒；3 caller（watcher/interval 命令）",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::get_usage_refresh_interval → Result<interval>",
      "dispatcher 同步命令闭包 `get_usage_refresh_interval`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::get_usage_refresh_interval→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "| `get_usage_refresh_interval` | `Ve.getUsageRefreshInterval`（无参）；settings「数据刷新频率」 | direct_closure · `0x1008cd8d0` | — | `commands::system::get_usage_refresh_interval`（B4）→ `Repository::get_usage_refresh_interval` `0x10029d690` | A- |",
      "| `get_usage_refresh_interval` | direct_closure | @0x1004eb2e0 | index L55 useCallback/useEffect；`()` | Repository 加锁 → `get_usage_refresh_interval` | 只读 |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::get_usage_refresh_interval → Result<interval>",
      "dispatcher 同步命令闭包 `get_usage_refresh_interval`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::get_usage_refresh_interval→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ]
  },
  "side_effects": [
    "只读 settings",
    "见被调命令",
    "Repository::get_usage_refresh_interval(&self)->Result<u64>: read_settings.usageRefreshInterval → normalize_usage_refresh_interval 秒；3 caller（watcher/interval 命令）",
    "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::get_usage_refresh_interval → Result<interval>"
  ],
  "terminus": {
    "owner_chain": [
      "commands::system::get_usage_refresh_interval@0x1004eb2e0 → Repository::get_usage_refresh_interval@0x10029d690",
      "Repository::get_usage_refresh_interval(&self)->Result<u64>: read_settings.usageRefreshInterval → normalize_usage_refresh_interval 秒；3 caller（watcher/interval 命令）",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::get_usage_refresh_interval → Result<interval>",
      "dispatcher 同步命令闭包 `get_usage_refresh_interval`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::get_usage_refresh_interval→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::get_usage_refresh_interval: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: get_usage_refresh_interval: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### graceful_restart_for_update

```json
{
  "command": "graceful_restart_for_update",
  "module": "system-run-platform",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "missing_ipc_row"
  },
  "frontend_trigger": {
    "routes": [
      "shared-shell"
    ],
    "trigger": {
      "type": "onClick（更新弹窗安装按钮，onInstall prop @44049）",
      "element": null,
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "更新弹窗安装按钮 onInstall: H.installUpdate→_5 钩子 T 安装回调→下载进度事件→await gn(\"graceful_restart_for_update\")",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "vz open: H.dialogOpen && !O.open（其他弹窗打开时不显示）",
      "onInstall: H.installUpdate / onRetry: H.checkForUpdate / onClose: H.dismiss",
      "_ && C.current && (d(I5(e, _)), n(\"error\"))（卸载/错误状态守卫）",
      "catch: N && _m(!1), ls(\"updater.install\", _), O5 错误态"
    ],
    "terminal": {
      "dispatcher": "gn",
      "wrapper": null,
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 39,
        "mode": "direct_closure",
        "site": "0x1008c349b",
        "target": "0x1008d62c0"
      }
    ],
    "interface_form": "dc@0x1008c349b→0x1008d62c0",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x1008d62c0"
  ],
  "return_dto": {
    "shape": "Unit acknowledgement after relaunch-marker update and request_restart",
    "observed_contract": [
      "dispatcher 同步命令闭包 `graceful_restart_for_update`：StateManager::try_get(-)→CommandArg::from_command→调用 set_update_relaunch_reveal(reveal)→AppHandle::request_restart（⚠ 进程重启）→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "| `graceful_restart_for_update` | direct_closure | @0x1008d62c0（闭包内联） | index L55 useCallback，更新器下载并安装（`n(\"installing\")`）后调用；`()` | `set_update_relaunch_reveal(reveal)` → `AppHandle::request_restart` → 应答 | ⚠ 进程重启；`request_restart` 内部属 Tauri 库，本 lane 未展开 |",
      "| **退出 / 重启** | `request_user_quit` → `AppHandle::exit`；run() 第二实例返回 / `exit(101)`；`graceful_restart_for_update` → `AppHandle::request_restart`；`application_should_terminate` 取消终止；RunEvent 处理器 `prevent_exit` | |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "dispatcher 同步命令闭包 `graceful_restart_for_update`：StateManager::try_get(-)→CommandArg::from_command→调用 set_update_relaunch_reveal(reveal)→AppHandle::request_restart（⚠ 进程重启）→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ]
  },
  "side_effects": [
    "见被调命令"
  ],
  "terminus": {
    "owner_chain": [
      "commands::system::graceful_restart_for_update@0x1008d62c0（闭包内联）",
      "dispatcher 同步命令闭包 `graceful_restart_for_update`：StateManager::try_get(-)→CommandArg::from_command→调用 set_update_relaunch_reveal(reveal)→AppHandle::request_restart（⚠ 进程重启）→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::graceful_restart_for_update: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: graceful_restart_for_update: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### has_notch

```json
{
  "command": "has_notch",
  "module": "system-run-platform",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": null
  },
  "frontend_trigger": {
    "routes": [
      "settings",
      "accounts"
    ],
    "trigger": {
      "type": "useQuery（hook mount）",
      "element": "设置 / Codex 与 Antigravity 快捷设置的刘海支架",
      "i18n": [
        "settings.hotspot",
        "settings.hotspotNotSupported"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_mount_or_effect",
      "basis": "页面消费 C() hook → supported 开启时 queryFn=x.hasNotch → Ve→ce。",
      "user_action": false,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "supported=true 允许 [has-notch] 查询",
      "只有 supported 且返回有刘海时才发后续 source 查询"
    ],
    "terminal": {
      "dispatcher": "桌面 ce→gn，浏览器 ce→vg；浏览器分支仅作 mock 证据。",
      "wrapper": "Ve.hasNotch",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 121,
        "mode": "direct_closure",
        "site": "0x1008c6d5a",
        "target": "0x1008cba50"
      }
    ],
    "interface_form": "dc@0x1008c6d5a→0x1008cba50",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x1003a1120",
    "0x1008cba50"
  ],
  "return_dto": {
    "shape": "bool from main-thread screen callback",
    "observed_contract": [
      "构造 mpmc channel + 闭包→send_user_message(#28 → 主线程 platform::screen::has_notch_screen→sender.send)→Receiver::recv(阻塞)；Err→tauri::Error 文本信封；RecvError→panic",
      "dispatcher 同步命令闭包 `has_notch`：StateManager::try_get(AppHandle)→CommandArg::from_command→调用 commands::hotspot::has_notch(app)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "| `has_notch` | direct_closure | @0x1003a1120 | 仅 wrapper 定义 index L47；`()` | mpmc channel + 主线程回调 `platform::screen::has_notch_screen` → `Receiver::recv` 阻塞回传 | send Err → tauri::Error 文本；RecvError → panic |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "构造 mpmc channel + 闭包→send_user_message(#28 → 主线程 platform::screen::has_notch_screen→sender.send)→Receiver::recv(阻塞)；Err→tauri::Error 文本信封；RecvError→panic",
      "dispatcher 同步命令闭包 `has_notch`：StateManager::try_get(AppHandle)→CommandArg::from_command→调用 commands::hotspot::has_notch(app)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ]
  },
  "side_effects": [
    "只读屏幕查询",
    "见被调命令",
    "构造 mpmc channel + 闭包→send_user_message(#28 → 主线程 platform::screen::has_notch_screen→sender.send)→Receiver::recv(阻塞)；Err→tauri::Error 文本信封；RecvError→panic"
  ],
  "terminus": {
    "owner_chain": [
      "commands::hotspot::has_notch@0x1003a1120",
      "构造 mpmc channel + 闭包→send_user_message(#28 → 主线程 platform::screen::has_notch_screen→sender.send)→Receiver::recv(阻塞)；Err→tauri::Error 文本信封；RecvError→panic",
      "dispatcher 同步命令闭包 `has_notch`：StateManager::try_get(AppHandle)→CommandArg::from_command→调用 commands::hotspot::has_notch(app)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::has_notch: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: has_notch: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### hotspot_ready

```json
{
  "command": "hotspot_ready",
  "module": "system-run-platform",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "no_payload"
  },
  "frontend_trigger": {
    "routes": [
      "shared-shell"
    ],
    "trigger": {
      "type": "useEffect",
      "element": "13903 r || Ve.hotspotReady().catch((i)=>ls(\"hotspot.ready\", i))",
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_mount_or_effect",
      "basis": "mount 时一次性就绪上报，失败静默记日志",
      "user_action": false,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "r ||（r=已就绪标志，幂等守卫；catch 仅记日志 fire-and-forget）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "hotspotReady",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 126,
        "mode": "direct_closure",
        "site": "0x1008c704c",
        "target": "0x1008d33a0"
      }
    ],
    "interface_form": "dc@0x1008c704c→0x1008d33a0",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x10039e310",
    "0x1008d33a0"
  ],
  "return_dto": {
    "shape": "Result<(), String>; source disabled or missing window is a no-op",
    "observed_contract": [
      "clone AppHandle→get_hotspot_source→Ok(2)→什么都不做；Ok(0/1)→get_webview_window(\"hotspot\")→存在则 apply_native_hotspot_properties(show=1)+set_window_alpha(1.0)；Err→透传",
      "dispatcher 同步命令闭包 `hotspot_ready`：StateManager::try_get(AppHandle)→CommandArg::from_command→调用 commands::hotspot::hotspot_ready(app)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "| `hotspot_ready` | direct_closure | @0x10039e310 | index L47（guard `r || <call>`；i18n hotspot.ready）；`()` | source==2 → 不做；否则取 `hotspot` 窗口 → `apply_native_hotspot_properties(show=1)` + `set_window_alpha(1.0)` | UI |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "clone AppHandle→get_hotspot_source→Ok(2)→什么都不做；Ok(0/1)→get_webview_window(\"hotspot\")→存在则 apply_native_hotspot_properties(show=1)+set_window_alpha(1.0)；Err→透传",
      "dispatcher 同步命令闭包 `hotspot_ready`：StateManager::try_get(AppHandle)→CommandArg::from_command→调用 commands::hotspot::hotspot_ready(app)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ]
  },
  "side_effects": [
    "设置 hotspot NSWindow 属性与透明度（UI）",
    "见被调命令"
  ],
  "terminus": {
    "owner_chain": [
      "commands::hotspot::hotspot_ready@0x10039e310",
      "clone AppHandle→get_hotspot_source→Ok(2)→什么都不做；Ok(0/1)→get_webview_window(\"hotspot\")→存在则 apply_native_hotspot_properties(show=1)+set_window_alpha(1.0)；Err→透传",
      "dispatcher 同步命令闭包 `hotspot_ready`：StateManager::try_get(AppHandle)→CommandArg::from_command→调用 commands::hotspot::hotspot_ready(app)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::hotspot_ready: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: hotspot_ready: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### import_account_token

```json
{
  "command": "import_account_token",
  "module": "accounts",
  "request_keys": [
    "content",
    "fingerprint"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "content",
      "fingerprint"
    ],
    "backend_request_keys": [
      "content",
      "fingerprint"
    ],
    "previous_census_keys": [
      "content",
      "fingerprint"
    ],
    "correction_kind": "missing_ipc_row",
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=null"
  },
  "frontend_trigger": {
    "routes": [
      "accounts"
    ],
    "trigger": {
      "type": "onClick（token 导入弹窗确认按钮 3836：预览态走 preview，已解析走 import）",
      "detail": "仅登记公开界面入口或启动条件"
    },
    "reachability": {
      "mode": "ui_event",
      "reachable": true
    },
    "guards": [],
    "terminal": {
      "dispatcher": "Pa",
      "wrapper": "import"
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 38,
        "mode": "async_runtime_spawn_direct",
        "site": "0x1008c3435",
        "target": "0x10060f700"
      }
    ],
    "interface_form": "arsd@0x1008c3435→0x10060f700",
    "async_body_ea": "0x1001bba60",
    "poll_body_eas": [
      "0x1009b9a20"
    ],
    "async_body_eas": [
      "0x1001bba60"
    ],
    "poll_entry_eas": [
      "0x100262a90"
    ]
  },
  "owner_ea": [
    "0x100c778e0",
    "0x1001bba60",
    "0x1009b9a20",
    "0x10060f700",
    "0x100262a90"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<TokenImportResult> after credential snapshot persistence and registry rebuild",
    "observed_contract": [
      "import(input)->TokenImportResult: parse → account_io::persist_account_auth（写快照+rebuild registry）；结果 updated 标记（codex-dev.db 不动）；caller: 0x1009b9da5",
      "| `import_account_token` | `_a.import`（`content`, `fingerprint`） | async_runtime_spawn_direct · `0x10060f700` | `0x1009b9a20`（先 `CodexMutationGate::try_lock`） | `core::account_token_import::import` `0x100c778e0` → `persist_account_auth` | A- |",
      "commands::accounts::refresh_local_runtime_snapshot_after_mutation_async::{{closure}} → commands::accounts::merge_post_commit_refresh_result → core::relay::codex_mutation::CodexMutationGate::try_lock → commands::account_token_import::safe_error → core::account_token_import::import"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "RUNTIME_REFRESH_FAILED_AFTER_IMPORTA"
    ]
  },
  "side_effects": [
    "⚠ RUNTIME_REFRESH_FAILED_AFTER_IMPORTA",
    "import(input)->TokenImportResult: parse → account_io::persist_account_auth（写快照+rebuild registry）；结果 updated 标记（codex-dev.db 不动）；caller: 0x1009b9da5"
  ],
  "terminus": {
    "owner_chain": [
      "core::account_token_import::import@0x100c778e0 → persist_account_auth",
      "commands::accounts::refresh_local_runtime_snapshot_after_mutation_async::{{closure}} → commands::accounts::merge_post_commit_refresh_result → core::relay::codex_mutation::CodexMutationGate::try_lock → commands::account_token_import::safe_error → core::account_token_import::import",
      "import(input)->TokenImportResult: parse → account_io::persist_account_auth（写快照+rebuild registry）；结果 updated 标记（codex-dev.db 不动）；caller: 0x1009b9da5"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::import_account_token: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: import_account_token: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### import_accounts_from_file

```json
{
  "command": "import_accounts_from_file",
  "module": "accounts",
  "request_keys": [
    "filePath",
    "expectedContentSha256",
    "overwriteExisting",
    "selectedKeys"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "filePath",
      "expectedContentSha256",
      "overwriteExisting",
      "selectedKeys"
    ],
    "backend_request_keys": [
      "filePath",
      "expectedContentSha256",
      "overwriteExisting",
      "selectedKeys"
    ],
    "previous_census_keys": [
      "filePath",
      "expectedContentSha256",
      "overwriteExisting",
      "selectedKeys"
    ],
    "correction_kind": null,
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[\"filePath\", \"expectedContentSha256\", \"overwriteExisting\", \"selectedKeys\"]"
  },
  "frontend_trigger": {
    "routes": [
      "accounts"
    ],
    "trigger": {
      "type": "onClick → 预览框确认",
      "element": "账号 → 备份导入 → 预览确认",
      "i18n": [
        "accounts.io.importAction",
        "accounts.io.importFailed"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "导入预览确认 onClick→r(overwrite, selected)→y→C.mutate→Te.importAccountsFromFile→Ve。",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "pending、无有效预览或选中数为 0 禁用",
      "预览 b 存在才允许提交"
    ],
    "terminal": {
      "dispatcher": "桌面 ce→gn，浏览器 ce→vg；浏览器分支仅作 mock 证据。",
      "wrapper": "Ve.importAccountsFromFile",
      "arg_keys": [
        "filePath",
        "expectedContentSha256",
        "overwriteExisting",
        "selectedKeys"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 41,
        "mode": "async_runtime_spawn_direct",
        "site": "0x1008c35d5",
        "target": "0x10061a330"
      }
    ],
    "interface_form": "arsd@0x1008c35d5→0x10061a330",
    "async_body_ea": "0x1002273d0",
    "poll_body_eas": [
      "0x1009c5a30"
    ],
    "async_body_eas": [
      "0x1002273d0"
    ],
    "poll_entry_eas": [
      "0x100261ad0"
    ]
  },
  "owner_ea": [
    "0x100b7db00",
    "0x1002273d0",
    "0x1009c5a30",
    "0x10061a330",
    "0x100261ad0"
  ],
  "return_dto": {
    "shape": "CoreEnvelope account import result after selected snapshots and registry rebuild",
    "observed_contract": [
      "import_accounts(out, paths, expected_digest, …, exclude_keys): 【账户导入】parse_import_file → digest≠preview⇒Err 'Backup file changed after preview; preview it again before importing' → ensure_directories → 排除 key HashSet(a10) → 逐账号 is_valid_account_key(失败⇒' ACCOUNT_KEY_MISMATCH (computed: ') → oauth_snapshot_path → SnapshotWriteRecord::capture 原状 → serde_json::to_vec_pretty → ⚠write_atomic_private_report(0600) → Repository::rebuild_registry_with_policy；任一阶段失败⇒failure_after_snapshot_writes 回滚（'Reading account registry failed' / 'Rebuild registry failed'）",
      "| `import_accounts_from_file` | `Te.importAccountsFromFile`（`filePath`, `expectedContentSha256`, `overwriteExisting`, `selectedKeys`） | async_runtime_spawn_direct · `0x10061a330` | `0x1009c5a30` | `core::account_io::import_accounts` `0x100b7db00` ⚠ | A |",
      "commands::accounts::refresh_local_runtime_snapshot_after_mutation_async::{{closure}} → commands::accounts::merge_post_commit_refresh_result → core::account_io::import_accounts"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "RUNTIME_REFRESH_FAILED_AFTER_IMPORTA",
      "import_accounts(out, paths, expected_digest, …, exclude_keys): 【账户导入】parse_import_file → digest≠preview⇒Err 'Backup file changed after preview; preview it again before importing' → ensure_directories → 排除 key HashSet(a10) → 逐账号 is_valid_account_key(失败⇒' ACCOUNT_KEY_MISMATCH (computed: ') → oauth_snapshot_path → SnapshotWriteRecord::capture 原状 → serde_json::to_vec_pretty → ⚠write_atomic_private_report(0600) → Repository::rebuild_registry_with_policy；任一阶段失败⇒failure_after_snapshot_writes 回滚（'Reading account registry failed' / 'Rebuild registry failed'）"
    ]
  },
  "side_effects": [
    "⚠ RUNTIME_REFRESH_FAILED_AFTER_IMPORTA",
    "import_accounts(out, paths, expected_digest, …, exclude_keys): 【账户导入】parse_import_file → digest≠preview⇒Err 'Backup file changed after preview; preview it again before importing' → ensure_directories → 排除 key HashSet(a10) → 逐账号 is_valid_account_key(失败⇒' ACCOUNT_KEY_MISMATCH (computed: ') → oauth_snapshot_path → SnapshotWriteRecord::capture 原状 → serde_json::to_vec_pretty → ⚠write_atomic_private_report(0600) → Repository::rebuild_registry_with_policy；任一阶段失败⇒failure_after_snapshot_writes 回滚（'Reading account registry failed' / 'Rebuild registry failed'）"
  ],
  "terminus": {
    "owner_chain": [
      "core::account_io::import_accounts@0x100b7db00 ⚠",
      "commands::accounts::refresh_local_runtime_snapshot_after_mutation_async::{{closure}} → commands::accounts::merge_post_commit_refresh_result → core::account_io::import_accounts",
      "import_accounts(out, paths, expected_digest, …, exclude_keys): 【账户导入】parse_import_file → digest≠preview⇒Err 'Backup file changed after preview; preview it again before importing' → ensure_directories → 排除 key HashSet(a10) → 逐账号 is_valid_account_key(失败⇒' ACCOUNT_KEY_MISMATCH (computed: ') → oauth_snapshot_path → SnapshotWriteRecord::capture 原状 → serde_json::to_vec_pretty → ⚠write_atomic_private_report(0600) → Repository::rebuild_registry_with_policy；任一阶段失败⇒failure_after_snapshot_writes 回滚（'Reading account registry failed' / 'Rebuild registry failed'）"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::import_accounts_from_file: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: import_accounts_from_file: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### import_remote_device_secret_if_empty

```json
{
  "command": "import_remote_device_secret_if_empty",
  "module": "system-run-platform",
  "request_keys": [
    "secret"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "secret"
    ],
    "backend_request_keys": [
      "secret"
    ],
    "previous_census_keys": [
      "secret"
    ],
    "correction_kind": "missing_ipc_row"
  },
  "frontend_trigger": {
    "routes": [
      "shared-shell"
    ],
    "trigger": {
      "type": "自动（网络前置；由 W5 心跳 5min / $5 通知轮询 / 特性可见性等触发链带动）",
      "detail": "仅登记公开界面入口或启动条件"
    },
    "reachability": {
      "mode": "auto_mount_or_effect",
      "reachable": true
    },
    "guards": [],
    "terminal": {
      "dispatcher": "gn",
      "wrapper": null
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 22,
        "mode": "direct_closure",
        "site": "0x1008c27d1",
        "target": "0x1008cc910"
      }
    ],
    "interface_form": "dc@0x1008c27d1→0x1008cc910",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x1002a8090",
    "0x1004ee010",
    "0x1008cc910"
  ],
  "return_dto": {
    "shape": "Result from conditional settings import; existing secret preserved",
    "observed_contract": [
      "Repository::import_remote_device_secret_if_empty(&self, secret)->Result: settings 为空才导入；caller: commands::system 0x1004ee184",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::import_remote_device_secret_if_empty(secret) → Result",
      "dispatcher 同步命令闭包 `import_remote_device_secret_if_empty`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::import_remote_device_secret_if_empty(secret)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "| `import_remote_device_secret_if_empty` | 仅 CCF（`secret`） | direct_closure · `0x1008cc910` | — | `commands::system::import_remote_device_secret_if_empty`（B4）→ `0x1002a8090` | A- |",
      "| `import_remote_device_secret_if_empty` | direct_closure | @0x1004ee010 | index 直接 `invoke` `{secret}`（未入 ipc-contracts，CCF 有行）；`{secret}` | Repository 加锁 → `import_remote_device_secret_if_empty(secret)` | ⚠ 条件写入 |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::import_remote_device_secret_if_empty(secret) → Result",
      "dispatcher 同步命令闭包 `import_remote_device_secret_if_empty`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::import_remote_device_secret_if_empty(secret)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ]
  },
  "side_effects": [
    "⚠ 条件写入 remote device secret",
    "见被调命令",
    "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::import_remote_device_secret_if_empty(secret) → Result"
  ],
  "terminus": {
    "owner_chain": [
      "commands::system::import_remote_device_secret_if_empty@0x1004ee010 →@0x1002a8090",
      "Repository::import_remote_device_secret_if_empty(&self, secret)->Result: settings 为空才导入；caller: commands::system 0x1004ee184",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::import_remote_device_secret_if_empty(secret) → Result",
      "dispatcher 同步命令闭包 `import_remote_device_secret_if_empty`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::import_remote_device_secret_if_empty(secret)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::import_remote_device_secret_if_empty: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: import_remote_device_secret_if_empty: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### import_skill

```json
{
  "command": "import_skill",
  "module": "supplementary",
  "request_keys": [
    "path"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "path"
    ],
    "backend_request_keys": [
      "path"
    ],
    "previous_census_keys": [
      "path"
    ],
    "correction_kind": null,
    "typed_contract": {
      "args": {
        "path": "String (dir or SKILL.md file)"
      }
    },
    "defaults": {}
  },
  "frontend_trigger": {
    "routes": [
      "skills"
    ],
    "trigger": {
      "type": "onClick → 原生目录选择",
      "element": "Skills → 导入",
      "i18n": [
        "skills.import",
        "skills.operationFailed"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "导入按钮 → N.mutate → 原生目录选择 → n.importSkill(path) → Ve。",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "mutation pending 禁按钮",
      "原生 open 必须回传字符串，否则标记 CANCELLED"
    ],
    "terminal": {
      "dispatcher": "桌面 ce→gn，浏览器 ce→vg；浏览器分支仅作 mock 证据。",
      "wrapper": "Ve.importSkill",
      "arg_keys": [
        "path"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 51,
        "mode": "respond_async_serialized",
        "site": "0x1008c3f53",
        "target": "0x10083a0f0"
      },
      {
        "dispatcher_table_row": 52,
        "mode": "respond_direct",
        "site": "0x1008c3fff",
        "target": "0x100836620"
      },
      {
        "dispatcher_table_row": 53,
        "mode": "respond_direct",
        "site": "0x1008c4105",
        "target": "0x100836620"
      },
      {
        "dispatcher_table_row": 54,
        "mode": "respond_direct",
        "site": "0x1008c41bc",
        "target": "0x100836620"
      }
    ],
    "interface_form": "ras@0x1008c3f53→0x10083a0f0(+rd×3)",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [
      "0x100175750"
    ],
    "poll_entry_eas": [
      "0x100259c70"
    ]
  },
  "owner_ea": [
    "0x100175750",
    "0x1009c3800",
    "0x100667cb0",
    "0x100668ef0",
    "0x100669020",
    "0x10083a0f0",
    "0x100836620",
    "0x100259c70"
  ],
  "return_dto": {
    "shape": "CoreEnvelope import result (installed skill summary); core also returns optional replacement backup",
    "observed_contract": [
      "import_skill(skills_dir, src)->Result<(InstalledSkillSummary, Option<SkillBackupSummary>)>: lock→mkdir skills_dir+skill-backups→symlink_metadata(src)：symlink→Validation('Skill source must not be a symbolic link')；dir 须含 SKILL.md→否则 Validation('Directory must contain SKILL.md')；file 须名 SKILL.md→否则 Validation('Must be a directory with SKILL.md or a SKILL.md file')；metadata 失败→NotFound('Path not found: {}')；target=skills_dir/<file_name>；canonicalize 后与源同路径→视为已安装直接 load_skill_summary 返回(无备份)；否则 stage_skill_directory→load_skill_summary 失败→Validation('Invalid skill source')；target 已存在→backup_skill_directory(reason 'replace')；publish_staged_skill；返回(摘要, 备份 Option)",
      "import_skill 闭包(canonicalize 失败回退): 丢弃 io::Error，返回 Ok(path.to_path_buf())",
      "import_skill 闭包(load_skill_summary 错误映射): 任意错误→SkillError::Validation('Invalid skill source')",
      "### 4.2 `import_skill`\n\n- dispatcher：`respond_async_serialized`@0x1008c3f53（+3 个 `respond_direct` 参数错误分支）；core_poll 0x100259c70；async 体 0x100175750；阻塞体 0x1009c3800 → `core::skills::import_skill`@0x100667cb0。入参：`path: String`（目录或 `SKILL.md` 文件路径）。\n- 出参：`CoreEnvelope<导入结果>`（含 skill 摘要，前端按 `InstalledSkillSummary` 渲染）。\n- 顺序（S1 合同）：绝对路径 / 符号链接 / 无 `SKILL.md` 三类校验 → 已安装则直接返回摘要 → `stage_skill_directory`（拷到暂存目录）→ 校验 → 目标存在先 `backup_skill_directory(target, \"replace\")` → `publish_staged_skill`；返回 `(摘要, Option<备份>)`。\n- 错误（tag）：锁失败 → 2；建目录 / `metadata(path)` 失败 → `format!(\"Path not found: {}\")`；目录无 `SKILL.md` → 9 `\"Directory must contain SKILL.md\"`；符号链接 → 9 `\"Skill source must not be a symbolic link\"`；其它 → 9 `\"Must be a directory with SKILL.md or a SKILL.md file\"`；暂存后校验失败 → 9 `\"Invalid skill after import\"`；源校验 → 9 `\"Invalid skill source\"`。\n- ⚠ 副作用：**目录复制写入 skills 根**；已存在同名 skill 时先把旧目录整目录移入 `skill-backups/<id>`（replace 语义）；失败路径清理暂存目录。\n",
      "创建入口。前端命令表中，`import_skill(path)` 替换已有目标时传 `replace`，`remove_skill(id)` 删除前传 `remove`，`restore_skill_backup(id)` 覆盖已有目标前传 `restore-rollback`。三者调用同一 `backup_skill_directory`，失败即中止后续发布或删除。调用点 `0x100668a75`、`0x100669513`、`0x10066d306`。",
      "目录选择器返回非字符串 → 抛出 Error(\"CANCELLED\")，页面静默处理。跳过 importSkill 和成功刷新",
      "目录选择器返回字符串 P → 原样调用 importSkill(P)，仅检查类型。页面请求选择目录，直接传入 SKILL.md 属于后端入口",
      "真实 Tauri 调用 → import_skill 接收 {path: P} 字符串，经 spawn_blocking 交给核心。阻塞任务 0x1009c3800 到核心 0x100667cb0 的传参见原记录 0x1009c38b2–0x1009c38b5",
      "非 Tauri 模拟分支 → 固定返回 skill 为 Vi[0]、replacedExisting 为 false、backup 为 null。跳过真实文件系统操作",
      "进入核心 → 先锁定技能变更并创建技能根和备份目录，目录创建错误返回 Io(2)。源查询之前已有目录创建动作",
      "绝对路径 → 原始路径进入 metadata 查询。查询前无绝对路径门槛或规范化动作",
      "相对路径 → 原始路径进入 metadata 查询，按进程当前工作目录解析。查询前无绝对路径门槛或规范化动作",
      "空字符串 → 同样进入 metadata 查询，失败走 NotFound(8)。查询前无绝对路径门槛或规范化动作",
      "首次 metadata 失败，含悬空链接 → NotFound(8)，Path not found: {path}。统一返回，格式串地址 0x101c4a3cf",
      "首次查询成功，symlink_metadata 失败 → Io(2)。终止源校验",
      "源本身为可解析的符号链接 → Validation(9)，Skill source must not be a symbolic link。拒绝源链接",
      "源为目录，拼接 SKILL.md 后 metadata 成功 → 继续后续检查。此步仅确认查询成功，文件类型和内容仍待后续校验",
      "目录下 SKILL.md 的 metadata 失败 → Validation(9)，Directory must contain SKILL.md。终止导入",
      "非目录且非链接，末段恰为 8 字节 SKILL.md → 区分大小写匹配，取父目录，父目录缺失时保留原路径。此分支未另查普通文件类型",
      "末段缺失、长度或字节不符 → Validation(9)，Must be a directory with SKILL.md or a SKILL.md file。终止导入",
      "通过源路径类型检查 → 此时才 canonicalize 源和目标，失败回退原路径。比较路径组件以判断是否为同一目标",
      "源与已安装目标相同 → 直接读摘要，失败映射 Validation(9)，Invalid skill source。跳过暂存和发布",
      "stage_skill_directory 后摘要校验失败 → Validation(9)，Invalid skill after import。在发布前返回错误",
      "新导入暂存校验成功 → 目标存在时先以 replace 备份，随后发布并返回摘要与可选备份。可能替换已有技能，发布失败的回滚见原记录第 67 行",
      "核心错误 → CoreError::Display 格式化为字符串，InvokeResolver::return_result 回传错误。Validation、NotFound、Io 分别带 Invalid data: 、Not found: 、IO error: 前缀，格式串依据原记录 0x100c32bc0",
      "真实调用失败 → 记录失败后原样重抛，仅 Error 实例且 message 严格等于 CANCELLED 时静默。其余显示 destructive 提示，标题 skills.operationFailed，描述为空回退 common.toastErrorGenericDesc",
      "字符串或 Error 消息 → 仅移除匹配全大写错误码的前缀，保留 Invalid data: Directory must contain SKILL.md 等英文描述。描述去除首尾空白",
      "导入成功 → 仅使 installed-skills 查询失效并触发刷新。无成功提示",
      "原页面锚点第 85 行引用 skills/evidence.md 第 68 行 → 第 68 行的绝对路径校验说法与实际导入指令冲突。第 69 行 remove_skill 才对绝对 id 返回 External Skills are read-only。第 75 行是 load_inventory 降级标题。保留原记录，供后续消费者修订引用",
      "静态证据交接 → 运行时当前工作目录、选择器实际返回值及页面实测待核。仅供静态复核，dim6 留空"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "{\"async\":\"Err(String)\",\"core\":{\"lock_skill_mutations fail\":\"tag 2\",\"create_dir(skills root|skill-backups) fail\":\"tag 2 (io)\",\"metadata(path) fail\":\"tag 2 'Path not found: {}'\",\"dir without SKILL.md\":\"tag 9 'Directory must contain SKILL.md'\",\"symlink\":\"tag 9 'Skill source must not be a symbolic link'\",\"other\":\"tag 9 'Must be a directory with SKILL.md or a SKILL.md file'\",\"after-stage validate\":\"tag 9 'Invalid skill after import'\",\"backup/publish\":\"propagated\"}}",
      "import_skill(skills_dir, src)->Result<(InstalledSkillSummary, Option<SkillBackupSummary>)>: lock→mkdir skills_dir+skill-backups→symlink_metadata(src)：symlink→Validation('Skill source must not be a symbolic link')；dir 须含 SKILL.md→否则 Validation('Directory must contain SKILL.md')；file 须名 SKILL.md→否则 Validation('Must be a directory with SKILL.md or a SKILL.md file')；metadata 失败→NotFound('Path not found: {}')；target=skills_dir/<file_name>；canonicalize 后与源同路径→视为已安装直接 load_skill_summary 返回(无备份)；否则 stage_skill_directory→load_skill_summary 失败→Validation('Invalid skill source')；target 已存在→backup_skill_directory(reason 'replace')；publish_staged_skill；返回(摘要, 备份 Option)",
      "import_skill 闭包(canonicalize 失败回退): 丢弃 io::Error，返回 Ok(path.to_path_buf())",
      "import_skill 闭包(load_skill_summary 错误映射): 任意错误→SkillError::Validation('Invalid skill source')"
    ]
  },
  "side_effects": [
    "⚠写盘: 创建目录、.aimami-skill-stage-<uuid> 暂存目录、publish 时 rename 目标→.aimami-skill-rollback-<uuid>、失败路径 remove_dir_all(target)；经 backup_skill_directory 写 skill-backups/<id>/metadata.json",
    "无",
    "⚠ copy dir into skills root (stage_skill_directory → publish_staged_skill)",
    "⚠ existing same-name skill moved to skill-backups (replace semantics) via backup_skill_directory",
    "staging dir cleanup on failure",
    "⚠ lock_skill_mutations serialization",
    "⚠ import_skill(skills_dir, src)->Result<(InstalledSkillSummary, Option<SkillBackupSummary>)>: lock→mkdir skills_dir+skill-backups→symlink_metadata(src)：symlink→Validation('Skill source must not be a symbolic link')；dir 须含 SKILL.md→否则 Validation('Directory must contain SKILL.md')；file 须名 SKILL.md→否则 Validation('Must be a directory with SKILL.md or a SKILL.md file')；metadata 失败→NotFound('Path not found: {}')；target=skills_dir/<file_name>；canonicalize 后与源同路径→视为已安装直接 load_skill_summary 返回(无备份)；否则 stage_skill_directory→load_skill_summary 失败→Validation('Invalid skill source')；target 已存在→backup_skill_directory(reason 'replace')；publish_staged_skill；返回(摘要, 备份 Option)",
    "⚠ import_skill 闭包(canonicalize 失败回退): 丢弃 io::Error，返回 Ok(path.to_path_buf())",
    "⚠ import_skill 闭包(load_skill_summary 错误映射): 任意错误→SkillError::Validation('Invalid skill source')"
  ],
  "terminus": {
    "owner_chain": [
      "async 0x100175750 → BlockingTask::poll 0x1009c3800 → core::skills::import_skill@0x100667cb0",
      "import_skill(skills_dir, src)->Result<(InstalledSkillSummary, Option<SkillBackupSummary>)>: lock→mkdir skills_dir+skill-backups→symlink_metadata(src)：symlink→Validation('Skill source must not be a symbolic link')；dir 须含 SKILL.md→否则 Validation('Directory must contain SKILL.md')；file 须名 SKILL.md→否则 Validation('Must be a directory with SKILL.md or a SKILL.md file')；metadata 失败→NotFound('Path not found: {}')；target=skills_dir/<file_name>；canonicalize 后与源同路径→视为已安装直接 load_skill_summary 返回(无备份)；否则 stage_skill_directory→load_skill_summary 失败→Validation('Invalid skill source')；target 已存在→backup_skill_directory(reason 'replace')；publish_staged_skill；返回(摘要, 备份 Option)",
      "import_skill 闭包(canonicalize 失败回退): 丢弃 io::Error，返回 Ok(path.to_path_buf())",
      "import_skill 闭包(load_skill_summary 错误映射): 任意错误→SkillError::Validation('Invalid skill source')"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion",
    "Per-source residual notes remain in static_supplements; runtime scheduling, callback delivery and non-contract library internals do not by themselves require a new live IDA command task."
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::import_skill: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: import_skill: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。",
    "accepted_unknown: import_skill /static_supplements/2/unresolved: [\"实际返回的路径形态待实测\"]",
    "accepted_unknown: import_skill /static_supplements/24/unresolved: [\"原会话第 13 行将删除限制定位到第 75 行，已按现存原件纠正\"]",
    "accepted_unknown: import_skill /static_supplements/25/unresolved: [\"运行时工作目录\", \"选择器路径形态\", \"真实应用界面及交互对照\"]",
    "accepted_unknown: import_skill /static_supplements/28/unresolved: [\"清理失败后暂存目录是否残留未实测\"]",
    "accepted_unknown: import_skill /static_supplements/30/unresolved: [\"未见 backupID 与传入 ID 比对，不能据此排除其他调用层检查\"]",
    "accepted_unknown: import_skill /static_supplements/32/unresolved: [\"发布后校验失败且清理或恢复再次失败时的最终状态未实测\"]",
    "accepted_unknown: import_skill /static_supplements/33/unresolved: [\"重读失败时页面是否保留旧列表未实测\"]",
    "accepted_unknown: import_skill /static_supplements/34/unresolved: [\"错误提示实际渲染未实测\"]",
    "accepted_unknown: import_skill: Per-source residual notes remain in static_supplements; runtime scheduling, callback delivery and non-contract library internals do not by themselves require a new live IDA command task."
  ]
}
```

### inspect_session_index_health

```json
{
  "command": "inspect_session_index_health",
  "module": "sessions-analytics-models",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "no_payload",
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[]"
  },
  "frontend_trigger": {
    "routes": [
      "sessions"
    ],
    "trigger": {
      "type": "useQuery.queryFn",
      "element": "s = Ri({queryKey:[\"session-index-health\"], queryFn:()=>Be.inspectSessionIndexHealth(), enabled:e})@26691-26698",
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_mount_or_effect",
      "basis": "弹窗 open 时自动查询健康数据；清理卡片数据依赖该查询（u）",
      "user_action": false,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "enabled: e（弹窗 open 才查询）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "inspectSessionIndexHealth",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 45,
        "mode": "respond_async_serialized",
        "site": "0x1008c3aab",
        "target": "0x100836be0"
      }
    ],
    "interface_form": "ras@0x1008c3aab→0x100836be0",
    "async_body_ea": "0x1001c3490",
    "poll_body_eas": [
      "0x1009badf0"
    ],
    "async_body_eas": [
      "0x1001c3490"
    ],
    "poll_entry_eas": [
      "0x100260a50"
    ]
  },
  "owner_ea": [
    "0x100b22290",
    "0x1001c3490",
    "0x1009badf0",
    "0x100836be0",
    "0x100260a50"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<SessionIndexHealthPayload{dbAvailable,threadCount,orphanRolloutCount,orphanRolloutBytes,missingRolloutCount,globalStateTmpCount,globalStateTmpBytes,historyProjectionItems,catalogGhostCount}>",
    "observed_contract": [
      "health::inspect_session_index_health(codex_home): open_codex_db×2 → list_threads(app-server) → loaded_codex_threads_from_app_server → load_complete_health_thread_rows → HistoryInventory::load/health → cleanable_orphan_rollout_ids(+bytes) → thread_rollout_exists → sqlite_table_columns + 'SELECT count(*) FROM thread_items' 等 → catalog_local_ghost_ids → read_dir 统计 global-state tmp → SessionIndexHealthPayload{dbAvailable, threadCount, orphanRolloutCount/Bytes, missingRolloutCount, globalStateTmpCount/Bytes, historyProjectionItems, catalogGhostCount}",
      "**`inspect_session_index_health`**（无参；只读）\n- `open_codex_db`×2 → 官方 `list_threads` → `loaded_codex_threads_from_app_server` → `load_complete_health_thread_rows` → `HistoryInventory::load/health` → `cleanable_orphan_rollout_ids`（+字节）→ `thread_rollout_exists` → `SELECT count(*) FROM thread_items` 等 → `catalog_local_ghost_ids` → 统计 global-state tmp。\n- 返回 `SessionIndexHealthPayload{dbAvailable, threadCount, orphanRolloutCount, orphanRolloutBytes, missingRolloutCount, globalStateTmpCount, globalStateTmpBytes, historyProjectionItems, catalogGhostCount}`；DB 不可用 → `dbAvailable=false`。\n\n",
      "| `inspect_session_index_health` | respond_async_serialized / 0x1008c3aab | 0x1001c3490 | 0x1009badf0 | `core::sessions::health::inspect_session_index_health`@0x100b22290 | ok hfa1e54…@0x100bf8aa0 | A |",
      "| `inspect_session_index_health` | L26695 `queryFn`（索引健康对话框 `bq`） | — |",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::sessions"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)",
      "**`inspect_session_index_health`**（无参；只读）\n- `open_codex_db`×2 → 官方 `list_threads` → `loaded_codex_threads_from_app_server` → `load_complete_health_thread_rows` → `HistoryInventory::load/health` → `cleanable_orphan_rollout_ids`（+字节）→ `thread_rollout_exists` → `SELECT count(*) FROM thread_items` 等 → `catalog_local_ghost_ids` → 统计 global-state tmp。\n- 返回 `SessionIndexHealthPayload{dbAvailable, threadCount, orphanRolloutCount, orphanRolloutBytes, missingRolloutCount, globalStateTmpCount, globalStateTmpBytes, historyProjectionItems, catalogGhostCount}`；DB 不可用 → `dbAvailable=false`。\n\n"
    ]
  },
  "side_effects": [
    "只读",
    "see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope",
    "health::inspect_session_index_health(codex_home): open_codex_db×2 → list_threads(app-server) → loaded_codex_threads_from_app_server → load_complete_health_thread_rows → HistoryInventory::load/health → cleanable_orphan_rollout_ids(+bytes) → thread_rollout_exists → sqlite_table_columns + 'SELECT count(*) FROM thread_items' 等 → catalog_local_ghost_ids → read_dir 统计 global-state tmp → SessionIndexHealthPayload{dbAvailable, threadCount, orphanRolloutCount/Bytes, missingRolloutCount, globalStateTmpCount/Bytes, historyProjectionItems, catalogGhostCount}"
  ],
  "terminus": {
    "owner_chain": [
      "core::sessions::health::inspect_session_index_health@0x100b22290",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::sessions",
      "health::inspect_session_index_health(codex_home): open_codex_db×2 → list_threads(app-server) → loaded_codex_threads_from_app_server → load_complete_health_thread_rows → HistoryInventory::load/health → cleanable_orphan_rollout_ids(+bytes) → thread_rollout_exists → sqlite_table_columns + 'SELECT count(*) FROM thread_items' 等 → catalog_local_ghost_ids → read_dir 统计 global-state tmp → SessionIndexHealthPayload{dbAvailable, threadCount, orphanRolloutCount/Bytes, missingRolloutCount, globalStateTmpCount/Bytes, historyProjectionItems, catalogGhostCount}"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::inspect_session_index_health: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: inspect_session_index_health: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### load_antigravity_accounts

```json
{
  "command": "load_antigravity_accounts",
  "module": "antigravity",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "no_payload"
  },
  "frontend_trigger": {
    "routes": [
      "accounts"
    ],
    "trigger": {
      "type": "useQuery（enabled: s && !d.isPending 门控）",
      "element": null,
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_mount_or_effect",
      "basis": "useQuery queryFn→Re.load()→Ge(\"load_antigravity_accounts\")（包装定义 :144）",
      "user_action": false,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "enabled: s && !d.isPending",
      "n.throwIfAborted()（查询 signal 前后各一次 306/309）"
    ],
    "terminal": {
      "dispatcher": "Ge",
      "wrapper": "load",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 13,
        "mode": "async_runtime_spawn_direct",
        "site": "0x1008c1ce5",
        "target": "0x1006133f0"
      }
    ],
    "interface_form": "arsd@0x1008c1ce5→0x1006133f0",
    "async_body_ea": null,
    "poll_body_eas": [
      "0x1009bbf00"
    ],
    "async_body_eas": [
      "0x10021ed70"
    ],
    "poll_entry_eas": [
      "0x100259f60"
    ]
  },
  "owner_ea": [
    "0x10055bb70",
    "0x1006133f0",
    "0x10021ed70",
    "0x100259f60"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<Snapshot{accounts,activeId,autoImportKey,client,liveError,recoveryPending,refreshAllAccounts,enhancements}>",
    "observed_contract": [
      "core::antigravity::snapshot: 组装前端 Snapshot——Store::load → Installation::discover+supported(→ClientInfo{installed,supported,version}) → NativeStore::new+current → matches_native 标 identityPending/credential fingerprint → accounts, activeId, autoImportKey, client, liveError, recoveryPending, refreshAllAccounts, enhancements",
      "### 3.2 `load_antigravity_accounts`\n\n```\nRe.load() → Ge(\"load_antigravity_accounts\") → dispatcher @0x1008c1ce5 (async_runtime_spawn_direct)\n  → async 体 0x10021ed70 (respond_async_serialized_inner closure, 线程名 'antigravity')\n  → spawn_blocking → BlockingTask::poll 0x1009bbf00\n  → core::antigravity::snapshot 0x10055bb70\n       Store::load → Installation::discover + supported → NativeStore::new/current → matches_native\n  → models::Snapshot::hotspot_quota 0x1002c21f0 (按 activeId 找 name==\"fiveHours\" 的窗口)\n  → commands::antigravity::publish_hotspot_quota 0x100a1c7c0 (值变才 notify_display_changed)\n  → CoreEnvelope::ok(Snapshot)\n```\n\n- **Snapshot 组装分支**：`Store::load` 失败→`liveError`（不阻断）；未安装→`client.installed=false`；native 身份与已存凭据不符→`identityPending`。\n- 只读；无副作用（内存缓存写入除外）。\n",
      "| `load_antigravity_accounts` | `Re.load` | `[]` | `async_runtime_spawn_direct` @0x1008c1ce5 | async 体 **0x10021ed70** | `BlockingTask::poll` **0x1009bbf00** | `snapshot` 0x10055bb70 → `Snapshot::hotspot_quota` → `publish_hotspot_quota` | ipc-contracts ✓ |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "core::antigravity::snapshot: 组装前端 Snapshot——Store::load → Installation::discover+supported(→ClientInfo{installed,supported,version}) → NativeStore::new+current → matches_native 标 identityPending/credential fingerprint → accounts, activeId, autoImportKey, client, liveError, recoveryPending, refreshAllAccounts, enhancements"
    ]
  },
  "side_effects": [
    "无（只读）"
  ],
  "terminus": {
    "owner_chain": [
      "snapshot@0x10055bb70 → Snapshot::hotspot_quota → publish_hotspot_quota",
      "core::antigravity::snapshot: 组装前端 Snapshot——Store::load → Installation::discover+supported(→ClientInfo{installed,supported,version}) → NativeStore::new+current → matches_native 标 identityPending/credential fingerprint → accounts, activeId, autoImportKey, client, liveError, recoveryPending, refreshAllAccounts, enhancements"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::load_antigravity_accounts: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: load_antigravity_accounts: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### load_bootstrap_state

```json
{
  "command": "load_bootstrap_state",
  "module": "system-run-platform",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": null
  },
  "frontend_trigger": {
    "routes": [
      "shared-shell"
    ],
    "trigger": {
      "type": "useEffect（mount）",
      "element": "主窗口启动（根 QueryClient）",
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_mount_or_effect",
      "basis": "主窗口 S6 挂载 effect → dT(mA) → Ve.loadBootstrapState；hotspot 根 N6 与 S6 分开。",
      "user_action": false,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "只有回执 data 存在才填充缓存",
      "只给尚无数据的缓存键补值"
    ],
    "terminal": {
      "dispatcher": "桌面 ce→gn，浏览器 ce→vg；浏览器分支仅作 mock 证据。",
      "wrapper": "Ve.loadBootstrapState",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 104,
        "mode": "direct_closure",
        "site": "0x1008c6180",
        "target": "0x1008c9f30"
      }
    ],
    "interface_form": "dc@0x1008c6180→0x1008c9f30",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x1002900b0",
    "0x1004e8940",
    "0x1008c9f30"
  ],
  "return_dto": {
    "shape": "CoreEnvelope optional bootstrap snapshot/cache state",
    "observed_contract": [
      "Repository::load_bootstrap_state(&self)->Option<BootstrapStatePayload>: core::bootstrap_cache::load + SystemTime 时效校验；3 caller",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::load_bootstrap_state → CoreEnvelope::ok(CoreSnapshotPayload)",
      "dispatcher 同步命令闭包 `load_bootstrap_state`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::load_bootstrap_state→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "| `load_bootstrap_state` | `Ve.loadBootstrapState`（无参） | direct_closure · `0x1008c9f30` | — | `commands::system::load_bootstrap_state`（B4）→ `Repository::load_bootstrap_state` `0x1002900b0` | A- |",
      "| `load_bootstrap_state` | direct_closure | @0x1004e8940 | index L47 `dT`（启动缓存）；`()` | Repository 加锁 → `load_bootstrap_state` → `CoreEnvelope::ok(CoreSnapshotPayload)` | 只读 |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::load_bootstrap_state → CoreEnvelope::ok(CoreSnapshotPayload)",
      "dispatcher 同步命令闭包 `load_bootstrap_state`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::load_bootstrap_state→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ]
  },
  "side_effects": [
    "只读",
    "见被调命令",
    "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::load_bootstrap_state → CoreEnvelope::ok(CoreSnapshotPayload)"
  ],
  "terminus": {
    "owner_chain": [
      "commands::system::load_bootstrap_state@0x1004e8940 → Repository::load_bootstrap_state@0x1002900b0",
      "Repository::load_bootstrap_state(&self)->Option<BootstrapStatePayload>: core::bootstrap_cache::load + SystemTime 时效校验；3 caller",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::load_bootstrap_state → CoreEnvelope::ok(CoreSnapshotPayload)",
      "dispatcher 同步命令闭包 `load_bootstrap_state`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::load_bootstrap_state→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::load_bootstrap_state: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: load_bootstrap_state: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### load_dashboard_analytics

```json
{
  "command": "load_dashboard_analytics",
  "module": "sessions-analytics-models",
  "request_keys": [
    "range",
    "force"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "range",
      "force"
    ],
    "backend_request_keys": [
      "range",
      "force"
    ],
    "previous_census_keys": [
      "range",
      "force"
    ],
    "correction_kind": null,
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[\"range\", \"force\"]"
  },
  "frontend_trigger": {
    "routes": [
      "overview"
    ],
    "trigger": {
      "type": "useEffect（分析时间范围/参数变化自动加载）",
      "element": null,
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_mount_or_effect",
      "basis": "查询/加载链→Ve.loadDashboardAnalytics(t, K)",
      "user_action": false,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "外包块 12 条 guard（CCF guards_items 已列；37085 行命中复核）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "loadDashboardAnalytics",
      "arg_keys": [
        "range",
        "force"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 106,
        "mode": "respond_async_serialized",
        "site": "0x1008c62bd",
        "target": "0x100839a90"
      }
    ],
    "interface_form": "ras@0x1008c62bd→0x100839a90",
    "async_body_ea": "0x1001c9fa0",
    "poll_body_eas": [
      "0x1009c5030"
    ],
    "async_body_eas": [
      "0x1001c9fa0"
    ],
    "poll_entry_eas": [
      "0x10025adf0"
    ]
  },
  "owner_ea": [
    "0x1004e3340",
    "0x1001c9fa0",
    "0x1009c5030",
    "0x100839a90",
    "0x10025adf0"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<DashboardAnalyticsPayload{schemaVersion,activity,sessions,tokens,tools,changes,status}>",
    "observed_contract": [
      "analytics::load_dashboard(codex_home, range): range_start(解析日期, 'invalid analytics date'/'unsupported analytics range') → index::open → request_scan(触发索引 worker) → BEGIN DEFERRED 事务 → status/generation 读取 → aggregate::dashboard(SQL 两遍聚合) → SnapshotCache get/insert(key=database_identity) → 校验 'analytics index changed while opening/reading' → commit → DashboardAnalyticsPayload; chrono 'Local time out of range'",
      "**`load_dashboard_analytics`**（`{range, force=false}`）\n- `range_start`：仅接受 **`today` / `week`（回退到本周周一）/ `month`（当月 1 日）**（字面量判定，`range_start`@0x100b24a50）；其余 → Err(9) `unsupported analytics range`；日期溢出 → `invalid analytics date`。⚠ 前端面板 range 选项含 `year`（ui-pages），是否原样下发未核实（U4）。\n- `index::open`（`PRAGMA user_version`≠3 → tag 9 `unsupported analytics cache version`）→ `request_scan(force)`（仅 worker active 时派生；非 force 距上次扫描 <25s 去抖；spawn 失败 → `index_worker_unavailable`）→ DEFERRED 事务 → `aggregate::dashboard` → SnapshotCache → `analytics index changed while opening/reading` → commit。\n- 返回 `DashboardAnalyticsPayload`（**7 键**：schemaVersion(=2 由前端校验) / activity / sessions / tokens / tools / changes / status——后 3 键为本册补记，见 §6.0）。\n\n",
      "| `load_dashboard_analytics` | respond_async_serialized / 0x1008c62bd | 0x1001c9fa0 | 0x1009c5030 | `core::analytics::load_dashboard`@0x1004e3340 | ok h9d8221…@0x100bf7050 | A |",
      "| `load_dashboard_analytics` | `index` L37085（hook `C$`） | 见 §3.5 |",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::analytics::load_dashboard"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)",
      "**`load_dashboard_analytics`**（`{range, force=false}`）\n- `range_start`：仅接受 **`today` / `week`（回退到本周周一）/ `month`（当月 1 日）**（字面量判定，`range_start`@0x100b24a50）；其余 → Err(9) `unsupported analytics range`；日期溢出 → `invalid analytics date`。⚠ 前端面板 range 选项含 `year`（ui-pages），是否原样下发未核实（U4）。\n- `index::open`（`PRAGMA user_version`≠3 → tag 9 `unsupported analytics cache version`）→ `request_scan(force)`（仅 worker active 时派生；非 force 距上次扫描 <25s 去抖；spawn 失败 → `index_worker_unavailable`）→ DEFERRED 事务 → `aggregate::dashboard` → SnapshotCache → `analytics index changed while opening/reading` → commit。\n- 返回 `DashboardAnalyticsPayload`（**7 键**：schemaVersion(=2 由前端校验) / activity / sessions / tokens / tools / changes / status——后 3 键为本册补记，见 §6.0）。\n\n"
    ]
  },
  "side_effects": [
    "只读(事务读)",
    "see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope",
    "analytics::load_dashboard(codex_home, range): range_start(解析日期, 'invalid analytics date'/'unsupported analytics range') → index::open → request_scan(触发索引 worker) → BEGIN DEFERRED 事务 → status/generation 读取 → aggregate::dashboard(SQL 两遍聚合) → SnapshotCache get/insert(key=database_identity) → 校验 'analytics index changed while opening/reading' → commit → DashboardAnalyticsPayload; chrono 'Local time out of range'"
  ],
  "terminus": {
    "owner_chain": [
      "core::analytics::load_dashboard@0x1004e3340",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::analytics::load_dashboard",
      "analytics::load_dashboard(codex_home, range): range_start(解析日期, 'invalid analytics date'/'unsupported analytics range') → index::open → request_scan(触发索引 worker) → BEGIN DEFERRED 事务 → status/generation 读取 → aggregate::dashboard(SQL 两遍聚合) → SnapshotCache get/insert(key=database_identity) → 校验 'analytics index changed while opening/reading' → commit → DashboardAnalyticsPayload; chrono 'Local time out of range'"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::load_dashboard_analytics: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: load_dashboard_analytics: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### load_installed_skills

```json
{
  "command": "load_installed_skills",
  "module": "supplementary",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": null,
    "typed_contract": {
      "args": {},
      "note": "app only"
    },
    "defaults": {
      "native_inventory_unavailable": "warning 'skills_native_unavailable' + app_event",
      "partial": "'skills_native_partial'",
      "bootstrap_cache_write_fail": "logged only '[AiMaMi][skills] bootstrap cache write failed: ' (non-fatal)"
    }
  },
  "frontend_trigger": {
    "routes": [
      "skills",
      "overview"
    ],
    "trigger": {
      "type": "useQuery + 刷新按钮 onClick",
      "element": "Skills 已安装列表 / 总览技能卡",
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event+auto_query_or_effect",
      "basis": "Skills 页面挂载及在 installed 签刷新 → n.loadInstalledSkills；总览挂载后 d 允许 queryFn → Ve.loadInstalledSkills。",
      "user_action": true,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "总览查询等待延迟就绪 d",
      "刷新按钮由当前页签 isFetching 禁用"
    ],
    "terminal": {
      "dispatcher": "桌面 ce→gn，浏览器 ce→vg；浏览器分支仅作 mock 证据。",
      "wrapper": "Ve.loadInstalledSkills",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 17,
        "mode": "async_runtime_spawn_direct",
        "site": "0x1008c24cf",
        "target": "0x1006157d0"
      }
    ],
    "interface_form": "arsd@0x1008c24cf→0x1006157d0",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [
      "0x1001a28d0"
    ],
    "poll_entry_eas": [
      "0x10025f0d0"
    ]
  },
  "owner_ea": [
    "0x1001a28d0",
    "0x1009c0a20",
    "0x100316760",
    "0x10066da40",
    "0x1006157d0",
    "0x10025f0d0"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<SkillListPayload{items,total,rootPath,lastScanAt}> with native inventory warnings",
    "observed_contract": [
      "load_inventory(ctx)->Inventory: 合并 app-server 原生 skills(codex_app_server::skills::read_skills) 与本地 load_installed_skills(ctx.skills_dir)，按 canonical 父目录归并；原生读取失败降级：app_event(skills,native_inventory_unavailable,reason=not_found|invalid_data|read_failed)+warning skills_native_unavailable('ChatGPT 原生 Skills 列表暂不可用，当前仅显示 AiMaMi 管理的技能。')；部分来源失败 warning skills_native_partial('{}部分 ChatGPT Skills 来源未能读取，当前列表可能不完整。')；native scope 字串 user/repo/admin/system→1/2/5/4，其他/缺省 3；整段持 lock_skill_mutations",
      "load_installed_skills(skills_dir)->Vec<InstalledSkillSummary>: metadata 不存在→空；scan_skills_recursive(skills_dir, skills_dir, &mut out)；稳定排序",
      "### 4.1 `load_installed_skills`\n\n- dispatcher：`async_runtime_spawn_direct`@0x1008c24cf；core_poll 0x10025f0d0；async 体 0x1001a28d0；阻塞体 `BlockingTask::poll` 0x1009c0a20 → `core::skills::inventory::load_inventory`@0x100316760。入参：无（仅 `app`）。\n- 出参：`CoreEnvelope<SkillListPayload{items: InstalledSkillSummary[], total, rootPath, lastScanAt}>` + 外层 `warnings[]`（`ok_with_warnings`@0x100bf3bd0）。\n- `InstalledSkillSummary`（224 B；serde 键序）：`updatedAt`（Option<i64> unix 秒）、`id`（= relativePath）、`name`（= 父目录名）、`relativePath`、`directoryPath`、`skillFilePath`、`title`（首个 `# ` H1）、`summary`（frontmatter 内首个非空非 `#` 非 ``` 行）、`managed`（本地 skill 恒 `true`）、`enabled`（Option<bool>，`None` → JSON `null`）、`source`（枚举 0=managed / 1=user / 2=project / 3=plugin / 4=system / 5=admin / 6=native）。**R1 补记：B5 `core::models` 字段表漏了第 11 键 `source`（+0xBA），以本表为准。**\n- 清单合并与降级（可观测）：① 原生 skills 读取失败**不报错**——`app_event(\"skills\",\"native_inventory_unavailable\",\"reason=<not_found|invalid_data|read_failed>\")` + warning `id=\"skills_native_unavailable\"`，文案「ChatGPT 原生 Skills 列表暂不可用，当前仅显示 AiMaMi 管理的技能。」；② 部分来源失败 → warning `id=\"skills_native_partial\"`，文案「{}部分 ChatGPT Skills 来源未能读取，当前列表可能不完整。」；③ 原生 scope 字串映射 `user`→1、`repo`→2、`admin`→5、`system`→4，其他/缺省 → 3（plugin）。\n- ⚠ 副作用：只读 skills 目录；写 bootstrap 缓存（`Repository::store_bootstrap_installed_skills`，失败只记 `\"[AiMaMi][skills] bootstrap cache write failed: \"`，不影响返回）；写 debug 日志。\n"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "{\"async\":\"Err(String)\",\"core\":\"CoreError Display (2/8/9/10)\"}",
      "load_inventory(ctx)->Inventory: 合并 app-server 原生 skills(codex_app_server::skills::read_skills) 与本地 load_installed_skills(ctx.skills_dir)，按 canonical 父目录归并；原生读取失败降级：app_event(skills,native_inventory_unavailable,reason=not_found|invalid_data|read_failed)+warning skills_native_unavailable('ChatGPT 原生 Skills 列表暂不可用，当前仅显示 AiMaMi 管理的技能。')；部分来源失败 warning skills_native_partial('{}部分 ChatGPT Skills 来源未能读取，当前列表可能不完整。')；native scope 字串 user/repo/admin/system→1/2/5/4，其他/缺省 3；整段持 lock_skill_mutations"
    ]
  },
  "side_effects": [
    "读盘(只读)+debug_log app_event 写日志",
    "只读",
    "⚠ read skills dir",
    "⚠ write bootstrap cache (Repository::store_bootstrap_installed_skills@0x1002a51c0)",
    "debug log",
    "⚠ load_inventory(ctx)->Inventory: 合并 app-server 原生 skills(codex_app_server::skills::read_skills) 与本地 load_installed_skills(ctx.skills_dir)，按 canonical 父目录归并；原生读取失败降级：app_event(skills,native_inventory_unavailable,reason=not_found|invalid_data|read_failed)+warning skills_native_unavailable('ChatGPT 原生 Skills 列表暂不可用，当前仅显示 AiMaMi 管理的技能。')；部分来源失败 warning skills_native_partial('{}部分 ChatGPT Skills 来源未能读取，当前列表可能不完整。')；native scope 字串 user/repo/admin/system→1/2/5/4，其他/缺省 3；整段持 lock_skill_mutations",
    "⚠ load_installed_skills(skills_dir)->Vec<InstalledSkillSummary>: metadata 不存在→空；scan_skills_recursive(skills_dir, skills_dir, &mut out)；稳定排序"
  ],
  "terminus": {
    "owner_chain": [
      "async 0x1001a28d0 → BlockingTask::poll 0x1009c0a20 → core::skills::inventory::load_inventory@0x100316760",
      "load_inventory(ctx)->Inventory: 合并 app-server 原生 skills(codex_app_server::skills::read_skills) 与本地 load_installed_skills(ctx.skills_dir)，按 canonical 父目录归并；原生读取失败降级：app_event(skills,native_inventory_unavailable,reason=not_found|invalid_data|read_failed)+warning skills_native_unavailable('ChatGPT 原生 Skills 列表暂不可用，当前仅显示 AiMaMi 管理的技能。')；部分来源失败 warning skills_native_partial('{}部分 ChatGPT Skills 来源未能读取，当前列表可能不完整。')；native scope 字串 user/repo/admin/system→1/2/5/4，其他/缺省 3；整段持 lock_skill_mutations",
      "load_installed_skills(skills_dir)->Vec<InstalledSkillSummary>: metadata 不存在→空；scan_skills_recursive(skills_dir, skills_dir, &mut out)；稳定排序"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::load_installed_skills: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: load_installed_skills: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### load_mcp_servers

```json
{
  "command": "load_mcp_servers",
  "module": "supplementary",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "no_payload",
    "typed_contract": {
      "args": {}
    },
    "defaults": {
      "missing mcp_servers table": "empty list"
    }
  },
  "frontend_trigger": {
    "routes": [
      "mcp",
      "overview"
    ],
    "trigger": {
      "type": "useQuery.queryFn ×2",
      "element": "①QC({queryKey:[\"mcp-servers\"], enabled:d})@43009-43014 ②W({queryKey:[\"mcp-servers\"]})@128-132",
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_mount_or_effect",
      "basis": "①overview 侧栏 active 后懒加载；②mcp 页 mount 无条件查询",
      "user_action": false,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "enabled: d（d=C$(e && d)@43008：侧栏 active && 250ms debounce）",
      "E 刷新经 v.run 包裹（minVisibleMs 800）+ t.error throw（138）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "loadMcpServers",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 64,
        "mode": "direct_closure",
        "site": "0x1008c49a8",
        "target": "0x1008cce10"
      }
    ],
    "interface_form": "dc@0x1008c49a8→0x1008cce10",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x1008cce10",
    "0x100653160",
    "0x100a1cbd0"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<McpServerListPayload{items,total,sourcePath,lastScanAt}>",
    "observed_contract": [
      "load_mcp_servers(config_path)->Result<Vec<McpServerSummary>>: metadata 不存在→空；read_to_string Err→Io；toml::from_str Err→Validation('Invalid Codex config.toml')；无 mcp_servers→空；非 Table→Validation('mcp_servers must be a TOML table')；条目非 Table→Validation('MCP server must be a TOML table')；enabled 非 bool→Validation('MCP enabled must be a boolean')(缺省 true)；args 非字符串数组→Validation('MCP args must be an array of strings')；command/url 非字符串→Validation('MCP command/url must be strings')；transport: command 非空→stdio(0) 否则 url 非空→http(1) 否则 unknown(3)；http_headers/env 经 read_string_table(非 Table→Validation('MCP headers/env must be a TOML table'))；sourcePath=path；按 name 排序",
      "commands::mcp::load_mcp_servers(state)->CoreEnvelope<McpServerListPayload>: OnceBox<Mutex> lock(poisoned→Err 'poisoned lock: another task failed inside')→core::mcp::load_mcp_servers(config_path)→payload{items,total,sourcePath,lastScanAt=now unix s}→Repository::store_bootstrap_mcp_servers 缓存(Err 忽略)→CoreEnvelope::ok；Err→CoreEnvelope 错误(CoreError Display)→unlock",
      "### 5.1 `load_mcp_servers`\n\n- dispatcher：`direct_closure`@0x1008c49a8 → 闭包 0x1008cce10 → `commands::mcp::load_mcp_servers`@0x100a1cbd0 → `core::mcp::load_mcp_servers`@0x100653160。入参：无。\n- 出参：`CoreEnvelope<McpServerListPayload>`（`lastScanAt` = now unix 秒）；成功后 `Repository::store_bootstrap_mcp_servers`（Err 忽略）。只读（`read_to_string` + `metadata`）。\n"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "{\"wrapper\":\"poisoned lock: another task failed inside… (41B, Mutex poisoned)\",\"core\":\"'Invalid Codex config.toml' (9) | 'mcp_servers must be a TOML table' (9) | 'MCP enabled must be a boolean' (9) | 'MCP args must be an array of strings' (9) | 'MCP command/url must be strings' (9) | io (2)\"}",
      "load_mcp_servers(config_path)->Result<Vec<McpServerSummary>>: metadata 不存在→空；read_to_string Err→Io；toml::from_str Err→Validation('Invalid Codex config.toml')；无 mcp_servers→空；非 Table→Validation('mcp_servers must be a TOML table')；条目非 Table→Validation('MCP server must be a TOML table')；enabled 非 bool→Validation('MCP enabled must be a boolean')(缺省 true)；args 非字符串数组→Validation('MCP args must be an array of strings')；command/url 非字符串→Validation('MCP command/url must be strings')；transport: command 非空→stdio(0) 否则 url 非空→http(1) 否则 unknown(3)；http_headers/env 经 read_string_table(非 Table→Validation('MCP headers/env must be a TOML table'))；sourcePath=path；按 name 排序",
      "commands::mcp::load_mcp_servers(state)->CoreEnvelope<McpServerListPayload>: OnceBox<Mutex> lock(poisoned→Err 'poisoned lock: another task failed inside')→core::mcp::load_mcp_servers(config_path)→payload{items,total,sourcePath,lastScanAt=now unix s}→Repository::store_bootstrap_mcp_servers 缓存(Err 忽略)→CoreEnvelope::ok；Err→CoreEnvelope 错误(CoreError Display)→unlock"
    ]
  },
  "side_effects": [
    "只读",
    "写内存缓存 store_bootstrap_mcp_servers",
    "read only (read_to_string + metadata)",
    "load_mcp_servers(config_path)->Result<Vec<McpServerSummary>>: metadata 不存在→空；read_to_string Err→Io；toml::from_str Err→Validation('Invalid Codex config.toml')；无 mcp_servers→空；非 Table→Validation('mcp_servers must be a TOML table')；条目非 Table→Validation('MCP server must be a TOML table')；enabled 非 bool→Validation('MCP enabled must be a boolean')(缺省 true)；args 非字符串数组→Validation('MCP args must be an array of strings')；command/url 非字符串→Validation('MCP command/url must be strings')；transport: command 非空→stdio(0) 否则 url 非空→http(1) 否则 unknown(3)；http_headers/env 经 read_string_table(非 Table→Validation('MCP headers/env must be a TOML table'))；sourcePath=path；按 name 排序",
    "commands::mcp::load_mcp_servers(state)->CoreEnvelope<McpServerListPayload>: OnceBox<Mutex> lock(poisoned→Err 'poisoned lock: another task failed inside')→core::mcp::load_mcp_servers(config_path)→payload{items,total,sourcePath,lastScanAt=now unix s}→Repository::store_bootstrap_mcp_servers 缓存(Err 忽略)→CoreEnvelope::ok；Err→CoreEnvelope 错误(CoreError Display)→unlock"
  ],
  "terminus": {
    "owner_chain": [
      "dispatcher 闭包 0x1008cce10 → commands::mcp::load_mcp_servers@0x100a1cbd0 → core::mcp::load_mcp_servers@0x100653160",
      "load_mcp_servers(config_path)->Result<Vec<McpServerSummary>>: metadata 不存在→空；read_to_string Err→Io；toml::from_str Err→Validation('Invalid Codex config.toml')；无 mcp_servers→空；非 Table→Validation('mcp_servers must be a TOML table')；条目非 Table→Validation('MCP server must be a TOML table')；enabled 非 bool→Validation('MCP enabled must be a boolean')(缺省 true)；args 非字符串数组→Validation('MCP args must be an array of strings')；command/url 非字符串→Validation('MCP command/url must be strings')；transport: command 非空→stdio(0) 否则 url 非空→http(1) 否则 unknown(3)；http_headers/env 经 read_string_table(非 Table→Validation('MCP headers/env must be a TOML table'))；sourcePath=path；按 name 排序",
      "commands::mcp::load_mcp_servers(state)->CoreEnvelope<McpServerListPayload>: OnceBox<Mutex> lock(poisoned→Err 'poisoned lock: another task failed inside')→core::mcp::load_mcp_servers(config_path)→payload{items,total,sourcePath,lastScanAt=now unix s}→Repository::store_bootstrap_mcp_servers 缓存(Err 忽略)→CoreEnvelope::ok；Err→CoreEnvelope 错误(CoreError Display)→unlock"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::load_mcp_servers: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: load_mcp_servers: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### load_pending_auto_switch

```json
{
  "command": "load_pending_auto_switch",
  "module": "system-run-platform",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "no_payload"
  },
  "frontend_trigger": {
    "routes": [
      "shared-shell",
      "settings"
    ],
    "trigger": {
      "type": "useEffect + confirm/dismiss 后刷新",
      "element": null,
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_mount_or_effect",
      "basis": "A6: ①挂载 useEffect 44063 初载；②自动切换设置后 44097 重载；③confirm 成功 44117/失败 44126 后重载",
      "user_action": false,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "初载 useEffect 外包块 2 条 guard（CCF 已列；44063 行命中复核）",
      "confirm 成功/失败路径均 try{}catch{} 静默重载"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "loadPendingAutoSwitch",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 105,
        "mode": "direct_closure",
        "site": "0x1008c61e6",
        "target": "0x1008d2e30"
      }
    ],
    "interface_form": "dc@0x1008c61e6→0x1008d2e30",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x100295700",
    "0x1004e8fa0",
    "0x1008d2e30"
  ],
  "return_dto": {
    "shape": "Result<Option<PendingAutoSwitch>,String>",
    "observed_contract": [
      "Repository::load_pending_auto_switch(&self)->Option<PendingAutoSwitch>: fs::read_to_string pending 文件 → serde_json 反序列化；不存在/解析失败⇒None；7 caller",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::load_pending_auto_switch → Result<Option<PendingAutoSwitch>,String>",
      "dispatcher 同步命令闭包 `load_pending_auto_switch`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::load_pending_auto_switch→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "| `load_pending_auto_switch` | `Ve.loadPendingAutoSwitch`（无参）；`useEffect` | direct_closure · `0x1008d2e30` | — | `commands::system::load_pending_auto_switch`（B4）→ `Repository::load_pending_auto_switch` `0x100295700` | A- |",
      "| auto-switch pending watcher | `spawn_unchecked`（未命名） | 轮询 `load_pending_auto_switch` |",
      "| `load_pending_auto_switch` | direct_closure | @0x1004e8fa0 | index L230（guard `!!t || r`；i18n settings.autoSwitchConfirmFailed / accounts.switched）；`()` | Repository 加锁 → `Result<Option<PendingAutoSwitch>, String>` | 只读 `auto-switch-pending.json` |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "Repository::load_pending_auto_switch(&self)->Option<PendingAutoSwitch>: fs::read_to_string pending 文件 → serde_json 反序列化；不存在/解析失败⇒None；7 caller",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::load_pending_auto_switch → Result<Option<PendingAutoSwitch>,String>",
      "dispatcher 同步命令闭包 `load_pending_auto_switch`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::load_pending_auto_switch→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ]
  },
  "side_effects": [
    "只读 auto-switch-pending.json",
    "见被调命令",
    "Repository::load_pending_auto_switch(&self)->Option<PendingAutoSwitch>: fs::read_to_string pending 文件 → serde_json 反序列化；不存在/解析失败⇒None；7 caller",
    "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::load_pending_auto_switch → Result<Option<PendingAutoSwitch>,String>"
  ],
  "terminus": {
    "owner_chain": [
      "commands::system::load_pending_auto_switch@0x1004e8fa0 → Repository::load_pending_auto_switch@0x100295700",
      "Repository::load_pending_auto_switch(&self)->Option<PendingAutoSwitch>: fs::read_to_string pending 文件 → serde_json 反序列化；不存在/解析失败⇒None；7 caller",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::load_pending_auto_switch → Result<Option<PendingAutoSwitch>,String>",
      "dispatcher 同步命令闭包 `load_pending_auto_switch`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::load_pending_auto_switch→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::load_pending_auto_switch: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: load_pending_auto_switch: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### load_quota_history

```json
{
  "command": "load_quota_history",
  "module": "accounts",
  "request_keys": [
    "accountKey",
    "range"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "accountKey",
      "range"
    ],
    "backend_request_keys": [
      "accountKey",
      "range"
    ],
    "previous_census_keys": [
      "accountKey",
      "range"
    ],
    "correction_kind": null,
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[\"accountKey\", \"range\"]"
  },
  "frontend_trigger": {
    "routes": [
      "overview"
    ],
    "trigger": {
      "type": "页签/范围 onClick + useQuery + 刷新",
      "element": "总览 → 分析面板 → 配额页签",
      "i18n": [
        "analytics.tabQuota",
        "analytics.refresh"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event+auto_query_or_effect",
      "basis": "页签/范围切换打开 query，或显式刷新按钮 refetch → ge.loadQuotaHistory(accountKey,range) → Ve。",
      "user_action": true,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "可见、配额页签、有活动账号才查询",
      "刷新按钮在未显示或刷新中禁用",
      "!success 转异常"
    ],
    "terminal": {
      "dispatcher": "桌面 ce→gn，浏览器 ce→vg；浏览器分支仅作 mock 证据。",
      "wrapper": "Ve.loadQuotaHistory",
      "arg_keys": [
        "accountKey",
        "range"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 120,
        "mode": "respond_async_serialized",
        "site": "0x1008c6cf4",
        "target": "0x100838100"
      }
    ],
    "interface_form": "ras@0x1008c6cf4→0x100838100",
    "async_body_ea": "0x1001a4280",
    "poll_body_eas": [
      "0x1009b9fd0"
    ],
    "async_body_eas": [
      "0x1001a4280"
    ],
    "poll_entry_eas": [
      "0x10025e370"
    ]
  },
  "owner_ea": [
    "0x1006d44c0",
    "0x1001a4280",
    "0x1009b9fd0",
    "0x100838100",
    "0x10025e370"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<Vec<QuotaHistoryPoint>> sorted and range-filtered",
    "observed_contract": [
      "load_history_range(paths, key, range)->Vec<QuotaHistoryPoint>: 读 JSONL → 按时间范围过滤 → driftsort 排序；坏行跳过 log '[quota-history] skipped malformed complete lines: count='；'Local time out of range for NaiveDateTime'；caller: 0x1009ba17f",
      "| `load_quota_history` | `ge.loadQuotaHistory`（`accountKey`, `range`）；AnalyticsPanel 配额页签 | respond_async_serialized · `0x100838100` | `0x1009b9fd0` | `core::quota_history::load_history_range` `0x1006d44c0` | A- |",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::quota_history::load_history_range"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)",
      "load_history_range(paths, key, range)->Vec<QuotaHistoryPoint>: 读 JSONL → 按时间范围过滤 → driftsort 排序；坏行跳过 log '[quota-history] skipped malformed complete lines: count='；'Local time out of range for NaiveDateTime'；caller: 0x1009ba17f"
    ]
  },
  "side_effects": [
    "see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope"
  ],
  "terminus": {
    "owner_chain": [
      "core::quota_history::load_history_range@0x1006d44c0",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::quota_history::load_history_range",
      "load_history_range(paths, key, range)->Vec<QuotaHistoryPoint>: 读 JSONL → 按时间范围过滤 → driftsort 排序；坏行跳过 log '[quota-history] skipped malformed complete lines: count='；'Local time out of range for NaiveDateTime'；caller: 0x1009ba17f"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::load_quota_history: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: load_quota_history: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### load_runtime_display_snapshot

```json
{
  "command": "load_runtime_display_snapshot",
  "module": "accounts",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "no_payload"
  },
  "frontend_trigger": {
    "routes": [
      "shared-shell"
    ],
    "trigger": {
      "type": "useEffect（挂载自动）",
      "element": null,
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_mount_or_effect",
      "basis": "加载链→Ve.loadRuntimeDisplaySnapshot()",
      "user_action": false,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "外包块 14 条 guard（CCF guards_items 已列；13633 行命中复核）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "loadRuntimeDisplaySnapshot",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 19,
        "mode": "direct_closure",
        "site": "0x1008c25e6",
        "target": "0x1008c8df0"
      }
    ],
    "interface_form": "dc@0x1008c25e6→0x1008c8df0",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x1003a3b90",
    "0x1008c8df0"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<CoreSnapshotPayload> cloned cached display snapshot",
    "observed_contract": [
      "get_cached_display_snapshot(): OnceLock/Mutex 缓存的 CoreSnapshotPayload clone（只读快路径）；5 caller（watcher/refresh resolver/display）",
      "dispatcher 同步命令闭包 `load_runtime_display_snapshot`：StateManager::try_get(-)→CommandArg::from_command→调用 commands::accounts::get_cached_display_snapshot→CoreEnvelope::ok→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "**`load_runtime_display_snapshot`**：本 lane 闭包 @0x1008c8df0 路由到 `commands::accounts::get_cached_display_snapshot` @0x10069d3ae21c6f3d498，该函数不在任何 lane → Unknown。〔R2 指针订正：①地址应为入口 0x1003a3b90（359 B），`0x10069d3ae21c6f3d498` 是符号 hash 片段拼接；②owner 与 A 级 owner 链在 B1 分册 §1.4 L66，本条「不在任何 lane」与 B1 冲突，以 B1 为准；R2 已闭合：见 supplementary/async-wrappers dispatcher 闭包路由。〕\n7. **daemon plist 文件名**：`dev.aionsale.auto-switch.plist` vs `dev.aimami.auto-switch.plist` 两串都在池中；`install_daemon` 的路径由调用方传入，本 lane 只证 label `dev.aimami.auto-switch` 与 launchctl 命令序列。文件名归 B1 调用方核对（accepted_for_start 不成立，列为 blocks_start 于 daemon 安装面）。\n8. **ACL 细节**：364 条 Permission 标识符未逐条枚举（只有计数、前缀片段 127 个）；manifest 自报计数 16 与证据中出现的 21 个名字不一致，确切集合未定；消费侧实现 ACL 时不得凭片段补全。\n9. ~~**IDB 写回 PENDING_RESTART（红线24/39）**：`ida/idb_state_check.json`（02:07Z）236 函数 0 归树、仅 `note_usage_refresh_activity` 有 1 条 B1 lane 注释；02:31Z 一次 `py_eval`（`idautils.Strings()` 迭代）超时后 IDA(mac:13337) 主线程阻塞，`server_health`/`py_eval`/`decompile` 及 `ida.sh` 600s/100s/60s×3/45s×3 全部无响应，03:03–03:09Z 复探仍超时，无 SSH 权限登 mini。处置：`ida/tools/idb_writeback_b4.py` 已改为静态目录映射 `FOLDERS`（不再在 IDA 内迭代 Strings），`b4_writeback_state.json` 为空（0 done），`ida/idb_writeback.log.jsonl` 未创建。恢复后由精修节点 `py_exec_file` 执行 6 次（每次 ≤40 函数，幂等续跑，逐函数 `idb_save` 并解析 ok）+ grounded 复验（注释数==236、树内函数数==236、`/vibe` 残留 0）。快照：`intermediate/aimami/1.2.8/macos-arm64/idb-snapshot/`。~~〔历史记录，已闭合〕**IDB 写回已完成**：本 lane 236/236 注释 tag 在位、236/236 归树、at_root 0（6 批 40×5+36，state.done=236，log 236 行 comment 236 / save_ok 236 / save_err 0；写回窗 2026-12-07T04:48:09Z–04:49:00Z；回执 `intermediate/aimami/1.2.8/macos-arm64/idb-writeback-completion.json`）；原 2 条 1024 B 截断注释（0x1003433c0 / 0x1008bcd10）与 27 个 B3∩B4 重叠地址的 B4 文本已于欠账清偿批补全（B4 exact 234 + norm_exact 2 / not_exact 0）；全库 grounded：有来源清单 2602 条 exact 2594 + norm_exact 8 / not_exact 0、截断 0、stranded 0、/vibe 0、`codexmate_lib` 2302/2302 在树（回执 `intermediate/aimami/1.2.8/macos-arm64/idb-writeback-debt/idb-debt-writeback-completion.json`）。\n10. **Windows-x64**：零证据，不以 macOS 外推（红线8/28）；`platform::*` 全部为 macOS 原生实现（ps/lsof/osascript/plutil/mdfind/xattr/launchctl/security/scutil、NSApplication/NSWorkspace/NSScreen/CFRunLoop）。\n11. **dim6 留白 + LIVE_REFERENCE_NOT_RUN**：未做验收映射、未启动真实 App 对照（红线25 声明「未对照」）。\n12. **`AppHandle::request_restart` 内部**属 Tauri 库，本 lane 未展开；1.2.7 合同对 `request_restart` 的内部描述属 1.2.7 证据，不自动迁移到 1.2.8。\n13. **`mode` 枚举字面量**（用量刷新调度种类）归 `core::repository::usage_refresh_interval_seconds`（B1）；本 lane 只证 `mode == 1` 走定时。\n14. **hotspot source 枚举名**：本 lane 只证数值 0/1/2 与 2=禁用、`src==2 → hotspot_source=0, flag=src!=2`；枚举字面名不在本 lane。\n15. **仅 wrapper 定义、无页面调用行**的命令（`rebuild_registry`、`clean`、`<审计会话>`、`diagnose`、`has_notch`、`get_hotspot_source`、`get_hotspot_display`）：后端合同已给；UI 触发点未知（可能由原生/插件/其它 chunk 动态调用）。\n16. **排除模块**（voice/audio/capture/runtime-settings/trigger-listener）：本 lane 0 命中；`CodexPaths` 中的 `voice-workspace.json`/`voice-runtime.json` 仅为路径字段。1.2.8 厂商已移除 voice 页。\n",
      "| `load_runtime_display_snapshot` | `Ve.loadRuntimeDisplaySnapshot`（无参）；`useEffect` | direct_closure · `0x1008c8df0` | — | `commands::accounts::get_cached_display_snapshot` `0x1003a3b90` → `CoreEnvelope::ok` | A |",
      "| `load_runtime_display_snapshot` | @0x1008c8df0 | `commands::accounts::get_cached_display_snapshot` @0x1003a3b90（原记 `0x10069d3ae21c6f3d498` 为符号 hash 片段拼接，function-universe 实为入口 0x1003a3b90 / 359 B） → `CoreEnvelope::ok` | **无 lane 覆盖**（§21.6）〔R2 指针订正：owner 已在 B1 分册 §1.4（A 级）；R2 已闭合：见 supplementary/async-wrappers dispatcher call_site 0x1008c8df0 的路由事实〕 |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "dispatcher 同步命令闭包 `load_runtime_display_snapshot`：StateManager::try_get(-)→CommandArg::from_command→调用 commands::accounts::get_cached_display_snapshot→CoreEnvelope::ok→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "**`load_runtime_display_snapshot`**：本 lane 闭包 @0x1008c8df0 路由到 `commands::accounts::get_cached_display_snapshot` @0x10069d3ae21c6f3d498，该函数不在任何 lane → Unknown。〔R2 指针订正：①地址应为入口 0x1003a3b90（359 B），`0x10069d3ae21c6f3d498` 是符号 hash 片段拼接；②owner 与 A 级 owner 链在 B1 分册 §1.4 L66，本条「不在任何 lane」与 B1 冲突，以 B1 为准；R2 已闭合：见 supplementary/async-wrappers dispatcher 闭包路由。〕\n7. **daemon plist 文件名**：`dev.aionsale.auto-switch.plist` vs `dev.aimami.auto-switch.plist` 两串都在池中；`install_daemon` 的路径由调用方传入，本 lane 只证 label `dev.aimami.auto-switch` 与 launchctl 命令序列。文件名归 B1 调用方核对（accepted_for_start 不成立，列为 blocks_start 于 daemon 安装面）。\n8. **ACL 细节**：364 条 Permission 标识符未逐条枚举（只有计数、前缀片段 127 个）；manifest 自报计数 16 与证据中出现的 21 个名字不一致，确切集合未定；消费侧实现 ACL 时不得凭片段补全。\n9. ~~**IDB 写回 PENDING_RESTART（红线24/39）**：`ida/idb_state_check.json`（02:07Z）236 函数 0 归树、仅 `note_usage_refresh_activity` 有 1 条 B1 lane 注释；02:31Z 一次 `py_eval`（`idautils.Strings()` 迭代）超时后 IDA(mac:13337) 主线程阻塞，`server_health`/`py_eval`/`decompile` 及 `ida.sh` 600s/100s/60s×3/45s×3 全部无响应，03:03–03:09Z 复探仍超时，无 SSH 权限登 mini。处置：`ida/tools/idb_writeback_b4.py` 已改为静态目录映射 `FOLDERS`（不再在 IDA 内迭代 Strings），`b4_writeback_state.json` 为空（0 done），`ida/idb_writeback.log.jsonl` 未创建。恢复后由精修节点 `py_exec_file` 执行 6 次（每次 ≤40 函数，幂等续跑，逐函数 `idb_save` 并解析 ok）+ grounded 复验（注释数==236、树内函数数==236、`/vibe` 残留 0）。快照：`intermediate/aimami/1.2.8/macos-arm64/idb-snapshot/`。~~〔历史记录，已闭合〕**IDB 写回已完成**：本 lane 236/236 注释 tag 在位、236/236 归树、at_root 0（6 批 40×5+36，state.done=236，log 236 行 comment 236 / save_ok 236 / save_err 0；写回窗 2026-12-07T04:48:09Z–04:49:00Z；回执 `intermediate/aimami/1.2.8/macos-arm64/idb-writeback-completion.json`）；原 2 条 1024 B 截断注释（0x1003433c0 / 0x1008bcd10）与 27 个 B3∩B4 重叠地址的 B4 文本已于欠账清偿批补全（B4 exact 234 + norm_exact 2 / not_exact 0）；全库 grounded：有来源清单 2602 条 exact 2594 + norm_exact 8 / not_exact 0、截断 0、stranded 0、/vibe 0、`codexmate_lib` 2302/2302 在树（回执 `intermediate/aimami/1.2.8/macos-arm64/idb-writeback-debt/idb-debt-writeback-completion.json`）。\n10. **Windows-x64**：零证据，不以 macOS 外推（红线8/28）；`platform::*` 全部为 macOS 原生实现（ps/lsof/osascript/plutil/mdfind/xattr/launchctl/security/scutil、NSApplication/NSWorkspace/NSScreen/CFRunLoop）。\n11. **dim6 留白 + LIVE_REFERENCE_NOT_RUN**：未做验收映射、未启动真实 App 对照（红线25 声明「未对照」）。\n12. **`AppHandle::request_restart` 内部**属 Tauri 库，本 lane 未展开；1.2.7 合同对 `request_restart` 的内部描述属 1.2.7 证据，不自动迁移到 1.2.8。\n13. **`mode` 枚举字面量**（用量刷新调度种类）归 `core::repository::usage_refresh_interval_seconds`（B1）；本 lane 只证 `mode == 1` 走定时。\n14. **hotspot source 枚举名**：本 lane 只证数值 0/1/2 与 2=禁用、`src==2 → hotspot_source=0, flag=src!=2`；枚举字面名不在本 lane。\n15. **仅 wrapper 定义、无页面调用行**的命令（`rebuild_registry`、`clean`、`<审计会话>`、`diagnose`、`has_notch`、`get_hotspot_source`、`get_hotspot_display`）：后端合同已给；UI 触发点未知（可能由原生/插件/其它 chunk 动态调用）。\n16. **排除模块**（voice/audio/capture/runtime-settings/trigger-listener）：本 lane 0 命中；`CodexPaths` 中的 `voice-workspace.json`/`voice-runtime.json` 仅为路径字段。1.2.8 厂商已移除 voice 页。\n"
    ]
  },
  "side_effects": [
    "见被调命令",
    "get_cached_display_snapshot(): OnceLock/Mutex 缓存的 CoreSnapshotPayload clone（只读快路径）；5 caller（watcher/refresh resolver/display）"
  ],
  "terminus": {
    "owner_chain": [
      "commands::accounts::get_cached_display_snapshot@0x1003a3b90 → CoreEnvelope::ok",
      "get_cached_display_snapshot(): OnceLock/Mutex 缓存的 CoreSnapshotPayload clone（只读快路径）；5 caller（watcher/refresh resolver/display）",
      "dispatcher 同步命令闭包 `load_runtime_display_snapshot`：StateManager::try_get(-)→CommandArg::from_command→调用 commands::accounts::get_cached_display_snapshot→CoreEnvelope::ok→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::load_runtime_display_snapshot: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: load_runtime_display_snapshot: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### load_session_messages

```json
{
  "command": "load_session_messages",
  "module": "sessions-analytics-models",
  "request_keys": [
    "sessionId",
    "cursor"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "sessionId",
      "cursor"
    ],
    "backend_request_keys": [
      "sessionId",
      "cursor"
    ],
    "previous_census_keys": [
      "sessionId",
      "cursor"
    ],
    "correction_kind": null,
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[\"sessionId\", \"cursor\"]"
  },
  "frontend_trigger": {
    "routes": [
      "sessions"
    ],
    "trigger": {
      "type": "onClick → useEffect；加载更早 onClick",
      "element": "会话 → 查看对话 → 载入更多",
      "i18n": [
        "sessions.detailLoadOlder"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event+auto_query_or_effect",
      "basis": "查看按钮 → O(id) → mq effect → Be.loadSessionMessages(i)；更早按钮 → p()→Be.loadSessionMessages(i,a.cursor)。",
      "user_action": true,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "必须弹框打开且有 session",
      "session/当前数据 id/cursor 都有效且无分页 in-flight",
      "当前请求 token、会话与 cursor 仍相符才前插",
      "分页 busy 禁按钮"
    ],
    "terminal": {
      "dispatcher": "桌面 ce→gn，浏览器 ce→vg；浏览器分支仅作 mock 证据。",
      "wrapper": "Ve.loadSessionMessages",
      "arg_keys": [
        "sessionId",
        "cursor"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 47,
        "mode": "respond_async_serialized",
        "site": "0x1008c3c0d",
        "target": "0x10083b930"
      }
    ],
    "interface_form": "ras@0x1008c3c0d→0x10083b930",
    "async_body_ea": "0x1001aca00",
    "poll_body_eas": [],
    "async_body_eas": [
      "0x1001aca00"
    ],
    "poll_entry_eas": [
      "0x1002635a0"
    ]
  },
  "owner_ea": [
    "0x100736e90",
    "0x1001aca00",
    "0x10083b930",
    "0x1002635a0"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<SessionMessagesPayload{sessionId,threadName,totalMessages,messages:[{speaker,timestamp,body}],truncated,nextCursor}>",
    "observed_contract": [
      "detail::load_session_messages(codex_home, id, cursor, limit): connect → load_paginated_messages_from(thread/turns/list 分页) ; 失败→warn 'reverse rollout detail read failed; asking app-server' → read_thread_with_client → load_legacy_messages(thread/items/list) ; 仍失败→warn 'official thread detail read unavailable; using roll…' → 回退 load_recent_export_messages(反向读 rollout jsonl 尾部)+load_single_session_from_storage → bound_messages → SessionMessagesPayload",
      "**`load_session_messages`**（`{sessionId, cursor|null}`）\n- 三级回退（§3.3）。页大小由后端决定：分页路径传入常量 `0x10000`/`0x200000`、旧式路径传 `300`（含义按上下文为条数/字节上限，未逐项证实）；解码游标的数值字段越界（`>0x4000` 或 `<0x13`）→ Err（66 B 错误串 @`unk_1019B770C` 未解码）；`invalid message page limits`。\n- 返回 `SessionMessagesPayload{sessionId, threadName, totalMessages, messages[{speaker,timestamp,body}], truncated, nextCursor}`；前端 `nextCursor ?? null`。\n- 前端只传 `sessionId`+`cursor`，`limit` 的默认值在包装层（未核实）。\n\n",
      "| `load_session_messages` | respond_async_serialized / 0x1008c3c0d | 0x1001aca00 | 0x1009bb8d0 | `core::sessions::detail::load_session_messages`@0x100736e90 | ok h92027a…@0x100bf6cb0 | A |",
      "| `load_session_messages` | `sessions-page` L26274（打开详情对话框 `mq` 首页）/ L26317（「加载更早」带 cursor） | 首页失败 → 对话框内 `error: message \\|\\| \"线程明细读取失败\"`；加载更早有 `d.current` 重入保护，前置 `messages` 合并 |",
      "| U1 | blocks_strict_not_start | **19 条 `respond_async_serialized` 命令的 handler 闭包体未反编译**（`tauri::ipc::…{{closure}}`，function-universe cls=lib，不在 app 2302 宇宙，任何 lane 均无伪代码）〔历史记录，已闭合〕（R2 W2 `supplementary/async-wrappers` 已反编译这 19 个闭包体〔bundle `interface-report.json` 本 lane 19 条 hs=async / st=closed，r2_wrapper_ea 逐条在册〕；其中 17 条另有 `BlockingTask::poll` 体在盘，`get_codex_local_usage` / `load_session_messages` 两条 W2 记为 inline async；本表所列参数换算点是否已逐一从包装体重读，本表未重评）。受影响的参数换算：`load_session_messages` 的页大小默认值、`clean_global_state_tmp_files` 的目录来源、`search_sessions.includeArchived` 的消费点、`export_thread_statistics` 的 target 构造、各命令 `codex_home` 解析、信封键序 | DTO 边界（dim4）与 dim3「不到包装层」；IDA 恢复后一条补充 deep lane（19 个闭包体 + 10 个未登记 BlockingTask 包装） |",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)",
      "detail::load_session_messages(codex_home, id, cursor, limit): connect → load_paginated_messages_from(thread/turns/list 分页) ; 失败→warn 'reverse rollout detail read failed; asking app-server' → read_thread_with_client → load_legacy_messages(thread/items/list) ; 仍失败→warn 'official thread detail read unavailable; using roll…' → 回退 load_recent_export_messages(反向读 rollout jsonl 尾部)+load_single_session_from_storage → bound_messages → SessionMessagesPayload",
      "**`load_session_messages`**（`{sessionId, cursor|null}`）\n- 三级回退（§3.3）。页大小由后端决定：分页路径传入常量 `0x10000`/`0x200000`、旧式路径传 `300`（含义按上下文为条数/字节上限，未逐项证实）；解码游标的数值字段越界（`>0x4000` 或 `<0x13`）→ Err（66 B 错误串 @`unk_1019B770C` 未解码）；`invalid message page limits`。\n- 返回 `SessionMessagesPayload{sessionId, threadName, totalMessages, messages[{speaker,timestamp,body}], truncated, nextCursor}`；前端 `nextCursor ?? null`。\n- 前端只传 `sessionId`+`cursor`，`limit` 的默认值在包装层（未核实）。\n\n"
    ]
  },
  "side_effects": [
    "只读",
    "see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope",
    "detail::load_session_messages(codex_home, id, cursor, limit): connect → load_paginated_messages_from(thread/turns/list 分页) ; 失败→warn 'reverse rollout detail read failed; asking app-server' → read_thread_with_client → load_legacy_messages(thread/items/list) ; 仍失败→warn 'official thread detail read unavailable; using roll…' → 回退 load_recent_export_messages(反向读 rollout jsonl 尾部)+load_single_session_from_storage → bound_messages → SessionMessagesPayload"
  ],
  "terminus": {
    "owner_chain": [
      "core::sessions::detail::load_session_messages@0x100736e90",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone",
      "detail::load_session_messages(codex_home, id, cursor, limit): connect → load_paginated_messages_from(thread/turns/list 分页) ; 失败→warn 'reverse rollout detail read failed; asking app-server' → read_thread_with_client → load_legacy_messages(thread/items/list) ; 仍失败→warn 'official thread detail read unavailable; using roll…' → 回退 load_recent_export_messages(反向读 rollout jsonl 尾部)+load_single_session_from_storage → bound_messages → SessionMessagesPayload"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::load_session_messages: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: load_session_messages: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### load_sessions

```json
{
  "command": "load_sessions",
  "module": "sessions-analytics-models",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "no_payload",
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[]"
  },
  "frontend_trigger": {
    "routes": [
      "sessions",
      "overview"
    ],
    "trigger": {
      "type": "useQuery.queryFn",
      "element": "42544 const i = await Ve.loadSessions()",
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_mount_or_effect",
      "basis": "sessions 列表挂载自动查询",
      "user_action": false,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "if (!i.success) throw new Error(i.message || \"线程加载失败\")（异步错误守卫）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "loadSessions",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 44,
        "mode": "respond_async_serialized",
        "site": "0x1008c3987",
        "target": "0x100838050"
      }
    ],
    "interface_form": "ras@0x1008c3987→0x100838050",
    "async_body_ea": "0x1001ce090",
    "poll_body_eas": [
      "0x1009c13a0"
    ],
    "async_body_eas": [
      "0x1001ce090"
    ],
    "poll_entry_eas": [
      "0x100261640"
    ]
  },
  "owner_ea": [
    "0x1007254d0",
    "0x1001ce090",
    "0x1009c13a0",
    "0x100838050",
    "0x100261640"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<SessionListPayload{items,total}> with fallback warnings",
    "observed_contract": [
      "load_sessions(codex_home): list_main_threads(app-server 官方 thread/list) → Ok 则 assemble_app_server_sessions; Err→warn '[AiMaMi][sessions] official thread/list unavailable; using read-only …' 回退 load_sessions_internal(只读 SQLite+rollout), 结果附 warning CODEX_APP_SERVER_UNAVAILABLE",
      "**`load_sessions`**（无参；信封 ok_with_warnings）\n- 主路径官方 `thread/list`；失败回退只读，warning code `CODEX_APP_SERVER_UNAVAILABLE`。\n- 官方列表的协议校验错误会令 `list_main_threads` 返回 Err，从而**触发只读回退而非向前端报错**：空线程 ID（tag 9「返回了空线程 ID」）、子线程归属与请求不一致（tag 9）、重复分页游标（tag 10）、分页超过 100 页（tag 10）、列表读取超过 30 秒安全上限（tag 10）、无法识别的线程记录。`assemble_app_server_sessions` 自身的 Err（如 HistoryInventory/路径错误）则直接向上传播。\n- 回退路径：SQLite 不可用 → `CODEX_INDEX_UNAVAILABLE`；rollout 解析失败 → 跳过 + warn `skip unreadable rollout`；缺标题 → `Untitled Session`；`is_subagent` 线程剔除；按 recency 排序。\n- 副作用：只读；会 spawn `codex app-server` 子进程与 `git status` 子进程（Drop/超时 kill）。\n\n",
      "| `load_sessions` | respond_async_serialized / 0x1008c3987 | 0x1001ce090 | 0x1009c13a0 | `core::sessions::load_sessions`@0x1007254d0 | ok_with_warnings h20a89c…@0x100bf3520（+ok hd2651f…@0x100bf8070） | A |",
      "| `load_sessions` | `index` L42544 `Q8()`：query `[\"sessions\"]` | `networkMode:\"always\"`、`refetchOnReconnect`；`!i.success` → throw `i.message \\|\\| \"线程加载失败\"` |",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::sessions::load_sessions"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)",
      "load_sessions(codex_home): list_main_threads(app-server 官方 thread/list) → Ok 则 assemble_app_server_sessions; Err→warn '[AiMaMi][sessions] official thread/list unavailable; using read-only …' 回退 load_sessions_internal(只读 SQLite+rollout), 结果附 warning CODEX_APP_SERVER_UNAVAILABLE",
      "**`load_sessions`**（无参；信封 ok_with_warnings）\n- 主路径官方 `thread/list`；失败回退只读，warning code `CODEX_APP_SERVER_UNAVAILABLE`。\n- 官方列表的协议校验错误会令 `list_main_threads` 返回 Err，从而**触发只读回退而非向前端报错**：空线程 ID（tag 9「返回了空线程 ID」）、子线程归属与请求不一致（tag 9）、重复分页游标（tag 10）、分页超过 100 页（tag 10）、列表读取超过 30 秒安全上限（tag 10）、无法识别的线程记录。`assemble_app_server_sessions` 自身的 Err（如 HistoryInventory/路径错误）则直接向上传播。\n- 回退路径：SQLite 不可用 → `CODEX_INDEX_UNAVAILABLE`；rollout 解析失败 → 跳过 + warn `skip unreadable rollout`；缺标题 → `Untitled Session`；`is_subagent` 线程剔除；按 recency 排序。\n- 副作用：只读；会 spawn `codex app-server` 子进程与 `git status` 子进程（Drop/超时 kill）。\n\n"
    ]
  },
  "side_effects": [
    "只读",
    "see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope",
    "load_sessions(codex_home): list_main_threads(app-server 官方 thread/list) → Ok 则 assemble_app_server_sessions; Err→warn '[AiMaMi][sessions] official thread/list unavailable; using read-only …' 回退 load_sessions_internal(只读 SQLite+rollout), 结果附 warning CODEX_APP_SERVER_UNAVAILABLE"
  ],
  "terminus": {
    "owner_chain": [
      "core::sessions::load_sessions@0x1007254d0",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::sessions::load_sessions",
      "load_sessions(codex_home): list_main_threads(app-server 官方 thread/list) → Ok 则 assemble_app_server_sessions; Err→warn '[AiMaMi][sessions] official thread/list unavailable; using read-only …' 回退 load_sessions_internal(只读 SQLite+rollout), 结果附 warning CODEX_APP_SERVER_UNAVAILABLE"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::load_sessions: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: load_sessions: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### load_skill_backups

```json
{
  "command": "load_skill_backups",
  "module": "supplementary",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "no_payload",
    "typed_contract": {
      "args": {}
    },
    "defaults": {
      "missing skill-backups dir": "empty list (metadata check)"
    }
  },
  "frontend_trigger": {
    "routes": [
      "skills"
    ],
    "trigger": {
      "type": "useQuery（切到 backups 标签才启用）",
      "element": null,
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_mount_or_effect",
      "basis": "useQuery [\"skill-backups\"] queryFn→n.loadSkillBackups()（enabled: a === \"backups\"）",
      "user_action": false,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "enabled: a === \"backups\"（组件标签状态守卫；仅备份页签激活才发起查询）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "loadSkillBackups",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 15,
        "mode": "respond_async_serialized",
        "site": "0x1008c234a",
        "target": "0x100837af0"
      }
    ],
    "interface_form": "ras@0x1008c234a→0x100837af0",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [
      "0x100209e70"
    ],
    "poll_entry_eas": [
      "0x100259740"
    ]
  },
  "owner_ea": [
    "0x100209e70",
    "0x1009bc470",
    "0x100669940",
    "0x100837af0",
    "0x100259740"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<{items:SkillBackupSummary[],total,rootPath,lastScanAt}>; SkillBackupSummary{id,skillID,name,title,relativePath,backupPath,createdAt}",
    "observed_contract": [
      "load_skill_backups(backups_dir)->Vec<SkillBackupSummary>: 目录不存在→空 Vec；遍历子目录(仅 dir): metadata.json 存在→read_to_string+serde_json::<SkillBackupMetadata>；dir.file_name 须==metadata.backupID 否则跳过；backupPath=<dir>/skill；条目={id,skillID,name,title,relativePath,backupPath,createdAt}；稳定排序；任何读/解析错误静默跳过该条",
      "### 4.4 `load_skill_backups`\n\n- dispatcher：`respond_async_serialized`@0x1008c234a；core_poll 0x100259740；async 体 0x100209e70；阻塞体 0x1009bc470 → `core::skills::load_skill_backups`@0x100669940。入参：无。\n- 出参：`CoreEnvelope<SkillBackupSummary[]>`；`SkillBackupSummary{id, skillID, name, title, relativePath, backupPath, createdAt}`（7 键），`backupPath = <backups_dir>/skill-backups/<backupID>/skill`，`id = backupID`。\n- 行为：`skill-backups` 不存在 → 空列表（非错误）；逐子目录读 `metadata.json`，仅 `dir_name == backupID` 才收录；读/解析失败静默跳过；稳定排序。只读。\n"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "{\"async\":\"Err(String)\",\"core\":\"per-backup metadata.json read failure → skipped/propagated\"}",
      "load_skill_backups(backups_dir)->Vec<SkillBackupSummary>: 目录不存在→空 Vec；遍历子目录(仅 dir): metadata.json 存在→read_to_string+serde_json::<SkillBackupMetadata>；dir.file_name 须==metadata.backupID 否则跳过；backupPath=<dir>/skill；条目={id,skillID,name,title,relativePath,backupPath,createdAt}；稳定排序；任何读/解析错误静默跳过该条"
    ]
  },
  "side_effects": [
    "只读",
    "read only (metadata/read_dir/read_to_string metadata.json)",
    "⚠ load_skill_backups(backups_dir)->Vec<SkillBackupSummary>: 目录不存在→空 Vec；遍历子目录(仅 dir): metadata.json 存在→read_to_string+serde_json::<SkillBackupMetadata>；dir.file_name 须==metadata.backupID 否则跳过；backupPath=<dir>/skill；条目={id,skillID,name,title,relativePath,backupPath,createdAt}；稳定排序；任何读/解析错误静默跳过该条"
  ],
  "terminus": {
    "owner_chain": [
      "async 0x100209e70 → BlockingTask::poll 0x1009bc470 → core::skills::load_skill_backups@0x100669940",
      "load_skill_backups(backups_dir)->Vec<SkillBackupSummary>: 目录不存在→空 Vec；遍历子目录(仅 dir): metadata.json 存在→read_to_string+serde_json::<SkillBackupMetadata>；dir.file_name 须==metadata.backupID 否则跳过；backupPath=<dir>/skill；条目={id,skillID,name,title,relativePath,backupPath,createdAt}；稳定排序；任何读/解析错误静默跳过该条",
      "跳过当前项，继续遍历，不计入列表和 total",
      "原生错误回调提交至 Wry",
      "成功空列表，经 0x10020a60d → 0x10020aa68 → 0x10020ad2a → 0x100befbe0，total=0",
      "跳过该项，继续遍历",
      "收录该项。backupPath 未检查子路径是否存在",
      "跳过排序",
      "按 +0x90 的有符号 64 位 createdAt 降序稳定排序",
      "id +0 来自 backupID，skillID +24，name +48，title +120 字符串或 null，relativePath +72，backupPath +96，createdAt +144 沿用元数据整数",
      "挂起等待",
      "错误格式化为字符串",
      "lastScanAt 取 Unix 整秒",
      "lastScanAt=0",
      "成功信封 data.items、data.total、data.rootPath、data.lastScanAt。total 为收录项数低32位按有符号整数输出，rootPath 同扫描路径"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion",
    "Per-source residual notes remain in static_supplements; runtime scheduling, callback delivery and non-contract library internals do not by themselves require a new live IDA command task."
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::load_skill_backups: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: load_skill_backups: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。",
    "accepted_unknown: load_skill_backups /static_supplements/0/unresolved: \"未实测运行时输入\"",
    "accepted_unknown: load_skill_backups /static_supplements/1/unresolved: \"未实测运行时输入\"",
    "accepted_unknown: load_skill_backups /static_supplements/2/unresolved: \"未实测运行时输入\"",
    "accepted_unknown: load_skill_backups /static_supplements/3/unresolved: \"未实测运行时输入\"",
    "accepted_unknown: load_skill_backups /static_supplements/4/unresolved: \"未实测运行时输入\"",
    "accepted_unknown: load_skill_backups /static_supplements/5/unresolved: \"WebView 执行及 Promise 拒绝未实测\"",
    "accepted_unknown: load_skill_backups /static_supplements/6/unresolved: \"WebView 执行及 Promise 拒绝未实测，扫描函数可见出口均写 11，尚未定位实际产生 CoreError 的条件\"",
    "accepted_unknown: load_skill_backups /static_supplements/9/unresolved: \"回执仅定位到扫描函数\"",
    "accepted_unknown: load_skill_backups /static_supplements/10/unresolved: \"回执仅定位到扫描函数\"",
    "accepted_unknown: load_skill_backups /static_supplements/11/unresolved: \"回执仅定位到扫描函数\"",
    "accepted_unknown: load_skill_backups /static_supplements/12/unresolved: \"回执仅定位到扫描函数\"",
    "accepted_unknown: load_skill_backups /static_supplements/13/unresolved: \"回执仅定位到扫描函数\"",
    "accepted_unknown: load_skill_backups /static_supplements/19/unresolved: \"创建时的 createdAt 时间单位\"",
    "accepted_unknown: load_skill_backups /static_supplements/21/unresolved: \"回执未给出更下游的响应地址\"",
    "accepted_unknown: load_skill_backups /static_supplements/22/unresolved: \"回执未给出更下游的响应地址\"",
    "accepted_unknown: load_skill_backups /static_supplements/28/unresolved: [\"清理失败后暂存目录是否残留未实测\"]",
    "accepted_unknown: load_skill_backups /static_supplements/30/unresolved: [\"未见 backupID 与传入 ID 比对，不能据此排除其他调用层检查\"]",
    "accepted_unknown: load_skill_backups /static_supplements/32/unresolved: [\"发布后校验失败且清理或恢复再次失败时的最终状态未实测\"]",
    "accepted_unknown: load_skill_backups /static_supplements/33/unresolved: [\"重读失败时页面是否保留旧列表未实测\"]",
    "accepted_unknown: load_skill_backups /static_supplements/34/unresolved: [\"错误提示实际渲染未实测\"]",
    "accepted_unknown: load_skill_backups: Per-source residual notes remain in static_supplements; runtime scheduling, callback delivery and non-contract library internals do not by themselves require a new live IDA command task."
  ]
}
```

### load_snapshot

```json
{
  "command": "load_snapshot",
  "module": "accounts",
  "request_keys": [
    "localOnly",
    "forceMetadata"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "localOnly",
      "forceMetadata"
    ],
    "backend_request_keys": [
      "localOnly",
      "forceMetadata"
    ],
    "previous_census_keys": [
      "localOnly",
      "forceMetadata"
    ],
    "correction_kind": null,
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[\"localOnly\", \"forceMetadata\"]"
  },
  "frontend_trigger": {
    "routes": [
      "accounts"
    ],
    "trigger": {
      "type": "onClick + 导入成功 callback",
      "element": "账号 → 全量刷新与导入后刷新",
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "indirect_with_static_entry",
      "basis": "刷新按钮→Ne→be 或导入 onImported→be → 壳层 refreshLive/c → Ve.loadSnapshot(false,forceMetadata)。",
      "user_action": false,
      "automatic": false,
      "indirect": true
    },
    "guards": [
      "已有等价请求则复用，强制 metadata 时等待弱请求",
      "epoch 过期不覆盖快照",
      "账号操作繁忙时刷新回调返回"
    ],
    "terminal": {
      "dispatcher": "Ve.loadSnapshot 经 ce。",
      "wrapper": "Ve.loadSnapshot",
      "arg_keys": [
        "localOnly",
        "forceMetadata"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 8,
        "mode": "async_runtime_spawn_direct",
        "site": "0x1008c16be",
        "target": "0x10061cc80"
      },
      {
        "dispatcher_table_row": 9,
        "mode": "respond_direct",
        "site": "0x1008c185e",
        "target": "0x100836620"
      }
    ],
    "interface_form": "arsd@0x1008c16be→0x10061cc80(+rd×1)",
    "async_body_ea": "0x10022a5e0",
    "poll_body_eas": [
      "0x1009b92b0",
      "0x1009c93e0"
    ],
    "async_body_eas": [
      "0x10022a5e0"
    ],
    "poll_entry_eas": [
      "0x10025d100"
    ]
  },
  "owner_ea": [
    "0x10028f4c0",
    "0x1003af210",
    "0x10022a5e0",
    "0x1009b92b0",
    "0x1009c93e0",
    "0x10061cc80",
    "0x100836620",
    "0x10025d100"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<CoreSnapshotPayload> with warnings; localOnly/full policy branches",
    "observed_contract": [
      "Repository::load_snapshot_local(&self)->Result<CoreEnvelope<CoreSnapshotPayload>>: load_local_state_synced → make_status_payload_with_service_state → CoreEnvelope::ok_with_warnings；3 caller",
      "load_full_runtime_snapshot_with_policy(app, policy): load_local_state_synced → enrich_accounts_via_api_with_subscription_policy → persist_progressive_state → make_status_payload_with_service_state → store_bootstrap_snapshot_best_effort；持久化失败⇒warning 'Failed to persist refreshed runtime state: '；context=full_refresh",
      "| `load_snapshot` | `Ve.loadSnapshot`（`localOnly`, `forceMetadata`）；`useCallback` | async_runtime_spawn_direct · `0x10061cc80` | 全量：`0x1009b92b0`；localOnly：`0x1009c93e0` | `commands::accounts::load_full_runtime_snapshot_with_policy` `0x1003af210` / `Repository::load_snapshot_local` `0x10028f4c0` | A- |",
      "commands::accounts::broadcast_runtime_snapshot_with_account → commands::accounts::load_full_runtime_snapshot_with_policy → core::repository::Repository::load_snapshot_local"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)",
      "load_full_runtime_snapshot_with_policy(app, policy): load_local_state_synced → enrich_accounts_via_api_with_subscription_policy → persist_progressive_state → make_status_payload_with_service_state → store_bootstrap_snapshot_best_effort；持久化失败⇒warning 'Failed to persist refreshed runtime state: '；context=full_refresh"
    ]
  },
  "side_effects": [
    "see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope",
    "load_full_runtime_snapshot_with_policy(app, policy): load_local_state_synced → enrich_accounts_via_api_with_subscription_policy → persist_progressive_state → make_status_payload_with_service_state → store_bootstrap_snapshot_best_effort；持久化失败⇒warning 'Failed to persist refreshed runtime state: '；context=full_refresh"
  ],
  "terminus": {
    "owner_chain": [
      "commands::accounts::load_full_runtime_snapshot_with_policy@0x1003af210 / Repository::load_snapshot_local@0x10028f4c0",
      "commands::accounts::broadcast_runtime_snapshot_with_account → commands::accounts::load_full_runtime_snapshot_with_policy → core::repository::Repository::load_snapshot_local",
      "Repository::load_snapshot_local(&self)->Result<CoreEnvelope<CoreSnapshotPayload>>: load_local_state_synced → make_status_payload_with_service_state → CoreEnvelope::ok_with_warnings；3 caller",
      "load_full_runtime_snapshot_with_policy(app, policy): load_local_state_synced → enrich_accounts_via_api_with_subscription_policy → persist_progressive_state → make_status_payload_with_service_state → store_bootstrap_snapshot_best_effort；持久化失败⇒warning 'Failed to persist refreshed runtime state: '；context=full_refresh"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::load_snapshot: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: load_snapshot: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### load_thread_analytics

```json
{
  "command": "load_thread_analytics",
  "module": "sessions-analytics-models",
  "request_keys": [
    "force"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "force"
    ],
    "backend_request_keys": [
      "force"
    ],
    "previous_census_keys": [
      "force"
    ],
    "correction_kind": null,
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[\"force\"]"
  },
  "frontend_trigger": {
    "routes": [
      "sessions"
    ],
    "trigger": {
      "type": "useQuery.queryFn",
      "element": "queryFn 500-506（enabled:i && s）",
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_mount_or_effect",
      "basis": "统计区挂载自动查询",
      "user_action": false,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "enabled: i && s（双重启用条件）",
      "l.current 一次性标志（读取后置 false）",
      "if (!R.success) throw（异步错误守卫）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "loadThreadAnalytics",
      "arg_keys": [
        "force"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 115,
        "mode": "respond_async_serialized",
        "site": "0x1008c69ca",
        "target": "0x100836d50"
      }
    ],
    "interface_form": "ras@0x1008c69ca→0x100836d50",
    "async_body_ea": "0x1001e4450",
    "poll_body_eas": [
      "0x1009ca260"
    ],
    "async_body_eas": [
      "0x1001e4450"
    ],
    "poll_entry_eas": [
      "0x10025ebe0"
    ]
  },
  "owner_ea": [
    "0x100760c10",
    "0x1001e4450",
    "0x1009ca260",
    "0x100836d50",
    "0x10025ebe0"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<ThreadUsagePayload{items,generation,snapshotId,status}>",
    "observed_contract": [
      "threads::load_summaries(codex_home, …): open → request_scan → status/generation → 'analytics index changed while opening' → BEGIN DEFERRED → aggregate(aggregate_with_coverage_query) → new_v4 UUID 快照 → commit('ROLLBACK' 路径) → ThreadUsagePayload{items,generation,snapshotId,status}; 'thread projection initialized' 日志",
      "**`load_thread_analytics`**（`{force=false}`）\n- `load_summaries`（§3.6）：`analytics index changed while opening` / `…while reading`；返回 `ThreadUsagePayload{items[ThreadUsage], generation, snapshotId, status}`；`ThreadUsage` 已证 11 键 `id,input,cached,output,reasoning,total,turns,completedTurns,calls,partial,tokenPartial` + 2 个未解析键（前端消费 `.title`，见 §6.0）。`force` → `request_scan` 第二参数（绕过去抖），依据伪代码调用形态。\n\n",
      "| `load_thread_analytics` | respond_async_serialized / 0x1008c69ca | 0x1001e4450 | 未登记 | `core::analytics::threads::load_summaries`@0x100760c10 | ok h829b52…@0x100bf68e0 | B |",
      "| `load_thread_analytics` / `_detail` | `sessions-page` L503 / L532（线程工作区 hook） | `enabled: i && s`（页活跃 + worker 已启动）；`!R.success` → throw「统计读取失败」/「线程明细读取失败」；detail queryKey 含 `generation`+`snapshotId` |",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::analytics::threads::load_summaries"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)",
      "**`load_thread_analytics`**（`{force=false}`）\n- `load_summaries`（§3.6）：`analytics index changed while opening` / `…while reading`；返回 `ThreadUsagePayload{items[ThreadUsage], generation, snapshotId, status}`；`ThreadUsage` 已证 11 键 `id,input,cached,output,reasoning,total,turns,completedTurns,calls,partial,tokenPartial` + 2 个未解析键（前端消费 `.title`，见 §6.0）。`force` → `request_scan` 第二参数（绕过去抖），依据伪代码调用形态。\n\n"
    ]
  },
  "side_effects": [
    "只读(事务)",
    "see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope",
    "threads::load_summaries(codex_home, …): open → request_scan → status/generation → 'analytics index changed while opening' → BEGIN DEFERRED → aggregate(aggregate_with_coverage_query) → new_v4 UUID 快照 → commit('ROLLBACK' 路径) → ThreadUsagePayload{items,generation,snapshotId,status}; 'thread projection initialized' 日志"
  ],
  "terminus": {
    "owner_chain": [
      "core::analytics::threads::load_summaries@0x100760c10",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::analytics::threads::load_summaries",
      "threads::load_summaries(codex_home, …): open → request_scan → status/generation → 'analytics index changed while opening' → BEGIN DEFERRED → aggregate(aggregate_with_coverage_query) → new_v4 UUID 快照 → commit('ROLLBACK' 路径) → ThreadUsagePayload{items,generation,snapshotId,status}; 'thread projection initialized' 日志"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::load_thread_analytics: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: load_thread_analytics: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### load_thread_analytics_detail

```json
{
  "command": "load_thread_analytics_detail",
  "module": "sessions-analytics-models",
  "request_keys": [
    "sessionId",
    "snapshotId"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "sessionId",
      "snapshotId"
    ],
    "backend_request_keys": [
      "sessionId",
      "snapshotId"
    ],
    "previous_census_keys": [
      "sessionId",
      "snapshotId"
    ],
    "correction_kind": null,
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[\"sessionId\", \"snapshotId\"]"
  },
  "frontend_trigger": {
    "routes": [
      "sessions"
    ],
    "trigger": {
      "type": "useQuery.queryFn（旧行 basis）",
      "element": null,
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_mount_or_effect",
      "basis": "查询/加载链→Be.loadThreadAnalyticsDetail(t, g)",
      "user_action": false,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "外包块 1 条 guard（CCF guards_items 已列；532 行命中复核）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "loadThreadAnalyticsDetail",
      "arg_keys": [
        "sessionId",
        "snapshotId"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 117,
        "mode": "respond_async_serialized",
        "site": "0x1008c6b2c",
        "target": "0x10083a9f0"
      }
    ],
    "interface_form": "ras@0x1008c6b2c→0x10083a9f0",
    "async_body_ea": "0x10022bbd0",
    "poll_body_eas": [
      "0x1009c3960"
    ],
    "async_body_eas": [
      "0x10022bbd0"
    ],
    "poll_entry_eas": [
      "0x10025cab0"
    ]
  },
  "owner_ea": [
    "0x10075f600",
    "0x10022bbd0",
    "0x1009c3960",
    "0x10083a9f0",
    "0x10025cab0"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<ThreadDetailPayload{item,generation,snapshotId,pending}>",
    "observed_contract": [
      "threads::load_detail(codex_home, thread_id, snapshot): 'invalid thread identity'/'invalid snapshot identity' → open → status/generation → BEGIN IMMEDIATE? → aggregate → thread_snapshot_cache → 'analytics index changed while reading'/'identity unavailable or changed' → ThreadDetailPayload{item,generation,snapshotId,pending}",
      "**`load_thread_analytics_detail`**（`{sessionId, snapshotId|null}`）\n- `load_detail`：`invalid thread identity` / `invalid snapshot identity` → `analytics index changed while reading` / `identity unavailable or changed`；返回 `ThreadDetailPayload{item, generation, snapshotId, pending}`，`item: ThreadDetail{usage, timeline[{date,total}], tools[{name,count}], +1 未解析键(前端消费 .models)}`。\n\n",
      "| `load_thread_analytics_detail` | respond_async_serialized / 0x1008c6b2c | 0x10022bbd0 | 未登记 | `core::analytics::threads::load_detail`@0x10075f600 | ok he93501…@0x100bf86a0 | B |",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::analytics::threads::load_detail"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)",
      "**`load_thread_analytics_detail`**（`{sessionId, snapshotId|null}`）\n- `load_detail`：`invalid thread identity` / `invalid snapshot identity` → `analytics index changed while reading` / `identity unavailable or changed`；返回 `ThreadDetailPayload{item, generation, snapshotId, pending}`，`item: ThreadDetail{usage, timeline[{date,total}], tools[{name,count}], +1 未解析键(前端消费 .models)}`。\n\n"
    ]
  },
  "side_effects": [
    "只读(事务)",
    "see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope",
    "threads::load_detail(codex_home, thread_id, snapshot): 'invalid thread identity'/'invalid snapshot identity' → open → status/generation → BEGIN IMMEDIATE? → aggregate → thread_snapshot_cache → 'analytics index changed while reading'/'identity unavailable or changed' → ThreadDetailPayload{item,generation,snapshotId,pending}"
  ],
  "terminus": {
    "owner_chain": [
      "core::analytics::threads::load_detail@0x10075f600",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::analytics::threads::load_detail",
      "threads::load_detail(codex_home, thread_id, snapshot): 'invalid thread identity'/'invalid snapshot identity' → open → status/generation → BEGIN IMMEDIATE? → aggregate → thread_snapshot_cache → 'analytics index changed while reading'/'identity unavailable or changed' → ThreadDetailPayload{item,generation,snapshotId,pending}"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::load_thread_analytics_detail: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: load_thread_analytics_detail: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### merge_mystery_unlock_grants

```json
{
  "command": "merge_mystery_unlock_grants",
  "module": "system-run-platform",
  "request_keys": [
    "grants"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "grants"
    ],
    "backend_request_keys": [
      "grants"
    ],
    "previous_census_keys": [
      "grants"
    ],
    "correction_kind": null
  },
  "frontend_trigger": {
    "routes": [
      "shared-shell"
    ],
    "trigger": {
      "type": "兑换提交回调 + useEffect",
      "element": "①31223 兑换成功回调 ②43859 过期过滤 effect",
      "i18n": [
        "mysteryCode.success",
        "mysteryCode.successIdempotent",
        "mysteryCode.errorNetwork"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event+auto_effect",
      "basis": "①mystery code 兑换提交（UI 提交回调，含 31215 destructive 前置分支）②通知过期 effect 自动持久化",
      "user_action": true,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "b = C.unlockGrants?.length ? grants映射 : (C.unlockRoutes ?? []).routes映射（数据形态选择）",
      "Ct.length === Be.length ? Be : (Ve.mergeMysteryUnlockGrants(Ct), Ct)（仅过滤后集合变化才持久化）",
      "catch → mysteryCode.errorNetwork destructive toast"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "mergeMysteryUnlockGrants",
      "arg_keys": [
        "grants"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 1,
        "mode": "direct_closure",
        "site": "0x1008c0b84",
        "target": "0x1008ca960"
      }
    ],
    "interface_form": "dc@0x1008c0b84→0x1008ca960",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x1002a06f0",
    "0x1004ec000",
    "0x1008ca960"
  ],
  "return_dto": {
    "shape": "Result from merged settings persistence",
    "observed_contract": [
      "Repository::merge_mystery_unlock_grants(&self, grants)->Result: read_settings → mystery_route_allowed 过滤已存在 → 合并 save_settings；caller: commands::system 0x1004ec1ca",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::merge_mystery_unlock_grants(grants) → Result",
      "dispatcher 同步命令闭包 `merge_mystery_unlock_grants`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::merge_mystery_unlock_grants→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "| `merge_mystery_unlock_grants` | `Ve.mergeMysteryUnlockGrants`（`grants`） | direct_closure · `0x1008ca960` | — | `commands::system::merge_mystery_unlock_grants`（B4）→ `0x1002a06f0` | A- |",
      "| `merge_mystery_unlock_grants` | direct_closure | @0x1004ec000 | index L220 / L230（guard `Ct.length === Be.length`）；`{grants}` | Repository 加锁 → `merge_mystery_unlock_grants(grants)` | ⚠ 合并写回 grants（B1） |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::merge_mystery_unlock_grants(grants) → Result",
      "dispatcher 同步命令闭包 `merge_mystery_unlock_grants`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::merge_mystery_unlock_grants→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ]
  },
  "side_effects": [
    "⚠ 合并写回 grants",
    "见被调命令",
    "Repository::merge_mystery_unlock_grants(&self, grants)->Result: read_settings → mystery_route_allowed 过滤已存在 → 合并 save_settings；caller: commands::system 0x1004ec1ca",
    "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::merge_mystery_unlock_grants(grants) → Result"
  ],
  "terminus": {
    "owner_chain": [
      "commands::system::merge_mystery_unlock_grants@0x1004ec000 →@0x1002a06f0",
      "Repository::merge_mystery_unlock_grants(&self, grants)->Result: read_settings → mystery_route_allowed 过滤已存在 → 合并 save_settings；caller: commands::system 0x1004ec1ca",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::merge_mystery_unlock_grants(grants) → Result",
      "dispatcher 同步命令闭包 `merge_mystery_unlock_grants`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::merge_mystery_unlock_grants→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::merge_mystery_unlock_grants: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: merge_mystery_unlock_grants: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### migrate_session_worktree

```json
{
  "command": "migrate_session_worktree",
  "module": "sessions-analytics-models",
  "request_keys": [
    "sessionId"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "sessionId"
    ],
    "backend_request_keys": [
      "sessionId"
    ],
    "previous_census_keys": [
      "sessionId"
    ],
    "correction_kind": null,
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[\"sessionId\"]"
  },
  "frontend_trigger": {
    "routes": [
      "sessions"
    ],
    "trigger": {
      "type": "onClick（迁移按钮）",
      "element": null,
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "via_mutation_hop",
      "basis": "迁移按钮 onClick: () => o.migrate.mutate(v)（mutation hop；mutationFn @816）",
      "user_action": true,
      "automatic": false,
      "indirect": true
    },
    "guards": [
      "disabled: !v.worktreeMigration.canMigrate || o.migrate.isPending",
      "mutationFn 外包块 guard（CCF 已列；816 行命中复核）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "migrateSessionWorktree",
      "arg_keys": [
        "sessionId"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 48,
        "mode": "respond_async_serialized",
        "site": "0x1008c3cf9",
        "target": "0x100839ca0"
      }
    ],
    "interface_form": "ras@0x1008c3cf9→0x100839ca0",
    "async_body_ea": "0x10020d850",
    "poll_body_eas": [
      "0x1009c3c20"
    ],
    "async_body_eas": [
      "0x10020d850"
    ],
    "poll_entry_eas": [
      "0x100260d30"
    ]
  },
  "owner_ea": [
    "0x10044b630",
    "0x10020d850",
    "0x1009c3c20",
    "0x100839ca0",
    "0x100260d30"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<SessionMigrateWorktreePayload{sessionId,newSessionId,sourcePath,targetPath,sourcePreserved}>",
    "observed_contract": [
      "worktree::create_session_main_repository_copy(session_id, target_cwd): load_single_session→取主仓库 cwd→canonicalize is_dir(否则 Err\"主仓库目录不存在，不能创建线程副本\")→fork_thread_to_cwd(thread/fork excludeTurns)",
      "**`migrate_session_worktree`**（`{sessionId}`；⚠ 新建官方线程）\n- core `create_session_main_repository_copy(codex_home, session_id)`【lane 注释写 `(session_id, target_cwd)`，伪代码实读为 `(codex_home, session_id)`，target 取自会话数据——本册更正】：session_id 空 → Err(9，22 B)；`load_single_session` NotFound(tag 2) → Err(9，21 B)；会话无 `worktreeMigration` → Err(10，74 B @`unk_1019B60BB`)；`canMigrate=false` → Err(`blockedReason`)；`canMigrate` → `fork_thread_to_cwd(codex_home, threadId, targetPath)` = `thread/fork {threadId, cwd, excludeTurns:true}` 120s。\n- 返回 `SessionMigrateWorktreePayload{sessionId, newSessionId, sourcePath, targetPath, sourcePreserved}`（成功路径 `sourcePreserved=1`）。\n- 前置数据来自列表项 `CodexSession.worktreeMigration{sourcePath,targetPath,sourceDirty,canMigrate,blockedReason}`（由 `detect_worktree_copies` 产出）。\n\n",
      "| `migrate_session_worktree` | respond_async_serialized / 0x1008c3cf9 | 0x10020d850 | 未登记 | `core::sessions::worktree::create_session_main_repository_copy`@0x10044b630 | ok h248f65…@0x100bf4640 | B |",
      "| `migrate_session_worktree` | L816（线程工作区侧栏 `vq`） | guard：`worktreeMigration.canMigrate` 为假 → throw `blockedReason \\|\\| sessions.migrateWorktreeUnavailable` |",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::relay::codex_mutation::CodexMutationGate::lock → platform::process::is_codex_app_running → platform::process::collect_external_codex_writers → platform::process::reject_external_codex_writers → core::sessions::worktree::create_session_main_repository_copy"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "forking a Codex worktree thread",
      "WORKTREE_MIGRATION_REQUIRES_CODEX_EXIT",
      "worktree::create_session_main_repository_copy(session_id, target_cwd): load_single_session→取主仓库 cwd→canonicalize is_dir(否则 Err\"主仓库目录不存在，不能创建线程副本\")→fork_thread_to_cwd(thread/fork excludeTurns)",
      "**`migrate_session_worktree`**（`{sessionId}`；⚠ 新建官方线程）\n- core `create_session_main_repository_copy(codex_home, session_id)`【lane 注释写 `(session_id, target_cwd)`，伪代码实读为 `(codex_home, session_id)`，target 取自会话数据——本册更正】：session_id 空 → Err(9，22 B)；`load_single_session` NotFound(tag 2) → Err(9，21 B)；会话无 `worktreeMigration` → Err(10，74 B @`unk_1019B60BB`)；`canMigrate=false` → Err(`blockedReason`)；`canMigrate` → `fork_thread_to_cwd(codex_home, threadId, targetPath)` = `thread/fork {threadId, cwd, excludeTurns:true}` 120s。\n- 返回 `SessionMigrateWorktreePayload{sessionId, newSessionId, sourcePath, targetPath, sourcePreserved}`（成功路径 `sourcePreserved=1`）。\n- 前置数据来自列表项 `CodexSession.worktreeMigration{sourcePath,targetPath,sourceDirty,canMigrate,blockedReason}`（由 `detect_worktree_copies` 产出）。\n\n"
    ]
  },
  "side_effects": [
    "⚠ 通过 app-server thread/fork 创建新线程(写 Codex 状态)",
    "⚠ forking a Codex worktree thread; WORKTREE_MIGRATION_REQUIRES_CODEX_EXIT",
    "worktree::create_session_main_repository_copy(session_id, target_cwd): load_single_session→取主仓库 cwd→canonicalize is_dir(否则 Err\"主仓库目录不存在，不能创建线程副本\")→fork_thread_to_cwd(thread/fork excludeTurns)"
  ],
  "terminus": {
    "owner_chain": [
      "core::sessions::worktree::create_session_main_repository_copy@0x10044b630",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::relay::codex_mutation::CodexMutationGate::lock → platform::process::is_codex_app_running → platform::process::collect_external_codex_writers → platform::process::reject_external_codex_writers → core::sessions::worktree::create_session_main_repository_copy",
      "worktree::create_session_main_repository_copy(session_id, target_cwd): load_single_session→取主仓库 cwd→canonicalize is_dir(否则 Err\"主仓库目录不存在，不能创建线程副本\")→fork_thread_to_cwd(thread/fork excludeTurns)"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::migrate_session_worktree: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: migrate_session_worktree: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### mutate_antigravity_accounts

```json
{
  "command": "mutate_antigravity_accounts",
  "module": "antigravity",
  "request_keys": [
    "action"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "action"
    ],
    "backend_request_keys": [
      "action"
    ],
    "previous_census_keys": [
      "action"
    ],
    "correction_kind": "missing_ipc_row"
  },
  "frontend_trigger": {
    "routes": [
      "accounts"
    ],
    "trigger": {
      "type": "useMutation.mutationFn + 组件动作分发 + hook 自动 effect",
      "element": "hook pa 内 us(mutationFn: Re.mutate)@294；组件解构 act:G@4151",
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event+auto_effect",
      "basis": "hook 自动 3 effect：347 u({kind:refresh})/369 syncCurrent/383 autoRefresh（各带 isPending/i.current/enabled 守卫）；组件级 G(c) 4298/4317 动作枚举 refresh/remove/switch/reload/alias/keepCurrent/recover/setDesktopMode/resolveDesktopRestart/enhancements/interval/refreshScope 全部非 oauth",
      "user_action": true,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "s.kind !== \"oauth\" → 走 Ge(\"mutate_antigravity_accounts\",{action:s})；oauth 分支转 Channel begin_antigravity_oauth_login",
      "if (!Rt()) throw new Error(\"ANTIGRAVITY_DESKTOP_ONLY\")（Ge 内层桌面守卫）",
      "oauth 分支内层同样有 !Rt() throw"
    ],
    "terminal": {
      "dispatcher": null,
      "wrapper": "mutate",
      "arg_keys": [
        "action"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 18,
        "mode": "respond_async_serialized",
        "site": "0x1008c2580",
        "target": "0x100838d60"
      }
    ],
    "interface_form": "ras@0x1008c2580→0x100838d60",
    "async_body_ea": null,
    "poll_body_eas": [
      "0x1009b84c0"
    ],
    "async_body_eas": [
      "0x100214b20"
    ],
    "poll_entry_eas": [
      "0x100259800"
    ]
  },
  "owner_ea": [
    "0x100555a50",
    "0x10055bb70",
    "0x1009b84c0",
    "0x100a1c7c0",
    "0x100214b20",
    "0x100838d60",
    "0x100259800"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<MutationResult{warnings,importedAccountId,restartTicket,refreshReport,refreshError}>; snapshot/hotspot publication occurs as side effect",
    "observed_contract": [
      "core::antigravity::execute: Action 分派总入口。Store::lock(operation.lock) → Store::load → switch(action.tag){Import→Controller::open_client+account_mut+Store::save; Sync→Installation::discover/require_supported/NativeStore::new+switch::keep_current|switch::recover+NativeStore::current+matches_native+Credential::fingerprint+enroll_native; Current→Google::new+sync_unimported_before_full_refresh+refresh_targets+refresh::refresh_batch+RefreshStageOutcome::report+refresh_credential; AutoRefresh→Controller::disable_mode/enable_mode/resolve_restart; Recover→switch::recover; KeepCurrent→switch::keep_current; Switch→NativeStore::close_for_switch+closure{switch::commit}+Controller::open_client+Installation::open} → 返回 MutationResult{warnings,importedAccountId,restartTicket,refreshReport,refreshError}",
      "core::antigravity::snapshot: 组装前端 Snapshot——Store::load → Installation::discover+supported(→ClientInfo{installed,supported,version}) → NativeStore::new+current → matches_native 标 identityPending/credential fingerprint → accounts, activeId, autoImportKey, client, liveError, recoveryPending, refreshAllAccounts, enhancements",
      "[tokio glue] BlockingTask<T>::poll —— mutate_antigravity_accounts 的阻塞体：execute(action) → snapshot → Snapshot::hotspot_quota → Controller::pause_quota → commands::antigravity::publish_hotspot_quota",
      "commands::antigravity::publish_hotspot_quota: 把 HotspotQuota{fiveHours,weekly} 缓存进 AppState(+232 OnceBox<Mutex>) 并在值变化时 notify_display_changed",
      "### 3.3 `mutate_antigravity_accounts`（7 种后端动作）\n\n```\nRe.mutate(action) → Ge(\"mutate_antigravity_accounts\",{action}) → dispatcher @0x1008c2580 (respond_async_serialized)\n  → async 体 0x100214b20 (⚠ 未反编译, 通用 tauri 包装)〔历史记录，已闭合〕：已由 S3 `supplementary/antigravity-ui-chain` 反编译，伪代码 25,532 B / 569 行在盘\n  → spawn_blocking → BlockingTask::poll 0x1009b84c0\n  → core::antigravity::execute 0x100555a50\n       Store::lock (operation.lock 文件锁) → Store::load → switch(action.tag)\n  → snapshot → Snapshot::hotspot_quota → Controller::pause_quota → publish_hotspot_quota\n```\n\n**前端 action.kind ↔ 后端 `Action` 枚举（internally tagged）映射**：\n\n| 前端 `kind` | 后端 `Action` 变体 | 携带字段 | 行为摘要 | ⚠ |\n|---|---|---|---|---|\n| `import` | `Import` | — | `Controller::open_client` + `account_mut` + `Store::save` | ⚠ 可启动客户端；写 accounts.json |\n| `syncCurrent` | `Sync` | — | `Installation::discover/require_supported` → `NativeStore::new` → 若客户端已关: `switch::keep_current` 否则 `switch::recover` → `NativeStore::current` → `matches_native` → `fingerprint` → `enroll_native` | ⚠ Keychain + accounts.json |\n| `refresh`（`id: string\\|null`） | `Current` | `id`（null=全部） | `Google::new` → `sync_unimported_before_full_refresh` → `refresh_targets` → `refresh::refresh_batch` → `RefreshStageOutcome::report` → `refresh_credential` | ⚠ 每目标写 Keychain/accounts.json；⚠ 线程扇出 |\n| `autoRefresh` | `AutoRefresh` | — | `Controller::disable_mode` / `enable_mode` / `resolve_restart` | ⚠ 可启动/重启客户端 |\n| `recover` | `Recover` | — | `switch::recover` | ⚠ accounts.json + cleanup |\n| `keepCurrent` | `KeepCurrent` | — | `switch::keep_current` | ⚠ accounts.json + cleanup |\n| `switch`（`id`） | `Switch` | `id` | `NativeStore::close_for_switch` → closure 0x100558c40 {`Credential::parse(target)` → `switch::commit`} → `Controller::open_client` → `Installation::open` | ⚠ Keychain×3 + accounts.json + **写 Antigravity 原生 Keychain** + 关闭/重启客户端 |\n| `remove`（`id`） | （Import 分支内处理） | `id` | 从 Registry 移除账号并 cleanup | ⚠ 删 Keychain 条目 |\n| `alias`（`id`,`alias`） | （Import 分支内处理） | `id`,`alias` | 改备注 → `Store::save` | ⚠ accounts.json |\n| `interval`（`interval`,`manual`） | （Import 分支内处理） | — | 写 `Registry.refreshInterval` → `remember_ignored_fingerprint`/save | ⚠ accounts.json |\n| `refreshScope`（`enabled`） | （Import 分支内处理） | — | 写 `Registry.refreshAllAccounts` | ⚠ accounts.json |\n| `enhancements`（`settings: {chinese,composer,composerStyle}`） | （AutoRefresh 分支内处理） | — | `Controller::configure` → `change` | 内存 |\n| `setDesktopMode`（`enabled`） | （AutoRefresh 分支内处理） | — | `enable_mode` / `disable_mode` | ⚠ 可启动客户端 |\n| `resolveDesktopRestart`（`ticket`,`confirm`） | （AutoRefresh 分支内处理） | — | `RestartIntent::restart` | ⚠ 终止并重启客户端 |\n| `reload` | **纯前端**（L4293–4316） | — | `L.refetch()` 快照；若 supported && !recoveryPending && autoImportKey 则 `refresh id:null` | — |\n\n> 前端 `kind` 列表来自 beautified 实读（L320–383、L3217、L3375–3861、L3926–3932、L4293–4426、L4559–4803）。后端 `Action` 枚举为 internally tagged，字符串池里可见变体名 `Import / Sync / Current / AutoRefresh / Recover / KeepCurrent` + `Switch`；前端 `remove/alias/interval/refreshScope/enhancements/setDesktopMode/resolveDesktopRestart` 由后端在对应分支内按 tag 处理——**具体每个前端 kind 落在哪个后端分支未逐一从伪代码确认**，按「行为已读到、分派细节未逐项核对」登记（§9 U2）。\n\n- **返回 DTO** `MutationResult{warnings[], importedAccountId?, restartTicket?, refreshReport?, refreshError?}`。前端：`restartTicket` 非空时直接返回交重启确认流程；`refresh` 显示进度；`warnings` 非空→「完成但有警告」toast；否则按 `La[kind]` 显示成功 toast。\n- **execute 顶层分支**：`Store::lock/load` 失败→Err；安装不支持→`CLIENT_NOT_INSTALLED`；动作内任一阶段 Err→提前返回（部分含 `RECOVERY_REQUIRED`）。\n- **硬不变量**：`refresh_targets` 在非 refresh 动作上 `unreachable!(\"refresh targets are only selected for refresh actions\")`；`execute` 内 `unreachable!(\"local actions handled before constructing network client\")`。\n",
      "## 12. `mutate_antigravity_accounts` UI 触发链与后端注册（S3 `antigravity-ui-chain`）\n\n- **为何被提取器漏掉**：antigravity chunk 把 invoke 包了三层（`Re.mutate` → `Ge` → 共享 `gn`/`Et`），命令名字面量只出现在 `Ge(\"mutate_antigravity_accounts\", { action })` 一处，且 `mutationFn: Re.mutate` 是间接引用，AST 扫描没跟上（`frontend/beautified/antigravity-accounts-BvRa4NP6.js` L136-162、L146）。\n- **前端合同**：`Ge(cmd,args)` 非桌面环境抛 `ANTIGRAVITY_DESKTOP_ONLY`；信封 `!t.success || t.data == null` → 抛 `t.message || \"ANTIGRAVITY_RESPONSE_FORMAT\"`；`Re.mutate(action)`：`action.kind !== \"oauth\"` → `mutate_antigravity_accounts({action})`，`oauth` 走 Channel + `begin_antigravity_oauth_login`；前端 busy ref 互斥 → `ANTIGRAVITY_BUSY`。action.kind（S3 表逐名 16 种；其正文自述 15 种，与表不一致，未改 raw）：`oauth` / `import` / `refresh` / `reload` / `switch` / `remove` / `keepCurrent` / `recover` / `alias{id,alias}` / `interval{interval}` / `refreshScope{enabled}` / `enhancements{settings}` / `setDesktopMode{enabled}` / `resolveDesktopRestart{ticket,confirm}` / `autoRefresh` / `syncCurrent`。\n- **后端注册体（IDA 独立反编译核验）**：dispatcher call_site 0x1008c2580（`respond_async_serialized`，dispatcher 表 `body_callees=[]`——核心调用在 spawn_blocking 闭包内）→ core_poll 0x100259800 → **async 体 0x100214b20**（3,598 B / 564 行）：ACL 串 `\"mutate_antigravity_accounts\"` + 参数键 `\"action\"`；`StateManager::try_get`（antigravity State，缺失 → `…state() called before manage()…`）→ `app_data_dir/antigravity` → `tauri::async_runtime::spawn_blocking`@0x10060ba10；`JoinError` → `format!(\"{}: WORKER\", e)` → `InvokeResolver::return_result`。\n- **阻塞体** `BlockingTask::poll` 0x1009b84c0：`OnceBox<Mutex>::initialize` → `try_lock` 失败或 poisoned → `format!(\"{}: BUSY\", …)` → Err；否则 `Repository::api_proxy_config` → **`core::antigravity::execute`@0x100555a50**（B3 已证）→ `snapshot`@0x10055bb70 → `Snapshot::hotspot_quota` → `Controller::pause_quota`（`QuotaPause` guard，Drop 解除）→ `commands::antigravity::publish_hotspot_quota`@0x100a1c7c0 → `CoreEnvelope::ok`@0x100bf5830(`MutationResult{warnings, importedAccountId, restartTicket, refreshReport, refreshError}`)。\n- **对 B3 raw 记录的更正**：B3 `interface-report` 记 async 体 `0x10019daa0/0x10021ed70`；实为 0x100214b20（`0x10021ed70` 是 `load_antigravity_accounts` 的 async 体）。B3 分册已按此写；B3 raw 文件未订正（bundle open_items 在册）。\n- **消费侧要点**：后端只有一条互斥锁 + 一个 `Action` 枚举承载十几种写动作，保证 Antigravity 账号文件的写不被并发交错；若拆成多条命令必须复现同样的互斥语义（`BUSY` / `ANTIGRAVITY_BUSY`）。`Re.cancelOAuth` 直接返回原始信封（用于 `!(await cancelOAuth(id))` 判定），不可改走 `Ge`。\n\n---\n",
      "| `mutate_antigravity_accounts` | `Re.mutate`（`kind!==\"oauth\"` 时） | `[action]` | `respond_async_serialized` @0x1008c2580 | async 体 **0x100214b20**（⚠ 未反编译，见 §9 U1〔历史记录，已闭合〕）〔R2 指针订正：已由 S3 `supplementary/antigravity-ui-chain` 反编译（3598 B，569 行），到 `BlockingTask::poll` 0x1009b84c0 → `core::antigravity::execute` 0x100555a50；U1 已闭合，见 bundle supplementary 分册。〕 | `BlockingTask::poll` **0x1009b84c0** | `execute` 0x100555a50 → `snapshot` → `Controller::pause_quota` → `publish_hotspot_quota` | ✗ 漏登记（见 §2.3） |",
      "| 10 | `mutate_antigravity_accounts` async 体 EA | B3 raw `interface-report`：`0x10019daa0` / `0x10021ed70` | S3：`0x100214b20` | **S3**（dispatcher 表 + 独立反编译，体内读到 ACL 串与 `action` 参数键）。B3 分册已按此写，raw 未订正 |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "core::antigravity::execute: Action 分派总入口。Store::lock(operation.lock) → Store::load → switch(action.tag){Import→Controller::open_client+account_mut+Store::save; Sync→Installation::discover/require_supported/NativeStore::new+switch::keep_current|switch::recover+NativeStore::current+matches_native+Credential::fingerprint+enroll_native; Current→Google::new+sync_unimported_before_full_refresh+refresh_targets+refresh::refresh_batch+RefreshStageOutcome::report+refresh_credential; AutoRefresh→Controller::disable_mode/enable_mode/resolve_restart; Recover→switch::recover; KeepCurrent→switch::keep_current; Switch→NativeStore::close_for_switch+closure{switch::commit}+Controller::open_client+Installation::open} → 返回 MutationResult{warnings,importedAccountId,restartTicket,refreshReport,refreshError}",
      "core::antigravity::snapshot: 组装前端 Snapshot——Store::load → Installation::discover+supported(→ClientInfo{installed,supported,version}) → NativeStore::new+current → matches_native 标 identityPending/credential fingerprint → accounts, activeId, autoImportKey, client, liveError, recoveryPending, refreshAllAccounts, enhancements"
    ]
  },
  "side_effects": [
    "⚠ 写 accounts.json(Store::save 原子写 0o600) + ⚠ Keychain put_secret + ⚠ 关闭/重启 Antigravity 客户端",
    "无（只读）",
    "经被调函数",
    "无（内存缓存）",
    "core::antigravity::execute: Action 分派总入口。Store::lock(operation.lock) → Store::load → switch(action.tag){Import→Controller::open_client+account_mut+Store::save; Sync→Installation::discover/require_supported/NativeStore::new+switch::keep_current|switch::recover+NativeStore::current+matches_native+Credential::fingerprint+enroll_native; Current→Google::new+sync_unimported_before_full_refresh+refresh_targets+refresh::refresh_batch+RefreshStageOutcome::report+refresh_credential; AutoRefresh→Controller::disable_mode/enable_mode/resolve_restart; Recover→switch::recover; KeepCurrent→switch::keep_current; Switch→NativeStore::close_for_switch+closure{switch::commit}+Controller::open_client+Installation::open} → 返回 MutationResult{warnings,importedAccountId,restartTicket,refreshReport,refreshError}",
    "commands::antigravity::publish_hotspot_quota: 把 HotspotQuota{fiveHours,weekly} 缓存进 AppState(+232 OnceBox<Mutex>) 并在值变化时 notify_display_changed"
  ],
  "terminus": {
    "owner_chain": [
      "async 体 0x100214b20 → BlockingTask::poll 0x1009b84c0 → core::antigravity::execute@0x100555a50 → snapshot@0x10055bb70 → publish_hotspot_quota@0x100a1c7c0",
      "core::antigravity::execute: Action 分派总入口。Store::lock(operation.lock) → Store::load → switch(action.tag){Import→Controller::open_client+account_mut+Store::save; Sync→Installation::discover/require_supported/NativeStore::new+switch::keep_current|switch::recover+NativeStore::current+matches_native+Credential::fingerprint+enroll_native; Current→Google::new+sync_unimported_before_full_refresh+refresh_targets+refresh::refresh_batch+RefreshStageOutcome::report+refresh_credential; AutoRefresh→Controller::disable_mode/enable_mode/resolve_restart; Recover→switch::recover; KeepCurrent→switch::keep_current; Switch→NativeStore::close_for_switch+closure{switch::commit}+Controller::open_client+Installation::open} → 返回 MutationResult{warnings,importedAccountId,restartTicket,refreshReport,refreshError}",
      "core::antigravity::snapshot: 组装前端 Snapshot——Store::load → Installation::discover+supported(→ClientInfo{installed,supported,version}) → NativeStore::new+current → matches_native 标 identityPending/credential fingerprint → accounts, activeId, autoImportKey, client, liveError, recoveryPending, refreshAllAccounts, enhancements",
      "[tokio glue] BlockingTask<T>::poll —— mutate_antigravity_accounts 的阻塞体：execute(action) → snapshot → Snapshot::hotspot_quota → Controller::pause_quota → commands::antigravity::publish_hotspot_quota",
      "commands::antigravity::publish_hotspot_quota: 把 HotspotQuota{fiveHours,weekly} 缓存进 AppState(+232 OnceBox<Mutex>) 并在值变化时 notify_display_changed"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::mutate_antigravity_accounts: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: mutate_antigravity_accounts: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### open_path

```json
{
  "command": "open_path",
  "module": "system-run-platform",
  "request_keys": [
    "path"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "path"
    ],
    "backend_request_keys": [
      "path"
    ],
    "previous_census_keys": [
      "path"
    ],
    "correction_kind": null
  },
  "frontend_trigger": {
    "routes": [
      "overview",
      "shared-shell"
    ],
    "trigger": {
      "type": "onClick",
      "detail": "总览尝试打开配置目录并吞掉打开异常。壳层安装位置在调用成功后关闭面板，异常时保留面板。"
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "总览尝试打开配置目录并吞掉打开异常。壳层安装位置在调用成功后关闭面板，异常时保留面板。",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [],
    "terminal": {
      "dispatcher": "桌面 ce→gn，浏览器 ce→vg；浏览器分支仅作 mock 证据。",
      "wrapper": "Ve.openPath",
      "arg_keys": [
        "path"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 109,
        "mode": "direct_closure",
        "site": "0x1008c643a",
        "target": "0x1008d5510"
      }
    ],
    "interface_form": "dc@0x1008c643a→0x1008d5510",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x1004ee710",
    "0x1008d5510"
  ],
  "return_dto": {
    "shape": "Result<(),String>; successful process spawn is fire-and-forget",
    "observed_contract": [
      "Command::new(\"open\").arg(path).spawn()；Ok→关闭子进程 stdin/stdout/stderr 句柄(fire-and-forget)；Err→io::Error Display 文本信封",
      "dispatcher 同步命令闭包 `open_path`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::open_path(path)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "| `open_path` | direct_closure | @0x1004ee710 | index L230 `r6`/L231、relay-page L33；`{path}` | `Command::new(\"open\").arg(path).spawn()`，成功后关闭子进程 stdio 句柄（fire-and-forget） | spawn 失败 → io::Error 文本；⚠ 以 `/usr/bin/open` 打开任意路径 |",
      "| **外部进程启动 / 终止** | `Installation::{close, open, start_enhanced_if_closed}`、`quit_confirmed_desktop`（NSRunningApplication terminate）、`CodexProcessLifecycle::launch`、`open_macos_app_bundle`、`open_path`（`/usr/bin/open` 任意路径） | |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "Command::new(\"open\").arg(path).spawn()；Ok→关闭子进程 stdin/stdout/stderr 句柄(fire-and-forget)；Err→io::Error Display 文本信封",
      "dispatcher 同步命令闭包 `open_path`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::open_path(path)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ]
  },
  "side_effects": [
    "子进程 /usr/bin/open 打开任意路径（外部可见）",
    "见被调命令",
    "Command::new(\"open\").arg(path).spawn()；Ok→关闭子进程 stdin/stdout/stderr 句柄(fire-and-forget)；Err→io::Error Display 文本信封",
    "dispatcher 同步命令闭包 `open_path`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::open_path(path)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
  ],
  "terminus": {
    "owner_chain": [
      "commands::system::open_path@0x1004ee710",
      "Command::new(\"open\").arg(path).spawn()；Ok→关闭子进程 stdin/stdout/stderr 句柄(fire-and-forget)；Err→io::Error Display 文本信封",
      "dispatcher 同步命令闭包 `open_path`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::open_path(path)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::open_path: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: open_path: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### preview_account_import

```json
{
  "command": "preview_account_import",
  "module": "accounts",
  "request_keys": [
    "filePath"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "filePath"
    ],
    "backend_request_keys": [
      "filePath"
    ],
    "previous_census_keys": [
      "filePath"
    ],
    "correction_kind": null,
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[\"filePath\"]"
  },
  "frontend_trigger": {
    "routes": [
      "accounts"
    ],
    "trigger": {
      "type": "onClick（导入弹窗解析/预览动作；mutation hop）",
      "element": null,
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "via_mutation_hop",
      "basis": "导入弹窗解析动作→mutation hop→Te.previewAccountImport(f)",
      "user_action": true,
      "automatic": false,
      "indirect": true
    },
    "guards": [
      "外包块 12 条 guard（CCF guards_items 已列；1760 行命中复核）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "previewAccountImport",
      "arg_keys": [
        "filePath"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 20,
        "mode": "respond_async_serialized",
        "site": "0x1008c2697",
        "target": "0x10083b6f0"
      }
    ],
    "interface_form": "ras@0x1008c2697→0x10083b6f0",
    "async_body_ea": "0x1001d3540",
    "poll_body_eas": [
      "0x1009c1a60"
    ],
    "async_body_eas": [
      "0x1001d3540"
    ],
    "poll_entry_eas": [
      "0x10025e2c0"
    ]
  },
  "owner_ea": [
    "0x100b797b0",
    "0x1001d3540",
    "0x1009c1a60",
    "0x10083b6f0",
    "0x10025e2c0"
  ],
  "return_dto": {
    "shape": "CoreEnvelope import preview from parsed and validated backup with content SHA",
    "observed_contract": [
      "preview_import(path): read_registry_for_mutation + parse_import_file → 预览导入（返回 ExportFile 含 digest 供 import 时比对）；不落盘；caller: 0x1009c1d96（tauri 命令 owner）",
      "| `preview_account_import` | `Te.previewAccountImport`（`filePath`）；「预览账号备份」框 | respond_async_serialized · `0x10083b6f0` | `0x1009c1a60` | `core::account_io::preview_import` `0x100b797b0` | A- |",
      "core::account_io::preview_import"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)"
    ]
  },
  "side_effects": [
    "see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope",
    "preview_import(path): read_registry_for_mutation + parse_import_file → 预览导入（返回 ExportFile 含 digest 供 import 时比对）；不落盘；caller: 0x1009c1d96（tauri 命令 owner）"
  ],
  "terminus": {
    "owner_chain": [
      "core::account_io::preview_import@0x100b797b0",
      "core::account_io::preview_import",
      "preview_import(path): read_registry_for_mutation + parse_import_file → 预览导入（返回 ExportFile 含 digest 供 import 时比对）；不落盘；caller: 0x1009c1d96（tauri 命令 owner）"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::preview_account_import: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: preview_account_import: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### preview_account_token_import

```json
{
  "command": "preview_account_token_import",
  "module": "accounts",
  "request_keys": [
    "content"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "content"
    ],
    "backend_request_keys": [
      "content"
    ],
    "previous_census_keys": [
      "content"
    ],
    "correction_kind": "missing_ipc_row",
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=null"
  },
  "frontend_trigger": {
    "routes": [
      "accounts"
    ],
    "trigger": {
      "type": "onClick",
      "detail": "仅登记公开界面入口或启动条件"
    },
    "reachability": {
      "mode": "ui_event",
      "reachable": true
    },
    "guards": [],
    "terminal": {
      "dispatcher": "Pa 桌面限定，后接 ua=gn。",
      "wrapper": "_a.preview"
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 16,
        "mode": "respond_async_serialized",
        "site": "0x1008c23fb",
        "target": "0x10083a940"
      }
    ],
    "interface_form": "ras@0x1008c23fb→0x10083a940",
    "async_body_ea": "0x10022d060",
    "poll_body_eas": [],
    "async_body_eas": [
      "0x10022d060"
    ],
    "poll_entry_eas": [
      "0x100262010"
    ]
  },
  "owner_ea": [
    "0x100c74ed0",
    "0x10022d060",
    "0x10083a940",
    "0x100262010"
  ],
  "return_dto": {
    "shape": "CoreEnvelope token-import preview from content parser; safe_error on failure",
    "observed_contract": [
      "parse(input)->Result<ParsedToken>: 【token 导入解析 9381B】识别多种输入格式——auth.json 风格 {tokens{access_token,id_token,refresh_token,account_id}, …} / OPENAI_API_KEY 环境变量风格 / session_json / BTreeMap 字段名兼容（accessToken/refreshToken/idToken/apiKey/accountId）；拒 aimami_router_unlock_auth；错误码 INVALID / FULL_CREDENTIAL_REQUIRED / EXPIRED / TOO_LARGE / CHANGED；解 JWT claims (https://api.openai.com/auth)；2 caller",
      "| `preview_account_token_import` | `_a.preview`（`content`）；「添加账号 → Auth 导入 / Session 导入」→「解析预览」 | respond_async_serialized · `0x10083a940` | `0x1009c2430`（错误经 `safe_error`） | `core::account_token_import::parse` `0x100c74ed0` | A- |",
      "core::relay::proxy_server::upstream_error_with_reason → core::relay::proxy_server::forward_with_failover::{{closure}}"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)",
      "parse(input)->Result<ParsedToken>: 【token 导入解析 9381B】识别多种输入格式——auth.json 风格 {tokens{access_token,id_token,refresh_token,account_id}, …} / OPENAI_API_KEY 环境变量风格 / session_json / BTreeMap 字段名兼容（accessToken/refreshToken/idToken/apiKey/accountId）；拒 aimami_router_unlock_auth；错误码 INVALID / FULL_CREDENTIAL_REQUIRED / EXPIRED / TOO_LARGE / CHANGED；解 JWT claims (https://api.openai.com/auth)；2 caller"
    ]
  },
  "side_effects": [
    "see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope",
    "parse(input)->Result<ParsedToken>: 【token 导入解析 9381B】识别多种输入格式——auth.json 风格 {tokens{access_token,id_token,refresh_token,account_id}, …} / OPENAI_API_KEY 环境变量风格 / session_json / BTreeMap 字段名兼容（accessToken/refreshToken/idToken/apiKey/accountId）；拒 aimami_router_unlock_auth；错误码 INVALID / FULL_CREDENTIAL_REQUIRED / EXPIRED / TOO_LARGE / CHANGED；解 JWT claims (https://api.openai.com/auth)；2 caller"
  ],
  "terminus": {
    "owner_chain": [
      "core::account_token_import::parse@0x100c74ed0",
      "core::relay::proxy_server::upstream_error_with_reason → core::relay::proxy_server::forward_with_failover::{{closure}}",
      "parse(input)->Result<ParsedToken>: 【token 导入解析 9381B】识别多种输入格式——auth.json 风格 {tokens{access_token,id_token,refresh_token,account_id}, …} / OPENAI_API_KEY 环境变量风格 / session_json / BTreeMap 字段名兼容（accessToken/refreshToken/idToken/apiKey/accountId）；拒 aimami_router_unlock_auth；错误码 INVALID / FULL_CREDENTIAL_REQUIRED / EXPIRED / TOO_LARGE / CHANGED；解 JWT claims (https://api.openai.com/auth)；2 caller"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::preview_account_token_import: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: preview_account_token_import: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### quit_after_closing_router

```json
{
  "command": "quit_after_closing_router",
  "module": "system-run-platform",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "missing_ipc_row",
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=null"
  },
  "frontend_trigger": {
    "routes": [
      "shared-shell"
    ],
    "trigger": {
      "type": "onClick（退出守卫弹窗按钮 @43670；弹窗由 pA 事件订阅自动打开 @43599-43603）",
      "element": null,
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_open_dialog+ui_event",
      "basis": "codex-router-exit-guard 事件自动开窗→「关闭路由并退出」/重试按钮 onClick: () => void v()→gn(\"quit_after_closing_router\")",
      "user_action": true,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "取消按钮 disabled: r；onClick n(!1) @43655",
      "quitKeep 按钮 disabled: r @43664；onClick void w() @43665",
      "closeAndQuit/重试按钮 disabled: r @43669；onClick void v() @43670",
      "v: i(!0) 置忙 + catch 复位 i(!1) 且错误文案"
    ],
    "terminal": {
      "dispatcher": "gn",
      "wrapper": null,
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 74,
        "mode": "respond_async_serialized",
        "site": "0x1008c504a",
        "target": "0x1008386e0"
      }
    ],
    "interface_form": "ras@0x1008c504a→0x1008386e0",
    "async_body_ea": "0x100207460",
    "poll_body_eas": [
      "0x1009c2300"
    ],
    "async_body_eas": [
      "0x100207460"
    ],
    "poll_entry_eas": [
      "0x100258e50"
    ]
  },
  "owner_ea": [
    "0x100207460",
    "0x1009c2300",
    "0x1008386e0",
    "0x100258e50"
  ],
  "return_dto": {
    "shape": "Result<(),String> (JSON null on success), then approved application exit",
    "observed_contract": [
      "core::relay::manager::RelayManager::router_transition_in_progress → platform::debug_log::app_event → core::relay::manager::RelayManager::set_codex_router_enabled",
      "异步包装派发阻塞任务，调用 set_codex_router_enabled(0)，成功后写批准标志并请求退出。接口表原 owner 未定位，r2_wrapper_ea 和 r2_blocking_body_ea 已给出对应地址。",
      "关闭退出调用抛错进入前端 catch。"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "RUNTIME_REFRESH_FAILED_AFTER_AUTO_SWITCH_UPDATEA"
    ]
  },
  "side_effects": [
    "⚠ RUNTIME_REFRESH_FAILED_AFTER_AUTO_SWITCH_UPDATEA",
    "⚠ Approved application exit; shared-exit scope only. No router service or device was operated by this offline task."
  ],
  "terminus": {
    "owner_chain": [
      "包装层未定位；body 仅见 platform::debug_log::app_event + RelayManager::router_transition_in_progress@0x100a05770",
      "core::relay::manager::RelayManager::router_transition_in_progress → platform::debug_log::app_event → core::relay::manager::RelayManager::set_codex_router_enabled"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion",
    "Per-source residual notes remain in static_supplements; runtime scheduling, callback delivery and non-contract library internals do not by themselves require a new live IDA command task."
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::quit_after_closing_router: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: quit_after_closing_router: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。",
    "accepted_unknown: quit_after_closing_router /static_supplements/0/unresolved: [\"实际关闭效果和进程终止时序未实证。\"]",
    "accepted_unknown: quit_after_closing_router /static_supplements/1/unresolved: [\"异步错误各分支的具体返回值及运行时反馈未逐项实证。\"]",
    "accepted_unknown: quit_after_closing_router: Per-source residual notes remain in static_supplements; runtime scheduling, callback delivery and non-contract library internals do not by themselves require a new live IDA command task."
  ]
}
```

### quit_keeping_router

```json
{
  "command": "quit_keeping_router",
  "module": "system-run-platform",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": "missing_ipc_row"
  },
  "frontend_trigger": {
    "routes": [
      "shared-shell"
    ],
    "trigger": {
      "type": "原生事件打开 + onClick",
      "element": "壳层 → 退出守卫 → 保留路由",
      "i18n": [
        "relay.exitGuard.quitKeep"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "退出事件打开 d6 → 保留路由退出按钮 w → gn 直调。",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "transitionInProgress 时不显示常规两种退出动作",
      "正执行关闭路由分支时按钮禁用"
    ],
    "terminal": {
      "dispatcher": "gn 桌面直调。",
      "wrapper": null,
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 82,
        "mode": "direct_closure",
        "site": "0x1008c54d8",
        "target": "0x1008d0580"
      }
    ],
    "interface_form": "dc@0x1008c54d8→0x1008d0580",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x1008d0580"
  ],
  "return_dto": {
    "shape": "Result<(),String> (JSON null on success), then approved application exit",
    "observed_contract": [
      "dispatcher 同步命令闭包 `quit_keeping_router`：StateManager::try_get(RelayManager)→CommandArg::from_command→调用 commands::relay::quit_keeping_router(app)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "| 4 | `quit_keeping_router`（0x1008c54d8） | 0x1005a8410 | 无 | `router_transition_in_progress`@0x100a05770 为 false → `app_event(\"keep_router_exit\",\"user chose to quit while keeping router enabled\")` → `EXIT_APPROVED=1` → `AppHandle::exit(0)` | 切换中 → `Err(\"智能路由正在切换，请等待完成后再退出\")`；⚠ **exit** |",
      "命令名比对19字节。闭包先取 AppHandle，再取 manager，唯一直接调用点为 0x1008d07a4。同步 Result<(), String>。原深度表第39028行标为 relay_excluded 且 frontend_reachable=false，修正表第41行及实际调用确认可达。",
      "try_lock 失败返回真。切换中释放 AppHandle 并返回54字节错误「智能路由正在切换，请等待完成后再退出」，未写 EXIT_APPROVED 或请求退出。",
      "AppHandle 提取失败与 manager 缺失分别走 return_result。缺失状态格式串为 state not managed for field `manager` on command `quit_keeping_router`. You must call `.manage()` before using this command",
      "切换检查为假时记录 keep_router_exit，原子写 EXIT_APPROVED=1，调用 AppHandle::exit(0)。命令体保留路由配置。发送成功唤醒主循环并转交带退出码事件，拦截要求无退出码且未批准，退出事件执行清理。",
      "退出消息发送失败时先清理，再直接调用 std::process::exit(0)。",
      "成功写标签6，经 respond 写入四字节 JSON null 并调用响应回调。",
      "错误写标签3及字符串，经 respond 传递字符串错误并调用回调。"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "dispatcher 同步命令闭包 `quit_keeping_router`：StateManager::try_get(RelayManager)→CommandArg::from_command→调用 commands::relay::quit_keeping_router(app)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ]
  },
  "side_effects": [
    "见被调命令",
    "⚠ Approved application exit; shared-exit scope only. No router service or device was operated by this offline task."
  ],
  "terminus": {
    "owner_chain": [
      "commands::relay::quit_keeping_router@0x1005a8410 (430 B)",
      "dispatcher 同步命令闭包 `quit_keeping_router`：StateManager::try_get(RelayManager)→CommandArg::from_command→调用 commands::relay::quit_keeping_router(app)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion",
    "Per-source residual notes remain in static_supplements; runtime scheduling, callback delivery and non-contract library internals do not by themselves require a new live IDA command task."
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::quit_keeping_router: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: quit_keeping_router: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。",
    "accepted_unknown: quit_keeping_router /static_supplements/1/unresolved: [\"实际切换期间的交互时序未实证。\"]",
    "accepted_unknown: quit_keeping_router /static_supplements/2/unresolved: [\"AppHandle 提取失败的具体文案未核实。\"]",
    "accepted_unknown: quit_keeping_router /static_supplements/3/unresolved: [\"实际终止时序、退出后路由可用性未实证。\"]",
    "accepted_unknown: quit_keeping_router /static_supplements/4/unresolved: [\"发送失败实际触发条件及回调送达未实证。\"]",
    "accepted_unknown: quit_keeping_router /static_supplements/5/unresolved: [\"前端实际收到响应与否未实证。\"]",
    "accepted_unknown: quit_keeping_router /static_supplements/6/unresolved: [\"实际错误回调送达未实证。\"]",
    "accepted_unknown: quit_keeping_router: Per-source residual notes remain in static_supplements; runtime scheduling, callback delivery and non-contract library internals do not by themselves require a new live IDA command task."
  ]
}
```

### refresh_single_account_usage

```json
{
  "command": "refresh_single_account_usage",
  "module": "accounts",
  "request_keys": [
    "accountKey"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "accountKey"
    ],
    "backend_request_keys": [
      "accountKey"
    ],
    "previous_census_keys": [
      "accountKey"
    ],
    "correction_kind": null,
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[\"accountKey\"]"
  },
  "frontend_trigger": {
    "routes": [
      "accounts"
    ],
    "trigger": {
      "type": "onClick（账号卡额度刷新按钮；卡 props onRefreshQuota @8344-8346）",
      "element": null,
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "账号卡 onRefreshQuota→fe(accountKey)→Te.refreshSingleAccountUsage(j)",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "fe: if (!ae) return（全局忙碌锁）",
      "Ie((F) => new Set(F).add(j)) 每账号去重；完成移除",
      "refreshingQuota: Qe || it.has(j.accountKey)（卡按钮状态）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "refreshSingleAccountUsage",
      "arg_keys": [
        "accountKey"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 5,
        "mode": "async_runtime_spawn_direct",
        "site": "0x1008c133a",
        "target": "0x100617bd0"
      },
      {
        "dispatcher_table_row": 6,
        "mode": "respond_direct",
        "site": "0x1008c150c",
        "target": "0x100836620"
      }
    ],
    "interface_form": "arsd@0x1008c133a→0x100617bd0(+rd×1)",
    "async_body_ea": "0x1001e0d40",
    "poll_body_eas": [
      "0x1009c8260"
    ],
    "async_body_eas": [
      "0x1001e0d40"
    ],
    "poll_entry_eas": [
      "0x10025e150"
    ]
  },
  "owner_ea": [
    "0x1002b7ae0",
    "0x1001e0d40",
    "0x1009c8260",
    "0x100617bd0",
    "0x100836620",
    "0x10025e150"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<CoreSnapshotPayload> with warnings after single-account enrichment",
    "observed_contract": [
      "enrich_single_account_usage(&self, key)->Result: 单账号用量刷新：apply_usage_result → finish_refresh_report → apply_account_metadata → log_token_refresh_outcome → subscription_clock_millis；context=single_account_usage；caller: 0x1009c875f",
      "| `refresh_single_account_usage` | `Ve.refreshSingleAccountUsage`（`accountKey`）；账号卡「刷新配额」；`useCallback` | async_runtime_spawn_direct · `0x100617bd0` | `0x1009c8260` | `core::repository::enrich_single_account_usage` `0x1002b7ae0` → `persist_progressive_state` → `make_status_payload_with_service_state` → `CoreEnvelope::ok_with_warnings` | A- |",
      "commands::accounts::resolve_cached_auto_switch_service_state → commands::accounts::broadcast_runtime_snapshot_with_account → core::repository::Repository::load_local_state_synced → core::repository::enrich_single_account_usage → core::repository::Repository::persist_progressive_state → core::repository::Repository::make_status_payload_with_service_state → commands::accounts::store_bootstrap_snapshot_best_effort"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "RUNTIME_REFRESH_FAILED_AFTER_LOGOUT",
      "logging out the active Codex account"
    ]
  },
  "side_effects": [
    "⚠ RUNTIME_REFRESH_FAILED_AFTER_LOGOUT; logging out the active Codex account"
  ],
  "terminus": {
    "owner_chain": [
      "core::repository::enrich_single_account_usage@0x1002b7ae0 → persist_progressive_state → make_status_payload_with_service_state → CoreEnvelope::ok_with_warnings",
      "commands::accounts::resolve_cached_auto_switch_service_state → commands::accounts::broadcast_runtime_snapshot_with_account → core::repository::Repository::load_local_state_synced → core::repository::enrich_single_account_usage → core::repository::Repository::persist_progressive_state → core::repository::Repository::make_status_payload_with_service_state → commands::accounts::store_bootstrap_snapshot_best_effort",
      "enrich_single_account_usage(&self, key)->Result: 单账号用量刷新：apply_usage_result → finish_refresh_report → apply_account_metadata → log_token_refresh_outcome → subscription_clock_millis；context=single_account_usage；caller: 0x1009c875f"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::refresh_single_account_usage: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: refresh_single_account_usage: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### refresh_usage_snapshot

```json
{
  "command": "refresh_usage_snapshot",
  "module": "accounts",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": null,
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[]"
  },
  "frontend_trigger": {
    "routes": [
      "shared-shell",
      "overview"
    ],
    "trigger": {
      "type": "useEffect + queryFn 回退 + 控件回调",
      "element": "壳层初次刷新 / 总览 API 状态与代理设置变更",
      "i18n": [
        "overview.configureProxy"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event+auto_query_or_effect",
      "basis": "K_ 首次 effect 或无缓存 query → d；总览状态刷新或三个代理编辑入口的 onSaved → de→d，终至 Ve.refreshUsageSnapshot。",
      "user_action": true,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "同 epoch 已在途则复用",
      "较旧结果不覆盖新快照",
      "仅 retryOnFailure 且 API 不可达时执行结果重试",
      "缺回调或 UI 刷新中时返回"
    ],
    "terminal": {
      "dispatcher": "桌面 ce→gn，浏览器 ce→vg；浏览器分支仅作 mock 证据。",
      "wrapper": "Ve.refreshUsageSnapshot",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 12,
        "mode": "async_runtime_spawn_direct",
        "site": "0x1008c1c11",
        "target": "0x100617a00"
      }
    ],
    "interface_form": "arsd@0x1008c1c11→0x100617a00",
    "async_body_ea": "0x1001d4f10",
    "poll_body_eas": [
      "0x1009c0b00"
    ],
    "async_body_eas": [
      "0x1001d4f10"
    ],
    "poll_entry_eas": [
      "0x100264690"
    ]
  },
  "owner_ea": [
    "0x1002ad0d0",
    "0x1003a82d0",
    "0x1001d4f10",
    "0x1009c0b00",
    "0x100617a00",
    "0x100264690"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<CoreSnapshotPayload> with usage-only enrichment warnings",
    "observed_contract": [
      "usage_refresh::enrich_account_usage_via_api(&self, …)->Result: 【用量刷新 API 7782B】collect_account_api_contexts → 逐账号 fetch_usage_with_one_auth_retry（all_usage / active_usage 字段）→ apply_usage_result → apply_plan_state；'Quota store changed concurrently; the newer file was not overwritten'；caller: load_usage_only_runtime_snapshot",
      "load_usage_only_runtime_snapshot(app, reason): load_local_state_synced → enrich_account_usage_via_api(usage_refresh) → persist_progressive_state → make_status_payload_with_service_state；持久化失败⇒warning 'Failed to persist refreshed runtime state: '；trace reason=transaction_failure / rollback_completed / status=verified / rollback_failed / rollback_restart_deferred / reason=writer_reentry_or_uncertain；caller: refresh_usage_snapshot_with_retry",
      "| `refresh_usage_snapshot` | `Ve.refreshUsageSnapshot`（无参）；`useCallback` | async_runtime_spawn_direct · `0x100617a00` | `0x1009c0b00` | `commands::accounts::load_usage_only_runtime_snapshot` `0x1003a82d0` → `usage_refresh::enrich_account_usage_via_api` `0x1002ad0d0` | A- |",
      "commands::accounts::resolve_cached_auto_switch_service_state → commands::accounts::broadcast_runtime_snapshot_with_account → commands::accounts::load_usage_only_runtime_snapshot"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)",
      "load_usage_only_runtime_snapshot(app, reason): load_local_state_synced → enrich_account_usage_via_api(usage_refresh) → persist_progressive_state → make_status_payload_with_service_state；持久化失败⇒warning 'Failed to persist refreshed runtime state: '；trace reason=transaction_failure / rollback_completed / status=verified / rollback_failed / rollback_restart_deferred / reason=writer_reentry_or_uncertain；caller: refresh_usage_snapshot_with_retry"
    ]
  },
  "side_effects": [
    "see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope",
    "load_usage_only_runtime_snapshot(app, reason): load_local_state_synced → enrich_account_usage_via_api(usage_refresh) → persist_progressive_state → make_status_payload_with_service_state；持久化失败⇒warning 'Failed to persist refreshed runtime state: '；trace reason=transaction_failure / rollback_completed / status=verified / rollback_failed / rollback_restart_deferred / reason=writer_reentry_or_uncertain；caller: refresh_usage_snapshot_with_retry"
  ],
  "terminus": {
    "owner_chain": [
      "commands::accounts::load_usage_only_runtime_snapshot@0x1003a82d0 → usage_refresh::enrich_account_usage_via_api@0x1002ad0d0",
      "commands::accounts::resolve_cached_auto_switch_service_state → commands::accounts::broadcast_runtime_snapshot_with_account → commands::accounts::load_usage_only_runtime_snapshot",
      "usage_refresh::enrich_account_usage_via_api(&self, …)->Result: 【用量刷新 API 7782B】collect_account_api_contexts → 逐账号 fetch_usage_with_one_auth_retry（all_usage / active_usage 字段）→ apply_usage_result → apply_plan_state；'Quota store changed concurrently; the newer file was not overwritten'；caller: load_usage_only_runtime_snapshot",
      "load_usage_only_runtime_snapshot(app, reason): load_local_state_synced → enrich_account_usage_via_api(usage_refresh) → persist_progressive_state → make_status_payload_with_service_state；持久化失败⇒warning 'Failed to persist refreshed runtime state: '；trace reason=transaction_failure / rollback_completed / status=verified / rollback_failed / rollback_restart_deferred / reason=writer_reentry_or_uncertain；caller: refresh_usage_snapshot_with_retry"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::refresh_usage_snapshot: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: refresh_usage_snapshot: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### remove_accounts

```json
{
  "command": "remove_accounts",
  "module": "accounts",
  "request_keys": [
    "accountKeys"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "accountKeys"
    ],
    "backend_request_keys": [
      "accountKeys"
    ],
    "previous_census_keys": [
      "accountKeys"
    ],
    "correction_kind": null,
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[\"accountKeys\"]"
  },
  "frontend_trigger": {
    "routes": [
      "accounts"
    ],
    "trigger": {
      "type": "useMutation.mutationFn + 确认弹窗",
      "element": "Y/destructive common.confirm 按钮",
      "i18n": [
        "accounts.removeConfirmTitle",
        "accounts.confirmRemove",
        "common.confirm",
        "accounts.removeSuccessTitle"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event+confirm",
      "basis": "卡片 onRemove(8341) → Io hook 解构 removeMutation(8116) → 确认弹窗(8610-8644) → 8633 _.mutate → c.mutationFn 7953 Te.removeAccounts",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "onClick: () => D && _.mutate([D.accountKey])（弹窗待删账号非空守卫）",
      "disabled: _.isPending（确认按钮）",
      "disabled: _.isPending（取消按钮）",
      "onError → accounts.removeFailed destructive toast"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "removeAccounts",
      "arg_keys": [
        "accountKeys"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 35,
        "mode": "respond_async_serialized",
        "site": "0x1008c31ff",
        "target": "0x100838be0"
      }
    ],
    "interface_form": "ras@0x1008c31ff→0x100838be0",
    "async_body_ea": "0x1001fd210",
    "poll_body_eas": [
      "0x1009c3240"
    ],
    "async_body_eas": [
      "0x1001fd210"
    ],
    "poll_entry_eas": [
      "0x100259a10"
    ]
  },
  "owner_ea": [
    "0x10028b540",
    "0x10028d1f0",
    "0x1001fd210",
    "0x1009c3240",
    "0x100838be0",
    "0x100259a10"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<RemovePayload> with updated snapshot and removal warnings",
    "observed_contract": [
      "Repository::remove_accounts(&self, keys): 【⚠删除账号】.account-domain.lock → 逐项 SnapshotQuarantine::stage（移入 account-removal-quarantine 隔离目录非直接删）→ persist_registry → save_quota_store → recover 路径 'Account removal completed; private cleanup will retry on next startup' / '[AiMaMi][accounts] removed account quarantine cleanup deferred: '；位置变更⇒'Account snapshot location changed while removing '；失败⇒combine_account_removal_errors；caller: 0x1009c3534",
      "Repository::remove_accounts 闭包: ExactFileState::restore（quota store 还原，'Quota store changed concurrently; the newer file was not overwritten'）；plan 标签 Free/Go/Plus/5x Pro/20x Pro/Team/Business/Enterprise/Edu/Unknown",
      "#### `remove_accounts` 0x10028b540 ⚠\n\n- 读 registry；部分 key 不存在 → `No accounts found for keys: {k1, k2}`；`ensure_managed_account_snapshot_location` → `Account snapshot location changed while removing {key}`。\n- 锁：`acquire_snapshot_locks` → `.account-domain.lock`（'account state'）→ 重读 registry → `recover_account_removal_quarantine`（§3.4.1）→ `live_account_identity`：删除含当前活体 → `Cannot remove the currently active account snapshot.`\n- `ExactFileState::capture(quota store)` → `SnapshotQuarantine::stage` 0x1002afca0（建 `account-removal-quarantine` 目录；`Account quarantine was not created` / `Account snapshot has no file name` / `Account snapshot has no parent`）→ `persist_registry`（失败 → `SnapshotQuarantine::rollback` 0x1002b0840 ⚠ + 还原 quota store（`Quota store changed concurrently; the newer file was not overwritten`）+ `Account removal failed: {a}; rollback also failed: {b}`）。\n- `clear_auto_switch_transient_state` 失败 → warning `AUTO_SWITCH_TRANSIENT_CLEANUP_FAILED`（`Accounts were removed, but stale auto-switch state could not be cleared: {err}`）。\n- ⚠ `SnapshotQuarantine::commit_and_purge` 0x1002afb30（`remove_dir`/`remove_dir_all`）；失败 → warning `ACCOUNT_REMOVAL_CLEANUP_DEFERRED`（`Account removal completed; private cleanup will retry on next startup`；log `removed account quarantine cleanup deferred: {err}`）→ `CoreEnvelope::ok_with_warnings`。\n",
      "| `remove_accounts` | `Te.removeAccounts`（`accountKeys`）；「删除账号快照？」确认框 | respond_async_serialized · `0x100838be0` | `0x1009c3240` | `Repository::remove_accounts` `0x10028b540` ⚠ | A- |",
      "| 删除账号与隔离区 | `remove_accounts` 0x10028b540、`SnapshotQuarantine::commit_and_purge` 0x1002afb30、`SnapshotQuarantine::rollback` 0x1002b0840、`recover_account_removal_quarantine` 0x1002a5a20、`remove_account_backup_files` 0x1002b9d70 |",
      "commands::accounts::refresh_local_runtime_snapshot_after_mutation_async::{{closure}} → commands::accounts::merge_post_commit_refresh_result → core::repository::Repository::remove_accounts"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "RUNTIME_REFRESH_FAILED_AFTER_REMOVEA",
      "RUNTIME_REFRESH_FAILED_AFTER_LOGOUT",
      "Repository::remove_accounts(&self, keys): 【⚠删除账号】.account-domain.lock → 逐项 SnapshotQuarantine::stage（移入 account-removal-quarantine 隔离目录非直接删）→ persist_registry → save_quota_store → recover 路径 'Account removal completed; private cleanup will retry on next startup' / '[AiMaMi][accounts] removed account quarantine cleanup deferred: '；位置变更⇒'Account snapshot location changed while removing '；失败⇒combine_account_removal_errors；caller: 0x1009c3534"
    ]
  },
  "side_effects": [
    "⚠ RUNTIME_REFRESH_FAILED_AFTER_REMOVEA; RUNTIME_REFRESH_FAILED_AFTER_LOGOUT",
    "Repository::remove_accounts(&self, keys): 【⚠删除账号】.account-domain.lock → 逐项 SnapshotQuarantine::stage（移入 account-removal-quarantine 隔离目录非直接删）→ persist_registry → save_quota_store → recover 路径 'Account removal completed; private cleanup will retry on next startup' / '[AiMaMi][accounts] removed account quarantine cleanup deferred: '；位置变更⇒'Account snapshot location changed while removing '；失败⇒combine_account_removal_errors；caller: 0x1009c3534",
    "Repository::remove_accounts 闭包: ExactFileState::restore（quota store 还原，'Quota store changed concurrently; the newer file was not overwritten'）；plan 标签 Free/Go/Plus/5x Pro/20x Pro/Team/Business/Enterprise/Edu/Unknown"
  ],
  "terminus": {
    "owner_chain": [
      "Repository::remove_accounts@0x10028b540 ⚠",
      "commands::accounts::refresh_local_runtime_snapshot_after_mutation_async::{{closure}} → commands::accounts::merge_post_commit_refresh_result → core::repository::Repository::remove_accounts",
      "Repository::remove_accounts(&self, keys): 【⚠删除账号】.account-domain.lock → 逐项 SnapshotQuarantine::stage（移入 account-removal-quarantine 隔离目录非直接删）→ persist_registry → save_quota_store → recover 路径 'Account removal completed; private cleanup will retry on next startup' / '[AiMaMi][accounts] removed account quarantine cleanup deferred: '；位置变更⇒'Account snapshot location changed while removing '；失败⇒combine_account_removal_errors；caller: 0x1009c3534",
      "Repository::remove_accounts 闭包: ExactFileState::restore（quota store 还原，'Quota store changed concurrently; the newer file was not overwritten'）；plan 标签 Free/Go/Plus/5x Pro/20x Pro/Team/Business/Enterprise/Edu/Unknown"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::remove_accounts: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: remove_accounts: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### remove_mcp_server

```json
{
  "command": "remove_mcp_server",
  "module": "supplementary",
  "request_keys": [
    "name"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "name"
    ],
    "backend_request_keys": [
      "name"
    ],
    "previous_census_keys": [
      "name"
    ],
    "correction_kind": null,
    "typed_contract": {
      "args": {
        "name": "String"
      }
    },
    "defaults": {}
  },
  "frontend_trigger": {
    "routes": [
      "mcp"
    ],
    "trigger": {
      "type": "onClick（删除确认按钮 421）",
      "element": null,
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "删除入口（置 p 选择态）→删除确认弹窗（open: p !== null）→确认按钮 onClick: () => p && D.mutate(p)→D.mutationFn→F.removeMcpServer(t)",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "确认弹窗 open: p !== null（te Dialog）",
      "onClick: () => p && D.mutate(p)（选择态存在才执行；按钮文案 mcp.delete/confirmDelete @413-414）",
      "onError: P({title mcp.operationFailed, variant destructive})"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "removeMcpServer",
      "arg_keys": [
        "name"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 66,
        "mode": "direct_closure",
        "site": "0x1008c4abf",
        "target": "0x1008ce940"
      }
    ],
    "interface_form": "dc@0x1008c4abf→0x1008ce940",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x1008ce940",
    "0x100655140",
    "0x100a1d230"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<McpServerRemovePayload{id,total,sourcePath}>",
    "observed_contract": [
      "remove_mcp_server(path, name)->Result<()>: mkdir 父目录；≤3 次: read_text→parse_editable_document→mcp_servers[name] 须 table-like 否则 NotFound('MCP server not found: {}')；显式 Table 或 parse_mcp_document 无块→toml_edit index_mut('mcp_servers' 非 table→Validation('mcp_servers must be a TOML table')) remove(name)→to_string；inline 表有块→从 lines 副本 splice 移除该块并收敛尾部空行→join('\\n')+尾换行；validated_mcp_config(改变受管块→Config('MCP 编辑会改变路由受管块标记，未修改配置'))；候选==原文→Ok；重读≠原文→warn '[AiMaMi][codex-config] config changed during {}; recomputing ({}/3)' 重试，3 次→Config('{} could not update config.toml because another writer kept changing it')；write_atomic_private_report Err→Config('{} failed to write config.toml: {}')",
      "commands::mcp::remove_mcp_server(state, name)->CoreEnvelope<McpServerRemovePayload>: state Mutex lock→CodexMutationGate::lock('removing an MCP server')→core::mcp::remove_mcp_server→load_mcp_servers→payload{removedName,total,sourcePath}→CoreEnvelope→drop gate→unlock",
      "### 5.4 `remove_mcp_server`\n\n- dispatcher：`direct_closure`@0x1008c4abf → 闭包 0x1008ce940 → `commands::mcp::remove_mcp_server`@0x100a1d230 → `core::mcp::remove_mcp_server`@0x100655140。入参：`name: String`。\n- 行为：`mcp_servers[name]` 须存在否则 8 `\"MCP server not found: {}\"`；显式 Table → toml_edit `remove(name)`；inline 表有行块 → splice 移除并收敛尾部空行；共享写协议。\n- ⚠ 副作用：原子重写 `config.toml`，删除 `[mcp_servers.<name>]` 块。\n\n---\n"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "{\"wrapper\":\"poisoned lock: another task failed inside… (41B, Mutex poisoned)\",\"core\":{\"not found\":\"tag 8 'MCP server not found: {}'\",\"table\":\"9 'mcp_servers must be a TOML table'\",\"write\":\"as upsert\",\"label\":\"'remove MCP server'\"}}",
      "remove_mcp_server(path, name)->Result<()>: mkdir 父目录；≤3 次: read_text→parse_editable_document→mcp_servers[name] 须 table-like 否则 NotFound('MCP server not found: {}')；显式 Table 或 parse_mcp_document 无块→toml_edit index_mut('mcp_servers' 非 table→Validation('mcp_servers must be a TOML table')) remove(name)→to_string；inline 表有块→从 lines 副本 splice 移除该块并收敛尾部空行→join('\\n')+尾换行；validated_mcp_config(改变受管块→Config('MCP 编辑会改变路由受管块标记，未修改配置'))；候选==原文→Ok；重读≠原文→warn '[AiMaMi][codex-config] config changed during {}; recomputing ({}/3)' 重试，3 次→Config('{} could not update config.toml because another writer kept changing it')；write_atomic_private_report Err→Config('{} failed to write config.toml: {}')"
    ]
  },
  "side_effects": [
    "⚠写盘: 重写 ~/.codex/config.toml(原子写 0600 临时→rename)，删除 [mcp_servers.<name>] 表",
    "⚠间接: 经 core::mcp::remove_mcp_server 重写 config.toml",
    "⚠ atomic write config.toml (0o600) removing mcp_servers.<name> block",
    "mutationGate",
    "remove_mcp_server(path, name)->Result<()>: mkdir 父目录；≤3 次: read_text→parse_editable_document→mcp_servers[name] 须 table-like 否则 NotFound('MCP server not found: {}')；显式 Table 或 parse_mcp_document 无块→toml_edit index_mut('mcp_servers' 非 table→Validation('mcp_servers must be a TOML table')) remove(name)→to_string；inline 表有块→从 lines 副本 splice 移除该块并收敛尾部空行→join('\\n')+尾换行；validated_mcp_config(改变受管块→Config('MCP 编辑会改变路由受管块标记，未修改配置'))；候选==原文→Ok；重读≠原文→warn '[AiMaMi][codex-config] config changed during {}; recomputing ({}/3)' 重试，3 次→Config('{} could not update config.toml because another writer kept changing it')；write_atomic_private_report Err→Config('{} failed to write config.toml: {}')",
    "commands::mcp::remove_mcp_server(state, name)->CoreEnvelope<McpServerRemovePayload>: state Mutex lock→CodexMutationGate::lock('removing an MCP server')→core::mcp::remove_mcp_server→load_mcp_servers→payload{removedName,total,sourcePath}→CoreEnvelope→drop gate→unlock"
  ],
  "terminus": {
    "owner_chain": [
      "dispatcher 闭包 0x1008ce940 → commands::mcp::remove_mcp_server@0x100a1d230 → core::mcp::remove_mcp_server@0x100655140",
      "remove_mcp_server(path, name)->Result<()>: mkdir 父目录；≤3 次: read_text→parse_editable_document→mcp_servers[name] 须 table-like 否则 NotFound('MCP server not found: {}')；显式 Table 或 parse_mcp_document 无块→toml_edit index_mut('mcp_servers' 非 table→Validation('mcp_servers must be a TOML table')) remove(name)→to_string；inline 表有块→从 lines 副本 splice 移除该块并收敛尾部空行→join('\\n')+尾换行；validated_mcp_config(改变受管块→Config('MCP 编辑会改变路由受管块标记，未修改配置'))；候选==原文→Ok；重读≠原文→warn '[AiMaMi][codex-config] config changed during {}; recomputing ({}/3)' 重试，3 次→Config('{} could not update config.toml because another writer kept changing it')；write_atomic_private_report Err→Config('{} failed to write config.toml: {}')",
      "commands::mcp::remove_mcp_server(state, name)->CoreEnvelope<McpServerRemovePayload>: state Mutex lock→CodexMutationGate::lock('removing an MCP server')→core::mcp::remove_mcp_server→load_mcp_servers→payload{removedName,total,sourcePath}→CoreEnvelope→drop gate→unlock"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::remove_mcp_server: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: remove_mcp_server: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### remove_skill

```json
{
  "command": "remove_skill",
  "module": "supplementary",
  "request_keys": [
    "id"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "id"
    ],
    "backend_request_keys": [
      "id"
    ],
    "previous_census_keys": [
      "id"
    ],
    "correction_kind": null,
    "typed_contract": {
      "args": {
        "id": "String"
      }
    },
    "defaults": {}
  },
  "frontend_trigger": {
    "routes": [
      "skills"
    ],
    "trigger": {
      "type": "onClick → 确认 onClick",
      "element": "Skills → 已安装 → 移除确认",
      "i18n": [
        "skills.remove",
        "skills.confirmRemove"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "行级删除按钮→h(id)→确认 onClick→G.mutate(x)→n.removeSkill→Ve。",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "仅 managed!==false 显示操作区",
      "选中 x 不是 null 才开确认",
      "确认回调仍须有 x"
    ],
    "terminal": {
      "dispatcher": "桌面 ce→gn，浏览器 ce→vg；浏览器分支仅作 mock 证据。",
      "wrapper": "Ve.removeSkill",
      "arg_keys": [
        "id"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 23,
        "mode": "respond_async_serialized",
        "site": "0x1008c28c4",
        "target": "0x100837460"
      }
    ],
    "interface_form": "ras@0x1008c28c4→0x100837460",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [
      "0x100186a80"
    ],
    "poll_entry_eas": [
      "0x10025b2d0"
    ]
  },
  "owner_ea": [
    "0x100186a80",
    "0x1009c4430",
    "0x1006690a0",
    "0x100837460",
    "0x10025b2d0"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<()> after backing up and removing managed directory",
    "observed_contract": [
      "remove_skill(skills_dir, backups_dir, id)->Result<(id:Vec<u8>, Option<SkillBackupSummary>, remaining:u32)>: is_absolute(id)→Validation('External Skills are read-only')；lock→load_installed_skills 按 id 查找未命中→NotFound('Skill not found: {}')；backup_skill_directory(skill_dir,…,'remove')；目标存在→remove_dir_all(失败→Io)；重新 load 计数",
      "### 4.3 `remove_skill`\n\n- dispatcher：`respond_async_serialized`@0x1008c28c4；core_poll 0x10025b2d0；async 体 0x100186a80；阻塞体 0x1009c4430 → `core::skills::remove_skill`@0x1006690a0。入参：`id: String`。出参：`CoreEnvelope<()>`。\n- 顺序：`is_absolute(id)` → 9 `\"External Skills are read-only\"`；找不到 → 8 `\"Skill not found: {}\"`；`backup_skill_directory(…, \"remove\")`（失败则中止不删）→ ⚠ **`remove_dir_all(<skills_dir>/<id>)`**；返回 `(id, Option<备份>, remaining)`。\n- ⚠ 副作用：**删除 skill 目录**（删前先备份，备份失败不删）。\n",
      "创建入口。前端命令表中，`import_skill(path)` 替换已有目标时传 `replace`，`remove_skill(id)` 删除前传 `remove`，`restore_skill_backup(id)` 覆盖已有目标前传 `restore-rollback`。三者调用同一 `backup_skill_directory`，失败即中止后续发布或删除。调用点 `0x100668a75`、`0x100669513`、`0x10066d306`。",
      "原页面锚点第 85 行引用 skills/evidence.md 第 68 行 → 第 68 行的绝对路径校验说法与实际导入指令冲突。第 69 行 remove_skill 才对绝对 id 返回 External Skills are read-only。第 75 行是 load_inventory 降级标题。保留原记录，供后续消费者修订引用"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "{\"async\":\"Err(String)\",\"core\":{\"external skill\":\"tag 9 'External Skills are read-only'\",\"lock fail\":\"tag 2\",\"not found\":\"'Skill not found: {}' (8)\",\"backup fail\":\"propagated (abort, no delete)\",\"remove_dir_all fail\":\"io (2)\"}}",
      "remove_skill(skills_dir, backups_dir, id)->Result<(id:Vec<u8>, Option<SkillBackupSummary>, remaining:u32)>: is_absolute(id)→Validation('External Skills are read-only')；lock→load_installed_skills 按 id 查找未命中→NotFound('Skill not found: {}')；backup_skill_directory(skill_dir,…,'remove')；目标存在→remove_dir_all(失败→Io)；重新 load 计数"
    ]
  },
  "side_effects": [
    "⚠破坏性: remove_dir_all(<skills_dir>/<id>) 整目录删除(先备份到 skill-backups，reason 'remove')",
    "⚠ remove_dir_all(skill dir) @0x1017a…h50b3bc76069a86c9",
    "⚠ backup_skill_directory(…,'remove') before delete (abort on backup failure)",
    "lock",
    "⚠ remove_skill(skills_dir, backups_dir, id)->Result<(id:Vec<u8>, Option<SkillBackupSummary>, remaining:u32)>: is_absolute(id)→Validation('External Skills are read-only')；lock→load_installed_skills 按 id 查找未命中→NotFound('Skill not found: {}')；backup_skill_directory(skill_dir,…,'remove')；目标存在→remove_dir_all(失败→Io)；重新 load 计数"
  ],
  "terminus": {
    "owner_chain": [
      "async 0x100186a80 → BlockingTask::poll 0x1009c4430 → core::skills::remove_skill@0x1006690a0",
      "remove_skill(skills_dir, backups_dir, id)->Result<(id:Vec<u8>, Option<SkillBackupSummary>, remaining:u32)>: is_absolute(id)→Validation('External Skills are read-only')；lock→load_installed_skills 按 id 查找未命中→NotFound('Skill not found: {}')；backup_skill_directory(skill_dir,…,'remove')；目标存在→remove_dir_all(失败→Io)；重新 load 计数"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion",
    "Per-source residual notes remain in static_supplements; runtime scheduling, callback delivery and non-contract library internals do not by themselves require a new live IDA command task."
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::remove_skill: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: remove_skill: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。",
    "accepted_unknown: remove_skill /static_supplements/1/unresolved: [\"原会话第 13 行将删除限制定位到第 75 行，已按现存原件纠正\"]",
    "accepted_unknown: remove_skill /static_supplements/4/unresolved: [\"清理失败后暂存目录是否残留未实测\"]",
    "accepted_unknown: remove_skill /static_supplements/6/unresolved: [\"未见 backupID 与传入 ID 比对，不能据此排除其他调用层检查\"]",
    "accepted_unknown: remove_skill /static_supplements/8/unresolved: [\"发布后校验失败且清理或恢复再次失败时的最终状态未实测\"]",
    "accepted_unknown: remove_skill /static_supplements/9/unresolved: [\"重读失败时页面是否保留旧列表未实测\"]",
    "accepted_unknown: remove_skill /static_supplements/10/unresolved: [\"错误提示实际渲染未实测\"]",
    "accepted_unknown: remove_skill: Per-source residual notes remain in static_supplements; runtime scheduling, callback delivery and non-contract library internals do not by themselves require a new live IDA command task."
  ]
}
```

### rename_session

```json
{
  "command": "rename_session",
  "module": "sessions-analytics-models",
  "request_keys": [
    "id",
    "name"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "id",
      "name"
    ],
    "backend_request_keys": [
      "id",
      "name"
    ],
    "previous_census_keys": [
      "id",
      "name"
    ],
    "correction_kind": null,
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[\"id\", \"name\"]"
  },
  "frontend_trigger": {
    "routes": [
      "sessions"
    ],
    "trigger": {
      "type": "useMutation.mutationFn（via_mutation_hop）",
      "element": "863 Be.renameSession(y, v)",
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "via_mutation_hop",
      "basis": "mutationFn 经 .mutate 间接触发（jsonl via_mutation_hop 判定与 96 行 call_site 核实一致）",
      "user_action": true,
      "automatic": false,
      "indirect": true
    },
    "guards": [
      "if (!h.success) throw new Error(h.message)（异步错误守卫）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "renameSession",
      "arg_keys": [
        "id",
        "name"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 72,
        "mode": "respond_async_serialized",
        "site": "0x1008c4ee8",
        "target": "0x100839bf0"
      }
    ],
    "interface_form": "ras@0x1008c4ee8→0x100839bf0",
    "async_body_ea": "0x1001ab560",
    "poll_body_eas": [
      "0x1009bb430"
    ],
    "async_body_eas": [
      "0x1001ab560"
    ],
    "poll_entry_eas": [
      "0x10025ccb0"
    ]
  },
  "owner_ea": [
    "0x1007eed60",
    "0x1001ab560",
    "0x1009bb430",
    "0x100839bf0",
    "0x10025ccb0"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<SessionRenamePayload{threadId,name}>",
    "observed_contract": [
      "codex_app_server::mutation::rename_thread(codex_home, thread_id, name): char_count 校验('THREAD_NAME_TOO_…') → validated_thread_id → connect → request_rpc_with_timeout('thread/name/set', {threadId,name}, 120s) → code -32601/-32602 → THREAD_METADATA_REJECTED/UNCERTAIN 分类 → 'THREAD_RENAME_UNAVAILABLE:'",
      "**`rename_session`**（`{id, name}`；⚠ 改官方线程名）\n- name trim 后 char_count > **512** → Err(9) `THREAD_NAME_TOO_LONG…`（51 B 串）；`validated_thread_id`（trim → `Uuid::parse_str` → LowerHex）→ `connect` 失败 → `THREAD_RENAME_UNAVAILABLE:<core error>` → `thread/name/set {threadId,name}` 120s → code -32601 → `THREAD_METADATA_REJECTED`，-32602 → `UNCERTAIN`。返回 `SessionRenamePayload{threadId,name}`。\n\n",
      "| `rename_session` | respond_async_serialized / 0x1008c4ee8 | 0x1001ab560 | 0x1009bb430 | `core::codex_app_server::mutation::rename_thread`@0x1007eed60 | ok h9eb565…@0x100bf72d0 | A |",
      "| `rename_session` / `set_session_archived` | L863 / L893（重命名对话框 `pq`；通用确认 `pO`） | `!h.success` → throw `h.message` |",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::relay::codex_mutation::CodexMutationGate::lock → core::codex_app_server::mutation::rename_thread"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "renaming a Codex thread",
      "deleting Codex tasks",
      "SESSION_DELETE_REQUIRES_CODEX_EXIT",
      "**`rename_session`**（`{id, name}`；⚠ 改官方线程名）\n- name trim 后 char_count > **512** → Err(9) `THREAD_NAME_TOO_LONG…`（51 B 串）；`validated_thread_id`（trim → `Uuid::parse_str` → LowerHex）→ `connect` 失败 → `THREAD_RENAME_UNAVAILABLE:<core error>` → `thread/name/set {threadId,name}` 120s → code -32601 → `THREAD_METADATA_REJECTED`，-32602 → `UNCERTAIN`。返回 `SessionRenamePayload{threadId,name}`。\n\n"
    ]
  },
  "side_effects": [
    "⚠ 改官方线程名",
    "⚠ renaming a Codex thread; deleting Codex tasks; SESSION_DELETE_REQUIRES_CODEX_EXIT",
    "codex_app_server::mutation::rename_thread(codex_home, thread_id, name): char_count 校验('THREAD_NAME_TOO_…') → validated_thread_id → connect → request_rpc_with_timeout('thread/name/set', {threadId,name}, 120s) → code -32601/-32602 → THREAD_METADATA_REJECTED/UNCERTAIN 分类 → 'THREAD_RENAME_UNAVAILABLE:'"
  ],
  "terminus": {
    "owner_chain": [
      "core::codex_app_server::mutation::rename_thread@0x1007eed60",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::relay::codex_mutation::CodexMutationGate::lock → core::codex_app_server::mutation::rename_thread",
      "codex_app_server::mutation::rename_thread(codex_home, thread_id, name): char_count 校验('THREAD_NAME_TOO_…') → validated_thread_id → connect → request_rpc_with_timeout('thread/name/set', {threadId,name}, 120s) → code -32601/-32602 → THREAD_METADATA_REJECTED/UNCERTAIN 分类 → 'THREAD_RENAME_UNAVAILABLE:'"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::rename_session: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: rename_session: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### restart_codex

```json
{
  "command": "restart_codex",
  "module": "system-run-platform",
  "request_keys": [],
  "args_validation": {
    "frontend_terminal_keys": [],
    "backend_request_keys": [],
    "previous_census_keys": [],
    "correction_kind": null,
    "wrapper_arg_parse": "no args: AppHandle only"
  },
  "frontend_trigger": {
    "routes": [
      "maintenance"
    ],
    "trigger": {
      "type": "onClick → 确认 onClick",
      "element": "维护 → 重新启动 Codex → 确认",
      "i18n": [
        "maintenance.restartCodexAction",
        "maintenance.restartConfirmTitle"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "动态 restart 按钮→U 开弹框→确认 E→_(restart,F.mutateAsync)→D.restartCodex→Ve。账号的切换并重启使用另一命令。",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "动态卡忙碌时禁用入口",
      "同一卡在途则不再启动"
    ],
    "terminal": {
      "dispatcher": "桌面 ce→gn，浏览器 ce→vg；浏览器分支仅作 mock 证据。",
      "wrapper": "Ve.restartCodex",
      "arg_keys": []
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 102,
        "mode": "respond_async_serialized",
        "site": "0x1008c5fbb",
        "target": "0x1008373b0"
      }
    ],
    "interface_form": "ras@0x1008c5fbb→0x1008373b0",
    "async_body_ea": "0x1001d8610",
    "poll_body_eas": [
      "0x1009c7d00"
    ],
    "async_body_eas": [
      "0x1001d8610"
    ],
    "poll_entry_eas": [
      "0x10025c620"
    ]
  },
  "owner_ea": [
    "0x1001d8610",
    "0x1009c7d00",
    "0x1008373b0",
    "0x10025c620"
  ],
  "return_dto": {
    "shape": "Result from lifecycle prepare_transition/launch; successful restart acknowledgement",
    "observed_contract": [
      "**`restart_codex`**：同上，~~闭包 @0x1001d8610，无 app 符号 → Unknown（blocks_start）~~〔历史记录，已闭合〕（见本条末）。前端 maintenance-page L27 mutationFn。~~按命名推测走 `CodexProcessLifecycle`，**未证实**~~〔历史记录，已闭合〕R2 W2 `supplementary/async-wrappers` 已反编译 wrapper 体 0x1001d8610 + `BlockingTask::poll` 0x1009c7d00：`StateManager::try_get` → `CodexMutationGate::lock` → `platform::process::CodexProcessLifecycle::prepare_transition(5)` → `launch(5)`——原「按命名推测」已被伪代码证实；⚠⚠ 杀掉并重启 ChatGPT 桌面 App；见 `gate-report.json#command_ledger.blocks_start_resolved_r2`。\n4. ",
      "StateManager::try_get(state) → core::relay::codex_mutation::CodexMutationGate::lock(\"restarting the ChatGPT desktop app\") → platform::process::CodexProcessLifecycle::prepare_transition(5) → CodexProcessLifecycle::launch(5)"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "CodexMutationGate::lock Err → CoreError::Display → Err(String)",
      "prepare_transition Err → propagated",
      "launch Err → propagated; gate unlocked in all paths (poison-aware)",
      "**`restart_codex`**：同上，~~闭包 @0x1001d8610，无 app 符号 → Unknown（blocks_start）~~〔历史记录，已闭合〕（见本条末）。前端 maintenance-page L27 mutationFn。~~按命名推测走 `CodexProcessLifecycle`，**未证实**~~〔历史记录，已闭合〕R2 W2 `supplementary/async-wrappers` 已反编译 wrapper 体 0x1001d8610 + `BlockingTask::poll` 0x1009c7d00：`StateManager::try_get` → `CodexMutationGate::lock` → `platform::process::CodexProcessLifecycle::prepare_transition(5)` → `launch(5)`——原「按命名推测」已被伪代码证实；⚠⚠ 杀掉并重启 ChatGPT 桌面 App；见 `gate-report.json#command_ledger.blocks_start_resolved_r2`。\n4. "
    ]
  },
  "side_effects": [
    "⚠⚠ kills/relaunches the ChatGPT desktop app (CodexProcessLifecycle transition flavor 5) under CodexMutationGate; ⚠ process control"
  ],
  "terminus": {
    "owner_chain": [
      "StateManager::try_get → CodexMutationGate::lock → platform::process::CodexProcessLifecycle::prepare_transition(5) → launch(5)",
      "StateManager::try_get(state) → core::relay::codex_mutation::CodexMutationGate::lock(\"restarting the ChatGPT desktop app\") → platform::process::CodexProcessLifecycle::prepare_transition(5) → CodexProcessLifecycle::launch(5)"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::restart_codex: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: restart_codex: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### restore_skill_backup

```json
{
  "command": "restore_skill_backup",
  "module": "supplementary",
  "request_keys": [
    "id"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "id"
    ],
    "backend_request_keys": [
      "id"
    ],
    "previous_census_keys": [
      "id"
    ],
    "correction_kind": null,
    "typed_contract": {
      "args": {
        "id": "String"
      }
    },
    "defaults": {}
  },
  "frontend_trigger": {
    "routes": [
      "skills"
    ],
    "trigger": {
      "type": "Button onClick",
      "element": "c/outline/sm skills.restore 按钮",
      "i18n": [
        "skills.restore",
        "skills.operationFailed"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "备份条目 skills.restore 按钮(402-411) onClick:()=>b.mutate(s.id) → 110 n.restoreSkillBackup → Ve.restoreSkillBackup",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "disabled: b.isPending",
      "按钮组 opacity-0 group-hover:opacity-100 group-focus-within:opacity-100（hover/focus 行时可见）",
      "onError → skills.operationFailed destructive toast"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "restoreSkillBackup",
      "arg_keys": [
        "id"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 55,
        "mode": "respond_async_serialized",
        "site": "0x1008c426d",
        "target": "0x100837d40"
      }
    ],
    "interface_form": "ras@0x1008c426d→0x100837d40",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [
      "0x100204790"
    ],
    "poll_entry_eas": [
      "0x100260bc0"
    ]
  },
  "owner_ea": [
    "0x100204790",
    "0x1009c46d0",
    "0x10066c940",
    "0x100837d40",
    "0x100260bc0"
  ],
  "return_dto": {
    "shape": "CoreEnvelope restore result; core returns installed summary, optional rollback backup, staged path and metadata. Historical dim4 summary called the wrapper unit; retain the concrete return construction in the saved wrapper as authority.",
    "observed_contract": [
      "restore_skill_backup(skills_root, backups_dir, id)->Result<(InstalledSkillSummary, Option<SkillBackupSummary> rollback 备份, staged 路径 String, SkillBackupMetadata)>: lock→resolve_backup_path→is_regular_directory false→NotFound('Backup not found: {}')；read metadata.json Err→Io；serde_json Err→variant3 Json；backup/skill 不存在→Validation('Backup corrupted: {}')；resolve_skill_target(metadata.relativePath)；mkdir 父目录；stage_skill_directory(backup/skill)；load_skill_summary 失败→Validation('Backup corrupted')；target 存在→backup_skill_directory(…,'restore-rollback')；publish_staged_skill",
      "### 4.5 `restore_skill_backup`\n\n- dispatcher：`respond_async_serialized`@0x1008c426d；core_poll 0x100260bc0；async 体 0x100204790；阻塞体 0x1009c46d0 → `core::skills::restore_skill_backup`@0x10066c940。入参：`id: String`（备份 id）。出参：`CoreEnvelope<()>`。\n- 顺序：`resolve_backup_path` → `is_regular_directory` → 读 `metadata.json`（`Json` 错误）→ `backup/skill` 须存在否则 9 `\"Backup corrupted: {}\"` → `resolve_skill_target(relativePath)` → 暂存 → 校验（失败 9 `\"Backup corrupted\"`）→ 目标存在先备份（reason `\"restore-rollback\"`）→ 发布。\n- ⚠ 副作用：**备份目录复制回 skills 根并覆盖现有**（覆盖前留回滚备份）。\n- `metadata.json`（`SkillBackupMetadata`）：`{backupID, skillID, name, title: Option<String>, relativePath: Option<String>, createdAt}`（unix 秒）。**Unknown**：`title` / `relativePath` 两槽的取值来源在 Hex-Rays 下存在寄存器合并歧义，消费侧实现前须按 dim6 用真实备份文件核对。\n",
      "创建入口。前端命令表中，`import_skill(path)` 替换已有目标时传 `replace`，`remove_skill(id)` 删除前传 `remove`，`restore_skill_backup(id)` 覆盖已有目标前传 `restore-rollback`。三者调用同一 `backup_skill_directory`，失败即中止后续发布或删除。调用点 `0x100668a75`、`0x100669513`、`0x10066d306`。"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "{\"async\":\"Err(String)\",\"core\":{\"lock\":\"2\",\"backup missing\":\"'Backup not found: {}' (8)\",\"metadata.json read\":\"io\",\"corrupted after stage\":\"tag 9 'Backup corrupted: {}'\",\"publish\":\"io (restore-rollback semantics: current target backed up first)\"}}",
      "restore_skill_backup(skills_root, backups_dir, id)->Result<(InstalledSkillSummary, Option<SkillBackupSummary> rollback 备份, staged 路径 String, SkillBackupMetadata)>: lock→resolve_backup_path→is_regular_directory false→NotFound('Backup not found: {}')；read metadata.json Err→Io；serde_json Err→variant3 Json；backup/skill 不存在→Validation('Backup corrupted: {}')；resolve_skill_target(metadata.relativePath)；mkdir 父目录；stage_skill_directory(backup/skill)；load_skill_summary 失败→Validation('Backup corrupted')；target 存在→backup_skill_directory(…,'restore-rollback')；publish_staged_skill"
    ]
  },
  "side_effects": [
    "⚠写盘: 暂存目录、restore-rollback 备份、publish 的 rename/remove_dir_all",
    "⚠ copy backup dir into skills root overwriting current (stage → publish_staged_skill)",
    "backup current target first (rollback)",
    "lock",
    "⚠ restore_skill_backup(skills_root, backups_dir, id)->Result<(InstalledSkillSummary, Option<SkillBackupSummary> rollback 备份, staged 路径 String, SkillBackupMetadata)>: lock→resolve_backup_path→is_regular_directory false→NotFound('Backup not found: {}')；read metadata.json Err→Io；serde_json Err→variant3 Json；backup/skill 不存在→Validation('Backup corrupted: {}')；resolve_skill_target(metadata.relativePath)；mkdir 父目录；stage_skill_directory(backup/skill)；load_skill_summary 失败→Validation('Backup corrupted')；target 存在→backup_skill_directory(…,'restore-rollback')；publish_staged_skill"
  ],
  "terminus": {
    "owner_chain": [
      "async 0x100204790 → BlockingTask::poll 0x1009c46d0 → core::skills::restore_skill_backup@0x10066c940",
      "restore_skill_backup(skills_root, backups_dir, id)->Result<(InstalledSkillSummary, Option<SkillBackupSummary> rollback 备份, staged 路径 String, SkillBackupMetadata)>: lock→resolve_backup_path→is_regular_directory false→NotFound('Backup not found: {}')；read metadata.json Err→Io；serde_json Err→variant3 Json；backup/skill 不存在→Validation('Backup corrupted: {}')；resolve_skill_target(metadata.relativePath)；mkdir 父目录；stage_skill_directory(backup/skill)；load_skill_summary 失败→Validation('Backup corrupted')；target 存在→backup_skill_directory(…,'restore-rollback')；publish_staged_skill"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion",
    "Per-source residual notes remain in static_supplements; runtime scheduling, callback delivery and non-contract library internals do not by themselves require a new live IDA command task."
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::restore_skill_backup: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: restore_skill_backup: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。",
    "accepted_unknown: restore_skill_backup /static_supplements/3/unresolved: [\"清理失败后暂存目录是否残留未实测\"]",
    "accepted_unknown: restore_skill_backup /static_supplements/5/unresolved: [\"未见 backupID 与传入 ID 比对，不能据此排除其他调用层检查\"]",
    "accepted_unknown: restore_skill_backup /static_supplements/7/unresolved: [\"发布后校验失败且清理或恢复再次失败时的最终状态未实测\"]",
    "accepted_unknown: restore_skill_backup /static_supplements/8/unresolved: [\"重读失败时页面是否保留旧列表未实测\"]",
    "accepted_unknown: restore_skill_backup /static_supplements/9/unresolved: [\"错误提示实际渲染未实测\"]",
    "accepted_unknown: restore_skill_backup: Per-source residual notes remain in static_supplements; runtime scheduling, callback delivery and non-contract library internals do not by themselves require a new live IDA command task."
  ]
}
```

### search_sessions

```json
{
  "command": "search_sessions",
  "module": "sessions-analytics-models",
  "request_keys": [
    "query",
    "includeArchived"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "query",
      "includeArchived"
    ],
    "backend_request_keys": [
      "query",
      "includeArchived"
    ],
    "previous_census_keys": [
      "query",
      "includeArchived"
    ],
    "correction_kind": null,
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[\"query\", \"includeArchived\"]"
  },
  "frontend_trigger": {
    "routes": [
      "sessions"
    ],
    "trigger": {
      "type": "输入/筛选变动 → useEffect 去抖 → useQuery",
      "element": "会话 → 搜索正文",
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event+auto_query_or_effect",
      "basis": "筛选输入本地更新→kq.uO→effect 去抖并启用 Ri query→Be.searchSessions→Ve。",
      "user_action": true,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "页面活动、trim 后当前值与防抖值一致、长度至少 2",
      "查询失败时命中集合为空"
    ],
    "terminal": {
      "dispatcher": "桌面 ce→gn，浏览器 ce→vg；浏览器分支仅作 mock 证据。",
      "wrapper": "Ve.searchSessions",
      "arg_keys": [
        "query",
        "includeArchived"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 50,
        "mode": "respond_async_serialized",
        "site": "0x1008c3ea2",
        "target": "0x100839920"
      }
    ],
    "interface_form": "ras@0x1008c3ea2→0x100839920",
    "async_body_ea": "0x100189630",
    "poll_body_eas": [
      "0x1009b9510"
    ],
    "async_body_eas": [
      "0x100189630"
    ],
    "poll_entry_eas": [
      "0x10025f250"
    ]
  },
  "owner_ea": [
    "0x1004ac6a0",
    "0x100189630",
    "0x1009b9510",
    "0x100839920",
    "0x10025f250"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<SessionSearchHit[{threadId,snippet}]> (empty query gives empty list)",
    "observed_contract": [
      "codex_app_server::search_threads(codex_home, query): trim query → connect → 分页循环: params{searchTerm, cursor, limit, sortDirection, sourceKinds} → 'thread/search' → ThreadSearchPage{data,nextCursor} → ThreadSearchEntry{threadId,snippet,parent_thread_id} → 去重 → Vec<SessionSearchHit>",
      "**`search_sessions`**（`{query, includeArchived=false}`）\n- core `search_threads(codex_home, query)`：query trim 后为空 → **直接返回空结果，不连接 app-server**。\n- `thread/search` 分页：`{searchTerm, cursor, sortDirection, sourceKinds}` → `ThreadSearchPage{data,nextCursor}` → `ThreadSearchEntry{threadId,snippet,parent_thread_id}` → 去重 → `SessionSearchHit{threadId, snippet}`。\n- ⚠ 边界：`includeArchived` 在 core 签名与 `thread/search` 参数中均无对应 → 其消费点（包装层过滤或忽略）未核实（U1）。\n\n",
      "| `search_sessions` | respond_async_serialized / 0x1008c3ea2 | 0x100189630 | 0x1009b9510 | `core::codex_app_server::search_threads`@0x1004ac6a0 | ok h9e2b8b…@0x100bf71a0 | A |",
      "| `search_sessions` | `sessions-page` L930 `Be.searchSessions(q, includeArchived)` | 搜索框 |",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::codex_app_server::search_threads"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)",
      "**`search_sessions`**（`{query, includeArchived=false}`）\n- core `search_threads(codex_home, query)`：query trim 后为空 → **直接返回空结果，不连接 app-server**。\n- `thread/search` 分页：`{searchTerm, cursor, sortDirection, sourceKinds}` → `ThreadSearchPage{data,nextCursor}` → `ThreadSearchEntry{threadId,snippet,parent_thread_id}` → 去重 → `SessionSearchHit{threadId, snippet}`。\n- ⚠ 边界：`includeArchived` 在 core 签名与 `thread/search` 参数中均无对应 → 其消费点（包装层过滤或忽略）未核实（U1）。\n\n"
    ]
  },
  "side_effects": [
    "只读",
    "see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope",
    "codex_app_server::search_threads(codex_home, query): trim query → connect → 分页循环: params{searchTerm, cursor, limit, sortDirection, sourceKinds} → 'thread/search' → ThreadSearchPage{data,nextCursor} → ThreadSearchEntry{threadId,snippet,parent_thread_id} → 去重 → Vec<SessionSearchHit>"
  ],
  "terminus": {
    "owner_chain": [
      "core::codex_app_server::search_threads@0x1004ac6a0",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::codex_app_server::search_threads",
      "codex_app_server::search_threads(codex_home, query): trim query → connect → 分页循环: params{searchTerm, cursor, limit, sortDirection, sourceKinds} → 'thread/search' → ThreadSearchPage{data,nextCursor} → ThreadSearchEntry{threadId,snippet,parent_thread_id} → 去重 → Vec<SessionSearchHit>"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::search_sessions: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: search_sessions: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### set_account_alias

```json
{
  "command": "set_account_alias",
  "module": "accounts",
  "request_keys": [
    "accountKey",
    "alias"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "accountKey",
      "alias"
    ],
    "backend_request_keys": [
      "accountKey",
      "alias"
    ],
    "previous_census_keys": [
      "accountKey",
      "alias"
    ],
    "correction_kind": null,
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[\"accountKey\", \"alias\"]"
  },
  "frontend_trigger": {
    "routes": [
      "accounts"
    ],
    "trigger": {
      "type": "表单提交（mutateAsync）",
      "element": "卡片 _n 别名表单（2151）提交 → onSaveAlias",
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "卡片 _n(2953-2959) onSaveAlias=b → 8348-8350 await B.mutateAsync → x.mutationFn 7984 Te.setAccountAlias",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "onSaveAlias: N || n ? void 0 : b（busy 或 privacyMode 时禁用别名保存）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "setAccountAlias",
      "arg_keys": [
        "accountKey",
        "alias"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 37,
        "mode": "respond_async_serialized",
        "site": "0x1008c3361",
        "target": "0x10083bf10"
      }
    ],
    "interface_form": "ras@0x1008c3361→0x10083bf10",
    "async_body_ea": "0x10017d970",
    "poll_body_eas": [
      "0x1009c0c50"
    ],
    "async_body_eas": [
      "0x10017d970"
    ],
    "poll_entry_eas": [
      "0x1002625f0"
    ]
  },
  "owner_ea": [
    "0x1002ac7f0",
    "0x10017d970",
    "0x1009c0c50",
    "0x10083bf10",
    "0x1002625f0"
  ],
  "return_dto": {
    "shape": "CoreEnvelope updated status/snapshot after alias normalization",
    "observed_contract": [
      "Repository::set_account_alias(&self, key, alias): .account-domain.lock → load_local_state → normalize_alias → 改 item.alias → persist_registry → make_status_payload_with_service_state；caller: 0x1009c0eec",
      "| `set_account_alias` | `Te.setAccountAlias`（`accountKey`, `alias`）；备注编辑器 | respond_async_serialized · `0x10083bf10` | `0x1009c0c50` | `Repository::set_account_alias` `0x1002ac7f0` | A- |",
      "core::relay::proxy_server::prepare_codex_relay_body → commands::accounts::broadcast_runtime_snapshot_with_account → commands::accounts::get_cached_display_snapshot → core::repository::account_alias::_$LT$impl$u20$codexmate_lib..core..repository..Repository$GT$::set_account_alias → core::repository::Repository::store_bootstrap_snapshot_progressive"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)"
    ]
  },
  "side_effects": [
    "see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope",
    "Repository::set_account_alias(&self, key, alias): .account-domain.lock → load_local_state → normalize_alias → 改 item.alias → persist_registry → make_status_payload_with_service_state；caller: 0x1009c0eec"
  ],
  "terminus": {
    "owner_chain": [
      "Repository::set_account_alias@0x1002ac7f0",
      "core::relay::proxy_server::prepare_codex_relay_body → commands::accounts::broadcast_runtime_snapshot_with_account → commands::accounts::get_cached_display_snapshot → core::repository::account_alias::_$LT$impl$u20$codexmate_lib..core..repository..Repository$GT$::set_account_alias → core::repository::Repository::store_bootstrap_snapshot_progressive",
      "Repository::set_account_alias(&self, key, alias): .account-domain.lock → load_local_state → normalize_alias → 改 item.alias → persist_registry → make_status_payload_with_service_state；caller: 0x1009c0eec"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::set_account_alias: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: set_account_alias: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### set_api_proxy_config

```json
{
  "command": "set_api_proxy_config",
  "module": "system-run-platform",
  "request_keys": [
    "mode",
    "url"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "mode",
      "url"
    ],
    "backend_request_keys": [
      "mode",
      "url"
    ],
    "previous_census_keys": [
      "mode",
      "url"
    ],
    "correction_kind": null
  },
  "frontend_trigger": {
    "routes": [
      "overview",
      "accounts",
      "settings"
    ],
    "trigger": {
      "type": "onClick（配置弹窗保存动作；CCF 已定位 onClick）",
      "element": null,
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "弹窗保存/切换动作（onClick 证据链）→mutation hop→Ve.setApiProxyConfig(Q.mode, Q.url)",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "外包块 13 条 guard（CCF guards_items 已列；42743 行命中复核）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "setApiProxyConfig",
      "arg_keys": [
        "mode",
        "url"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 89,
        "mode": "direct_closure",
        "site": "0x1008c58cb",
        "target": "0x1008d5c50"
      }
    ],
    "interface_form": "dc@0x1008c58cb→0x1008d5c50",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x1002903e0",
    "0x1004e8ba0",
    "0x1008d5c50"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<()> after sanitized configuration persistence",
    "observed_contract": [
      "Repository::set_api_proxy_config(&self, cfg)->Result: read_settings → api_client::sanitize_proxy_config → 修改 → save_settings → CoreEnvelope::ok；caller: 0x1004e8d53",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::set_api_proxy_config(config) → CoreEnvelope::ok(())",
      "dispatcher 同步命令闭包 `set_api_proxy_config`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::set_api_proxy_config(config)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "| `set_api_proxy_config` | `Ve.setApiProxyConfig`（`mode`, `url`）；「代理配置」框 Z8（overview/settings 共享） | direct_closure · `0x1008d5c50` | — | `commands::system::set_api_proxy_config`（B4）→ `Repository::set_api_proxy_config` `0x1002903e0` | A- |",
      "| `set_api_proxy_config` | direct_closure | @0x1004e8ba0 | index L230 mutationFn；`{mode, url}` | Repository 加锁 → `set_api_proxy_config(config)` → `CoreEnvelope::ok(())` | ⚠ 持久化 settings.json（B1） |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::set_api_proxy_config(config) → CoreEnvelope::ok(())",
      "dispatcher 同步命令闭包 `set_api_proxy_config`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::set_api_proxy_config(config)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ]
  },
  "side_effects": [
    "⚠ 持久化 API 代理配置(settings.json)",
    "见被调命令",
    "Repository::set_api_proxy_config(&self, cfg)->Result: read_settings → api_client::sanitize_proxy_config → 修改 → save_settings → CoreEnvelope::ok；caller: 0x1004e8d53",
    "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::set_api_proxy_config(config) → CoreEnvelope::ok(())"
  ],
  "terminus": {
    "owner_chain": [
      "commands::system::set_api_proxy_config@0x1004e8ba0 → Repository::set_api_proxy_config@0x1002903e0",
      "Repository::set_api_proxy_config(&self, cfg)->Result: read_settings → api_client::sanitize_proxy_config → 修改 → save_settings → CoreEnvelope::ok；caller: 0x1004e8d53",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::set_api_proxy_config(config) → CoreEnvelope::ok(())",
      "dispatcher 同步命令闭包 `set_api_proxy_config`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::set_api_proxy_config(config)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::set_api_proxy_config: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: set_api_proxy_config: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### set_auto_switch

```json
{
  "command": "set_auto_switch",
  "module": "accounts",
  "request_keys": [
    "enabled"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "enabled"
    ],
    "backend_request_keys": [
      "enabled"
    ],
    "previous_census_keys": [
      "enabled"
    ],
    "correction_kind": null,
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[\"enabled\"]"
  },
  "frontend_trigger": {
    "routes": [
      "accounts",
      "settings"
    ],
    "trigger": {
      "type": "onClick + onCheckedChange",
      "element": "账号阈值弹框 / 设置 → 停用自动切换",
      "i18n": [
        "settings.autoSwitchDisabled",
        "accounts.autoSwitchDisable"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "账号阈值停用钮→X.mutate；设置开关从开到关→q.mutate；两路 → Ve.setAutoSwitch(false)。",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "X mutation pending 禁用停用按钮",
      "两个相关 mutation pending 任一时禁用开关",
      "仅 false 直接发此命令，true 打开阈值对话框"
    ],
    "terminal": {
      "dispatcher": "桌面 ce→gn，浏览器 ce→vg；浏览器分支仅作 mock 证据。",
      "wrapper": "Ve.setAutoSwitch",
      "arg_keys": [
        "enabled"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 83,
        "mode": "respond_async_serialized",
        "site": "0x1008c5586",
        "target": "0x100837bb0"
      }
    ],
    "interface_form": "ras@0x1008c5586→0x100837bb0",
    "async_body_ea": "0x1001928f0",
    "poll_body_eas": [],
    "async_body_eas": [
      "0x1001928f0"
    ],
    "poll_entry_eas": [
      "0x100264210"
    ]
  },
  "owner_ea": [
    "0x10029cc90",
    "0x1001928f0",
    "0x100837bb0",
    "0x100264210"
  ],
  "return_dto": {
    "shape": "CoreEnvelope from update_auto_switch_config (thresholds unchanged)",
    "observed_contract": [
      "Repository::update_auto_switch_config(&self, cfg)->Result<CoreEnvelope>: .account-domain.lock → 校验阈值 0-100（'weekly threshold must be 0-100, got ' / '5h threshold must be 0-100, got '）→ persist_registry（失败⇒'Auto-switch configuration write failed: '）→ restore_auto_switch_service（失败⇒'Auto-switch service transition failed: '）→ clear_auto_switch_transient_state（失败⇒warning 'Auto-switch settings were saved, but stale pending state could not be cleared: '）；2 caller",
      "| `set_auto_switch` | `Te/P.setAutoSwitch`（`enabled`）；accounts 页每账号开关、settings 页 | respond_async_serialized · `0x100837bb0` | `0x1009be0f0`（阈值传 `None,None`） | `Repository::update_auto_switch_config` `0x10029cc90` | A- |",
      "commands::accounts::refresh_committed_account_mutation_async::{{closure}}"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "RUNTIME_REFRESH_FAILED_AFTER_AUTO_SWITCH_UPDATEA",
      "Repository::update_auto_switch_config(&self, cfg)->Result<CoreEnvelope>: .account-domain.lock → 校验阈值 0-100（'weekly threshold must be 0-100, got ' / '5h threshold must be 0-100, got '）→ persist_registry（失败⇒'Auto-switch configuration write failed: '）→ restore_auto_switch_service（失败⇒'Auto-switch service transition failed: '）→ clear_auto_switch_transient_state（失败⇒warning 'Auto-switch settings were saved, but stale pending state could not be cleared: '）；2 caller"
    ]
  },
  "side_effects": [
    "⚠ RUNTIME_REFRESH_FAILED_AFTER_AUTO_SWITCH_UPDATEA",
    "Repository::update_auto_switch_config(&self, cfg)->Result<CoreEnvelope>: .account-domain.lock → 校验阈值 0-100（'weekly threshold must be 0-100, got ' / '5h threshold must be 0-100, got '）→ persist_registry（失败⇒'Auto-switch configuration write failed: '）→ restore_auto_switch_service（失败⇒'Auto-switch service transition failed: '）→ clear_auto_switch_transient_state（失败⇒warning 'Auto-switch settings were saved, but stale pending state could not be cleared: '）；2 caller"
  ],
  "terminus": {
    "owner_chain": [
      "Repository::update_auto_switch_config@0x10029cc90",
      "commands::accounts::refresh_committed_account_mutation_async::{{closure}}",
      "Repository::update_auto_switch_config(&self, cfg)->Result<CoreEnvelope>: .account-domain.lock → 校验阈值 0-100（'weekly threshold must be 0-100, got ' / '5h threshold must be 0-100, got '）→ persist_registry（失败⇒'Auto-switch configuration write failed: '）→ restore_auto_switch_service（失败⇒'Auto-switch service transition failed: '）→ clear_auto_switch_transient_state（失败⇒warning 'Auto-switch settings were saved, but stale pending state could not be cleared: '）；2 caller"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::set_auto_switch: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: set_auto_switch: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### set_autostart_enabled

```json
{
  "command": "set_autostart_enabled",
  "module": "supplementary",
  "request_keys": [
    "enabled"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "enabled"
    ],
    "backend_request_keys": [
      "enabled"
    ],
    "previous_census_keys": [
      "enabled"
    ],
    "correction_kind": null,
    "typed_contract": {
      "args": {
        "enabled": "bool"
      }
    },
    "defaults": {
      "settings unset": "treated as None"
    }
  },
  "frontend_trigger": {
    "routes": [
      "settings"
    ],
    "trigger": {
      "type": "Switch onCheckedChange",
      "element": "M Switch（settings.autostart 行）",
      "i18n": [
        "settings.autostart",
        "settings.autostartEnabled",
        "settings.autostartDisabled"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "Switch(293-298) onCheckedChange:(t)=>O.mutate(t) → O.mutationFn 146 P.setAutostartEnabled",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "disabled: L.isLoading || O.isPending",
      "onSuccess toast 文案三元（d ? enabled : disabled）",
      "onError → settings.autostartFailed destructive toast"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "setAutostartEnabled",
      "arg_keys": [
        "enabled"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 24,
        "mode": "direct_command_fn",
        "site": "0x1008c2a25",
        "target": "0x1004eeff0"
      }
    ],
    "interface_form": "dcf@0x1008c2a25→0x1004eeff0",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x1004eeff0"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<AutostartState{enabled:systemReadback,userConfigured:true}>",
    "observed_contract": [
      "direct_command_fn: set_autostart_enabled",
      "### 7.2 `set_autostart_enabled`\n\n- dispatcher：`direct_command_fn`@0x1008c2a25 → `commands::autostart::set_autostart_enabled`@0x1004eeff0。入参：`enabled: bool`。出参：`CoreEnvelope<AutostartState>`。\n- 顺序：`enabled ? enable() : disable()`（⚠ **系统登录项**；Err → `\"apply autostart failed: {}\"`）→ 锁 repo → `read_settings` → 写 preference = `enabled as u8` → `save_settings`（⚠ 写设置；Err → CoreError 信封）→ 重新 `read_enabled` → `CoreEnvelope::ok({enabled: 回读值, userConfigured: true})`（回读值可能与请求值不同）。\n- 关联内部命令 `apply_default_autostart_on_router_enable`@0x1004ef730（无返回值；由 `set_codex_router_enabled` 包装后置调用）：preference == 2 才处理 → `enable()`（失败只 warn `\"[AiMaMi][autostart] default enable failed: {}\"`）→ preference = 1 → `save_settings`（失败 warn）；成功 info `\"[AiMaMi][autostart] enabled by default on first router enable\"`；读 preference 失败 warn `\"[AiMaMi][autostart] read preference failed: {}\"`；均不中断路由启用。\n- 线程：全部同步命令；`Repository` 互斥锁仅在 `read_settings` / `save_settings` 期间持有。\n\n---\n",
      "| 6 | autostart 设置字段 | S2：`autostart_preference` u8 三态（2 / 1 / 0） | dim4-gap D1/D2：`autostart_enabled: Option<bool>`（`BYTE3 != 2` 判 Some） | 同一字节（`CodexMateSettings+144` BYTE3）的两种编码描述；**三态状态机以 S2 为准**（raw 订正节点已对照 `set_autostart_enabled` / `get_autostart_state` / `apply_default` 伪代码复核）。两者均无 serde 键名字面量证据，持久化键名 **Unknown** |",
      "set_autostart_enabled 接收 {enabled}，按请求值执行系统开启或关闭。插件状态缺失进入 panic 路径。"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "{\"plugin\":\"AutoLaunchManager::enable/disable Err → 'apply autostart failed: {}'\",\"repository\":\"poisoned lock: another task failed inside… (41B, Mutex poisoned)\",\"save\":\"CoreError Display\",\"apply_default\":\"'default enable failed: ' | 'read preference failed: ' | 'persist default preference failed: ' (non-fatal for router enable)\"}"
    ]
  },
  "side_effects": [
    "⚠ write system LaunchAgent via tauri_plugin_autostart enable@0x101516df0/disable@0x101516f00",
    "write CodexMateSettings.autostart_enabled (Repository::save_settings@0x100288cc0)"
  ],
  "terminus": {
    "owner_chain": [
      "direct_command_fn → commands::autostart::set_autostart_enabled@0x1004eeff0 → AutoLaunchManager::enable/disable → Repository::save_settings",
      "direct_command_fn: set_autostart_enabled"
    ],
    "implementation_body_paths": [
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion",
    "Per-source residual notes remain in static_supplements; runtime scheduling, callback delivery and non-contract library internals do not by themselves require a new live IDA command task."
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::set_autostart_enabled: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: set_autostart_enabled: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。",
    "accepted_unknown: set_autostart_enabled /static_supplements/0/unresolved: [\"返回体第二个布尔值的序列化字段名待核。\", \"实际登录启动效果未验证。\", \"原始设置记录第54行现值哈希与第154行登记值不同，前端原件与格式化文件哈希已复核。\"]",
    "accepted_unknown: set_autostart_enabled: Per-source residual notes remain in static_supplements; runtime scheduling, callback delivery and non-contract library internals do not by themselves require a new live IDA command task."
  ]
}
```

### set_dashboard_analytics_active

```json
{
  "command": "set_dashboard_analytics_active",
  "module": "supplementary",
  "request_keys": [
    "active"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "active"
    ],
    "backend_request_keys": [
      "active"
    ],
    "previous_census_keys": [
      "active"
    ],
    "correction_kind": null,
    "typed_contract": {
      "args": {
        "active": "bool"
      }
    },
    "defaults": {}
  },
  "frontend_trigger": {
    "routes": [
      "overview"
    ],
    "trigger": {
      "type": "集合翻转 wrapper（w$）",
      "element": "b$ = w$((e)=>Ve.setDashboardAnalyticsActive(e))@36995",
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_mount_or_effect",
      "basis": "analytics 面板挂载/卸载经 b$.update(Sym,true/false) 串行化上报 active 状态；aD 导出(44338)跨 chunk 使用",
      "user_action": false,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "update(key,bool)：t.add/t.delete 后仅集合空/非空状态翻转时才调用回调（36989 r!==d）",
      "a = useCallback((K)=>b$.update(i.current, K))（Symbol 会话键）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "setDashboardAnalyticsActive",
      "arg_keys": [
        "active"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 118,
        "mode": "direct_closure",
        "site": "0x1008c6b92",
        "target": "0x1008d6870"
      }
    ],
    "interface_form": "dc@0x1008c6b92→0x1008d6870",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x10074ed00",
    "0x100d3cf80",
    "0x1008d6870"
  ],
  "return_dto": {
    "shape": "Result<(),String>; no data envelope",
    "observed_contract": [
      "index::set_active: worker 线程 OnceBox 单例 + now → 标记活跃扫描",
      "commands::analytics::set_dashboard_analytics_active(paths: State<Mutex<CodexPaths>>, active: bool) -> Result<(), String> — 锁 paths（poisoned → Err(format! 类型名)）→ CodexPaths::clone → 解锁 → core::analytics::index::set_active(&paths, active) → Result<(), String> 透传。薄包装；index worker 实体在 sessions-analytics-models lane。",
      "**`set_dashboard_analytics_active`**（`{active}`）\n- 同步命令；`index::set_active(active)`：`worker.active=active`；active 时重置 `last_anchor=now`、`last_scan=0`。包装函数 `commands::analytics::set_dashboard_analytics_active`@0x100d3cf80 未反编译（U2）〔历史记录，已闭合〕；返回 payload 未证实（dispatcher direct）〔历史记录，已闭合〕（见 §10.1 U2 行 R2 指针订正——薄包装透传 `Result<(), String>`，返回 payload 无 data 体）。\n\n",
      "### 9.1 `set_dashboard_analytics_active`\n\n- dispatcher：`direct_closure`@0x1008c6b92 → 闭包 0x1008d6870 → `commands::analytics::set_dashboard_analytics_active`@0x100d3cf80。入参：`active: bool`。出参：`Result<(), String>`。\n- 行为（S2 analytics leaf，命令函数本体 live decompile）：锁 `State<Mutex<CodexPaths>>`（poisoned → `Err(format!(\"…{:?}\", PoisonError))`）→ `CodexPaths::clone` → 解锁 → `core::analytics::index::set_active(&paths, active)`@0x10074ed00 → 透传其 `Result`。\n- ⚠ 副作用：本函数自身无文件 / 网络 / 进程副作用；间接效果 = 切换 dashboard 索引 worker 的活跃态（`index::set_active` 的副作用由 B5 分册标注）。raw dim4-gap §F1 记为「写内存 active 标志」，是同一效果的粗粒度描述（见 §15）。\n\n---\n",
      "| `set_dashboard_analytics_active` | **direct_closure** / 0x1008c6b92 | 同步闭包 0x1008d6870（B4 已覆盖）→ `commands::analytics::set_dashboard_analytics_active`@0x100d3cf80（507 B，**未反编译**〔历史记录，已闭合〕〔已由 S2 `supplementary/analytics` 反编译，伪代码 3,703 B / 103 行在盘，见 §10.1 U2 行 R2 指针订正〕；属 bundle 未覆盖 128〔历史记录，已闭合〕） | 不适用（同步命令） | `core::analytics::index::set_active`@0x10074ed00 | direct | B |",
      "| `set_dashboard_analytics_active` | `index` L36995 `b$=w$(e=>Ve.setDashboardAnalyticsActive(e))`（串行化器） | 见 §3.5 |",
      "| U2 | blocks_strict_not_start | `set_dashboard_analytics_active` 的包装函数 `commands::analytics::set_dashboard_analytics_active`@0x100d3cf80（507 B）未反编译（bundle 未覆盖 128 之一）〔历史记录，已闭合〕；返回 payload 未证实〔历史记录，已闭合〕 | 命令 dim2/dim3 不闭合；core 叶 `set_active` 已证 | 〔R2 指针订正：已由 S2 `supplementary/analytics` 反编译（507 B / 98 行）——薄包装：锁 `State<Mutex<CodexPaths>>`（poisoned → Err）→ clone → `core::analytics::index::set_active(&paths, active)` → `Result<(), String>` 透传；返回 payload 无 data 体。U2 已闭合，见 bundle supplementary 分册。〕",
      "| 7 | `set_dashboard_analytics_active` 机制 | S2 analytics：锁 `State<Mutex<CodexPaths>>` → clone → 解锁 → `core::analytics::index::set_active` → 透传 `Result` | dim4-gap F1：`OnceBox<Mutex>` 锁内写 active 标志 → `Ok(())` | **S2 analytics**（命令函数本体 0x100d3cf80 live decompile 到语义实现）；dim4-gap 为粗粒度摘要 |",
      "set_dashboard_analytics_active(true) 经 set_active 写活跃位，刷新时间并清零节流时间，不直接启动线程。"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "mutex poisoned / set_active Err",
      "{\"wrapper\":\"poisoned lock: another task failed inside… (41B, Mutex poisoned)\"}",
      "commands::analytics::set_dashboard_analytics_active(paths: State<Mutex<CodexPaths>>, active: bool) -> Result<(), String> — 锁 paths（poisoned → Err(format! 类型名)）→ CodexPaths::clone → 解锁 → core::analytics::index::set_active(&paths, active) → Result<(), String> 透传。薄包装；index worker 实体在 sessions-analytics-models lane。",
      "**`set_dashboard_analytics_active`**（`{active}`）\n- 同步命令；`index::set_active(active)`：`worker.active=active`；active 时重置 `last_anchor=now`、`last_scan=0`。包装函数 `commands::analytics::set_dashboard_analytics_active`@0x100d3cf80 未反编译（U2）〔历史记录，已闭合〕；返回 payload 未证实（dispatcher direct）〔历史记录，已闭合〕（见 §10.1 U2 行 R2 指针订正——薄包装透传 `Result<(), String>`，返回 payload 无 data 体）。\n\n"
    ]
  },
  "side_effects": [
    "无",
    "间接：analytics::index::set_active 切换 dashboard 索引活跃态（该 lane 已标注）",
    "in-memory flag only (OnceBox<Mutex> state)",
    "index::set_active: worker 线程 OnceBox 单例 + now → 标记活跃扫描",
    "commands::analytics::set_dashboard_analytics_active(paths: State<Mutex<CodexPaths>>, active: bool) -> Result<(), String> — 锁 paths（poisoned → Err(format! 类型名)）→ CodexPaths::clone → 解锁 → core::analytics::index::set_active(&paths, active) → Result<(), String> 透传。薄包装；index worker 实体在 sessions-analytics-models lane。"
  ],
  "terminus": {
    "owner_chain": [
      "dispatcher 闭包 0x1008d6870 → commands::analytics::set_dashboard_analytics_active@0x100d3cf80 → core::analytics::index::set_active@0x10074ed00",
      "index::set_active: worker 线程 OnceBox 单例 + now → 标记活跃扫描",
      "commands::analytics::set_dashboard_analytics_active(paths: State<Mutex<CodexPaths>>, active: bool) -> Result<(), String> — 锁 paths（poisoned → Err(format! 类型名)）→ CodexPaths::clone → 解锁 → core::analytics::index::set_active(&paths, active) → Result<(), String> 透传。薄包装；index worker 实体在 sessions-analytics-models lane。"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion",
    "Per-source residual notes remain in static_supplements; runtime scheduling, callback delivery and non-contract library internals do not by themselves require a new live IDA command task."
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::set_dashboard_analytics_active: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: set_dashboard_analytics_active: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。",
    "accepted_unknown: set_dashboard_analytics_active /static_supplements/0/unresolved: [\"激活与首次读取的实际间隔未测。\"]",
    "accepted_unknown: set_dashboard_analytics_active: Per-source residual notes remain in static_supplements; runtime scheduling, callback delivery and non-contract library internals do not by themselves require a new live IDA command task."
  ]
}
```

### set_hotspot_source

```json
{
  "command": "set_hotspot_source",
  "module": "system-run-platform",
  "request_keys": [
    "source",
    "enabled"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "source",
      "enabled"
    ],
    "backend_request_keys": [
      "source",
      "enabled"
    ],
    "previous_census_keys": [
      "source",
      "enabled"
    ],
    "correction_kind": null,
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[\"source\", \"enabled\"]"
  },
  "frontend_trigger": {
    "routes": [
      "settings"
    ],
    "trigger": {
      "type": "开关控件 onCheckedChange（Q Switch @106+ 组件经钩子 setEnabled）",
      "element": null,
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "钩子返回 setEnabled(i, u)→守卫→d.mutate({source, enabled})→g.setSource→ce(\"set_hotspot_source\")",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "setEnabled: f || isMutating || d.mutate（disabled 聚合 + 进行中守卫）",
      "f = !r || n === void 0 || a（返回 disabled 供 UI）",
      "onSuccess i?hotspotEnabled:hotspotDisabled 条件 toast（旧行 guard 2/3 为此渲染层条件）"
    ],
    "terminal": {
      "dispatcher": "gn",
      "wrapper": "setSource",
      "arg_keys": [
        "source",
        "enabled"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 124,
        "mode": "respond_async_serialized",
        "site": "0x1008c6f22",
        "target": "0x10083ace0"
      }
    ],
    "interface_form": "ras@0x1008c6f22→0x10083ace0",
    "async_body_ea": "0x1001ee220",
    "poll_body_eas": [
      "0x1009c4830"
    ],
    "async_body_eas": [
      "0x1001ee220"
    ],
    "poll_entry_eas": [
      "0x100260c80"
    ]
  },
  "owner_ea": [
    "0x100a1f630",
    "0x1001ee220",
    "0x1009c4830",
    "0x10083ace0",
    "0x100260c80"
  ],
  "return_dto": {
    "shape": "Result<(),String>",
    "observed_contract": [
      "阻塞池闭包：lock Repository→read_settings→Ok→settings.hotspot_source=(src==2→0, flag=src!=2)→save_settings→Ok→Ok(())；save Err→Err(\"HOTSPOT_SAVE_FAILED\")；read Err→透传；锁中毒→Err(\"HOTSPOT_BUSY\")",
      "| `set_hotspot_source` | respond_async_serialized | 最内层闭包 @0x100a1f630 | usage-refresh-scope-setting L1 mutationFn；`{source, enabled}` | Repository 加锁 → `read_settings` → `hotspot_source=(src==2→0)`、flag=`src!=2` → `save_settings` → `Ok(())` | `HOTSPOT_SAVE_FAILED` / `HOTSPOT_BUSY` / `DATA_DIR`；⚠ 写 settings.json |",
      "commands"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "hotspot: could not restore preference after window creation failedcodexmate_l",
      "阻塞池闭包：lock Repository→read_settings→Ok→settings.hotspot_source=(src==2→0, flag=src!=2)→save_settings→Ok→Ok(())；save Err→Err(\"HOTSPOT_SAVE_FAILED\")；read Err→透传；锁中毒→Err(\"HOTSPOT_BUSY\")"
    ]
  },
  "side_effects": [
    "⚠ 持久化 settings.json(hotspot_source)",
    "⚠ hotspot: could not restore preference after window creation failedcodexmate_l",
    "阻塞池闭包：lock Repository→read_settings→Ok→settings.hotspot_source=(src==2→0, flag=src!=2)→save_settings→Ok→Ok(())；save Err→Err(\"HOTSPOT_SAVE_FAILED\")；read Err→透传；锁中毒→Err(\"HOTSPOT_BUSY\")"
  ],
  "terminus": {
    "owner_chain": [
      "阻塞真体：最内层闭包 @0x100a1f630",
      "commands",
      "阻塞池闭包：lock Repository→read_settings→Ok→settings.hotspot_source=(src==2→0, flag=src!=2)→save_settings→Ok→Ok(())；save Err→Err(\"HOTSPOT_SAVE_FAILED\")；read Err→透传；锁中毒→Err(\"HOTSPOT_BUSY\")"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::set_hotspot_source: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: set_hotspot_source: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### set_image_compat

```json
{
  "command": "set_image_compat",
  "module": "system-run-platform",
  "request_keys": [
    "enabled"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "enabled"
    ],
    "backend_request_keys": [
      "enabled"
    ],
    "previous_census_keys": [
      "enabled"
    ],
    "correction_kind": null
  },
  "frontend_trigger": {
    "routes": [
      "maintenance"
    ],
    "trigger": {
      "type": "onCheckedChange",
      "element": "维护 → 图片兼容卡开关",
      "i18n": [
        "maintenance.imageCompat",
        "maintenance.imageCompatDone"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "动态 Switch onCheckedChange→q()→m(!w.data)→v.mutateAsync→D.setImageCompat→Ve。",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "当前卡忙碌或禁用时开关禁用",
      "同一卡 busy 时返回"
    ],
    "terminal": {
      "dispatcher": "桌面 ce→gn，浏览器 ce→vg；浏览器分支仅作 mock 证据。",
      "wrapper": "Ve.setImageCompat",
      "arg_keys": [
        "enabled"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 91,
        "mode": "direct_closure",
        "site": "0x1008c59e2",
        "target": "0x1008c9390"
      }
    ],
    "interface_form": "dc@0x1008c59e2→0x1008c9390",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x1004e8530",
    "0x1008c9390"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<bool> enabled value",
    "observed_contract": [
      "⚠ CodexMutationGate::lock(\"updating image compatibility\") → CodexPaths → codex_config::update_text(config.toml, \"update image compatibility\", compose_image_compat_flag, &enabled) → Ok→CoreEnvelope::ok(enabled)；Err→CoreError 文本",
      "dispatcher 同步命令闭包 `set_image_compat`：StateManager::try_get(CodexMutationGate)→CommandArg::from_command→调用 commands::system::set_image_compat(enabled)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "| `set_image_compat` | direct_closure | @0x1004e8530 | maintenance-page L27 mutationFn；`{enabled}` | `CodexMutationGate::lock(\"updating image compatibility\")`（B2）→ `codex_config::update_text(config.toml, \"update image compatibility\", compose_image_compat_flag, &enabled)` → 返回 `enabled`；文本编辑规则见下行 helper | gate 中毒 → CoreError；`update_text` Err → CoreError 文本；⚠ 写回 `~/.codex/config.toml`；**`core::codex_config::update_text` 属 128 未覆盖函数（core::codex_config 6），原子写盘细节 Unknown**〔R2 指针订正（reduce 时点残留）：`update_text`@0x1006486a0（1429 B）已由 S1 `supplementary/codex-config` 反编译到叶——读→比对→`write_atomic_private_report`（0600 临时文件→rename 原子重写）→`Publication::acknowledge`，config 并发改写最多重试 3 次；见该 leaf interface-report。〕 |",
      "| **写文件 / 权限** | `set_image_compat` → `config.toml`；settings.json（hotspot_source / usage_refresh_* / api_proxy / remote secret / grants / notification state）；`install_daemon` 写 plist + launchctl；`harden_private_file/tree` chmod；`debug_log::{init, append_line, rotate_if_large, write_client_event, app_event ×2, panic hook}` 写日志与轮转 rename；`CodexPaths::from_home` 历史目录 rename | |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "⚠ CodexMutationGate::lock(\"updating image compatibility\") → CodexPaths → codex_config::update_text(config.toml, \"update image compatibility\", compose_image_compat_flag, &enabled) → Ok→CoreEnvelope::ok(enabled)；Err→CoreError 文本",
      "dispatcher 同步命令闭包 `set_image_compat`：StateManager::try_get(CodexMutationGate)→CommandArg::from_command→调用 commands::system::set_image_compat(enabled)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ]
  },
  "side_effects": [
    "⚠ 写回 ~/.codex/config.toml（经 update_text 原子写）",
    "见被调命令"
  ],
  "terminus": {
    "owner_chain": [
      "commands::system::set_image_compat@0x1004e8530",
      "⚠ CodexMutationGate::lock(\"updating image compatibility\") → CodexPaths → codex_config::update_text(config.toml, \"update image compatibility\", compose_image_compat_flag, &enabled) → Ok→CoreEnvelope::ok(enabled)；Err→CoreError 文本",
      "dispatcher 同步命令闭包 `set_image_compat`：StateManager::try_get(CodexMutationGate)→CommandArg::from_command→调用 commands::system::set_image_compat(enabled)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::set_image_compat: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: set_image_compat: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### set_mcp_server_enabled

```json
{
  "command": "set_mcp_server_enabled",
  "module": "supplementary",
  "request_keys": [
    "name",
    "enabled"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "name",
      "enabled"
    ],
    "backend_request_keys": [
      "name",
      "enabled"
    ],
    "previous_census_keys": [
      "name",
      "enabled"
    ],
    "correction_kind": null,
    "typed_contract": {
      "args": {
        "name": "String",
        "enabled": "bool"
      }
    },
    "defaults": {}
  },
  "frontend_trigger": {
    "routes": [
      "mcp"
    ],
    "trigger": {
      "type": "Switch onCheckedChange",
      "element": "be Switch（mcp.toggleAria）",
      "i18n": [
        "mcp.toggleAria"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "Switch(337-341) onCheckedChange:(x)=>k.mutate({name,enabled:x}) → k.mutationFn 149 F.setMcpServerEnabled",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "Switch 位于 hover 可见组（opacity-0 group-hover:opacity-100）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "setMcpServerEnabled",
      "arg_keys": [
        "name",
        "enabled"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 29,
        "mode": "direct_closure",
        "site": "0x1008c2d8c",
        "target": "0x1008d3730"
      }
    ],
    "interface_form": "dc@0x1008c2d8c→0x1008d3730",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x1008d3730",
    "0x100659080",
    "0x100a1eb60"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<McpServerMutationPayload{server,total,sourcePath}>",
    "observed_contract": [
      "set_mcp_server_enabled(path, name, enabled)->Result<McpServerSummary>: mkdir 父目录；≤3 次: read_text→prepare_existing_mcp_block(NotFound 透传)→parse_editable_document→editable_mcp_server_table→insert('enabled', bool)→to_string→validated_mcp_config；无变化→Ok；不稳定→warn 重试/3 次→Config(could not update…)；write_atomic_private_report Err→Config(failed to write)；load_mcp_servers 回读未命中→NotFound('MCP server not found after update: {}')",
      "commands::mcp::set_mcp_server_enabled(state, name, enabled)->CoreEnvelope<McpServerMutationPayload>: state Mutex lock→CodexMutationGate::lock('changing an MCP server')→core::mcp::set_mcp_server_enabled→load_mcp_servers→payload{server,total,sourcePath}→CoreEnvelope→drop gate→unlock",
      "### 5.3 `set_mcp_server_enabled`\n\n- dispatcher：`direct_closure`@0x1008c2d8c → 闭包 0x1008d3730 → `commands::mcp::set_mcp_server_enabled`@0x100a1eb60 → `core::mcp::set_mcp_server_enabled`@0x100659080。入参：`name: String`, `enabled: bool`。\n- 行为：`prepare_existing_mcp_block` → `insert(\"enabled\", bool)` → 共享写协议 → 回读未命中 → 8 `\"MCP server not found after update: {}\"`。找不到 → 8 `\"MCP server not found: {}\"`。\n- ⚠ 副作用：原子重写 `config.toml`。\n"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "{\"wrapper\":\"poisoned lock: another task failed inside… (41B, Mutex poisoned)\",\"core\":{\"not found before\":\"tag 8 'MCP server not found: {}' (0x101c498c3)\",\"not found after update\":\"tag 8 'MCP server not found after update: {}' (0x101c498dc)\",\"write\":\"as upsert\",\"label\":\"'change MCP server state'\"}}",
      "set_mcp_server_enabled(path, name, enabled)->Result<McpServerSummary>: mkdir 父目录；≤3 次: read_text→prepare_existing_mcp_block(NotFound 透传)→parse_editable_document→editable_mcp_server_table→insert('enabled', bool)→to_string→validated_mcp_config；无变化→Ok；不稳定→warn 重试/3 次→Config(could not update…)；write_atomic_private_report Err→Config(failed to write)；load_mcp_servers 回读未命中→NotFound('MCP server not found after update: {}')"
    ]
  },
  "side_effects": [
    "⚠写盘: 重写 config.toml(原子写)，改 [mcp_servers.<name>].enabled",
    "⚠间接: 经 core::mcp::set_mcp_server_enabled 重写 config.toml",
    "⚠ atomic write config.toml (0o600)",
    "managed block markers preserved",
    "# >>> aimami-relay managed start (top, DO NOT EDIT MANUALLY)",
    "set_mcp_server_enabled(path, name, enabled)->Result<McpServerSummary>: mkdir 父目录；≤3 次: read_text→prepare_existing_mcp_block(NotFound 透传)→parse_editable_document→editable_mcp_server_table→insert('enabled', bool)→to_string→validated_mcp_config；无变化→Ok；不稳定→warn 重试/3 次→Config(could not update…)；write_atomic_private_report Err→Config(failed to write)；load_mcp_servers 回读未命中→NotFound('MCP server not found after update: {}')"
  ],
  "terminus": {
    "owner_chain": [
      "dispatcher 闭包 0x1008d3730 → commands::mcp::set_mcp_server_enabled@0x100a1eb60 → core::mcp::set_mcp_server_enabled@0x100659080",
      "set_mcp_server_enabled(path, name, enabled)->Result<McpServerSummary>: mkdir 父目录；≤3 次: read_text→prepare_existing_mcp_block(NotFound 透传)→parse_editable_document→editable_mcp_server_table→insert('enabled', bool)→to_string→validated_mcp_config；无变化→Ok；不稳定→warn 重试/3 次→Config(could not update…)；write_atomic_private_report Err→Config(failed to write)；load_mcp_servers 回读未命中→NotFound('MCP server not found after update: {}')",
      "commands::mcp::set_mcp_server_enabled(state, name, enabled)->CoreEnvelope<McpServerMutationPayload>: state Mutex lock→CodexMutationGate::lock('changing an MCP server')→core::mcp::set_mcp_server_enabled→load_mcp_servers→payload{server,total,sourcePath}→CoreEnvelope→drop gate→unlock"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::set_mcp_server_enabled: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: set_mcp_server_enabled: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### set_session_archived

```json
{
  "command": "set_session_archived",
  "module": "sessions-analytics-models",
  "request_keys": [
    "id",
    "archived"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "id",
      "archived"
    ],
    "backend_request_keys": [
      "id",
      "archived"
    ],
    "previous_census_keys": [
      "id",
      "archived"
    ],
    "correction_kind": null,
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[\"id\", \"archived\"]"
  },
  "frontend_trigger": {
    "routes": [
      "sessions"
    ],
    "trigger": {
      "type": "onClick",
      "element": "会话 → 详情侧栏 → 归档/取消归档",
      "i18n": [
        "sessions.archive",
        "sessions.unarchive"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "详情操作按钮→setArchived.mutate({id,archived:!current})→Be.setSessionArchived→Ve。",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "mutation pending 禁止再次点击",
      "回执 !success 时抛错"
    ],
    "terminal": {
      "dispatcher": "桌面 ce→gn，浏览器 ce→vg；浏览器分支仅作 mock 证据。",
      "wrapper": "Ve.setSessionArchived",
      "arg_keys": [
        "id",
        "archived"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 49,
        "mode": "respond_async_serialized",
        "site": "0x1008c3df1",
        "target": "0x100837820"
      }
    ],
    "interface_form": "ras@0x1008c3df1→0x100837820",
    "async_body_ea": "0x1001c0540",
    "poll_body_eas": [
      "0x1009c0590"
    ],
    "async_body_eas": [
      "0x1001c0540"
    ],
    "poll_entry_eas": [
      "0x100259960"
    ]
  },
  "owner_ea": [
    "0x1007ef680",
    "0x1001c0540",
    "0x1009c0590",
    "0x100837820",
    "0x100259960"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<SessionArchivePayload{threadId,archived}>",
    "observed_contract": [
      "mutation::set_thread_archived(codex_home, thread_id, archived): validated_thread_id → connect → request_rpc_with_timeout(archived?'thread/archive':'thread/unarchive', {threadId}, 120s) → -32601/-32602 → THREAD_METADATA_REJECTED/UNCERTAIN; 'THREAD_ARCHIVE_UNAVAILABLE:'",
      "**`set_session_archived`**（`{id, archived}`；⚠ 改官方归档状态）\n- `validated_thread_id` → `thread/archive` / `thread/unarchive {threadId}` 120s → 同上分类；`connect` 失败 → `THREAD_ARCHIVE_UNAVAILABLE:`。返回 `SessionArchivePayload{threadId, archived}`。\n\n",
      "| `set_session_archived` | respond_async_serialized / 0x1008c3df1 | 0x1001c0540 | 未登记（threadmodel.json 记其走 spawn_blocking） | `mutation::set_thread_archived`@0x1007ef680 | ok hb80dff…@0x100bf61c0 | B |",
      "| `rename_session` / `set_session_archived` | L863 / L893（重命名对话框 `pq`；通用确认 `pO`） | `!h.success` → throw `h.message` |",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::relay::codex_mutation::CodexMutationGate::lock → core::codex_app_server::mutation::set_thread_archived"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "archiving a Codex thread",
      "forking a Codex worktree thread",
      "WORKTREE_MIGRATION_REQUIRES_CODEX_EXIT",
      "**`set_session_archived`**（`{id, archived}`；⚠ 改官方归档状态）\n- `validated_thread_id` → `thread/archive` / `thread/unarchive {threadId}` 120s → 同上分类；`connect` 失败 → `THREAD_ARCHIVE_UNAVAILABLE:`。返回 `SessionArchivePayload{threadId, archived}`。\n\n"
    ]
  },
  "side_effects": [
    "⚠ 改官方归档状态",
    "⚠ archiving a Codex thread; forking a Codex worktree thread; WORKTREE_MIGRATION_REQUIRES_CODEX_EXIT",
    "mutation::set_thread_archived(codex_home, thread_id, archived): validated_thread_id → connect → request_rpc_with_timeout(archived?'thread/archive':'thread/unarchive', {threadId}, 120s) → -32601/-32602 → THREAD_METADATA_REJECTED/UNCERTAIN; 'THREAD_ARCHIVE_UNAVAILABLE:'"
  ],
  "terminus": {
    "owner_chain": [
      "mutation::set_thread_archived@0x1007ef680",
      "_$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone → core::relay::codex_mutation::CodexMutationGate::lock → core::codex_app_server::mutation::set_thread_archived",
      "mutation::set_thread_archived(codex_home, thread_id, archived): validated_thread_id → connect → request_rpc_with_timeout(archived?'thread/archive':'thread/unarchive', {threadId}, 120s) → -32601/-32602 → THREAD_METADATA_REJECTED/UNCERTAIN; 'THREAD_ARCHIVE_UNAVAILABLE:'"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::set_session_archived: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: set_session_archived: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### set_update_relaunch_reveal

```json
{
  "command": "set_update_relaunch_reveal",
  "module": "system-run-platform",
  "request_keys": [
    "pending"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "pending"
    ],
    "backend_request_keys": [
      "pending"
    ],
    "previous_census_keys": [
      "pending"
    ],
    "correction_kind": "missing_ipc_row"
  },
  "frontend_trigger": {
    "routes": [
      "shared-shell"
    ],
    "trigger": {
      "type": "直调（更新安装回调内）",
      "element": "_m() 由安装回调 24817/24839 调用；上游=更新弹窗 install 按钮（vz onInstall: H.installUpdate@44049）",
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "indirect_ui",
      "basis": "更新弹窗 install 按钮 → installUpdate → _5 hook 安装回调 → 24817 _m(!0) 置位 → 24833 graceful_restart_for_update；失败/回滚 _m(!1)",
      "user_action": true,
      "automatic": false,
      "indirect": true
    },
    "guards": [
      "await _m(!0) 后 !C.current 检查 → 失败回滚 _m(!1)（挂载/会话竞态）",
      "catch: N && _m(!1)（失败回滚 pending 标志）",
      "if (!C.current) return null（安装回调入口守卫）"
    ],
    "terminal": {
      "dispatcher": "gn",
      "wrapper": null,
      "arg_keys": [
        "pending"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 103,
        "mode": "direct_closure",
        "site": "0x1008c6021",
        "target": "0x1008cc5a0"
      }
    ],
    "interface_form": "dc@0x1008c6021→0x1008cc5a0",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x100b2ba50",
    "0x1008cc5a0"
  ],
  "return_dto": {
    "shape": "Result<(),String> after marker update/removal",
    "observed_contract": [
      "CodexPaths→now→paths.update_relaunch_reveal(+ '.{}' 临时名)→reveal=false→remove_file 两处(忽略 NotFound)；true→create dir→serde_json {createdAtEpochSecs}→fs::write(临时)→set_permissions→rename→Ok",
      "dispatcher 同步命令闭包 `set_update_relaunch_reveal`：StateManager::try_get(-)→CommandArg::from_command→调用 platform::update::set_update_relaunch_reveal(reveal)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "| `set_update_relaunch_reveal` | direct_closure | @0x100b2ba50 | index L55 `_m`（i18n updater.relaunchReveal）；前端键名 `{pending}`，后端形参名 `reveal` | `reveal=false` → 删 marker 两处（NotFound 忽略）；`true` → 建目录 → 写 `{createdAtEpochSecs}` 到临时名 → chmod → rename | ⚠ 写/删 `update-relaunch-reveal.json` |",
      "| **删文件** | `set_update_relaunch_reveal`（reveal=false 删 marker）、`should_launch_hidden`（读后删）、`uninstall_daemon`（删 plist）、`request_existing_instance_activation_with_url`（失败删临时文件） | |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "CodexPaths→now→paths.update_relaunch_reveal(+ '.{}' 临时名)→reveal=false→remove_file 两处(忽略 NotFound)；true→create dir→serde_json {createdAtEpochSecs}→fs::write(临时)→set_permissions→rename→Ok",
      "dispatcher 同步命令闭包 `set_update_relaunch_reveal`：StateManager::try_get(-)→CommandArg::from_command→调用 platform::update::set_update_relaunch_reveal(reveal)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ]
  },
  "side_effects": [
    "⚠ 写/删 update-relaunch-reveal.json",
    "见被调命令",
    "⚠ CodexPaths→now→paths.update_relaunch_reveal(+ '.{}' 临时名)→reveal=false→remove_file 两处(忽略 NotFound)；true→create dir→serde_json {createdAtEpochSecs}→fs::write(临时)→set_permissions→rename→Ok"
  ],
  "terminus": {
    "owner_chain": [
      "platform::update::set_update_relaunch_reveal@0x100b2ba50",
      "CodexPaths→now→paths.update_relaunch_reveal(+ '.{}' 临时名)→reveal=false→remove_file 两处(忽略 NotFound)；true→create dir→serde_json {createdAtEpochSecs}→fs::write(临时)→set_permissions→rename→Ok",
      "dispatcher 同步命令闭包 `set_update_relaunch_reveal`：StateManager::try_get(-)→CommandArg::from_command→调用 platform::update::set_update_relaunch_reveal(reveal)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::set_update_relaunch_reveal: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: set_update_relaunch_reveal: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### set_usage_refresh_all_accounts

```json
{
  "command": "set_usage_refresh_all_accounts",
  "module": "system-run-platform",
  "request_keys": [
    "enabled"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "enabled"
    ],
    "backend_request_keys": [
      "enabled"
    ],
    "previous_census_keys": [
      "enabled"
    ],
    "correction_kind": null
  },
  "frontend_trigger": {
    "routes": [
      "settings"
    ],
    "trigger": {
      "type": "useEffect",
      "element": null,
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_mount_or_effect",
      "basis": "useEffect→Ve.setUsageRefreshAllAccounts(w)",
      "user_action": false,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "外包块 6 条 guard（CCF guards_items 已列；24658 行命中复核）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "setUsageRefreshAllAccounts",
      "arg_keys": [
        "enabled"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 100,
        "mode": "direct_closure",
        "site": "0x1008c5e59",
        "target": "0x1008d6d50"
      }
    ],
    "interface_form": "dc@0x1008c5e59→0x1008d6d50",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x1002a3850",
    "0x1004ed270",
    "0x1008d6d50"
  ],
  "return_dto": {
    "shape": "Result from settings persistence",
    "observed_contract": [
      "Repository::set_usage_refresh_all_accounts(&self, bool)->Result: read_settings → 改 usageRefreshAllAccounts → save_settings；caller: commands::system 0x1004ed3d1",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::set_usage_refresh_all_accounts(bool) → Result",
      "dispatcher 同步命令闭包 `set_usage_refresh_all_accounts`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::set_usage_refresh_all_accounts(bool)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "| `set_usage_refresh_all_accounts` | `Ve.setUsageRefreshAllAccounts`（`enabled`） | direct_closure · `0x1008d6d50` | — | `commands::system::set_usage_refresh_all_accounts`（B4）→ `Repository::set_usage_refresh_all_accounts` `0x1002a3850` | A- |",
      "| `set_usage_refresh_all_accounts` | direct_closure | @0x1004ed270 | index L55；`{enabled}` | Repository 加锁 → `set_usage_refresh_all_accounts(bool)` | ⚠ 写 settings.json |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::set_usage_refresh_all_accounts(bool) → Result",
      "dispatcher 同步命令闭包 `set_usage_refresh_all_accounts`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::set_usage_refresh_all_accounts(bool)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ]
  },
  "side_effects": [
    "⚠ 持久化 settings.json",
    "见被调命令",
    "Repository::set_usage_refresh_all_accounts(&self, bool)->Result: read_settings → 改 usageRefreshAllAccounts → save_settings；caller: commands::system 0x1004ed3d1",
    "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::set_usage_refresh_all_accounts(bool) → Result"
  ],
  "terminus": {
    "owner_chain": [
      "commands::system::set_usage_refresh_all_accounts@0x1004ed270 → Repository::set_usage_refresh_all_accounts@0x1002a3850",
      "Repository::set_usage_refresh_all_accounts(&self, bool)->Result: read_settings → 改 usageRefreshAllAccounts → save_settings；caller: commands::system 0x1004ed3d1",
      "OnceBox+Mutex<Repository> 加锁→调用 Repository 方法→解锁；锁中毒(poisoned)→CoreError 字符串 'poisoned lock: another task failed inside'；Err→CoreError::Display 文本信封；Repository::set_usage_refresh_all_accounts(bool) → Result",
      "dispatcher 同步命令闭包 `set_usage_refresh_all_accounts`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::set_usage_refresh_all_accounts(bool)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::set_usage_refresh_all_accounts: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: set_usage_refresh_all_accounts: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### set_usage_refresh_interval

```json
{
  "command": "set_usage_refresh_interval",
  "module": "system-run-platform",
  "request_keys": [
    "interval"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "interval"
    ],
    "backend_request_keys": [
      "interval"
    ],
    "previous_census_keys": [
      "interval"
    ],
    "correction_kind": null
  },
  "frontend_trigger": {
    "routes": [
      "accounts",
      "settings"
    ],
    "trigger": {
      "type": "Select onValueChange / Segmented onChange",
      "element": "账号快捷设置 / 设置数据 → 刷新频率",
      "i18n": [
        "settings.refreshInterval",
        "settings.refreshIntervalSavedTitle"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "账号 Select 的 u 或设置 Segmented 的 ae → 透传 setRefreshInterval/y → Ve.setUsageRefreshInterval。",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "只接收当前选择序号的结果",
      "失败时只有最新操作才尝试回读",
      "持久化 UI 状态只接受已知档位"
    ],
    "terminal": {
      "dispatcher": "桌面 ce→gn，浏览器 ce→vg；浏览器分支仅作 mock 证据。",
      "wrapper": "Ve.setUsageRefreshInterval",
      "arg_keys": [
        "interval"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 98,
        "mode": "direct_closure",
        "site": "0x1008c5d42",
        "target": "0x1008d15f0"
      }
    ],
    "interface_form": "dc@0x1008c5d42→0x1008d15f0",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x10029e6b0",
    "0x1004eb500",
    "0x1008d15f0"
  ],
  "return_dto": {
    "shape": "Result<normalized interval> after schedule update",
    "observed_contract": [
      "Repository::set_usage_refresh_interval(&self, secs)->Result: read_settings → normalize_usage_refresh_interval → save_settings；caller: commands::system 0x1004eb68c",
      "lock Repository→set_usage_refresh_interval(interval)→解锁；Ok→再 lock→get_usage_refresh_interval→usage_refresh_interval_seconds→解锁→update_usage_refresh_schedule(secs)→Ok(interval)；Err→CoreError",
      "dispatcher 同步命令闭包 `set_usage_refresh_interval`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::set_usage_refresh_interval(app,interval)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')",
      "| `set_usage_refresh_interval` | `Ve.setUsageRefreshInterval`（`interval`） | direct_closure · `0x1008d15f0` | — | `commands::system::set_usage_refresh_interval`（B4）→ `Repository::set_usage_refresh_interval` `0x10029e6b0` | A- |",
      "| `set_usage_refresh_interval` | direct_closure | @0x1004eb500 | index L55；`{interval}` | 保存 → 重读 → `usage_refresh_interval_seconds` → `update_usage_refresh_schedule(secs)` → 返回 interval | ⚠ 写 settings.json + `Condvar::notify_all` 唤醒 watcher；副作用见 §13.2 |"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "lock Repository→set_usage_refresh_interval(interval)→解锁；Ok→再 lock→get_usage_refresh_interval→usage_refresh_interval_seconds→解锁→update_usage_refresh_schedule(secs)→Ok(interval)；Err→CoreError",
      "dispatcher 同步命令闭包 `set_usage_refresh_interval`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::set_usage_refresh_interval(app,interval)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ]
  },
  "side_effects": [
    "⚠ 持久化 settings.json + Condvar::notify_all 唤醒 usage watcher",
    "见被调命令",
    "Repository::set_usage_refresh_interval(&self, secs)->Result: read_settings → normalize_usage_refresh_interval → save_settings；caller: commands::system 0x1004eb68c",
    "lock Repository→set_usage_refresh_interval(interval)→解锁；Ok→再 lock→get_usage_refresh_interval→usage_refresh_interval_seconds→解锁→update_usage_refresh_schedule(secs)→Ok(interval)；Err→CoreError"
  ],
  "terminus": {
    "owner_chain": [
      "commands::system::set_usage_refresh_interval@0x1004eb500 → Repository::set_usage_refresh_interval@0x10029e6b0",
      "Repository::set_usage_refresh_interval(&self, secs)->Result: read_settings → normalize_usage_refresh_interval → save_settings；caller: commands::system 0x1004eb68c",
      "lock Repository→set_usage_refresh_interval(interval)→解锁；Ok→再 lock→get_usage_refresh_interval→usage_refresh_interval_seconds→解锁→update_usage_refresh_schedule(secs)→Ok(interval)；Err→CoreError",
      "dispatcher 同步命令闭包 `set_usage_refresh_interval`：StateManager::try_get(Repository)→CommandArg::from_command→调用 commands::system::set_usage_refresh_interval(app,interval)→InvokeResolver::respond(result)；state 缺失→return_result Err('#state() called before manage()')"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::set_usage_refresh_interval: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: set_usage_refresh_interval: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### switch_account_and_restart_codex

```json
{
  "command": "switch_account_and_restart_codex",
  "module": "accounts",
  "request_keys": [
    "accountKey"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "accountKey"
    ],
    "backend_request_keys": [
      "accountKey"
    ],
    "previous_census_keys": [
      "accountKey"
    ],
    "correction_kind": null,
    "wrapper_arg_parse": "see wrapper .c: CommandArg::from_command sequence; argKeys=[\"accountKey\"]"
  },
  "frontend_trigger": {
    "routes": [
      "accounts"
    ],
    "trigger": {
      "type": "onClick（switchConfirm 弹窗确认按钮；弹窗 open: v !== null）",
      "element": null,
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "Io 钩子(7913) switchMutation o→消费方解构 S(8115)→确认弹窗按钮 onClick: () => v && S.mutate(v.accountKey)",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "确认按钮 disabled: S.isPending（含 spinner）",
      "onClick: () => v && S.mutate(v.accountKey)",
      "取消按钮 disabled: S.isPending @8589-8590（onClick f(null)）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "switchAccountAndRestartCodex",
      "arg_keys": [
        "accountKey"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 34,
        "mode": "respond_async_serialized",
        "site": "0x1008c314e",
        "target": "0x10083c7f0"
      }
    ],
    "interface_form": "ras@0x1008c314e→0x10083c7f0",
    "async_body_ea": "0x1001e2c40",
    "poll_body_eas": [],
    "async_body_eas": [
      "0x1001e2c40"
    ],
    "poll_entry_eas": [
      "0x100258a20"
    ]
  },
  "owner_ea": [
    "0x10011c2e0",
    "0x1003a6420",
    "0x1001e2c40",
    "0x10083c7f0",
    "0x100258a20"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<SwitchPayload> after switch verification/restart; rollback and post-commit warnings",
    "observed_contract": [
      "switch_account_and_restart_codex async 闭包: tauri spawn_blocking 包 <审计会话><CoreEnvelope<SwitchPayload>> → JoinHandle poll；panic_const_async_fn_resumed 恢复点=真 async 体（非 shim）。caller: run::inner 两处",
      "switch_account_and_restart_sync(app, key, source=manual): 【switch 主状态机】CodexMutationGate try_lock → preflight_account_switch('preflight_ok') → capture_switch_rollback_state(失败⇒SWITCH_ROLLBACK_CAPTURE_FAILED) → Repository::switch_account('quiet_acquire_started'/'quiet_acquired'/'disk_committed') → finalize_committed_switch；失败⇒finish_switch_failure_with_client 回滚；事件串 'switching the active Codex account and restarting ChatGPT'；锁: .account-transition.lock",
      "### 2.1 账号切换（`switch_account_and_restart_codex`）\n\n```\naccounts 页账号卡「切换」→ 确认框(accounts.switchConfirmTitle) → useMutation.mutationFn\n → Ve.switchAccountAndRestartCodex({accountKey}) = invoke(\"switch_account_and_restart_codex\", {accountKey})\n → dispatcher 0x1008c08c0 串匹配臂 → respond_async_serialized 闭包 0x10083c7f0\n → [tauri glue] async 状态机 commands::accounts::switch_account_and_restart_codex::{{closure}} 0x10011c2e0\n     （错误 → \"Blocking command task failed: {err}\"）\n → spawn_blocking → BlockingTask::poll 0x1009bb2f0 → switch_account_and_restart_sync 0x1003a6420\n   1. uuid v4 operation_id + Instant::now → trace 'started'（debug_log::app_event(\"account_switch\", \"operation_id=… elapsed_ms=…\")）\n   2. CodexMutationGate::lock 0x…（B2；锁中毒 → 'poisoned lock' panic 面）\n   3. FileLock::acquire(<home>/.account-transition.lock, 'account transition')\n   4. Repository::preflight_account_switch 0x1002958e0（持 Mutex<Repository>）\n        └ live_account_identity 0x100290810 + load_account_switch_target 0x10029d820\n        失败 → trace 'preflight_failed'，code=switch_error_code(err)\n   5. trace 'preflight_ok' → app_event status=pending\n   6. CodexTransitionFence::acquire_with_policy(5)（B4；静默窗口）失败 → 'quiet_acquire_failed'\n   7. trace 'quiet_acquired' → capture_switch_rollback_state 0x1003a3d20\n        （auth.json / registry / quota store / 快照 各 FileRestoreState::capture 0x1003a1c90）\n        失败 → code=SWITCH_ROLLBACK_CAPTURE_FAILED，CodexTransitionFence::finish + CodexProcessLifecycle::launch（恢复客户端）\n   8. 闭包 0x1003a7ef0 → Repository::switch_account 0x100289090（见 §3.1）\n        失败 → finish_switch_failure_with_client 0x1003a9c60 → finalize_failed_switch_runtime 0x1003a6240\n   9. trace 'disk_committed'（auth_updated=… registry_updated=…）\n  10. project_view_handoff::handoff_after_switch（未覆盖 128 之一，边界）\n  11. account_transition::finish_account_transition 0x1004e5ed0\n        verify_account_switch → 事件 disk_verified / status=ok / writer_reentry / disk_reconciled /\n        launch_started(status=pending) / launch_failed(status=failed) / launch_ready / live_verify_failed / live_verified / success\n        失败 → finish_switch_failure_with_client（回滚）\n  12. finalize_committed_switch 0x1003a3420：trace 'completed' → refresh_local_runtime_snapshot_after_mutation 0x1003b1910\n        刷新失败 → warning RUNTIME_REFRESH_FAILED_AFTER_SWITCH（切换已落盘，不回滚）\n → 回到 async：refresh_committed_account_mutation_async 闭包 0x10011c700 → broadcast 'runtime-state-updated'\n → BlockingTask 侧 Ok → tray_menu::refresh_tray_menu；返回 CoreEnvelope<SwitchPayload>\n```\n",
      "### 3.1 `switch_account` / `switch_account_and_restart_codex` → `Repository::switch_account` 0x100289090 ⚠\n\n- 前置：`RegistryFile::read`（读失败透传）；按 key 查项，无 → `Account not found: {key}`；`ensure_managed_account_snapshot_location`（越界 → `Account snapshot is outside the managed snapshot directory: {path}` / 无父目录 `Account snapshot has no parent`）。\n- outgoing 身份校验：`live_account_identity` 与切换前基线比对，account_id / email / 快照位置任一变化 → `Outgoing account identity or snapshot location changed while the switch was acquiring ownership` 或 `Account snapshot location changed while the switch was acquiring ownership, …`。\n- 锁：`acquire_snapshot_locks`（排序去重）→ `.live-auth.lock`（'live auth'）→ `.account-domain.lock`（'account state'）→ `load_account_switch_target`（见 3.1.1）。\n- 落盘顺序：outgoing `flush_live_auth_into_matching_snapshot` → `ensure_directories` → `ExactFileState::capture(quota store)` → 时间戳 → 备份 `auth-{ts}.json`（`copy_atomic_private`，第二份为 registry 备份）→ ⚠ 写 auth.json = 目标快照字节 → incoming `flush_live_auth_into_matching_snapshot`（`Live account changed while handing off credentials`）→ `persist_registry`（activeAccountKey=目标）→ `ExactFileState::restore(quota store)`。\n- 返回：`CoreEnvelope::ok_with_warnings(SwitchPayload{…})`；warnings：`CLIENT_RESTART_RECOMMENDED`（\"Restart Codex clients for the new auth snapshot to take effect.\"）、`AUTO_SWITCH_TRANSIENT_CLEANUP_FAILED`（\"Account switched, but stale auto-switch state could not be cleared: {err}\"）；`persist_registry` 失败 → `Account switch state write failed: {err}; restoring auth.json also failed: {err2}`（auth.json 从备份恢复）。\n- ⚠ 副作用：改写 `~/.codex/auth.json`、registry、quota store；清 auto-switch 瞬态文件。\n",
      "| `switch_account_and_restart_codex` | `Ve.switchAccountAndRestartCodex`（`accountKey`）；accounts 页切换确认框；`useMutation` | respond_async_serialized · `0x10083c7f0` | async 闭包 `0x10011c2e0`（spawn_blocking 包 `<审计会话><CoreEnvelope<SwitchPayload>>`）→ 同步体 `0x1009bb2f0`（Ok 时 `refresh_tray_menu`） | `commands::accounts::switch_account_and_restart_sync` `0x1003a6420` | A- |",
      "commands::accounts::switch_account_and_restart_codex::{{closure}}"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "CoreError → Display → IPC Err(String) (envelope_common); panic path = \"blocking task ran twice\" expect_failed (tokio invariant, not app)",
      "switch_account_and_restart_codex async 闭包: tauri spawn_blocking 包 <审计会话><CoreEnvelope<SwitchPayload>> → JoinHandle poll；panic_const_async_fn_resumed 恢复点=真 async 体（非 shim）。caller: run::inner 两处",
      "switch_account_and_restart_sync(app, key, source=manual): 【switch 主状态机】CodexMutationGate try_lock → preflight_account_switch('preflight_ok') → capture_switch_rollback_state(失败⇒SWITCH_ROLLBACK_CAPTURE_FAILED) → Repository::switch_account('quiet_acquire_started'/'quiet_acquired'/'disk_committed') → finalize_committed_switch；失败⇒finish_switch_failure_with_client 回滚；事件串 'switching the active Codex account and restarting ChatGPT'；锁: .account-transition.lock"
    ]
  },
  "side_effects": [
    "see handler callee lane evidence (owner chain closed in B1–B5); wrapper itself adds no side effect beyond spawn_blocking + envelope",
    "switch_account_and_restart_codex async 闭包: tauri spawn_blocking 包 <审计会话><CoreEnvelope<SwitchPayload>> → JoinHandle poll；panic_const_async_fn_resumed 恢复点=真 async 体（非 shim）。caller: run::inner 两处",
    "switch_account_and_restart_sync(app, key, source=manual): 【switch 主状态机】CodexMutationGate try_lock → preflight_account_switch('preflight_ok') → capture_switch_rollback_state(失败⇒SWITCH_ROLLBACK_CAPTURE_FAILED) → Repository::switch_account('quiet_acquire_started'/'quiet_acquired'/'disk_committed') → finalize_committed_switch；失败⇒finish_switch_failure_with_client 回滚；事件串 'switching the active Codex account and restarting ChatGPT'；锁: .account-transition.lock"
  ],
  "terminus": {
    "owner_chain": [
      "commands::accounts::switch_account_and_restart_sync@0x1003a6420",
      "commands::accounts::switch_account_and_restart_codex::{{closure}}",
      "switch_account_and_restart_codex async 闭包: tauri spawn_blocking 包 <审计会话><CoreEnvelope<SwitchPayload>> → JoinHandle poll；panic_const_async_fn_resumed 恢复点=真 async 体（非 shim）。caller: run::inner 两处",
      "switch_account_and_restart_sync(app, key, source=manual): 【switch 主状态机】CodexMutationGate try_lock → preflight_account_switch('preflight_ok') → capture_switch_rollback_state(失败⇒SWITCH_ROLLBACK_CAPTURE_FAILED) → Repository::switch_account('quiet_acquire_started'/'quiet_acquired'/'disk_committed') → finalize_committed_switch；失败⇒finish_switch_failure_with_client 回滚；事件串 'switching the active Codex account and restarting ChatGPT'；锁: .account-transition.lock"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::switch_account_and_restart_codex: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: switch_account_and_restart_codex: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### test_api_proxy_config

```json
{
  "command": "test_api_proxy_config",
  "module": "accounts",
  "request_keys": [
    "mode",
    "url"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "mode",
      "url"
    ],
    "backend_request_keys": [
      "mode",
      "url"
    ],
    "previous_census_keys": [
      "mode",
      "url"
    ],
    "correction_kind": null,
    "wrapper_arg_parse": "CommandArg<D>::from_command ×2 (0x100c30af0 key \"mode\"; 0x100d06360 key \"url\"); both resolved before spawn; missing key → tag 6 → arg-error return_result path"
  },
  "frontend_trigger": {
    "routes": [
      "overview",
      "accounts",
      "settings"
    ],
    "trigger": {
      "type": "onClick",
      "element": "总览 / 账号 / 设置共用代理弹框",
      "i18n": [
        "common.test",
        "settings.apiProxyTesting"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "三个入口打开 Z8 → 测试按钮 U→b.run→_.mutateAsync({revision,mode,url})→Ve.testApiProxyConfig(mode,url)。",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "手动且空 URL、测试忙、保存忙时退出",
      "相同条件禁用测试按钮",
      "对话框仍打开且 revision 匹配才写结果",
      "manual 才传 trim 后 URL"
    ],
    "terminal": {
      "dispatcher": "桌面 ce→gn，浏览器 ce→vg；浏览器分支仅作 mock 证据。",
      "wrapper": "Ve.testApiProxyConfig",
      "arg_keys": [
        "mode",
        "url"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 92,
        "mode": "respond_async_serialized",
        "site": "0x1008c5a93",
        "target": "0x100839e00"
      }
    ],
    "interface_form": "ras@0x1008c5a93→0x100839e00",
    "async_body_ea": "0x10018ad30",
    "poll_body_eas": [
      "0x1009c1690"
    ],
    "async_body_eas": [
      "0x10018ad30"
    ],
    "poll_entry_eas": [
      "0x1002614d0"
    ]
  },
  "owner_ea": [
    "0x100d26d70",
    "0x10018ad30",
    "0x1009c1690",
    "0x100839e00",
    "0x1002614d0"
  ],
  "return_dto": {
    "shape": "CoreEnvelope connectivity/usage probe result, optional absent context",
    "observed_contract": [
      "test_api_connectivity(ctx, proxy?)->Result: GET https://chatgpt.com/backend-api/accounts/check/v4-2023-04-27 探活（Bearer/ChatGPT-Account-Id/UA）；返回 primary_window/secondary_window/rate_limit_reset_credits/available_count；5 caller",
      "**`test_api_proxy_config`**：闭包 @0x10018ad30 未反编译〔历史记录，已闭合〕（R2 W2 已反编译 wrapper 体 0x10018ad30 + `BlockingTask::poll` 0x1009c1690，owner = `commands::system::load_api_request_context_from_repo` → `core::api_client::test_api_connectivity`，⚠ 向配置的代理 URL 发出站 HTTP 探测；见 `gate-report.json#command_ledger.blocks_start_resolved_r2`）；`core::api_client::test_api_connectivity` @0x100d26d70 在 B1 → 包装层未证（partial）。`detect_api_proxy_config`（闭包 @0x1002260a0）→ `core::api_client::detect_api_proxy_config`（B1）→ 本 lane `platform::proxy`；`diagnose`（闭包 @0x1001e7250）→ `Repository::diagnose`（B1）。三条的 async 包装体均未反编译〔历史记录，已闭合〕（R2 W2 已反编译 `detect_api_proxy_config` 闭包体 0x1002260a0〔+ `BlockingTask::poll` 0x1009c6c40〕、`diagnose` 闭包体 0x1001e7250〔+ `BlockingTask::poll` 0x1009c61a0〕及上条 0x10018ad30，均 Hex-Rays OK）。\n5. **128 未覆盖函数中经本 lane dispatcher 路由的命令**：`commands::relay` 17（含 `quit_keeping_router`/`quit_after_closing_router`/`load_relay_state`/`diagnose_codex_router`/`export_relay_config`/`reveal_relay_api_key` 等 14 包装）、`commands::mcp` 4、`commands::autostart` 5（含 `apply_default_autostart_on_router_enable`）、`commands::deeplink` 5（`parse_aimami_deeplink`）、`commands::analytics::set_dashboard_analytics_active` 1、`commands::debug_bundle`（`write_client_debug_log`/`default_debug_bundle_file_name`）、`commands::debug_report`（`upload_debug_report`）。本 lane 只提供 dispatcher 路由事实与 state 类型，不提供其行为合同。另：本 lane 的两个直接 app 被调方同属未覆盖 — `set_image_compat` 的写盘叶 `core::codex_config::update_text` @0x1006486a0（core::codex_config 6）与 `default_debug_bundle_file_name` 闭包调用的 `core::debug_bundle::default_bundle_file_name` @0x100bb7ad0。本 lane 其余跨 lane 被调方（Repository::* / core::auth / core::api_client / RelayManager / core::antigravity / image_compat / atomic_write）均落在 B1/B2/B3 已覆盖面。需 IDA 恢复后补一条补充 deep lane。 〔R2 指针订正：本条「未覆盖」表述为 reduce 时点（2026-12-07T04:28Z）快照，已被 supplementary-deep S1/S2/S3 闭环（128/128，根 INDEX 行 2200–2212）超越；`update_text`@0x1006486a0 与 `default_bundle_file_name`@0x100bb7ad0 亦已覆盖。原节保留不重写，现行以 `logic/FULL-CHAIN-1.2.8-supplementary.md` 为准。〕\n6. ",
      "| `test_api_proxy_config` | `Ve.testApiProxyConfig`（`mode`, `url`） | respond_async_serialized · `0x100839e00` | `0x1009c1690` | `core::api_client::test_api_connectivity` `0x100d26d70` | A- |",
      "commands::system::load_api_request_context_from_repo → core::api_client::test_api_connectivity(ctx, Option<url>) → CoreEnvelope::ok(result)"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "arg decode failure (tag 6) → tauri arg-error via return_result",
      "load_api_request_context_from_repo None → returns None (no envelope)",
      "test_api_connectivity Err → CoreEnvelope error variant",
      "**`test_api_proxy_config`**：闭包 @0x10018ad30 未反编译〔历史记录，已闭合〕（R2 W2 已反编译 wrapper 体 0x10018ad30 + `BlockingTask::poll` 0x1009c1690，owner = `commands::system::load_api_request_context_from_repo` → `core::api_client::test_api_connectivity`，⚠ 向配置的代理 URL 发出站 HTTP 探测；见 `gate-report.json#command_ledger.blocks_start_resolved_r2`）；`core::api_client::test_api_connectivity` @0x100d26d70 在 B1 → 包装层未证（partial）。`detect_api_proxy_config`（闭包 @0x1002260a0）→ `core::api_client::detect_api_proxy_config`（B1）→ 本 lane `platform::proxy`；`diagnose`（闭包 @0x1001e7250）→ `Repository::diagnose`（B1）。三条的 async 包装体均未反编译〔历史记录，已闭合〕（R2 W2 已反编译 `detect_api_proxy_config` 闭包体 0x1002260a0〔+ `BlockingTask::poll` 0x1009c6c40〕、`diagnose` 闭包体 0x1001e7250〔+ `BlockingTask::poll` 0x1009c61a0〕及上条 0x10018ad30，均 Hex-Rays OK）。\n5. **128 未覆盖函数中经本 lane dispatcher 路由的命令**：`commands::relay` 17（含 `quit_keeping_router`/`quit_after_closing_router`/`load_relay_state`/`diagnose_codex_router`/`export_relay_config`/`reveal_relay_api_key` 等 14 包装）、`commands::mcp` 4、`commands::autostart` 5（含 `apply_default_autostart_on_router_enable`）、`commands::deeplink` 5（`parse_aimami_deeplink`）、`commands::analytics::set_dashboard_analytics_active` 1、`commands::debug_bundle`（`write_client_debug_log`/`default_debug_bundle_file_name`）、`commands::debug_report`（`upload_debug_report`）。本 lane 只提供 dispatcher 路由事实与 state 类型，不提供其行为合同。另：本 lane 的两个直接 app 被调方同属未覆盖 — `set_image_compat` 的写盘叶 `core::codex_config::update_text` @0x1006486a0（core::codex_config 6）与 `default_debug_bundle_file_name` 闭包调用的 `core::debug_bundle::default_bundle_file_name` @0x100bb7ad0。本 lane 其余跨 lane 被调方（Repository::* / core::auth / core::api_client / RelayManager / core::antigravity / image_compat / atomic_write）均落在 B1/B2/B3 已覆盖面。需 IDA 恢复后补一条补充 deep lane。 〔R2 指针订正：本条「未覆盖」表述为 reduce 时点（2026-12-07T04:28Z）快照，已被 supplementary-deep S1/S2/S3 闭环（128/128，根 INDEX 行 2200–2212）超越；`update_text`@0x1006486a0 与 `default_bundle_file_name`@0x100bb7ad0 亦已覆盖。原节保留不重写，现行以 `logic/FULL-CHAIN-1.2.8-supplementary.md` 为准。〕\n6. "
    ]
  },
  "side_effects": [
    "⚠ outbound HTTP probe to the configured/overridden proxy URL (test_api_connectivity); read-only on repo"
  ],
  "terminus": {
    "owner_chain": [
      "commands::system::load_api_request_context_from_repo → core::api_client::test_api_connectivity@0x100d26d70(ctx, Option<url>) → CoreEnvelope::ok；context None → returns None",
      "commands::system::load_api_request_context_from_repo → core::api_client::test_api_connectivity(ctx, Option<url>) → CoreEnvelope::ok(result)",
      "test_api_connectivity(ctx, proxy?)->Result: GET https://chatgpt.com/backend-api/accounts/check/v4-2023-04-27 探活（Bearer/ChatGPT-Account-Id/UA）；返回 primary_window/secondary_window/rate_limit_reset_credits/available_count；5 caller"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::test_api_proxy_config: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: test_api_proxy_config: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### upload_debug_report

```json
{
  "command": "upload_debug_report",
  "module": "supplementary",
  "request_keys": [
    "input"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "input"
    ],
    "backend_request_keys": [
      "input"
    ],
    "previous_census_keys": [
      "input"
    ],
    "correction_kind": null,
    "typed_contract": {
      "args": {
        "input": "{category:'manual'|'feedback'|'operation_failure', userNote ≤2000 chars, summary, targetMode, hasIssues, feedbackId}"
      }
    },
    "defaults": {
      "endpoint": "https://<redacted-vendor-debug-endpoint>/api/client/debug-reports (vendor, OTA-same host; red line 26 → make configurable)",
      "headers": "X-Device-Id, X-Device-Secret (Repository::get_or_create_remote_device_secret@0x1002a5720, keychain)",
      "mime": "application/zip"
    }
  },
  "frontend_trigger": {
    "routes": [
      "maintenance",
      "shared-shell"
    ],
    "trigger": {
      "type": "onClick + 间接提交",
      "element": "维护页确认诊断上传、壳层反馈对话框",
      "i18n": [
        "maintenance.debugUploadConfirm",
        "feedback.attachDiagnosticsDesc"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event_indirect_manual_and_feedback",
      "basis": "维护确认按钮调用 debugUpload mutation。反馈提交成功且勾选附带诊断时调用第二条路径。",
      "user_action": true,
      "automatic": false,
      "indirect": true
    },
    "guards": [
      "手动卡已忙时不重入",
      "手动输入限制 2000 字符，确认时 trim",
      "反馈须获得非空 device id",
      "反馈提交返回业务失败时不进行附件",
      "反馈需勾选附带诊断"
    ],
    "terminal": {
      "dispatcher": "桌面 ce→gn，浏览器 ce→vg；浏览器分支仅作 mock 证据。",
      "wrapper": "Ve.uploadDebugReport",
      "arg_keys": [
        "input"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 114,
        "mode": "respond_async_serialized",
        "site": "0x1008c6919",
        "target": "0x100837520"
      }
    ],
    "interface_form": "ras@0x1008c6919→0x100837520",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [
      "0x1001c79b0"
    ],
    "poll_entry_eas": [
      "0x10025fbb0"
    ]
  },
  "owner_ea": [
    "0x1001140e0",
    "0x1007efec0",
    "0x1001c79b0",
    "0x100837520",
    "0x10025fbb0"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<DebugReportUploadPayload{reportId,bytes}>",
    "observed_contract": [
      "commands::debug_report::upload_debug_report::{{closure}} — 诊断报告上传 async 全体（784B 机器码 → 1909 行状态机，整条 async 体内联于此；唯一 caller = tauri::ipc::InvokeResolver::respond_async_serialized_inner::{{closure}}，即 tauri 异步命令分发）。流程：① validate_input(input) Err → \"diagnostic bundle worker failed\"-族错误 → 返回；② 锁 Repository 互斥 → get_or_create_device_id → get_or_create_remote_device_secret → 解锁（失败同上）；③ TempBundleGuard::new() → temp_dir()/AiMaMi-debug-upload-{uuid}.zip；④ app_event(\"debug_report\",\"upload_started\",\"category={category}\")；⑤ tauri::async_runtime::spawn_blocking(export_debug_bundle) → await（JoinError → \"diagnostic bundle worker failed: {}\"）；⑥ tokio spawn_blocking 打开临时 zip 取 metadata.len（Err → \"open diagnostic bundle for upload failed: {}\"）；⑦ 建 multipart：category / userNote(trim_matches+redact_text) / summary / targetMode / hasIssues(\"true\"|\"false\") / feedbackId(Option Some 时 to_string) + part \"bundle\"(Part::stream_with_length(file,len).file_name(file_name).mime_str(\"application/zip\"))；⑧ ClientBuilder::default().build() → POST https://<redacted-vendor-debug-endpoint>/api/client/debug-reports .header(\"X-Device-Id\",device_id).header(\"X-Device-Secret\",device_secret).multipart(form).send()（mime_str Err → \"prepare diagnostic upload failed: {}\"；send Err → \"diagnostic upload failed: {}\"）；⑨ Response::bytes → String::from_utf8_lossy；⑩ status∈[200,300) → serde_json::from_str::<UploadResponse{id:String}>（Err → \"parse diagnostic upload response failed: {}\"）→ app_event(\"debug_report\",\"upload_succeeded\",\"\\nreport_id={id}; bytes={len}\") → CoreEnvelope::ok(DebugReportUploadPayload{reportId:id, bytes:len})；非 2xx → serde_json::Value[\"error\"] 字符串 或 format!(\"HTTP {status}\") → redact_text → \"diagnostic upload failed: {msg}\" → app_event(\"debug_report\",\"upload_failed\",\"error={msg}\") → Err；⑪ 所有出口 TempBundleGuard::drop。",
      "core::debug_report_upload::validate_input(input: DebugReportUploadInput{userNote@+16, category@+40}) -> Result<(), CoreError> — userNote 字符数 > 2000(0x7D0) → Err(\"diagnostic note must not exceed 2000 characters\")；category 必须 ∈ {\"feedback\"(8), \"manual\"(6), \"operation_failure\"(17)}（字节常量逐一核实，17 字节 = 'operation_failur'+'e' 经 xmmword 0x1019C7B20 + 0x1019B3220 低位）→ 否则 Err(\"unsupported diagnostic report category\")；Ok=tag 11 / Err=tag 10。纯函数。",
      "### 6.3 `upload_debug_report`\n\n- dispatcher：`respond_async_serialized`@0x1008c6919；core_poll 0x10025fbb0；async 体 0x1001c79b0 → `commands::debug_report::upload_debug_report::{{closure}}`@0x1001140e0（async 状态机真体，1,909 行）。\n- 入参 `DebugReportUploadInput`：`category`（必 ∈ `feedback` / `manual` / `operation_failure`）、`userNote`（字符数 ≤ 2000；发送前 `trim_matches` + `redact_text`）、`summary` / `targetMode` / `hasIssues`（来自 export worker 结果）、`feedbackId`（Option<usize>，仅 Some 时以十进制文本发送）。\n- 校验（`validate_input`@0x1007efec0）：`userNote` 超 2000 → `\"diagnostic note must not exceed 2000 characters\"`（tag 10）；`category` 按长度分发比较（len 17 → `operation_failure`；len 8 → `feedback`；len 6 → `manual`），其它 → `\"unsupported diagnostic report category\"`（tag 10）。校验层对三值一视同仁，通过后不按取值分支。**R1 补记**：本构建前端只发 `\"feedback\"`（`frontend/beautified/index-DJKzTPVu.js` L30123，用户提交反馈且勾选附带诊断时触发，`feedbackId` = 反馈 id）；`manual` / `operation_failure` 在前端 bundle 0 命中，仅后端接受。\n- 出参 `DebugReportUploadPayload{reportId, bytes}`：`reportId` = 服务端响应 `{\"id\"}` 的 `id`；`bytes` = 临时 zip 长度。\n- HTTP：`POST https://<redacted-vendor-debug-endpoint>/api/client/debug-reports`（**红线26：厂商公网域名，消费侧实现须可配置**）；头 `X-Device-Id` / `X-Device-Secret`（`Repository::get_or_create_device_id` / `get_or_create_remote_device_secret`，Repository 互斥锁内读取，await 前解锁）；multipart 字段按序 `category`、`userNote`、`summary`、`targetMode`、`hasIssues`、`feedbackId`（可选）、`bundle`（`application/zip`）；`status ∈ [200,300)` 判成功，否则取响应 `error` 字段（缺则 `HTTP {status}`）。\n- 临时文件：`TempBundleGuard::new`@0x1007f00c0 = `std::env::temp_dir().join(format!(\"AiMaMi-debug-upload-<uuid_v4>.zip\"))`（**系统临时目录**；伪代码 `std::env::temp_dir` + `Path::join` 实读，raw dim4-gap 记「app 数据目录」有误，见 §15）；`TempBundleGuard::drop`@0x10087a110（124 B）= `let _ = std::fs::remove_file(&self.path)`，所有出口都删。\n- 可观测事件（`app_event`，event=`debug_report`）：`upload_started`（`category=<值>`）/ `upload_succeeded`（`report_id=…; bytes=…`）/ `upload_failed`（`error=<CoreError>`）。\n- 错误（7 类前缀，均 `Err(String)`）：`validate_input` 原文；设备 ID / 密钥获取失败原文；`\"diagnostic bundle worker failed: {}\"`；`\"open diagnostic bundle for upload failed: {}\"`；`\"prepare diagnostic upload failed: {}\"`；`\"diagnostic upload failed: {}\"`；`\"parse diagnostic upload response failed: {}\"`。\n- ⚠ 副作用：**网络外发诊断包**（含 Codex 配置/认证形态/日志尾部，经脱敏）+ 请求携带设备密钥；临时 zip 创建后删除；首次调用会创建并持久化设备 ID / 远程设备密钥（Repository 域）；写 debug 日志。\n"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "全部 Err 经 CoreError Display → 字符串信封；7 类错误前缀见 role",
      "两类 CoreError 字符串",
      "{\"async\":\"Err(String)\",\"validate\":\"'diagnostic note must not exceed 2000 characters' | 'unsupported diagnostic report category'\",\"flow\":\"'diagnostic bundle worker failed: ' | 'open diagnostic bundle for upload failed: ' | 'prepare diagnostic upload failed: ' | 'HTTP {}' | 'parse diagnostic upload response failed: {}' | ' upload response failed: {}' | server 'error' field | app_event upload_failed\"}",
      "commands::debug_report::upload_debug_report::{{closure}} — 诊断报告上传 async 全体（784B 机器码 → 1909 行状态机，整条 async 体内联于此；唯一 caller = tauri::ipc::InvokeResolver::respond_async_serialized_inner::{{closure}}，即 tauri 异步命令分发）。流程：① validate_input(input) Err → \"diagnostic bundle worker failed\"-族错误 → 返回；② 锁 Repository 互斥 → get_or_create_device_id → get_or_create_remote_device_secret → 解锁（失败同上）；③ TempBundleGuard::new() → temp_dir()/AiMaMi-debug-upload-{uuid}.zip；④ app_event(\"debug_report\",\"upload_started\",\"category={category}\")；⑤ tauri::async_runtime::spawn_blocking(export_debug_bundle) → await（JoinError → \"diagnostic bundle worker failed: {}\"）；⑥ tokio spawn_blocking 打开临时 zip 取 metadata.len（Err → \"open diagnostic bundle for upload failed: {}\"）；⑦ 建 multipart：category / userNote(trim_matches+redact_text) / summary / targetMode / hasIssues(\"true\"|\"false\") / feedbackId(Option Some 时 to_string) + part \"bundle\"(Part::stream_with_length(file,len).file_name(file_name).mime_str(\"application/zip\"))；⑧ ClientBuilder::default().build() → POST https://<redacted-vendor-debug-endpoint>/api/client/debug-reports .header(\"X-Device-Id\",device_id).header(\"X-Device-Secret\",device_secret).multipart(form).send()（mime_str Err → \"prepare diagnostic upload failed: {}\"；send Err → \"diagnostic upload failed: {}\"）；⑨ Response::bytes → String::from_utf8_lossy；⑩ status∈[200,300) → serde_json::from_str::<UploadResponse{id:String}>（Err → \"parse diagnostic upload response failed: {}\"）→ app_event(\"debug_report\",\"upload_succeeded\",\"\\nreport_id={id}; bytes={len}\") → CoreEnvelope::ok(DebugReportUploadPayload{reportId:id, bytes:len})；非 2xx → serde_json::Value[\"error\"] 字符串 或 format!(\"HTTP {status}\") → redact_text → \"diagnostic upload failed: {msg}\" → app_event(\"debug_report\",\"upload_failed\",\"error={msg}\") → Err；⑪ 所有出口 TempBundleGuard::drop。",
      "core::debug_report_upload::validate_input(input: DebugReportUploadInput{userNote@+16, category@+40}) -> Result<(), CoreError> — userNote 字符数 > 2000(0x7D0) → Err(\"diagnostic note must not exceed 2000 characters\")；category 必须 ∈ {\"feedback\"(8), \"manual\"(6), \"operation_failure\"(17)}（字节常量逐一核实，17 字节 = 'operation_failur'+'e' 经 xmmword 0x1019C7B20 + 0x1019B3220 低位）→ 否则 Err(\"unsupported diagnostic report category\")；Ok=tag 11 / Err=tag 10。纯函数。"
    ]
  },
  "side_effects": [
    "⚠ 网络上传：multipart POST 到 https://<redacted-vendor-debug-endpoint>/api/client/debug-reports，携带设备 ID + 远程设备密钥（X-Device-Secret 头）；⚠ TempBundleGuard::drop = let _ = std::fs::remove_file(临时 zip)（错误忽略）；⚠ 临时 zip 落盘（经 export_debug_bundle/publish）；设备 ID/密钥经 Repository 首次创建",
    "⚠ exfil zip to vendor endpoint (multipart: category/userNote/summary/targetMode/hasIssues/feedbackId + bundle stream)",
    "⚠ temp zip created then removed (TempBundleGuard Drop@0x10087a110, 124B)",
    "keychain read device secret",
    "debug log app_event",
    "commands::debug_report::upload_debug_report::{{closure}} — 诊断报告上传 async 全体（784B 机器码 → 1909 行状态机，整条 async 体内联于此；唯一 caller = tauri::ipc::InvokeResolver::respond_async_serialized_inner::{{closure}}，即 tauri 异步命令分发）。流程：① validate_input(input) Err → \"diagnostic bundle worker failed\"-族错误 → 返回；② 锁 Repository 互斥 → get_or_create_device_id → get_or_create_remote_device_secret → 解锁（失败同上）；③ TempBundleGuard::new() → temp_dir()/AiMaMi-debug-upload-{uuid}.zip；④ app_event(\"debug_report\",\"upload_started\",\"category={category}\")；⑤ tauri::async_runtime::spawn_blocking(export_debug_bundle) → await（JoinError → \"diagnostic bundle worker failed: {}\"）；⑥ tokio spawn_blocking 打开临时 zip 取 metadata.len（Err → \"open diagnostic bundle for upload failed: {}\"）；⑦ 建 multipart：category / userNote(trim_matches+redact_text) / summary / targetMode / hasIssues(\"true\"|\"false\") / feedbackId(Option Some 时 to_string) + part \"bundle\"(Part::stream_with_length(file,len).file_name(file_name).mime_str(\"application/zip\"))；⑧ ClientBuilder::default().build() → POST https://<redacted-vendor-debug-endpoint>/api/client/debug-reports .header(\"X-Device-Id\",device_id).header(\"X-Device-Secret\",device_secret).multipart(form).send()（mime_str Err → \"prepare diagnostic upload failed: {}\"；send Err → \"diagnostic upload failed: {}\"）；⑨ Response::bytes → String::from_utf8_lossy；⑩ status∈[200,300) → serde_json::from_str::<UploadResponse{id:String}>（Err → \"parse diagnostic upload response failed: {}\"）→ app_event(\"debug_report\",\"upload_succeeded\",\"\\nreport_id={id}; bytes={len}\") → CoreEnvelope::ok(DebugReportUploadPayload{reportId:id, bytes:len})；非 2xx → serde_json::Value[\"error\"] 字符串 或 format!(\"HTTP {status}\") → redact_text → \"diagnostic upload failed: {msg}\" → app_event(\"debug_report\",\"upload_failed\",\"error={msg}\") → Err；⑪ 所有出口 TempBundleGuard::drop。"
  ],
  "terminus": {
    "owner_chain": [
      "async 0x1001c79b0 → commands::debug_report::upload_debug_report::{{closure}}@0x1001140e0（validate_input@0x1007efec0）→ export_debug_bundle（spawn_blocking）→ multipart POST",
      "commands::debug_report::upload_debug_report::{{closure}} — 诊断报告上传 async 全体（784B 机器码 → 1909 行状态机，整条 async 体内联于此；唯一 caller = tauri::ipc::InvokeResolver::respond_async_serialized_inner::{{closure}}，即 tauri 异步命令分发）。流程：① validate_input(input) Err → \"diagnostic bundle worker failed\"-族错误 → 返回；② 锁 Repository 互斥 → get_or_create_device_id → get_or_create_remote_device_secret → 解锁（失败同上）；③ TempBundleGuard::new() → temp_dir()/AiMaMi-debug-upload-{uuid}.zip；④ app_event(\"debug_report\",\"upload_started\",\"category={category}\")；⑤ tauri::async_runtime::spawn_blocking(export_debug_bundle) → await（JoinError → \"diagnostic bundle worker failed: {}\"）；⑥ tokio spawn_blocking 打开临时 zip 取 metadata.len（Err → \"open diagnostic bundle for upload failed: {}\"）；⑦ 建 multipart：category / userNote(trim_matches+redact_text) / summary / targetMode / hasIssues(\"true\"|\"false\") / feedbackId(Option Some 时 to_string) + part \"bundle\"(Part::stream_with_length(file,len).file_name(file_name).mime_str(\"application/zip\"))；⑧ ClientBuilder::default().build() → POST https://<redacted-vendor-debug-endpoint>/api/client/debug-reports .header(\"X-Device-Id\",device_id).header(\"X-Device-Secret\",device_secret).multipart(form).send()（mime_str Err → \"prepare diagnostic upload failed: {}\"；send Err → \"diagnostic upload failed: {}\"）；⑨ Response::bytes → String::from_utf8_lossy；⑩ status∈[200,300) → serde_json::from_str::<UploadResponse{id:String}>（Err → \"parse diagnostic upload response failed: {}\"）→ app_event(\"debug_report\",\"upload_succeeded\",\"\\nreport_id={id}; bytes={len}\") → CoreEnvelope::ok(DebugReportUploadPayload{reportId:id, bytes:len})；非 2xx → serde_json::Value[\"error\"] 字符串 或 format!(\"HTTP {status}\") → redact_text → \"diagnostic upload failed: {msg}\" → app_event(\"debug_report\",\"upload_failed\",\"error={msg}\") → Err；⑪ 所有出口 TempBundleGuard::drop。",
      "core::debug_report_upload::validate_input(input: DebugReportUploadInput{userNote@+16, category@+40}) -> Result<(), CoreError> — userNote 字符数 > 2000(0x7D0) → Err(\"diagnostic note must not exceed 2000 characters\")；category 必须 ∈ {\"feedback\"(8), \"manual\"(6), \"operation_failure\"(17)}（字节常量逐一核实，17 字节 = 'operation_failur'+'e' 经 xmmword 0x1019C7B20 + 0x1019B3220 低位）→ 否则 Err(\"unsupported diagnostic report category\")；Ok=tag 11 / Err=tag 10。纯函数。"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::upload_debug_report: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: upload_debug_report: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

### upsert_mcp_server

```json
{
  "command": "upsert_mcp_server",
  "module": "supplementary",
  "request_keys": [
    "args",
    "headers",
    "environment"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "args",
      "headers",
      "environment"
    ],
    "backend_request_keys": [
      "args",
      "headers",
      "environment"
    ],
    "previous_census_keys": [
      "args",
      "headers",
      "environment"
    ],
    "correction_kind": "omitted_environment",
    "typed_contract": {
      "args": {
        "args": "string[]",
        "headers": "map",
        "environment": "map"
      },
      "closure_extra": "name, command|url, transport, enabled (dispatcher ACL string)"
    },
    "defaults": {}
  },
  "frontend_trigger": {
    "routes": [
      "mcp"
    ],
    "trigger": {
      "type": "Button onClick（弹窗 save）",
      "element": "N mcp.save 按钮",
      "i18n": [
        "mcp.save",
        "mcp.cancel"
      ]
    },
    "reachability": {
      "reachable": true,
      "mode": "ui_event",
      "basis": "弹窗 save 按钮(589-593) onClick:()=>c.mutate() → c.mutationFn（425-506 块内 490 F.upsertMcpServer({name,transport,enabled:true,command,args,url,headers,environment})）",
      "user_action": true,
      "automatic": false,
      "indirect": false
    },
    "guards": [
      "disabled: !m || c.isPending（name 必填 + pending）",
      "环境变量文本解析（t>0 && 切键值，表单预处理非守卫）",
      "弹窗 open: n!==null + server 形态选择（渲染层）"
    ],
    "terminal": {
      "dispatcher": "ce",
      "wrapper": "upsertMcpServer",
      "arg_keys": [
        "args",
        "headers",
        "environment"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 59,
        "mode": "direct_closure",
        "site": "0x1008c449b",
        "target": "0x1008d4210"
      }
    ],
    "interface_form": "dc@0x1008c449b→0x1008d4210",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x1008d4210",
    "0x100656330",
    "0x100a1dc00"
  ],
  "return_dto": {
    "shape": "CoreEnvelope<McpServerMutationPayload{server,total,sourcePath}>",
    "observed_contract": [
      "upsert_mcp_server(path, name, input)->Result<Option<McpServerSummary>>: mkdir 父目录；≤3 次: read_text→parse_editable_document→mcp_servers[name] table-like→prepare_existing_mcp_block(否则 NotFound)；不存在→parse_mcp_document+新 Document{mcp_servers={name:update_known_mcp_fields}}→to_string 行→insert_mcp_block→join+尾换行；再 parse_editable_document→editable_mcp_server_table→update_known_mcp_fields→to_string→validated_mcp_config；无变化→Ok；不稳定重读→warn 重试/3 次→Config(could not update…)；write_atomic_private_report Err→Config(failed to write)；写后 load_mcp_servers 按名回读(未命中→以 input 构造；load Err→Ok(None))",
      "commands::mcp::upsert_mcp_server(state, name, input)->CoreEnvelope<McpServerMutationPayload>: state Mutex lock→CodexMutationGate::lock('updating an MCP server')→core::mcp::upsert_mcp_server→load_mcp_servers→payload{server,total,sourcePath}→CoreEnvelope→drop gate→unlock",
      "### 5.2 `upsert_mcp_server`\n\n- dispatcher：`direct_closure`@0x1008c449b → 闭包 0x1008d4210（3 参）→ `commands::mcp::upsert_mcp_server`@0x100a1dc00 → `core::mcp::upsert_mcp_server`@0x100656330。\n- 入参（前端 argKeys）：`name`、`command` / `url`、`transport`、`enabled`、`args`、`headers`、`environment`。\n- 行为：已存在 → `prepare_existing_mcp_block`（显式 Table 就地编辑保留格式；inline table 且行块不含受管标记时移到末尾）；不存在 → 新建表并 `insert_mcp_block`（插在受管块标记之前；无标记则追加末尾）；再走共享写协议；写后按名回读，未命中用 input 构造摘要，load Err → `Ok(None)`。\n- 错误：`\"mcp_servers.{} must be a TOML table\"`、`\"CODEX_CONFIG_REWRITE_INVALID: …\"`、`\"MCP 编辑会改变路由受管块标记，未修改配置\"`、`\"配置已变化，请重新诊断\"`、并发重试耗尽、原子写失败。\n- ⚠ 副作用：**原子重写 `~/.codex/config.toml`**；mutationGate 串行化。\n",
      "控件 80 在 !m || c.isPending 时禁用，点击 c.mutate() 触发控件 74。原生错误出口向 onError(o) 传递 JS 字符串，gn 捕获后原值重抛。",
      "名称为空串或提交中 → 保存按钮禁用。仅影响表单或请求构造。",
      "名称仅含空白且未提交中 → 保存按钮可用，名称原样传递。仅影响表单或请求构造。",
      "编辑已有服务器 → 名称字段禁用，初始 transport 取已有值，缺省 stdio，保存固定 enabled=true。仅影响表单或请求构造。",
      "transport=stdio → 传 command，args 按逗号切分、去首尾空白并过滤空项，url 为 undefined。仅影响表单或请求构造。",
      "transport 非 stdio → 传 url，command 为 undefined，args=[]。仅影响表单或请求构造。",
      "逐行解析 environment，首个 = 的位置大于零 → 键值两端去空白，重复键后值覆盖，分隔符缺失或位于首位时忽略该行。仅影响表单或请求构造。",
      "逐行解析 headers，首个 : 的位置大于零 → 键值两端去空白，重复键后值覆盖，分隔符缺失或位于首位时忽略该行。仅影响表单或请求构造。",
      "调用端 args、headers 或 environment 为 null 或 undefined → 展开原请求，三项分别补 []、{}、{}。仅影响表单或请求构造。",
      "name 缺失 → invalid args `name` for command `upsert_mcp_server`: command upsert_mcp_server missing required key name。业务函数未执行，未写配置。",
      "name 类型不符，预期 字符串 → 参数解码失败，提前回传错误。业务函数未执行，未写配置。",
      "transport 缺失 → 缺少必填字段，返回参数错误。业务函数未执行，未写配置。",
      "transport 类型不符，预期 字符串 → 参数解码失败，提前回传错误。业务函数未执行，未写配置。",
      "enabled 缺失 → 缺少必填字段，返回参数错误。业务函数未执行，未写配置。",
      "enabled 类型不符，预期 布尔 → 参数解码失败，提前回传错误。业务函数未执行，未写配置。",
      "command 缺失或 null → None。继续参数解码。",
      "command 类型不符，预期 可选字符串 → 参数解码失败，提前回传错误。业务函数未执行，未写配置。",
      "args 缺失 → 缺少必填字段，返回参数错误。业务函数未执行，未写配置。",
      "args 类型不符，预期 字符串数组 → 参数解码失败，提前回传错误。业务函数未执行，未写配置。",
      "url 缺失或 null → None。继续参数解码。",
      "url 类型不符，预期 可选字符串 → 参数解码失败，提前回传错误。业务函数未执行，未写配置。",
      "headers 缺失 → 缺少必填字段，返回参数错误。业务函数未执行，未写配置。",
      "headers 类型不符，预期 字符串映射 → 参数解码失败，提前回传错误。业务函数未执行，未写配置。",
      "environment 缺失 → 缺少必填字段，返回参数错误。业务函数未执行，未写配置。",
      "environment 类型不符，预期 字符串映射 → 参数解码失败，提前回传错误。业务函数未执行，未写配置。",
      "八字段依序解码成功 → 进入命令处理函数，直接 IPC 可传 enabled=false。开始业务处理。",
      "transport 字节精确等于 stdio → 枚举 0，进入命令分支。仅修改候选 TOML，须通过校验和原文复核才可发布。",
      "transport 字节精确等于 http → 枚举 1，进入URL分支。仅修改候选 TOML，须通过校验和原文复核才可发布。",
      "transport 字节精确等于 sse → 枚举 2，进入URL分支。仅修改候选 TOML，须通过校验和原文复核才可发布。",
      "transport 为其他字符串，含空串、大小写变体和带空格的值 → 枚举 3，进入命令分支。仅修改候选 TOML，须通过校验和原文复核才可发布。",
      "表单沿用未知类型，传 url、无 command、args=[] → 候选移除 url、command、args，命中回读且两者均缺时返回 unknown。仅修改候选 TOML，须通过校验和原文复核才可发布。",
      "直接 IPC 传未知类型和非空白 command → 写入原命令，命中回读返回 stdio。仅修改候选 TOML，须通过校验和原文复核才可发布。",
      "任一类型 → 按输入写 enabled，移除旧 transport。仅修改候选 TOML，须通过校验和原文复核才可发布。",
      "http/sse 且 url 去首尾空白后非空 → 写入原字符串，保留首尾空白，同时移除 command 和 args。仅修改候选 TOML，须通过校验和原文复核才可发布。",
      "http/sse 且 url 缺失或 null → 移除 url，同时移除 command 和 args。仅修改候选 TOML，须通过校验和原文复核才可发布。",
      "http/sse 且 url 为空串或纯空白 → 移除 url，同时移除 command 和 args。仅修改候选 TOML，须通过校验和原文复核才可发布。",
      "stdio/unknown 且 command 去首尾空白后非空 → 写入原字符串，保留首尾空白，同时移除 url。仅修改候选 TOML，须通过校验和原文复核才可发布。",
      "stdio/unknown 且 command 缺失或 null → 移除 command，同时移除 url。仅修改候选 TOML，须通过校验和原文复核才可发布。",
      "stdio/unknown 且 command 为空串或纯空白 → 移除 command，同时移除 url。仅修改候选 TOML，须通过校验和原文复核才可发布。",
      "http/sse 且 url 非空白但格式异常 → 本分支只检查 trim 后长度，仍写原值。仅修改候选 TOML，须通过校验和原文复核才可发布。",
      "stdio/unknown 且 args 为空数组 → 移除 args。仅修改候选 TOML，须通过校验和原文复核才可发布。",
      "stdio/unknown 且 args 为非空字符串数组 → 写入 args 数组。仅修改候选 TOML，须通过校验和原文复核才可发布。",
      "environment 为空映射 → 移除旧 env，不插入空表。仅修改候选 TOML，须通过校验和原文复核才可发布。",
      "environment 为非空映射 → 替换 env，按键排序写新表。仅修改候选 TOML，须通过校验和原文复核才可发布。",
      "headers 为空映射 → 移除旧 http_headers，不插入空表。仅修改候选 TOML，须通过校验和原文复核才可发布。",
      "headers 为非空映射 → 替换 http_headers，按键排序写新表。仅修改候选 TOML，须通过校验和原文复核才可发布。",
      "任何类型及映射长度 → 移除旧 headers 键。仅修改候选 TOML，须通过校验和原文复核才可发布。",
      "回读命令非空，含 URL 同时存在 → server.transport=stdio。只读，按实际字段判型。",
      "命令缺失或空，URL 非空 → server.transport=http。只读，按实际字段判型。",
      "命令与 URL 均缺失或空 → server.transport=unknown。只读，按实际字段判型。",
      "提交 sse 且有效 URL，命中回读 → server.transport=http。只读，按实际字段判型。",
      "原文解析失败 → Invalid data: Invalid Codex config.toml。本次操作在发布前退出，未写入配置。",
      "编辑中间文本再次解析失败 → Invalid data: Invalid Codex config.toml。本次操作在发布前退出，未写入配置。",
      "mcp_servers 类型不符 → Invalid data: mcp_servers must be a TOML table。本次操作在发布前退出，未写入配置。",
      "目标项在可编辑表检查时类型不符 → Invalid data: mcp_servers.<name> must be a TOML table。本次操作在发布前退出，未写入配置。",
      "mcp_servers 缺失 → 创建顶层表。仅修改候选 TOML，须通过校验和原文复核才可发布。",
      "目标名称不存在 → 创建目标表并插入候选块。仅修改候选 TOML，须通过校验和原文复核才可发布。",
      "已有显式 Table → 准备原文并就地编辑目标项。仅修改候选 TOML，须通过校验和原文复核才可发布。",
      "候选 TOML 反序列化失败 → Invalid data: CODEX_CONFIG_REWRITE_INVALID: 候选配置不是有效 TOML；未写入候选配置或删除恢复备份。本次操作在发布前退出，未写入配置。",
      "受管标记数量不同 → Operation failed: MCP 编辑会改变路由受管块标记，未修改配置。本次操作在发布前退出，未写入配置。",
      "受管标记顺序不同 → Operation failed: MCP 编辑会改变路由受管块标记，未修改配置。本次操作在发布前退出，未写入配置。",
      "同位置标记字节不同 → Operation failed: MCP 编辑会改变路由受管块标记，未修改配置。本次操作在发布前退出，未写入配置。",
      "候选可解析，原文与候选的六种 TOML 结构位置受管区起止标记去首尾空白后数量、顺序和字节均相同 → 进入原文比较。仅修改候选 TOML，须通过校验和原文复核才可发布。",
      "变更锁中毒 → Operation failed: Codex mutation gate is poisoned while updating an MCP server。本次操作在发布前退出，未写入配置。",
      "变更锁成功后状态锁中毒 → poisoned lock: another task failed inside。本次操作在发布前退出，未写入配置。",
      "两把锁均成功 → 先变更锁再状态锁，进入核心更新。锁定进程内操作，仍需复核磁盘内容。",
      "首读配置文件不存在 → 以空串生成候选。仅修改候选 TOML，须通过校验和原文复核才可发布。",
      "首读原文发生读取错误 → 直接返回读取错误。本次操作在发布前退出，未写入配置。",
      "候选有变化，发布前复读原文发生读取错误 → 直接返回读取错误。本次操作在发布前退出，未写入配置。",
      "候选与原文字节完全相同 → 跳过发布，进入首次列表回读。未写配置，仍可能回读失败。",
      "候选有变化且复读与原文逐字节相同 → 允许发布候选。进入原子写入。",
      "第 1 次尝试时复读内容与原文不同 → 从首读重新生成和校验第 2 次候选。本次候选未发布。总计最多 3 次尝试，含首次，最多重试 2 次。",
      "第 2 次尝试时复读内容与原文不同 → 从首读重新生成和校验第 3 次候选。本次候选未发布。总计最多 3 次尝试，含首次，最多重试 2 次。",
      "第 3 次尝试时复读内容与原文不同 → Operation failed: update MCP server could not update config.toml because another writer kept changing it。本次候选未发布。总计最多 3 次尝试，含首次，最多重试 2 次。",
      "原文复核相同但发布失败 → Operation failed: update MCP server failed to write config.toml: <IO 错误>。直接返回，不走并发重试。",
      "原子发布成功 → 确认发布并进入首次列表回读。⚠ 通过 0600 临时文件和 rename 重写 ~/.codex/config.toml。",
      "发布已确认，首次列表回读失败 → 返回业务错误，未构造成功信封。⚠ 配置已经发布，未见回滚。 不进入第二次回读。",
      "候选与原文相同，跳过发布，首次列表回读失败 → 返回业务错误，未构造成功信封。未发布配置。 不进入第二次回读。",
      "发布已确认，首次回读已得到 server，第二次列表回读取总数失败 → 返回业务错误，未构造成功信封。⚠ 配置已经发布，未见回滚。 已取得的 server 不作为成功结果返回。",
      "候选与原文相同，跳过发布，首次回读已得到 server，第二次列表回读取总数失败 → 返回业务错误，未构造成功信封。未发布配置。 已取得的 server 不作为成功结果返回。",
      "首次列表回读成功，名称字节精确匹配 → 返回匹配项作为 server，继续第二次回读。只读。",
      "首次列表回读成功，未匹配名称 → 复制请求对象作为 server，继续第二次回读。只读，保留请求中的枚举和字段。",
      "第二次列表回读成功 → 取该次列表长度作为 total。只读，server 来源仍为首次匹配或请求副本。",
      "任一次列表回读，任一服务器的 服务器项非表 → Invalid data: MCP server must be a TOML table。整个列表读取失败，其他服务器也能触发，已发布路径未见回滚。",
      "任一次列表回读，任一服务器的 enabled 非布尔 → Invalid data: MCP enabled must be a boolean。整个列表读取失败，其他服务器也能触发，已发布路径未见回滚。",
      "任一次列表回读，任一服务器的 args 非字符串数组 → Invalid data: MCP args must be an array of strings。整个列表读取失败，其他服务器也能触发，已发布路径未见回滚。",
      "任一次列表回读，任一服务器的 command 非字符串 → Invalid data: MCP command/url must be strings。整个列表读取失败，其他服务器也能触发，已发布路径未见回滚。",
      "任一次列表回读，任一服务器的 url 非字符串 → Invalid data: MCP command/url must be strings。整个列表读取失败，其他服务器也能触发，已发布路径未见回滚。",
      "任一次列表回读，任一服务器的 请求头非表 → Invalid data: MCP headers/env must be a TOML table。整个列表读取失败，其他服务器也能触发，已发布路径未见回滚。",
      "任一次列表回读，任一服务器的 env 非表 → Invalid data: MCP headers/env must be a TOML table。整个列表读取失败，其他服务器也能触发，已发布路径未见回滚。",
      "任一次列表回读，任一服务器的 请求头值非字符串 → Invalid data: 映射值类型错误。整个列表读取失败，其他服务器也能触发，已发布路径未见回滚。",
      "任一次列表回读，任一服务器的 env 值非字符串 → Invalid data: 映射值类型错误。整个列表读取失败，其他服务器也能触发，已发布路径未见回滚。",
      "两次列表回读成功 → schemaVersion、success、code=ok、message=success、warnings、data={server,total,sourcePath}。序列化成功信封。",
      "业务处理返回错误 → 格式化并转字符串，经 IPC 回传。错误分支不发成功信封。",
      "表单 mutation 成功 → 刷新 [\"mcp-servers\"] 并关闭弹窗。无成功提示。",
      "表单 mutation 失败 → 保留弹窗，显示 mcp.operationFailed 的 destructive 提示。描述交给错误格式化函数。",
      "字符串或 message 以符合 ^[A-Z][A-Z0-9_]{3,}:\\s* 的前缀开头 → 去掉开头匹配前缀并 trim。仅影响提示文本。",
      "错误以 Invalid data: 或 Operation failed: 开头 → 保留该前缀以及其后的 CODEX_CONFIG_REWRITE_INVALID:。仅影响提示文本。",
      "空值、清洗后为空或无可用描述 → 回退 common.toastErrorGenericDesc。仅影响提示文本。",
      "对象无可用 message 且 String 转换得到非空且非 [object Object] 的文本 → 按字符串规则处理转换结果。仅影响提示文本。"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "{\"wrapper\":\"poisoned lock: another task failed inside… (41B, Mutex poisoned)\",\"core\":{\"concurrent writer\":\"tag 10 'could not update config.toml because another writer kept changing it'\",\"validation\":\"'CODEX_CONFIG_REWRITE_INVALID: ' | 'mcp_servers must be a TOML table' (9)\",\"write\":\"tag 10 'failed to write config.toml: {}'\",\"log\":\"'[AiMaMi][codex-config] config changed during '\"}}",
      "upsert_mcp_server(path, name, input)->Result<Option<McpServerSummary>>: mkdir 父目录；≤3 次: read_text→parse_editable_document→mcp_servers[name] table-like→prepare_existing_mcp_block(否则 NotFound)；不存在→parse_mcp_document+新 Document{mcp_servers={name:update_known_mcp_fields}}→to_string 行→insert_mcp_block→join+尾换行；再 parse_editable_document→editable_mcp_server_table→update_known_mcp_fields→to_string→validated_mcp_config；无变化→Ok；不稳定重读→warn 重试/3 次→Config(could not update…)；write_atomic_private_report Err→Config(failed to write)；写后 load_mcp_servers 按名回读(未命中→以 input 构造；load Err→Ok(None))"
    ]
  },
  "side_effects": [
    "⚠写盘: 重写 config.toml(原子写)，新增/替换 [mcp_servers.<name>] 并重建受管块",
    "⚠间接: 经 core::mcp::upsert_mcp_server 重写 config.toml",
    "⚠ atomic write ~/.codex/config.toml (write_atomic_private_report@0x100c8c0a0, 0o600) + Publication::acknowledge@0x100c88970",
    "insert_mcp_block / update_known_mcp_fields / prepare_existing_mcp_block (preserve user fields)",
    "mutationGate Mutex serialization",
    "upsert_mcp_server(path, name, input)->Result<Option<McpServerSummary>>: mkdir 父目录；≤3 次: read_text→parse_editable_document→mcp_servers[name] table-like→prepare_existing_mcp_block(否则 NotFound)；不存在→parse_mcp_document+新 Document{mcp_servers={name:update_known_mcp_fields}}→to_string 行→insert_mcp_block→join+尾换行；再 parse_editable_document→editable_mcp_server_table→update_known_mcp_fields→to_string→validated_mcp_config；无变化→Ok；不稳定重读→warn 重试/3 次→Config(could not update…)；write_atomic_private_report Err→Config(failed to write)；写后 load_mcp_servers 按名回读(未命中→以 input 构造；load Err→Ok(None))"
  ],
  "terminus": {
    "owner_chain": [
      "dispatcher 闭包 0x1008d4210 → commands::mcp::upsert_mcp_server@0x100a1dc00 → core::mcp::upsert_mcp_server@0x100656330",
      "upsert_mcp_server(path, name, input)->Result<Option<McpServerSummary>>: mkdir 父目录；≤3 次: read_text→parse_editable_document→mcp_servers[name] table-like→prepare_existing_mcp_block(否则 NotFound)；不存在→parse_mcp_document+新 Document{mcp_servers={name:update_known_mcp_fields}}→to_string 行→insert_mcp_block→join+尾换行；再 parse_editable_document→editable_mcp_server_table→update_known_mcp_fields→to_string→validated_mcp_config；无变化→Ok；不稳定重读→warn 重试/3 次→Config(could not update…)；write_atomic_private_report Err→Config(failed to write)；写后 load_mcp_servers 按名回读(未命中→以 input 构造；load Err→Ok(None))",
      "commands::mcp::upsert_mcp_server(state, name, input)->CoreEnvelope<McpServerMutationPayload>: state Mutex lock→CodexMutationGate::lock('updating an MCP server')→core::mcp::upsert_mcp_server→load_mcp_servers→payload{server,total,sourcePath}→CoreEnvelope→drop gate→unlock"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion",
    "Per-source residual notes remain in static_supplements; runtime scheduling, callback delivery and non-contract library internals do not by themselves require a new live IDA command task."
  ],
  "consumer_action": "implemented_in_OpenAiMami_repo: Exact live command references exist; behavioral equivalence and tests are not asserted.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::upsert_mcp_server: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: upsert_mcp_server: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。",
    "accepted_unknown: upsert_mcp_server /static_supplements/0/unresolved: [\"实际运行时回调及弹窗交互未对照，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/1/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/2/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\", \"后端对纯空白名称的最终持久化结果待核。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/3/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/4/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/5/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/6/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/7/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/8/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/9/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/10/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\", \"该字段类型错误的完整文本待核。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/11/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\", \"该字段缺失的完整错误字符串待核。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/12/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\", \"该字段类型错误的完整文本待核。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/13/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\", \"该字段缺失的完整错误字符串待核。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/14/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\", \"该字段类型错误的完整文本待核。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/15/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/16/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\", \"该字段类型错误的完整文本待核。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/17/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\", \"该字段缺失的完整错误字符串待核。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/18/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\", \"该字段类型错误的完整文本待核。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/19/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/20/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\", \"该字段类型错误的完整文本待核。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/21/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\", \"该字段缺失的完整错误字符串待核。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/22/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\", \"该字段类型错误的完整文本待核。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/23/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\", \"该字段缺失的完整错误字符串待核。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/24/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\", \"该字段类型错误的完整文本待核。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/25/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/26/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/27/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/28/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/29/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/30/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/31/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/32/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/33/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/34/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/35/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/36/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/37/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/38/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/39/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\", \"后续实际连接结果待核。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/40/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/41/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/42/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\", \"旧摘要第 57 行称插入空表，原始函数第 66–71、209 行显示先移除再按长度分支。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/43/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/44/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\", \"旧摘要第 57 行称插入空表，原始函数第 66–71、209 行显示先移除再按长度分支。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/45/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/46/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/47/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/48/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/49/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/50/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/51/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/52/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/53/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/54/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/55/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/56/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/57/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/58/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/59/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/60/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/61/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/62/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/63/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/64/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/65/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/66/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/67/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\", \"实际 IO 错误内容随原因变化。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/68/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\", \"实际 IO 错误内容随原因变化。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/69/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/70/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/71/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/72/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/73/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/74/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\", \"失败时临时文件的实际状态待核。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/75/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/76/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/77/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/78/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/79/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/80/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/81/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/82/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/83/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/84/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/85/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/86/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/87/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/88/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/89/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/90/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\", \"具体映射值错误文本待核。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/91/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\", \"具体映射值错误文本待核。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/92/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\", \"schemaVersion 具体值与 warnings 内容待核。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/93/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/94/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/95/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/96/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/97/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/98/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server /static_supplements/99/unresolved: [\"前端验收映射及运行时对照待补，dim6 留空。\"]",
    "accepted_unknown: upsert_mcp_server: Per-source residual notes remain in static_supplements; runtime scheduling, callback delivery and non-contract library internals do not by themselves require a new live IDA command task."
  ]
}
```

### write_client_debug_log

```json
{
  "command": "write_client_debug_log",
  "module": "supplementary",
  "request_keys": [
    "event"
  ],
  "args_validation": {
    "frontend_terminal_keys": [
      "event"
    ],
    "backend_request_keys": [
      "event"
    ],
    "previous_census_keys": [
      "event"
    ],
    "correction_kind": null,
    "typed_contract": {
      "args": {
        "event": "{level,source,message,stack?,windowLabel,href} (frontend gn/go; message/stack truncated by Gb())"
      }
    },
    "defaults": {
      "rate limit": "WM(level=='error') (frontend)",
      "tauri only": "isTauri guard (frontend)"
    }
  },
  "frontend_trigger": {
    "routes": [
      "shared-shell"
    ],
    "trigger": {
      "type": "启动 + window 事件 + console/IPC/React 错误 + 滞后定时器",
      "element": "应用主窗及 hotspot → 生命周期/错误/调用遥测",
      "i18n": []
    },
    "reachability": {
      "reachable": true,
      "mode": "auto_mount_or_effect",
      "basis": "入口 VM 注册事件并记启动；窗口错误、拒绝、console、gn 监控、React boundary、滞后定时器均进入 go→懒加载核心 invoke→write_client_debug_log。",
      "user_action": false,
      "automatic": true,
      "indirect": false
    },
    "guards": [
      "install guard Hb 防止重复挂监听",
      "只在 Tauri 且未超过日志速率限制时直发",
      "loop lag 仅可见且在设定范围内记录",
      "本命令绕开 IPC 自身观测，防递归"
    ],
    "terminal": {
      "dispatcher": "go 直接使用 Tauri 核心 invoke，Ve 同名包装及 vg case 不构成生产入口。",
      "wrapper": "Ve.writeClientDebugLog",
      "arg_keys": [
        "event"
      ]
    }
  },
  "dispatcher": {
    "entry_ea": "0x1008c08c0",
    "sites": [
      {
        "dispatcher_table_row": 40,
        "mode": "direct_closure",
        "site": "0x1008c3501",
        "target": "0x1008d3f60"
      }
    ],
    "interface_form": "dc@0x1008c3501→0x1008d3f60",
    "async_body_ea": null,
    "poll_body_eas": [],
    "async_body_eas": [],
    "poll_entry_eas": []
  },
  "owner_ea": [
    "0x100a1c9f0",
    "0x1008d3f60"
  ],
  "return_dto": {
    "shape": "Result<(),String>; frontend suppresses failures",
    "observed_contract": [
      "commands::debug_bundle::write_client_debug_log — 前端日志事件 IPC 包装：接收 9 字段 client log event（3 个 String + 若干 Option）→ platform::debug_log::write_client_event；唯一 caller = run dispatcher 闭包（[frontend] 事件）。无返回值语义。",
      "### 6.2 `write_client_debug_log`\n\n- dispatcher：`direct_closure`@0x1008c3501 → 闭包 0x1008d3f60 → `commands::debug_bundle::write_client_debug_log`@0x100a1c9f0 → `platform::debug_log::write_client_event`@0x1005bfa9a（B4）。\n- 入参：`event: ClientEvent{level, source, message, stack?, windowLabel, href}`（前端 `gn` / `go` 组装，`message` 与 `stack` 各有长度截断）。出参：`Result<(), String>`（**无 CoreEnvelope**）。\n- ⚠ 副作用：追加写客户端 debug 日志（`aimami-debug.log`，B4 debug_log 范围）；仅 Tauri 环境且经 error 级限流；前端对失败静默，并对该命令跳过 started/succeeded 日志以免递归。\n"
    ],
    "scope": "Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability"
  },
  "error_paths": {
    "transport": "Tauri argument/state decode errors where applicable reject; native CoreError is formatted to IPC String by the recorded wrapper; runtime delivery not tested",
    "observed": [
      "io 错误由 write_client_event 内部处理，本函数不返回 Result",
      "{\"wrapper\":\"write_client_event Err → String (frontend swallows)\",\"recursion\":\"'gn' bypasses logging for this command\"}"
    ]
  },
  "side_effects": [
    "写入 app 调试日志（platform::debug_log，B4 域）",
    "⚠ append to client debug log file (aimami-debug.log, B4 debug_log)",
    "commands::debug_bundle::write_client_debug_log — 前端日志事件 IPC 包装：接收 9 字段 client log event（3 个 String + 若干 Option）→ platform::debug_log::write_client_event；唯一 caller = run dispatcher 闭包（[frontend] 事件）。无返回值语义。"
  ],
  "terminus": {
    "owner_chain": [
      "dispatcher 闭包 0x1008d3f60 → commands::debug_bundle::write_client_debug_log@0x100a1c9f0 → platform::debug_log::write_client_event@0x1005bfa9a",
      "commands::debug_bundle::write_client_debug_log — 前端日志事件 IPC 包装：接收 9 字段 client log event（3 个 String + 若干 Option）→ platform::debug_log::write_client_event；唯一 caller = run dispatcher 闭包（[frontend] 事件）。无返回值语义。"
    ],
    "implementation_body_paths": [
      "<内部存储>",
      "<内部存储>"
    ],
    "scope": "Existing macOS app owner/body → recorded FS/DB/HTTP/process/UI/response/error leaves; no new binary analysis"
  },
  "remaining_boundaries": [
    "dim6 acceptance mapping and live App behavior not verified; no implementation gate promotion"
  ],
  "consumer_action": "not_yet_in_OpenAiMami_new_target: No exact command reference in the three scanned OpenAiMami trees; this is a new implementation/acceptance target, with no invented test path.; reverse_guided_six_dim_static_accepted_no_live_parity_claim",
  "accepted_unknowns": [
    "accepted_unknown: macos-arm64::write_client_debug_log: live_reference=false; static command contract supports the draft, but runtime callback delivery and live application parity have not been tested.",
    "accepted_unknown: write_client_debug_log: Command-level success/return shape; named nested DTOs are not a claim of complete field types/default/nullability；严格使用原文已给出的 shape/字段，未给出的嵌套类型、默认值和 nullability 保留未证明，不借用 Windows 补齐。"
  ]
}
```

## 消费验收与来源

逐命令静态验收条件见 [验收映射](NONRELAY-95-ACCEPTANCE-AND-GATE-CLOSURE-1.2.8.md)，版本边界见 [逻辑差异](DELTA-LOGIC-1.2.8.md)；当前门禁见 [gate-report](../gate-report.json)。本合同由同平台已封存合同及其评估指针生成；macOS 对应 FULL-CHAIN 分模块文档，Windows 对应 FULL-CHAIN、REGISTRATION-TABLE 与 windows-contract-summary。历史文档的早期候选状态不覆盖当前封存门禁。
