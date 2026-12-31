# Reverse Evidence Manifest — aimami 1.2.8 windows-x64（前端阶段）

> 当前发布口径：仅 1.2.8 非 Relay 的 95 个生产命令，双平台各 95/95 静态合同闭合。最终 Phase 4 Tier-5 对该范围的 `consumerStartReady=true`、`strictImplementationUse=true`、`readyToImplement=true`、`implementation_use=true`、`gate_accepted=true`，dim6=`PASS_STATIC_ACCEPTANCE_MAPPING`。`full_leaf_100=false`、`live_reference=false`、`runtime_tests_executed=false`、`fullAppCoverageStatus="not-full-app"`；Relay out-of-scope，`custom_instructions×5` 是 true gap，禁止实现。下文早期 false 门禁、旧 IDB 大小与待复核描述是源文档历史检查点；后续晋级只覆盖上述 95 命令，不抹去历史失败或扩大范围。脱敏文本与原始文件字节不同；文中原始大小/哈希仅标识源证据，不能用于校验脱敏副本。引用的 data/pointers/reviews 等未随白名单发布的文件仅作内部来源说明。

- archive_path: `<内部存储>/raw/aimami/1.2.8/windows-x64`
- binary: `raw/binary/AiMaMi 1.2.8 win64.exe` sha256=`20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546`（39,719,936 B，PE32+ x86-64，machine 0x8664）
- frontend_root: `dumped/`（前序节点产出，据 `tauri-dumper.log` 为 tauri-dumper 0.1.5 直接读 PE；本节点实测 49 文件 / 2,307,939 B；逐文件 sha256 与工具 stdout 见该日志）
- frontend_contracts: `frontend/ipc-contracts.jsonl`（111 行 / 111 个命令，全部 minified）；控制流 `frontend/frontend-control-flow.jsonl`（300 行 / 127 个命令 / unresolved 0）
- beautified: `frontend/beautified/`（dumped 的 41 个 .js 一一对应；语义等价验证 41/41；覆盖清单 `frontend/beautified-coverage.json`）
- ui_pages: `frontend/ui-pages.json`（8 路由 / 21 子视图 / 53 对话框条目；口径与逐项校验见该文件与 `frontend/ui-pages-scan.mjs`）
- session: `<审计会话>`（task_id `<审计会话>`，machine=<本地机器>，SMB 客户机）
- created_at: dumped 文件 mtime `2026-12-10T06:50:31.070813Z` – `2026-12-10T06:50:31.545182Z`（前序节点，SMB 实测）；frontend 产品文件 `2026-12-10T08:11:43Z` 起（本节点）
- frontend 清单与方法: `frontend/MANIFEST.md`（sha256 `825e538c0216be61b8d9fd4c53148eb0c61ddce0a76676c0853a1c805184131d`；含 63 个产品文件逐项字节 / sha256 / 方法、工具版本、数字口径、与 macos-arm64 1.2.8 的只读交叉核对）
- frontend 目录合计: 63 个产品文件 + `MANIFEST.md` = 64 个文件，7029039 B
- 本阶段未做: 后端 / IDA（无 IDB 写回）；`INDEX.jsonl` / `REVERSE-STATUS.md` / `task-plan.json` 回写（编排层）
