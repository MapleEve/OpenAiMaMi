/* command: load_thread_analytics_detail
platform: windows-x64
va: 0x14019a650
matched_function: sub_14019A650
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 load_thread_analytics_detail]
// 命令: load_thread_analytics_detail | 模块: sessions-analytics-models | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"parameters":[{"name":"sessionId","type":"string","required":true,"nullable":false,"validation":"UTF-8 byte length 1..128; reject Unicode controls U+0000..001F and U+007F..009F"},{"name":"snapshotId","type":"string","required":false,"nullable":true,"default":null,"validation":"when present length 1..128 and same control-character rejection"}],"injected_state":["managed Repo"],"decode_boundary":"required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution."}
// 返回 DTO: {"wire_type":"JSON object","envelope":{"schemaVersion":"i32; success constructor writes 1","success":"boolean; success constructor writes true","code":"string; success value ok","message":"string; success value Success","warnings":"Warning[]; success default []; load_sessions fallback may append warning","data":"ThreadDetail"},"definitions":{"ThreadDetail":{"serializer_va":"0x1401C7020","fields":{"item":"ThreadDetailItem|null","generation":"i64","snapshotId":"string|null","pending":"boolean","status":"AnalyticsStatus"}},"ThreadDetailItem":{"serializer_va":"0x1401C6DB0","fields":{"usage":"ThreadUsage","timeline":"TimelinePoint[]","tools":"ToolCount[]"}},"ThreadUsage":{"serializer_va":"0x1401C6890","fields":{"id":"string","input":"i64|null","cached":"i64|null","output":"i64|null","reasoning":"i64|null","total":"i64|null","turns":"u64|null","completedTurns":"
//   u64|null","calls":"u64|null","partial":"boolean","tokenPartial":"boolean","models":"ModelTokens[]","coverageIssues":"CoverageIssue[]"}},"ModelTokens":{"serializer_va":"0x1401C7190","fields":{"model":"string","tokens":"i64"}},"CoverageIssue":{"serializer_va":"0x140C613E0","type":"string enum","values":["record_format","record_timestamp","thread_identity","turn_identity","history_boundary","token_fields","token_coverage","tool_records","change_details","change_path","tracking_limit","oversized_record","source_pending","source_read_failed","missing_history","count_overflow","legacy_unclassified"]},"TimelinePoint":{"serializer_va":"0x1401C6C90","fields":{"date":"string","total":"i64"}},"ToolCount":{"serializer_va":"0x1401C6B70","fields":{"name":"string","count":"u64"}},"AnalyticsStatus":{"serializer_va":"0x1401C40C0","fields":{"indexing":"boolean","incomplete":"boolean"
//   ,"scanComplete":"boolean","scannedFiles":"u64","totalFiles":"u64","updatedAt":"i64|null","error":"string|null"}},"Warning":{"serializer_va":"0x140EB13F0","fields":{"code":"string","message":"string"}}},"serialization_ea":"0x140f5d250","nullability_rule":"All listed fields are serialized, including Option -> null; Messages.nextCursor alone is skipped when None. Arrays/maps serialize empty values; signed/unsigned widths reflect Windows field writer. f64 non-finite values serialize null."}
// 关键错误路径: {"delivery":"Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.","branches":["invalid thread identity；invalid snapshot identity。","analytics index identity unavailable or changed；analytics index changed while reading；SQL/cache errors。","join failure 前缀 thread analytics worker failed:；锁中毒及参数类型错误 IPC reject。"],"resource_boundary":"Repo lock released after cloning input; blocking closure owns captured resources. Completion sends one response; pending poll resumes; completed/poisoned futures are not valid re-entry states. Captured strings/Repo refs and join handles follow native cleanup paths."}
// 副作用（破坏性操作标 ⚠）: ["只读投影与缓存 generation；必要时初始化 analytics-v3.sqlite；本命令没有调用 0x1402bf760 直接启动 worker。"]
// 业务终点: {"summary":"对指定线程和可选 snapshot 读取当前投影详情；缓存身份/generation 前后核对；未匹配或未准备好时保留 item=null、pending 与 snapshotId 可空分支，而不是伪造空详情。","execution":"Static decompile/disasm/PE bytes only; no command invoked, no child process or business database touched by this task."}
__int64 __fastcall sub_14019A650()
{
  __int64 v0; // rdx
  __m128i *v1; // rcx
  __int64 v2; // rax
  __m128i *v3; // rsi
  char *v4; // rcx
  __m128i v6[65]; // [rsp+38h] [rbp-48h] BYREF
  __m128i v7[22]; // [rsp+448h] [rbp+3C8h] BYREF
  __m128i v8[62]; // [rsp+5B0h] [rbp+530h] BYREF
  __int64 v9; // [rsp+990h] [rbp+910h]
  char *v10; // [rsp+998h] [rbp+918h]
  __int64 v11; // [rsp+9A0h] [rbp+920h]
  __int64 v12; // [rsp+9A8h] [rbp+928h]
  char *v13; // [rsp+9B0h] [rbp+930h]
  __int64 v14; // [rsp+9B8h] [rbp+938h]
  char v15; // [rsp+9C7h] [rbp+947h]
  __int64 v16; // [rsp+9C8h] [rbp+948h]

  v16 = -2;
  v2 = *(_QWORD *)v0;
  *(_QWORD *)v0 = -1;
  if ( v2 == -1 )
    sub_141AD8680(
      (__int64)"[internal exception] blocking task ran twice.<本地路径>\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
      45);
  v3 = v1;
  v6[0].m128i_i64[0] = v2;
  sub_141A86D50((__m128i *)&v6[0].m128i_u64[1], (const __m128i *)(v0 + 8), 0x408u);
  v15 = 1;
  sub_14169D310();
  sub_141A86D50(v8, v6, 0x410u);
  if ( v12 == -1 )
    v4 = nullptr;
  else
    v4 = v13;
  sub_1402C8950((__int64)v7, (__int64)v8, v10, v11, v4, v14);
  sub_140040490();
  if ( v9 )
    sub_140001660(v10, v9, 1u);
  if ( v12 != -1 && v12 )
    sub_140001660(v13, v12, 1u);
  sub_141A86D50(v3, v7, 0x168u);
  return (__int64)v3->m128i_i64;
}

