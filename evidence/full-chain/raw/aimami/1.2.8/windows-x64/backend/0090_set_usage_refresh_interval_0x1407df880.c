/* command: set_usage_refresh_interval
platform: windows-x64
va: 0x1407df880
matched_function: sub_1407DF880
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 set_usage_refresh_interval]
// 命令: set_usage_refresh_interval | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"wire_arguments":{"interval":{"type":"string","nullable":false,"optional":false}},"injected":["app","repo"],"validation":"0x140e71a80 requires string; 0x140ccbdd0 accepts exactly manual,30s,1m,3m,5m with no trimming/case folding"}
// 返回 DTO: {"transport":{"resolve":"Successful JSON value; no extra Tauri wrapper is added","reject":"JSON string (Tauri invoke rejection), not a success envelope","serialization_failure":"JSON encoder failure is formatted with Display and rejected via 0x140344ef0"},"type":"string enum(manual,30s,1m,3m,5m)","nullable":false,"encoder":"0x14030d870 -> 0x140e78ab0","value":"canonical saved interval"}
// 关键错误路径: [{"condition":"Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type","route":"0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm","wire":"Tauri rejection string; command/argument name included by native decoder","business_called":false},{"condition":"Repository mutex poison flag set","message":"poisoned lock: another task failed inside","wire":"Tauri rejection string"},{"condition":"Unsupported interval","message_template":"Unsupported refresh interval: {input}","wire":"String rejection; no save/no scheduler wake"},{"condition":"Read/format/write failure","wire":"Display error -> string rejection"},{"condition":"Post-save second repository lock is poisoned","wire":"String rejection after persisted change; no rollback"}]
// 副作用（破坏性操作标 ⚠）: [{"warning":"⚠ config write","leaf":"0x140e42c20 -> 0x141815280 (file bytes) -> flush at 0x140e432c9 -> 0x140e437a0 -> 0x141a80640 MoveFileExW","flags":9,"flags_meaning":"MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH","failure_cleanup":"0x140e72d30 -> 0x140f48410 -> 0x141826320 -> 0x14182acf0 DeleteFileW; state 2 skips cleanup; otherwise file identity must match; access-denied deletion may use SetFileInformationByHandle","replace_retry":"OS errors 5/32/33/1224 retry at most 9 times with 500ms waits; other errors terminate retry","source":"nonrelay-settings-roots-evidence.jsonl lines 1-8; live command/helper decompilation closes reachability, validation and error propagation"},"⚠ Change usageRefreshInterval; then set scheduler enabled=(interval != manual), set interval >=30, clear next-run marker and notify existing sched
//   uler; does not fetch account usage synchronously"]
// 业务终点: Save canonical interval then reconfigure/wake usage scheduler and return canonical interval
__int64 __fastcall sub_1407DF880(__int64 a1, __int64 a2, signed __int8 *a3, __int64 *a4)
{
  __int64 *v6; // r15
  signed __int8 v7; // al
  __int128 v8; // kr00_16
  char v9; // r14
  char *v10; // r12
  char v11; // al
  int v12; // eax
  int v13; // eax
  signed __int8 *v14; // rdx
  void *v15; // rdi
  __int64 v16; // rdi
  __int64 v17; // rbx
  __int64 v18; // r14
  char *v19; // rdi
  char v20; // al
  __int64 v21; // rdx
  void *v22; // rcx
  __int64 v24; // r14
  __int64 v25; // r12
  char *v26; // r13
  char v27; // al
  signed __int8 *v28; // rax
  signed __int8 *v29; // r14
  signed __int8 v30; // al
  __int128 v31; // kr20_16
  char v32; // r14
  signed __int8 *v33; // r12
  char v34; // al
  int v35; // eax
  int v36; // eax
  __int64 v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // r14
  signed __int8 *v40; // rcx
  signed __int8 v41; // al
  __int128 v42; // [rsp+30h] [rbp-50h] BYREF
  __int128 v43; // [rsp+40h] [rbp-40h]
  __int128 v44; // [rsp+50h] [rbp-30h]
  __int128 v45; // [rsp+60h] [rbp-20h]
  __int128 v46; // [rsp+70h] [rbp-10h]
  __int128 v47; // [rsp+80h] [rbp+0h]
  __int128 v48; // [rsp+90h] [rbp+10h] BYREF
  __int128 v49; // [rsp+A0h] [rbp+20h]
  __int128 v50; // [rsp+B0h] [rbp+30h]
  __int128 v51; // [rsp+C0h] [rbp+40h]
  __int128 v52; // [rsp+D0h] [rbp+50h]
  __int128 v53; // [rsp+E0h] [rbp+60h]
  __int64 v54; // [rsp+F0h] [rbp+70h] BYREF
  __int64 v55; // [rsp+F8h] [rbp+78h]
  __int64 v56; // [rsp+100h] [rbp+80h]
  void *v57; // [rsp+108h] [rbp+88h]
  __int64 v58[3]; // [rsp+110h] [rbp+90h] BYREF
  __int64 v59; // [rsp+128h] [rbp+A8h]
  void *v60; // [rsp+130h] [rbp+B0h]
  __int64 *v61; // [rsp+138h] [rbp+B8h]
  char *Address; // [rsp+140h] [rbp+C0h]
  int v63; // [rsp+14Ch] [rbp+CCh]
  signed __int8 *v64; // [rsp+150h] [rbp+D0h]
  char v65; // [rsp+15Fh] [rbp+DFh] BYREF
  __int64 v66; // [rsp+160h] [rbp+E0h]

  v66 = -2;
  v61 = a4;
  v59 = a2;
  if ( _InterlockedCompareExchange8(a3, 1, 0) )
    sub_141AD6A90(a3);
  v6 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    LOBYTE(v13) = !sub_141AD7740();
    LODWORD(v64) = v13;
    LOBYTE(v13) = a3[1];
    Address = a3;
    if ( (_BYTE)v13 )
      goto LABEL_5;
  }
  else
  {
    LODWORD(v64) = 0;
    v7 = a3[1];
    Address = a3;
    if ( v7 )
    {
LABEL_5:
      *(_QWORD *)&v48 = 0;
      *((_QWORD *)&v48 + 1) = 1;
      *(_QWORD *)&v49 = 0;
      *(_QWORD *)&v43 = 1610612768;
      *(_QWORD *)&v42 = &v48;
      *((_QWORD *)&v42 + 1) = &off_141BCEA90;
      if ( (unsigned __int8)sub_14184EC60(
                              (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[in"
                                       "ternal exception] blocking task ran twice.<本地路径>\\.cargo\\registr"
                                       "y\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                              41,
                              (__int64)&v42) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/library/alloc\\src\\string.rs",
          55,
          (__int64)&v65,
          (__int64)&unk_141BCB478,
          (__int64)&off_141BD0878);
      v8 = v48;
      v9 = v49;
      LODWORD(v58[0]) = *(_DWORD *)((char *)&v49 + 1);
      *(_DWORD *)((char *)v58 + 3) = DWORD1(v49);
      v10 = Address;
      if ( !(_BYTE)v64 && 2 * *v6 && !sub_141AD7740() )
        v10[1] = 1;
      v11 = *v10;
      *v10 = 0;
      if ( v11 == 2 )
        WakeByAddressSingle(v10);
      v12 = v58[0];
      *(_DWORD *)(a1 + 28) = *(_DWORD *)((char *)v58 + 3);
      *(_DWORD *)(a1 + 25) = v12;
      *(_OWORD *)(a1 + 8) = v8;
      *(_BYTE *)(a1 + 24) = v9;
      *(_QWORD *)a1 = 1;
      goto LABEL_18;
    }
  }
  v14 = a3 + 8;
  v15 = (void *)v61[1];
  sub_140C97210(&v48, v14, v15, v61[2]);
  if ( (_DWORD)v48 != -1 )
  {
    v47 = v53;
    v46 = v52;
    v45 = v51;
    v44 = v50;
    v43 = v49;
    v42 = v48;
    v54 = 0;
    v55 = 1;
    v56 = 0;
    v58[2] = 1610612768;
    v58[0] = (__int64)&v54;
    v58[1] = (__int64)&off_141BCEA90;
    if ( sub_140F52790(&v42, v58) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/library/alloc\\src\\string.rs",
        55,
        (__int64)&v65,
        (__int64)&unk_141BCB478,
        (__int64)&off_141BD0878);
    v16 = v54;
    v17 = v55;
    v18 = v56;
    sub_140737420((__int64)&v48);
    *(_QWORD *)(a1 + 8) = v16;
    *(_QWORD *)(a1 + 16) = v17;
    *(_QWORD *)(a1 + 24) = v18;
    *(_QWORD *)a1 = 1;
    v19 = Address;
    if ( !(_BYTE)v64 && 2 * *v6 && !sub_141AD7740() )
      v19[1] = 1;
    v20 = *v19;
    *v19 = 0;
    if ( v20 == 2 )
      WakeByAddressSingle(v19);
    goto LABEL_18;
  }
  v24 = *((_QWORD *)&v48 + 1);
  v25 = *((_QWORD *)&v49 + 1);
  v60 = (void *)v49;
  v26 = Address;
  if ( !(_BYTE)v64 && 2 * *v6 && !sub_141AD7740() )
    v26[1] = 1;
  v27 = *v26;
  *v26 = 0;
  if ( v27 == 2 )
    WakeByAddressSingle(v26);
  Address = (char *)v24;
  v28 = (signed __int8 *)sub_140021780((_QWORD *)(*(_QWORD *)(*(_QWORD *)(v59 + 136) + 5016LL) + 16LL));
  v29 = v28;
  if ( !v28 )
  {
    *(_QWORD *)&v48 = &unk_141BB7010;
    *((_QWORD *)&v48 + 1) = 76;
    *(_QWORD *)&v42 = &v48;
    *((_QWORD *)&v42 + 1) = sub_1401A7BB0;
    sub_141AD8940((__int64)&unk_141BBB018, (__int64)&v42, (__int64)&off_141BBB0A0);
  }
  if ( _InterlockedCompareExchange8(v28, 1, 0) )
    sub_141AD6A90(v28);
  if ( 2 * *v6 )
  {
    LOBYTE(v36) = !sub_141AD7740();
    v63 = v36;
    LOBYTE(v36) = v29[1];
    v64 = v29;
    if ( (_BYTE)v36 )
      goto LABEL_31;
  }
  else
  {
    v63 = 0;
    v30 = v29[1];
    v64 = v29;
    if ( v30 )
    {
LABEL_31:
      *(_QWORD *)&v48 = 0;
      *((_QWORD *)&v48 + 1) = 1;
      *(_QWORD *)&v49 = 0;
      *(_QWORD *)&v43 = 1610612768;
      *(_QWORD *)&v42 = &v48;
      *((_QWORD *)&v42 + 1) = &off_141BCEA90;
      if ( (unsigned __int8)sub_14184EC60(
                              (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[in"
                                       "ternal exception] blocking task ran twice.<本地路径>\\.cargo\\registr"
                                       "y\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                              41,
                              (__int64)&v42) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/library/alloc\\src\\string.rs",
          55,
          (__int64)&v65,
          (__int64)&unk_141BCB478,
          (__int64)&off_141BD0878);
      v31 = v48;
      v32 = v49;
      LODWORD(v58[0]) = *(_DWORD *)((char *)&v49 + 1);
      *(_DWORD *)((char *)v58 + 3) = DWORD1(v49);
      v33 = v64;
      if ( !(_BYTE)v63 && 2 * *v6 && !sub_141AD7740() )
        v33[1] = 1;
      v34 = *v33;
      *v33 = 0;
      if ( v34 == 2 )
        WakeByAddressSingle(v33);
      v35 = v58[0];
      *(_DWORD *)(a1 + 28) = *(_DWORD *)((char *)v58 + 3);
      *(_DWORD *)(a1 + 25) = v35;
      *(_OWORD *)(a1 + 8) = v31;
      *(_BYTE *)(a1 + 24) = v32;
      *(_QWORD *)a1 = 1;
      if ( Address )
        sub_140001660(v60, (__int64)Address, 1u);
LABEL_18:
      v21 = *v61;
      if ( *v61 )
      {
        v22 = (void *)v61[1];
LABEL_20:
        sub_140001660(v22, v21, 1u);
        goto LABEL_21;
      }
      goto LABEL_21;
    }
  }
  sub_140C95EE0(&v42, v29 + 8);
  v57 = *((void **)&v42 + 1);
  v37 = sub_140CCB690(*((_QWORD *)&v42 + 1), v43);
  v39 = v38;
  if ( !(_BYTE)v63 && 2 * *v6 && !sub_141AD7740() )
    v64[1] = 1;
  v40 = v64;
  v41 = *v64;
  *v64 = 0;
  if ( v41 == 2 )
    WakeByAddressSingle(v40);
  if ( (_QWORD)v42 )
    sub_140001660(v57, v42, 1u);
  sub_1407E1900(v37, v39);
  *(_QWORD *)(a1 + 8) = Address;
  *(_QWORD *)(a1 + 16) = v60;
  *(_QWORD *)(a1 + 24) = v25;
  *(_QWORD *)a1 = 0;
  v21 = *v61;
  if ( *v61 )
  {
    v22 = v15;
    goto LABEL_20;
  }
LABEL_21:
  sub_140735EB0(v59);
  return a1;
}

