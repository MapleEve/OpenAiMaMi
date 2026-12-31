# settings 页（系统设置）— AiMaMi 1.2.8 前端修订基线（fe-anchor-sessions-settings 修订册）

> 本册由 `fe-anchor-merge`（task 20261204-031356）从组修订稿 `intermediate/aimami/1.2.8/macos-arm64/frontend/sessions-settings.md` 拆分（B 篇 settings）；sessions 分册见 `sessions-frontend.md`，组稿 §C 修订清单按页拆入两册文末。
> 行号约定：`set:` 前缀为 `settings-page-DxpcgZ06.js` 行号；`index:` 前缀为 `index-DJKzTPVu.js` 行号；`urf:` 前缀为 `usage-refresh-scope-setting-DCf9JnE9.js` 行号。
> 证据源（均为同一发布构建；beautified 与 windows-x64 同名文件逐字节同哈希，行号双端通用）：
> - `raw/aimami/1.2.8/macos-arm64/frontend/beautified/settings-page-DxpcgZ06.js`（538 行，beautified sha256 `8128bc55…`，17,310 B）
> - dumped 原件 `raw/aimami/1.2.8/macos-arm64/dumped/assets/settings-page-DxpcgZ06.js`（10,061 B，sha256 `c274e18c…`，与 windows-x64 同哈希同字节数）
> - `raw/aimami/1.2.8/macos-arm64/frontend/beautified/index-DJKzTPVu.js`（入口共享 chunk：包装器对象、共享 hooks、快照 query key）
> - `raw/aimami/1.2.8/macos-arm64/frontend/beautified/usage-refresh-scope-setting-DCf9JnE9.js`（阈值校验/hotspot hook/全账号刷新行）
> - `raw/aimami/1.2.8/windows-x64/frontend/ui-pages.json` pages[settings]（跨端一致对照）
> - `raw/aimami/1.2.8/macos-arm64/frontend/frontend-control-flow.jsonl`（settings-page 6 行、终端命令 3 个）
> - 逐项控件→事件→状态→调用→反馈机读明细：`intermediate/aimami/1.2.8/macos-arm64/frontend/sessions-settings.jsonl`（共享根 `OpenAiMami/` 下，page=settings 共 16 行）。
> - **组稿头部证据订正（fe-anchor-merge）**：组稿曾把 dumped 原件的 sha/字节数（`c274e18c…`/10,061 B）与行数 539 写到 beautified 副本名下；本册按实物更正为 beautified 538 行 / 17,310 B / `8128bc55…`，dumped 原件数据单独列出。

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

# C. 相对 prep 备份的修订清单（settings 项）

6. settings：撤销「系统」子视图（autostart 在外观节 L290–299）；props "…U" 展开（refreshInterval/refreshAllAccounts 等 5 项）。
7. settings：阈值默认值与兜底（useState 15/10；服务器值 ?? 15/10；J 校验 1–100 整数；RangeError 路径）；快照双 query key cancel+patch；hotspot UA 门控（UA 含 "mac" 才渲染，Windows 整行缺席）；版本 "..."→getVersion→"unknown"；更新三态反馈与挂载守卫。
8. settings：撤销「自定义指令有活代码入口」表述——5 个包装器零调用点，无可达页面。

