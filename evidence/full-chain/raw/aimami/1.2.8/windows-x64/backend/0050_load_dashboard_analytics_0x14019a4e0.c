/* command: load_dashboard_analytics
platform: windows-x64
va: 0x14019a4e0
matched_function: sub_14019A4E0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 load_dashboard_analytics]
// 命令: load_dashboard_analytics | 模块: sessions-analytics-models | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"parameters":[{"name":"range","type":"string","required":true,"nullable":false,"validation":"exact today|week|month via 0x1402cf360; unsupported analytics range / invalid analytics date"},{"name":"force","type":"boolean","required":false,"nullable":true,"default":false,"validation":"missing/null = Option None tag 2, body consumes low bit; non-boolean rejected"}],"injected_state":["managed Repo"],"decode_boundary":"required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution."}
// 返回 DTO: {"wire_type":"JSON object","envelope":{"schemaVersion":"i32; success constructor writes 1","success":"boolean; success constructor writes true","code":"string; success value ok","message":"string; success value Success","warnings":"Warning[]; success default []; load_sessions fallback may append warning","data":"Dashboard"},"definitions":{"Dashboard":{"serializer_va":"0x1401C42A0","fields":{"schemaVersion":"i32","activity":"Activity","sessions":"DashboardSessions","tokens":"DashboardTokens","tools":"DashboardTools","changes":"DashboardChanges","status":"AnalyticsStatus"}},"Activity":{"serializer_va":"0x1401C3FA0","fields":{"today":"TodayActivity","sessionStats":"SessionStats","dailyActivity":"DailyActivity[]"}},"TodayActivity":{"serializer_va":"0x1401C3E80","fields":{"sessionCount":"i32","totalFileSize":"i64","activeMinutesEstimate":"i32"}},"SessionStats":
//   {"serializer_va":"0x1401C3CD0","fields":{"totalSessions":"i32","totalSizeBytes":"i64","activeDays":"i32","avgSessionsPerActiveDay":"f64 (non-finite serializes null)","mostActiveDate":"string|null","mostActiveCount":"i32"}},"DailyActivity":{"serializer_va":"0x1401C3B80","fields":{"date":"string","sessionCount":"i32","totalFileSize":"i64","activityLevel":"i32"}},"DashboardSessions":{"serializer_va":"0x140EACF60","fields":{"totalSessions":"i32","subagentSessions":"i32","avgTurns":"f64 (non-finite serializes null)","activeDays":"i32","series":"SessionSeries[]"}},"SessionSeries":{"serializer_va":"0x140EAEB80","fields":{"date":"string","count":"i32"}},"DashboardTokens":{"serializer_va":"0x140EAD270","fields":{"totalTokens":"i64","avgPerSession":"f64 (non-finite serializes null)","inputPct":"f64 (non-finite serializes null)","outputPct":"f64 (non-finite serializes null)","
//   reasoningPct":"f64 (non-finite serializes null)","inputTotal":"i64","outputTotal":"i64","reasoningTotal":"i64","series":"TokenSeries[]"}},"TokenSeries":{"serializer_va":"0x140EAD0C0","fields":{"date":"string","totalTokens":"i64","inputTokens":"i64","outputTokens":"i64","reasoningTokens":"i64","cumulative":"i64"}},"DashboardTools":{"serializer_va":"0x140EAD5B0","fields":{"totalCalls":"i32","distinctCount":"i32","searchCount":"i32","editCount":"i32","readCount":"i32","executeCount":"i32","otherCount":"i32","topTools":"TopTool[]"}},"TopTool":{"serializer_va":"0x140EAD490","fields":{"count":"i32","name":"string"}},"DashboardChanges":{"serializer_va":"0x140EAD8F0","fields":{"netLines":"i32","addedLines":"i32","deletedLines":"i32","changedFiles":"i32","series":"ChangeSeries[]"}},"ChangeSeries":{"serializer_va":"0x140EAD7A0","fields":{"date":"string","netLines":"i32","adde
//   dLines":"i32","deletedLines":"i32"}},"AnalyticsStatus":{"serializer_va":"0x1401C40C0","fields":{"indexing":"boolean","incomplete":"boolean","scanComplete":"boolean","scannedFiles":"u64","totalFiles":"u64","updatedAt":"i64|null","error":"string|null"}},"Warning":{"serializer_va":"0x140EB13F0","fields":{"code":"string","message":"string"}}},"serialization_ea":"0x140f5a440","nullability_rule":"All listed fields are serialized, including Option -> null; Messages.nextCursor alone is skipped when None. Arrays/maps serialize empty values; signed/unsigned widths reflect Windows field writer. f64 non-finite values serialize null."}
// 关键错误路径: {"delivery":"Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.","branches":["range 参数 missing/type 失败直接 IPC reject。","unsupported analytics range / invalid analytics date。","analytics index changed while opening / analytics index changed while reading；SQL/schema/IO 错误透传格式化错误。","blocking worker join failure 前缀 analytics worker failed:；Repo lock poisoned 为格式化错误。"],"resource_boundary":"Repo lock released after cloning input; blocking closure owns captured resources. Completion sends one response; pending poll resumes; completed/poisoned futures are not valid re-entry states. Captured strings/Repo refs and join handles follow native cleanup paths."}
// 副作用（破坏性操作标 ⚠）: ["读取缓存和投影，更新运行时状态。","⚠ 可初始化/迁移 analytics-v3.sqlite；启用状态下可启动后台索引线程，后者 DELETE/UPSERT 缓存 files/facts。"]
// 业务终点: {"summary":"校验范围，按本地日期生成仪表盘投影；索引身份在 opening 与 reading 两阶段核对；按页面 active 门及 force/时间阈值触发后台更新，返回当前统计与 indexing 状态。","execution":"Static decompile/disasm/PE bytes only; no command invoked, no child process or business database touched by this task.","worker_gate":"0x1402bf760: active required; refresh active timestamp, 75-second active window; force skips the >=25-second refresh interval only; CAS running flag prevents duplicate worker. Spawn failure clears running and stores index_worker_unavailable. Worker finishing sets index_update_failed on failure; disabling is observed at file-list end, not immediate cancellation."}
__int64 __fastcall sub_14019A4E0()
{
  __int64 v0; // rdx
  __m128i *v1; // rcx
  __int64 v2; // rax
  __m128i *v3; // rsi
  __m128i v5[64]; // [rsp+30h] [rbp-50h] BYREF
  __m128i v6[25]; // [rsp+430h] [rbp+3B0h] BYREF
  __m128i v7[62]; // [rsp+5C0h] [rbp+540h] BYREF
  __int64 v8; // [rsp+9A0h] [rbp+920h]
  void *v9; // [rsp+9A8h] [rbp+928h]
  __int64 v10; // [rsp+9B0h] [rbp+930h]
  char v11; // [rsp+9B8h] [rbp+938h]
  char v12; // [rsp+9C7h] [rbp+947h]
  __int64 v13; // [rsp+9C8h] [rbp+948h]

  v13 = -2;
  v2 = *(_QWORD *)v0;
  *(_QWORD *)v0 = -1;
  if ( v2 == -1 )
    sub_141AD8680(
      (__int64)"[internal exception] blocking task ran twice.<本地路径>\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
      45);
  v3 = v1;
  v5[0].m128i_i64[0] = v2;
  sub_141A86D50((__m128i *)&v5[0].m128i_u64[1], (const __m128i *)(v0 + 8), 0x3F8u);
  v12 = 1;
  sub_14169D310();
  sub_141A86D50(v7, v5, 0x400u);
  sub_140218F80((__int64)v6, (__int64)v7, (__int64)v9, v10, v11 & 1);
  sub_140040490();
  if ( v8 )
    sub_140001660(v9, v8, 1u);
  sub_141A86D50(v3, v6, 0x190u);
  return (__int64)v3->m128i_i64;
}

