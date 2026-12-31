# AiMaMi 1.2.8 macOS — 非 Relay 静态基线

> 当前发布口径：仅 1.2.8 非 Relay 的 95 个生产命令，双平台各 95/95 静态合同闭合。最终 Phase 4 Tier-5 对该范围的 `consumerStartReady=true`、`strictImplementationUse=true`、`readyToImplement=true`、`implementation_use=true`、`gate_accepted=true`，dim6=`PASS_STATIC_ACCEPTANCE_MAPPING`。`full_leaf_100=false`、`live_reference=false`、`runtime_tests_executed=false`、`fullAppCoverageStatus="not-full-app"`；Relay out-of-scope，`custom_instructions×5` 是 true gap，禁止实现。下文早期 false 门禁、旧 IDB 大小与待复核描述是源文档历史检查点；后续晋级只覆盖上述 95 命令，不抹去历史失败或扩大范围。脱敏文本与原始文件字节不同；文中原始大小/哈希仅标识源证据，不能用于校验脱敏副本。引用的 data/pointers/reviews 等未随白名单发布的文件仅作内部来源说明。

当前范围是 AiMaMi 1.2.8 非 Relay 的 **95 个生产命令**：macOS 95/95、Windows 95/95 `CLOSED_STATIC`。这是命令级静态合同收口，不等于 full-app/source-level 100% 或逐叶最高放行。

macOS 目录历史命名 `macos-arm64`，本证据实际为 Universal Mach-O 的 **x86_64 IDA slice**：`88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f`，76,645,312 B。Windows 独立证据为 **PE32+ x64**：`20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546`，39,719,936 B。禁止跨平台外推。

共享前端 49 assets；同一前端入口宇宙 94 primary + 1 supplementary。保留 12 defined-only 与 2 localStorage keys 的分类，不纳入 95 分母。`custom_instructions×5 true_gap` 保持，禁止据此宣称原生合同已存在。Relay 依 `scope-amendment-128.json` 排除，其历史材料保持原样；原 voice/audio/capture/runtime-settings/trigger-listener 排除范围不变。

`dim6=BLANK/null`、`live_reference=false`；`consumerStartReady=false`、`strictImplementationUse=false`、`readyToImplement=false`、`implementation_use=false`、`gate_accepted=false`、`full_leaf_100=false`。没有运行 App，没有验收映射或真机一致性结论。历史非命令/后台函数叶子不在 95 命令分母内，不因本次收口宣称全闭合。

接管来源：`<审计会话>`，session `<审计会话>`，run `<审计会话>`，machine `<本地机器>`，task `<审计会话>`。Phase 3-B 独立复核 `reviews/AGENT.md` 与 `reviews/CROSS-REVIEW.md` 仍待执行；本轮不改 `reviews/*`，既有历史 approve 不能代替本轮复核。

Windows Phase 2 回执验证：186/186 EAs 写回并保存，失败 0、readback mismatch 0；79 moved + 107 already in `/codexmate_lib`，`vibe_count=0`。快照 976,783,671 B，source/snapshot MD5 均 `d38eb96de5f65dfd7977bfab8b5cd27d`；保存后 IDB **999,622,967 B**，回执 `idb_save.ok=true`。这些是已核哈希的 Phase 2 回执事实，本轮零 IDA 调用、零 IDB 改动、零 idb_save；不伪称本轮重验了 live IDB。

## 当前消费者入口

- `manifest.json` / `gate-report.json`：当前 scope、覆盖、门禁和接管事实。
- `SYSTEM-DIFF.md`：95 行双平台并列合同与差异边界。
- `pointers/evidence-paths.md`：精确 bytes / SHA-256 的外部证据。
- `data/task-plan.json` / `data/producer-ledger.json`：当前状态与生产谱系。
- `logic/FULL-CHAIN-1.2.8-{accounts,antigravity,sessions-analytics-models,supplementary,system-run-platform}.md`：已存在的平台原生合同分册；旧函数宇宙分母与本轮 95 命令分母不同。
- `logic/FULL-CHAIN-1.2.8-relay.md` / `data/relay-summary.json`：原样保留的历史 Relay，不在当前分母。

## 已关闭的陈旧 blocker

① Windows 零证据已被 95/95 后续静态合同及 186/186 EA 保存回执取代；⑤ Relay 877/1039 已依 scope amendment 排除，既不删历史也不宣称修复。Windows DTO/error/autostart/path 扩展在命令级闭合，历史 7,114 后台/非命令 leaves 不据此批量消除。

本 README 是生产者收口摘要，Phase 3-B 交叉复核尚未完成。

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

用户原话：「补齐至少要到第 5 档。」。`<审计会话>`；session `<审计会话>`；run `<审计会话>`。

当前 95 命令 Flags 1–5=true，status=`GATE_ACCEPTED_NONRELAY_95_DUAL_PLATFORM_128`，dim6=`PASS_STATIC_ACCEPTANCE_MAPPING`，`allowedImplementationMode: reverse_guided_six_dim_static_accepted_no_live_parity_claim`。Phase 4 Tier-5 在本范围内取代旧“当前不得实现”说明；custom_instructions×5 继续 `do_not_implement`，Relay excluded；`full_leaf_100=false`、`full_leaf_100_definition_v2=false`、`live_reference=false`、`overall_done=false`；`runtime_tests_executed=false`；独立审查 `awaiting_p4c`。

95/95 connected business owners; 86 command-specific guards + 9 confirmed-no-preflight; 0 generic Nn() injections; required_step6_complete=true; selected_business_owner_unreachable=0。官方报告 exit=0 / status=pass / failures=0 / warnings=0 / pseudocodeCount=95；SHA-256 `054a6f0c1a6a49182ae2bb2d881ec5230dc50462df796c7ec0fc8d55a6ed55a2`。dim6 静态映射 54 existing / 41 new OpenAiMami，不代表测试已执行。

- `<内部存储>/intermediate/aimami/1.2.8/macos-arm64/nonrelay-95-gate-bundle`
- `<内部存储>/intermediate/aimami/1.2.8/gate-verify-mac-nonrelay95-pass.json`; SHA-256 `054a6f0c1a6a49182ae2bb2d881ec5230dc50462df796c7ec0fc8d55a6ed55a2`
- `<内部存储>/intermediate/aimami/1.2.8/nonrelay-95-dim6-acceptance.json`; SHA-256 `366c06494be75395fb15bb473146cb35861d87161c2426ee381524a577d4b390`
- `<内部存储>/intermediate/aimami/1.2.8/nonrelay-95-consumer-gate-eval.json`; SHA-256 `370f0b7de150b427c7d1747eb68960600f07229bc46e8df3616a8c8d4fe9a6a1`
- `<内部存储>/internal-reverse/audits/macos-1.2.8-baseline/logic/NONRELAY-95-ACCEPTANCE-AND-GATE-CLOSURE-1.2.8.md`
