/* command: inspect_session_index_health
platform: windows-x64
va: 0x14019a1e0
matched_function: sub_14019A1E0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 inspect_session_index_health]
// 命令: inspect_session_index_health | 模块: sessions-analytics-models | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"request_fields":{},"injected_states":["repo"],"validation":["Only injected repo state; no JSON parameters or mutationGate acquired.","Read current indexed sessions, complete official thread-state source, history projection and desktop catalog; missing/failed evidence preserved through explicit data/status or error branches.","0x140201b50 called with a4=1 uses read-only SQLite flags 32769; busy_timeout configured to 5000 ms."]}
// 返回 DTO: {"ipc_success":"resolved JSON object","fields":{"schemaVersion":{"type":"i32 / JSON integer","nullable":false,"value":1},"success":{"type":"boolean","nullable":false,"value":true},"code":{"type":"string","nullable":false,"value":"ok"},"message":{"type":"string","nullable":false,"value":"Success"},"warnings":{"type":"array<{code:string,message:string}>","nullable":false,"empty_except":"delete_sessions may carry post-delete catalog warnings"},"data":{"type":"object","nullable":false,"fields":{"dbAvailable":{"type":"boolean","nullable":false},"threadCount":{"type":"i64 / JSON integer","nullable":false},"orphanRolloutCount":{"type":"i64 / JSON integer","nullable":false},"orphanRolloutBytes":{"type":"i64 / JSON integer","nullable":false},"missingRolloutCount":{"type":"i64 / JSON integer","nullable":false},"globalStateTmpCount":{"type":"i64 / JSON integer","null
//   able":false},"globalStateTmpBytes":{"type":"i64 / JSON integer","nullable":false},"historyProjectionItems":{"type":"i64 / JSON integer","nullable":true},"catalogGhostCount":{"type":"i64 / JSON integer","nullable":false}}}},"serializer_eas":["0x140f0ae70","0x140f58850","0x140eaa040"],"integer_note":"i32/i64 are observed signed formatter widths; JSON carries numbers. All listed keys emitted; nullable fields emit null rather than omission.","error_return":"IPC rejected string, distinct from resolved success envelope"}
// 关键错误路径: [{"condition":"Injected state missing, required argument missing/null/wrong type","mapping":"Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error."},{"condition":"Business Result Err, join failure or JSON serialization failure","mapping":"Format error through 0x140f52790 or 0x1415e8990; 0x140344ef0 delivers IPC rejection. Success serializes concrete envelope and resolves; business errors are not fabricated success=false DTOs."},{"condition":"Command-specific business or per-item failure","details":["Session/state/projection discovery errors propagate; unavailable optional desktop DB yields dbAvailable=false rather than permission to clean.","Nullable historyProjectionItems reflects unavailable projection count; tmp/stat read errors are not permission to delete."],"partia
//   l_failure":"Array members retained with successful members; resolved envelope remains success=true on Result Ok even if failed array nonempty."}]
// 副作用（破坏性操作标 ⚠）: ["Read directory metadata, indexed rollouts, projection content and SQLite catalog; compute report in memory.","No DELETE, file removal, rename, backup, operation journal or dry-run branch in health body; SQLite opened read-only, no explicit WAL checkpoint mutation observed."]
// 业务终点: 0x1402a7eb0 joins source sets, computes orphan/missing counters, tmp count/bytes via 0x1402a2b50, projection count via 0x1402a95f0 and ghost count using read-only local catalog query; emit nine exact fields.
__int64 __fastcall sub_14019A1E0()
{
  __int64 v0; // rdx
  _OWORD *v1; // rcx
  __int64 v2; // rax
  _OWORD *v3; // rsi
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm2
  __m128i v8[62]; // [rsp+20h] [rbp-60h] BYREF
  __m128i v9[62]; // [rsp+400h] [rbp+380h] BYREF
  _OWORD v10[6]; // [rsp+7E0h] [rbp+760h] BYREF
  char v11; // [rsp+847h] [rbp+7C7h]
  __int64 v12; // [rsp+848h] [rbp+7C8h]

  v12 = -2;
  v2 = *(_QWORD *)v0;
  *(_QWORD *)v0 = -1;
  if ( v2 == -1 )
    sub_141AD8680(
      (__int64)"[internal exception] blocking task ran twice.<本地路径>\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
      45);
  v3 = v1;
  v9[0].m128i_i64[0] = v2;
  sub_141A86D50((__m128i *)&v9[0].m128i_u64[1], (const __m128i *)(v0 + 8), 0x3D8u);
  v11 = 1;
  sub_14169D310();
  sub_141A86D50(v8, v9, 0x3E0u);
  sub_1402A7EB0((__int64)v10, (__int64)v8);
  sub_140040490();
  v3[5] = v10[5];
  v3[4] = v10[4];
  v4 = v10[0];
  v5 = v10[1];
  v6 = v10[2];
  v3[3] = v10[3];
  v3[2] = v6;
  v3[1] = v5;
  *v3 = v4;
  return (__int64)v3;
}

