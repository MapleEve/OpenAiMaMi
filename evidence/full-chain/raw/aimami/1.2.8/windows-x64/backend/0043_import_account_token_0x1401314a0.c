/* command: import_account_token
platform: windows-x64
va: 0x1401314a0
matched_function: sub_1401314A0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 import_account_token]
// 命令: import_account_token | 模块: accounts | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"arguments":{"content":{"type":"string","required":true,"nullable":false,"reader":"0x140e71a80","default":"none","validation":["content is a required string; max 0x40000 UTF-8 bytes; trim/empty check precedes parsing.","Accepts raw token text or JSON; unwraps session/session_json containers with a bounded loop; rejects incompatible top-level key/auth-mode forms.","Reads credential token variants with exact per-variant parsers, checks consistent account identity and expiry, validates derived accountKey/email fields (email length <=1024), and computes fingerprint from the original supplied content.","The preview path only produces kind, email, accountKey, expiry and fingerprint; credential payload itself is not returned."]},"fingerprint":{"type":"string","required":true,"nullable":false,"reader":"0x140e71a80","default":"none","validation":"Reparse curr
//   ent content and compare fingerprint length+bytes against preview; mismatch is TOKEN_IMPORT_CHANGED."}},"serialization":"camelCase keys are read in the Windows entry; no macOS backend extrapolation.","validation_evidence":["0x140f1f470","0x140eb1c10","0x140e71a80","0x140cbb290","0x140e437a0"]}
// 返回 DTO: {"transport":"Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.","encoder":"0x140f5d4e0","fields":{"schemaVersion":{"type":"integer(i32)=1","nullable":false,"optional":false},"success":{"type":"boolean=true","nullable":false,"optional":false},"code":{"type":"string=\"ok\"","nullable":false,"optional":false},"message":{"type":"string=\"Success\"","nullable":false,"optional":false},"warnings":{"type":"Warning[]","nullable":false,"optional":false},"data":{"type":"command-specific object","nullable":false,"optional":false}},"data":{"type":"object","fields":{"updated":{"type":"boolean","nullable":false,"optional":false}}},"definitions":{"Warning":{"serializer":"0x140eb13f0","fields":{"code":{"type":"string","nullable":false,"optional":false},"message":{"type":"string","nul
//   lable":false,"optional":false}}}}}
// 关键错误路径: {"request":{"condition":"missing required key, wrong JSON type or invalid managed State extraction","mapping":"Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."},"join":{"condition":"spawn_blocking join error / panic / cancellation","mapping":"JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine."},"serialization":{"condition":"JSON encoding fails","mapping":"response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO."},"business":[{"condition":"mutation 
//   gate try-lock busy or repository mutex poisoned","message":"TOKEN_IMPORT_BUSY"},{"condition":"recognized parser/identity/expiry/preview mismatch/protected-account failure","messages":["TOKEN_IMPORT_TOO_LARGE","TOKEN_IMPORT_INVALID","TOKEN_IMPORT_IDENTITY","TOKEN_IMPORT_FULL_CREDENTIAL_REQUIRED","TOKEN_IMPORT_EXPIRED","TOKEN_IMPORT_CHANGED","TOKEN_IMPORT_ACTIVE_PROTECTED","TOKEN_IMPORT_OAUTH_PROTECTED"],"mapping":"0x140f1f470 keeps recognized TOKEN_IMPORT codes, suppresses raw credential/error payloads."},{"condition":"other storage/core failure","message":"TOKEN_IMPORT_SAVE_FAILED"},{"condition":"post-commit runtime refresh fails","diagnostic":"RUNTIME_REFRESH_FAILED_AFTER_IMPORT; entry logs refresh Result via 0x140047300 and retains the import result; committed account writes are not undone merely by this diagnostic."}]}
// 副作用（破坏性操作标 ⚠）: ["⚠ Writes/replaces the account credential snapshot and account registry; existing active/OAuth-owned identities are protected by write-policy guards.","Acquires mutation gate and repository/domain/credential locks; atomic credential writer runs before registry commit and compensation paths exist on registry failure.","Refreshes runtime state after success; its warnings/errors are logged separately; no external account creation, purchase or message operation is executed by this analysis."]
// 业务终点: {"description":"Preview fingerprint revalidation -> policy-protected credential persistence -> registry reconciliation -> runtime refresh -> typed updated result.","error_sanitizer":"0x140f1f470"}
__int64 __fastcall sub_1401314A0()
{
  _QWORD *v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rsi
  __int64 v3; // rax
  __int128 v4; // xmm0
  char v5; // al
  void *v6; // rax
  signed __int8 *v7; // rax
  signed __int8 *v8; // rbx
  __int64 *v9; // rdi
  int v10; // eax
  __int64 v11; // rax
  void *v12; // rax
  __int64 v13; // rax
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm2
  unsigned __int8 *v17; // rsi
  __int64 v18; // rax
  __int64 v19; // rax
  __int128 v21; // [rsp+30h] [rbp-50h] BYREF
  __int128 v22; // [rsp+40h] [rbp-40h]
  __int128 v23; // [rsp+50h] [rbp-30h]
  __int128 v24; // [rsp+60h] [rbp-20h]
  __int128 v25; // [rsp+70h] [rbp-10h]
  __int128 v26; // [rsp+80h] [rbp+0h]
  _BYTE v27[104]; // [rsp+90h] [rbp+10h] BYREF
  __int128 v28; // [rsp+100h] [rbp+80h] BYREF
  __int64 v29; // [rsp+110h] [rbp+90h]
  PVOID v30; // [rsp+118h] [rbp+98h]
  _QWORD *v31; // [rsp+120h] [rbp+A0h]
  int v32; // [rsp+12Ch] [rbp+ACh]
  _BYTE Address[15]; // [rsp+130h] [rbp+B0h]
  char v34; // [rsp+13Fh] [rbp+BFh]
  __int64 v35; // [rsp+140h] [rbp+C0h]

  v35 = -2;
  v2 = v1;
  v31 = v0;
  v3 = sub_1400227B0((signed __int8 *)(*(_QWORD *)(v0[17] + 5016LL) + 16LL));
  if ( !v3 )
  {
    *(_QWORD *)&v21 = "codexmate_lib::core::relay::codex_mutation::CodexMutationGatecodexmate_lib::core::relay::manager::RelayManager";
    *((_QWORD *)&v21 + 1) = 61;
    *(_QWORD *)v27 = &v21;
    *(_QWORD *)&v27[8] = sub_1401A7BB0;
    sub_141AD8940((__int64)&unk_141BBB018, (__int64)v27, (__int64)&off_141BBB0A0);
  }
  sub_1403443E0(&v21, v3);
  if ( (_DWORD)v21 != -1 )
  {
    *(_OWORD *)&v27[80] = v26;
    *(_OWORD *)&v27[64] = v25;
    *(_OWORD *)&v27[48] = v24;
    *(_OWORD *)&v27[32] = v23;
    *(_OWORD *)&v27[16] = v22;
    *(_OWORD *)v27 = v21;
    sub_140F1F470(&v28, v27);
    v4 = v28;
    v5 = v29;
    *(_DWORD *)(v2 + 25) = *(_DWORD *)((char *)&v29 + 1);
    *(_DWORD *)(v2 + 28) = HIDWORD(v29);
    *(_OWORD *)(v2 + 8) = v4;
    *(_BYTE *)(v2 + 24) = v5;
    *(_QWORD *)v2 = -1;
    return sub_140037580(v31);
  }
  if ( (_BYTE)v22 == 2 )
  {
    nullsub_1();
    v6 = (void *)sub_140001650(17, 1);
    if ( !v6 )
      sub_141AD838A(1, 17);
    qmemcpy(v6, "TOKEN_IMPORT_BUSY", 17);
    *(_QWORD *)(v2 + 8) = 17;
    *(_QWORD *)(v2 + 16) = v6;
    *(_QWORD *)(v2 + 24) = 17;
    *(_QWORD *)v2 = -1;
    return sub_140037580(v31);
  }
  v34 = v22;
  *(_QWORD *)Address = *((_QWORD *)&v21 + 1);
  v7 = (signed __int8 *)sub_140021780((_QWORD *)(*(_QWORD *)(v31[17] + 5016LL) + 16LL));
  v8 = v7;
  if ( !v7 )
  {
    *(_QWORD *)&v21 = &unk_141BB7010;
    *((_QWORD *)&v21 + 1) = 76;
    *(_QWORD *)v27 = &v21;
    *(_QWORD *)&v27[8] = sub_1401A7BB0;
    sub_141AD8940((__int64)&unk_141BBB018, (__int64)v27, (__int64)&off_141BBB0A0);
  }
  if ( _InterlockedCompareExchange8(v7, 1, 0) )
    sub_141AD6A90(v7);
  v9 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    LOBYTE(v10) = !sub_141AD7740();
    if ( v8[1] )
      goto LABEL_12;
LABEL_24:
    v32 = v10;
    v30 = v8;
    sub_140CD2C40((unsigned int)v27, (_DWORD)v8 + 8, v31[20], v31[21], v31[23], v31[24]);
    if ( *(_QWORD *)v27 == -1 )
    {
      v26 = *(_OWORD *)&v27[88];
      v25 = *(_OWORD *)&v27[72];
      v24 = *(_OWORD *)&v27[56];
      v23 = *(_OWORD *)&v27[40];
      v22 = *(_OWORD *)&v27[24];
      v21 = *(_OWORD *)&v27[8];
      sub_140F1F470(&v28, &v21);
      *(_QWORD *)(v2 + 24) = v29;
      *(_OWORD *)(v2 + 8) = v28;
      *(_QWORD *)v2 = -1;
      v17 = (unsigned __int8 *)v30;
      if ( (_BYTE)v32 )
        goto LABEL_29;
    }
    else
    {
      *(_QWORD *)(v2 + 96) = *(_QWORD *)&v27[96];
      *(_OWORD *)(v2 + 80) = *(_OWORD *)&v27[80];
      *(_OWORD *)(v2 + 64) = *(_OWORD *)&v27[64];
      v14 = *(_OWORD *)v27;
      v15 = *(_OWORD *)&v27[16];
      v16 = *(_OWORD *)&v27[32];
      *(_OWORD *)(v2 + 48) = *(_OWORD *)&v27[48];
      *(_OWORD *)(v2 + 32) = v16;
      *(_OWORD *)(v2 + 16) = v15;
      *(_OWORD *)v2 = v14;
      v17 = (unsigned __int8 *)v30;
      if ( (_BYTE)v32 )
        goto LABEL_29;
    }
    if ( 2 * *v9 && !sub_141AD7740() )
      v17[1] = 1;
LABEL_29:
    v18 = *v17;
    *v17 = 0;
    if ( (_BYTE)v18 == 2 )
      WakeByAddressSingle(v17);
    if ( (v34 & 1) == 0 && 2 * *v9 && !sub_141AD7740() )
      *(_BYTE *)(*(_QWORD *)Address + 1LL) = 1;
    v19 = (unsigned __int8)**(_BYTE **)Address;
    **(_BYTE **)Address = 0;
    if ( (_BYTE)v19 == 2 )
      goto LABEL_34;
    return sub_140037580(v31);
  }
  v10 = 0;
  if ( !v8[1] )
    goto LABEL_24;
LABEL_12:
  if ( !(_BYTE)v10 && 2 * *v9 && !sub_141AD7740() )
    v8[1] = 1;
  v11 = (unsigned __int8)*v8;
  *v8 = 0;
  if ( (_BYTE)v11 == 2 )
    WakeByAddressSingle(v8);
  nullsub_1();
  v12 = (void *)sub_140001650(17, 1);
  if ( !v12 )
    sub_141AD838A(1, 17);
  qmemcpy(v12, "TOKEN_IMPORT_BUSY", 17);
  *(_QWORD *)(v2 + 8) = 17;
  *(_QWORD *)(v2 + 16) = v12;
  *(_QWORD *)(v2 + 24) = 17;
  *(_QWORD *)v2 = -1;
  if ( (v34 & 1) == 0 && 2 * *v9 && !sub_141AD7740() )
    *(_BYTE *)(*(_QWORD *)Address + 1LL) = 1;
  v13 = (unsigned __int8)**(_BYTE **)Address;
  **(_BYTE **)Address = 0;
  if ( (_BYTE)v13 == 2 )
LABEL_34:
    WakeByAddressSingle(*(PVOID *)Address);
  return sub_140037580(v31);
}

