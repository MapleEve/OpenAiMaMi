/* command: dismiss_pending_auto_switch
platform: windows-x64
va: 0x1407e01f0
matched_function: sub_1407E01F0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 dismiss_pending_auto_switch]
// 命令: dismiss_pending_auto_switch | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"wire_arguments":{},"validation":"No caller payload fields; only the injected state listed by the dispatcher is resolved","injected":["repo"]}
// 返回 DTO: {"transport":{"resolve":"Successful JSON value; no extra Tauri wrapper is added","reject":"JSON string (Tauri invoke rejection), not a success envelope","serialization_failure":"JSON encoder failure is formatted with Display and rejected via 0x140344ef0"},"type":"boolean","nullable":false,"encoder":"0x14030f0f0","value":"false when no decodable pending request; true after snooze persistence and pending-file removal/not-found"}
// 关键错误路径: [{"condition":"Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type","route":"0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm","wire":"Tauri rejection string; command/argument name included by native decoder","business_called":false},{"condition":"Repository mutex poison flag set","message":"poisoned lock: another task failed inside","wire":"Tauri rejection string"},{"condition":"No decodable pending request","result":"Success false; no snooze write/delete"},{"condition":"Account-domain lock, time conversion, directory setup, snooze JSON/atomic write or pending-file remove fails","wire":"Business Display error string rejection","ordering":"Snooze may already be persisted when pending delete fails; no rollback"},{"condition":"Pending path not found during removal","result":"Tolerate
//   d as successful remove"}]
// 副作用（破坏性操作标 ⚠）: [{"warning":"⚠ config write","leaf":"0x140e42c20 -> 0x141815280 (file bytes) -> flush at 0x140e432c9 -> 0x140e437a0 -> 0x141a80640 MoveFileExW","flags":9,"flags_meaning":"MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH","failure_cleanup":"0x140e72d30 -> 0x140f48410 -> 0x141826320 -> 0x14182acf0 DeleteFileW; state 2 skips cleanup; otherwise file identity must match; access-denied deletion may use SetFileInformationByHandle","replace_retry":"OS errors 5/32/33/1224 retry at most 9 times with 500ms waits; other errors terminate retry","source":"nonrelay-settings-roots-evidence.jsonl lines 1-8; live command/helper decompilation closes reachability, validation and error propagation"},"⚠ Write auto-switch-snooze.json with currentAccountKey:string, candidateAccountKey:string, dismissedAt:i64 (Unix seconds); then delete auto-switch
//   -pending.json","File-domain lock released and Windows handle closed on all normal completion/error paths"]
// 业务终点: Persist pair-specific dismissal at current time, then remove pending request and return bool
__int64 __fastcall sub_1407E01F0(__int64 a1, _BYTE *a2)
{
  __int64 *v3; // rdi
  char v4; // al
  __int128 v5; // kr00_16
  char v6; // r15
  char *v7; // r12
  char v8; // al
  int v9; // ecx
  _BYTE *v10; // rdi
  _BYTE *v11; // rbx
  int v12; // eax
  char *v13; // rbx
  char v14; // al
  __int128 v16; // [rsp+30h] [rbp-50h] BYREF
  __int128 v17; // [rsp+40h] [rbp-40h]
  __int128 v18; // [rsp+50h] [rbp-30h]
  __int128 v19; // [rsp+60h] [rbp-20h]
  __int128 v20; // [rsp+70h] [rbp-10h]
  __int128 v21; // [rsp+80h] [rbp+0h]
  __int64 v22[3]; // [rsp+98h] [rbp+18h] BYREF
  __int128 v23; // [rsp+B0h] [rbp+30h]
  __int64 v24; // [rsp+C0h] [rbp+40h]
  __int128 v25; // [rsp+C8h] [rbp+48h] BYREF
  __int128 v26; // [rsp+D8h] [rbp+58h]
  __int128 v27; // [rsp+E8h] [rbp+68h]
  __int128 v28; // [rsp+F8h] [rbp+78h]
  __int128 v29; // [rsp+108h] [rbp+88h]
  __int128 v30; // [rsp+118h] [rbp+98h]
  __int128 v31; // [rsp+128h] [rbp+A8h] BYREF
  __int64 v32; // [rsp+138h] [rbp+B8h]
  _DWORD v33[2]; // [rsp+140h] [rbp+C0h]
  char *Address; // [rsp+148h] [rbp+C8h]
  int v35; // [rsp+150h] [rbp+D0h]
  char v36; // [rsp+157h] [rbp+D7h] BYREF
  __int64 v37; // [rsp+158h] [rbp+D8h]

  v37 = -2;
  if ( _InterlockedCompareExchange8(a2, 1, 0) )
  {
    v10 = a2;
    sub_141AD6A90(a2);
    a2 = v10;
  }
  v3 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    v11 = a2;
    LOBYTE(v12) = sub_141AD7740();
    a2 = v11;
    LOBYTE(v12) = v12 ^ 1;
    v35 = v12;
    LOBYTE(v12) = v11[1];
    Address = v11;
    if ( (_BYTE)v12 )
      goto LABEL_5;
  }
  else
  {
    v35 = 0;
    v4 = a2[1];
    Address = a2;
    if ( v4 )
    {
LABEL_5:
      *(_QWORD *)&v25 = 0;
      *((_QWORD *)&v25 + 1) = 1;
      *(_QWORD *)&v26 = 0;
      *(_QWORD *)&v17 = 1610612768;
      *(_QWORD *)&v16 = &v25;
      *((_QWORD *)&v16 + 1) = &off_141BCEA90;
      if ( (unsigned __int8)sub_14184EC60(
                              (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[in"
                                       "ternal exception] blocking task ran twice.<本地路径>\\.cargo\\registr"
                                       "y\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                              41,
                              (__int64)&v16) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/library/alloc\\src\\string.rs",
          55,
          (__int64)&v36,
          (__int64)&unk_141BCB478,
          (__int64)&off_141BD0878);
      v5 = v25;
      v6 = v26;
      v33[0] = *(_DWORD *)((char *)&v26 + 1);
      *(_DWORD *)((char *)v33 + 3) = DWORD1(v26);
      v7 = Address;
      if ( !(_BYTE)v35 && 2 * *v3 && !sub_141AD7740() )
        v7[1] = 1;
      v8 = *v7;
      *v7 = 0;
      if ( v8 == 2 )
        WakeByAddressSingle(v7);
      *(_OWORD *)a1 = v5;
      *(_BYTE *)(a1 + 16) = v6;
      v9 = *(_DWORD *)((char *)v33 + 3);
      *(_DWORD *)(a1 + 17) = v33[0];
      *(_DWORD *)(a1 + 20) = v9;
      return a1;
    }
  }
  sub_140C98830((__int64)&v25, (__int64 *)a2 + 1);
  if ( (_DWORD)v25 != -1 )
  {
    v21 = v30;
    v20 = v29;
    v19 = v28;
    v18 = v27;
    v17 = v26;
    v16 = v25;
    *(_QWORD *)&v31 = 0;
    *((_QWORD *)&v31 + 1) = 1;
    v32 = 0;
    v22[2] = 1610612768;
    v22[0] = (__int64)&v31;
    v22[1] = (__int64)&off_141BCEA90;
    if ( sub_140F52790(&v16, v22) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/library/alloc\\src\\string.rs",
        55,
        (__int64)&v36,
        (__int64)&unk_141BCB478,
        (__int64)&off_141BD0878);
    v24 = v32;
    v23 = v31;
    sub_140737420((__int64)&v25);
    *(_QWORD *)(a1 + 16) = v24;
    *(_OWORD *)a1 = v23;
    v13 = Address;
    if ( (_BYTE)v35 )
      goto LABEL_18;
    goto LABEL_17;
  }
  *(_BYTE *)(a1 + 8) = BYTE8(v25);
  *(_QWORD *)a1 = -1;
  v13 = Address;
  if ( !(_BYTE)v35 )
  {
LABEL_17:
    if ( 2 * *v3 && !sub_141AD7740() )
      v13[1] = 1;
  }
LABEL_18:
  v14 = *v13;
  *v13 = 0;
  if ( v14 == 2 )
    WakeByAddressSingle(v13);
  return a1;
}

