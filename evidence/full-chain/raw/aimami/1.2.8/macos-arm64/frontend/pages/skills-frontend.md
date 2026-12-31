# Skills 页 — AiMaMi 1.2.8 前端逐项控制流锚定（fe-anchor-mcp-skills 修订册）

> 本册由 `fe-anchor-merge`（task 20261204-031356）从组修订稿 `intermediate/aimami/1.2.8/macos-arm64/frontend/mcp-skills.md` 拆分（Skills 页分册）：§0 订正表与 §1 共享调用链为组内两页共享章节（全量保留，页归属以行号 chunk 前缀区分），§3 为 Skills 页正文，§4/§5 保留组对照口径。MCP 页分册见 `mcp-frontend.md`。
> 证据基座（双端字节一致，前端只一份，无平台差异）：
> - `raw/aimami/1.2.8/macos-arm64/dumped/assets/skills-page-CTK5GA7a.js` sha256 `17ca0708017014e3265c67c50141b4858155c5db2a98897408456419deebccf0`（9,636 B）＝ `raw/aimami/1.2.8/windows-x64/dumped/assets/skills-page-CTK5GA7a.js` 同 SHA。
> - beautified 派生副本 `raw/aimami/1.2.8/macos-arm64/frontend/beautified/skills-page-CTK5GA7a.js`（484 行）与 `windows-x64/frontend/beautified/` 同名文件 SHA 逐字节一致（`2d479248…`）。行号在双端通用。
> - 交叉参照：`raw/aimami/1.2.8/windows-x64/frontend/ui-pages.json` pages[2]=skills；`raw/aimami/1.2.8/macos-arm64/frontend/frontend-control-flow*.jsonl`（300 行，含本页命令行）；共享 chunk `index-DJKzTPVu.js`、`index-DejsjLD7.js`（dialog 插件）、`invoke-error-DHN0ClN_.js`、`segmented-options-CePt3hXW.js`、`bento-card-BxuI_sAH.js`。
> - 对既有 pages/skills-frontend.md（与 bak-fe-repair-prep 备份逐字节相同）的修订：修正 1 处证据错误（Skills 导入选**目录**而非文件，E1），其余为按 1.2.3 基线深度补缺项（C7–C10、C12），见 §0。
> - 逐控件→事件→保护→状态→调用→反馈机读明细：`intermediate/aimami/1.2.8/macos-arm64/frontend/mcp-skills.jsonl`（共享根 `OpenAiMami/` 下，group=skills 共 17 行）。

---
## 0. 对既有证据的错误修正与补缺清单

| # | 既有结论 | 实际证据 | 依据行号 |
|---|---|---|---|
| E1 | Skills 导入「选择 skill 包文件」 | 原生对话框选**目录**：`s({ directory: !0 })` | skills-page L81；`index-DejsjLD7.js` L11–13（`open` → `plugin:dialog\|open`） |
| E2 | MCP 表单「名称/命令必填」 | 前端仅名称必填：保存按钮 `disabled: !m \|\| c.isPending`；command/url 为空不拦截，交后端校验出错后 toast | mcp-page L589–593 |
| C1 | 缺：upsert 恒以 `enabled: !0` 提交 | 编辑一个已停用服务并保存会**重新启用**它 | mcp-page L493 |
| C2 | 缺：编辑态名称锁定 | `disabled: !!s`（名称即主键，不可改名） | mcp-page L527 |
| C3 | 缺：mono 字段实为 no-op | `B`/`G` 组件 `p && ""` 空串并入 className，mono 属性无视觉差异 | mcp-page L611、L626 |
| C4 | 缺：对话框按 key 重挂载 | key `__new__`/`<name>`，切换目标时 7 个 useState 全部重置 | mcp-page L429–433 |
| OpenAiMami | 缺：staleTime 语义 | MCP 列表 `staleTime: 1/0`（永不自动失效，仅手动刷新或 mutation 失效触发重取） | mcp-page L128–132 |
| C6 | 缺：刷新最短可见时长 | `Z({minVisibleMs:800})`，busy 至少持续 800ms（hook 默认 600，flushSync+双 rAF） | mcp-page L127；`index-DJKzTPVu.js` L24724–24745 |
| C7 | 缺：恢复无确认、删除备份与移除各自独立确认 | 恢复按钮直接 mutate；两个 AlertDialog 分别绑定 `x`（移除）与 `p`（删除备份） | skills-page L405、L433–456、L457–480 |
| C8 | 缺：移除成功后双查询失效 | `remove_skill` onSuccess 同时 invalidate `installed-skills` 与 `skill-backups`（后端移除时自动建备份） | skills-page L97–100 |
| C9 | 缺：备份查询懒加载 | `enabled: a === "backups"`，仅切到备份页签才发起 `load_skill_backups` | skills-page L67–71 |
| C10 | 缺：取消原生选目录静默 | 用户取消时抛 `Error("CANCELLED")`，onError 匹配后**不弹 toast** | skills-page L83、L86–93 |
| C11 | 缺：未知 transport 色回退 | `(M[t.transport] ?? M.stdio)`，未知类型按 stdio 蓝渲染 | mcp-page L310–311、L105–109 |
| C12 | 缺：source 徽章回退 | `` t(`skills.sources.${s.source ?? "managed"}`) ``，无 source 按 AiMaMi 管理渲染 | skills-page L312 |

> 页归属区分：`mcp-page` 行属 MCP 页、`skills-page` 行属 Skills 页，`index-*` 行为共享 chunk；两分册各自正文只消费本页行，共享章节全量保留以保自足。

## 1. 共享调用链（两页同构，同一 wrapper 对象）

### 1.1 wrapper 对象与命令映射（`index-DJKzTPVu.js`，别名 `Ve`，export `A`）

| wrapper 方法 | Tauri 命令 | 参数键 | wrapper 定义行 |
|---|---|---|---|
| `loadMcpServers()` | `load_mcp_servers` | 无 | index L13224 |
| `upsertMcpServer(e)` | `upsert_mcp_server` | `...e` 展开，且 `args ?? []`、`headers ?? {}`、`environment ?? {}` 兜底 | index L13225–13231 |
| `setMcpServerEnabled(e,t)` | `set_mcp_server_enabled` | `name`、`enabled` | index L13232 |
| `removeMcpServer(e)` | `remove_mcp_server` | `name` | index L13233 |
| `loadInstalledSkills()` | `load_installed_skills` | 无 | index L13234 |
| `loadSkillBackups()` | `load_skill_backups` | 无 | index L13235 |
| `importSkill(e)` | `import_skill` | `path` | index L13236 |
| `removeSkill(e)` | `remove_skill` | `id` | index L13237 |
| `restoreSkillBackup(e)` | `restore_skill_backup` | `id` | index L13238 |
| `deleteSkillBackup(e)` | `delete_skill_backup` | `id` | index L13239 |

与 CCF（`frontend-control-flow*.jsonl`）一致：mcp 页 wrapper 局部别名 `F`、skills 页局部别名 `n`，10 命令全部命中，无缺口。

### 1.2 invoke 分发链

- `ce(e, t)`（index L13148–13150）：`Nn() ? gn(e, t) : vg(e, t)`。
- `Nn()`（index L9460–9462）：`!!window.__TAURI_INTERNALS__` —— Tauri 环境判定。
- 真实路径 `gn(e, t)`（index L9549–9570）：经 `mt`（`__vite__` 预载 helper，index L8662 赋值处）动态 import Tauri core（`Qd`，index L8807–8809，含 `invoke`），`write_client_debug_log` 直通；其余命令记录 `tauri.invoke command=<cmd> outcome=started|succeeded|slow_success|failed elapsed_ms=<n>`（index L9582–9589）；失败原样 rethrow。
- mock 路径 `vg(e, t)`（index L12539 起）：`await N_(150 + Math.random() * 200)` 人为延迟后按命令 switch 返回假数据；仅非 Tauri 环境（浏览器调试）命中。

### 1.3 错误文案提取 `T`/`m`（`invoke-error-DHN0ClN_.js` L1–15，两页分别别名 `T`/`m`）

- null/undefined → 回退通用文案（调用处传 `t("common.toastErrorGenericDesc")`）。
- string / Error.message / object.message / String(t)：先剥前缀 `^[A-Z][A-Z0-9_]{3,}:\s*`（后端错误码前缀，如 `MCP_XXX: ...`），空则回退。

### 1.4 toast（index L24548–24567，别名 `P`/`d`）

store 型 toast：`variant === "destructive"` 用更长时长 `b5`，默认 `w5`；自动 dismiss 定时器随返回 `{id, dismiss, update}`。

### 1.5 页面用到的共享 UI 组件（export 别名 → index 定义行）

- Button `bt`（index L26731–26734）+ `buttonVariants` `mv`（index L26704–26730，variant: default/destructive/outline/secondary/ghost/link/**soft**；size: default/sm/xs/lg/icon/**icon-sm**）。
- Dialog：`Va`(D, L30015 根)、`ys`(n, L30030 Content，含右上角 X 关闭钮)、`vs`(o, L30065 Header)、`xs`(p, L30074 Title)、`Bc`(v, L30068 Footer)。
- AlertDialog：`Kv`(au, L36782 根)、`lh`(av, L36796 Content，居中浮层+遮罩)、`ch`(aw, L36820 Header)、`dh`(ax, L36829 Title)、`fh`(ay, L36833 Description)、`uh`(az, L36823 Footer)、`Gv`(aB, L36837 Action)、`qv`(aA, L36841 Cancel，outline 变体)。
- Input `br`(J, L26736)、Textarea `HP`(ab, L29781，min-h 60px rows 自定)、BusyIcon `hi`(a7, L29769–29780：busy→spinner+busyLabel，idle→idleIcon+idleLabel)、useQuery `wi`(M, L12045)、useMutation `Pn`(y, L12048)、useQueryClient `Co`(x, L11923)、useTranslation `at`(b, L14102)、操作队列 hook `la`(aa, L24724–24745)、unix 秒日期格式化 `X6`(W, L42344–42354，zh-CN `YYYY/MM/DD HH:mm` / en-US `Mon D, YYYY HH:mm`)、cn `J`(m, index L44460 处 export `J as m`)、lucide 工厂 `kt`(c)、React `g`(r)、jsx `p`(j)。
- `__vitePreload` `mt`(_ ，L8662 赋值 `mt = function (t, n, r)`)；skills 页以别名 `J` 使用。
- Switch：`switch-BfcnFe-C.js` L124–139（Radix Switch 封装，`role=switch`、`aria-checked`、`onCheckedChange`）。
- SegmentedOptions：`segmented-options-CePt3hXW.js` L2–16（胶囊页签，`items/value/onValueChange` → `onChange`）。
- BentoCard：`bento-card-BxuI_sAH.js` L2–22（rounded-2xl 卡片，`compact` → p-4，默认 p-6）。
- 图标：ChevronLeft+Pencil 同 chunk（`pencil-DedFb1jH.js` L7、L13）、ChevronRight（`chevron-right-Q2QL2FP6.js`）、Switch chunk、Badge/switch/bento、Plus（`plus-0D3CHM_d.js`）、Copy（`copy-RxEW33np.js`）、Server（`server-BkdVh8Xy.js`）、Trash2（`trash-2-BQcRFQzg.js`）、RefreshCw（`refresh-cw-wrY1spPJ.js`）、Upload（`upload-C6D3w7kl.js`）、Archive（`archive-B8tgMLdy.js`）、RotateCcw（`rotate-ccw-BLOPKYLf.js`）、Blocks（skills 内联 L43–52）。

### 1.6 挂载与路由（来自 ui-pages.json + index chunk）

- mcp：route `mcp`，nav `nav.mcp`「MCP 管理 / MCP Servers」，lazy 常量 `h6`，render map key `mcp`（index L43942），无 props，scrollable=true，Suspense list 骨架 `q5`；组件 `Re`(McpPage) 定义于 mcp-page L120–436，L631 `export { Re as McpPage }`。
- skills：route `skills`，nav `nav.skills`「Skills 管理 / Skills」，lazy 常量 `p6`，render map key `skills`（index L43943），无 props，同挂载规则；组件 `xe`(SkillsPage) 定义于 skills-page L53–483，L484 `export { xe as SkillsPage }`。

---

## 3. Skills 页（`skills-page-CTK5GA7a.js`，484 行；任务锚定区 Skills:62–133 = 四个 mutation，Skills:380–470 = 备份行与两确认框）

### 3.1 组件结构与状态

- `xe`(SkillsPage) L53–483。状态：`a` 页签（默认 `"installed"`，L57）；`x` 移除确认（null | skill id，L58）；`p` 删除备份确认（null | backup id，L59）。
- 查询 1：`["installed-skills"]` → `F.loadInstalledSkills()`（此处别名 `n`），`staleTime: 6e4`（60 秒）、`refetchOnMount: "always"`、`refetchOnWindowFocus: !1`（L60–66）。
- 查询 2：`["skill-backups"]` → `F.loadSkillBackups()`，`enabled: a === "backups"`（懒加载，仅备份页签发起，L67–71）。
- 派生：`g` 已安装 items（L134）；`j` 备份 items（L135）；`v` 安装根目录 rootPath（L136）；`k` 备份根目录 rootPath（L137）；`w(path)` 复制 helper（L138–145：`navigator.clipboard.writeText` + toast default `skills.pathCopied`「路径已复制」/`skills.pathCopiedDesc`）。

### 3.2 四个 mutation（Skills:62–133 逐项）

**导入 `N`（L72–94）——导入选目录（E1 修正）**：

- mutationFn（L73–84）：`J`（=`mt`=`__vitePreload`，index L8662）懒加载 dialog 插件 chunk `./index-DejsjLD7.js`（`__vite__mapDeps([0,1,2])` 预载清单 L1–6），取其 `open`；`P = await s({ directory: !0 })` —— **原生目录选择器**（`index-DejsjLD7.js` L11–13：`plugin:dialog|open`，无过滤器）；`typeof P === "string"` → `n.importSkill(P)` → `import_skill {path}`；否则 `throw new Error("CANCELLED")`。
- onSuccess（L85）：invalidate `["installed-skills"]`。无成功 toast（列表自身刷新体现）。
- onError（L86–93）：`s instanceof Error && s.message === "CANCELLED"` → **静默**（用户取消不弹错，C10）；其余 → toast destructive `skills.operationFailed`「Skill 操作失败」+ `m(s, common.toastErrorGenericDesc)`。
- 触发控件：导入按钮 L178–183，`disabled: N.isPending`，Upload 图标 + `skills.import`「导入 Skill」。

**移除 `G`（L95–108）——独立确认框之一**：

- mutationFn：`n.removeSkill(s)` → `remove_skill {id}`（L96）。
- onSuccess（L97–100）：`h(null)` 关确认框 + invalidate `["installed-skills"]` **和** `["skill-backups"]` 双查询（移除会在后端自动创建备份，C8）。
- onError（L102–107）：toast destructive 同上。
- 确认框 L433–456：`open: x !== null`；关闭 → `h(null)`（L435）；title `skills.remove`「删除」；desc `skills.confirmRemove`「确定要移除此 Skill 吗？移除后会自动创建备份。」；取消钮 `qv` 文案 `common.cancel`；确认钮 `Gv` destructive 样式 onClick → `x && G.mutate(x)`（L449）。

**恢复 `b`（L109–121）——直接触发，无确认框**：

- mutationFn：`n.restoreSkillBackup(s)` → `restore_skill_backup {id}`（L110）。
- onSuccess（L111–114）：invalidate `["installed-skills"]` + `["skill-backups"]`（恢复改变两列表）。**不关任何对话框**——本就没有对话框（C7）。
- onError（L115–120）：toast destructive 同上。
- 触发控件：备份行恢复按钮 L402–411，`disabled: b.isPending`（任一恢复进行中禁用**全部**恢复按钮），RotateCcw 图标 + `skills.restore`「恢复」，onClick → `b.mutate(s.id)` 直接执行。

**删除备份 `I`（L122–133）——独立确认框之二**：

- mutationFn：`n.deleteSkillBackup(s)` → `delete_skill_backup {id}`（L123）。
- onSuccess（L124–126）：`f(null)` 关确认框 + invalidate `["skill-backups"]`（仅备份列表；已安装列表不受影响）。
- onError（L127–132）：toast destructive 同上。
- 确认框 L457–480：`open: p !== null`；关闭 → `f(null)`（L459）；title `skills.deleteBackup`「删除备份」；desc `skills.confirmDeleteBackup`「确定要删除此备份吗？删除后不可恢复。」；取消钮 `common.cancel`；确认钮 `Gv` destructive 样式 onClick → `p && I.mutate(p)`（L473）。

### 3.3 头部控件与统计卡（L146–256）

| 控件 | 行号 | 事件 | 保护/禁用 | 行为 | 反馈 |
|---|---|---|---|---|---|
| 说明文案 | L152–155 | — | — | `skills.description`「在 AiMaMi 中直接完成本地 Codex 技能的导入、移除、备份和恢复。」 | — |
| 刷新按钮 | L159–169 | onClick → `a === "installed" ? i.refetch() : o.refetch()` | `disabled` = 当前页签 isFetching | RefreshCw 图标，fetching 时加 `animate-spin`（L166–168） | refetch 出错走列表错误横幅（installed）或空态；无独立 toast |
| 页签 SegmentedOptions | L170–177 | `onChange: s => L(s)` | — | `items`: installed「已安装」/ backups「备份」；切换驱动备份查询懒加载 | — |
| 导入按钮 | L178–183 | onClick → `N.mutate()` | `disabled: N.isPending` | 见 §3.2 导入 | 见 §3.2 |
| 已安装数卡 | L191–199 | — | — | `g.length`；标签 `skills.skillCount`「已安装」 | — |
| 备份数卡 | L201–209 | — | — | `j.length`；标签 `skills.backupCount`「备份数」 | — |
| 管理目录卡 | L211–232 | onClick → `w(v)` | — | 标签 `skills.rootPath`「AiMaMi 管理目录」；aria `skills.copyRootPathAria`；title=v | 剪贴板 + toast `skills.pathCopied(+Desc)` |
| 备份目录卡 | L233–254 | onClick → `w(k)` | — | 标签 `skills.backupRootPath`「备份根目录」；aria `skills.copyBackupRootPathAria`；title=k | 同上 |

### 3.4 已安装列表（L257–360）

- 错误横幅（L257–263）：`a === "installed" && i.isError` → `role="alert"` 红字 `m(i.error, common.toastErrorGenericDesc)`。查询级错误不 toast，就地展示。
- 警告条（L264–273）：`i.data?.warnings.map(s => ...)` → `role="status"` 灰字 `s.message`，key=`s.code`；逐条独立渲染，不阻断列表。
- 空态（L274–287）：`g.length === 0` → Blocks 图标 + `skills.empty`「没有安装任何 Skill」。
- 行（key=`s.id`，L292–358）：
  - 标题（L305–309）：`s.title || s.name`，`title` 属性 = `s.skillFilePath`（悬停看完整文件路径）。
  - 来源徽章（L310–313）：`` t(`skills.sources.${s.source ?? "managed"}`) ``（C12；zh 文案 index L40280–40288：managed「AiMaMi 管理」/ user「用户」/ project「项目」/ plugin「插件」/ system「系统」/ admin「组织」/ native「ChatGPT」）。
  - 只读徽章（L314–318）：`s.managed === !1` → `skills.readOnly`「只读」。
  - 停用徽章（L319–323）：`s.enabled === !1` → `skills.disabled`「已停用」。
  - 摘要（L326–330）：有 `s.summary` 才渲染。
  - 外部目录路径（L331–336）：`s.managed === !1` 才渲染 `s.directoryPath`（title 悬停完整路径）。
  - 操作区（L339–353）：**仅 `s.managed !== !1` 渲染**（AiMaMi 管理的技能才可移除；user/plugin/system/admin/native 来源只读无按钮）。hover 显隐同 MCP 页。移除按钮 icon-sm Trash2，onClick → `h(s.id)`，aria/title `skills.removeAria {name}`「删除 Skill {{name}}」（name 取 `s.title || s.name`）。

### 3.5 备份列表（L361–431，Skills:380–470 前段）

- 空态（L361–373）：`j.length === 0` → Archive 图标 + `skills.noBackups`「没有备份」。
- 行（key=`s.id`，L378–430）：
  - 标题（L388–391）：`s.title || s.name`。
  - 元信息（L392–395）：`$(s.createdAt)`（unix 秒 → `X6` 本地化日期时间，index L42344–42354）+ `" · "` + `s.relativePath`。
  - 操作区（L398–425，hover 显隐）：
    - 恢复按钮（L402–411）：见 §3.2 恢复——**直接触发无确认**；`disabled: b.isPending` 全局互斥。
    - 删除备份按钮（L412–423）：icon-sm Trash2，onClick → `f(s.id)` 打开确认框（不直接删）；aria/title `skills.deleteBackupAria {name}`「删除 Skill 备份 {{name}}」。

三个确认框共用 AlertDialog 组件族（§1.5）；确认按钮均为 `Gv`(aB) + destructive 配色 `bg-destructive text-destructive-foreground hover:bg-destructive/90`（L447–451、L471–475）。

---

## 4. i18n 键清单（Skills 页）

**skills**：description、installed、backups、import、remove、restore、deleteBackup、empty、noBackups、skillCount、backupCount、rootPath、backupRootPath、pathCopied、pathCopiedDesc、confirmRemove、confirmDeleteBackup、operationFailed、copyRootPathAria、copyBackupRootPathAria、removeAria、deleteBackupAria、readOnly、refresh、disabled、sources.managed|user|project|plugin|system|admin|native；另消费 common.cancel / common.toastErrorGenericDesc。

---

## 5. 完整性对照（四角度前端面）

- 命令面：本两页消费 10 命令（mcp 4 + skills 6），与 `ipc-contracts.jsonl`/CCF 300 行中本 chunk 命令集一致，无缺命令、无多余命令。
- 触发面：每个命令都有明确 JSX 触发点（Switch→toggle、编辑保存→upsert、删除确认→remove、刷新→refetch load_mcp_servers、导入按钮→open 目录+import_skill、移除确认→remove_skill、恢复按钮→restore_skill_backup、删除备份确认→delete_skill_backup、页签→load_skill_backups 懒查询、refetchOnMount→load_installed_skills）。
- 本地面：无命令的交互（剪贴板复制、分页、transport 切换、表单字段编辑、页签切换、对话框开关）全部本地状态驱动，逐项见 §2.2/§2.3/§3.3–§3.5。
- 双端面：两 chunk 与共享 chunk 关键行双端 SHA 一致（§0 头部证据），win ui-pages.json 的 mcp/skills 条目（dialogs 行 408/436/460、import 行 76、state stdio/installed）与本稿 mac 行号体系完全对应（同一 beautified）。

> 本节为组内两页（mcp+skills）合并对照，MCP 页明细见 `mcp-frontend.md`。
