# MCP 页 — AiMaMi 1.2.8 前端逐项控制流锚定（fe-anchor-mcp-skills 修订册）

> 本册由 `fe-anchor-merge`（task 20261204-031356）从组修订稿 `intermediate/aimami/1.2.8/macos-arm64/frontend/mcp-skills.md` 拆分（MCP 页分册）：§0 订正表与 §1 共享调用链为组内两页共享章节（全量保留，页归属以行号 chunk 前缀区分），§2 为 MCP 页正文，§4/§5 保留组对照口径。Skills 页分册见 `skills-frontend.md`。
> 证据基座（双端字节一致，前端只一份，无平台差异）：
> - `raw/aimami/1.2.8/macos-arm64/dumped/assets/mcp-page-BioiJvcb.js` sha256 `28b6427c93d6731b559372fcca000ca9b5f7969937bf736f9e14b2de317968ea`（12,051 B）＝ `raw/aimami/1.2.8/windows-x64/dumped/assets/mcp-page-BioiJvcb.js` 同 SHA。
> - beautified 派生副本 `raw/aimami/1.2.8/macos-arm64/frontend/beautified/mcp-page-BioiJvcb.js`（631 行）与 `windows-x64/frontend/beautified/` 同名文件 SHA 逐字节一致（`47284e0a…`）。行号在双端通用。
> - 交叉参照：`raw/aimami/1.2.8/windows-x64/frontend/ui-pages.json` pages[1]=mcp；`raw/aimami/1.2.8/macos-arm64/frontend/frontend-control-flow*.jsonl`（300 行，含本页命令行）；共享 chunk `index-DJKzTPVu.js`、`index-DejsjLD7.js`（dialog 插件）、`invoke-error-DHN0ClN_.js`、`switch-BfcnFe-C.js`、`segmented-options-CePt3hXW.js`。
> - 对既有 pages/mcp-frontend.md（与 bak-fe-repair-prep 备份逐字节相同）的修订：修正 1 处证据错误（MCP 表单校验**仅名称必填**，命令/URL 前端不校验，E2），其余为按 1.2.3 基线深度补缺项（C1–C6、C11），见 §0。
> - 逐控件→事件→保护→状态→调用→反馈机读明细：`intermediate/aimami/1.2.8/macos-arm64/frontend/mcp-skills.jsonl`（共享根 `OpenAiMami/` 下，group=mcp 共 25 行）。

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

## 2. MCP 页（`mcp-page-BioiJvcb.js`，631 行；任务锚定区 MCP:439–599 = 添加/编辑对话框）

### 2.1 组件结构与状态

- `Re`(McpPage) L120–436；`_e`(添加/编辑对话框) L437–599；`B`(文本字段) L600–615；`G`(多行字段) L616–630；分页件 `K`/`Q`/`_`/`z`/`L`/`H`/`U` L53–104；transport 徽章 `q` L110–119；transport 颜色表 `M` L105–109（stdio=blue / http=violet / sse=amber，dot+text 双 class）。
- Re 状态：`n` 编辑对话框（null | `"new"` | server 对象，L123）；`p` 删除确认（null | name 字符串，L124）；`h` 页码（默认 1，L125）；页大小 `y=15`（L126）；操作队列 `v = Z({minVisibleMs:800})`（L127）。
- 查询：`["mcp-servers"]` → `F.loadMcpServers()`，`staleTime: 1/0`（L128–132）。
- 派生：`f` 全量 items（L170）；`A` 启用数 = `f.filter(t => t.enabled).length`（L171）；`C` 配置文件路径 sourcePath（L172）；`c = max(1, ceil(f.length/15))`（L173）；`o = min(h, c)` 渲染钳制（L174）；`b = f.slice((o-1)*15, o*15)` 当前页行（L175）；`d` useMemo 页码序列：c≤7 全列，否则 `1 + ellipsis + [max(2,o-1) … min(c-1,o+1)] + ellipsis + c`（L176–187）。

### 2.2 控件逐项（控件→事件→保护→状态→调用/本地行为→反馈）

| 控件 | 行号 | 事件 | 保护/禁用 | 状态/数据绑定 | 真实调用 / 本地行为 | 反馈 |
|---|---|---|---|---|---|---|
| 头部说明文案 | L194–197 | — | — | `mcp.description`「直接在 AiMaMi 中管理 Codex 的 MCP 实时条目。」 | 本地渲染 | — |
| 「添加 MCP」按钮 | L201–205 | onClick → `i("new")` | 无 | 打开 `_e` 对话框（`n==="new"`），key=`__new__` 强制全新表单 | 本地状态 | 打开空白表单 |
| 刷新按钮（icon-sm） | L206–215 | onClick → `E` | `disabled: j`（busy）；`aria-busy`、aria-label/title 按 j 切换 `common.refreshing`/`common.refresh` | BusyIcon `X`：busy→spinner，idle→RefreshCw | `E`（L134–147）：`v.run(async () => { const t = await S(); if (t.error) throw t.error; })` —— refetch 包进最短 800ms 可见窗 | 成功无 toast；refetch 出错或超时抛错 → `P` destructive：title `mcp.operationFailed`，desc `T(t, common.toastErrorGenericDesc)` |
| 服务数卡 | L223–231 | — | — | `f.length` | 本地渲染 | — |
| 已启用数卡 | L233–241 | — | — | `A` | 本地渲染 | — |
| 配置文件路径卡 | L243–270 | onClick → 剪贴板 | — | `title: C` 完整路径 tooltip；主体 `truncate` 单行 | `navigator.clipboard.writeText(C)`（L254） | toast default：`mcp.pathCopied`「配置文件路径已复制」+ `mcp.pathCopiedDesc`（L255–259） |
| 空态卡 | L273–285 | — | `f.length === 0` 分支 | Server 图标 + `mcp.empty`「没有配置任何 MCP 服务」 | 本地渲染 | — |
| 服务行（每行，key=`t.name`） | L292–366 | — | hover 才显操作区：`opacity-0 group-hover:opacity-100 group-focus-within:opacity-100`（L335） | 行内绑定 `t` | 本地渲染 | — |
| 名称 + transport 徽章 + 启用徽章 | L305–321 | — | transport 色 `(M[t.transport] ?? M.stdio)`（未知回退 stdio 蓝，C11）；启用=emerald、停用=destructive 双色 | `t.transport.toUpperCase()`；`t.enabled ? mcp.enabled : mcp.disabled` | 本地渲染 | — |
| 命令/参数/URL 摘要行 | L323–330 | — | — | `t.command` +（`t.args.length > 0 && " " + t.args.join(" ")`）+（`t.url && t.url`）——stdio 只显示命令+参数，http/sse 只显示 URL | 本地渲染 | — |
| 启用开关 Switch | L337–341 | `onCheckedChange(x)` | 无前端守卫（操作中不禁用） | `checked: t.enabled`；aria `mcp.toggleAria {name}`「切换 MCP 服务 {{name}}」 | `k.mutate({ name: t.name, enabled: x })` → `set_mcp_server_enabled {name, enabled}`（L148–149） | onSuccess invalidate `["mcp-servers"]`（L150）；onError toast destructive `mcp.operationFailed`+`T`（L151–156） |
| 编辑按钮（icon-sm Pencil） | L342–349 | onClick → `i(t)`（整行对象） | 无 | aria/title `mcp.editAria {name}`；打开 `_e`（key=`<name>`） | 本地状态 | 打开预填表单 |
| 删除按钮（icon-sm Trash2） | L350–359 | onClick → `m(t.name)` | 无 | aria/title `mcp.deleteAria {name}`；打开删除 AlertDialog（`p!==null`） | 本地状态 | 打开确认框 |
| 删除确认 AlertDialog | L405–428 | onOpenChange 关闭 → `m(null)`（L407） | — | title `mcp.delete`「删除」；desc `mcp.confirmDelete`「确定要删除这个 MCP 服务吗？」 | 取消钮 `qv`(aA) L418；确认钮 `Gv`(aB) L419–423 destructive 样式 onClick → `p && D.mutate(p)` → `remove_mcp_server {name}`（L158–159） | onSuccess `m(null)` 关框 + invalidate `["mcp-servers"]`（L160–162）；onError toast destructive（L163–168），框保持打开 |
| 分页（c>1 才渲染） | L369–402 | 上一页 `u(t => max(1, t-1))`（L375）；页码 `u(t)`（L387）；下一页 `u(t => min(c, t+1))`（L396） | 首页 `h<=1`、末页 `h>=c` 加 `pointer-events-none opacity-50`（L376/L397）；当前页 `isActive: t === h` → outline 变体（L385–386） | 纯本地 `h` | 本地行为 | — |
| 添加/编辑对话框 `_e` 挂载 | L429–433 | `open: n !== null`；`onClose → i(null)` | key `n==="new" ? "__new__" : n?.name ?? "__closed__"`——切换目标强制重挂载、7 个 useState 重置（C4） | `server = n === "new" ? undefined : n` | 本地状态 | — |

### 2.3 添加/编辑对话框 `_e`（L437–599，任务核心区逐行）

**表单状态（L440–446，7 个 useState）**：`m` 名称、`u` 传输类型（默认 `"stdio"`）、`v` 命令、`S` 参数（逗号分隔原文）、`E` URL、`D` 环境变量原文（`KEY=value` 每行一条）、`A` 请求头原文（`Key: Value` 每行一条）。

**打开预填 useEffect（L447–466，依赖 `[a, s]`）**：仅在 `a`（open）为真时执行——名称 `s?.name ?? ""`；传输 `s?.transport ?? "stdio"`；命令 `s?.command ?? ""`；参数 `s?.args.join(", ")`；URL `s?.url ?? ""`；环境变量 `Object.entries(s.environment).map(([o,b]) => \`${o}=${b}\`).join("\n")`；请求头 `Object.entries(s.headers).map(([o,b]) => \`${o}: ${b}\`).join("\n")`。`environment`/`headers` 用可选链 `s != null && s.environment ? … : ""`，后端未给该字段时空串。

**提交 mutation `c`（L467–516）**：

1. 环境变量解析（L469–478）：`D.split("\n").filter(Boolean)` 逐行；取**第一个** `=` 的下标，`> 0` 才收：`o[前段.trim()] = 后段.trim()`。空行、无 `=`、`=` 在行首（`=== 0`）的行**静默丢弃**，不报错不提示。
2. 请求头解析（L479–489）：同构，分隔符为第一个 `:`，规则同上。
3. 载荷组装（L490–504）：`F.upsertMcpServer({ name: m, transport: u, enabled: !0, command: u==="stdio" ? v : undefined, args: u==="stdio" ? S.split(",").map(trim).filter(Boolean) : [], url: u!=="stdio" ? E : undefined, headers: b, environment: o })`。要点：**enabled 恒为 true**（编辑已停用项保存即重新启用，C1）；非 stdio 时 args 强制 `[]`；headers/env **无论哪种传输都提交**。
4. wrapper 兜底（index L13225–13231）：`args ?? []`、`headers ?? {}`、`environment ?? {}`。
5. onSuccess（L507–509）：invalidate `["mcp-servers"]` + `n()` 关闭对话框。无成功 toast。
6. onError（L510–515）：toast destructive `mcp.operationFailed` + `T(o, common.toastErrorGenericDesc)`；对话框保持打开、表单值保留。

**表单控件（L524–584）**：

| 字段 | 行号 | 绑定 | 保护/约束 | 说明 |
|---|---|---|---|---|
| 名称 `B` | L527 | `m`/`h` | `disabled: !!s`（**编辑态锁定**，C2——名称是 upsert 主键不可改名） | `mcp.name`「名称」 |
| 传输类型三按钮 | L528–550 | `u`/`y` | 选中项 variant `"soft"`，未选 `"outline"`；size sm | 标签 `mcp.transport`「传输协议」；按钮文案 `stdio/http/sse` 大写；`["stdio","http","sse"].map` 固定三选 |
| stdio 分支：命令 `B` | L555 | `v`/`g` | mono | `mcp.command`「命令」 |
| stdio 分支：参数 `B` | L556–562 | `S`/`j` | mono；placeholder `"arg1, arg2, ..."` | `mcp.args`「参数」；提交时按逗号+trim+滤空拆分（L495–500） |
| http/sse 分支：URL `B` | L567 | `E`/`k` | mono | `mcp.url`「URL」 |
| http/sse 分支：请求头 `G` | L568–574 | `A`/`C` | rows 2；placeholder `"Authorization: Bearer ..."` | `mcp.headers`「请求头」 |
| 环境变量 `G`（全传输共用） | L577–583 | `D`/`f` | rows 2；placeholder `"KEY=value"` | `mcp.env`「环境变量」 |

`B`（L600–615）＝label + Input `br`；`G`（L616–630）＝label + Textarea `HP` rows 2。两者的 `mono` 形参均只并入空串 `p && ""`（L611/L626），**无等宽视觉差异**（C3）。输入 disabled 样式由 Input/Textarea 基类承担（`disabled:cursor-not-allowed disabled:opacity-50`，index L26740/L29784）。

**底栏（L586–594）**：取消钮 onClick → `n()`（L588）；保存钮 onClick → `c.mutate()`，`disabled: !m || c.isPending`（L591）。**保护条件只有名称非空与提交中**——stdio 无命令、http/sse 无 URL 均可点击，由后端校验失败后走 onError toast（E2）。Dialog 关闭路径：`onOpenChange: (o) => !o && n()`（L519，遮罩/Esc/右上 X 皆走此路径，直接丢弃未保存内容）。

---

## 4. i18n 键清单（MCP 页）

**mcp**（页面 chunk 内实际消费的键）：description、addServer、serverCount、enabledCount、configFile、enabled、disabled、empty、toggleAria、editAria、deleteAria、edit、add、name、transport、command、args、url、headers、env、save、cancel、delete、confirmDelete、operationFailed、pathCopied、pathCopiedDesc；另消费 common.refreshing / common.refresh / common.toastErrorGenericDesc。命名空间内未被本页消费的键：disable、enable、remove、title（title 由 nav 提供）。

---

## 5. 完整性对照（四角度前端面）

- 命令面：本两页消费 10 命令（mcp 4 + skills 6），与 `ipc-contracts.jsonl`/CCF 300 行中本 chunk 命令集一致，无缺命令、无多余命令。
- 触发面：每个命令都有明确 JSX 触发点（Switch→toggle、编辑保存→upsert、删除确认→remove、刷新→refetch load_mcp_servers、导入按钮→open 目录+import_skill、移除确认→remove_skill、恢复按钮→restore_skill_backup、删除备份确认→delete_skill_backup、页签→load_skill_backups 懒查询、refetchOnMount→load_installed_skills）。
- 本地面：无命令的交互（剪贴板复制、分页、transport 切换、表单字段编辑、页签切换、对话框开关）全部本地状态驱动，逐项见 §2.2/§2.3/§3.3–§3.5。
- 双端面：两 chunk 与共享 chunk 关键行双端 SHA 一致（§0 头部证据），win ui-pages.json 的 mcp/skills 条目（dialogs 行 408/436/460、import 行 76、state stdio/installed）与本稿 mac 行号体系完全对应（同一 beautified）。

> 本节为组内两页（mcp+skills）合并对照，Skills 页明细见 `skills-frontend.md`。
