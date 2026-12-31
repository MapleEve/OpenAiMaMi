# AI 交接 — 1.2.8 windows 非 Relay 95 命令

当前封存状态：Phase 4 Tier-5，独立审查 **APPROVE**（`independent_review_status="approved"`）。仅对 95 个非 Relay 生产命令（macOS 95 + Windows 95 个平台结果），`consumerStartReady=true`、`strictImplementationUse=true`、`readyToImplement=true`、`implementation_use=true`、`gate_accepted=true`；`dim6="PASS_STATIC_ACCEPTANCE_MAPPING"`。授权模式为 `reverse_guided_six_dim_static_accepted_no_live_parity_claim`。

`full_leaf_100=false`、`full_leaf_100_definition_v2=false`、`live_reference=false`、`runtime_tests_executed=false`、`fullAppCoverageStatus="not-full-app"`。静态验收草案不代表已执行测试、真机一致性或全 App 完成。`custom_instructions×5` 仍为 `do_not_implement`（`true_gap_no_backend_handler`）；Relay excluded，voice/audio/capture/runtime-settings/trigger-listener 原排除面不变。禁止跨平台补齐字段、错误、OS 行为或嵌套 DTO 的未证明默认值与 nullability。

阅读顺序：[消费者合同](logic/CONSUMER-CONTRACT-1.2.8.md) → [版本逻辑差异](logic/DELTA-LOGIC-1.2.8.md) → [数据摘要](data/summary.json)。当前状态以本目录 `gate-report.json` 为准。

## 历史 Phase 3 静态闭合记录（不代表当前门禁）

以下原始 false/BLANK、未授予实现门及待审说明已被文首 Phase 4 封存状态取代；静态验收映射不等于已跑 App。

# AI 交接 — Windows 1.2.8 非 Relay 95 命令

当前范围是 AiMaMi 1.2.8 非 Relay 的 **95 个生产命令**：macOS 95/95、Windows 95/95 `CLOSED_STATIC`。这是命令级静态合同收口，不等于 full-app/source-level 100% 或逐叶最高放行。

macOS 目录历史命名 `macos-arm64`，本证据实际为 Universal Mach-O 的 **x86_64 IDA slice**：`88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f`，76,645,312 B。Windows 独立证据为 **PE32+ x64**：`20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546`，39,719,936 B。禁止跨平台外推。

共享前端 49 assets；同一前端入口宇宙 94 primary + 1 supplementary。保留 12 defined-only 与 2 localStorage keys 的分类，不纳入 95 分母。`custom_instructions×5 true_gap` 保持，禁止据此宣称原生合同已存在。Relay 依 `scope-amendment-128.json` 排除，其历史材料保持原样；原 voice/audio/capture/runtime-settings/trigger-listener 排除范围不变。

`dim6=BLANK/null`、`live_reference=false`；`consumerStartReady=false`、`strictImplementationUse=false`、`readyToImplement=false`、`implementation_use=false`、`gate_accepted=false`、`full_leaf_100=false`。没有运行 App，没有验收映射或真机一致性结论。历史非命令/后台函数叶子不在 95 命令分母内，不因本次收口宣称全闭合。


Windows Phase 2 回执验证：186/186 EAs 写回并保存，失败 0、readback mismatch 0；79 moved + 107 already in `/codexmate_lib`，`vibe_count=0`。快照 976,783,671 B，source/snapshot MD5 均 `d38eb96de5f65dfd7977bfab8b5cd27d`；保存后 IDB **999,622,967 B**，回执 `idb_save.ok=true`。这些是已核哈希的 Phase 2 回执事实，本轮零 IDA 调用、零 IDB 改动、零 idb_save；不伪称本轮重验了 live IDB。

## Target universe

准确命令名单为外部 `nonrelay-95-targets.txt`（95 唯一行）；Windows batch 命令键集合、macOS reconciled 命令键集合、该名单三者完全相同。注册 54 tokio_wrapper + 41 dispatcher_direct 为 Windows 事实；不能用 macOS 的模块计数覆盖 Windows 模块归属。


- dim6 与 live_reference：未执行，不造验收、不跑产品、不提门。
- custom_instructions×5 true_gap：保留定义/生产入口区别，禁止伪补为已存在。
- Relay 与原五项排除模块：不再排入本轮待办。
- 历史非命令/后台叶子：分母外，不声称 full-app/source-level；不得为取历史数据重开 IDB。

允许行动是阅读合同、复核证据和安排已授权的验收工作；本包未授予任何 implementation gate。旧 reconcile Windows 0/95 是早期输入，不可当当前静态闭合数；后续 8 批为 95/95。


## Phase 4 最终交接

当前封存状态：Phase 4 Tier-5，独立审查 **APPROVE**（`independent_review_status="approved"`）。仅对 95 个非 Relay 生产命令（macOS 95 + Windows 95 个平台结果），`consumerStartReady=true`、`strictImplementationUse=true`、`readyToImplement=true`、`implementation_use=true`、`gate_accepted=true`；`dim6="PASS_STATIC_ACCEPTANCE_MAPPING"`。授权模式为 `reverse_guided_six_dim_static_accepted_no_live_parity_claim`。

`full_leaf_100=false`、`full_leaf_100_definition_v2=false`、`live_reference=false`、`runtime_tests_executed=false`、`fullAppCoverageStatus="not-full-app"`。静态验收草案不代表已执行测试、真机一致性或全 App 完成。`custom_instructions×5` 仍为 `do_not_implement`（`true_gap_no_backend_handler`）；Relay excluded，voice/audio/capture/runtime-settings/trigger-listener 原排除面不变。禁止跨平台补齐字段、错误、OS 行为或嵌套 DTO 的未证明默认值与 nullability。
