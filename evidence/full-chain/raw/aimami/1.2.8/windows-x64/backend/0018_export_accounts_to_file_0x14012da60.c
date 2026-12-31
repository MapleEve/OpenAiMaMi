/* command: export_accounts_to_file
platform: windows-x64
va: 0x14012da60
matched_function: sub_14012DA60
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 export_accounts_to_file]
// 命令: export_accounts_to_file | 模块: accounts | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"arguments":{"targetPath":{"type":"string","required":true,"nullable":false,"reader":"0x140e71a80","default":"none"},"accountKeys":{"type":"array<string>","required":false,"nullable":true,"reader":"0x140e6e930","default":"None (absence/null); empty array remains Some([])"}},"serialization":"camelCase keys are read in the Windows entry; no macOS backend extrapolation.","validation_evidence":["0x140cae8a0","0x140eab2a0","0x140eab180","0x140e71a80","0x140e6e930"]}
// 返回 DTO: {"transport":"Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.","encoder":"0x140f55aa0","fields":{"schemaVersion":{"type":"integer(i32)=1","nullable":false,"optional":false},"success":{"type":"boolean=true","nullable":false,"optional":false},"code":{"type":"string=\"ok\"","nullable":false,"optional":false},"message":{"type":"string=\"Success\"","nullable":false,"optional":false},"warnings":{"type":"Warning[]","nullable":false,"optional":false},"data":{"type":"command-specific object","nullable":false,"optional":false}},"data":{"type":"object","fields":{"targetPath":{"type":"string","nullable":false,"optional":false},"accountCount":{"type":"integer(i32)","nullable":false,"optional":false},"exportedAt":{"type":"integer(i64)","nullable":false,"optional":false},"skipped"
//   :{"type":"SkippedAccount[]","nullable":false,"optional":false}}},"definitions":{"Warning":{"serializer":"0x140eb13f0","fields":{"code":{"type":"string","nullable":false,"optional":false},"message":{"type":"string","nullable":false,"optional":false}}},"SkippedAccount":{"serializer":"0x140eab180","fields":{"accountKey":{"type":"string","nullable":false,"optional":false},"email":{"type":"string","nullable":false,"optional":false},"reason":{"type":"string","nullable":false,"optional":false}}}}}
// 关键错误路径: {"request":{"condition":"missing required key, wrong JSON type or invalid managed State extraction","mapping":"Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."},"join":{"condition":"spawn_blocking join error / panic / cancellation","mapping":"JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine."},"serialization":{"condition":"JSON encoding fails","mapping":"response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO."},"business":[{"condition":"repositor
//   y mutex poisoned","message":"poisoned lock: another task failed inside"},{"condition":"registry absent","message":"No AiMaMi account registry found yet"},{"condition":"registry contains no accounts","message":"No accounts to export"},{"condition":"selected snapshots all absent/unreadable","mapping":"command rejects; per-account failures are retained in skipped when any account remains exportable."},{"condition":"invalid backup structure, output exceeds 10 MiB, path/type check or atomic write fails","mapping":"format/I/O error formatted to invoke rejection; no success return until write completes."}]}
// 副作用（破坏性操作标 ⚠）: ["⚠ Writes/replaces the requested backup file using atomic staging and MoveFileExW; backup contains the selected account credential objects.","Reads registry and account snapshots; if selected active snapshot is unavailable, consults live auth under .live-auth.lock; unreadable entries may be skipped.","Creates/acquires account credential lock files while reading; does not import accounts."]
// 业务终点: {"description":"Read selected registry snapshots, validate aimami-accounts-export schemaVersion=1, serialize <=10 MiB JSON and finish atomic backup-file replacement before returning export counts and skipped entries.","file_format":{"kind":"aimami-accounts-export","schemaVersion":1,"fields":["schemaVersion","kind","appVersion","exportedAt","exportedHostname","accountCount","accounts"]}}
__int64 __fastcall sub_14012DA60()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rsi
  _QWORD *v3; // rcx
  signed __int8 *v4; // rax
  signed __int8 *v5; // rdi
  __int64 *v6; // rbx
  int v7; // eax
  signed __int8 v8; // r15
  __int128 v9; // kr00_16
  __int8 v10; // r15
  unsigned __int8 *v11; // r12
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // r14
  const __m128i *v15; // rdx
  unsigned __int64 v16; // r8
  void *v17; // r8
  __int32 v18; // r9d
  __int128 v19; // xmm0
  unsigned __int8 *v20; // rsi
  __int64 v21; // rax
  __int64 result; // rax
  _QWORD *v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rsi
  void **v26; // rdi
  __int64 v27; // rdx
  void *v28; // rcx
  __int64 v29; // rdx
  unsigned __int64 v30; // r8
  __int64 v31; // rdi
  signed __int8 *v32; // rcx
  __int64 v33; // rax
  __m256i v34; // [rsp+50h] [rbp-30h] BYREF
  __int128 v35; // [rsp+70h] [rbp-10h]
  __int128 v36; // [rsp+80h] [rbp+0h]
  __int128 v37; // [rsp+90h] [rbp+10h]
  __int128 v38; // [rsp+A0h] [rbp+20h]
  __int64 v39[3]; // [rsp+E8h] [rbp+68h] BYREF
  __int128 v40; // [rsp+100h] [rbp+80h]
  __int64 v41; // [rsp+110h] [rbp+90h]
  __int128 v42; // [rsp+120h] [rbp+A0h]
  __int64 v43; // [rsp+130h] [rbp+B0h]
  __int128 v44; // [rsp+140h] [rbp+C0h]
  __int64 v45; // [rsp+150h] [rbp+D0h]
  __int128 v46; // [rsp+160h] [rbp+E0h]
  __int128 v47; // [rsp+170h] [rbp+F0h]
  __int128 v48; // [rsp+180h] [rbp+100h] BYREF
  __int64 v49; // [rsp+190h] [rbp+110h]
  __m256i v50; // [rsp+198h] [rbp+118h] BYREF
  _BYTE v51[48]; // [rsp+1B8h] [rbp+138h]
  __int128 v52; // [rsp+1E8h] [rbp+168h]
  void *v53; // [rsp+1F8h] [rbp+178h]
  signed __int8 *Address; // [rsp+200h] [rbp+180h]
  __int64 v55; // [rsp+208h] [rbp+188h]
  int v56; // [rsp+214h] [rbp+194h]
  __int64 v57; // [rsp+218h] [rbp+198h]
  char v58; // [rsp+225h] [rbp+1A5h] BYREF
  char v59; // [rsp+226h] [rbp+1A6h]
  char v60; // [rsp+227h] [rbp+1A7h]
  __int64 v61; // [rsp+228h] [rbp+1A8h]

  v61 = -2;
  v2 = v1;
  v57 = v0;
  v3 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v0 + 136) + 5016LL) + 16LL);
  v60 = 1;
  v4 = (signed __int8 *)sub_140021780(v3);
  v5 = v4;
  if ( !v4 )
  {
    v50.m256i_i64[0] = (__int64)&unk_141BB7010;
    v50.m256i_i64[1] = 76;
    v34.m256i_i64[0] = (__int64)&v50;
    v34.m256i_i64[1] = (__int64)sub_1401A7BB0;
    v60 = 1;
    sub_141AD8940((__int64)&unk_141BBB018, (__int64)&v34, (__int64)&off_141BBB0A0);
  }
  if ( _InterlockedCompareExchange8(v4, 1, 0) )
  {
    v60 = 1;
    sub_141AD6A90(v4);
  }
  v6 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    v60 = 1;
    LOBYTE(v7) = !sub_141AD7740();
  }
  else
  {
    v7 = 0;
  }
  v56 = v7;
  Address = v5;
  v8 = v5[1];
  if ( v8 )
  {
    v50.m256i_i64[0] = 0;
    *(_OWORD *)&v50.m256i_u64[1] = 1u;
    v34.m256i_i64[2] = 1610612768;
    v34.m256i_i64[0] = (__int64)&v50;
    v34.m256i_i64[1] = (__int64)&off_141B8D8A8;
    if ( (unsigned __int8)sub_14184EC60(
                            (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[inte"
                                     "rnal exception] blocking task ran twice.<本地路径>\\.cargo\\registry\\s"
                                     "rc\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                            41,
                            (__int64)&v34) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v58,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    LOBYTE(v55) = v8;
    v9 = *(_OWORD *)v50.m256i_i8;
    v10 = v50.m256i_i8[16];
    LODWORD(v46) = *(__int32 *)((char *)&v50.m256i_i32[4] + 1);
    *(_DWORD *)((char *)&v46 + 3) = v50.m256i_i32[5];
    v11 = (unsigned __int8 *)Address;
    if ( !(_BYTE)v56 )
    {
      if ( 2 * *v6 )
      {
        v60 = 1;
        if ( !sub_141AD7740() )
          v11[1] = 1;
      }
    }
    v12 = *v11;
    *v11 = 0;
    if ( (_BYTE)v12 == 2 )
    {
      v60 = 1;
      WakeByAddressSingle(v11);
    }
    v13 = v46;
    *(_DWORD *)(v2 + 28) = *(_DWORD *)((char *)&v46 + 3);
    *(_DWORD *)(v2 + 25) = v13;
    *(_OWORD *)(v2 + 8) = v9;
    *(_BYTE *)(v2 + 24) = v10;
    *(_QWORD *)v2 = -1;
    goto LABEL_21;
  }
  v14 = v57;
  v15 = *(const __m128i **)(v57 + 160);
  v16 = *(_QWORD *)(v57 + 168);
  v59 = 1;
  sub_14183DF10((__int64)&v34, v15, v16);
  v17 = (void *)v34.m256i_i64[1];
  v55 = v34.m256i_i64[0];
  v18 = v34.m256i_i32[4];
  v34.m256i_i64[2] = *(_QWORD *)(v14 + 192);
  *(_OWORD *)v34.m256i_i8 = *(_OWORD *)(v14 + 176);
  v53 = v17;
  sub_140CAE8A0((unsigned int)&v50, (_DWORD)Address + 8, (_DWORD)v17, v18, (__int64)&v34);
  if ( v50.m256i_i32[0] != -1 )
  {
    v38 = v52;
    v37 = *(_OWORD *)&v51[32];
    v36 = *(_OWORD *)&v51[16];
    v35 = *(_OWORD *)v51;
    v34 = v50;
    *(_QWORD *)&v48 = 0;
    *((_QWORD *)&v48 + 1) = 1;
    v49 = 0;
    v39[2] = 1610612768;
    v39[0] = (__int64)&v48;
    v39[1] = (__int64)&off_141B8D8A8;
    if ( sub_140F52790(&v34, v39) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v58,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v41 = v49;
    v40 = v48;
    sub_140040080();
    v19 = v40;
    v42 = v40;
    v43 = v41;
    *(_QWORD *)(v2 + 24) = v41;
    *(_OWORD *)(v2 + 8) = v19;
    *(_QWORD *)v2 = -1;
    if ( v55 )
      sub_140001660(v53, v55, 1u);
    LOBYTE(v55) = 0;
    v20 = (unsigned __int8 *)Address;
    if ( !(_BYTE)v56 )
    {
      if ( 2 * *v6 )
      {
        v60 = 0;
        if ( !sub_141AD7740() )
          v20[1] = 1;
      }
    }
    v21 = *v20;
    *v20 = 0;
    if ( (_BYTE)v21 == 2 )
    {
      v60 = 0;
      WakeByAddressSingle(v20);
    }
LABEL_21:
    result = sub_14003A1C0();
    v23 = (_QWORD *)v57;
    v24 = *(_QWORD *)(v57 + 152);
    if ( v24 )
      LODWORD(result) = sub_140001660(*(void **)(v57 + 160), v24, 1u);
    if ( (_BYTE)v55 )
    {
      result = v23[22];
      if ( result != -1 )
      {
        v25 = v23[24];
        if ( v25 )
        {
          v26 = (void **)(v23[23] + 8LL);
          do
          {
            v27 = (__int64)*(v26 - 1);
            if ( v27 )
              sub_140001660(*v26, v27, 1u);
            v26 += 3;
            --v25;
          }
          while ( v25 );
          result = v23[22];
        }
        if ( result )
        {
          v28 = (void *)v23[23];
          v29 = 24 * result;
          v30 = 8;
LABEL_41:
          LODWORD(result) = sub_140001660(v28, v29, v30);
          return result;
        }
      }
    }
    return result;
  }
  v31 = v50.m256i_i64[1];
  v46 = *(_OWORD *)&v51[8];
  v47 = *(_OWORD *)&v51[24];
  v42 = *(_OWORD *)&v50.m256i_u64[2];
  v43 = *(_QWORD *)v51;
  v44 = *(_OWORD *)&v50.m256i_u64[2];
  v45 = *(_QWORD *)v51;
  if ( v55 )
    sub_140001660(v53, v55, 1u);
  v50.m256i_i64[0] = v31;
  *(_OWORD *)&v50.m256i_u64[1] = v44;
  v50.m256i_i64[3] = v45;
  *(_OWORD *)v51 = v46;
  *(_OWORD *)&v51[16] = v47;
  v59 = 0;
  sub_140F09650(&v34, &v50);
  sub_141A86D50((__m128i *)v2, (const __m128i *)&v34, 0x90u);
  if ( !(_BYTE)v56 )
  {
    if ( 2 * *v6 )
    {
      v60 = 0;
      if ( !sub_141AD7740() )
        Address[1] = 1;
    }
  }
  v32 = Address;
  v33 = (unsigned __int8)*Address;
  *Address = 0;
  if ( (_BYTE)v33 == 2 )
  {
    v60 = 0;
    WakeByAddressSingle(v32);
  }
  sub_14003A1C0();
  result = v57;
  v29 = *(_QWORD *)(v57 + 152);
  if ( v29 )
  {
    v28 = *(void **)(v57 + 160);
    v30 = 1;
    goto LABEL_41;
  }
  return result;
}

