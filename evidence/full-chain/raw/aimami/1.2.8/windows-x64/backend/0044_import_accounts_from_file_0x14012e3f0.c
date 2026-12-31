/* command: import_accounts_from_file
platform: windows-x64
va: 0x14012e3f0
matched_function: sub_14012E3F0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 import_accounts_from_file]
// 命令: import_accounts_from_file | 模块: accounts | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"arguments":{"filePath":{"type":"string","required":true,"nullable":false,"reader":"0x140e71a80","default":"none","validation":"Regular-file handle/type checks; max 10 MiB; parse and validate backup kind aimami-accounts-export, schemaVersion=1, 1..500 accounts, declared count equality and duplicate accountKey rejection."},"expectedContentSha256":{"type":"string","required":true,"nullable":false,"reader":"0x140e71a80","default":"none","validation":"Must equal freshly read backup-content digest before importing; length and bytes compared."},"overwriteExisting":{"type":"boolean","required":true,"nullable":false,"reader":"0x140e71e00","default":"none"},"selectedKeys":{"type":"array<string>","required":false,"nullable":true,"reader":"0x140e6e930","default":"None (absence/null); empty array remains Some([])","validation":"None imports selected-default set;
//    Some list restricts processed entries; original Some([]) remains distinguishable. Per-entry key/token/alias and active/OAuth protection checks follow."}},"serialization":"camelCase keys are read in the Windows entry; no macOS backend extrapolation.","validation_evidence":["0x140eacb20","0x140e71a80","0x140e71e00","0x140e6e930","0x140047300"]}
// 返回 DTO: {"transport":"Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.","encoder":"0x140f55d30","fields":{"schemaVersion":{"type":"integer(i32)=1","nullable":false,"optional":false},"success":{"type":"boolean=true","nullable":false,"optional":false},"code":{"type":"string=\"ok\"","nullable":false,"optional":false},"message":{"type":"string=\"Success\"","nullable":false,"optional":false},"warnings":{"type":"Warning[]","nullable":false,"optional":false},"data":{"type":"command-specific object","nullable":false,"optional":false}},"data":{"type":"object","fields":{"importedCount":{"type":"integer(i32)","nullable":false,"optional":false},"importedAccountKeys":{"type":"string[]","nullable":false,"optional":false},"skipped":{"type":"SkippedAccount[]","nullable":false,"optional":fal
//   se},"registryAccountCount":{"type":"integer(i32)","nullable":false,"optional":false},"activeAccountKey":{"type":"string|null","nullable":true,"optional":false}}},"definitions":{"Warning":{"serializer":"0x140eb13f0","fields":{"code":{"type":"string","nullable":false,"optional":false},"message":{"type":"string","nullable":false,"optional":false}}},"SkippedAccount":{"serializer":"0x140eab180","fields":{"accountKey":{"type":"string","nullable":false,"optional":false},"email":{"type":"string","nullable":false,"optional":false},"reason":{"type":"string","nullable":false,"optional":false}}}}}
// 关键错误路径: {"request":{"condition":"missing required key, wrong JSON type or invalid managed State extraction","mapping":"Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."},"join":{"condition":"spawn_blocking join error / panic / cancellation","mapping":"JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine."},"serialization":{"condition":"JSON encoding fails","mapping":"response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO."},"business":[{"condition":"backup co
//   ntent differs from preview digest","message":"Backup file changed after preview; preview it again before importing"},{"condition":"per-entry unsupported/missing credential, key/alias invalid or protected identity","messages":["ACCOUNT_MISSING_TOKEN","UNSUPPORTED_AUTH_MODE","INVALID_ACCOUNT_KEY","INVALID_ALIAS","SNAPSHOT_LOCATION_CHANGED: preview and retry the import","ACTIVE_ACCOUNT_PROTECTED","TOKEN_IMPORT_OAUTH_PROTECTED"],"mapping":"per-entry skipped reason rather than silently overwritten account; overwriteExisting controls conflict replacement."},{"condition":"regular-file, backup-format, lock, snapshot or registry commit failure","mapping":"core error formatted to string; registry commit failure invokes 0x140cbeb30 compensation using saved entry state."},{"condition":"post-commit runtime refresh failure","diagnostic":"RUNTIME_REFRESH_FAILED_AFTER_IMPORT / Acco
//   unts were imported; logged via 0x140047300 while the original import result remains the return path."}]}
// 副作用（破坏性操作标 ⚠）: ["⚠ May replace selected credential snapshots and update account registry; unselected/protected/conflicting entries are retained/skipped.","Content digest is checked against a new file read; imports use path identity checks, domain and per-credential locks, atomic writes and rollback/compensation on commit failure.","After import completes, refreshes runtime and emits state changes; this is not an all-or-nothing promise for skipped entries."]
// 业务终点: {"description":"Windows dispatcher -> spawn helper 0x140011c70 -> task harness 0x140a08960 -> business closure 0x14012e3f0 -> importer 0x140cb4f50 -> atomic credential writes plus registry commit / compensation -> runtime refresh -> summary.","selection_and_commit":"per-entry results are accumulated as importedAccountKeys and skipped; registryAccountCount/activeAccountKey are resolved after commit or the no-write refresh branch."}
__int64 __fastcall sub_14012E3F0()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rsi
  _QWORD *v3; // rcx
  signed __int8 *v4; // rax
  signed __int8 *v5; // rdi
  __int64 *v6; // rbx
  int v7; // eax
  __int128 v8; // kr00_16
  char v9; // r15
  unsigned __int8 *v10; // r12
  __int64 v11; // rax
  int v12; // eax
  __int64 result; // rax
  __int64 v14; // r14
  void *v15; // r8
  __int64 v16; // r9
  __int128 v17; // xmm0
  char v18; // al
  unsigned __int8 *v19; // rsi
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm2
  __int64 v23; // rax
  __int64 v24; // rsi
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int128 v27; // [rsp+40h] [rbp-40h]
  __int64 v28; // [rsp+50h] [rbp-30h]
  __int128 v29; // [rsp+60h] [rbp-20h] BYREF
  __int128 v30; // [rsp+70h] [rbp-10h]
  __int128 v31; // [rsp+80h] [rbp+0h]
  __int128 v32; // [rsp+90h] [rbp+10h]
  __int128 v33; // [rsp+A0h] [rbp+20h]
  __int128 v34; // [rsp+B0h] [rbp+30h]
  _BYTE v35[96]; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v36[3]; // [rsp+120h] [rbp+A0h] BYREF
  __int128 v37; // [rsp+138h] [rbp+B8h] BYREF
  __int64 v38; // [rsp+148h] [rbp+C8h]
  __int64 v39; // [rsp+150h] [rbp+D0h]
  void *v40; // [rsp+158h] [rbp+D8h]
  signed __int8 *Address; // [rsp+160h] [rbp+E0h]
  __int64 v42; // [rsp+168h] [rbp+E8h]
  int v43; // [rsp+170h] [rbp+F0h]
  char v44; // [rsp+176h] [rbp+F6h] BYREF
  char v45; // [rsp+177h] [rbp+F7h]
  __int64 v46; // [rsp+178h] [rbp+F8h]

  v46 = -2;
  v2 = v1;
  v42 = v0;
  v3 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v0 + 136) + 5016LL) + 16LL);
  v45 = 1;
  v4 = (signed __int8 *)sub_140021780(v3);
  v5 = v4;
  if ( !v4 )
  {
    *(_QWORD *)v35 = &unk_141BB7010;
    *(_QWORD *)&v35[8] = 76;
    *(_QWORD *)&v29 = v35;
    *((_QWORD *)&v29 + 1) = sub_1401A7BB0;
    v45 = 1;
    sub_141AD8940((__int64)&unk_141BBB018, (__int64)&v29, (__int64)&off_141BBB0A0);
  }
  if ( _InterlockedCompareExchange8(v4, 1, 0) )
  {
    v45 = 1;
    sub_141AD6A90(v4);
  }
  v6 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    v45 = 1;
    LOBYTE(v7) = !sub_141AD7740();
  }
  else
  {
    v7 = 0;
  }
  v43 = v7;
  Address = v5;
  if ( v5[1] )
  {
    *(_QWORD *)v35 = 0;
    *(_QWORD *)&v35[8] = 1;
    *(_QWORD *)&v35[16] = 0;
    *(_QWORD *)&v30 = 1610612768;
    *(_QWORD *)&v29 = v35;
    *((_QWORD *)&v29 + 1) = &off_141B8D8A8;
    if ( (unsigned __int8)sub_14184EC60(
                            (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[inte"
                                     "rnal exception] blocking task ran twice.<本地路径>\\.cargo\\registry\\s"
                                     "rc\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                            41,
                            (__int64)&v29) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v44,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v8 = *(_OWORD *)v35;
    v9 = v35[16];
    LODWORD(v36[0]) = *(_DWORD *)&v35[17];
    *(_DWORD *)((char *)v36 + 3) = *(_DWORD *)&v35[20];
    v10 = (unsigned __int8 *)Address;
    if ( !(_BYTE)v43 )
    {
      if ( 2 * *v6 )
      {
        v45 = 1;
        if ( !sub_141AD7740() )
          v10[1] = 1;
      }
    }
    v11 = *v10;
    *v10 = 0;
    if ( (_BYTE)v11 == 2 )
    {
      v45 = 1;
      WakeByAddressSingle(v10);
    }
    v12 = v36[0];
    *(_DWORD *)(v2 + 28) = *(_DWORD *)((char *)v36 + 3);
    *(_DWORD *)(v2 + 25) = v12;
    *(_OWORD *)(v2 + 8) = v8;
    *(_BYTE *)(v2 + 24) = v9;
    *(_QWORD *)v2 = -1;
    return sub_140037110(v42);
  }
  v14 = v42;
  sub_14183DF10((__int64)&v29, *(const __m128i **)(v42 + 160), *(_QWORD *)(v42 + 168));
  v15 = *((void **)&v29 + 1);
  v39 = v29;
  v16 = v30;
  v17 = *(_OWORD *)(v14 + 184);
  v18 = *(_BYTE *)(v14 + 224);
  *(_QWORD *)&v30 = *(_QWORD *)(v14 + 216);
  v29 = *(_OWORD *)(v14 + 200);
  v40 = v15;
  sub_140CB4F50((__int64)v35, (_QWORD *)Address + 1, (__int64)v15, v16, v17, *((unsigned __int64 *)&v17 + 1), v18, &v29);
  if ( *(_DWORD *)v35 != -1 )
  {
    v34 = *(_OWORD *)&v35[80];
    v33 = *(_OWORD *)&v35[64];
    v32 = *(_OWORD *)&v35[48];
    v31 = *(_OWORD *)&v35[32];
    v30 = *(_OWORD *)&v35[16];
    v29 = *(_OWORD *)v35;
    *(_QWORD *)&v37 = 0;
    *((_QWORD *)&v37 + 1) = 1;
    v38 = 0;
    v36[2] = 1610612768;
    v36[0] = (__int64)&v37;
    v36[1] = (__int64)&off_141B8D8A8;
    if ( sub_140F52790(&v29, v36) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v44,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v28 = v38;
    v27 = v37;
    sub_140040080();
    *(_QWORD *)(v2 + 24) = v28;
    *(_OWORD *)(v2 + 8) = v27;
    *(_QWORD *)v2 = -1;
    v19 = (unsigned __int8 *)Address;
    if ( (_BYTE)v43 )
      goto LABEL_19;
    goto LABEL_18;
  }
  *(_OWORD *)(v2 + 64) = *(_OWORD *)&v35[72];
  v20 = *(_OWORD *)&v35[8];
  v21 = *(_OWORD *)&v35[24];
  v22 = *(_OWORD *)&v35[40];
  *(_OWORD *)(v2 + 48) = *(_OWORD *)&v35[56];
  *(_OWORD *)(v2 + 32) = v22;
  *(_OWORD *)(v2 + 16) = v21;
  *(_OWORD *)v2 = v20;
  v19 = (unsigned __int8 *)Address;
  if ( !(_BYTE)v43 )
  {
LABEL_18:
    if ( 2 * *v6 && !sub_141AD7740() )
      v19[1] = 1;
  }
LABEL_19:
  v23 = *v19;
  *v19 = 0;
  if ( (_BYTE)v23 == 2 )
    WakeByAddressSingle(v19);
  if ( v39 )
    sub_140001660(v40, v39, 1u);
  result = sub_14003A1C0();
  v24 = v42;
  v25 = *(_QWORD *)(v42 + 152);
  if ( v25 )
    LODWORD(result) = sub_140001660(*(void **)(v42 + 160), v25, 1u);
  v26 = *(_QWORD *)(v24 + 176);
  if ( v26 )
    LODWORD(result) = sub_140001660(*(void **)(v24 + 184), v26, 1u);
  return result;
}

