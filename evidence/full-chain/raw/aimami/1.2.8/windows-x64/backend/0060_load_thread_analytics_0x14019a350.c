/* command: load_thread_analytics
platform: windows-x64
va: 0x14019a350
matched_function: sub_14019A350
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 load_thread_analytics]
// 命令: load_thread_analytics | 模块: sessions-analytics-models | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"parameters":[{"name":"force","type":"boolean","required":false,"nullable":true,"default":false,"validation":"optional bool; None tag 2 low-bit false"}],"injected_state":["managed Repo"],"decode_boundary":"required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution."}
// 返回 DTO: {"wire_type":"JSON object","envelope":{"schemaVersion":"i32; success constructor writes 1","success":"boolean; success constructor writes true","code":"string; success value ok","message":"string; success value Success","warnings":"Warning[]; success default []; load_sessions fallback may append warning","data":"ThreadAnalytics"},"definitions":{"ThreadAnalytics":{"serializer_va":"0x1401C6ED0","fields":{"items":"ThreadUsage[]","generation":"i64","snapshotId":"string","status":"AnalyticsStatus"}},"ThreadUsage":{"serializer_va":"0x1401C6890","fields":{"id":"string","input":"i64|null","cached":"i64|null","output":"i64|null","reasoning":"i64|null","total":"i64|null","turns":"u64|null","completedTurns":"u64|null","calls":"u64|null","partial":"boolean","tokenPartial":"boolean","models":"ModelTokens[]","coverageIssues":"CoverageIssue[]"}},"ModelTokens":{"serialize
//   r_va":"0x1401C7190","fields":{"model":"string","tokens":"i64"}},"CoverageIssue":{"serializer_va":"0x140C613E0","type":"string enum","values":["record_format","record_timestamp","thread_identity","turn_identity","history_boundary","token_fields","token_coverage","tool_records","change_details","change_path","tracking_limit","oversized_record","source_pending","source_read_failed","missing_history","count_overflow","legacy_unclassified"]},"AnalyticsStatus":{"serializer_va":"0x1401C40C0","fields":{"indexing":"boolean","incomplete":"boolean","scanComplete":"boolean","scannedFiles":"u64","totalFiles":"u64","updatedAt":"i64|null","error":"string|null"}},"Warning":{"serializer_va":"0x140EB13F0","fields":{"code":"string","message":"string"}}},"serialization_ea":"0x140f5cfc0","nullability_rule":"All listed fields are serialized, including Option -> null; Messages.nextCursor 
//   alone is skipped when None. Arrays/maps serialize empty values; signed/unsigned widths reflect Windows field writer. f64 non-finite values serialize null."}
// 关键错误路径: {"delivery":"Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.","branches":["force 非 boolean → IPC reject。","analytics index changed while opening / analytics index changed while reading、SQL/schema/IO 错误。","join failure 前缀 thread analytics worker failed:；锁中毒为格式化错误。"],"resource_boundary":"Repo lock released after cloning input; blocking closure owns captured resources. Completion sends one response; pending poll resumes; completed/poisoned futures are not valid re-entry states. Captured strings/Repo refs and join handles follow native cleanup paths."}
// 副作用（破坏性操作标 ⚠）: ["缓存初始化/投影内存更新。","⚠ active 门通过时可启动索引 worker 并 DELETE/UPSERT 缓存文件/事实表。"]
// 业务终点: {"summary":"读取索引并维护线程投影快照，按 priority/source 事实胜出规则聚合 usage、模型与 coverageIssues；返回 items、generation、snapshotId、status，force 仍受 active 门控制。","execution":"Static decompile/disasm/PE bytes only; no command invoked, no child process or business database touched by this task.","worker_gate":"0x1402bf760: active required; refresh active timestamp, 75-second active window; force skips the >=25-second refresh interval only; CAS running flag prevents duplicate worker. Spawn failure clears running and stores index_worker_unavailable. Worker finishing sets index_update_failed on failure; disabling is observed at file-list end, not immediate cancellation."}
__int64 __fastcall sub_14019A350()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 v3; // rsi
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm2
  __m128i v8[62]; // [rsp+28h] [rbp-58h] BYREF
  char v9; // [rsp+408h] [rbp+388h]
  __m128i v10[62]; // [rsp+410h] [rbp+390h] BYREF
  _OWORD v11[7]; // [rsp+7F8h] [rbp+778h] BYREF
  __int64 v12; // [rsp+868h] [rbp+7E8h]
  char v13; // [rsp+877h] [rbp+7F7h]
  __int64 v14; // [rsp+878h] [rbp+7F8h]

  v14 = -2;
  v2 = *(_QWORD *)v0;
  *(_QWORD *)v0 = -1;
  if ( v2 == -1 )
    sub_141AD8680(
      (__int64)"[internal exception] blocking task ran twice.<本地路径>\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
      45);
  v3 = v1;
  v10[0].m128i_i64[0] = v2;
  sub_141A86D50((__m128i *)&v10[0].m128i_u64[1], (const __m128i *)(v0 + 8), 0x3E0u);
  v13 = 1;
  sub_14169D310();
  sub_141A86D50(v8, v10, 0x3E8u);
  sub_1402CA1D0((__int64)v11, (__int64)v8, v9 & 1);
  sub_140040490();
  *(_QWORD *)(v3 + 112) = v12;
  *(_OWORD *)(v3 + 96) = v11[6];
  *(_OWORD *)(v3 + 80) = v11[5];
  *(_OWORD *)(v3 + 64) = v11[4];
  v4 = v11[0];
  v5 = v11[1];
  v6 = v11[2];
  *(_OWORD *)(v3 + 48) = v11[3];
  *(_OWORD *)(v3 + 32) = v6;
  *(_OWORD *)(v3 + 16) = v5;
  *(_OWORD *)v3 = v4;
  return v3;
}

