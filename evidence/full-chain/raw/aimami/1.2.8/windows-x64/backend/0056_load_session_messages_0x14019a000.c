/* command: load_session_messages
platform: windows-x64
va: 0x14019a000
matched_function: sub_14019A000
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 load_session_messages]
// 命令: load_session_messages | 模块: sessions-analytics-models | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"parameters":[{"name":"sessionId","type":"string","required":true,"nullable":false,"validation":"native required string; business thread read validation/lookup errors propagate"},{"name":"cursor","type":"string","required":false,"nullable":true,"default":null,"validation":"optional string passed to paged turn read; native cursor errors propagate"}],"injected_state":["managed Repo"],"decode_boundary":"required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution."}
// 返回 DTO: {"wire_type":"JSON object","envelope":{"schemaVersion":"i32; success constructor writes 1","success":"boolean; success constructor writes true","code":"string; success value ok","message":"string; success value Success","warnings":"Warning[]; success default []; load_sessions fallback may append warning","data":"Messages"},"definitions":{"Messages":{"serializer_va":"0x140EA9B20","fields":{"sessionId":"string","threadName":"string","totalMessages":"i32|null","messages":"Message[]","truncated":"boolean","nextCursor":"string; optional and omitted when None, not emitted as null"},"optional_omitted_fields":["nextCursor"]},"Message":{"serializer_va":"0x140EA9A00","fields":{"speaker":"string","timestamp":"string|null","body":"string"}},"Warning":{"serializer_va":"0x140EB13F0","fields":{"code":"string","message":"string"}}},"serialization_ea":"0x140f57690","nullab
//   ility_rule":"All listed fields are serialized, including Option -> null; Messages.nextCursor alone is skipped when None. Arrays/maps serialize empty values; signed/unsigned widths reflect Windows field writer. f64 non-finite values serialize null."}
// 关键错误路径: {"delivery":"Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.","branches":["sessionId missing/non-string、cursor non-string → IPC reject。","Repo lock poisoned / blocking join / app-server metadata or turn read / rollout IO/parse errors follow 0x14029a080 native branches; logging-and-fallback branches do not all reject。","成功 envelope data.totalMessages 可 null；无 nextCursor 时省略该键，不能强行补为非空字符串。"],"resource_boundary":"Repo lock released after cloning input; blocking closure owns captured resources. Completion sends one response; pending poll resumes; completed/poisoned futures are not valid re-entry states. Captured strings/Repo refs and join handles follow native
//    cleanup paths."}
// 副作用（破坏性操作标 ⚠）: ["读取会话/rollout；可建立 Codex app-server --stdio 子进程及工作线程，执行读取类 RPC。"]
// 业务终点: {"summary":"从 app-server 读取线程详情和消息，保留 rollout 文件回退/缺失分支与 cursor 分页；返回 speaker/timestamp/body，truncated 与可省略 nextCursor。","execution":"Static decompile/disasm/PE bytes only; no command invoked, no child process or business database touched by this task."}
__int64 __fastcall sub_14019A000()
{
  __int64 v0; // rdx
  _OWORD *v1; // rcx
  __int64 v2; // rax
  _OWORD *v3; // rsi
  __int64 v4; // rcx
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm2
  __m128i v9[65]; // [rsp+30h] [rbp-50h] BYREF
  __m128i v10[62]; // [rsp+440h] [rbp+3C0h] BYREF
  __int64 v11; // [rsp+820h] [rbp+7A0h]
  __m128i *v12; // [rsp+828h] [rbp+7A8h]
  __int64 v13; // [rsp+830h] [rbp+7B0h]
  __int64 v14; // [rsp+838h] [rbp+7B8h]
  void *v15; // [rsp+840h] [rbp+7C0h]
  __int64 v16; // [rsp+848h] [rbp+7C8h]
  _OWORD v17[7]; // [rsp+850h] [rbp+7D0h] BYREF
  char v18; // [rsp+8C7h] [rbp+847h]
  __int64 v19; // [rsp+8C8h] [rbp+848h]

  v19 = -2;
  v2 = *(_QWORD *)v0;
  *(_QWORD *)v0 = -1;
  if ( v2 == -1 )
    sub_141AD8680(
      (__int64)"[internal exception] blocking task ran twice.<本地路径>\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
      45);
  v3 = v1;
  v9[0].m128i_i64[0] = v2;
  sub_141A86D50((__m128i *)&v9[0].m128i_u64[1], (const __m128i *)(v0 + 8), 0x408u);
  v18 = 1;
  sub_14169D310();
  sub_141A86D50(v10, v9, 0x410u);
  if ( v14 == -1 )
    v4 = 0;
  else
    v4 = (__int64)v15;
  sub_14029A080((__int64)v17, (__int64)v10, v12, v13, v4, v16);
  sub_140040490();
  if ( v11 )
    sub_140001660(v12, v11, 1u);
  if ( v14 != -1 && v14 )
    sub_140001660(v15, v14, 1u);
  v3[6] = v17[6];
  v3[5] = v17[5];
  v3[4] = v17[4];
  v5 = v17[0];
  v6 = v17[1];
  v7 = v17[2];
  v3[3] = v17[3];
  v3[2] = v7;
  v3[1] = v6;
  *v3 = v5;
  return (__int64)v3;
}

