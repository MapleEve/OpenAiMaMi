# Windows 非 Relay 95 命令静态证据

## Confirmed
- Windows SOT 为 raw/binary/AiMaMi 1.2.8 win64.exe，39719936 字节，SHA-256 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546；实时 IDA 输入哈希与大小相同。
- 当前 IDA module 精确为 AiMaMi 1.2.8 win64.exe，server_health 为 ok，Hex-Rays ready；未更换、打开或重载任何 IDB。
- implementation-targets.txt 的 95 个唯一命令与 8 份 windows-x64/nonrelay-closure-batch-*.jsonl 一一对应，没有引入其它平台函数体。
- pseudocode/ 内 95 份真实 Hex-Rays C 输出均由当前 IDA 只读取得，requested_name 对应命令而 matched_function 保留实际名称。
- frontend/ 的十份输入文件全部来自 Windows 原始前端目录，source-provenance.json 记录来源与原始哈希；控制流新增 mutate_antigravity_accounts 的非 oauth action 分支。
- call-trees/ 保存原 Windows 闭包字段与证据指针，末端编码地址直接来自闭包链或 return_dto.encoder；语义路径不等同于完整机器直接调用图。
- IDB mutations=0，idb_save=0，目标 App 业务命令执行 0 次，真实外部写入 0 次。

## Inferred
- 静态命令闭包与前端 terminal_call 的相同命令名支持按命令关联协议，无法替代实际运行对照。
- 前端 enabled 表达式属于查询调度前置条件，其存在不表示参数一定合法或本地实现执行成功。
- Hex-Rays 的局部变量和类型是反编译恢复结果，不能作为原 Rust 源码局部变量名称证明。
- 同一函数体被命令清单引用只证明该闭包当前指向的实现；本包不声称相邻语义节点都是机器直接 call 指令。
- Windows stripped 函数名导致 Rust demangle 信号低，symbols 文件保留真实名称，行为证据由 pseudocode 与原闭包提供。
- 相同模块的查询缓存和重入限制可能减少重复分派；这些源码条件只对所引路径成立。

## Unknown
- dim6 保持 null，尚无真实 App 的视觉与交互对照证据，live_reference=false。
- 静态导出没有执行 OAuth 登录、导入、清理、进程终止或退出操作，运行成功率与错误时序仍未实测。
- 外部 HTTP 对端的内部处理和实时可用性没有由这些本地静态文件证明。
- 未对进程竞争、文件锁竞争和系统更新安装进行运行复现，静态错误分支不构成现场故障复现。
- 本包的分母为明确指定的 95 条非 Relay 命令，其它后台任务与受保护范围没有在此重新核验。
- confirmed-no-preflight 仅确认所引函数的具体直接分派路径，不把其它 UI 调用方可能存在的条件推断为不存在。

## Frontend preflight path audit
- confirmed-no-preflight: clean (frontend/beautified/index-DJKzTPVu.js:13164 - 所引 直接 IPC 包装函数 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: clean_catalog_ghost_threads (frontend/beautified/sessions-page-By5w-ORw.js:26759 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: clean_global_state_tmp_files (frontend/beautified/sessions-page-By5w-ORw.js:26738 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: clean_missing_rollout_rows (frontend/beautified/sessions-page-By5w-ORw.js:26752 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: clean_orphan_rollouts (frontend/beautified/sessions-page-By5w-ORw.js:26745 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: default_debug_bundle_file_name (frontend/beautified/maintenance-page-BoyTDgGe.js:539 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: delete_sessions (frontend/beautified/sessions-page-By5w-ORw.js:639 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: delete_skill_backup (frontend/beautified/skills-page-CTK5GA7a.js:123 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: detect_api_proxy_config (frontend/beautified/index-DJKzTPVu.js:42791 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: force_kill_codex (frontend/beautified/maintenance-page-BoyTDgGe.js:506 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: get_account_reset_credits (frontend/beautified/accounts-workspace-Bt7RzKS4.js:2371 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: get_autostart_state (frontend/beautified/settings-page-DxpcgZ06.js:144 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: get_device_id (frontend/beautified/index-DJKzTPVu.js:25388 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: get_hotspot_display (frontend/beautified/index-DJKzTPVu.js:13270 - 所引 直接 IPC 包装函数 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: get_hotspot_source (frontend/beautified/index-DJKzTPVu.js:13268 - 所引 直接 IPC 包装函数 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: get_image_compat (frontend/beautified/maintenance-page-BoyTDgGe.js:474 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: get_mystery_unlock_grants (frontend/beautified/index-DJKzTPVu.js:43813 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: get_system_info (frontend/beautified/index-DJKzTPVu.js:25388 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: graceful_restart_for_update (frontend/beautified/index-DJKzTPVu.js:24833 - 所引 直接 IPC 包装函数 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: has_notch (frontend/beautified/index-DJKzTPVu.js:13248 - 所引 直接 IPC 包装函数 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: import_accounts_from_file (frontend/beautified/accounts-workspace-Bt7RzKS4.js:1780 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: load_bootstrap_state (frontend/beautified/index-DJKzTPVu.js:13803 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: load_dashboard_analytics (frontend/beautified/index-DJKzTPVu.js:37085 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: open_path (frontend/beautified/index-DJKzTPVu.js:42993 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: quit_after_closing_router (frontend/beautified/index-DJKzTPVu.js:43604 - 所引 直接 IPC 包装函数 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: quit_keeping_router (frontend/beautified/index-DJKzTPVu.js:43612 - 所引 直接 IPC 包装函数 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: refresh_usage_snapshot (frontend/beautified/index-DJKzTPVu.js:13719 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: remove_accounts (frontend/beautified/accounts-workspace-Bt7RzKS4.js:7953 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: remove_mcp_server (frontend/beautified/mcp-page-BioiJvcb.js:159 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: remove_skill (frontend/beautified/skills-page-CTK5GA7a.js:96 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: restart_codex (frontend/beautified/maintenance-page-BoyTDgGe.js:526 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: restore_skill_backup (frontend/beautified/skills-page-CTK5GA7a.js:110 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: set_account_alias (frontend/beautified/accounts-workspace-Bt7RzKS4.js:7984 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: set_api_proxy_config (frontend/beautified/index-DJKzTPVu.js:42743 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: set_auto_switch (frontend/beautified/accounts-workspace-Bt7RzKS4.js:8132 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: set_autostart_enabled (frontend/beautified/settings-page-DxpcgZ06.js:146 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: set_hotspot_source (frontend/beautified/index-DJKzTPVu.js:13269 - 所引 直接 IPC 包装函数 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: set_image_compat (frontend/beautified/maintenance-page-BoyTDgGe.js:478 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: set_mcp_server_enabled (frontend/beautified/mcp-page-BioiJvcb.js:149 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: set_update_relaunch_reveal (frontend/beautified/index-DJKzTPVu.js:24754 - 所引 直接 IPC 包装函数 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: set_usage_refresh_interval (frontend/beautified/index-DJKzTPVu.js:24606 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: switch_account_and_restart_codex (frontend/beautified/accounts-workspace-Bt7RzKS4.js:7917 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: test_api_proxy_config (frontend/beautified/index-DJKzTPVu.js:42776 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: upload_debug_report (frontend/beautified/index-DJKzTPVu.js:29687 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
- confirmed-no-preflight: upsert_mcp_server (frontend/beautified/mcp-page-BioiJvcb.js:490 - 所引 query/mutation 回调 在该调用路径直接转交参数；该函数内没有调用前拒绝/提前返回条件，响应处理和输入规范化不算调用前校验；其它 UI 路径不据此外推。)
