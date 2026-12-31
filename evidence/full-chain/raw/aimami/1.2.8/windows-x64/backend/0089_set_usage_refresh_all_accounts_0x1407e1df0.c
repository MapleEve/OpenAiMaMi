/* command: set_usage_refresh_all_accounts
platform: windows-x64
va: 0x1407e1df0
matched_function: sub_1407E1DF0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 set_usage_refresh_all_accounts]
// 命令: set_usage_refresh_all_accounts | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"wire_arguments":{"enabled":{"type":"boolean","nullable":false,"optional":false}},"injected":["repo"],"validation":"Required bool, no numeric/string coercion; 0x140e71e00 rejects wrong or missing enabled"}
// 返回 DTO: {"transport":{"resolve":"Successful JSON value; no extra Tauri wrapper is added","reject":"JSON string (Tauri invoke rejection), not a success envelope","serialization_failure":"JSON encoder failure is formatted with Display and rejected via 0x140344ef0"},"type":"boolean","nullable":false,"value":"requested enabled after successful settings write","encoder":"0x14030f0f0"}
// 关键错误路径: [{"condition":"Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type","route":"0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm","wire":"Tauri rejection string; command/argument name included by native decoder","business_called":false},{"condition":"Repository mutex poison flag set","message":"poisoned lock: another task failed inside","wire":"Tauri rejection string"},{"condition":"Settings read/format failure or serialization/save failure","wire":"Error is formatted with Display and rejects as string; no success bool on failure","settings_messages":["Cannot read settings.json: expected an object","Cannot read settings.json: invalid settings format"]}]
// 副作用（破坏性操作标 ⚠）: [{"warning":"⚠ config write","leaf":"0x140e42c20 -> 0x141815280 (file bytes) -> flush at 0x140e432c9 -> 0x140e437a0 -> 0x141a80640 MoveFileExW","flags":9,"flags_meaning":"MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH","failure_cleanup":"0x140e72d30 -> 0x140f48410 -> 0x141826320 -> 0x14182acf0 DeleteFileW; state 2 skips cleanup; otherwise file identity must match; access-denied deletion may use SetFileInformationByHandle","replace_retry":"OS errors 5/32/33/1224 retry at most 9 times with 500ms waits; other errors terminate retry","source":"nonrelay-settings-roots-evidence.jsonl lines 1-8; live command/helper decompilation closes reachability, validation and error propagation"},"⚠ Update settings.json usageRefreshAllAccounts; no immediate usage-refresh task invocation in this command"]
// 业务终点: Persist the requested all-accounts refresh preference and return bool
__int64 __fastcall sub_1407E1DF0(__int64 a1, signed __int8 *a2, char a3)
{
  __int64 *v5; // r14
  int v6; // eax
  signed __int8 v7; // al
  __int64 v8; // rdi
  __int64 v9; // rbx
  char v10; // r15
  signed __int8 *v11; // r12
  signed __int8 v12; // al
  int v13; // ecx
  __int64 v14; // rdi
  __int128 **v15; // r15
  char v16; // r12
  signed __int8 *v17; // rdi
  signed __int8 v18; // al
  signed __int8 *v20; // rdi
  signed __int8 *v21; // rdi
  __int128 v22; // [rsp+30h] [rbp-50h]
  __int64 v23; // [rsp+40h] [rbp-40h]
  __int128 v24; // [rsp+50h] [rbp-30h]
  __int128 v25; // [rsp+60h] [rbp-20h]
  __int128 v26; // [rsp+70h] [rbp-10h]
  __int128 v27; // [rsp+80h] [rbp+0h]
  _BYTE v28[23]; // [rsp+90h] [rbp+10h]
  __int128 *v29; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v30; // [rsp+B8h] [rbp+38h]
  _BYTE v31[17]; // [rsp+C0h] [rbp+40h]
  __int128 v32; // [rsp+D1h] [rbp+51h]
  __int128 v33; // [rsp+E1h] [rbp+61h]
  __int128 v34; // [rsp+F1h] [rbp+71h]
  _BYTE v35[55]; // [rsp+101h] [rbp+81h]
  __int128 v36; // [rsp+138h] [rbp+B8h]
  __int128 **v37; // [rsp+148h] [rbp+C8h] BYREF
  _BYTE v38[96]; // [rsp+150h] [rbp+D0h]
  __int128 v39; // [rsp+1B0h] [rbp+130h]
  __int128 v40; // [rsp+1C0h] [rbp+140h]
  __int128 v41; // [rsp+1D0h] [rbp+150h]
  __int128 v42; // [rsp+1E0h] [rbp+160h] BYREF
  __int128 v43; // [rsp+1F0h] [rbp+170h]
  __int128 v44; // [rsp+200h] [rbp+180h]
  __int128 v45; // [rsp+210h] [rbp+190h]
  _OWORD v46[2]; // [rsp+220h] [rbp+1A0h]
  _DWORD v47[2]; // [rsp+240h] [rbp+1C0h]
  signed __int8 *Address; // [rsp+248h] [rbp+1C8h]
  int v49; // [rsp+250h] [rbp+1D0h]
  char v50; // [rsp+257h] [rbp+1D7h] BYREF
  __int64 v51; // [rsp+258h] [rbp+1D8h]

  v51 = -2;
  if ( _InterlockedCompareExchange8(a2, 1, 0) )
  {
    v20 = a2;
    sub_141AD6A90(a2);
    a2 = v20;
  }
  v5 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    v21 = a2;
    LOBYTE(v6) = sub_141AD7740();
    a2 = v21;
    LOBYTE(v6) = v6 ^ 1;
  }
  else
  {
    v6 = 0;
  }
  v49 = v6;
  v7 = a2[1];
  Address = a2;
  if ( v7 )
  {
    v29 = nullptr;
    v30 = 1;
    *(_QWORD *)v31 = 0;
    *(_QWORD *)&v38[8] = 1610612768;
    v37 = &v29;
    *(_QWORD *)v38 = &off_141BCEA90;
    if ( (unsigned __int8)sub_14184EC60(
                            (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[inte"
                                     "rnal exception] blocking task ran twice.<本地路径>\\.cargo\\registry\\s"
                                     "rc\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                            41,
                            (__int64)&v37) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/library/alloc\\src\\string.rs",
        55,
        (__int64)&v50,
        (__int64)&unk_141BCB478,
        (__int64)&off_141BD0878);
    v8 = (__int64)v29;
    v9 = v30;
    v10 = v31[0];
    v47[0] = *(_DWORD *)&v31[1];
    *(_DWORD *)((char *)v47 + 3) = *(_DWORD *)&v31[4];
    v11 = Address;
    if ( !(_BYTE)v49 && 2 * *v5 && !sub_141AD7740() )
      v11[1] = 1;
    v12 = *v11;
    *v11 = 0;
    if ( v12 == 2 )
      WakeByAddressSingle(v11);
    *(_QWORD *)a1 = v8;
    *(_QWORD *)(a1 + 8) = v9;
    *(_BYTE *)(a1 + 16) = v10;
    v13 = *(_DWORD *)((char *)v47 + 3);
    *(_DWORD *)(a1 + 17) = v47[0];
    *(_DWORD *)(a1 + 20) = v13;
    return a1;
  }
  v14 = (__int64)(a2 + 8);
  sub_140C7A190((__int64)&v37, (__int64)(a2 + 8));
  v15 = *(__int128 ***)v38;
  v16 = v38[8];
  v42 = *(_OWORD *)&v38[9];
  v43 = *(_OWORD *)&v38[25];
  v44 = *(_OWORD *)&v38[41];
  v45 = *(_OWORD *)&v38[57];
  v46[0] = *(_OWORD *)&v38[73];
  *(_QWORD *)((char *)v46 + 15) = *(_QWORD *)&v38[88];
  if ( v37 != (__int128 **)2 )
  {
    v36 = v41;
    *(_OWORD *)&v35[39] = v40;
    *(_OWORD *)&v35[23] = v39;
    v30 = *(_QWORD *)v38;
    v31[0] = v38[8];
    *(_OWORD *)&v31[1] = v42;
    v32 = v43;
    v33 = v44;
    v34 = v45;
    *(_OWORD *)v35 = v46[0];
    *(_QWORD *)&v35[15] = *(_QWORD *)((char *)v46 + 15);
    v29 = (__int128 *)v37;
    BYTE10(v36) = a3;
    sub_140C7AD10(&v37, v14, (__int64)&v29);
    v15 = v37;
    if ( v37 == (__int128 **)-1LL )
    {
      sub_14003F1E0();
      v16 = a3;
      goto LABEL_21;
    }
    v16 = v38[0];
    v24 = *(_OWORD *)&v38[1];
    v25 = *(_OWORD *)&v38[17];
    v26 = *(_OWORD *)&v38[33];
    v27 = *(_OWORD *)&v38[49];
    *(_OWORD *)v28 = *(_OWORD *)&v38[65];
    *(_QWORD *)&v28[15] = *(_QWORD *)&v38[80];
    sub_14003F1E0();
LABEL_17:
    v37 = v15;
    v38[0] = v16;
    *(_OWORD *)&v38[1] = v24;
    *(_OWORD *)&v38[17] = v25;
    *(_OWORD *)&v38[33] = v26;
    *(_OWORD *)&v38[49] = v27;
    *(_OWORD *)&v38[65] = *(_OWORD *)v28;
    *(_QWORD *)&v38[80] = *(_QWORD *)&v28[15];
    *(_QWORD *)&v42 = 0;
    *((_QWORD *)&v42 + 1) = 1;
    *(_QWORD *)&v43 = 0;
    *(_QWORD *)v31 = 1610612768;
    v29 = &v42;
    v30 = (__int64)&off_141BCEA90;
    if ( sub_140F52790(&v37, (__int64 *)&v29) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/library/alloc\\src\\string.rs",
        55,
        (__int64)&v50,
        (__int64)&unk_141BCB478,
        (__int64)&off_141BD0878);
    v23 = v43;
    v22 = v42;
    sub_140737420((__int64)&v37);
    *(_QWORD *)(a1 + 16) = v23;
    *(_OWORD *)a1 = v22;
    v17 = Address;
    if ( (_BYTE)v49 )
      goto LABEL_23;
    goto LABEL_22;
  }
  v24 = v42;
  v25 = v43;
  v26 = v44;
  v27 = v45;
  *(_OWORD *)v28 = v46[0];
  *(_QWORD *)&v28[15] = *(_QWORD *)((char *)v46 + 15);
  if ( *(_QWORD *)v38 != -1 )
    goto LABEL_17;
LABEL_21:
  *(_BYTE *)(a1 + 8) = v16;
  *(_QWORD *)a1 = -1;
  v17 = Address;
  if ( !(_BYTE)v49 )
  {
LABEL_22:
    if ( 2 * *v5 && !sub_141AD7740() )
      v17[1] = 1;
  }
LABEL_23:
  v18 = *v17;
  *v17 = 0;
  if ( v18 == 2 )
    WakeByAddressSingle(v17);
  return a1;
}

