/* command: delete_sessions
platform: windows-x64
va: 0x140138ea0
matched_function: sub_140138EA0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 delete_sessions]
// 命令: delete_sessions | 模块: sessions-analytics-models | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"request_fields":{"ids":{"type":"array<string>","nullable":false,"required":true,"default":"none"}},"injected_states":["repo","mutationGate"],"validation":["Required ids deserialized by 0x1403dfb00; missing/null/wrong type or nonstring array element rejected before business body.","Mutation gate and ChatGPTCodex/Codex exit gate; external writer scan must return empty.","Empty list returns empty result; nonempty IDs trimmed, UUID parsed, normalized and deduplicated.","0x140f32fd0 gates thread/delete on parsed initialized service userAgent beginning aimami/ and service-version compatibility predicate; unsupported or unparseable version fails closed. Exact predicate retained in full live pseudocode, including 0.155 alpha threshold and explicit 0.162.0-alpha.17.2 / 0.163.0-alpha.10.2 / 0.166.0-alpha.6 cases."]}
// 返回 DTO: {"ipc_success":"resolved JSON object","fields":{"schemaVersion":{"type":"i32 / JSON integer","nullable":false,"value":1},"success":{"type":"boolean","nullable":false,"value":true},"code":{"type":"string","nullable":false,"value":"ok"},"message":{"type":"string","nullable":false,"value":"Success"},"warnings":{"type":"array<{code:string,message:string}>","nullable":false,"empty_except":"delete_sessions may carry post-delete catalog warnings"},"data":{"type":"object","nullable":false,"fields":{"deletedIds":{"type":"array<string>","nullable":false},"deletedCount":{"type":"i32 / JSON integer","nullable":false},"failed":{"type":"array<{id:string,reason:string}>","nullable":false}}}},"serializer_eas":["0x140f09ad0","0x140f56250","0x140ea96a0"],"integer_note":"i32/i64 are observed signed formatter widths; JSON carries numbers. All listed keys emitted; nullable fie
//   lds emit null rather than omission.","error_return":"IPC rejected string, distinct from resolved success envelope"}
// 关键错误路径: [{"condition":"Injected state missing, required argument missing/null/wrong type","mapping":"Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error."},{"condition":"Business Result Err, join failure or JSON serialization failure","mapping":"Format error through 0x140f52790 or 0x1415e8990; 0x140344ef0 delivers IPC rejection. Success serializes concrete envelope and resolves; business errors are not fabricated success=false DTOs."},{"condition":"Command-specific business or per-item failure","details":["SESSION_DELETE_REQUIRES_CODEX_EXIT: 请先完全退出 ChatGPT 后再删除线程","SESSION_DELETE_INVALID_ID: 线程 ID 无效，未执行删除。请刷新列表后重新选择。","SESSION_DELETE_UNSUPPORTED: 当前 ChatGPT 内置服务版本尚未通过删除兼容校验
//   。请使用客户端原生删除，或更新 AiMaMi / ChatGPT 后重试。","RPC result, rejection and transport outcomes distinguished; already has an active writer / forked history still references it / thread not found / no rollout found / thread is not persisted and cannot be deleted: receive separate classification in 0x140f32fd0.","session_delete_catalog_sync_failed and session_delete_client_refresh warnings survive in top-level warnings after confirmed primary deletion; failure to refresh does not undo deletion."],"partial_failure":"Array members retained with successful members; resolved envelope remains success=true on Result Ok even if failed array nonempty."}]
// 副作用（破坏性操作标 ⚠）: ["⚠ Official thread/delete RPC with canonical threadId and 120-second request timeout; no client-side threads DELETE fallback.","⚠ After confirmed primary deletion 0x1402a4460 may mark desktop catalog records missing_candidate=1; if desktop starts again, skip sync with session_delete_client_refresh warning.","0x140f37320 emits bounded/redacted session deletion outcome diagnostics; these are logs, not a rollback journal. No client backup, WAL-checkpoint guard or dry-run input observed."]
// 业务终点: 0x140f32fd0 performs compatible official deletion, canonical-ID dedupe, response/error classification and partial success aggregation; 0x140202130 adds catalog synchronization warning objects without erasing deletedIds.
__int64 __fastcall sub_140138EA0()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rsi
  __int128 v3; // kr00_16
  char v4; // r14
  int v5; // eax
  __int64 v6; // rax
  unsigned __int8 *v7; // rdi
  char v8; // al
  __int64 v9; // rax
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm2
  unsigned __int8 *v14; // rsi
  __int64 v15; // rax
  __int128 v16; // [rsp+30h] [rbp-50h] BYREF
  __int128 v17; // [rsp+40h] [rbp-40h]
  __int128 v18; // [rsp+50h] [rbp-30h]
  __int128 v19; // [rsp+60h] [rbp-20h]
  __int128 v20; // [rsp+70h] [rbp-10h]
  __int128 v21; // [rsp+80h] [rbp+0h]
  _OWORD v22[2]; // [rsp+90h] [rbp+10h]
  _BYTE v23[80]; // [rsp+B0h] [rbp+30h] BYREF
  __int128 v24; // [rsp+100h] [rbp+80h]
  __int128 v25; // [rsp+110h] [rbp+90h] BYREF
  __int128 v26; // [rsp+120h] [rbp+A0h]
  __int128 v27; // [rsp+130h] [rbp+B0h]
  __int128 v28; // [rsp+140h] [rbp+C0h]
  __int128 v29; // [rsp+150h] [rbp+D0h]
  __int128 v30; // [rsp+160h] [rbp+E0h]
  __int128 v31; // [rsp+170h] [rbp+F0h] BYREF
  __int64 v32; // [rsp+180h] [rbp+100h]
  __int64 v33; // [rsp+190h] [rbp+110h]
  unsigned __int8 *Address; // [rsp+198h] [rbp+118h]
  __int128 v35; // [rsp+1A0h] [rbp+120h] BYREF
  __int64 v36; // [rsp+1B0h] [rbp+130h]
  __int64 v37; // [rsp+1B8h] [rbp+138h]
  char v38; // [rsp+1C6h] [rbp+146h] BYREF
  char v39; // [rsp+1C7h] [rbp+147h]
  __int64 v40; // [rsp+1C8h] [rbp+148h]

  v40 = -2;
  v2 = v1;
  v33 = v0;
  sub_140344280((__int64)v23, (_QWORD *)(v0 + 1016), (__int64)&unk_141AE194E, 20);
  if ( *(_DWORD *)v23 != -1 )
  {
    v30 = v24;
    v29 = *(_OWORD *)&v23[64];
    v28 = *(_OWORD *)&v23[48];
    v27 = *(_OWORD *)&v23[32];
    v26 = *(_OWORD *)&v23[16];
    v25 = *(_OWORD *)v23;
    *(_QWORD *)&v35 = 0;
    *((_QWORD *)&v35 + 1) = 1;
    v36 = 0;
    *(_QWORD *)&v17 = 1610612768;
    *(_QWORD *)&v16 = &v35;
    *((_QWORD *)&v16 + 1) = &off_141B8D8A8;
    if ( sub_140F52790(&v25, (__int64 *)&v16) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v38,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v3 = v35;
    v4 = v36;
    LODWORD(v31) = *(_DWORD *)((char *)&v36 + 1);
    *(_DWORD *)((char *)&v31 + 3) = HIDWORD(v36);
    sub_140040080();
    v5 = v31;
    *(_DWORD *)(v2 + 28) = *(_DWORD *)((char *)&v31 + 3);
    *(_DWORD *)(v2 + 25) = v5;
    *(_OWORD *)(v2 + 8) = v3;
    *(_BYTE *)(v2 + 24) = v4;
    *(_QWORD *)v2 = -1;
    return sub_140037C80(v33);
  }
  Address = *(unsigned __int8 **)&v23[8];
  v39 = v23[16];
  if ( (unsigned int)sub_14054CA90((__int64)"ChatGPTCodex", 7) == 1
    || (unsigned int)sub_14054CA90((__int64)"Codex", 5) == 1 )
  {
    nullsub_1();
    v6 = sub_140001650(81, 1);
    if ( !v6 )
      sub_141AD838A(1, 81);
    *(_OWORD *)(v6 + 64) = xmmword_141AE19A2;
    *(_OWORD *)(v6 + 48) = xmmword_141AE1992;
    *(_OWORD *)(v6 + 32) = xmmword_141AE1982;
    qmemcpy((void *)v6, "SESSION_DELETE_REQUIRES_CODEX_EX", 32);
    *(_BYTE *)(v6 + 80) = -117;
    *(_QWORD *)(v2 + 8) = 81;
    *(_QWORD *)(v2 + 16) = v6;
    *(_QWORD *)(v2 + 24) = 81;
    goto LABEL_12;
  }
  sub_140F2D700((__int64)&v25);
  if ( (_QWORD)v25 != -1 )
  {
    v24 = v30;
    *(_OWORD *)&v23[64] = v29;
    *(_QWORD *)&v23[8] = *((_QWORD *)&v25 + 1);
    *(_QWORD *)&v23[16] = v26;
    *(_QWORD *)&v22[0] = *((_QWORD *)&v25 + 1);
    *(_OWORD *)((char *)v22 + 8) = v26;
    v18 = v27;
    v19 = v28;
    v20 = v29;
    v21 = v30;
    v17 = v26;
    v16 = v25;
LABEL_11:
    v30 = v21;
    v29 = v20;
    v28 = v19;
    v27 = v18;
    v26 = v17;
    v25 = v16;
    *(_QWORD *)&v35 = &v25;
    *((_QWORD *)&v35 + 1) = sub_140F52790;
    sub_14183E520((__int64)v23, byte_141AE1619, (unsigned __int64)&v35);
    sub_140040080();
    *(_QWORD *)(v2 + 24) = *(_QWORD *)&v23[16];
    *(_OWORD *)(v2 + 8) = *(_OWORD *)v23;
LABEL_12:
    v7 = Address;
    v8 = v39;
    *(_QWORD *)v2 = -1;
    if ( !v8 && 2 * *off_14245D210 && !sub_141AD7740() )
      v7[1] = 1;
    v9 = *v7;
    *v7 = 0;
    if ( (_BYTE)v9 == 2 )
      WakeByAddressSingle(v7);
    return sub_140037C80(v33);
  }
  *(_QWORD *)&v35 = v26;
  *((_QWORD *)&v35 + 1) = v26;
  v36 = *((_QWORD *)&v25 + 1);
  v37 = v26 + 32LL * *((_QWORD *)&v26 + 1);
  sub_1403705E0(&v23[8], &v35, v26);
  v22[0] = *(_OWORD *)&v23[8];
  *(_QWORD *)&v22[1] = *(_QWORD *)&v23[24];
  v31 = *(_OWORD *)&v23[8];
  v32 = *(_QWORD *)&v23[24];
  sub_140F2D1E0((__int64)&v16, (__int64 *)&v31);
  if ( (_QWORD)v16 != -1 )
    goto LABEL_11;
  sub_140202130((__int64)v23, v33, *(_QWORD *)(v33 + 1000), *(_QWORD *)(v33 + 1008));
  if ( *(_DWORD *)v23 == -1 )
  {
    *(_QWORD *)(v2 + 64) = *(_QWORD *)&v23[72];
    v11 = *(_OWORD *)&v23[8];
    v12 = *(_OWORD *)&v23[24];
    v13 = *(_OWORD *)&v23[40];
    *(_OWORD *)(v2 + 48) = *(_OWORD *)&v23[56];
    *(_OWORD *)(v2 + 32) = v13;
    *(_OWORD *)(v2 + 16) = v12;
    *(_OWORD *)v2 = v11;
  }
  else
  {
    v30 = v24;
    v29 = *(_OWORD *)&v23[64];
    v28 = *(_OWORD *)&v23[48];
    v27 = *(_OWORD *)&v23[32];
    v26 = *(_OWORD *)&v23[16];
    v25 = *(_OWORD *)v23;
    *(_QWORD *)&v35 = 0;
    *((_QWORD *)&v35 + 1) = 1;
    v36 = 0;
    *(_QWORD *)&v17 = 1610612768;
    *(_QWORD *)&v16 = &v35;
    *((_QWORD *)&v16 + 1) = &off_141B8D8A8;
    if ( sub_140F52790(&v25, (__int64 *)&v16) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v38,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v32 = v36;
    v31 = v35;
    sub_140040080();
    *(_QWORD *)(v2 + 24) = v32;
    *(_OWORD *)(v2 + 8) = v31;
    *(_QWORD *)v2 = -1;
  }
  v14 = Address;
  if ( !v39 && 2 * *off_14245D210 && !sub_141AD7740() )
    v14[1] = 1;
  v15 = *v14;
  *v14 = 0;
  if ( (_BYTE)v15 == 2 )
    WakeByAddressSingle(v14);
  return sub_140037C80(v33);
}

