# AiMaMi 1.2.8 共用前端 — 逐页正还原材料索引（fe-anchor-merge 修订）

> 本目录是 1.2.8 共用前端构建的逐页可读还原材料，沿用 1.2.3 既有 `frontend/pages/` 结构。
> 本版为 **fe-anchor-merge 修订**（task 20261204-031356，2026-12-15）：五组 fe-anchor 修订稿（accounts / overview / mcp-skills / sessions-settings / shell-relay-maintenance，正文与机读档在 `intermediate/aimami/1.2.8/macos-arm64/frontend/`，同一 session 产出）已拆分合并进本目录 9 册页文档 + 本 README；组稿核实的证据错误与缺项逐条落入各册，14 份旧版与备份经 `bak-fe-repair-prep/md5-manifest.fe-repair-prep.json` 逐份 MD5 回读核对一致后才做本订正。
> 构建共用口径（用户拍板 + 1.2.7 先例）：macos-arm64 与 windows-x64 两端 dumped 中 47 个 assets 逐字节同 sha256，换行差异仅 2 处——`index.html`（31 处行尾 CRLF 的 CR + `</body>` 前 1 处独立双 CR，共 +32 B）与 `licenses/antigravity-google-sans-OFL.txt`（行尾 CR，+93 B），删全部 CR 后逐字节相等；这两处换行差如实保留登记。本文档集对共用构建只还原一份，原始字节实物引用 macos-arm64 侧路径。
> **fe-sync-products 修订（task 20261204-031356，2026-12-15）**：六份成品（page-inventory / ledger / manifest / report / 本 README / intermediate overview.jsonl）在 `bak-fe-repair-prep/alignment-md5.json` 六份 MD5+SHA256 回读全部一致后订正；本轮补齐逐页行为机读档 `intermediate/aimami/1.2.8/macos-arm64/frontend/trigger-proof.jsonl`（128 对象=85 已证+43 未证，见 trigger-proof-summary.json），订正 overview.jsonl 26 行证据行号/反馈、page-inventory 4 行并另列 21 条扫描基数。

## 数据来源（三种状态：发布资源逐字节 / 派生 JS / 交互文档）

| 状态 | 路径 | 说明 |
|---|---|---|
| 发布资源逐字节（原件） | `raw/aimami/1.2.8/macos-arm64/dumped/`（49 文件，2,307,814 B） | tauri-dumper 0.1.5 从 mac 主程序（sha256 88e6a2ef…598f，76,645,312 B）提取的原始发布字节；实物 sha256 逐一登记于 `frontend-byte-ledger.jsonl` L2–L50；win 侧 `windows-x64/dumped/` 47 assets 与之逐字节同哈希 |
| 派生 JS（非原件） | `frontend/beautified/`（41 个 js，3,148,816 B） | dumped 41 个 js 的 prettier 解码副本，标识符保持压缩名，**不是原件**（ledger L51–L91 层名 `decoded_derived`，登记路径含 `frontend/beautified/`）；语义等价验证见 `beautified-coverage.json`（acorn AST 相等 41/41）。各页文档行号均指本层 |
| 交互文档 | `frontend/pages/`（9 册页文档 + 本 README）+ 组机读控制流档（`intermediate/aimami/1.2.8/macos-arm64/frontend/` 下 5 份 `*.jsonl`） | 可读逐页还原材料与机读控件明细；不是页面还原本体 |

逐页枚举唯一真源：`raw/aimami/1.2.8/windows-x64/frontend/ui-pages.json`（2026-12-10 新扫，77,026 B；mac 同名旧扫 55,811 B 少计，已被监督核验 superseded——旧扫 sub_views 20 / dialogs 38，新扫 21 / 53，差异来自扫描方法代次，不是平台差异）。

## 计数口径（监督订正后，如实登记）

- **dialogs = 53**：逐页对话框条目原始求和（`ui-pages.json` counts.dialogs，由 `ui-pages-scan.mjs:1061` 对 `PAGES` 逐页 `dlg(p).length` 求和）。
- **dialogs_unique = 51**：去重后口径 = 42 个内容站点（dialog_content_sites_unique，44 站点引用去重）+ 8 个原生对话框调用 + 1 个 shell 经 props 转交（`ui-pages-scan.mjs:1069`，键 = `local_name|beautified_line|plugin_call/primitive/shell`）。
- **sub_views = 21（扫描基数）/ 归一化 20**：旧扫 21 条目已原样另列于 `page-inventory.jsonl` 末行（kind=sub_views_scan_base，含逐页映射）；归一化界面语义为 20 条——差异仅 settings 旧扫「system」条目在源码无独立卡片（开机自启在外观卡 L291 内，settings 页实测仅外观/数据/关于 3 张 T 卡），不为对齐旧数字杜撰第 21 个归一化条目。
- **embedded_dialog_bodies = 10**：内嵌对话框主体，明细在 `ui-pages.json` `pages[].dialogs[].embedded_bodies`，真实嵌套数据存在，非仅计数。
- **shell_surfaces = 12 / shell_widgets = 3**：明细在 `navigation.shell.surfaces` / `navigation.shell.widgets`；def/渲染行号在 `shared-shell-entry-frontend.md` §S3 逐条登记。
- 各页对话框明细按原始条目数登记，重叠引用（如 API 代理配置框 shared_with 三页）在页文档中标注 shared_with。

## 本轮修订订正记录（fe-anchor 组核实，已并入各册）

- **accounts**：添加账号对话框更正为 **official / auth / session 三页签**结构；备份导入登记为独立命令流（`preview_account_import` → `import_accounts_from_file`）；OAuth 主体补全异步等待与可选取消；notch hotspot 开关 `nn` 归属更正为 **accounts chunk L547**；阈值对话框行号 Ve@8658 / We@8663。详见 `accounts-frontend.md` 卷首订正说明。
- **overview + AnalyticsPanel**：共享 scope 工厂 `C$`（L37026–37167）逐行语义、面板本地/共享分界、六页签逐一生效行号；配额查询开关 / stale 前次数据显示 / 挂载重载三问汇总。详见 `overview-frontend.md` §9。
- **mcp / skills**：修正 2 处证据错误（Skills 导入选**目录**而非文件 E1；MCP 表单校验**仅名称必填** E2）+ 12 项补缺（C1–C12：enabled 恒真提交、编辑态名称锁定、mono 字段 no-op、对话框按 key 重挂载、staleTime 语义、刷新最短可见时长、恢复无确认、双查询失效、备份懒加载、取消静默、transport/source 回退）。详见两册 §0。
- **sessions / settings**：日期过滤为纯本地行为（custom 右端 +1 天开区间，`start/end` 不进服务端参数）；搜索节流全参数与 `includeArchived` 语义；光标分页三重竞态守卫；删除链 12 码表与空结果 fail-closed；线程树/工具栏/指标条行号逐个核准；settings 撤销「系统」节（autostart 在外观节）与「自定义指令活代码入口」旧表述（5 个包装器零调用点，无可达页面）。**组稿头部证据订正**：组稿曾把 dumped 原件的 sha/字节数误写到 beautified 副本名下（sessions `3bfa798a…`/460,054 B/27,297 行、settings `c274e18c…`/10,061 B/539 行），已按实物更正（beautified 实为 sessions 27,296 行 / 747,571 B / `4f4d8aae…`，settings 538 行 / 17,310 B / `8128bc55…`）。详见两册文末修订清单与卷首订正说明。
- **shell / relayModel / maintenance**：12 项订正（C1–C12）：relay 对话框**函数定义行 vs DialogContent 行**逐条区分（ct L1375 / Ka L1915 / ba L342 等）；`load_antigravity_accounts` 归属更正（锚点在 antigravity-accounts chunk，relay 页无调用点）；审计包装 `gn` 读/写分流与错误前缀剥离实为 `Xm`（只剥 CODEX_ 码）；maintenance 结果提示条 `We` L853-884 与诊断分组表 `qe` 29 项；壳层 feature-gate 表 `RE` 为空对象（8 路由均不会被 visibility 关停）。详见三册卷首订正表。

## 文档清单（9 册）

| 文档 | 覆盖 |
|---|---|
| [shared-shell-entry-frontend.md](./shared-shell-entry-frontend.md) | 壳层：入口链与多窗口（main/hotspot 双窗）、状态式导航、C6 壳层、12 surfaces、3 widgets、9 全局对话框/链路、sidebar/header 全局触发明细、invoke 审计纪律、i18n 死命名空间（C7/C11/C12 订正并入） |
| [overview-frontend.md](./overview-frontend.md) | overview（内联页）+ lazy AnalyticsPanel（6 页签）+ 共享 scope 工厂 `C$` 逐行 + 配额趋势时间范围双轨 |
| [accounts-frontend.md](./accounts-frontend.md) | accounts：Codex/Antigravity 双页签、19 对话框条目、添加账号三页签（官方 OAuth / Auth / Session）、备份导入独立命令流、原生导入导出 |
| [sessions-frontend.md](./sessions-frontend.md) | sessions：线程树/工具栏/指标条实际行号、主编排 hook `nO`、本地过滤与搜索节流、删除链与部分失败、消息明细光标分页、索引健康 4 类清理 |
| [mcp-frontend.md](./mcp-frontend.md) | mcp：服务列表、增删改、启用开关；表单仅名称必填（E2 修正）；对话框按 key 重挂载 |
| [skills-frontend.md](./skills-frontend.md) | skills：已安装/备份页签、导入选**目录**（E1 修正）、移除/恢复/删备份三确认语义、原生导入 |
| [relayModel-frontend.md](./relayModel-frontend.md) | relayModel：provider 卡本体行号、Mami relay 皮肤态、Codex router 卡、12 对话框（函数定义行 vs Content 行）、原生导入导出、流式测试 |
| [maintenance-frontend.md](./maintenance-frontend.md) | maintenance：8 卡数组（配置驱动）、诊断 29 项分组、结果提示条、4 对话框条目 |
| [settings-frontend.md](./settings-frontend.md) | settings：外观/数据/关于三节（无「系统」节）、阈值与代理共用对话框、更新链、死包装器可达性核查 |

## fe-sync-products 订正记录（2026-12-15）

- **overview.jsonl（intermediate 机读档，26 行订正）**：11 行 evidence.lines 误填文件名字符串、真实行号错放在 feedback 数组（qd#3/qd#4/Z8×2/C$×3/K_/Oe×3），已逐行对照 beautified 源码回填真实行号数组；Oe 三行（刷新钮/状态条4/内容区分发）evidence.file 由 index 订正为 analytics-panel-DZx0fkth.js；15 行空 feedback 依源码补齐反馈描述；配额查询 queryFn 行证据跨两文件（panel queryFn + index 包装器/invalidate），以 cross_file 字段登记。
- **page-inventory.jsonl（4 行订正 + 1 行新增）**：壳层 feedback/_B@30167(def 30082) 与 CDKEY/zB@31272(def 31185) 补缺失锚点；settings 子视图归一化为外观/数据/关于三节（自启归外观）并补 update check 转交链（settings onCheckUpdate prop → 壳层 L44040 挂载 vz@32279）；relay「Mami relay card」订正为入口按钮与皮肤态、移除 load_antigravity_accounts 误归属（relay chunk 0 命中）；overview 行补 chunk 级命令语义注记（入口 chunk 内命令出现 ≠ overview 页面触发）；末行另列 win 新扫 21 条子视图扫描基数及归一化映射。
- **honest_unverified 关闭一项**：旧报告「mac ui-pages token import 条目在 win 清单无逐字同名对应」已实测解决——token import 真实结构为 add-account 对话框（mo@3887）的内嵌 body（三页签 official/auth/session@L3909-3911，token 导入 wrapper _a@L3642-3646 带 TOKEN_IMPORT_DESKTOP_ONLY guard），win 新扫结构与源码一致，mac 旧扫「独立对话框」条目为扫描代次差异，非功能差异。
- **trigger-proof 合并**：`trigger-proof-{0,2}.jsonl`（43+42 行）合并为 `trigger-proof.jsonl` 覆盖 128 对象；trigger-proof-1.jsonl（fe-links-1 分片）缺失，对应 43 对象标记未证（verified=false），不杜撰证据，详见 trigger-proof-summary.json。
- **账本计数口径明确**：ledger summary counts.preexisting_products=22 = 21 个分析副本（api-map 等 21 个非 pages 分析文件）+ 1 个薄切片（AiMaMi.arm64.thin），与在册 analysis_copy 31 行（21+pages 10）的差恰为 pages 10 册。

## 命令口径

- 提取候选账本：`ipc-contracts.jsonl` 111 命令 + CCF-direct 14 = **125 个提取候选**（剔除 2 条 localStorage 本地键误报 `custom_instructions_entry_enabled` / `recharge_entry_enabled` 后的并集；候选含未调用条目）；CCF `frontend-control-flow.jsonl` 300 行 / 127 命令、unresolved=0。
- **真实可达分母 = 120**：125 个提取候选中 5 个自定义指令死包装器（见下条）零调用点不可达，125−5=120 为有真实调用点的可达命令分母；另有 2 个 localStorage 本地键（上条）非 Tauri 命令、1 条 `mutate_antigravity_accounts` 原件字节补登（下条），三者均在 125 之外，合计口径 125+1+2=128 对象（与 control-flow-conditions.jsonl 128 行一一对应，其中 85 个已有逐行触发证明，见 trigger-proof-summary.json）。
- **提取欠记补登 1 条 ≠ 126**：`mutate_antigravity_accounts` 在原件字节内真实调用（`Ge("mutate_antigravity_accounts",{action:s})`，antigravity-accounts chunk；contracts/CCF 无独立行），作为 extraction_undercount 单独补登记（accounts 册 §6），不并入「125 个提取命令」口径，两者不可混淆。
- **死包装器不计入命令**：自定义指令 5 个包装器（`load_custom_instruction_state` / `preview_custom_instruction_apply` / `apply_custom_instruction` / `clear_custom_instruction_block` / `rollback_custom_instruction`）在全前端 41 个 JS 中仅出现在定义行、无任何调用点，无可达页面，不作为页面真实命令（settings 册 §B5）。
- **共享入口声明 ≠ 页面真实触发**：壳层 `me` 渲染映射声明的 props/回调（如 `onRefreshUsageStatus` / `onProxySavedRefresh` / `...U` 刷新间隔）为共享入口声明；每个命令的真实 JSX 触发点以各页文档命令表逐页登记为准（如同一 `refreshUsageOnly` 由 overview 统计头与 accounts 页各自触发；壳层声明 `has_notch` 域但拖拽区高度实为 UA 判定）。
- 各页文档命令表标注归属：chunk 本地命令附 CCF evidence 行号（minified 原件锚点，beautified 后行号经 `frontend-control-flow-ast.jsonl` 对齐）；入口 chunk 共享命令按 `internal-reverse/audits/BASELINE-FINAL-1.2.8.md` §2 逐页映射引用登记。

## 无 sourcemap 事实与旧核验优先级

- `source-maps.txt` 实为 **1 B 空行**（非 0 字节）、`source-map-refs.txt` 为 1 B、`source-map-recovered.jsonl` 为 0 字节/0 行：本构建无 sourcemap，构建前源码（TS/JSX 原始工程文件）不可从发布字节还原，不杜撰；还原本体 = 原始字节（dumped，逐字节）+ 派生 JS（beautified，解码副本）+ 逐页可读材料（pages/）。
- `frontend-final-verification.json`（fe-verify）为历史核验存档，按任务要求冻结不改；其与本轮 fe-anchor 修订正文冲突之处**以本轮修订正文为准**（如对话框行号函数定义行 vs Content 行、死包装器无可达页面结论、notch hotspot 开关归属等）。

## 悬空引用修复说明

`internal-reverse/audits/macos-1.2.8-baseline/logic/FULL-CHAIN-1.2.8-relay.md:510` 指向 `logic/frontend-pages-1.2.8.md`，该路径在共享根 0 命中（fe-inventory gap-8 独立核实）。本 pages/ 目录即逐页文档本体；audits 侧指针订正归协调节点（本节点写域仅限 `raw/aimami/1.2.8/macos-arm64/frontend/`），协调节点可将该引用改指 `raw/aimami/1.2.8/macos-arm64/frontend/pages/`。

## 平台门控事实（前端层）

共用 JS 内 UA 门控 2 处：主窗口顶部 48px 拖拽区（macOS 48 / Windows 0）；hotspot 来源设置（`has_notch` / `get_hotspot_source` / `set_hotspot_source` 在 Windows 前端不发起调用）。另有 1 处由后端返回码驱动的 macOS 专属更新提示（前端无平台判定）。
