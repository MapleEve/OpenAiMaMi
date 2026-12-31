/* command: migrate_session_worktree
platform: windows-x64
va: 0x14013a100
matched_function: sub_14013A100
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 migrate_session_worktree]
// 命令: migrate_session_worktree | 模块: sessions-analytics-models | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"request_fields":{"sessionId":{"type":"string","nullable":false,"required":true,"default":"none"}},"injected_states":["repo","mutationGate"],"validation":["Required nonnullable String; trimmed nonempty sessionId and existing session.","Mutation gate, desktop-exit and empty external-writer scan; session must be recognized as temporary Codex worktree and have canMigrate eligibility, source/target paths and no blocking reason.","thread/fork response must contain nonempty new thread ID distinct from source, and returned working directory must equal target after Windows path normalization via 0x140aa9850."]}
// 返回 DTO: {"ipc_success":"resolved JSON object","fields":{"schemaVersion":{"type":"i32 / JSON integer","nullable":false,"value":1},"success":{"type":"boolean","nullable":false,"value":true},"code":{"type":"string","nullable":false,"value":"ok"},"message":{"type":"string","nullable":false,"value":"Success"},"warnings":{"type":"array<{code:string,message:string}>","nullable":false,"empty_except":"delete_sessions may carry post-delete catalog warnings"},"data":{"type":"object","nullable":false,"fields":{"sessionId":{"type":"string","nullable":false},"newSessionId":{"type":"string","nullable":false},"sourcePath":{"type":"string","nullable":false},"targetPath":{"type":"string","nullable":false},"sourcePreserved":{"type":"boolean","nullable":false}}}},"serializer_eas":["0x140f0b140","0x140f58d70","0x140eab750"],"integer_note":"i32/i64 are observed signed formatter widths;
//    JSON carries numbers. All listed keys emitted; nullable fields emit null rather than omission.","error_return":"IPC rejected string, distinct from resolved success envelope"}
// 关键错误路径: [{"condition":"Injected state missing, required argument missing/null/wrong type","mapping":"Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error."},{"condition":"Business Result Err, join failure or JSON serialization failure","mapping":"Format error through 0x140f52790 or 0x1415e8990; 0x140344ef0 delivers IPC rejection. Success serializes concrete envelope and resolves; business errors are not fabricated success=false DTOs."},{"condition":"Command-specific business or per-item failure","details":["WORKTREE_MIGRATION_REQUIRES_CODEX_EXIT: 请先完全退出 ChatGPT 后再创建主仓库副本","线程 ID 不能为空; 未找到对应线程; 该线程不是 Codex 临时 worktree 线程，无需创建主仓库副本; 该线程当前不能安全创建主仓库副本 or reco
//   rded blockedReason.","目标工作目录不能为空; ChatGPT app-server 返回的工作目录与目标不一致：<path>; ChatGPT app-server 未返回有效的新线程 ID; official RPC/response decoding failure propagates."],"partial_failure":"Array members retained with successful members; resolved envelope remains success=true on Result Ok even if failed array nonempty."}]
// 副作用（破坏性操作标 ⚠）: ["Official thread/fork request contains threadId, cwd and excludeTurns=true, timeout 120; creates main-workspace thread copy, sourcePreserved=true on successful result.","No client source deletion or source-file rename-overwrite on this branch. Mutation/process guards protect call initiation, but no local backup/rollback journal, WAL checkpoint gate or dry-run argument observed."]
// 业务终点: 0x140ab5d10 resolves session migration metadata -> compatible initialized local app-server -> thread/fork -> ThreadReadResponse decoder -> new-ID and target-cwd verification -> return source/new IDs and both paths while preserving source.
__int64 __fastcall sub_14013A100()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rdi
  volatile signed __int64 **v3; // rsi
  __int128 v4; // kr00_16
  char v5; // r15
  int v6; // eax
  _OWORD *v7; // rax
  unsigned __int8 *v8; // rbx
  __int8 v9; // al
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 result; // rax
  __int64 v13; // rdx
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm2
  unsigned __int8 *v17; // rdi
  __int64 v18; // rax
  __int128 v19; // [rsp+30h] [rbp-50h] BYREF
  __int128 v20; // [rsp+40h] [rbp-40h]
  __int128 v21; // [rsp+50h] [rbp-30h]
  __int128 v22; // [rsp+60h] [rbp-20h]
  __int128 v23; // [rsp+70h] [rbp-10h]
  __int128 v24; // [rsp+80h] [rbp+0h]
  __m256i v25; // [rsp+90h] [rbp+10h] BYREF
  __int128 v26; // [rsp+B0h] [rbp+30h]
  __int128 v27; // [rsp+C0h] [rbp+40h]
  __int128 v28; // [rsp+D0h] [rbp+50h]
  __int128 v29; // [rsp+E0h] [rbp+60h]
  _OWORD v30[2]; // [rsp+F0h] [rbp+70h]
  _BYTE v31[104]; // [rsp+110h] [rbp+90h] BYREF
  __int128 v32; // [rsp+180h] [rbp+100h] BYREF
  __int64 v33; // [rsp+190h] [rbp+110h]
  __int64 v34; // [rsp+198h] [rbp+118h]
  __int64 Address; // [rsp+1A0h] [rbp+120h]
  __int128 v36; // [rsp+1A8h] [rbp+128h] BYREF
  __int64 v37; // [rsp+1B8h] [rbp+138h]
  __int64 v38; // [rsp+1C0h] [rbp+140h]
  char v39; // [rsp+1CEh] [rbp+14Eh] BYREF
  __int8 v40; // [rsp+1CFh] [rbp+14Fh]
  __int64 v41; // [rsp+1D0h] [rbp+150h]

  v41 = -2;
  v2 = v1;
  v34 = v0;
  v3 = (volatile signed __int64 **)(v0 + 1016);
  sub_140344280((__int64)&v25, (_QWORD *)(v0 + 1016), (__int64)&unk_141AE19CB, 56);
  if ( v25.m256i_i32[0] != -1 )
  {
    *(_OWORD *)&v31[80] = v29;
    *(_OWORD *)&v31[64] = v28;
    *(_OWORD *)&v31[48] = v27;
    *(_OWORD *)&v31[32] = v26;
    *(__m256i *)v31 = v25;
    *(_QWORD *)&v36 = 0;
    *((_QWORD *)&v36 + 1) = 1;
    v37 = 0;
    *(_QWORD *)&v20 = 1610612768;
    *(_QWORD *)&v19 = &v36;
    *((_QWORD *)&v19 + 1) = &off_141B8D8A8;
    if ( sub_140F52790(v31, (__int64 *)&v19) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v39,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v4 = v36;
    v5 = v37;
    LODWORD(v32) = *(_DWORD *)((char *)&v37 + 1);
    *(_DWORD *)((char *)&v32 + 3) = HIDWORD(v37);
    sub_140040080();
    v6 = v32;
    *(_DWORD *)(v2 + 28) = *(_DWORD *)((char *)&v32 + 3);
    *(_DWORD *)(v2 + 25) = v6;
    *(_OWORD *)(v2 + 8) = v4;
    *(_BYTE *)(v2 + 24) = v5;
    *(_QWORD *)v2 = -1;
    goto LABEL_17;
  }
  Address = v25.m256i_i64[1];
  v40 = v25.m256i_i8[16];
  if ( (unsigned int)sub_14054CA90((__int64)"ChatGPTCodex", 7) == 1
    || (unsigned int)sub_14054CA90((__int64)"Codex", 5) == 1 )
  {
    nullsub_1();
    v7 = (_OWORD *)sub_140001650(94, 1);
    if ( !v7 )
      sub_141AD838A(1, 94);
    *(_OWORD *)((char *)v7 + 78) = *(__int128 *)((char *)&xmmword_141AE1A43 + 14);
    v7[4] = xmmword_141AE1A43;
    v7[3] = xmmword_141AE1A33;
    v7[2] = xmmword_141AE1A23;
    qmemcpy(v7, "WORKTREE_MIGRATION_REQUIRES_CODE", 32);
    *(_QWORD *)(v2 + 8) = 94;
    *(_QWORD *)(v2 + 16) = v7;
    *(_QWORD *)(v2 + 24) = 94;
LABEL_13:
    v8 = (unsigned __int8 *)Address;
    v9 = v40;
    *(_QWORD *)v2 = -1;
    if ( !v9 && 2 * *off_14245D210 && !sub_141AD7740() )
      v8[1] = 1;
    v10 = *v8;
    *v8 = 0;
    if ( (_BYTE)v10 == 2 )
      WakeByAddressSingle(v8);
    goto LABEL_17;
  }
  sub_140F2D700((__int64)v31);
  if ( *(_QWORD *)v31 != -1 )
  {
    v29 = *(_OWORD *)&v31[80];
    v28 = *(_OWORD *)&v31[64];
    *(_OWORD *)&v25.m256i_u64[1] = *(_OWORD *)&v31[8];
    *(_QWORD *)&v30[0] = *(_QWORD *)&v31[8];
    *(_OWORD *)((char *)v30 + 8) = *(_OWORD *)&v31[16];
    v21 = *(_OWORD *)&v31[32];
    v22 = *(_OWORD *)&v31[48];
    v23 = *(_OWORD *)&v31[64];
    v24 = *(_OWORD *)&v31[80];
    v20 = *(_OWORD *)&v31[16];
    v19 = *(_OWORD *)v31;
LABEL_11:
    *(_OWORD *)&v31[80] = v24;
    *(_OWORD *)&v31[64] = v23;
    *(_OWORD *)&v31[48] = v22;
    *(_OWORD *)&v31[32] = v21;
    *(_OWORD *)&v31[16] = v20;
    *(_OWORD *)v31 = v19;
    *(_QWORD *)&v36 = 0;
    *((_QWORD *)&v36 + 1) = 1;
    v37 = 0;
    v25.m256i_i64[2] = 1610612768;
    v25.m256i_i64[0] = (__int64)&v36;
    v25.m256i_i64[1] = (__int64)&off_141B8D8A8;
    if ( sub_140F52790(v31, v25.m256i_i64) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v39,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v33 = v37;
    v32 = v36;
    sub_140040080();
    *(_QWORD *)(v2 + 24) = v33;
    *(_OWORD *)(v2 + 8) = v32;
    goto LABEL_13;
  }
  *(_QWORD *)&v36 = *(_QWORD *)&v31[16];
  *((_QWORD *)&v36 + 1) = *(_QWORD *)&v31[16];
  v37 = *(_QWORD *)&v31[8];
  v38 = *(_QWORD *)&v31[16] + 32LL * *(_QWORD *)&v31[24];
  sub_1403705E0(&v25.m256i_u64[1], &v36, *(_QWORD *)&v31[16]);
  v30[0] = *(_OWORD *)&v25.m256i_u64[1];
  *(_QWORD *)&v30[1] = v25.m256i_i64[3];
  v32 = *(_OWORD *)&v25.m256i_u64[1];
  v33 = v25.m256i_i64[3];
  sub_140F2D1E0((__int64)&v19, (__int64 *)&v32);
  if ( (_QWORD)v19 != -1 )
    goto LABEL_11;
  sub_140AB5D10((__int64)v31, v34, *(_BYTE **)(v34 + 1000), *(_QWORD *)(v34 + 1008));
  if ( *(_QWORD *)v31 == -1 )
  {
    v29 = *(_OWORD *)&v31[88];
    v28 = *(_OWORD *)&v31[72];
    v27 = *(_OWORD *)&v31[56];
    v26 = *(_OWORD *)&v31[40];
    v25 = *(__m256i *)&v31[8];
    *(_QWORD *)&v36 = 0;
    *((_QWORD *)&v36 + 1) = 1;
    v37 = 0;
    *(_QWORD *)&v20 = 1610612768;
    *(_QWORD *)&v19 = &v36;
    *((_QWORD *)&v19 + 1) = &off_141B8D8A8;
    if ( sub_140F52790(&v25, (__int64 *)&v19) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v39,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v33 = v37;
    v32 = v36;
    sub_140040080();
    *(_QWORD *)(v2 + 24) = v33;
    *(_OWORD *)(v2 + 8) = v32;
    *(_QWORD *)v2 = -1;
  }
  else
  {
    *(_QWORD *)(v2 + 96) = *(_QWORD *)&v31[96];
    *(_OWORD *)(v2 + 80) = *(_OWORD *)&v31[80];
    *(_OWORD *)(v2 + 64) = *(_OWORD *)&v31[64];
    v14 = *(_OWORD *)v31;
    v15 = *(_OWORD *)&v31[16];
    v16 = *(_OWORD *)&v31[32];
    *(_OWORD *)(v2 + 48) = *(_OWORD *)&v31[48];
    *(_OWORD *)(v2 + 32) = v16;
    *(_OWORD *)(v2 + 16) = v15;
    *(_OWORD *)v2 = v14;
  }
  v17 = (unsigned __int8 *)Address;
  if ( !v40 && 2 * *off_14245D210 && !sub_141AD7740() )
    v17[1] = 1;
  v18 = *v17;
  *v17 = 0;
  if ( (_BYTE)v18 == 2 )
    WakeByAddressSingle(v17);
LABEL_17:
  if ( !_InterlockedDecrement64(*v3) )
    sub_140B79B80(v3);
  v11 = v34;
  result = sub_140040490();
  v13 = *(_QWORD *)(v11 + 992);
  if ( v13 )
    LODWORD(result) = sub_140001660(*(void **)(v11 + 1000), v13, 1u);
  return result;
}

