# AiMaMi 1.2.8 Windows 生产注册表与 defined-only 分类

95 production = **54 tokio_wrapper + 41 dispatcher_direct**。entry 与 poll/body 地址均来自 Windows closure batch；不把 macOS owner 地址变换成 Windows 地址。12 defined-only 与 2 localStorage keys 不计入分母。

| command | Windows module | mode | entry VA | body / poll VA | source |
| --- | --- | --- | --- | --- | --- |
| begin_antigravity_oauth_login | antigravity | tokio_wrapper | 0x14095a050 | 0x14095a050 | nonrelay-closure-batch-antigravity-and-system-run-platform.jsonl:1 |
| begin_chatgpt_oauth_login | supplementary | tokio_wrapper | 0x140948c70 | 0x14089c320 | nonrelay-closure-batch-supplementary-and-exit-part2.jsonl:1 |
| cancel_antigravity_oauth_login | supplementary | dispatcher_direct | 0x14065d620 | 0x1407cbe60 | nonrelay-closure-batch-supplementary-and-exit-part2.jsonl:2 |
| cancel_chatgpt_oauth_login | supplementary | dispatcher_direct | 0x14065be20 | 0x1401699c0 | nonrelay-closure-batch-supplementary-and-exit-part2.jsonl:3 |
| check_update_installability | supplementary | dispatcher_direct | 0x1406665b0 | 0x140c0ed20 | nonrelay-closure-batch-supplementary-and-exit-part4.jsonl:1 |
| clean | supplementary | dispatcher_direct | 0x1407e3440 | 0x140ca5910 | nonrelay-closure-batch-supplementary-and-exit-part4.jsonl:2 |
| clean_catalog_ghost_threads | sessions-analytics-models | tokio_wrapper | 0x14096c200 | 0x14012bb40 | nonrelay-closure-batch-sessions-analytics-models-part1.jsonl:1 |
| clean_global_state_tmp_files | sessions-analytics-models | tokio_wrapper | 0x1409711e0 | 0x14012c3e0 | nonrelay-closure-batch-sessions-analytics-models-part1.jsonl:2 |
| clean_missing_rollout_rows | sessions-analytics-models | tokio_wrapper | 0x14096dca0 | 0x14012b2a0 | nonrelay-closure-batch-sessions-analytics-models-part1.jsonl:3 |
| clean_orphan_rollouts | sessions-analytics-models | tokio_wrapper | 0x14096f740 | 0x14012aa00 | nonrelay-closure-batch-sessions-analytics-models-part1.jsonl:4 |
| configure_auto_switch | system-run-platform | tokio_wrapper | 0x14093bab0 | 0x140133b20 | nonrelay-closure-batch-antigravity-and-system-run-platform.jsonl:2 |
| confirm_pending_auto_switch_and_restart_codex | system-run-platform | tokio_wrapper | 0x140995ec0 | 0x1400475c0 | nonrelay-closure-batch-antigravity-and-system-run-platform.jsonl:3 |
| default_debug_bundle_file_name | supplementary | dispatcher_direct | 0x140662ed0 | 0x140df4910 | nonrelay-closure-batch-supplementary-and-exit-part1.jsonl:11 |
| delete_sessions | sessions-analytics-models | tokio_wrapper | 0x14097af80 | 0x140138ea0 | nonrelay-closure-batch-sessions-analytics-models-part1.jsonl:5 |
| delete_skill_backup | supplementary | tokio_wrapper | 0x14097e670 | 0x140f19950 | nonrelay-closure-batch-supplementary-and-exit-part1.jsonl:1 |
| detect_api_proxy_config | system-run-platform | tokio_wrapper | 0x1409394a0 | 0x1401343a0 | nonrelay-closure-batch-antigravity-and-system-run-platform.jsonl:4 |
| dismiss_pending_auto_switch | supplementary | dispatcher_direct | 0x1406654e0 | 0x1407e01f0 | nonrelay-closure-batch-supplementary-and-exit-part3.jsonl:10 |
| export_accounts_to_file | accounts | tokio_wrapper | 0x1409472b0 | 0x14012da60 | nonrelay-closure-batch-accounts.jsonl:1 |
| export_debug_bundle | system-run-platform | tokio_wrapper | 0x1409945e0 | 0x1401978f0 | nonrelay-closure-batch-antigravity-and-system-run-platform.jsonl:5 |
| export_session_markdown | sessions-analytics-models | tokio_wrapper | 0x140969d90 | 0x140139ff0 | nonrelay-closure-batch-sessions-analytics-models-part1.jsonl:6 |
| export_sessions_batch | sessions-analytics-models | tokio_wrapper | 0x140974690 | 0x140139e50 | nonrelay-closure-batch-sessions-analytics-models-part1.jsonl:7 |
| focus_main_window | supplementary | dispatcher_direct | 0x14066d9d0 | 0x140171710 | nonrelay-closure-batch-supplementary-and-exit-part4.jsonl:3 |
| force_kill_codex | supplementary | dispatcher_direct | 0x14065b840 | 0x1407db680 | nonrelay-closure-batch-supplementary-and-exit-part4.jsonl:4 |
| get_account_reset_credit_history | accounts | tokio_wrapper | 0x14094b0f0 | 0x140132280 | nonrelay-closure-batch-accounts.jsonl:2 |
| get_account_reset_credits | accounts | tokio_wrapper | 0x14094da80 | 0x140131d80 | nonrelay-closure-batch-accounts.jsonl:3 |
| get_antigravity_applied_enhancements | supplementary | dispatcher_direct | 0x14065dd60 | 0x140f1f160 | nonrelay-closure-batch-supplementary-and-exit-part2.jsonl:4 |
| get_antigravity_local_usage | antigravity | tokio_wrapper | 0x140960f60 | 0x14012f1c0 | nonrelay-closure-batch-antigravity-and-system-run-platform.jsonl:6 |
| get_autostart_state | supplementary | dispatcher_direct | 0x14065ce90 | 0x140186000 | nonrelay-closure-batch-supplementary-and-exit-part3.jsonl:7 |
| get_codex_local_usage | sessions-analytics-models | tokio_wrapper | 0x1409ab3c0 | 0x14013aed0 | nonrelay-closure-batch-sessions-analytics-models-part2.jsonl:1 |
| get_device_id | supplementary | dispatcher_direct | 0x140664f40 | 0x1407da7f0 | nonrelay-closure-batch-supplementary-and-exit-part2.jsonl:6 |
| get_hotspot_display | system-run-platform | tokio_wrapper | 0x1409a5c80 | 0x1401352e0 | nonrelay-closure-batch-antigravity-and-system-run-platform.jsonl:7 |
| get_hotspot_source | supplementary | dispatcher_direct | 0x14066df30 | 0x1401718c0 | nonrelay-closure-batch-supplementary-and-exit-part4.jsonl:5 |
| get_image_compat | supplementary | dispatcher_direct | 0x14065b2f0 | 0x1402325e0 | nonrelay-closure-batch-supplementary-and-exit-part3.jsonl:1 |
| get_mystery_unlock_grants | supplementary | dispatcher_direct | 0x1406642f0 | 0x1407df190 | nonrelay-closure-batch-supplementary-and-exit-part2.jsonl:10 |
| get_notification_client_state | supplementary | dispatcher_direct | 0x140663680 | 0x1407e14c0 | nonrelay-closure-batch-supplementary-and-exit-part2.jsonl:12 |
| get_or_create_remote_device_secret | supplementary | dispatcher_direct | 0x1407e25d0 | 0x1407e25d0 | nonrelay-closure-batch-supplementary-and-exit-part2.jsonl:7 |
| get_system_info | supplementary | dispatcher_direct | 0x1406631c0 | 0x1407dac40 | nonrelay-closure-batch-supplementary-and-exit-part2.jsonl:13 |
| get_usage_refresh_all_accounts | supplementary | dispatcher_direct | 0x1406679d0 | 0x1407e1a80 | nonrelay-closure-batch-supplementary-and-exit-part3.jsonl:3 |
| get_usage_refresh_interval | supplementary | dispatcher_direct | 0x140668850 | 0x1407df5e0 | nonrelay-closure-batch-supplementary-and-exit-part3.jsonl:4 |
| graceful_restart_for_update | supplementary | dispatcher_direct | 0x140666fa0 | 0x1407e0620 | nonrelay-closure-batch-supplementary-and-exit-part4.jsonl:6 |
| has_notch | supplementary | dispatcher_direct | 0x14066e4a0 | 0x1401739b0 | nonrelay-closure-batch-supplementary-and-exit-part4.jsonl:7 |
| hotspot_ready | supplementary | dispatcher_direct | 0x14066d470 | 0x1401714b0 | nonrelay-closure-batch-supplementary-and-exit-part4.jsonl:8 |
| import_account_token | accounts | tokio_wrapper | 0x1409401a0 | 0x1401314a0 | nonrelay-closure-batch-accounts.jsonl:4 |
| import_accounts_from_file | accounts | tokio_wrapper | 0x1409436b0 | 0x14012e3f0 | nonrelay-closure-batch-accounts.jsonl:5 |
| import_remote_device_secret_if_empty | supplementary | dispatcher_direct | 0x140664890 | 0x1407e2f80 | nonrelay-closure-batch-supplementary-and-exit-part2.jsonl:8 |
| import_skill | supplementary | tokio_wrapper | 0x140986240 | 0x140f15920 | nonrelay-closure-batch-supplementary-and-exit-part1.jsonl:2 |
| inspect_session_index_health | sessions-analytics-models | tokio_wrapper | 0x140972c80 | 0x14019a1e0 | nonrelay-closure-batch-sessions-analytics-models-part1.jsonl:8 |
| load_antigravity_accounts | antigravity | tokio_wrapper | 0x14098ce40 | 0x14012ebb0 | nonrelay-closure-batch-antigravity-and-system-run-platform.jsonl:8 |
| load_bootstrap_state | supplementary | dispatcher_direct | 0x140666010 | 0x1407dc5e0 | nonrelay-closure-batch-supplementary-and-exit-part2.jsonl:9 |
| load_dashboard_analytics | sessions-analytics-models | tokio_wrapper | 0x1409b2170 | 0x14019a4e0 | nonrelay-closure-batch-sessions-analytics-models-part2.jsonl:2 |
| load_installed_skills | supplementary | tokio_wrapper | 0x14098a8f0 | 0x140f1c6e0 | nonrelay-closure-batch-supplementary-and-exit-part1.jsonl:3 |
| load_mcp_servers | supplementary | dispatcher_direct | 0x14016a280 | 0x14016a280 | nonrelay-closure-batch-supplementary-and-exit-part1.jsonl:7 |
| load_pending_auto_switch | supplementary | dispatcher_direct | 0x140665a70 | 0x1407dce70 | nonrelay-closure-batch-supplementary-and-exit-part3.jsonl:9 |
| load_quota_history | sessions-analytics-models | tokio_wrapper | 0x1409a7f10 | 0x14013a9e0 | nonrelay-closure-batch-sessions-analytics-models-part2.jsonl:3 |
| load_runtime_display_snapshot | supplementary | dispatcher_direct | 0x14065c290 | 0x140179460 | nonrelay-closure-batch-supplementary-and-exit-part4.jsonl:9 |
| load_session_messages | sessions-analytics-models | tokio_wrapper | 0x140978cc0 | 0x14019a000 | nonrelay-closure-batch-sessions-analytics-models-part2.jsonl:4 |
| load_sessions | sessions-analytics-models | tokio_wrapper | 0x14097cc60 | 0x140199e90 | nonrelay-closure-batch-sessions-analytics-models-part2.jsonl:5 |
| load_skill_backups | supplementary | tokio_wrapper | 0x140988b20 | 0x140f178d0 | nonrelay-closure-batch-supplementary-and-exit-part1.jsonl:4 |
| load_snapshot | accounts | tokio_wrapper | 0x140957e30 | 0x1401355a0 | nonrelay-closure-batch-accounts.jsonl:6 |
| load_thread_analytics | sessions-analytics-models | tokio_wrapper | 0x1409b0700 | 0x14019a350 | nonrelay-closure-batch-sessions-analytics-models-part2.jsonl:6 |
| load_thread_analytics_detail | sessions-analytics-models | tokio_wrapper | 0x1409ac750 | 0x14019a650 | nonrelay-closure-batch-sessions-analytics-models-part2.jsonl:7 |
| merge_mystery_unlock_grants | supplementary | dispatcher_direct | 0x140663c20 | 0x1407e06a0 | nonrelay-closure-batch-supplementary-and-exit-part2.jsonl:11 |
| migrate_session_worktree | sessions-analytics-models | tokio_wrapper | 0x140967fe0 | 0x14013a100 | nonrelay-closure-batch-sessions-analytics-models-part1.jsonl:9 |
| mutate_antigravity_accounts | antigravity | tokio_wrapper | 0x14095f740 | 0x14012f3d0 | nonrelay-closure-batch-antigravity-and-system-run-platform.jsonl:9 |
| open_path | supplementary | dispatcher_direct | 0x1407e38b0 | 0x1407e38b0 | nonrelay-closure-batch-supplementary-and-exit-part4.jsonl:10 |
| preview_account_import | accounts | tokio_wrapper | 0x140945c80 | 0x14012d260 | nonrelay-closure-batch-accounts.jsonl:7 |
| preview_account_token_import | accounts | tokio_wrapper | 0x140942570 | 0x140131a30 | nonrelay-closure-batch-accounts.jsonl:8 |
| quit_after_closing_router | shared-exit | tokio_wrapper | 0x140991380 | 0x140198570 | nonrelay-closure-batch-supplementary-and-exit-part3.jsonl:11 |
| quit_keeping_router | shared-exit | dispatcher_direct | 0x140661810 | 0x14016e760 | nonrelay-closure-batch-supplementary-and-exit-part3.jsonl:12 |
| refresh_single_account_usage | accounts | tokio_wrapper | 0x140954950 | 0x140136160 | nonrelay-closure-batch-accounts.jsonl:9 |
| refresh_usage_snapshot | accounts | tokio_wrapper | 0x140956450 | 0x140199cd0 | nonrelay-closure-batch-accounts.jsonl:10 |
| remove_accounts | accounts | tokio_wrapper | 0x140950860 | 0x140135af0 | nonrelay-closure-batch-accounts.jsonl:11 |
| remove_mcp_server | supplementary | dispatcher_direct | 0x14065e920 | 0x14016aaa0 | nonrelay-closure-batch-supplementary-and-exit-part1.jsonl:8 |
| remove_skill | supplementary | tokio_wrapper | 0x140983950 | 0x140f16e80 | nonrelay-closure-batch-supplementary-and-exit-part1.jsonl:5 |
| rename_session | sessions-analytics-models | tokio_wrapper | 0x140965ca0 | 0x140138990 | nonrelay-closure-batch-sessions-analytics-models-part1.jsonl:10 |
| restart_codex | system-run-platform | tokio_wrapper | 0x140997fa0 | 0x1401330e0 | nonrelay-closure-batch-antigravity-and-system-run-platform.jsonl:10 |
| restore_skill_backup | supplementary | tokio_wrapper | 0x140981070 | 0x140f1afc0 | nonrelay-closure-batch-supplementary-and-exit-part1.jsonl:6 |
| search_sessions | sessions-analytics-models | tokio_wrapper | 0x140976df0 | 0x140139610 | nonrelay-closure-batch-sessions-analytics-models-part2.jsonl:8 |
| set_account_alias | accounts | tokio_wrapper | 0x14094ede0 | 0x140130ac0 | nonrelay-closure-batch-accounts.jsonl:12 |
| set_api_proxy_config | supplementary | dispatcher_direct | 0x140659ee0 | 0x1407dc8f0 | nonrelay-closure-batch-supplementary-and-exit-part4.jsonl:12 |
| set_auto_switch | system-run-platform | tokio_wrapper | 0x14093d5f0 | 0x1401335c0 | nonrelay-closure-batch-antigravity-and-system-run-platform.jsonl:11 |
| set_autostart_enabled | supplementary | dispatcher_direct | 0x14065c590 | 0x140186440 | nonrelay-closure-batch-supplementary-and-exit-part3.jsonl:8 |
| set_dashboard_analytics_active | sessions-analytics-models | dispatcher_direct | 0x14066ea10 | 0x140218e60 | nonrelay-closure-batch-sessions-analytics-models-part2.jsonl:9 |
| set_hotspot_source | system-run-platform | tokio_wrapper | 0x1409a6ce0 | 0x140134a90 | nonrelay-closure-batch-antigravity-and-system-run-platform.jsonl:12 |
| set_image_compat | supplementary | dispatcher_direct | 0x14065ac10 | 0x1407dbf70 | nonrelay-closure-batch-supplementary-and-exit-part3.jsonl:2 |
| set_mcp_server_enabled | supplementary | dispatcher_direct | 0x14065f070 | 0x14016ce80 | nonrelay-closure-batch-supplementary-and-exit-part1.jsonl:9 |
| set_session_archived | sessions-analytics-models | tokio_wrapper | 0x140963d90 | 0x140139820 | nonrelay-closure-batch-sessions-analytics-models-part2.jsonl:10 |
| set_update_relaunch_reveal | supplementary | dispatcher_direct | 0x140666a60 | 0x140c0dc30 | nonrelay-closure-batch-supplementary-and-exit-part4.jsonl:11 |
| set_usage_refresh_all_accounts | supplementary | dispatcher_direct | 0x140667330 | 0x1407e1df0 | nonrelay-closure-batch-supplementary-and-exit-part3.jsonl:5 |
| set_usage_refresh_interval | supplementary | dispatcher_direct | 0x140667f60 | 0x1407df880 | nonrelay-closure-batch-supplementary-and-exit-part3.jsonl:6 |
| switch_account_and_restart_codex | supplementary | tokio_wrapper | 0x1409527e0 | 0x14017bb50 | nonrelay-closure-batch-supplementary-and-exit-part2.jsonl:5 |
| test_api_proxy_config | system-run-platform | tokio_wrapper | 0x14093a600 | 0x140134090 | nonrelay-closure-batch-antigravity-and-system-run-platform.jsonl:13 |
| upload_debug_report | supplementary | tokio_wrapper | 0x1409b4030 | 0x1409b85e0 | nonrelay-closure-batch-supplementary-and-exit-part1.jsonl:12 |
| upsert_mcp_server | supplementary | dispatcher_direct | 0x14065f9d0 | 0x14016b840 | nonrelay-closure-batch-supplementary-and-exit-part1.jsonl:10 |
| write_client_debug_log | supplementary | dispatcher_direct | 0x140662b10 | 0x140f1f2b0 | nonrelay-closure-batch-supplementary-and-exit-part1.jsonl:13 |

## 12 defined-only（共享前端定义分类）

| name | classification |
| --- | --- |
| apply_custom_instruction | defined-only；非生产 invoke，不作为 Windows 原生已注册证明 |
| clear_custom_instruction_block | defined-only；非生产 invoke，不作为 Windows 原生已注册证明 |
| confirm_pending_auto_switch | defined-only；非生产 invoke，不作为 Windows 原生已注册证明 |
| diagnose | defined-only；非生产 invoke，不作为 Windows 原生已注册证明 |
| export_thread_statistics | defined-only；非生产 invoke，不作为 Windows 原生已注册证明 |
| load_custom_instruction_state | defined-only；非生产 invoke，不作为 Windows 原生已注册证明 |
| logout | defined-only；非生产 invoke，不作为 Windows 原生已注册证明 |
| preview_custom_instruction_apply | defined-only；非生产 invoke，不作为 Windows 原生已注册证明 |
| rebuild_registry | defined-only；非生产 invoke，不作为 Windows 原生已注册证明 |
| rollback_custom_instruction | defined-only；非生产 invoke，不作为 Windows 原生已注册证明 |
| <审计会话>mon_once | defined-only；非生产 invoke，不作为 Windows 原生已注册证明 |
| switch_account | defined-only；非生产 invoke，不作为 Windows 原生已注册证明 |

## 2 localStorage keys

| key | classification |
| --- | --- |
| custom_instructions_entry_enabled | browser localStorage；不是 native command |
| recharge_entry_enabled | browser localStorage；不是 native command |

`custom_instructions×5 true_gap`：apply_custom_instruction、clear_custom_instruction_block、load_custom_instruction_state、preview_custom_instruction_apply、rollback_custom_instruction。保持缺口，不把 defined-only 包装成 production。
