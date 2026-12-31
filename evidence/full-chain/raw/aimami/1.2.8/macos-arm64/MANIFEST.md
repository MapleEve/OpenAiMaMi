# Reverse Evidence Manifest — aimami 1.2.8 macos-arm64（前端全量提取 + 代码还原轮）

> 当前发布口径：仅 1.2.8 非 Relay 的 95 个生产命令，双平台各 95/95 静态合同闭合。最终 Phase 4 Tier-5 对该范围的 `consumerStartReady=true`、`strictImplementationUse=true`、`readyToImplement=true`、`implementation_use=true`、`gate_accepted=true`，dim6=`PASS_STATIC_ACCEPTANCE_MAPPING`。`full_leaf_100=false`、`live_reference=false`、`runtime_tests_executed=false`、`fullAppCoverageStatus="not-full-app"`；Relay out-of-scope，`custom_instructions×5` 是 true gap，禁止实现。下文早期 false 门禁、旧 IDB 大小与待复核描述是源文档历史检查点；后续晋级只覆盖上述 95 命令，不抹去历史失败或扩大范围。脱敏文本与原始文件字节不同；文中原始大小/哈希仅标识源证据，不能用于校验脱敏副本。引用的 data/pointers/reviews 等未随白名单发布的文件仅作内部来源说明。

- archive_path: `<内部存储>/raw/aimami/1.2.8/macos-arm64`
- app_bundle: `<内部存储>/raw/binary/AiMaMi 1.2.8.app`
- binary(fat): `raw/binary/AiMaMi 1.2.8.app/Contents/MacOS/AiMaMi` sha256=`88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f`，76,645,312 B，Mach-O universal（x86_64 + arm64），mtime 2026-12-02 08:55:17 UTC。与 REVERSE-STATUS.md CLAIM 行（L9037）、`raw/binary/MANIFEST.md` §2、根 `INDEX.jsonl` L2180（key `aimami/1.2.8/macos-arm64/sot-binary/88e6a2ef236f`）记录一致；本节点写前于 SMB 挂载视图现场复测（shasum）一致，lipo 后复测不变。
- binary(arm64 thin, tauri-dumper 输入): `frontend/AiMaMi.arm64.thin` sha256=`5cc5c2e6dee40a293daecefbb5b5ad327464615995648a65870e6d5a5ddaf884`，36,619,200 B（`lipo -thin arm64`，同 1.2.7 先例；红线36：slice 等价已决）
- bundle_version: Info.plist `CFBundleShortVersionString`=1.2.8，`CFBundleVersion`=1.2.8，`CFBundleIdentifier`=dev.aimami.desktop，`CFBundleExecutable`=AiMaMi
- frontend_root: `dumped/`（tauri-dumper 0.1.5，"Found 49 assets" = 磁盘 49 文件：`index.html` + `assets/`×47 + `licenses/`×1；合计 2,307,814 B；运行日志 `tauri-dumper.log`）。注：日志 `size: 0x…` 为二进制内压缩嵌入长度，磁盘文件为解压后长度（例：png 0x6801=26,625 → 26,767 B），非损坏；`index.html` 引用的入口 `/assets/index-DJKzTPVu.js` 与 `/assets/index-weCPKK0S.css` 均在盘。
- beautified_root: `frontend/beautified/`（dumped 每个 .js 一一对应，41 个文件，3,148,816 B，变量名保持 mangle）。覆盖清单 `frontend/beautified-coverage.json`（dumped↔beautified 1:1，49 行含 8 个非 JS 资产标注 not-in-scope；missing=0 / zero_byte=0 / status ok=41 check=0）、`frontend/beautified-files.txt`（41 行，沿 1.2.6 格式）、`frontend/beautified-assets.sha256`（41 行 shasum 格式）、验证脚本 `frontend/beautify-verify.mjs`。
- session: `<审计会话>`（task_id `<审计会话>`，machine=<本地机器>，SMB 客户机）
- created_at: thin/dump `2026-12-04T04:13Z`；beautified `2026-12-04T04:19Z`–`04:20Z`
- prewrite_owner_gate: `prewrite-owner-gate.py --target raw/aimami/1.2.8/macos-arm64` → ALLOW / first（collision_status=NONE；INDEX 精确路径 owner 空；sot-binary 行同 machine）；规则入口 AGENTS.md+CLAUDE.md 在 root / raw / raw/aimami / 1.2.8 / macos-arm64 五层在场；`frontend/`、`dumped/`、`frontend/beautified/` 均 exclusive-create。
- extraction commands:
  - `lipo -thin arm64 "<内部存储>/raw/binary/AiMaMi 1.2.8.app/Contents/MacOS/AiMaMi" -output "<内部存储>/raw/aimami/1.2.8/macos-arm64/frontend/AiMaMi.arm64.thin"`
  - `tauri-dumper --input <thin> --output <archive>/dumped`（日志 `<archive>/tauri-dumper.log`，exit 0，"Done :)"）
  - tauri-dumper 来源：GitHub `Mas0nShi/tauri-dumper` v0.1.5 release `tauri-dumper-aarch64-apple-darwin.tar.gz`（tarball sha256 `a4e8d13ca9b41c30713023f930702174ba8214b0f4680a365c6eb0cdf6d1131d` 与 release digest 一致；二进制 sha256 `f9aec74f52b67aefa37366ddbfdb58afb39700d90e7a8ebc5c3a7c84ac220a32`）；与 2026-09-30 用于 1.2.7 的原工具同为 v0.1.5。恢复过程（Time Machine 24 快照无 ~/.cargo → 本地源码无线索 → 公开 release 校验 SHA）记录在编排层 trace，不在本目录。
- beautify toolchain: prettier 3.10.1（JS API：parser=babel，tabWidth=2，trailingComma=none，embeddedLanguageFormatting=off，printWidth=100，endOfLine=lf）；node v24.4.1。本地 scratch 生成 → 验证 → 复制到 SMB；SMB 副本 41/41 sha256 与 size 等于本地。
- semantic_equivalence verification（41/41 通过，逐文件结果在 `frontend/beautified-coverage.json`）:
  1. acorn 8.19.0 AST 结构相等（位置/raw 剥离、非 computed 标识符键与字符串键统一、同运算符 `&&`/`||`/`??` 链归一为左结合——`a&&(b&&c)` 与 `(a&&b)&&c` 求值顺序与结果相同；混合运算符不归一）。标识符名逐字比较，故 mangle 名未变。
  2. esbuild 0.25.12 规范化相等：两份文本经同一 transform（minifyWhitespace+minifySyntax，不改名）后逐字节比较，39/41 完全相等；其余 2 个（`index-DJKzTPVu.js`、`sessions-page-By5w-ORw.js`）差异仅为 esbuild 保留源码中 `(function(){…})` / `(({…})=>{…})` 的冗余括号而 prettier 去掉了，去掉 `(` `)` token 后 token 流相等（tie-breaker）。
  3. prettier 幂等：对 beautified 再格式化得同文本，41/41。
- version_evidence（资产/代码中）:
  - dumped 49 文件中 **无任何字面量 `1.2.8` 或 `1.2.N`**（grep 0 命中；仅有库版本字面量如 React `18.3.1`）。
  - 前端版本为运行时读取：`assets/settings-page-DxpcgZ06.js` char 3588（beautified L200）`import("./app-DFSjNrJ2.js").then(t=>t.getVersion()).then(V).catch(()=>V("unknown"))`（关于页版本号）；`assets/accounts-workspace-Bt7RzKS4.js` char 35668/35736（beautified L1311/L1314）显示 `v{appVersion}`；`assets/index-DJKzTPVu.js` char 480352（beautified L25384）`getVersion()` 失败回退 `"0.0.0"`。版本值来自 Tauri 包元数据（Info.plist 1.2.8），bundle 内不硬编码。
  - 构建指纹：入口 `assets/index-DJKzTPVu.js` sha256=`2f41b9dc22b21a763ddfaa50e0321d08dccceb8d00b38ea8d12ee88a1c3b77c5`（1,044,336 B）；`index.html` sha256=`d45c9bb8f7fc9ffcc8f1fd5bd4be894d55c82b2fe7a672f976876b360d42a4f1`；`assets/index-weCPKK0S.css` sha256=`2ea76e68accd1d224d1b0cee8364844a55e1a57e3dcfa551db7f0b95cd09ad78`。
- build_diff_vs_1.2.7（同平台 `raw/aimami/1.2.7/macos-arm64/dumped`，按内容哈希 chunk 名比对，仅作线索）: 1.2.8 49 文件 / 1.2.7 39 文件；同名 3 个，其中 `index-DkqVay8H.js`、`woyao-pro-DqsTB8HE.png` 字节相同，`index.html` 入口引用不同；新增 46（含新界面 chunk `accounts-workspace-*`、`antigravity-accounts-*.js/css`、`segmented-options`、`use-reduced-motion`、`use-display-clock`、`chart-tooltip`、`monitor`、`archive`、`search`、`copy`、`gemini-Bk-V9kKu.png`、`licenses/antigravity-google-sans-OFL.txt`）；1.2.7 中 36 个 chunk 名在 1.2.8 不存在（含 `accounts-page-*`、`voice-page-*`）。
- 本节点未做：`extract_frontend_contracts.py` / `extract_frontend_ast.mjs` / `extract_component_control_flow.mjs` 合同产物、`VERSION-BASELINE.md`、`frontend-assets.sha256`（由后续流水线步骤产出）；无 IDB 写回；`Contents/MacOS/` 下 IDA 工作库散件（AiMaMi.id0/.id1/.id2/.nam/.til）未读写。INDEX.jsonl / REVERSE-STATUS.md / task-plan.json 由编排层按返回值回写。
