# maintenance 页（维护工具）— AiMaMi 1.2.8 前端逐页正还原（fe-anchor-shell-relay-maintenance 修订册）

> 本册由 `fe-anchor-merge`（task 20261204-031356）从组修订稿 `intermediate/aimami/1.2.8/macos-arm64/frontend/shell-relay-maintenance.md` 拆分：§M 正文 + 组订正表中 maintenance 三行（C8–C10）；壳层分册见 `shared-shell-entry-frontend.md`，relayModel 分册见 `relayModel-frontend.md`。深度对齐 1.2.3 逐页基线（`raw/aimami/1.2.3/macos-arm64/frontend/pages/analytics-maintenance-autoswitch-frontend.md`）。
> 数据来源（同一发布构建，sha256 实测）：`raw/aimami/1.2.8/macos-arm64/frontend/beautified/maintenance-page-BoyTDgGe.js`（885 行，`3af46f3f9bd966753e563d433bd270d2476a547b26b998dad59caa81cbc5f45e`）；dumped 原件 `790c55ed…5109` 17,876 B；诊断门面 `dn` 与 fixDiagnostic mutation 在入口 chunk `index-DJKzTPVu.js`；逐页枚举 SoT：`raw/aimami/1.2.8/windows-x64/frontend/ui-pages.json`（2026-12-10 新扫）。行号未标注文件者均指 `maintenance-page-BoyTDgGe.js` 的 beautified 行号。
> 逐控件→事件→状态→调用→反馈机读明细：`intermediate/aimami/1.2.8/macos-arm64/frontend/shell-relay-maintenance.jsonl`（共享根 `OpenAiMami/` 下，group=maintenance 共 17 行）。

## 0. 相对既有证据的订正与补项（本册相关行；全组 12 项见组稿 shell-relay-maintenance.md）

| # | 位置 | 原证据写法 | 核实后事实 |
|---|---|---|---|
| C8 | maintenance §2「claudeWebSearchCompat 已禁用，仅 web-mode mock 分支存在 case 标签」 | 依据不可核 | 代码事实：卡片 L663-674 `disabled:!0`、`toggleChecked:!1`、无 `onAction`、整页无该命令字面量（`set_claude_web_search_compat` 0 命中）；web mock `ny` switch（index L24929+）亦无对应分支。「web-mode mock 存在 case」一句无证据，删除 |
| C9 | maintenance §3 缺「结果提示条」 | 缺组件 | 补 `We` L853-884：5 秒淡出（L858 setTimeout 5e3 → opacity-0）+ `onTransitionEnd` 才真正移除（L865-867）；成功绿/失败红（L870-876）；按卡片 key 挂在行内（L766-774） |
| C10 | maintenance 诊断分组 | 1.2.3 基线为 21 项 | 1.2.8 分组表 `qe` L114-144 共 **29 项**（config 12 / auth 4 / runtime 12 / env 1），顺序 `ze` L145；诊断执行改为入口侧 `dn.runDiagnostics`/`fixDiagnostic` 门面 + `wz.fixDiagnostic` mutation（index L24988-24989、L32546），不再是页面内裸 invoke；修复与扫描都带 Symbol 单飞（L155-198） |

---

# §M maintenance 页（维护工具）

## M1. 页面组件与挂载

- 组件 `et`（MaintenancePage，L463-852，导出 L885）；lazy `y6`（index L43718-43723）。渲染 map key `maintenance`（index L43946），无 props。
- mount 规则：park=false / fillHeight=false / scrollable=true；generic 骨架。i18n：common, maintenance, relay。

## M2. 状态模型

`et`（L466-471）：`n/x` 按 key 的操作结果 `{type:"success"|"error", message}`（渲染 `We`）；`s/c` 按 key 的最短 loading 中标记；`j/d` 重启确认开关；`b/A` 诊断对话框开关；`B/C` 上传对话框开关；`S/N` 上传备注（≤2000 字，slice 于 L822）。`g=me()`=useQueryClient；`_=r.useCallback` 最短 loading 包装（L571-586：flushSync 置 busy → 双 rAF → 执行 → 耗时 <800（`Y`=800，L462）补齐后关 busy；同 key 进行中直接 return L573）。

mutation/query（facade `D`=入口 `Ve`）：
- `w` useQuery `["imageCompat"]` → `get_image_compat`（取 `.data.enabled`，L472-475）。
- `v` set_image_compat：成功 invalidate ["imageCompat"] + 结果条 imageCompatDone；失败 error 条（L476-485）。
- `p` clean：成功 **invalidateQueries() 全量失效**（连带 analytics 等页缓存）+ cleanResult{authBackups,registryBackups,staleEntries}；失败（L489-504）。
- `k` force_kill_codex：killedCount===0 → forceKillNone；否则按进程名 Map 聚合「name x2, …」→ forceKillResult{count,processes}（L505-524）。
- `F` restart_codex：codexRestarted / error（L525-529）。
- `I` debugBundle：动态 import native `save`（L532-538）→ `default_debug_bundle_file_name`（L539）→ save{title debugBundleSaveTitle, defaultPath, filter zip}（L540-544）→ 取消返回 null（不调用导出）→ `export_debug_bundle {targetPath}`（L545）；成功 debugBundleDone{path=targetPath}（L547-553）。
- `T` debugUpload：`Se({userNote, category:"manual"})`——`Se`=index `CB`（L29686-29688）**先发一次心跳 `lE()` 再 `upload_debug_report {input}`**（facade Ve.uploadDebugReport L13171）；成功清空备注 + debugUploadDone{id=reportId}（L558-570）。

诊断对话框 `Pe`（L146-360）状态：`s/c` 结果 items；`j/d` 扫描中；`b/A` 单项修复中 id；`B/C` 全量修复中；`S/N` 修复结果（fixlog）；`w/v` 错误；refs：`l` open 标志、`p` 操作 Symbol（单飞）、`k` 修复 promise（防扫描与修复并发）。`F = j||B||b!==null`（L158）。扫描 `I`（L159-175）：单飞守卫 → 先 `await k.current.catch(()=>null)` 等在途修复 → `X.runDiagnostics()`（=`dn.runDiagnostics`→`<审计会话>odex_router_diagnostics`，无参）→ data 缺失按 dataFormatError 文案。修复 `T(m)`（L176-198）：`x.mutateAsync(m)`（`oe()` hook 的 fixDiagnostic=`wz.fixDiagnostic`→`fix_codex_router_issue {itemId: m|"all"}`）→ 成功落修复结果 → **串行重跑一次诊断**（L190）刷新列表。挂载 effect（L200-216）：open 变化重置全部状态并 `t && I()` 自动扫一次。全量修复 `_` = T("all")（L199，按钮显隐 `U`=fixable&&status!=="ok" 计数 L217-218）。

## M3. 卡片数组（配置驱动，`i` L599-686，8 项）与渲染

| key | 图标/色 | 动作 | 命令 | variant/特殊 |
|---|---|---|---|---|
| diagnose | Stethoscope/blue | `A(!0)` 开诊断框 | （命令在框内） | — |
| debugBundle | pencil/cyan | `_("debugBundle", I.mutateAsync)` | default_debug_bundle_file_name + export_debug_bundle（经 native save） | — |
| debugUpload | Send/emerald | `C(!0)` 开上传框 | （确认后 upload_debug_report） | — |
| clean | Trash/amber | `_("clean", p.mutateAsync)` | clean（成功全量 invalidate） | — |
| forceKill | Zap/red | `_("forceKill", k.mutateAsync)` | force_kill_codex | destructive（hover 红底白字 L756） |
| imageCompat | Image/purple | `m(!(w.data ?? !1))` | set_image_compat（乐观取反 + invalidate 校正） | isToggle：Switch `Le` L742-747，checked=toggleChecked；actionLabel 随状态 imageCompatOn/Off（L657） |
| claudeWebSearchCompat | Search/sky | **无 onAction** | 无（页面 0 命中该命令字面量） | isToggle + `disabled:!0` + toggleChecked:!1（L663-674）；1.2.8 前端仅渲染禁用占位，无任何调用路径 |
| restart | RotateCcw/red | `U()` 开重启确认 | （确认后 restart_codex） | destructive |

行渲染（L698-779）：非 toggle 卡按钮 outline sm，busy 时 spinner + loadingLabel（L748-763）；destructive 换红 hover；结果条 `We` 挂行底（L766-774）。页面头部描述 maintenance.description（L690-693）。所有卡动作（除 diagnose/debugUpload 的「仅开框」）统一走 `_` 的 800ms 最短 loading。

## M4. 对话框（4 条目）

| 对话框 | primitive | fn→Content 行 | 标题 / 说明 |
|---|---|---|---|
| 重启 Codex 确认 | AlertDialogContent | et：he L783 → Content L786 | maintenance.restartConfirmTitle/Desc；取消 common.cancel；确认 `_e`（destructive 红底）→ `E()`（L590-592：关框 + `_("restart", F.mutateAsync)`） |
| 发送诊断信息 | DialogContent | et：Z L808 → Content L811 | debugUploadDialogTitle/Desc；Textarea `Ne`（=index HP L29781）2000 字上限（L822）+ 隐私说明 debugUploadPrivacy；取消/确认 → `f()`（L596-598：关框 + `_("debugUpload", T.mutateAsync(S.trim()))`） |
| 路由诊断结果 | DialogContent | Pe：Z L232 → Content L235 | relay.diagnostic.title/Description；内嵌 `z`（fixlog L361-411）+ `$e`（条目行 L412-461） |
| 调试包保存 | **native** plugin:dialog\|save | et：import L534，save 调用 L540-544 | maintenance.debugBundleSaveTitle「保存 AiMaMi 调试诊断包」（filter zip） |

诊断对话框内部（§M2 逻辑的渲染面）：
- 错误条 `w`（L244-252，红底 break-all）。
- 扫描中且无结果：spinner + running（L253-263）。
- 结果无问题（`!s.hasIssues`）：全绿 allClear + fixlog（若有）+ 重新检测按钮 `E`（ghost，L219-231，busy 转 running）（L264-281）。
- 有问题：`transitionInFlight` 黄条（L286-291）→ 分组滚动区 max-h-58vh（L292-325）：`ze` 顺序 4 组，每组标题 `relay.diagnostic.group.{config|auth|runtime|env}`，条目 `$e`（状态图标 ok=Check/warning=TriangleAlert/其余 CircleX（L415-421）；label 按钮可展开 detail（L429-434）；fixable && status!=="ok" 才出修复按钮（h-6 outline，busy=fixing）（L435-450））→ fixlog → 底部「重新检测 + 修复全部(N)」（L327-345）。
- 出错但曾有结果：fixlog + 重新检测（L348-355）。
- fixlog `z`（L361-411）：failedIds 非空 → role=alert 红块（标题 `fixLog · common.error (n)` + 失败项 label(id) 顿号串 + details 逐行）；仅 details → 灰块 role=status。
- 分组表 `qe` L114-144（29 项→4 组）：config 12（config_toml_syntax、config_third_party、config_profile_conflict、config_stale、router_http_contract、takeover_backup_orphan、catalog_path_validity、catalog_integrity、official_catalog_freshness、config_global_validity、config_access、config_replace_readiness）；auth 4（auth_integrity、api_key_integrity、auth_token_expiry、router_unlock_auth_residue）；runtime 12（proxy_running、thread_missing_rollouts、thread_history_integrity、thread_provider_consistency、thread_poisoned_instructions、thread_response_item_ids、db_orphan_providers、rollout_orphan_providers、residual_manifest、residual_cache、codex_process_state、state_db_relocation）；env 1（codex_home_writable）；未映射 id 兜底 "runtime"（L295）。

## M5. 命令账本（真实 invoke 映射，本页 10 条）

| 命令 | 调用形 | 触发 | CCF minified 锚点 |
|---|---|---|---|
| get_image_compat | `D.getImageCompat()` useQuery | 页面挂载 | maintenance-page:27:7352 |
| set_image_compat | `D.setImageCompat(enabled)` useMutation | imageCompat 开关 | maintenance-page:27:7419 |
| clean | `D.clean()` useMutation | clean 卡 | （ipc-contracts 直扫；页面 mutationFn L490） |
| force_kill_codex | `D.forceKillCodex()` | forceKill 卡 | maintenance-page:27:8009 |
| restart_codex | `D.restartCodex()` | 重启确认后 | maintenance-page:27:8488 |
| default_debug_bundle_file_name | `D.defaultDebugBundleFileName()` | debugBundle 卡（先于导出） | maintenance-page:27:8807 |
| export_debug_bundle | `D.exportDebugBundle(targetPath)` | save 选路径后 | maintenance-page:27:8976 |
| upload_debug_report | `Se({userNote, category})`（=Ve.uploadDebugReport，先心跳） | 上传确认 / 反馈框（shell） | index:219:39074 |
| <审计会话>odex_router_diagnostics | `X.runDiagnostics()`（dn 门面） | 诊断框打开/重新检测/修复后刷新 | maintenance-page:27:1615；index 侧 dn L24988 |
| fix_codex_router_issue | `wz.fixDiagnostic(itemId)`（dn 门面，经 useMutation） | 单项修复 / 全部修复("all") | index:220:44364 |

后台行为边界声明：`upload_debug_report`（向厂商端点外发 zip）、`clean`/`force_kill_codex` 的具体后端副作用均不在前端可证范围，本文只登记前端调用形参、触发条件与反馈文案，不从前端命令名推断后台行为。1.2.3 基线记录的「3 秒内 300ms 重试直至清空，排除自身与受保护进程」属后端语义，1.2.8 前端证据只显示返回 `{killedCount, processes[]}` 的消费方式（L508-521），后端重试策略沿用 baseline 后端侧结论，不在此重复为前端事实。

## M6. 结果提示条 `We`（L853-884）

5s 后 opacity→0（L858 setTimeout 5e3），`onTransitionEnd` 时才调 onDismiss 真正移除（L865-867）；success 绿（emerald border/bg + Check 图标 L879）/error 红（destructive + 图标 `Ae` L880）；message break-all（L881）。

## 覆盖自检（本册）

- maintenance 页全部 UI 触发点（按钮/开关/对话框/上传提交）均登记于组机读档 `shell-relay-maintenance.jsonl`（group=maintenance），控件→事件→状态→真实调用/本地行为→反馈逐项带行号。
- 错误路径与 loading：每 mutation/query 的 onSuccess/onError/onSettled、disabled/aria-busy、空态/加载态/错误态均落到行号。
- 后端语义零推断：仅登记前端调用形参与反馈；涉及 baseline 后端结论处显式标注来源边界（§M5）。
