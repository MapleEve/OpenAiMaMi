/* command: clean_missing_rollout_rows
platform: windows-x64
va: 0x14012b2a0
matched_function: sub_14012B2A0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 clean_missing_rollout_rows]
// 命令: clean_missing_rollout_rows | 模块: sessions-analytics-models | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"request_fields":{},"injected_states":["repo","mutationGate"],"validation":["Injected repo/mutationGate only.","Mutation lock, desktop-exit check, and external-writer scan must pass; complete official thread-state DB must be available.","0x1402a7a90 computes orphan rollout candidates first; any nonzero orphan candidate count rejects before missing-rollout row cleanup.","0x1402a3ca0 reduces eligible missing-rollout thread IDs against authoritative current state; do not use a missing file alone as deletion authorization."]}
// 返回 DTO: {"ipc_success":"resolved JSON object","fields":{"schemaVersion":{"type":"i32 / JSON integer","nullable":false,"value":1},"success":{"type":"boolean","nullable":false,"value":true},"code":{"type":"string","nullable":false,"value":"ok"},"message":{"type":"string","nullable":false,"value":"Success"},"warnings":{"type":"array<{code:string,message:string}>","nullable":false,"empty_except":"delete_sessions may carry post-delete catalog warnings"},"data":{"type":"object","nullable":false,"fields":{"removedCount":{"type":"i64 / JSON integer","nullable":false},"removedBytes":{"type":"i64 / JSON integer","nullable":false},"failed":{"type":"array<{id:string,reason:string}>","nullable":false,"element_fields":{"id":{"type":"string","nullable":false},"reason":{"type":"string","nullable":false}}}}}},"serializer_eas":["0x140f0ad00","0x140f585d0","0x140eaa280"],"integer_no
//   te":"i32/i64 are observed signed formatter widths; JSON carries numbers. All listed keys emitted; nullable fields emit null rather than omission.","error_return":"IPC rejected string, distinct from resolved success envelope"}
// 关键错误路径: [{"condition":"Injected state missing, required argument missing/null/wrong type","mapping":"Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error."},{"condition":"Business Result Err, join failure or JSON serialization failure","mapping":"Format error through 0x140f52790 or 0x1415e8990; 0x140344ef0 delivers IPC rejection. Success serializes concrete envelope and resolves; business errors are not fabricated success=false DTOs."},{"condition":"Command-specific business or per-item failure","details":["SESSION_CLEAN_REQUIRES_CODEX_EXIT: 请先完全退出 ChatGPT 后再执行清理","检测到 <count> 个孤立 rollout，请先清理孤立文件并重新巡检；在关系未收敛前拒绝删除缺失 rollout 的线程","Complete-state-store unavailable rejects; deletion se
//   rvice unavailable/unsupported-version errors reject; per-ID invalid UUID or RPC rejection/transport error becomes failed list."],"partial_failure":"Array members retained with successful members; resolved envelope remains success=true on Result Ok even if failed array nonempty."}]
// 副作用（破坏性操作标 ⚠）: ["⚠ Calls 0x140202130 -> 0x140f32fd0 official thread/delete for the selected missing-rollout IDs; no direct local threads DELETE in this path.","⚠ Post-delete desktop catalog synchronization may set missing_candidate=1 via 0x1402a4460; synchronization failures are reported alongside results.","Observed guards: mutation lock, desktop/external-writer exit, complete state-source validation, zero-orphan precondition, version compatibility and UUID checks; no client-side backup, transaction journal, dry-run argument, or explicit WAL checkpoint guard observed."]
// 业务终点: Complete-source reconciliation -> refuse if orphan rollouts remain -> eligible missing-rollout ID set -> official thread/delete response classification -> merge per-ID and post-sync failures into cleanup DTO; removedBytes=0.
__int64 __fastcall sub_14012B2A0()
{
  _QWORD *v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rsi
  __int64 v3; // r8
  __int64 v4; // r9
  __int128 v5; // kr00_16
  char v6; // r14
  int v7; // eax
  _OWORD *v8; // rax
  unsigned __int8 *v9; // rdi
  char v10; // al
  __int64 v11; // rax
  volatile signed __int64 **v12; // rcx
  __int128 v14; // xmm0
  unsigned __int8 *v15; // rsi
  __int64 v16; // rax
  __int128 v17; // [rsp+30h] [rbp-50h] BYREF
  __int128 v18; // [rsp+40h] [rbp-40h]
  __int128 v19; // [rsp+50h] [rbp-30h]
  __int128 v20; // [rsp+60h] [rbp-20h]
  __int128 v21; // [rsp+70h] [rbp-10h]
  __int128 v22; // [rsp+80h] [rbp+0h]
  _OWORD v23[2]; // [rsp+90h] [rbp+10h]
  _BYTE v24[48]; // [rsp+B0h] [rbp+30h] BYREF
  __int128 v25; // [rsp+E0h] [rbp+60h]
  __int128 v26; // [rsp+F0h] [rbp+70h]
  __int128 v27; // [rsp+100h] [rbp+80h]
  __int128 v28; // [rsp+110h] [rbp+90h] BYREF
  __int128 v29; // [rsp+120h] [rbp+A0h]
  __int128 v30; // [rsp+130h] [rbp+B0h]
  __int128 v31; // [rsp+140h] [rbp+C0h]
  __int128 v32; // [rsp+150h] [rbp+D0h]
  __int128 v33; // [rsp+160h] [rbp+E0h]
  volatile signed __int64 **v34; // [rsp+178h] [rbp+F8h]
  __int128 v35; // [rsp+180h] [rbp+100h] BYREF
  __int64 v36; // [rsp+190h] [rbp+110h]
  _QWORD *v37; // [rsp+1A0h] [rbp+120h]
  unsigned __int8 *Address; // [rsp+1A8h] [rbp+128h]
  __int128 v39; // [rsp+1B0h] [rbp+130h] BYREF
  __int64 v40; // [rsp+1C0h] [rbp+140h]
  __int64 v41; // [rsp+1C8h] [rbp+148h]
  char v42; // [rsp+1D6h] [rbp+156h] BYREF
  char v43; // [rsp+1D7h] [rbp+157h]
  __int64 v44; // [rsp+1D8h] [rbp+158h]

  v44 = -2;
  v2 = v1;
  v3 = v0[125];
  v37 = v0;
  v4 = v0[126];
  v34 = (volatile signed __int64 **)(v0 + 124);
  sub_140344280((__int64)v24, v0 + 124, v3, v4);
  if ( *(_DWORD *)v24 == -1 )
  {
    Address = *(unsigned __int8 **)&v24[8];
    v43 = v24[16];
    if ( (unsigned int)sub_14054CA90((__int64)"ChatGPTCodex", 7) == 1
      || (unsigned int)sub_14054CA90((__int64)"Codex", 5) == 1 )
    {
      nullsub_1();
      v8 = (_OWORD *)sub_140001650(80, 1);
      if ( !v8 )
        sub_141AD838A(1, 80);
      v8[4] = xmmword_141AE151F;
      v8[3] = xmmword_141AE150F;
      v8[2] = xmmword_141AE14FF;
      qmemcpy(v8, "SESSION_CLEAN_REQUIRES_CODEX_EXI", 32);
      *(_QWORD *)(v2 + 8) = 80;
      *(_QWORD *)(v2 + 16) = v8;
      *(_QWORD *)(v2 + 24) = 80;
    }
    else
    {
      sub_140F2D700((__int64)&v28);
      if ( (_QWORD)v28 == -1 )
      {
        *(_QWORD *)&v39 = v29;
        *((_QWORD *)&v39 + 1) = v29;
        v40 = *((_QWORD *)&v28 + 1);
        v41 = v29 + 32LL * *((_QWORD *)&v29 + 1);
        sub_1403705E0(&v24[8], &v39, v29);
        v23[0] = *(_OWORD *)&v24[8];
        *(_QWORD *)&v23[1] = *(_QWORD *)&v24[24];
        v35 = *(_OWORD *)&v24[8];
        v36 = *(_QWORD *)&v24[24];
        sub_140F2D1E0((__int64)&v17, (__int64 *)&v35);
        if ( (_QWORD)v17 == -1 )
        {
          sub_1402A4950((__int64)v24, (__int64)v37);
          if ( *(_DWORD *)v24 == -1 )
          {
            *(_QWORD *)(v2 + 32) = *(_QWORD *)&v24[40];
            v14 = *(_OWORD *)&v24[8];
            *(_OWORD *)(v2 + 16) = *(_OWORD *)&v24[24];
            *(_OWORD *)v2 = v14;
          }
          else
          {
            v33 = v27;
            v32 = v26;
            v31 = v25;
            v30 = *(_OWORD *)&v24[32];
            v29 = *(_OWORD *)&v24[16];
            v28 = *(_OWORD *)v24;
            *(_QWORD *)&v39 = 0;
            *((_QWORD *)&v39 + 1) = 1;
            v40 = 0;
            *(_QWORD *)&v18 = 1610612768;
            *(_QWORD *)&v17 = &v39;
            *((_QWORD *)&v17 + 1) = &off_141B8D8A8;
            if ( sub_140F52790(&v28, (__int64 *)&v17) )
              sub_141AD86E0(
                (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4ab"
                         "c15bcdf/library/alloc\\src\\string.rs",
                55,
                (__int64)&v42,
                (__int64)&unk_141B8AF00,
                (__int64)&off_141B8D960);
            v36 = v40;
            v35 = v39;
            sub_140040080();
            *(_QWORD *)(v2 + 24) = v36;
            *(_OWORD *)(v2 + 8) = v35;
            *(_QWORD *)v2 = -1;
          }
          v15 = Address;
          if ( !v43 && 2 * *off_14245D210 && !sub_141AD7740() )
            v15[1] = 1;
          v16 = *v15;
          *v15 = 0;
          if ( (_BYTE)v16 == 2 )
            WakeByAddressSingle(v15);
          v12 = v34;
          if ( !_InterlockedDecrement64(*v34) )
            goto LABEL_18;
          return sub_140040490();
        }
      }
      else
      {
        v27 = v33;
        v26 = v32;
        *(_QWORD *)&v24[8] = *((_QWORD *)&v28 + 1);
        *(_QWORD *)&v24[16] = v29;
        *(_QWORD *)&v23[0] = *((_QWORD *)&v28 + 1);
        *(_OWORD *)((char *)v23 + 8) = v29;
        v19 = v30;
        v20 = v31;
        v21 = v32;
        v22 = v33;
        v18 = v29;
        v17 = v28;
      }
      v33 = v22;
      v32 = v21;
      v31 = v20;
      v30 = v19;
      v29 = v18;
      v28 = v17;
      *(_QWORD *)&v39 = 0;
      *((_QWORD *)&v39 + 1) = 1;
      v40 = 0;
      *(_QWORD *)&v24[16] = 1610612768;
      *(_QWORD *)v24 = &v39;
      *(_QWORD *)&v24[8] = &off_141B8D8A8;
      if ( sub_140F52790(&v28, (__int64 *)v24) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcd"
                   "f/library/alloc\\src\\string.rs",
          55,
          (__int64)&v42,
          (__int64)&unk_141B8AF00,
          (__int64)&off_141B8D960);
      v36 = v40;
      v35 = v39;
      sub_140040080();
      *(_QWORD *)(v2 + 24) = v36;
      *(_OWORD *)(v2 + 8) = v35;
    }
    v9 = Address;
    v10 = v43;
    *(_QWORD *)v2 = -1;
    if ( !v10 && 2 * *off_14245D210 && !sub_141AD7740() )
      v9[1] = 1;
    v11 = *v9;
    *v9 = 0;
    if ( (_BYTE)v11 == 2 )
      WakeByAddressSingle(v9);
  }
  else
  {
    v33 = v27;
    v32 = v26;
    v31 = v25;
    v30 = *(_OWORD *)&v24[32];
    v29 = *(_OWORD *)&v24[16];
    v28 = *(_OWORD *)v24;
    *(_QWORD *)&v39 = 0;
    *((_QWORD *)&v39 + 1) = 1;
    v40 = 0;
    *(_QWORD *)&v18 = 1610612768;
    *(_QWORD *)&v17 = &v39;
    *((_QWORD *)&v17 + 1) = &off_141B8D8A8;
    if ( sub_140F52790(&v28, (__int64 *)&v17) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v42,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v5 = v39;
    v6 = v40;
    LODWORD(v35) = *(_DWORD *)((char *)&v40 + 1);
    *(_DWORD *)((char *)&v35 + 3) = HIDWORD(v40);
    sub_140040080();
    v7 = v35;
    *(_DWORD *)(v2 + 28) = *(_DWORD *)((char *)&v35 + 3);
    *(_DWORD *)(v2 + 25) = v7;
    *(_OWORD *)(v2 + 8) = v5;
    *(_BYTE *)(v2 + 24) = v6;
    *(_QWORD *)v2 = -1;
  }
  v12 = v34;
  if ( !_InterlockedDecrement64(*v34) )
LABEL_18:
    sub_140B79B80(v12);
  return sub_140040490();
}

