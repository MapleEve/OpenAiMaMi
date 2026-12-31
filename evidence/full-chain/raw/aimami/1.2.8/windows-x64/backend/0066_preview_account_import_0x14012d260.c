/* command: preview_account_import
platform: windows-x64
va: 0x14012d260
matched_function: sub_14012D260
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 preview_account_import]
// 命令: preview_account_import | 模块: accounts | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"arguments":{"filePath":{"type":"string","required":true,"nullable":false,"reader":"0x140e71a80","default":"none","validation":"Regular-file metadata/opened-handle validation; max 10 MiB; kind aimami-accounts-export/schemaVersion=1, count=actual entries, 1..500 entries, no duplicate account keys."}},"serialization":"camelCase keys are read in the Windows entry; no macOS backend extrapolation.","validation_evidence":["0x140eac890","0x140eab3f0","0x140e71a80"]}
// 返回 DTO: {"transport":"Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.","encoder":"0x140f58ae0","fields":{"schemaVersion":{"type":"integer(i32)=1","nullable":false,"optional":false},"success":{"type":"boolean=true","nullable":false,"optional":false},"code":{"type":"string=\"ok\"","nullable":false,"optional":false},"message":{"type":"string=\"Success\"","nullable":false,"optional":false},"warnings":{"type":"Warning[]","nullable":false,"optional":false},"data":{"type":"command-specific object","nullable":false,"optional":false}},"data":{"type":"object","fields":{"filePath":{"type":"string","nullable":false,"optional":false},"contentSha256":{"type":"string","nullable":false,"optional":false},"schemaVersion":{"type":"integer(i32)","nullable":false,"optional":false},"kind":{"type
//   ":"string","nullable":false,"optional":false},"appVersion":{"type":"string","nullable":false,"optional":false},"exportedAt":{"type":"integer(i64)","nullable":false,"optional":false},"exportedHostname":{"type":"string|null","nullable":true,"optional":false},"accountCount":{"type":"integer(i32)","nullable":false,"optional":false},"newCount":{"type":"integer(i32)","nullable":false,"optional":false},"conflictCount":{"type":"integer(i32)","nullable":false,"optional":false},"entries":{"type":"PreviewEntry[]","nullable":false,"optional":false}}},"definitions":{"Warning":{"serializer":"0x140eb13f0","fields":{"code":{"type":"string","nullable":false,"optional":false},"message":{"type":"string","nullable":false,"optional":false}}},"PreviewEntry":{"serializer":"0x140eab3f0","fields":{"accountKey":{"type":"string","nullable":false,"optional":false},"email":{"type":"string","nul
//   lable":false,"optional":false},"plan":{"type":"string","nullable":false,"optional":false},"authMode":{"type":"string","nullable":false,"optional":false},"workspaceName":{"type":"string|null","nullable":true,"optional":false},"profileName":{"type":"string|null","nullable":true,"optional":false},"conflict":{"type":"boolean","nullable":false,"optional":false},"isActiveLocally":{"type":"boolean","nullable":false,"optional":false}}}}}
// 关键错误路径: {"request":{"condition":"missing required key, wrong JSON type or invalid managed State extraction","mapping":"Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."},"join":{"condition":"spawn_blocking join error / panic / cancellation","mapping":"JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine."},"serialization":{"condition":"JSON encoding fails","mapping":"response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO."},"business":[{"condition":"input is 
//   a directory/reparse directory or opened handle is not a regular file","message":"Backup path must be a regular file"},{"condition":"size >10 MiB, bad JSON/schema/kind/count/duplicate keys","mapping":"core validation error formatted to invoke rejection"},{"condition":"repository mutex poisoned/read I/O failure","mapping":"poison/I/O error string; no import writes occur."}]}
// 副作用（破坏性操作标 ⚠）: ["Read-only backup content preview and registry comparison; computes digest of freshly read bytes and categorizes new/conflict entries.","Repository mutex acquired; no credential replacement or registry import performed by 0x140cad8d0."]
// 业务终点: {"description":"0x140cba880 bounded file read + backup parse/validate -> compare account keys against current registry -> count new/conflict, return per-entry metadata and contentSha256 without exposing auth."}
__int64 __fastcall sub_14012D260()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rsi
  signed __int8 *v3; // rax
  signed __int8 *v4; // rdi
  __int64 *v5; // rbx
  __int128 v6; // kr00_16
  __int8 v7; // r15
  unsigned __int8 *v8; // r12
  __int64 v9; // rax
  __int32 v10; // eax
  int v11; // eax
  unsigned __int128 v12; // kr10_16
  __int64 v13; // r14
  unsigned __int8 *v14; // rsi
  __int64 v15; // rax
  __int64 result; // rax
  __int64 v17; // rdx
  __int128 v18; // xmm0
  unsigned __int8 *v19; // rsi
  __int64 v20; // rax
  __m128i v21[8]; // [rsp+28h] [rbp-58h] BYREF
  __m256i *v22; // [rsp+B0h] [rbp+30h] BYREF
  __int128 v23; // [rsp+B8h] [rbp+38h]
  _OWORD v24[14]; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v25[3]; // [rsp+1A8h] [rbp+128h] BYREF
  __int128 v26; // [rsp+1C0h] [rbp+140h]
  __int64 v27; // [rsp+1D0h] [rbp+150h]
  __int128 v28; // [rsp+1E0h] [rbp+160h]
  __int64 v29; // [rsp+1F0h] [rbp+170h]
  __int128 v30; // [rsp+200h] [rbp+180h]
  __int64 v31; // [rsp+210h] [rbp+190h]
  __int128 v32; // [rsp+220h] [rbp+1A0h]
  __int64 v33; // [rsp+230h] [rbp+1B0h]
  __m256i v34; // [rsp+240h] [rbp+1C0h] BYREF
  __m128i v35[8]; // [rsp+260h] [rbp+1E0h] BYREF
  __int128 v36; // [rsp+2E8h] [rbp+268h] BYREF
  __int64 v37; // [rsp+2F8h] [rbp+278h]
  void *v38; // [rsp+300h] [rbp+280h]
  __int64 v39; // [rsp+308h] [rbp+288h]
  signed __int8 *Address; // [rsp+310h] [rbp+290h]
  __int64 v41; // [rsp+318h] [rbp+298h]
  int v42; // [rsp+320h] [rbp+2A0h]
  char v43; // [rsp+327h] [rbp+2A7h] BYREF
  __int64 v44; // [rsp+328h] [rbp+2A8h]

  v44 = -2;
  v2 = v1;
  v41 = v0;
  v3 = (signed __int8 *)sub_140021780((_QWORD *)(*(_QWORD *)(*(_QWORD *)(v0 + 136) + 5016LL) + 16LL));
  v4 = v3;
  if ( !v3 )
  {
    v34.m256i_i64[0] = (__int64)&unk_141BB7010;
    v34.m256i_i64[1] = 76;
    v22 = &v34;
    *(_QWORD *)&v23 = sub_1401A7BB0;
    sub_141AD8940((__int64)&unk_141BBB018, (__int64)&v22, (__int64)&off_141BBB0A0);
  }
  if ( _InterlockedCompareExchange8(v3, 1, 0) )
    sub_141AD6A90(v3);
  v5 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    LOBYTE(v11) = !sub_141AD7740();
    v42 = v11;
    Address = v4;
    if ( v4[1] )
      goto LABEL_6;
  }
  else
  {
    v42 = 0;
    Address = v4;
    if ( v4[1] )
    {
LABEL_6:
      v34.m256i_i64[0] = 0;
      *(_OWORD *)&v34.m256i_u64[1] = 1u;
      *((_QWORD *)&v23 + 1) = 1610612768;
      v22 = &v34;
      *(_QWORD *)&v23 = &off_141B8D8A8;
      if ( (unsigned __int8)sub_14184EC60(
                              (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[in"
                                       "ternal exception] blocking task ran twice.<本地路径>\\.cargo\\registr"
                                       "y\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                              41,
                              (__int64)&v22) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcd"
                   "f/library/alloc\\src\\string.rs",
          55,
          (__int64)&v43,
          (__int64)&unk_141B8AF00,
          (__int64)&off_141B8D960);
      v6 = *(_OWORD *)v34.m256i_i8;
      v7 = v34.m256i_i8[16];
      v21[0].m128i_i32[0] = *(__int32 *)((char *)&v34.m256i_i32[4] + 1);
      *(__int32 *)((char *)v21[0].m128i_i32 + 3) = v34.m256i_i32[5];
      v8 = (unsigned __int8 *)Address;
      if ( !(_BYTE)v42 && 2 * *v5 && !sub_141AD7740() )
        v8[1] = 1;
      v9 = *v8;
      *v8 = 0;
      if ( (_BYTE)v9 == 2 )
        WakeByAddressSingle(v8);
      v10 = v21[0].m128i_i32[0];
      *(_DWORD *)(v2 + 28) = *(__int32 *)((char *)v21[0].m128i_i32 + 3);
      *(_DWORD *)(v2 + 25) = v10;
      *(_OWORD *)(v2 + 8) = v6;
      *(_BYTE *)(v2 + 24) = v7;
      *(_QWORD *)v2 = -1;
LABEL_12:
      sub_14003A1C0();
      goto LABEL_23;
    }
  }
  sub_14183DF10((__int64)&v34, *(const __m128i **)(v41 + 160), *(_QWORD *)(v41 + 168));
  v12 = *(_OWORD *)v34.m256i_i8;
  v38 = (void *)(v12 >> 64);
  v39 = v12;
  sub_140CAD8D0(&v22, Address + 8, v34.m256i_i64[1], v34.m256i_i64[2]);
  v13 = (__int64)v22;
  if ( v22 == (__m256i *)-1LL )
  {
    v35[3] = (__m128i)v24[4];
    v35[2] = (__m128i)v24[3];
    v35[1] = (__m128i)v24[2];
    v35[0] = (__m128i)v24[1];
    *(_OWORD *)&v34.m256i_u64[2] = v24[0];
    *(_OWORD *)v34.m256i_i8 = v23;
    *(_QWORD *)&v36 = 0;
    *((_QWORD *)&v36 + 1) = 1;
    v37 = 0;
    v25[2] = 1610612768;
    v25[0] = (__int64)&v36;
    v25[1] = (__int64)&off_141B8D8A8;
    if ( sub_140F52790(&v34, v25) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v43,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v27 = v37;
    v26 = v36;
    sub_140040080();
    v18 = v26;
    v30 = v26;
    v31 = v27;
    *(_QWORD *)(v2 + 24) = v27;
    *(_OWORD *)(v2 + 8) = v18;
    *(_QWORD *)v2 = -1;
    if ( v39 )
      sub_140001660(v38, v39, 1u);
    v19 = (unsigned __int8 *)Address;
    if ( !(_BYTE)v42 && 2 * *v5 && !sub_141AD7740() )
      v19[1] = 1;
    v20 = *v19;
    *v19 = 0;
    if ( (_BYTE)v20 == 2 )
      WakeByAddressSingle(v19);
    goto LABEL_12;
  }
  v29 = *(_QWORD *)&v24[0];
  v28 = v23;
  sub_141A86D50(v21, (const __m128i *)((char *)v24 + 8), 0x88u);
  v31 = v29;
  v30 = v28;
  v32 = v28;
  v33 = v29;
  if ( v39 )
    sub_140001660(v38, v39, 1u);
  v34.m256i_i64[0] = v13;
  *(_OWORD *)&v34.m256i_u64[1] = v32;
  v34.m256i_i64[3] = v33;
  sub_141A86D50(v35, v21, 0x88u);
  sub_140F0AFC0(&v22, &v34);
  sub_141A86D50((__m128i *)v2, (const __m128i *)&v22, 0xF8u);
  v14 = (unsigned __int8 *)Address;
  if ( !(_BYTE)v42 && 2 * *v5 && !sub_141AD7740() )
    v14[1] = 1;
  v15 = *v14;
  *v14 = 0;
  if ( (_BYTE)v15 == 2 )
    WakeByAddressSingle(v14);
  sub_14003A1C0();
LABEL_23:
  result = v41;
  v17 = *(_QWORD *)(v41 + 152);
  if ( v17 )
    LODWORD(result) = sub_140001660(*(void **)(v41 + 160), v17, 1u);
  return result;
}

