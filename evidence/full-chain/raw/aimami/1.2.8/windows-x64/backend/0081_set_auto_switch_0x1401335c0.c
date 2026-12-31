/* command: set_auto_switch
platform: windows-x64
va: 0x1401335c0
matched_function: sub_1401335C0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 set_auto_switch]
// 命令: set_auto_switch | 模块: system-run-platform | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"enabled":"required bool; parsed by 0x140E71E00","validation":"missing/nonboolean/bytes payload reject before business worker; thresholds are absent in worker and existing values are preserved"}
// 返回 DTO: {"envelope":{"schemaVersion":"u32; non-null; constructors use 1","success":"bool; non-null","code":"String; non-null","message":"String; non-null","warnings":"Vec<String>; non-null","data":"per-command type; non-null on successful business result"},"data":{"autoSwitch":{"enabled":"bool","threshold5hPercent":"u32","thresholdWeeklyPercent":"u32","serviceState":"enum string: running | stopped | notInstalled | unknown","serviceLabel":"String"}},"serialization_eas":["0x140f57bb0","0x140eb0ad0"]}
// 关键错误路径: {"envelope":"Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result","argument":"invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic","serialization":"serializer Result error is formatted and sent as reject string via 0x140344ef0","business":["settings mutex poisoned: poisoned lock: another task failed inside","threshold5hPercent or thresholdWeeklyPercent >100: validation error before settings commit","account-domain lock / read / scheduled-task update / settings atomic-write failure: structured app error rendered as string","AUTO_SWITCH_TRANSIENT_CLEANUP_FAILED: disabling cleanup fails","RUNTIME_REFRESH_FAILED_AFTER_AUTO_SWITCH_UPDATE: config already committed but runtime refresh failed; do not report rollback or uncommitted state"],"ordering":"Windows scheduled-task trans
//   ition is attempted when enabled changes; settings write failures attempt restore of previous service enabled state, combined error records restore failure"}
// 副作用（破坏性操作标 ⚠）: ["⚠ enable/disable scheduled task and persist enabled state; retain threshold values","⚠ disabling clears transient state; committed update triggers runtime refresh"]
// 业务终点: enabled-only guarded mutation → same shared auto-switch commit/refresh contract
__int64 __fastcall sub_1401335C0()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rsi
  signed __int8 *v3; // rax
  int v4; // r9d
  signed __int8 *v5; // rbx
  __int64 *v6; // rdi
  signed __int8 v7; // al
  __int128 v8; // kr00_16
  char v9; // r15
  unsigned __int8 *v10; // r12
  __int64 v11; // rax
  int v12; // eax
  int v13; // eax
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm2
  unsigned __int8 *v17; // rsi
  __int64 v18; // rax
  __int128 v20; // [rsp+40h] [rbp-40h]
  __int64 v21; // [rsp+50h] [rbp-30h]
  _BYTE v22[112]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v23; // [rsp+C8h] [rbp+48h]
  __int128 v24; // [rsp+D0h] [rbp+50h] BYREF
  __int128 v25; // [rsp+E0h] [rbp+60h]
  __int128 v26; // [rsp+F0h] [rbp+70h]
  __int128 v27; // [rsp+100h] [rbp+80h]
  __int128 v28; // [rsp+110h] [rbp+90h]
  __int128 v29; // [rsp+120h] [rbp+A0h]
  __int64 v30[3]; // [rsp+130h] [rbp+B0h] BYREF
  __int128 v31; // [rsp+148h] [rbp+C8h] BYREF
  __int64 v32; // [rsp+158h] [rbp+D8h]
  __int64 v33; // [rsp+160h] [rbp+E0h]
  signed __int8 *Address; // [rsp+168h] [rbp+E8h]
  int v35; // [rsp+170h] [rbp+F0h]
  char v36; // [rsp+177h] [rbp+F7h] BYREF
  __int64 v37; // [rsp+178h] [rbp+F8h]

  v37 = -2;
  v2 = v1;
  v33 = v0;
  v3 = (signed __int8 *)sub_140021780((_QWORD *)(*(_QWORD *)(*(_QWORD *)(v0 + 136) + 5016LL) + 16LL));
  v5 = v3;
  if ( !v3 )
  {
    *(_QWORD *)&v24 = &unk_141BB7010;
    *((_QWORD *)&v24 + 1) = 76;
    *(_QWORD *)v22 = &v24;
    *(_QWORD *)&v22[8] = sub_1401A7BB0;
    sub_141AD8940((__int64)&unk_141BBB018, (__int64)v22, (__int64)&off_141BBB0A0);
  }
  if ( _InterlockedCompareExchange8(v3, 1, 0) )
    sub_141AD6A90(v3);
  v6 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    LOBYTE(v13) = !sub_141AD7740();
    v35 = v13;
    LOBYTE(v13) = v5[1];
    Address = v5;
    if ( (_BYTE)v13 )
      goto LABEL_6;
  }
  else
  {
    v35 = 0;
    v7 = v5[1];
    Address = v5;
    if ( v7 )
    {
LABEL_6:
      *(_QWORD *)&v24 = 0;
      *((_QWORD *)&v24 + 1) = 1;
      *(_QWORD *)&v25 = 0;
      *(_QWORD *)&v22[16] = 1610612768;
      *(_QWORD *)v22 = &v24;
      *(_QWORD *)&v22[8] = &off_141B8D8A8;
      if ( (unsigned __int8)sub_14184EC60(
                              (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[in"
                                       "ternal exception] blocking task ran twice.<本地路径>\\.cargo\\registr"
                                       "y\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                              41,
                              (__int64)v22) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcd"
                   "f/library/alloc\\src\\string.rs",
          55,
          (__int64)&v36,
          (__int64)&unk_141B8AF00,
          (__int64)&off_141B8D960);
      v8 = v24;
      v9 = v25;
      LODWORD(v30[0]) = *(_DWORD *)((char *)&v25 + 1);
      *(_DWORD *)((char *)v30 + 3) = DWORD1(v25);
      v10 = (unsigned __int8 *)Address;
      if ( !(_BYTE)v35 && 2 * *v6 && !sub_141AD7740() )
        v10[1] = 1;
      v11 = *v10;
      *v10 = 0;
      if ( (_BYTE)v11 == 2 )
        WakeByAddressSingle(v10);
      v12 = v30[0];
      *(_DWORD *)(v2 + 28) = *(_DWORD *)((char *)v30 + 3);
      *(_DWORD *)(v2 + 25) = v12;
      *(_OWORD *)(v2 + 8) = v8;
      *(_BYTE *)(v2 + 24) = v9;
      *(_QWORD *)v2 = -1;
      return sub_14003A1C0();
    }
  }
  sub_140C94F20((unsigned int)v22, (_DWORD)v5 + 8, 0, v4, 0);
  if ( *(_QWORD *)v22 == -1 )
  {
    v29 = *(_OWORD *)&v22[88];
    v28 = *(_OWORD *)&v22[72];
    v27 = *(_OWORD *)&v22[56];
    v26 = *(_OWORD *)&v22[40];
    v25 = *(_OWORD *)&v22[24];
    v24 = *(_OWORD *)&v22[8];
    *(_QWORD *)&v31 = 0;
    *((_QWORD *)&v31 + 1) = 1;
    v32 = 0;
    v30[2] = 1610612768;
    v30[0] = (__int64)&v31;
    v30[1] = (__int64)&off_141B8D8A8;
    if ( sub_140F52790(&v24, v30) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v36,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v21 = v32;
    v20 = v31;
    sub_140040080();
    *(_QWORD *)(v2 + 24) = v21;
    *(_OWORD *)(v2 + 8) = v20;
    *(_QWORD *)v2 = -1;
    v17 = (unsigned __int8 *)Address;
    if ( (_BYTE)v35 )
      goto LABEL_20;
    goto LABEL_19;
  }
  *(_QWORD *)(v2 + 112) = v23;
  *(_OWORD *)(v2 + 96) = *(_OWORD *)&v22[96];
  *(_OWORD *)(v2 + 80) = *(_OWORD *)&v22[80];
  *(_OWORD *)(v2 + 64) = *(_OWORD *)&v22[64];
  v14 = *(_OWORD *)v22;
  v15 = *(_OWORD *)&v22[16];
  v16 = *(_OWORD *)&v22[32];
  *(_OWORD *)(v2 + 48) = *(_OWORD *)&v22[48];
  *(_OWORD *)(v2 + 32) = v16;
  *(_OWORD *)(v2 + 16) = v15;
  *(_OWORD *)v2 = v14;
  v17 = (unsigned __int8 *)Address;
  if ( !(_BYTE)v35 )
  {
LABEL_19:
    if ( 2 * *v6 && !sub_141AD7740() )
      v17[1] = 1;
  }
LABEL_20:
  v18 = *v17;
  *v17 = 0;
  if ( (_BYTE)v18 == 2 )
    WakeByAddressSingle(v17);
  return sub_14003A1C0();
}

