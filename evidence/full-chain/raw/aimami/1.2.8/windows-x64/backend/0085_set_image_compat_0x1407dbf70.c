/* command: set_image_compat
platform: windows-x64
va: 0x1407dbf70
matched_function: sub_1407DBF70
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 set_image_compat]
// 命令: set_image_compat | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"wire_arguments":{"enabled":{"type":"boolean","nullable":false,"optional":false}},"injected":["mutationGate"],"validation":"Required bool via 0x140e71e00; wrong type or missing enabled rejects before mutation; gate state resolves via 0x1400227b0 / 0x141a878e0"}
// 返回 DTO: {"transport":{"resolve":"Successful JSON value; no extra Tauri wrapper is added","reject":"JSON string (Tauri invoke rejection), not a success envelope","serialization_failure":"JSON encoder failure is formatted with Display and rejected via 0x140344ef0"},"encoder":"0x140f548c0","data_encoder":"0x140eab0a0","fields":{"schemaVersion":{"type":"i32","nullable":false,"optional":false,"value":1},"success":{"type":"boolean","nullable":false,"optional":false,"value":true},"code":{"type":"string","nullable":false,"optional":false,"value":"ok"},"message":{"type":"string","nullable":false,"optional":false,"value":"Success"},"warnings":{"type":"Warning[]","nullable":false,"optional":false,"value":[]},"data":{"type":"object","nullable":false,"optional":false,"fields":{"enabled":{"type":"boolean","nullable":false,"optional":false}}}},"definitions":{"Warning":{"serializ
//   er":"0x140eb13f0","fields":{"code":{"type":"string","nullable":false,"optional":false},"message":{"type":"string","nullable":false,"optional":false}}}},"nullability":"All six outer keys emitted, none nullable; data keys as declared"}
// 关键错误路径: [{"condition":"Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type","route":"0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm","wire":"Tauri rejection string; command/argument name included by native decoder","business_called":false},{"condition":"Mutation gate rejects, directory setup/read fails, optimistic content changes on every retry, or atomic write fails","wire":"Formatted business error -> Tauri string rejection","context":"update image compatibility","retries":3},{"condition":"transformed text identical to original","result":"Success without write"},"JSON encoder failure is formatted with Display and rejected via 0x140344ef0"]
// 副作用（破坏性操作标 ⚠）: [{"warning":"⚠ config write","leaf":"0x140e42c20 -> 0x141815280 (file bytes) -> flush at 0x140e432c9 -> 0x140e437a0 -> 0x141a80640 MoveFileExW","flags":9,"flags_meaning":"MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH","failure_cleanup":"0x140e72d30 -> 0x140f48410 -> 0x141826320 -> 0x14182acf0 DeleteFileW; state 2 skips cleanup; otherwise file identity must match; access-denied deletion may use SetFileInformationByHandle","replace_retry":"OS errors 5/32/33/1224 retry at most 9 times with 500ms waits; other errors terminate retry","source":"nonrelay-settings-roots-evidence.jsonl lines 1-8; live command/helper decompilation closes reachability, validation and error propagation"},"⚠ enabled=true inserts image_generation = false into [features]; enabled=false removes that assignment and removes otherwise empty features sectio
//   n"]
// 业务终点: Update config.toml with optimistic concurrency check, then return requested compatibility enabled
__int64 __fastcall sub_1407DBF70(__int64 a1, _QWORD *a2, char a3)
{
  __int128 v5; // xmm6
  char v6; // bl
  __int64 v7; // r15
  __m128i *v8; // r12
  __int64 v9; // rdi
  __int64 v10; // r14
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm2
  char *v14; // rcx
  char v15; // al
  __m128i *v16; // rax
  __int64 v17; // rbx
  char *v18; // r14
  char v19; // al
  _OWORD v21[4]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v22; // [rsp+70h] [rbp-10h]
  __int128 v23; // [rsp+80h] [rbp+0h]
  __int128 v24; // [rsp+410h] [rbp+390h] BYREF
  __int128 v25; // [rsp+420h] [rbp+3A0h]
  __int128 v26; // [rsp+430h] [rbp+3B0h]
  __int128 v27; // [rsp+440h] [rbp+3C0h]
  __int128 v28; // [rsp+450h] [rbp+3D0h]
  __int128 v29; // [rsp+460h] [rbp+3E0h]
  __int64 v30; // [rsp+470h] [rbp+3F0h]
  __m128i *v31; // [rsp+478h] [rbp+3F8h]
  __int128 v32; // [rsp+480h] [rbp+400h] BYREF
  __int128 v33; // [rsp+490h] [rbp+410h]
  __int128 v34; // [rsp+4A0h] [rbp+420h]
  __int128 v35; // [rsp+4B0h] [rbp+430h]
  __int128 v36; // [rsp+4C0h] [rbp+440h]
  __int128 v37; // [rsp+4D0h] [rbp+450h]
  __int64 v38; // [rsp+4E8h] [rbp+468h] BYREF
  __int64 v39; // [rsp+4F0h] [rbp+470h]
  __int64 v40; // [rsp+4F8h] [rbp+478h]
  __int128 v41; // [rsp+500h] [rbp+480h] BYREF
  __int64 v42; // [rsp+510h] [rbp+490h]
  char *Address; // [rsp+518h] [rbp+498h]
  char v44; // [rsp+525h] [rbp+4A5h] BYREF
  char v45; // [rsp+526h] [rbp+4A6h] BYREF
  char v46; // [rsp+527h] [rbp+4A7h]
  __int64 v47; // [rsp+528h] [rbp+4A8h]

  v47 = -2;
  sub_140344280((__int64)&v32, a2, (__int64)&unk_141BCD411, 28);
  if ( (_DWORD)v32 != -1 )
  {
    v23 = v37;
    v22 = v36;
    v21[3] = v35;
    v21[2] = v34;
    v21[1] = v33;
    v21[0] = v32;
    *(_QWORD *)&v41 = 0;
    *((_QWORD *)&v41 + 1) = 1;
    v42 = 0;
    *(_QWORD *)&v25 = 1610612768;
    *(_QWORD *)&v24 = &v41;
    *((_QWORD *)&v24 + 1) = &off_141BCEA90;
    if ( sub_140F52790(v21, (__int64 *)&v24) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/library/alloc\\src\\string.rs",
        55,
        (__int64)&v44,
        (__int64)&unk_141BCB478,
        (__int64)&off_141BD0878);
    v5 = v41;
    v6 = v42;
    *(_DWORD *)(a1 + 25) = *(_DWORD *)((char *)&v42 + 1);
    *(_DWORD *)(a1 + 28) = HIDWORD(v42);
    sub_140737420((__int64)&v32);
    *(_OWORD *)(a1 + 8) = v5;
    *(_BYTE *)(a1 + 24) = v6;
    *(_QWORD *)a1 = -1;
    return a1;
  }
  Address = *((char **)&v32 + 1);
  v46 = v33;
  sub_1401DC640((__int64)&v32);
  sub_1401DEFD0((__int64)v21, (__int64)&v32);
  v45 = a3;
  sub_140C46260(
    (__int64)&v24,
    *((unsigned __int8 **)&v22 + 1),
    v23,
    (__int64)"update image compatibilitysrc\\commands\\system.rs",
    26,
    &v45);
  if ( (_DWORD)v24 != -1 )
  {
    v37 = v29;
    v36 = v28;
    v35 = v27;
    v34 = v26;
    v33 = v25;
    v32 = v24;
    v38 = 0;
    v39 = 1;
    v40 = 0;
    v42 = 1610612768;
    *(_QWORD *)&v41 = &v38;
    *((_QWORD *)&v41 + 1) = &off_141BCEA90;
    if ( sub_140F52790(&v32, (__int64 *)&v41) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/library/alloc\\src\\string.rs",
        55,
        (__int64)&v44,
        (__int64)&unk_141BCB478,
        (__int64)&off_141BD0878);
    v7 = v38;
    v8 = (__m128i *)v39;
    v9 = v40;
    sub_140737420((__int64)&v24);
    if ( v7 != -1 )
    {
      if ( v9 < 0 )
      {
        v10 = 0;
        goto LABEL_9;
      }
      if ( v9 )
      {
        nullsub_1();
        v10 = 1;
        v16 = (__m128i *)sub_140001650(v9, 1);
        if ( !v16 )
        {
LABEL_9:
          v31 = v8;
          v30 = v7;
          sub_141AD838A(v10, v9);
        }
        v17 = (__int64)v16;
        sub_141A86D50(v16, v8, v9);
        v18 = Address;
        if ( !v7 )
          goto LABEL_18;
      }
      else
      {
        v17 = 1;
        v18 = Address;
        if ( !v7 )
        {
LABEL_18:
          *(_QWORD *)(a1 + 8) = v9;
          *(_QWORD *)(a1 + 16) = v17;
          *(_QWORD *)(a1 + 24) = v9;
          *(_QWORD *)a1 = -1;
          sub_140040490();
          if ( !v46 && 2 * *off_14245D210 && !sub_141AD7740() )
            v18[1] = 1;
          v19 = *v18;
          *v18 = 0;
          if ( v19 != 2 )
            return a1;
          v14 = v18;
LABEL_29:
          WakeByAddressSingle(v14);
          return a1;
        }
      }
      sub_140001660(v8, v7, 1u);
      goto LABEL_18;
    }
  }
  sub_140F08A50((__int64)&v32, a3);
  *(_OWORD *)(a1 + 64) = v36;
  v11 = v32;
  v12 = v33;
  v13 = v34;
  *(_OWORD *)(a1 + 48) = v35;
  *(_OWORD *)(a1 + 32) = v13;
  *(_OWORD *)(a1 + 16) = v12;
  *(_OWORD *)a1 = v11;
  sub_140040490();
  if ( !v46 && 2 * *off_14245D210 && !sub_141AD7740() )
    Address[1] = 1;
  v14 = Address;
  v15 = *Address;
  *Address = 0;
  if ( v15 == 2 )
    goto LABEL_29;
  return a1;
}

