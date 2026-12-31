/* command: configure_auto_switch
platform: windows-x64
va: 0x140133b20
matched_function: sub_140133B20
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 configure_auto_switch]
// 命令: configure_auto_switch | 模块: system-run-platform | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"threshold5hPercent":"Option<u32>; missing/null preserves stored value; supplied range 0..100","thresholdWeeklyPercent":"Option<u32>; missing/null preserves stored value; supplied range 0..100","enabled":"Option<bool>; missing/null preserves stored enabled state","parse_order":["app","threshold5hPercent","thresholdWeeklyPercent","enabled"],"validation":"0x140E713A0 handles optional u32; 0x140E711B0 optional bool; bytes payload and wrong types reject; changed settings increment revision saturating at i64::MAX"}
// 返回 DTO: {"envelope":{"schemaVersion":"u32; non-null; constructors use 1","success":"bool; non-null","code":"String; non-null","message":"String; non-null","warnings":"Vec<String>; non-null","data":"per-command type; non-null on successful business result"},"data":{"autoSwitch":{"enabled":"bool","threshold5hPercent":"u32","thresholdWeeklyPercent":"u32","serviceState":"enum string: running | stopped | notInstalled | unknown","serviceLabel":"String"}},"serialization_eas":["0x140f57bb0","0x140eace80","0x140eb0ad0"]}
// 关键错误路径: {"envelope":"Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result","argument":"invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic","serialization":"serializer Result error is formatted and sent as reject string via 0x140344ef0","business":["settings mutex poisoned: poisoned lock: another task failed inside","threshold5hPercent or thresholdWeeklyPercent >100: validation error before settings commit","account-domain lock / read / scheduled-task update / settings atomic-write failure: structured app error rendered as string","AUTO_SWITCH_TRANSIENT_CLEANUP_FAILED: disabling cleanup fails","RUNTIME_REFRESH_FAILED_AFTER_AUTO_SWITCH_UPDATE: config already committed but runtime refresh failed; do not report rollback or uncommitted state"],"ordering":"Windows scheduled-task trans
//   ition is attempted when enabled changes; settings write failures attempt restore of previous service enabled state, combined error records restore failure"}
// 副作用（破坏性操作标 ⚠）: ["⚠ update stored automatic switching policy and account-domain settings","⚠ create/delete Windows scheduled task when enabled changes; task name label dev.aimami.auto-switch","⚠ disabling performs transient-state cleanup; update is followed by runtime refresh","unchanged thresholds/enabled avoid unnecessary config write; failures after commit preserve committed distinction"]
// 业务终点: guarded settings read → validate thresholds → scheduled-task transition → atomic settings commit → transient cleanup → runtime refresh → autoSwitch result
__int64 __fastcall sub_140133B20()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rsi
  signed __int8 *v3; // rax
  signed __int8 *v4; // rbx
  __int64 *v5; // rdi
  signed __int8 v6; // al
  __int128 v7; // kr00_16
  char v8; // r15
  unsigned __int8 *v9; // r12
  __int64 v10; // rax
  int v11; // eax
  int v12; // eax
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm2
  unsigned __int8 *v16; // rsi
  __int64 v17; // rax
  __int128 v19; // [rsp+40h] [rbp-40h]
  __int64 v20; // [rsp+50h] [rbp-30h]
  _BYTE v21[112]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v22; // [rsp+C8h] [rbp+48h]
  __int128 v23; // [rsp+D0h] [rbp+50h] BYREF
  __int128 v24; // [rsp+E0h] [rbp+60h]
  __int128 v25; // [rsp+F0h] [rbp+70h]
  __int128 v26; // [rsp+100h] [rbp+80h]
  __int128 v27; // [rsp+110h] [rbp+90h]
  __int128 v28; // [rsp+120h] [rbp+A0h]
  __int64 v29[3]; // [rsp+130h] [rbp+B0h] BYREF
  __int128 v30; // [rsp+148h] [rbp+C8h] BYREF
  __int64 v31; // [rsp+158h] [rbp+D8h]
  _DWORD *v32; // [rsp+160h] [rbp+E0h]
  signed __int8 *Address; // [rsp+168h] [rbp+E8h]
  int v34; // [rsp+170h] [rbp+F0h]
  char v35; // [rsp+177h] [rbp+F7h] BYREF
  __int64 v36; // [rsp+178h] [rbp+F8h]

  v36 = -2;
  v2 = v1;
  v32 = (_DWORD *)v0;
  v3 = (signed __int8 *)sub_140021780((_QWORD *)(*(_QWORD *)(*(_QWORD *)(v0 + 136) + 5016LL) + 16LL));
  v4 = v3;
  if ( !v3 )
  {
    *(_QWORD *)&v23 = &unk_141BB7010;
    *((_QWORD *)&v23 + 1) = 76;
    *(_QWORD *)v21 = &v23;
    *(_QWORD *)&v21[8] = sub_1401A7BB0;
    sub_141AD8940((__int64)&unk_141BBB018, (__int64)v21, (__int64)&off_141BBB0A0);
  }
  if ( _InterlockedCompareExchange8(v3, 1, 0) )
    sub_141AD6A90(v3);
  v5 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    LOBYTE(v12) = !sub_141AD7740();
    v34 = v12;
    LOBYTE(v12) = v4[1];
    Address = v4;
    if ( (_BYTE)v12 )
      goto LABEL_6;
  }
  else
  {
    v34 = 0;
    v6 = v4[1];
    Address = v4;
    if ( v6 )
    {
LABEL_6:
      *(_QWORD *)&v23 = 0;
      *((_QWORD *)&v23 + 1) = 1;
      *(_QWORD *)&v24 = 0;
      *(_QWORD *)&v21[16] = 1610612768;
      *(_QWORD *)v21 = &v23;
      *(_QWORD *)&v21[8] = &off_141B8D8A8;
      if ( (unsigned __int8)sub_14184EC60(
                              (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[in"
                                       "ternal exception] blocking task ran twice.<本地路径>\\.cargo\\registr"
                                       "y\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                              41,
                              (__int64)v21) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcd"
                   "f/library/alloc\\src\\string.rs",
          55,
          (__int64)&v35,
          (__int64)&unk_141B8AF00,
          (__int64)&off_141B8D960);
      v7 = v23;
      v8 = v24;
      LODWORD(v29[0]) = *(_DWORD *)((char *)&v24 + 1);
      *(_DWORD *)((char *)v29 + 3) = DWORD1(v24);
      v9 = (unsigned __int8 *)Address;
      if ( !(_BYTE)v34 && 2 * *v5 && !sub_141AD7740() )
        v9[1] = 1;
      v10 = *v9;
      *v9 = 0;
      if ( (_BYTE)v10 == 2 )
        WakeByAddressSingle(v9);
      v11 = v29[0];
      *(_DWORD *)(v2 + 28) = *(_DWORD *)((char *)v29 + 3);
      *(_DWORD *)(v2 + 25) = v11;
      *(_OWORD *)(v2 + 8) = v7;
      *(_BYTE *)(v2 + 24) = v8;
      *(_QWORD *)v2 = -1;
      return sub_14003A1C0();
    }
  }
  sub_140C94F20((unsigned int)v21, (_DWORD)v4 + 8, v32[38], v32[39], v32[40]);
  if ( *(_QWORD *)v21 == -1 )
  {
    v28 = *(_OWORD *)&v21[88];
    v27 = *(_OWORD *)&v21[72];
    v26 = *(_OWORD *)&v21[56];
    v25 = *(_OWORD *)&v21[40];
    v24 = *(_OWORD *)&v21[24];
    v23 = *(_OWORD *)&v21[8];
    *(_QWORD *)&v30 = 0;
    *((_QWORD *)&v30 + 1) = 1;
    v31 = 0;
    v29[2] = 1610612768;
    v29[0] = (__int64)&v30;
    v29[1] = (__int64)&off_141B8D8A8;
    if ( sub_140F52790(&v23, v29) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v35,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v20 = v31;
    v19 = v30;
    sub_140040080();
    *(_QWORD *)(v2 + 24) = v20;
    *(_OWORD *)(v2 + 8) = v19;
    *(_QWORD *)v2 = -1;
    v16 = (unsigned __int8 *)Address;
    if ( (_BYTE)v34 )
      goto LABEL_20;
    goto LABEL_19;
  }
  *(_QWORD *)(v2 + 112) = v22;
  *(_OWORD *)(v2 + 96) = *(_OWORD *)&v21[96];
  *(_OWORD *)(v2 + 80) = *(_OWORD *)&v21[80];
  *(_OWORD *)(v2 + 64) = *(_OWORD *)&v21[64];
  v13 = *(_OWORD *)v21;
  v14 = *(_OWORD *)&v21[16];
  v15 = *(_OWORD *)&v21[32];
  *(_OWORD *)(v2 + 48) = *(_OWORD *)&v21[48];
  *(_OWORD *)(v2 + 32) = v15;
  *(_OWORD *)(v2 + 16) = v14;
  *(_OWORD *)v2 = v13;
  v16 = (unsigned __int8 *)Address;
  if ( !(_BYTE)v34 )
  {
LABEL_19:
    if ( 2 * *v5 && !sub_141AD7740() )
      v16[1] = 1;
  }
LABEL_20:
  v17 = *v16;
  *v16 = 0;
  if ( (_BYTE)v17 == 2 )
    WakeByAddressSingle(v16);
  return sub_14003A1C0();
}

