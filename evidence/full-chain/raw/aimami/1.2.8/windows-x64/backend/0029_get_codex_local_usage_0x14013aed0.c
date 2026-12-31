/* command: get_codex_local_usage
platform: windows-x64
va: 0x14013aed0
matched_function: sub_14013AED0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 get_codex_local_usage]
// 命令: get_codex_local_usage | 模块: sessions-analytics-models | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"parameters":[],"injected_state":["managed Repo"],"decode_boundary":"required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution."}
// 返回 DTO: {"wire_type":"JSON object","envelope":{"schemaVersion":"i32; success constructor writes 1","success":"boolean; success constructor writes true","code":"string; success value ok","message":"string; success value Success","warnings":"Warning[]; success default []; load_sessions fallback may append warning","data":"LocalUsage"},"definitions":{"LocalUsage":{"serializer_va":"0x1401C6310","fields":{"capturedAt":"i64","databases":"u64","plannerSteps":"u64","checkpoints":"u64","verifiedCalls":"u64","sourceSessions":"u64","assignedSessions":"u64","unresolvedCalls":"u64","mainFiles":"u64","subagentFiles":"u64","incompleteFiles":"u64","failedFiles":"u64","nativeCalls":"u64","legacyCalls":"u64","threads":"Record<decimal u32,LocalThread>","projects":"Record<decimal u32,string>","buckets":"LocalBucket[]"}},"LocalThread":{"serializer_va":"0x1401C61F0","fields":{"title":"
//   string|null","workspace":"u32"}},"LocalBucket":{"serializer_va":"0x1401C6680","fields":{"day":"i64","thread":"u32","model":"string|null","calls":"u64","input":"u64","cache":"u64","thinking":"u64","output":"u64"}},"Warning":{"serializer_va":"0x140EB13F0","fields":{"code":"string","message":"string"}}},"serialization_ea":"0x140f5cd30","nullability_rule":"All listed fields are serialized, including Option -> null; Messages.nextCursor alone is skipped when None. Arrays/maps serialize empty values; signed/unsigned widths reflect Windows field writer. f64 non-finite values serialize null."}
// 关键错误路径: {"delivery":"Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.","branches":["共享 Repo mutex poisoned → CODEX_USAGE_BUSY。","blocking join failure → CODEX_USAGE_READ。","index error classifier 0x1402aa630：format/overflow → CODEX_USAGE_FORMAT 或 CODEX_USAGE_LIMIT；ASCII 小写错误包含 busy、locked、changed while → CODEX_USAGE_BUSY；其它读取/索引错误 → CODEX_USAGE_READ；错误以 IPC reject string 返回。","analytics sources incomplete 是被明确降级继续的索引错误，不代表立即 reject；扫描循环在列表尾检查活动/75秒窗口，不承诺立即停止。"],"resource_boundary":"Repo lock released after cloning input; blocking closure owns captured resources
//   . Completion sends one response; pending poll resumes; completed/poisoned futures are not valid re-entry states. Captured strings/Repo refs and join handles follow native cleanup paths."}
// 副作用（破坏性操作标 ⚠）: ["读取本地来源、解析会话/用量；同步推进索引。","⚠ 可创建或迁移 analytics-v3.sqlite，并对缓存 files/facts 执行 DELETE/UPSERT；不代表删除原始会话。"]
// 业务终点: {"summary":"同步扫描并更新分析缓存，读取数据库/facts、会话映射和 token/coverage 数据，按 priority/source 选择事实，聚合 bucket、线程及项目字典后返回本地用量快照。 独立临时扫描状态预置启用，故不受页面 active 标志控制；analytics sources incomplete 精确匹配时记录并继续读取已有用量，其它更新错误上返。","execution":"Static decompile/disasm/PE bytes only; no command invoked, no child process or business database touched by this task."}
__int64 __fastcall sub_14013AED0()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rsi
  __int64 v3; // rdi
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm2
  __int64 v7; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // rdi
  __int64 v10; // r15
  const __m128i *v11; // r14
  __m128i *v12; // rax
  __int64 v13; // rbx
  __m128i v15[11]; // [rsp+28h] [rbp-58h] BYREF
  __int64 v16; // [rsp+E0h] [rbp+60h] BYREF
  __int128 v17; // [rsp+E8h] [rbp+68h]
  __int128 v18; // [rsp+F8h] [rbp+78h]
  __int128 v19; // [rsp+108h] [rbp+88h]
  __int128 v20; // [rsp+118h] [rbp+98h]
  __int128 v21; // [rsp+128h] [rbp+A8h]
  __int128 v22; // [rsp+138h] [rbp+B8h]
  __m128i v23[10]; // [rsp+148h] [rbp+C8h] BYREF
  __int64 v24; // [rsp+1E8h] [rbp+168h] BYREF
  __int128 v25; // [rsp+1F0h] [rbp+170h]
  __int128 v26; // [rsp+200h] [rbp+180h]
  __int128 v27; // [rsp+210h] [rbp+190h]
  __int128 v28; // [rsp+220h] [rbp+1A0h]
  __int128 v29; // [rsp+230h] [rbp+1B0h]
  __int128 v30; // [rsp+240h] [rbp+1C0h]
  __int128 v31; // [rsp+2A0h] [rbp+220h] BYREF
  __int128 v32; // [rsp+2B0h] [rbp+230h]
  __int128 v33; // [rsp+2C0h] [rbp+240h]
  __int128 v34; // [rsp+2D0h] [rbp+250h]
  __int128 v35; // [rsp+2E0h] [rbp+260h]
  __int128 v36; // [rsp+2F0h] [rbp+270h]
  __int64 v37; // [rsp+308h] [rbp+288h]
  __int64 v38; // [rsp+310h] [rbp+290h]

  v38 = -2;
  v2 = v1;
  v37 = v0;
  sub_1402BB1D0((__int64)&v24, v0);
  if ( v24 == -1 )
  {
    v36 = v30;
    v35 = v29;
    v34 = v28;
    v33 = v27;
    v32 = v26;
    v31 = v25;
    v7 = sub_1402AA630(&v31);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 0;
      goto LABEL_5;
    }
    if ( v8 )
    {
      v11 = (const __m128i *)v7;
      nullsub_1();
      v10 = 1;
      v12 = (__m128i *)sub_140001650(v9, 1);
      if ( !v12 )
LABEL_5:
        sub_141AD838A(v10, v9);
      v13 = (__int64)v12;
      sub_141A86D50(v12, v11, v9);
    }
    else
    {
      v13 = 1;
    }
    sub_140040080();
    *(_QWORD *)(v2 + 8) = v9;
    *(_QWORD *)(v2 + 16) = v13;
    *(_QWORD *)(v2 + 24) = v9;
    v3 = -1;
    goto LABEL_11;
  }
  sub_141A86D50(v15, (const __m128i *)&v24, 0xB8u);
  sub_140F0D2A0(&v16, v15);
  v3 = v16;
  v31 = v17;
  v32 = v18;
  v33 = v19;
  v34 = v20;
  v35 = v21;
  v36 = v22;
  sub_141A86D50((__m128i *)(v2 + 104), v23, 0xA0u);
  *(_OWORD *)(v2 + 88) = v36;
  *(_OWORD *)(v2 + 72) = v35;
  v4 = v31;
  v5 = v32;
  v6 = v33;
  *(_OWORD *)(v2 + 56) = v34;
  *(_OWORD *)(v2 + 40) = v6;
  *(_OWORD *)(v2 + 24) = v5;
  *(_OWORD *)(v2 + 8) = v4;
LABEL_11:
  *(_QWORD *)v2 = v3;
  return sub_140040490();
}

