# AiMaMi 1.2.8 基线终稿 — 非 Relay 双平台静态收口

> 当前发布口径：仅 1.2.8 非 Relay 的 95 个生产命令，双平台各 95/95 静态合同闭合。最终 Phase 4 Tier-5 对该范围的 `consumerStartReady=true`、`strictImplementationUse=true`、`readyToImplement=true`、`implementation_use=true`、`gate_accepted=true`，dim6=`PASS_STATIC_ACCEPTANCE_MAPPING`。`full_leaf_100=false`、`live_reference=false`、`runtime_tests_executed=false`、`fullAppCoverageStatus="not-full-app"`；Relay out-of-scope，`custom_instructions×5` 是 true gap，禁止实现。下文早期 false 门禁、旧 IDB 大小与待复核描述是源文档历史检查点；后续晋级只覆盖上述 95 命令，不抹去历史失败或扩大范围。脱敏文本与原始文件字节不同；文中原始大小/哈希仅标识源证据，不能用于校验脱敏副本。引用的 data/pointers/reviews 等未随白名单发布的文件仅作内部来源说明。

当前范围是 AiMaMi 1.2.8 非 Relay 的 **95 个生产命令**：macOS 95/95、Windows 95/95 `CLOSED_STATIC`。这是命令级静态合同收口，不等于 full-app/source-level 100% 或逐叶最高放行。

macOS 目录历史命名 `macos-arm64`，本证据实际为 Universal Mach-O 的 **x86_64 IDA slice**：`88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f`，76,645,312 B。Windows 独立证据为 **PE32+ x64**：`20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546`，39,719,936 B。禁止跨平台外推。

共享前端 49 assets；同一前端入口宇宙 94 primary + 1 supplementary。保留 12 defined-only 与 2 localStorage keys 的分类，不纳入 95 分母。`custom_instructions×5 true_gap` 保持，禁止据此宣称原生合同已存在。Relay 依 `scope-amendment-128.json` 排除，其历史材料保持原样；原 voice/audio/capture/runtime-settings/trigger-listener 排除范围不变。

`dim6=BLANK/null`、`live_reference=false`；`consumerStartReady=false`、`strictImplementationUse=false`、`readyToImplement=false`、`implementation_use=false`、`gate_accepted=false`、`full_leaf_100=false`。没有运行 App，没有验收映射或真机一致性结论。历史非命令/后台函数叶子不在 95 命令分母内，不因本次收口宣称全闭合。

接管来源：`<审计会话>`，session `<审计会话>`，run `<审计会话>`，machine `<本地机器>`，task `<审计会话>`。Phase 3-B 独立复核 `reviews/AGENT.md` 与 `reviews/CROSS-REVIEW.md` 仍待执行；本轮不改 `reviews/*`，既有历史 approve 不能代替本轮复核。

Windows Phase 2 回执验证：186/186 EAs 写回并保存，失败 0、readback mismatch 0；79 moved + 107 already in `/codexmate_lib`，`vibe_count=0`。快照 976,783,671 B，source/snapshot MD5 均 `d38eb96de5f65dfd7977bfab8b5cd27d`；保存后 IDB **999,622,967 B**，回执 `idb_save.ok=true`。这些是已核哈希的 Phase 2 回执事实，本轮零 IDA 调用、零 IDB 改动、零 idb_save；不伪称本轮重验了 live IDB。

## 覆盖与证据层次

| dimension | macOS | Windows |
| --- | --- | --- |
| production nonrelay | 95/95 CLOSED_STATIC | 95/95 CLOSED_STATIC（Phase 1 8 batches） |
| shared frontend | 49 assets; 94+1 production entries | 共享前端，仅引用前端，不替代 backend |
| defined-only / localStorage | 12 / 2（分母外） | 相同共享前端分类，不自动证明 Windows 注册 |
| IDB writeback | 本轮不改；原生证据见 macOS reconciled | 186/186; /codexmate_lib; vibe_count=0; saved 999622967 B |
| Phase 0 Windows reconcile | 不适用 | 0/95 历史状态保留原件，由 Phase 1 取代当前合同闭合数 |
| implementation gates | all false | all false |

## 范围与交付位置

消费者入口为 `audits/macos-1.2.8-baseline/` 与 `audits/windows-1.2.8-baseline/`。Windows FULL-CHAIN/REGISTRATION/interface 95 行及双端 SYSTEM-DIFF、pointers、manifest、gate、task-plan、ledger 已同步。两份 INDEX 各在自身 scope 追加，原历史前缀不改。行动表只追加 95 行，不覆盖历史。

本次关闭陈旧 ① Windows 零证据与 ⑤ Relay 877/1039 当前 blocker：①被后续同平台静态闭合及 IDB receipt 取代；⑤依范围裁决排除且原件不变。原 841-root / 7,114 leaf 等后台统计为历史不同分母，不把 95 命令闭合扩成全函数闭合。

## 95 命令逐键核对

| command | macOS module | macOS | Windows module | Windows | OpenAiMami action |
| --- | --- | --- | --- | --- | --- |
| begin_antigravity_oauth_login | antigravity | CLOSED_STATIC | antigravity | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| begin_chatgpt_oauth_login | accounts | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| cancel_antigravity_oauth_login | antigravity | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| cancel_chatgpt_oauth_login | accounts | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| check_update_installability | system-run-platform | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| clean | system-run-platform | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| clean_catalog_ghost_threads | sessions-analytics-models | CLOSED_STATIC | sessions-analytics-models | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| clean_global_state_tmp_files | sessions-analytics-models | CLOSED_STATIC | sessions-analytics-models | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| clean_missing_rollout_rows | sessions-analytics-models | CLOSED_STATIC | sessions-analytics-models | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| clean_orphan_rollouts | sessions-analytics-models | CLOSED_STATIC | sessions-analytics-models | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| configure_auto_switch | accounts | CLOSED_STATIC | system-run-platform | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| confirm_pending_auto_switch_and_restart_codex | system-run-platform | CLOSED_STATIC | system-run-platform | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| default_debug_bundle_file_name | supplementary | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| delete_sessions | sessions-analytics-models | CLOSED_STATIC | sessions-analytics-models | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| delete_skill_backup | supplementary | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| detect_api_proxy_config | accounts | CLOSED_STATIC | system-run-platform | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| dismiss_pending_auto_switch | system-run-platform | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| export_accounts_to_file | accounts | CLOSED_STATIC | accounts | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| export_debug_bundle | supplementary | CLOSED_STATIC | system-run-platform | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| export_session_markdown | sessions-analytics-models | CLOSED_STATIC | sessions-analytics-models | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| export_sessions_batch | sessions-analytics-models | CLOSED_STATIC | sessions-analytics-models | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| focus_main_window | system-run-platform | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| force_kill_codex | system-run-platform | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| get_account_reset_credit_history | accounts | CLOSED_STATIC | accounts | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| get_account_reset_credits | accounts | CLOSED_STATIC | accounts | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| get_antigravity_applied_enhancements | antigravity | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| get_antigravity_local_usage | antigravity | CLOSED_STATIC | antigravity | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| get_autostart_state | supplementary | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| get_codex_local_usage | sessions-analytics-models | CLOSED_STATIC | sessions-analytics-models | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| get_device_id | system-run-platform | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| get_hotspot_display | system-run-platform | CLOSED_STATIC | system-run-platform | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| get_hotspot_source | system-run-platform | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| get_image_compat | system-run-platform | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| get_mystery_unlock_grants | system-run-platform | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| get_notification_client_state | system-run-platform | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| get_or_create_remote_device_secret | system-run-platform | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| get_system_info | system-run-platform | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| get_usage_refresh_all_accounts | system-run-platform | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| get_usage_refresh_interval | system-run-platform | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| graceful_restart_for_update | system-run-platform | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| has_notch | system-run-platform | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| hotspot_ready | system-run-platform | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| import_account_token | accounts | CLOSED_STATIC | accounts | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| import_accounts_from_file | accounts | CLOSED_STATIC | accounts | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| import_remote_device_secret_if_empty | system-run-platform | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| import_skill | supplementary | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| inspect_session_index_health | sessions-analytics-models | CLOSED_STATIC | sessions-analytics-models | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| load_antigravity_accounts | antigravity | CLOSED_STATIC | antigravity | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| load_bootstrap_state | system-run-platform | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| load_dashboard_analytics | sessions-analytics-models | CLOSED_STATIC | sessions-analytics-models | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| load_installed_skills | supplementary | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| load_mcp_servers | supplementary | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| load_pending_auto_switch | system-run-platform | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| load_quota_history | accounts | CLOSED_STATIC | sessions-analytics-models | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| load_runtime_display_snapshot | accounts | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| load_session_messages | sessions-analytics-models | CLOSED_STATIC | sessions-analytics-models | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| load_sessions | sessions-analytics-models | CLOSED_STATIC | sessions-analytics-models | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| load_skill_backups | supplementary | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| load_snapshot | accounts | CLOSED_STATIC | accounts | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| load_thread_analytics | sessions-analytics-models | CLOSED_STATIC | sessions-analytics-models | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| load_thread_analytics_detail | sessions-analytics-models | CLOSED_STATIC | sessions-analytics-models | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| merge_mystery_unlock_grants | system-run-platform | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| migrate_session_worktree | sessions-analytics-models | CLOSED_STATIC | sessions-analytics-models | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| mutate_antigravity_accounts | antigravity | CLOSED_STATIC | antigravity | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| open_path | system-run-platform | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| preview_account_import | accounts | CLOSED_STATIC | accounts | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| preview_account_token_import | accounts | CLOSED_STATIC | accounts | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| quit_after_closing_router | system-run-platform | CLOSED_STATIC | shared-exit | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| quit_keeping_router | system-run-platform | CLOSED_STATIC | shared-exit | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| refresh_single_account_usage | accounts | CLOSED_STATIC | accounts | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| refresh_usage_snapshot | accounts | CLOSED_STATIC | accounts | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| remove_accounts | accounts | CLOSED_STATIC | accounts | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| remove_mcp_server | supplementary | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| remove_skill | supplementary | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| rename_session | sessions-analytics-models | CLOSED_STATIC | sessions-analytics-models | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| restart_codex | system-run-platform | CLOSED_STATIC | system-run-platform | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| restore_skill_backup | supplementary | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| search_sessions | sessions-analytics-models | CLOSED_STATIC | sessions-analytics-models | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| set_account_alias | accounts | CLOSED_STATIC | accounts | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| set_api_proxy_config | system-run-platform | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| set_auto_switch | accounts | CLOSED_STATIC | system-run-platform | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| set_autostart_enabled | supplementary | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| set_dashboard_analytics_active | supplementary | CLOSED_STATIC | sessions-analytics-models | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| set_hotspot_source | system-run-platform | CLOSED_STATIC | system-run-platform | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| set_image_compat | system-run-platform | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| set_mcp_server_enabled | supplementary | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| set_session_archived | sessions-analytics-models | CLOSED_STATIC | sessions-analytics-models | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| set_update_relaunch_reveal | system-run-platform | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| set_usage_refresh_all_accounts | system-run-platform | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| set_usage_refresh_interval | system-run-platform | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| switch_account_and_restart_codex | accounts | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| test_api_proxy_config | accounts | CLOSED_STATIC | system-run-platform | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| upload_debug_report | supplementary | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| upsert_mcp_server | supplementary | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |
| write_client_debug_log | supplementary | CLOSED_STATIC | supplementary | CLOSED_STATIC | contract evidence; Phase 3-B review pending; gates false |

## 官方 verifier 原样结果

### macos 官方 gate

```sh
python3 <本地路径>/.gemini/config/skills/rust-reverse-pipeline/scripts/verify_reverse_gate.py --evidence <内部存储>/internal-reverse/audits/macos-1.2.8-baseline --scope full-app --implementation-targets <内部存储>/intermediate/aimami/1.2.8/nonrelay-95-targets.txt --out <内部存储>/intermediate/aimami/1.2.8/gate-verify-mac-raw.json
```

结果：`fail`；exit `1`；失败 231 项。报告检查的是执行时、更新前 manifest `279400a4d6574ca97ac1bb7cb2c560cff82ffba006b6e92e2e09164a350e5afd`，不声称最终消费文档通过 gate。

失败类别：`required-file-missing-or-empty` ×12, `required-file-missing` ×6, `version-baseline-binary-sha-missing` ×1, `manifest-json-missing-keys` ×1, `manifest-json-scope-mismatch` ×1, `manifest-json-binary-format-invalid` ×1, `manifest-json-implementation-targets-empty` ×1, `required-stage-missing-ok` ×12, `evidence-md-too-small` ×1, `evidence-section-missing` ×3, `ipc-contracts-empty` ×1, `frontend-control-flow-missing` ×95, `call-tree-missing` ×95, `interfaces-empty` ×1。核心原因是 audit conclusion bundle 与 pipeline-run bundle schema/文件要求不匹配；不把这种结构性失败改写成命令级无证据，也不据静态闭合覆盖失败结果。

原始 JSON：`<内部存储>/intermediate/aimami/1.2.8/gate-verify-mac-raw.json`，50934 B，SHA-256 `1b3fa481bd91eaa0b368a190b8b9cc6ba2ce5d3389f6767542b68f6a2f863e34`。原文输出、完整失败条目和 prewrite matrices 只留在外部 `phase3a-closeout-report.json`，结论区不复制运行日志或原始 gate JSON。

### windows 官方 gate

```sh
python3 <本地路径>/.gemini/config/skills/rust-reverse-pipeline/scripts/verify_reverse_gate.py --evidence <内部存储>/internal-reverse/audits/windows-1.2.8-baseline --scope full-app --implementation-targets <内部存储>/intermediate/aimami/1.2.8/nonrelay-95-targets.txt --out <内部存储>/intermediate/aimami/1.2.8/gate-verify-win-raw.json
```

结果：`fail`；exit `1`；失败 231 项。报告检查的是执行时、更新前 manifest `af5079ea6f146befdaca11aebdf43688a4b9b525293bf0a9c01029512b1d5bd9`，不声称最终消费文档通过 gate。

失败类别：`required-file-missing-or-empty` ×12, `required-file-missing` ×6, `version-baseline-binary-sha-missing` ×1, `manifest-json-missing-keys` ×1, `manifest-json-scope-mismatch` ×1, `manifest-json-binary-format-invalid` ×1, `manifest-json-implementation-targets-empty` ×1, `required-stage-missing-ok` ×12, `evidence-md-too-small` ×1, `evidence-section-missing` ×3, `ipc-contracts-empty` ×1, `frontend-control-flow-missing` ×95, `call-tree-missing` ×95, `interfaces-empty` ×1。核心原因是 audit conclusion bundle 与 pipeline-run bundle schema/文件要求不匹配；不把这种结构性失败改写成命令级无证据，也不据静态闭合覆盖失败结果。

原始 JSON：`<内部存储>/intermediate/aimami/1.2.8/gate-verify-win-raw.json`，50520 B，SHA-256 `f1108fe9e066f6906892a9472b19eb641dc8e481cffa3f0f3a09365467620831`。原文输出、完整失败条目和 prewrite matrices 只留在外部 `phase3a-closeout-report.json`，结论区不复制运行日志或原始 gate JSON。


## Phase 4 — Tier-5 non-Relay 95 双平台晋级

用户原话：「补齐至少要到第 5 档。」（2026-12-31T10:01:04Z）；`<审计会话>`；session `<审计会话>`；run `<审计会话>`；task `<审计会话>`。

Canonical macOS / Windows bundles：`audits/macos-1.2.8-baseline/`、`audits/windows-1.2.8-baseline/`；两端各 95/95 通过同平台官方 feature verifier + dim6 静态 OpenAiMami 验收映射，状态 `GATE_ACCEPTED_NONRELAY_95_DUAL_PLATFORM_128`；consumerStartReady=true、strictImplementationUse=true、readyToImplement=true、implementation_use=true、gate_accepted=true，dim6=`PASS_STATIC_ACCEPTANCE_MAPPING`。

Phase 4 Tier-5 supersedes “当前不得实现” for exactly the 95 non-Relay commands under `allowedImplementationMode: reverse_guided_six_dim_static_accepted_no_live_parity_claim`。两端 `data/task-plan.json` 三档队列均为完整排序 95 项；custom_instructions×5 仍 `do_not_implement: true_gap_no_backend_handler`，Relay 依 `scope-amendment-128.json` 排除。

`full_leaf_100=false`、`full_leaf_100_definition_v2=false`、`live_reference=false`、`overall_done=false`、`fullAppCoverageStatus=not-full-app`、`runtime_tests_executed=false`。历史后台叶子不在 95 命令分母；54 existing / 41 new OpenAiMami 仅静态名称与验收映射；`independent_review_status=awaiting_p4c`，4-C 对抗审查尚待进行。输入 eval 中先审查再晋级的候选阶段说明保留为历史，本轮按显式 Phase 4-B 指令执行晋级。

官方 macOS PASS：`intermediate/aimami/1.2.8/gate-verify-mac-nonrelay95-pass.json` SHA-256 `054a6f0c1a6a49182ae2bb2d881ec5230dc50462df796c7ec0fc8d55a6ed55a2`；Windows PASS：`intermediate/aimami/1.2.8/gate-verify-win-nonrelay95-pass.json` SHA-256 `18007d5bd3a3e36b50cbf4fbab54b54e33228df57eb738afeadc8f6de08336e0`；两端 exit=0、failures=0、warnings=0、pseudocodeCount=95。

dim6 矩阵 `intermediate/aimami/1.2.8/nonrelay-95-dim6-acceptance.json` SHA-256 `366c06494be75395fb15bb473146cb35861d87161c2426ee381524a577d4b390`；eval SHA-256 `370f0b7de150b427c7d1747eb68960600f07229bc46e8df3616a8c8d4fe9a6a1`。两端各 `logic/NONRELAY-95-ACCEPTANCE-AND-GATE-CLOSURE-1.2.8.md` 包含 95 行映射。
