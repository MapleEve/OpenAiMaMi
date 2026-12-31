# sessions + settings 页修订基线（AiMaMi 1.2.8 macos-arm64 前端）

> 本文件由 fe-anchor-sessions-settings（task 20261204-031356）产出，是对 prep 备份 `bak-fe-repair-prep/sessions-frontend.md.fe-repair-prep-bak` 与 `settings-frontend.md.fe-repair-prep-bak` 的逐项修订。证据源（均为同一发布构建）：
> - `raw/aimami/1.2.8/macos-arm64/frontend/beautified/sessions-page-By5w-ORw.js`（27,297 行，sha256 `3bfa798a…83d7`，与 windows-x64 同哈希同字节数 460,054 B）
> - `raw/aimami/1.2.8/macos-arm64/frontend/beautified/settings-page-DxpcgZ06.js`（539 行，sha256 `c274e18c…410d`，10,061 B）
> - `raw/aimami/1.2.8/macos-arm64/frontend/beautified/index-DJKzTPVu.js`（入口共享 chunk：包装器对象、共享 hooks、快照 query key）
> - `raw/aimami/1.2.8/macos-arm64/frontend/beautified/usage-refresh-scope-setting-DCf9JnE9.js`（阈值校验/hotspot hook/全账号刷新行）
> - `raw/aimami/1.2.8/windows-x64/frontend/ui-pages.json` pages[sessions, settings]（跨端一致对照）
> - `raw/aimami/1.2.8/macos-arm64/frontend/frontend-control-flow.jsonl`（sessions-page 25 行 + settings-page 6 行，18 个唯一终端命令）
> 未标注 chunk 前缀的行号均为 `sessions-page-By5w-ORw.js` 行号；`index:` 前缀为 `index-DJKzTPVu.js` 行号；`urf:` 前缀为 `usage-refresh-scope-setting-DCf9JnE9.js` 行号；`set:` 前缀为 `settings-page-DxpcgZ06.js` 行号。
> 逐项控件→事件→状态→调用→反馈明细见同目录 `sessions-settings.jsonl`。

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

# B. settings 页（系统设置）

## B.1 页面组件与挂载

- 组件 `Ye`：**set:L51–493**，`export { Ye as SettingsPage }`（set:L538）。
- lazy 常量 `v6`；渲染 map key `settings`（index:43947）；mount：park=false / fillHeight=false / scrollable=true；generic 骨架。i18n：common, settings。
- **props 全列（set:L51–69，替代旧稿 "…U" 占位）**：`snapshotEnvelope, theme, onThemeChange, accent, setAccent, heatmap, setHeatmap, language, setLanguage, refreshInterval, setRefreshInterval, refreshAllAccounts, setRefreshAllAccounts, refreshAllAccountsDisabled, onCheckUpdate, onOpenUpdate, onRefreshUsageStatus`——主题/语言/强调色/热力图/刷新频率/全账号刷新的持久化状态宿主在壳层根，本页只收 props。

## B.2 布局（修正旧稿：无「系统」节）

三节：**外观**（set:L208–300，含主题/语言/主题色/热力图色/刘海套子/开机自启）→ **数据**（`settings.modeSwitch`，set:L302–378，含自动切换/刷新频率/全账号刷新/代理配置）→ **关于**（set:L380–403，版本/检查更新）。旧稿把 autostart 单列「系统」子视图是错的——它渲染在外观节内（set:L290–299）。

## B.3 逐项清单（状态、默认值、阈值、更新、缓存）

### 外观节
| 控件 | 行号 | 状态来源与默认值 | 事件 | 真实调用/本地行为 | 反馈与缓存 |
|---|---|---|---|---|---|
| 主题 segmented | set:L211–222 | props.theme | onChange → onThemeChange(light/dark/system) | 壳层持久化 | 三档图标 sun/moon/monitor |
| 语言 segmented | set:L223–233 | props.language | onChange → setLanguage("zh"/"en") | 壳层持久化；zh 显示「中文」，en 显示「English」 | globe 图标 |
| 主题色色板 | set:L234–255 | props.accent | 点击色块 → setAccent(key) | 本地选中环样式切换；键集 = `Object.keys(k)`（accent 色表，index 块），title=各色 label，backgroundColor=hex | 无独立命令 |
| 热力图色 | set:L256–277 | props.heatmap | 点击 → setHeatmap(key) | 同上，键集 `Object.keys(E)` | 同上 |
| 刘海套子 Switch | set:L278–289 | `c = Ie()`（urf:C()，urf:L56–105）；`supported = UA 含 "mac"`（index:36898 `v$` + 36890 `y$`）；`hasNotch` query `["has-notch"]` → `has_notch`（index:13248，**catch→false**）staleTime **Infinity**、enabled=supported；`source` query `["hotspot-source"]` → `get_hotspot_source`（index:13268）enabled=supported&&hasNotch、networkMode always、retry=false | onCheckedChange → `c.setEnabled(c.source ?? "codex", t)` → `set_hotspot_source {source, enabled}`（index:13269） | disabled = `!hasNotch || source===undefined || mutating(mutationKey ["hotspot-source"])`；**Windows 前端整行不渲染**（supported=false）；mutation onSuccess：`cancelQueries(["hotspot-source"])` + `setQueryData` 写回新值 + 仅在值变化时 toast `settings.hotspotEnabled/Disabled`+Desc（success）；onError：toast `hotspotSaveFailed` destructive + invalidate（urf:L74–94） |
| 开机自启 Switch | set:L290–299 | query `["autostart-state"]` → `get_autostart_state`（无 staleTime 覆盖：默认 0，挂载即取）；`checked = data?.data?.enabled ?? false` | onCheckedChange → `set_autostart_enabled`（set:L145–158） | disabled = `L.isLoading || O.isPending`；成功 invalidate `["autostart-state"]` + toast `autostartEnabled/Disabled`（default variant）；失败 toast `autostartFailed` + 原始 message（destructive） |

### 数据节
| 控件 | 行号 | 状态来源与默认值 | 事件 | 真实调用/本地行为 | 反馈与缓存 |
|---|---|---|---|---|---|
| 自动切换 Switch + 阈值 badge | set:L305–346 | `a = snapshotEnvelope?.data?.status`；`checked = a?.autoSwitch?.enabled ?? false`；badge 仅 enabled 时渲染，文本 `5h ≤ {threshold5hPercent ?? 15}% · 1w ≤ {thresholdWeeklyPercent ?? 10}%`（**展示层兜底 15/10**） | on：`R(true)` 打开阈值对话框；off：`q.mutate()` → `set_auto_switch {enabled:false}`（index:13185，set:L90–113）；badge 点击 → `R(false)` 同对话框（enable=false） | Switch disabled = `q.isPending || x.isPending`；两者 onMutate：`K()`（关 toast，index:13346 `rT` 计数器）+ `await z(m)`（index:13349 `F_`：`cancelQueries(["snapshot","display"])` + `(["snapshot","progressive"])`，快照键定义 index:13303–13304）；q.onSuccess：toast `settings.autoSwitchDisabled`，描述 = warnings 非空则逐条 join 换行（variant **warning**）否则 `autoSwitchDisabledDesc`（success）；onError：`common.error` + `X(t, toastErrorGenericDesc)` destructive |
| 阈值对话框 | set:L405–484 | 打开时 `R`（set:L81–86）以**服务器值重新种子**：`threshold5hPercent ?? 15`、`thresholdWeeklyPercent ?? 10`；输入框初值 useState 15 / 10 | 保存按钮 → `x.mutate({enable, t5h, tWeekly})` | **disabled = `x.isPending \|\| !J(w) \|\| !J(C)`**（J=urf:L47–49：`Number.isInteger && 1..100`）；mutationFn `N`（urf:L50–54）：再次校验，不合法抛 `RangeError("Auto-switch thresholds must be integers from 1 to 100")`；调用 `configureAutoSwitch(t5h, tWeekly, enable ? true : void 0)` → `configure_auto_switch {threshold5hPercent, thresholdWeeklyPercent, enabled?}`（index:13186–13188）；onSuccess：`Fe(m, updater)` 就地 patch 缓存 snapshotEnvelope 的 `status.autoSwitch`（`Fe` = index:44380 导出的 `U_`，定义 index:13352–13364，结构化替换 helper）+ 关对话框 + toast：title=`enable? autoSwitchEnabled : thresholdSavedTitle`，desc=warnings join（**warning**）否则 `enable? autoSwitchEnabledDesc : thresholdSavedDesc`（success）；onError：common.error destructive（RangeError 亦走此路） |
| 数据刷新频率 segmented | set:L347–356 | props.refreshInterval | onChange → props.setRefreshInterval(value) | 选项 `Ce` = index:24712–24719：**30s/1m/3m/5m/manual**（settings.refresh30s/1m/3m/5m/Manual）；壳层持久化（终端命令 `get/set_usage_refresh_interval`，index:13189–13190，由壳层 hook 消费） | compact 形态 |
| 全账号刷新行 | set:L357（组件 urf:L106–136） | props.refreshAllAccounts / props.refreshAllAccountsDisabled | Switch onCheckedChange → props.setRefreshAllAccounts | 组件只渲染 label `settings.refreshAllAccounts` + desc + Switch（aria-labelledby/describedby useId）；持久化在壳层（终端命令 `get/set_usage_refresh_all_accounts`，index:13191–13192） | disabled 透传 |
| 代理配置行 | set:L358–377 | `W = a?.api?.proxy ?? { mode: "direct", url: null }`（set:L204）；badge 文案 `Ve`（set:L48–50）：mode==="manual" → `settings.apiProxyModeManual`，否则 `apiProxyModeDirect` | 「编辑」按钮 → `he()` 开 `_e` 代理对话框（set:L485–490，组件=index:42839 `Z8`，shared overview/accounts） | `onSaved` → `onRefreshUsageStatus()`（刷新用量状态）；代理检测/测试/保存终端命令 `detect/test/set_api_proxy_config` 在对话框与入口 chunk | currentProxy 透传对话框 |

### 关于节
| 控件 | 行号 | 状态来源与默认值 | 事件 | 真实调用/本地行为 | 反馈与缓存 |
|---|---|---|---|---|---|
| 版本 | set:L383–386 | `ge` useState 初始 `"..."` | 无（只读） | useEffect（set:L198–203）动态 import app-DFSjNrJ2.js → `getVersion()`（Tauri app 插件 API，非自定义命令；app chunk L58 再导出）→ set；**catch → "unknown"**；每次挂载取一次，无缓存 | 文本展示 |
| 检查更新按钮 | set:L387–403 | `N = I.busy`（600ms 最短可见门 `Gb`） | onClick → `me()`（set:L170–196） | `onCheckUpdate()` 返回三态：`"available"` → **且组件仍挂载**（`S.current`，set:L159–168 卸载标记）→ `onOpenUpdate()` 打开壳层更新对话框 `vz`（index:32279 定义 / 44040 渲染；更新链终端命令 `check_update_installability` index:24814 / `graceful_restart_for_update` index:24833 / `set_update_relaunch_reveal` index:24754 全在壳层，本页只经 props 触发）；`"up-to-date"` → toast `settings.upToDate`+Desc（default）；`"error"` → toast `updateCheckFailed`+Desc（destructive）；**抛异常同 error 处理** | disabled=N、aria-busy、busy 文案 `checkUpdateBusy` |

## B.4 缓存与失效（settings 侧汇总）

1. **snapshotEnvelope（快照）**：query 键 `["snapshot","display"]` 与 `["snapshot","progressive"]`（index:13303–13304）；阈值保存/关闭自动切换前 `cancelQueries` 双键，成功后 `setQueryData` 结构化 patch `status.autoSwitch`——自动切换的启用态与阈值读的是壳层快照缓存，本页不直接 refetch。
2. **autostart-state**：读后写失效（invalidate）；无 staleTime 覆盖，重新挂载页面即重取。
3. **hotspot-source**：写前 cancelQueries、成功 setQueryData 直写、失败 invalidate；`has-notch` staleTime Infinity（进程内只取一次，失败兜底 false）。
4. **版本**：组件 state，无 query 缓存。
5. 刷新频率/全账号刷新/代理：props 透传壳层，缓存策略属壳层（`get/set_usage_refresh_*`、`detect/test/set_api_proxy_config`）。

## B.5 自定义指令包装器可达性核查（监督点名项，**结论：无可达页面**）

- 包装器方法定义于 index-DJKzTPVu.js：`loadCustomInstructionState`→`load_custom_instruction_state`（index:13213）、`previewCustomInstructionApply`→`preview_custom_instruction_apply {content}`（13214）、`applyCustomInstruction`→`apply_custom_instruction {content, templateCode, templateTitle, source}`（13215–13221）、`clearCustomInstructionBlock`→`clear_custom_instruction_block`（13222）、`rollbackCustomInstruction`→`rollback_custom_instruction {historyId}`（13223）。
- 全前端 41 个 JS（beautified 与 dumped/assets 计数一致，41==41）中，上述 5 个方法名**仅出现在定义行**，无任何调用点；`customInstructions` i18n 命名空间为死键（ui-pages dead_i18n 清单）；windows-x64 侧同样仅 api-map / control-flow 制品与共享 chunk 命中，无页面 chunk 引用。
- 结论：1.2.8 前端**不存在自定义指令的可到达页面**；5 个命令包装器是死包装器。旧稿「自定义指令实际走活代码入口」表述有误，予以撤销。设置页死命名空间关联（app/voice/import/subscription/customInstructions/tray 无代码引用）维持。

## B.6 命令覆盖（CCF 对账）

settings-page chunk CCF 6 行、终端命令 3 个：`get_autostart_state`、`set_autostart_enabled`、`set_auto_switch`。经共享 chunk/组件参与本页交互但定义在别处的：`configure_auto_switch`（usage-refresh chunk `N`，本页 x.mutation 的 mutationFn）、`has_notch`/`get_hotspot_source`/`set_hotspot_source`（hotspot hook + index 包装器）、`get/set_usage_refresh_interval`、`get/set_usage_refresh_all_accounts`（壳层）、`detect/test/set_api_proxy_config`（代理对话框 chunk）、`check_update_installability`/`graceful_restart_for_update`/`set_update_relaunch_reveal`（壳层更新链）、`get_system_info`（index:13258，壳层关于信息）、`get_version`（Tauri app 插件，本页版本显示）。

---

# C. 相对 prep 备份的修订清单

1. sessions：补齐搜索节流全参数（300ms 去抖、≥2 字符、30s staleTime、失败静默降级）与 `includeArchived` 语义（`status !== "unarchived"`；`load_sessions` 无参）。
2. sessions：明确**日期过滤为纯本地行为**（本地零点、custom 右端 +1 天开区间），`start/end` 不进服务端参数；正文搜索走 `search_sessions`，元数据匹配本地做。
3. sessions：光标分页三重竞态守卫（请求 token、会话 id、cursor 相等校验）、total 重算公式、olderError 不清已载内容。
4. sessions：删除链补 `ah` 12 码表、`oh` 解析正则、`aO` 空结果 fail-closed、受阻态双码判定、failed/warnings 渲染、乐观缓存剔除、级联 affected BFS 计数。
5. sessions：线程树行号逐个核准（dO 1010 / hO 1128 / pO 1167（DialogContent 1217）/ vO 1334 / yO 1462 / mO 1525 / gO 1702–1868），kq 全状态与渲染树行号补齐。
6. settings：撤销「系统」子视图（autostart 在外观节 L290–299）；props "…U" 展开（refreshInterval/refreshAllAccounts 等 5 项）。
7. settings：阈值默认值与兜底（useState 15/10；服务器值 ?? 15/10；J 校验 1–100 整数；RangeError 路径）；快照双 query key cancel+patch；hotspot UA 门控（UA 含 "mac" 才渲染，Windows 整行缺席）；版本 "..."→getVersion→"unknown"；更新三态反馈与挂载守卫。
8. settings：撤销「自定义指令有活代码入口」表述——5 个包装器零调用点，无可达页面。
