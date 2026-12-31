# sessions 页（线程管理）— AiMaMi 1.2.8 前端修订基线（fe-anchor-sessions-settings 修订册）

> 本册由 `fe-anchor-merge`（task 20261204-031356）从组修订稿 `intermediate/aimami/1.2.8/macos-arm64/frontend/sessions-settings.md` 拆分（A 篇 sessions）；settings 分册见 `settings-frontend.md`，组稿 §C 修订清单按页拆入两册文末。
> 行号约定：未标注 chunk 前缀的行号均为 `sessions-page-By5w-ORw.js` 行号；`index:` 前缀为 `index-DJKzTPVu.js` 行号；`urf:` 前缀为 `usage-refresh-scope-setting-DCf9JnE9.js` 行号。
> 证据源（均为同一发布构建；beautified 与 windows-x64 同名文件逐字节同哈希，行号双端通用）：
> - `raw/aimami/1.2.8/macos-arm64/frontend/beautified/sessions-page-By5w-ORw.js`（27,296 行，beautified sha256 `4f4d8aae…`，747,571 B）
> - dumped 原件 `raw/aimami/1.2.8/macos-arm64/dumped/assets/sessions-page-By5w-ORw.js`（460,054 B，sha256 `3bfa798a…`，与 windows-x64 同哈希同字节数）
> - `raw/aimami/1.2.8/macos-arm64/frontend/beautified/index-DJKzTPVu.js`（入口共享 chunk：包装器对象、共享 hooks、快照 query key）
> - `raw/aimami/1.2.8/windows-x64/frontend/ui-pages.json` pages[sessions]（跨端一致对照）
> - `raw/aimami/1.2.8/macos-arm64/frontend/frontend-control-flow.jsonl`（sessions-page 25 行、终端命令 15 个）
> - 逐项控件→事件→状态→调用→反馈机读明细：`intermediate/aimami/1.2.8/macos-arm64/frontend/sessions-settings.jsonl`（共享根 `OpenAiMami/` 下，page=sessions 共 48 行）。
> - **组稿头部证据订正（fe-anchor-merge）**：组稿曾把 dumped 原件的 sha/字节数（`3bfa798a…`/460,054 B）与行数 27,297 写到 beautified 副本名下；本册按实物更正为 beautified 27,296 行 / 747,571 B / `4f4d8aae…`，dumped 原件数据单独列出。

---
# A. sessions 页（线程管理）

## A.1 页面组件与挂载

- 组件 `kq = M.memo(function ({ active: t }) {...})`：**L27007–27295**，末行 `export { kq as SessionsPage }`（L27296–27297）。
- lazy 常量 `m6`；渲染于入口 chunk map key `sessions`（index:43945），props 仅 `active`；mount：park_when_inactive=true（唯一驻留页）/ fillHeight=true / scrollable=false；Suspense 骨架 `q5` list 形态。i18n 命名空间 common, sessions, threadWorkspace。
- 本地 i18n helper `Dt`（L263–268）：`t("threadWorkspace." + key, { defaultValue: key, nsSeparator: !1 })`——页内大量裸中文键（"线程更新日期"等）由此发出，键不存在时回退为键名本身。

## A.2 数据层（入口 chunk 共享 hooks）

| hook | 定义 | 行为 |
|---|---|---|
| `y1`（index `x$`，index:36930–36980） | 可见性门 | `visible = active && document.visibilityState==="visible" && (!webview \|\| (await isVisible() && !isMinimized()))`；监听 `visibilitychange` + `onFocusChanged`；异常置 visible=false 并记录 error。所有数据 query 以它为 enabled 前提。 |
| `Oo`（index `b$`，index:36951–36966） | 分析 worker 门 | `w$` 去抖集合：有任一 ref 登记时调用 `set_dashboard_analytics_active(true)`，清空后置 false；`nO` L461/L468/L486 注册/注销。 |
| `m1`（index `Q8`，index:42536–42558） | 线程列表 query | queryKey `["sessions"]`；networkMode always；refetchOnReconnect；`queryFn = Be.loadSessions()` → **`load_sessions` 无参调用**（index:13198 `loadSessions: () => ce("load_sessions")`；index:42544 调用点）；失败抛 `线程加载失败`。active 由 false→true 时强制 `refetch({cancelRefetch:!1})`（L42547–42553）。**列表不做服务端归档过滤**：归档过滤是本地行为（见 A.3）。 |
| `Gb`（index `la`，index:24724–） | 最短可见时长门 | `minVisibleMs ?? 600`；`run(fn)` 用 flushSync 置 busy，保证异步结果至少展示 600ms。用于刷新按钮与删除确认。 |

## A.3 主编排 hook `nO`（L448–584）

- `w = m1(t, t)`（L493）：列表 query；`O` 分析 query（L494–519）：queryKey `Di = ["thread-analytics", 1]`（L445）；enabled `i && s`（可见 && worker 挂上）；subscribed=i；retry=false；queryFn `Be.loadThreadAnalytics(l.current)`（L503，`load_thread_analytics`，带 forceScan 标志；失败抛 `统计读取失败`）；**staleTime 3e4；refetchOnWindowFocus/Reconnect/IntervalInBackground 全 false；refetchInterval：status.indexing 且无错误 → 2e3，否则 3e4**（L507–518）。
- `b` 明细 query（L522–536）：queryKey `[...Di, "detail", t, S, g]`（S=generation、g=snapshotId，任一变化即换 key）；enabled `i && s && !!t && !!g`；refetchOnReconnect；retry=false；staleTime 3e4；gcTime 6e4；queryFn `Be.loadThreadAnalyticsDetail(t, g)`（L532，**`load_thread_analytics_detail` 带 snapshotId**；失败抛 `线程明细读取失败`）。
- `j` 行构造（L539–547）：`X1(sessions.items, analytics.items, {untitled/conversation/ungrouped 本地化名})`（L284–315）：projectKey 归 `conversation:`（无 projectId 且 isConversationThread）/`path:{projectPath}`/`unassigned:`；projectName 回退路径末段；usage 按 id 关联；models 并集去重。
- `refresh`（L553–580）：busy 门 `d.current`；序列 = `w.refetch(cancelRefetch:!1)` 与 `x()`（worker update true）并行 await → 置位 `l.current=true` 后**连续两次** `O.refetch` → `await k` → `refetchQueries(["thread-analytics","detail"], type:"active", cancelRefetch:!1)`；finally 复位；异常仅在仍可见时进 `c`。
- 返回 `error` 合成（L582）：`y1.error ?? c ?? O.error ?? O.data?.status.error`。

## A.4 本地过滤/排序 `Y1`（L316–377）——日期过滤为纯本地行为（监督点名项）

- 默认筛选态 `V1`（L270–280）：`{query:"", project:"all", model:"all", status:"all", period:"all", start:"", end:"", sort:"recent", descending:true}`。
- **文本匹配**（L317, L346–351）：本地拼 `title/id/projectName/projectPath/gitBranch/models` 小写包含即命中；未命中时再看 `t.contentMatches.has(id)`——contentMatches 来自服务端搜索 `uO`（A.5）。即：**元数据匹配本地做，正文内容匹配服务端做**。
- **日期过滤全部本地**（L318–345）：`i = new Date(now)` 本地零点；`a = i - 6 天`；`o = Date.parse(start+"T00:00:00")`、`s = Date.parse(end+"T00:00:00")` 且 **`s.setDate(s.getDate()+1)`——自定义范围右端为开区间（次日零点）**。`period==="today"`：`f ∈ [本地今日零点, now]`；`"week"`：`f ∈ [本地 7 天前零点, now]`；`"custom"`：`o/s` 均为有限值且 `o < s` 且 `f ∈ [o, s)`；除 `"all"` 外，`updatedAt` 非有限或 ≤0 直接剔除。`start/end` **不进入任何服务端调用**——`load_sessions`/`search_sessions` 均不携带日期参数。
- 归档过滤（L333–334）：`status==="archived"` 剔除未归档、`"unarchived"` 剔除已归档——同为本地过滤。
- 排序（L353–375）：key = title（字符串 localeCompare）/tokens/turns/size（`On` 安全整数 L281–283）/recent（updatedAt）；null 值排尾部且按 id 兜底；`descending` 取反；同值按 `id.localeCompare` 稳定。

## A.5 搜索节流 `uO`（L913–939，监督点名项）

```
n = query.trim()
useState(n)                    // i = 去抖后的词
useEffect: window.setTimeout(()=>a(n), 300)   // 300ms 节流，卸载 clearTimeout
o = r && n === i && i.length >= 2              // r=subscribed(可见)；词已稳定且 ≥2 字符才发起
Ri({ queryKey: ["session-search", i, t],       // t = includeArchived 布尔
     networkMode: "always", enabled: o, subscribed: r,
     retry: !1, staleTime: 3e4, refetchOnWindowFocus: !1,
     queryFn: async () => { const u = await Be.searchSessions(i, t);
                            return u.success ? u.data : [] } })
useMemo → Set(命中的 threadId)，o && !isError 时否则空 Set
```

- **archived 入参语义**：包装器 `searchSessions: (e, t = !1) => ce("search_sessions", { query: e, includeArchived: t })`（index:13203）；调用点 L27022：`uO(i.query, i.status !== "unarchived", t)`——筛选为 `all`/`archived` 时 `includeArchived=true`，`unarchived` 时 false。**`load_sessions` 无此参**（A.2），归档过滤只发生在本地 `Y1`；服务端 `includeArchived` 仅决定正文搜索的扫描范围。
- 返回的 Set 仅作为 `Y1` 的 `contentMatches` 入参（L27022–27025），搜索失败静默降级为空集（本地元数据匹配仍生效）。

## A.6 变更链 `sO`（L690–912）

- 统一失效 `i`（L693–698）：`["sessions"]`、`Di`、`["dashboard-analytics", 2]`、`["session-index-health"]` 四键。
- 元数据类错误分类 `o`（L700–717）：正则 `^(?:(?:Operation failed|Invalid data):\s*)?(THREAD_ID_INVALID|THREAD_NAME_TOO_LONG|THREAD_RENAME_UNAVAILABLE|THREAD_ARCHIVE_UNAVAILABLE|THREAD_METADATA_REJECTED):`；命中 → 原 title + 原始 message；未命中 → **先执行统一失效**再弹 `sessions.metadataUncertain` + `metadataCheckBeforeRetry` 前缀（fail-closed：状态不明即提示先核对再重试）。
- 删除编排 `s = oO(rows, onSuccess, invalidate)`（L718–732，oO 详见 A.7）：删除成功回调先 `setQueriesData({queryKey:["sessions"]})` **乐观剔除已删 id 并改写 total**（L723–727），再清选择集，最后统一失效。
- 单条导出 `u`（L733–771）：守卫 `Bi(y)`（L689：`!rolloutMissing && !!filePath`）不满足 → 直接抛 `sessions.exportUnavailable`；文件名清洗（L738–744）：`[<>:"/\\|?*\u0000-\u001f]`→空格、压缩空白、去尾部点空格、截 80、兜底 `Untitled Session`；`defaultPath = 清洗名-{id}.md`；`plugin:dialog|save`（动态 import index-DejsjLD7.js 的 save，L745–756）：**用户取消返回 null → 不发起任何命令**；确认后 `Be.exportSessionMarkdown(id, path)`（index:13211，`export_session_markdown {sessionId, targetPath}`）；`!w.success` 抛错。成功 toast `sessions.exportSuccess` + targetPath（success variant）；失败 `sessions.exportFailed`（destructive）。
- 批量导出 `c`（L772–804）：`plugin:dialog|open`（directory:true，L776–783）取消 → null 不调用；`Be.exportSessionsBatch(ids, dir, format)`（index:13204，`export_sessions_batch {ids, targetDir, format}`）。结果三分支（L786–801）：`failed.length>0` → `sessions.batchExportPartialTitle {count, failed}` destructive + `failed[0].reason`（**部分成功部分失败也走此分支**）；全成且 success → `batchExportSuccess {count}` + directory；`!success` → `batchExportFailed` + message；异常 → 同 destructive。
- worktree 迁移 `f`（L805–848）：守卫 `worktreeMigration.canMigrate` 否则抛 `blockedReason || sessions.migrateWorktreeUnavailable`（tooltip 内容 `content: blockedReason ?? ""`，L26156）；`Be.migrateSessionWorktree(id)`（index:13212，`migrate_session_worktree {sessionId}`）；错误二分类（L819–826）：命中 `(WORKTREE_MIGRATION_REQUIRES_CODEX_EXIT|CODEX_EXTERNAL_WRITER_RUNNING):` **原样重抛**，否则包成 `sh`（L688 不确定类 Error）；onError：非 `sh` → `migrateWorktreeFailed` destructive；`sh` → 统一失效 + `migrateWorktreeUncertain` + `migrateWorktreeCheckBeforeRetry` 前缀（destructive）。成功：统一失效 + `migrateWorktreeSuccess` + targetPath。
- 复制 ID `l`（L849–858）：`navigator.clipboard.writeText` → toast `threadWorkspace.已复制`；异常 → `common.error` destructive。
- 重命名 `d`（L859–887）：`Be.renameSession(id, name)`（index:13200，`rename_session {id, name}`）；成功 `setQueriesData` **缓存内就地改写** displayName/threadName（threadName 回退 `preview.trim() || threadWorkspace.未命名线程`，L868–884）+ 统一失效；失败走 `o` 分类。
- 归档切换 `p`（L889–901）：`Be.setSessionArchived(id, archived)`（index:13201，`set_session_archived {id, archived}`，**单命令双态**）；成功仅统一失效；失败走 `o` 分类。

## A.7 删除与部分失败（监督点名项）

- 错误码→文案表 `ah`（L585–598）12 项：`SESSION_DELETE_REQUIRES_EXIT / PRECONDITION_FAILED / IN_USE / REFERENCED / NOT_FOUND / NOT_PERSISTED / INVALID_ID / UNSUPPORTED / UNAVAILABLE / UNCERTAIN / INCOMPLETE / NOT_ATTEMPTED` → `sessions.deleteIssues.*`。
- `oh`（L599–612）：从 message 解析 `^(?:Operation failed:\s*)?(SESSION_DELETE_[A-Z_]+):` 提取码，未命中回落 `sessions.deleteIssues.uncertain`。
- 警告码 `iO`（L613–619）：`session_delete_client_refresh` → `sessions.deleteWarnings.clientRefresh`；`session_delete_catalog_sync_failed` → `sessions.deleteWarnings.catalogSync`；其余 null。
- 结果归一化 `aO`（L620–632）：`deletedIds` 去重；`failed` 原样；**`error = (!success || (无 deleted 且无 failed)) ? message || "SESSION_DELETE_UNCERTAIN: empty result" : null`**——空结果视为不确定失败（fail-closed）。
- 状态机 `oO`（L633–687）：`request(ids)`（L674–686）按可见行过滤 + 去重 → intent `{items:[{id,title}], affected}`，affected = `Q1(rows, ids).size`（L410–424：按 `parentSessionId` 建子表，从选中 id 出发 BFS 收全部后代——**删除级联计数含子线程**）；`confirm`（L640–665）：双重互斥门（`s.current` 进行中 / `u.current` 已关闭），`c.run`（600ms 最短可见）内 `f.mutateAsync(ids)`（L639：`delete_sessions`，retry=false，networkMode always）→ `aO` 归一 → 清选择 → 存 result；**mutateAsync 抛错 → 全空 + error 原样**；finally 统一失效；`close` 不打断进行中的请求，仅清 UI。
- 对话框 `gq`（L26523–26673）三态：
  - 受阻态判定 `s`（L26528–26533）：有 result 且 `deletedIds` 与 `failed` 均空 且 错误码 ∈ {requiresExit, preconditionFailed} → 标题 `sessions.deleteBlockedTitle`（暂时无法删除）、描述 `deleteBlockedDesc`。
  - 结果态：标题 = 有 error/failed → `deleteResultTitle`（删除结果需要核对），否则 `deleteSuccess {count}`；描述 = error → `deleteResultUnconfirmed`，failed → `deleteResultSummary {count, failed}`，全成 → `deleteSuccessDesc`（L26541–26552）。
  - 选择态（无 result）：`deleteSelectionTitle/Desc {count}` + `deleteCascadeHint {count: affected}`（级联提示，L26570–26575）+ 固定琥珀前置条件提示 `deletePrecondition`（L26576–26579）。
  - 结果明细（L26586–26648，`aria-live=polite`）：error 行（role=alert，文案走 `oh`）；**failed 列表逐项渲染标题 / 等宽 id / `oh(f.reason)` 归类原因**（L26600–26627，`max-h-[35vh]` 滚动）；**warnings 列表**（L26628–26641）：`iO` 映射有值的逐条琥珀行（无映射时显示原始 message），`a && !s` 时追加 `sessions.deleteResultNextStep` 提示（L26642–26647）。
  - 底部按钮（L26650–26669）：结果态仅 `common.close`；确认态 `common.cancel`（AlertDialog cancel）+ destructive 删除按钮 `disabled=i(busy)`、`aria-busy`、点击 `confirm()`，文案 `En busy` 组件（删除/加载中）。
- 触发入口：批量选择条删除按钮（L27269–27276，`disabled=k.deletion.busy`）与详情侧栏删除按钮（L26204–26210）均走 `requestDelete`。

## A.8 会话消息明细与光标分页 `mq`（L26256–26522，监督点名项）

- 首载（L26264–26308）：`i = open && session ? session.id : null`；effect 以 `[i]` 为依赖：token `++l.current`、清 `d.current`、复位 loading/error；`Be.loadSessionMessages(i)`（**无 cursor**；index:13202 `loadSessionMessages: (e, t) => ce("load_session_messages", { sessionId: e, cursor: t ?? null })`）；成功存 `{id, messages, total: totalMessages, truncated, cursor: nextCursor ?? null, error: null}`；`!success` → 全空 + `error: message || "线程明细读取失败"`；catch → error=格式化异常；cleanup `O=true` 且 `l.current===w && ++l.current`（**token 失效防止旧请求写回**）。
- 加载更早 `p`（L26309–26341）：守卫链 `!i || a.id!==i || !a.cursor || d.current` → 直接返回；取新 Symbol token `O` 存 `d.current`（**并发互斥**）；`Be.loadSessionMessages(i, a.cursor)`；**写回校验** `S()` = `l.current===w && d.current===O`，且 setState 守卫 `b.id===i && b.cursor===a.cursor`；成功 **前插** `messages: [...g.data.messages, ...b.messages]`、`cursor: g.data.nextCursor ?? null`、`total: totalMessages==null ? null : b.messages.length + totalMessages`（旧长度 + 本次返回）、`truncated: b.truncated || g.data.truncated`；失败置 `olderError`（不清空已加载内容）。
- UI 分支（L26366–26518）：loading 骨架 3 卡 → `h`（!loading 且 error）`sessions.detailLoadFailed` + 原因 → 空态 `sessions.detailEmpty`（无消息且非 truncated）→ 内容态：`olderError` role=alert（L26425–26430）；`cursor` 存在 → `detailLoadOlder` 按钮（disabled/aria-busy=c，spinner，L26431–26448）；`truncated` → 提示两态 `detailTruncatedUnknown {count}`（total 为 null）/ `detailTruncated {count, total}`（L26449–26457）；消息卡按 speaker 分色（user/assistant，L26459–26505）；底部计数两态 `detailLoaded {count}`（total null）/ `detailTotal {count}`（L26509–26518）。
- 打开入口：详情侧栏「查看对话」按钮（L26175–26180）→ `O(id)`；kq 挂载 `mq` 于 L27285–27291（session 按 `w` 查 `j`，open 条件 `w!==null && j.some(id===w)`）。

## A.9 索引健康对话框 `bq`（L26685–27001，含部分失败处理 L26691–26730）

- 健康数据 `s`（L26691–26698）：queryKey `["session-index-health"]`；networkMode always；refetchOnReconnect；enabled=open；**staleTime 1e4**；`Be.inspectSessionIndexHealth()`（index:13206）；数据 `u = s.data?.data ?? null`。
- 清理结果统一回调 `c`（L26700–26727）：`g = S.data; b = g.failed ?? []`；**`failed.length>0` → `removedCount>0` 时 `sessions.sessionIndexCleanPartial {count, failed}` destructive + `failed[0].reason`，否则 `sessionIndexCleanFailed`**；全成 → 关确认框 + `sessionIndexCleanDone {count}` + 描述 `Sl(removedBytes)`（success）；随后 `Promise.all` 失效四键：`["session-index-health"]`、`["sessions"]`、`["thread-analytics",1]`、`["dashboard-analytics",2]`（L26721–26726）。
- 失败回调 `f`（L26728–26734）：`sessionIndexCleanFailed` destructive + 格式化异常。
- 四个清理 mutation（L26735–26762）：`l/d/p/y` 均为 networkMode always、retry=false、onSuccess=c、onError=f，终端命令分别为 `clean_global_state_tmp_files` / `clean_orphan_rollouts` / `clean_missing_rollout_rows` / `clean_catalog_ghost_threads`（index:13207–13210）。
- 派生：`v` 任一 pending（L26763）；`h = i.busy`（刷新 600ms 门）；动作数组 `x`（L26765–26816）4 项：orphan（amber，desc 含 `orphanRolloutCount`+`Sl(orphanRolloutBytes)`，requiresIndex=true）/ rows（sky，`missingRolloutCount`，true）/ ghost（rose，`catalogGhostCount`，true）/ tmp（purple，`globalStateTmpCount`+`Sl(globalStateTmpBytes)`，**requiresIndex=false**）；`w` = `historyProjectionItems > 0`（L26817）。
- 渲染：DialogContent（L26823）标题 `sessions.sessionIndexTitle` + 刷新按钮（L26836–26855：`Fe.Trigger content=common.refresh`，`disabled/aria-busy = h || s.isFetching`，点击 `i.run(refetch)`，spinner 切换）；描述 `sessionIndexDesc {threadCount}`；`u && !u.dbAvailable` → 琥珀不可用条（L26866–26878）；`s.isError` → destructive `sessionIndexLoadFailed: lt(err)`（L26879 起）；`w` → `sessionIndexProjectionNotice {count}`（L26895 起）；四个动作行（L26909 起）：按钮 `disabled = v || !u || (P && !u.dbAvailable)`（**索引类动作在 db 不可用时禁用，tmp 类不需要 db**），点击 `o({title, run})` 打开确认 AlertDialog（L26966–27000：`sessionIndexCleanConfirmTitle {item}` + `...ConfirmDesc`，cancel disabled=v，destructive 确认执行 `a.run()`，pending 时 spinner）。

## A.10 线程树 / 工具栏 / 指标条实际行号（监督点名项，修正对照）

| 组件 | 角色 | 实际行号 |
|---|---|---|
| `Dt` | threadWorkspace i18n helper | L263–268 |
| `V1` | 默认筛选态 | L270–280 |
| `X1` | 行构造（session+usage 合并） | L284–315 |
| `Y1` | 本地过滤/排序 | L316–377 |
| `un/Z1` | 汇总聚合 | L378–409 |
| `Q1` | 删除级联后代 BFS | L410–424 |
| `J1/At/Yf` | 数字/大小格式化 | L425–443 |
| `Di` | `["thread-analytics",1]` 常量 | L445 |
| `nO` | 主编排 hook | L448–584 |
| `ah/oh/iO/aO/oO` | 删除错误码/解析/警告/归一/编排 | L585–687 |
| `sh/Bi` | 不确定 Error 类 / 导出资格守卫 | L688–689 |
| `sO` | 变更链 hook | L690–912 |
| `uO` | 搜索节流 | L913–940 |
| `cO` | 用量自动刷新毫秒数（`S1(active)*1e3`，S1=use-display-clock chunk `u`） | L941–943 |
| `ce` | 骨架 span | L944–946 |
| `lO` | 表格 loading 骨架 | L947–1009 |
| **`dO`** | 顶部指标条（线程数/Token/缓存命中/文件大小/输入/缓存输入/输出） | **L1010–1088** |
| `_o` | 17 项覆盖缺口键→中文映射 | L1089–1107 |
| `s0` | partial 标志读取 | L1108–1110 |
| `_n` | 按 tab 过滤覆盖键并映射（tokens 排除 tool_records/change_details/change_path；tools 排除 token_fields/token_coverage/change_details/change_path；兜底 legacy_unclassified） | L1111–1127 |
| **`hO`** | 状态行（indexing 进度「正在更新 {scanned}/{total}」/刷新中/已更新/等待继续/读取失败保留旧数据；partial 条数「· {v0} 条记录覆盖有限」tooltip 聚合全部文案） | **L1128–1166** |
| `pO` | 日期段（全部/今日/近7天/日期）+ 自定义范围 Popover 表单（**函数 L1167**，DialogContent 起 **L1217**） | **L1167–1301** |
| `ke` | 图标按钮（tooltip+aria-label） | L1302–1314 |
| `uh` | 原生 select 筛选器（值不在选项时追加「（无匹配）」项） | L1315–1333 |
| **`vO`** | 工具栏（归档状态段/搜索框/模型筛选/排序/升降序/索引检查按钮/分组/折叠展开/紧凑/详情面板） | **L1334–1461** |
| **`yO`** | 项目侧栏（全部线程 + 按项目统计，tooltip 显示路径 + 「项目目录不存在」） | **L1462–1524** |
| `mO` | 单行（checkbox/标题+行内复制与导出按钮/子标题/Token/缓存%/模型/推理/更新时间） | **L1525–1701**（memo 结束 L1701） |
| **`gO`** | 线程表格（thead aria-sort 三列可排序：title/tokens/recent；分组行折叠按钮；全选 checkbox indeterminate；空态「没有符合条件的线程」） | **L1702–1868** |
| `kq` | 主组件 | L27007–27295 |

## A.11 主组件 `kq` 状态与渲染（L27007–27295）

- state：`i` 筛选（初值 V1）、`o` 焦点行 id、`u` 选中集、`f` 折叠项目集、`d` 分组开关（true）、`y` 紧凑（false）、`h` 详情面板（true）、`w` 查看对话 id（null）、`S` 健康对话框（false）。
- 派生：`b = nO(active, h ? o : null)`（面板关时不取明细）；`_ = cO(active)` 用量刷新间隔；`A = uO(query, status!=="unarchived", active)`；`C` filters+contentMatches；`P = Y1(b.rows, C, _)`；`E` 模型并集；`I` 项目键序；`$` 有折叠项；`N` 焦点行对象；`k = sO(j, 清选择回调, ...) L27030–27034`（**删除/迁移成功后同步清选中、焦点、查看态**）；`R` 筛选变更（顺带清选中）；`B` 排序切换（同键反转，异键 title 升序其余降序）；`z` 全选/反选（L27085–27094）；两个 effect：焦点行不在 P 中回落首行（L27060–27063）、选中集对消失线程自动收缩（L27064–27069）。
- 派生状态：`K` 分析 status；`se` 明细 pending；`ye` 明细错误合成；`we` 首载 loading；`at` 用量 loading（analytics pending 或 indexing）；`De` sessions warnings 含 `CODEX_INDEX_UNAVAILABLE|CODEX_APP_SERVER_UNAVAILABLE` → 顶部琥珀 banner（L27148–27157）。
- 渲染树：header（hO 状态 + pO 日期段 + 手动刷新按钮 L27105–27121）→ dO 指标条（L27123）→ vO 工具栏（L27124–27147）→ De banner → sessions.isError 红条（L27158–27163，role=alert）→ workarea（yO 项目栏 L27167–27172 / gO 表格区 L27173–27220，无数据且出错时给 retry 按钮 L27184–27197 / yq 详情滑入槽 L27221–27232）→ 选择条（`u.size>0`：计数 + 批量导出 dropdown **Markdown/JSON 两项** L27255–27266 + 删除 + 清除选择 L27235–27283）→ 挂载 `gq`（L27284）、`mq`（L27285–27291）、`bq`（L27292）。

## A.12 命令覆盖（CCF 对账）

macos frontend-control-flow.jsonl 中 sessions-page 25 行、终端命令 15 个，与正文一致：`clean_catalog_ghost_threads`、`clean_global_state_tmp_files`、`clean_missing_rollout_rows`、`clean_orphan_rollouts`、`delete_sessions`、`export_session_markdown`、`export_sessions_batch`、`inspect_session_index_health`、`load_session_messages`（×2：首载 + cursor 续载）、`load_thread_analytics`、`load_thread_analytics_detail`、`migrate_session_worktree`、`rename_session`、`search_sessions`、`set_session_archived`；另 `load_sessions`（入口 chunk Q8 调用点 index:42544）与 `set_dashboard_analytics_active`（index:36995，worker 门）在入口 chunk。native 调用：`plugin:dialog|save`（单导出）、`plugin:dialog|open`（批量导出选目录）。

---

# C. 相对 prep 备份的修订清单（sessions 项）

1. sessions：补齐搜索节流全参数（300ms 去抖、≥2 字符、30s staleTime、失败静默降级）与 `includeArchived` 语义（`status !== "unarchived"`；`load_sessions` 无参）。
2. sessions：明确**日期过滤为纯本地行为**（本地零点、custom 右端 +1 天开区间），`start/end` 不进服务端参数；正文搜索走 `search_sessions`，元数据匹配本地做。
3. sessions：光标分页三重竞态守卫（请求 token、会话 id、cursor 相等校验）、total 重算公式、olderError 不清已载内容。
4. sessions：删除链补 `ah` 12 码表、`oh` 解析正则、`aO` 空结果 fail-closed、受阻态双码判定、failed/warnings 渲染、乐观缓存剔除、级联 affected BFS 计数。
5. sessions：线程树行号逐个核准（dO 1010 / hO 1128 / pO 1167（DialogContent 1217）/ vO 1334 / yO 1462 / mO 1525 / gO 1702–1868），kq 全状态与渲染树行号补齐。

