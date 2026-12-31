/* command: remove_accounts
platform: windows-x64
va: 0x140135af0
matched_function: sub_140135AF0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 remove_accounts]
// 命令: remove_accounts | 模块: accounts | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"arguments":{"accountKeys":{"type":"array<string>","required":true,"nullable":false,"reader":"0x1403dfb00","default":"none","validation":"Required array of strings; missing/null/wrong element types reject before body. Selected credential paths and account-domain identity are checked before staging. Active account is protected."}},"serialization":"camelCase keys are read in the Windows entry; no macOS backend extrapolation.","validation_evidence":["0x140eaab00","0x1403dfb00","0x140950860","0x1409bf790","0x140047300"]}
// 返回 DTO: {"transport":"Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.","encoder":"0x140f536e0","fields":{"schemaVersion":{"type":"integer(i32)=1","nullable":false,"optional":false},"success":{"type":"boolean=true","nullable":false,"optional":false},"code":{"type":"string=\"ok\"","nullable":false,"optional":false},"message":{"type":"string=\"Success\"","nullable":false,"optional":false},"warnings":{"type":"Warning[]","nullable":false,"optional":false},"data":{"type":"command-specific object","nullable":false,"optional":false}},"data":{"type":"object","fields":{"removedAccountKeys":{"type":"string[]","nullable":false,"optional":false},"removedCount":{"type":"integer(i32)","nullable":false,"optional":false},"activeAccountKey":{"type":"string|null","nullable":true,"optional":fa
//   lse}}},"definitions":{"Warning":{"serializer":"0x140eb13f0","fields":{"code":{"type":"string","nullable":false,"optional":false},"message":{"type":"string","nullable":false,"optional":false}}}}}
// 关键错误路径: {"request":{"condition":"missing required key, wrong JSON type or invalid managed State extraction","mapping":"Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."},"join":{"condition":"spawn_blocking join error / panic / cancellation","mapping":"JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine."},"serialization":{"condition":"JSON encoding fails","mapping":"response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO."},"business":[{"condition":"selected 
//   set includes the current active account","message":"Cannot remove the currently active account snapshot."},{"condition":"registry/credential path/domain lock or staging failure","mapping":"formatted repository error; journal/staging compensation is attempted where removal has begun."},{"condition":"registry commit fails","mapping":"restore staged private state using 0x140c79b40; compensation error is retained by the combined error path."},{"condition":"post-commit private cleanup fails","warning":"Account removal completed; private cleanup will retry on next startup."},{"condition":"runtime refresh after removal fails","diagnostic":"entry performs post-commit refresh and diagnostic logging; deletion is not automatically rolled back by that later diagnostic."}]}
// 副作用（破坏性操作标 ⚠）: ["⚠ Deletes selected account snapshots/private account state and removes their registry records. Active account snapshot removal is rejected.","⚠ Uses a removal journal/staging directory; commit failure attempts restoration; post-commit cleanup failure can leave staged private files for startup retry.","Reconciles progressive/cache state and refreshes runtime after successful logical removal."]
// 业务终点: {"description":"validated selected keys + active protection -> stage private state under account-domain lock -> update/persist registry -> cleanup staging/journal or preserve retry warning -> typed removed summary and runtime refresh.","commit_boundary":"registry write success separates rollback from cleanup-only warning"}
__int64 __fastcall sub_140135AF0()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rsi
  _QWORD *v3; // rcx
  signed __int8 *v4; // rax
  signed __int8 *v5; // rbx
  __int64 *v6; // rdi
  signed __int8 v7; // al
  __int128 v8; // kr00_16
  char v9; // r15
  unsigned __int8 *v10; // r12
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rsi
  void **v15; // rdi
  __int64 v16; // rdx
  __int64 result; // rax
  int v18; // eax
  unsigned __int8 *v19; // rsi
  __int64 v20; // rax
  __int128 *v21; // [rsp+28h] [rbp-58h] BYREF
  __int128 v22; // [rsp+30h] [rbp-50h]
  __int128 v23; // [rsp+40h] [rbp-40h]
  __int128 v24; // [rsp+50h] [rbp-30h]
  __int128 v25; // [rsp+60h] [rbp-20h]
  __int128 v26; // [rsp+70h] [rbp-10h]
  __int128 v27; // [rsp+80h] [rbp+0h]
  __int128 v28; // [rsp+B0h] [rbp+30h]
  __int64 v29; // [rsp+C0h] [rbp+40h]
  __int128 v30; // [rsp+D0h] [rbp+50h] BYREF
  __int128 v31; // [rsp+E0h] [rbp+60h]
  __int128 v32; // [rsp+F0h] [rbp+70h]
  __int128 v33; // [rsp+100h] [rbp+80h]
  __int128 v34; // [rsp+110h] [rbp+90h]
  __int128 v35; // [rsp+120h] [rbp+A0h]
  __int64 v36[3]; // [rsp+130h] [rbp+B0h] BYREF
  __int128 v37; // [rsp+148h] [rbp+C8h] BYREF
  __int64 v38; // [rsp+158h] [rbp+D8h]
  signed __int8 *Address; // [rsp+160h] [rbp+E0h]
  __int64 v40; // [rsp+168h] [rbp+E8h]
  int v41; // [rsp+170h] [rbp+F0h]
  char v42; // [rsp+176h] [rbp+F6h] BYREF
  char v43; // [rsp+177h] [rbp+F7h]
  __int64 v44; // [rsp+178h] [rbp+F8h]

  v44 = -2;
  v2 = v1;
  v40 = v0;
  v3 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v0 + 136) + 5016LL) + 16LL);
  v43 = 1;
  v4 = (signed __int8 *)sub_140021780(v3);
  v5 = v4;
  if ( !v4 )
  {
    *(_QWORD *)&v30 = &unk_141BB7010;
    *((_QWORD *)&v30 + 1) = 76;
    v21 = &v30;
    *(_QWORD *)&v22 = sub_1401A7BB0;
    v43 = 1;
    sub_141AD8940((__int64)&unk_141BBB018, (__int64)&v21, (__int64)&off_141BBB0A0);
  }
  if ( _InterlockedCompareExchange8(v4, 1, 0) )
  {
    v43 = 1;
    sub_141AD6A90(v4);
  }
  v6 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    v43 = 1;
    LOBYTE(v18) = !sub_141AD7740();
    v41 = v18;
    LOBYTE(v18) = v5[1];
    Address = v5;
    if ( (_BYTE)v18 )
      goto LABEL_6;
  }
  else
  {
    v41 = 0;
    v7 = v5[1];
    Address = v5;
    if ( v7 )
    {
LABEL_6:
      *(_QWORD *)&v30 = 0;
      *((_QWORD *)&v30 + 1) = 1;
      *(_QWORD *)&v31 = 0;
      *((_QWORD *)&v22 + 1) = 1610612768;
      v21 = &v30;
      *(_QWORD *)&v22 = &off_141B8D8A8;
      if ( (unsigned __int8)sub_14184EC60(
                              (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[in"
                                       "ternal exception] blocking task ran twice.<本地路径>\\.cargo\\registr"
                                       "y\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                              41,
                              (__int64)&v21) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcd"
                   "f/library/alloc\\src\\string.rs",
          55,
          (__int64)&v42,
          (__int64)&unk_141B8AF00,
          (__int64)&off_141B8D960);
      v8 = v30;
      v9 = v31;
      LODWORD(v36[0]) = *(_DWORD *)((char *)&v31 + 1);
      *(_DWORD *)((char *)v36 + 3) = DWORD1(v31);
      v10 = (unsigned __int8 *)Address;
      if ( !(_BYTE)v41 )
      {
        if ( 2 * *v6 )
        {
          v43 = 1;
          if ( !sub_141AD7740() )
            v10[1] = 1;
        }
      }
      v11 = *v10;
      *v10 = 0;
      if ( (_BYTE)v11 == 2 )
      {
        v43 = 1;
        WakeByAddressSingle(v10);
      }
      v12 = v36[0];
      *(_DWORD *)(v2 + 28) = *(_DWORD *)((char *)v36 + 3);
      *(_DWORD *)(v2 + 25) = v12;
      *(_OWORD *)(v2 + 8) = v8;
      *(_BYTE *)(v2 + 24) = v9;
      *(_QWORD *)v2 = -1;
      sub_14003A1C0();
      v13 = v40;
      v14 = *(_QWORD *)(v40 + 168);
      if ( v14 )
      {
        v15 = (void **)(*(_QWORD *)(v40 + 160) + 8LL);
        do
        {
          v16 = (__int64)*(v15 - 1);
          if ( v16 )
            sub_140001660(*v15, v16, 1u);
          v15 += 3;
          --v14;
        }
        while ( v14 );
      }
      result = *(_QWORD *)(v13 + 152);
      if ( result )
        LODWORD(result) = sub_140001660(*(void **)(v13 + 160), 24 * result, 8u);
      return result;
    }
  }
  *(_QWORD *)&v31 = *(_QWORD *)(v40 + 168);
  v30 = *(_OWORD *)(v40 + 152);
  sub_140C7DC00((__int64)&v21, (_QWORD *)v5 + 1, (__int64)&v30);
  if ( v21 == (__int128 *)-1LL )
  {
    v35 = v27;
    v34 = v26;
    v33 = v25;
    v32 = v24;
    v31 = v23;
    v30 = v22;
    *(_QWORD *)&v37 = 0;
    *((_QWORD *)&v37 + 1) = 1;
    v38 = 0;
    v36[2] = 1610612768;
    v36[0] = (__int64)&v37;
    v36[1] = (__int64)&off_141B8D8A8;
    if ( sub_140F52790(&v30, v36) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v42,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v29 = v38;
    v28 = v37;
    sub_140040080();
    *(_QWORD *)(v2 + 24) = v29;
    *(_OWORD *)(v2 + 8) = v28;
    *(_QWORD *)v2 = -1;
    v19 = (unsigned __int8 *)Address;
    if ( (_BYTE)v41 )
      goto LABEL_26;
    goto LABEL_25;
  }
  sub_141A86D50((__m128i *)v2, (const __m128i *)&v21, 0x88u);
  v19 = (unsigned __int8 *)Address;
  if ( !(_BYTE)v41 )
  {
LABEL_25:
    if ( 2 * *v6 )
    {
      v43 = 0;
      if ( !sub_141AD7740() )
        v19[1] = 1;
    }
  }
LABEL_26:
  v20 = *v19;
  *v19 = 0;
  if ( (_BYTE)v20 == 2 )
  {
    v43 = 0;
    WakeByAddressSingle(v19);
  }
  return sub_14003A1C0();
}

