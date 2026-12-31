/* command: confirm_pending_auto_switch_and_restart_codex
platform: windows-x64
va: 0x1400475c0
matched_function: sub_1400475C0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 confirm_pending_auto_switch_and_restart_codex]
// 命令: confirm_pending_auto_switch_and_restart_codex | 模块: system-run-platform | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"business_arguments":[],"injected":["app handle"],"validation":"managed mutation/settings state required; acquire mutation gate, settings guard and .account-transition.lock before confirming pending switch; pending target is taken from stored state, not arbitrary IPC account key"}
// 返回 DTO: {"envelope":{"schemaVersion":"u32; non-null; constructors use 1","success":"bool; non-null","code":"String; non-null","message":"String; non-null","warnings":"Vec<String>; non-null","data":"per-command type; non-null on successful business result"},"data":{"previousAccountKey":"Option<String>; null","activeAccountKey":"String","activeAccount":"AccountView","authUpdated":"bool","registryUpdated":"bool"},"definitions":{"AccountView":{"accountKey":"String","email":"String","alias":"String","accountName":"Option<String>; null","workspaceName":"Option<String>; null","profileName":"Option<String>; null","plan":"enum String; 0x140EA8820","planSource":"Option<enum String>; null","planObservedAt":"Option<i64>; null","authMode":"enum String: chatgpt | apikey | session","hasActiveSubscription":"Option<bool>; null","subscriptionExpiresAt":"Option<i64>; null","subscrip
//   tionWillRenew":"Option<bool>; null","subscriptionStatus":"enum String: active | inactive | unknown | stale","subscriptionSource":"Option<enum String>; null","subscriptionObservedAt":"Option<i64>; null","isActive":"bool","createdAt":"i64","lastUsedAt":"Option<i64>; null","lastUsageAt":"Option<i64>; null","usageSource":"enum String; 0x140DAC390","primaryWindow":"Option<UsageWindow>; null","secondaryWindow":"Option<UsageWindow>; null","availableResetCredits":"Option<i32>; null","tokenStatus":"Option<TokenStatus>; omitted when None"},"UsageWindow":{"usedPercent":"f64; JSON null for nonfinite","remainingPercent":"u32","windowMinutes":"Option<i32>; null","resetsAt":"Option<i64>; null"},"TokenStatus":{"code":"enum String","credentialGeneration":"Option<String>; omitted when None","accessTokenExpiresAt":"Option<i64>; omitted when None"}},"serialization_eas":["0x140f53970","
//   0x140eaa970","0x140eaf510","0x140eb1510","0x140eafe50"]}
// 关键错误路径: {"envelope":"Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result","argument":"invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic","serialization":"serializer Result error is formatted and sent as reject string via 0x140344ef0","business":["mutation gate unavailable: formatted operation error","settings mutex poison/read or .account-transition.lock acquisition error: reject string","pending-switch resolution/snapshot or auth/registry update failures: formatted app error","rollback capture/restart/restore failures are separately formatted; SWITCH_ROLLBACK_CAPTURE_FAILED is explicit diagnostic branch","blocking task join failure formats JoinError; Pending is not Err"],"transaction":"capture rollback state, stop/confirm/update/restart; failed execution can invoke auth/regis
//   try restoration before error return"}
// 副作用（破坏性操作标 ⚠）: ["⚠ stop/restart native Codex/ChatGPT process","⚠ update active auth and registry state for pending account","⚠ rollback restores captured state when confirmation/restart fails; release transition/mutation guards on completion","emit account_switch diagnostic events; final response reports authUpdated and registryUpdated"]
// 业务终点: 0x1409beda0 submits confirmation worker → 0x1400475c0 enforces mutation/transition gates and switch/rollback/restart → successful AccountView + flags serialized
__int64 __fastcall sub_1400475C0()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rdi
  __int64 v3; // rsi
  int v4; // edx
  __int64 v5; // rbx
  _QWORD *v6; // rax
  __int128 v7; // xmm6
  __int8 v8; // bl
  _QWORD *v9; // rcx
  signed __int8 *v10; // rax
  signed __int8 *v11; // r15
  __int64 *v12; // r15
  __int128 v13; // kr00_16
  __int8 v14; // r14
  PVOID v15; // rcx
  __int64 v16; // rax
  __int32 v17; // eax
  int v18; // eax
  PVOID v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r13
  void *v22; // r15
  char v23; // al
  __m128i v24; // kr10_16
  __int64 v25; // r14
  __int64 v26; // rax
  unsigned int v27; // edx
  __int64 v28; // rdi
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rax
  unsigned int v32; // edx
  _OWORD *v33; // rcx
  int v34; // r8d
  __int128 v35; // rax
  int v36; // eax
  __int128 v37; // kr50_16
  __int64 v38; // rax
  __int64 v39; // rax
  __m128i v41[32]; // [rsp+38h] [rbp-48h] BYREF
  __m256i v42; // [rsp+240h] [rbp+1C0h] BYREF
  __int128 v43; // [rsp+260h] [rbp+1E0h]
  __int128 v44; // [rsp+270h] [rbp+1F0h]
  __int128 v45; // [rsp+280h] [rbp+200h]
  __int128 v46; // [rsp+290h] [rbp+210h]
  __int64 v47; // [rsp+348h] [rbp+2C8h]
  __int64 v48; // [rsp+350h] [rbp+2D0h]
  unsigned __int128 v49; // [rsp+620h] [rbp+5A0h] BYREF
  __int64 v50; // [rsp+630h] [rbp+5B0h]
  __int128 v51; // [rsp+720h] [rbp+6A0h]
  __int64 v52; // [rsp+730h] [rbp+6B0h]
  __m512i v53; // [rsp+738h] [rbp+6B8h] BYREF
  __int128 v54; // [rsp+778h] [rbp+6F8h]
  __int128 v55; // [rsp+788h] [rbp+708h]
  _BYTE v56[8]; // [rsp+8B8h] [rbp+838h] BYREF
  __int128 v57; // [rsp+8C0h] [rbp+840h]
  __int64 v58; // [rsp+8D0h] [rbp+850h]
  __int64 v59; // [rsp+8D8h] [rbp+858h]
  __int64 v60; // [rsp+8E0h] [rbp+860h]
  char v61; // [rsp+8E8h] [rbp+868h] BYREF
  char v62; // [rsp+8E9h] [rbp+869h] BYREF
  _BYTE v63[32]; // [rsp+920h] [rbp+8A0h] BYREF
  __m512i v64; // [rsp+940h] [rbp+8C0h] BYREF
  __int128 v65; // [rsp+980h] [rbp+900h]
  __int128 v66; // [rsp+990h] [rbp+910h]
  __int64 v67[2]; // [rsp+B48h] [rbp+AC8h] BYREF
  __int64 v68; // [rsp+B58h] [rbp+AD8h]
  __m256i v69; // [rsp+B60h] [rbp+AE0h]
  __int128 v70; // [rsp+B80h] [rbp+B00h]
  __int64 v71; // [rsp+B90h] [rbp+B10h]
  __int128 v72; // [rsp+B98h] [rbp+B18h] BYREF
  __int64 v73; // [rsp+BA8h] [rbp+B28h]
  _BYTE v74[80]; // [rsp+BB0h] [rbp+B30h] BYREF
  __int128 v75; // [rsp+C00h] [rbp+B80h]
  __m256i v76; // [rsp+DC0h] [rbp+D40h]
  __int128 v77; // [rsp+DE0h] [rbp+D60h]
  __int64 v78; // [rsp+DF0h] [rbp+D70h]
  __m512i *v79; // [rsp+E00h] [rbp+D80h] BYREF
  char (__fastcall *v80)(_QWORD *, __int64 *); // [rsp+E08h] [rbp+D88h]
  __int128 v81; // [rsp+E10h] [rbp+D90h] BYREF
  __int64 v82; // [rsp+E20h] [rbp+DA0h]
  int v83[4]; // [rsp+E30h] [rbp+DB0h] BYREF
  unsigned __int64 v84; // [rsp+E40h] [rbp+DC0h] BYREF
  int v85; // [rsp+E48h] [rbp+DC8h]
  _BYTE v86[24]; // [rsp+E50h] [rbp+DD0h] BYREF
  int *v87; // [rsp+E68h] [rbp+DE8h]
  int v88[4]; // [rsp+E70h] [rbp+DF0h] BYREF
  __int64 v89; // [rsp+E80h] [rbp+E00h]
  HANDLE hObject; // [rsp+E90h] [rbp+E10h] BYREF
  __int64 v91; // [rsp+E98h] [rbp+E18h]
  _BYTE Address[14]; // [rsp+EA0h] [rbp+E20h]
  char v93; // [rsp+EAEh] [rbp+E2Eh]
  char v94; // [rsp+EAFh] [rbp+E2Fh]
  PVOID v95; // [rsp+EB0h] [rbp+E30h]
  char v96; // [rsp+EB9h] [rbp+E39h]
  char v97; // [rsp+EBAh] [rbp+E3Ah] BYREF
  char v98; // [rsp+EBBh] [rbp+E3Bh]
  char v99; // [rsp+EBCh] [rbp+E3Ch]
  char v100; // [rsp+EBDh] [rbp+E3Dh]
  char v101; // [rsp+EBEh] [rbp+E3Eh]
  char v102; // [rsp+EBFh] [rbp+E3Fh]
  char v103; // [rsp+EC0h] [rbp+E40h]
  char v104; // [rsp+EC1h] [rbp+E41h]
  char v105; // [rsp+EC2h] [rbp+E42h]
  char v106; // [rsp+EC3h] [rbp+E43h]
  char v107; // [rsp+EC4h] [rbp+E44h]
  char v108; // [rsp+EC5h] [rbp+E45h]
  char v109; // [rsp+EC6h] [rbp+E46h]
  char v110; // [rsp+EC7h] [rbp+E47h]
  __int64 v111; // [rsp+EC8h] [rbp+E48h]

  v111 = -2;
  v2 = v0;
  v3 = v1;
  v64.m512i_i64[0] = (__int64)&unk_141ADD779;
  v64.m512i_i64[1] = 4;
  sub_1416F8A00(v83);
  v84 = sub_141810610();
  v85 = v4;
  *(_QWORD *)v74 = &v64;
  *(_QWORD *)&v74[8] = sub_1401A7BB0;
  sub_14183E520((__int64)&v42, byte_141B8B6F8, (unsigned __int64)v74);
  sub_140024020(v83, &unk_141AE3E4A, 7, &v42);
  v5 = *(_QWORD *)(v2 + 136);
  v6 = (_QWORD *)sub_1400227B0((signed __int8 *)(*(_QWORD *)(v5 + 5016) + 16LL));
  if ( !v6 )
  {
    *(_QWORD *)v74 = "codexmate_lib::core::relay::codex_mutation::CodexMutationGatecodexmate_lib::core::relay::manager::RelayManager";
    *(_QWORD *)&v74[8] = 61;
    v42.m256i_i64[0] = (__int64)v74;
    v42.m256i_i64[1] = (__int64)sub_1401A7BB0;
    sub_141AD8940((__int64)&unk_141BBB018, (__int64)&v42, (__int64)&off_141BBB0A0);
  }
  sub_140344280((__int64)v74, v6, (__int64)&unk_141ADD77D, 57);
  if ( *(_DWORD *)v74 != -1 )
  {
    v46 = v75;
    v45 = *(_OWORD *)&v74[64];
    v44 = *(_OWORD *)&v74[48];
    v43 = *(_OWORD *)&v74[32];
    v42 = *(__m256i *)v74;
    v53.m512i_i64[0] = 0;
    *(_OWORD *)&v53.m512i_u64[1] = 1u;
    v64.m512i_i64[2] = 1610612768;
    v64.m512i_i64[0] = (__int64)&v53;
    v64.m512i_i64[1] = (__int64)&off_141B8D8A8;
    if ( sub_140F52790(&v42, v64.m512i_i64) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v97,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v7 = *(_OWORD *)v53.m512i_i8;
    v8 = v53.m512i_i8[16];
    *(_DWORD *)(v3 + 25) = *(__int32 *)((char *)&v53.m512i_i32[4] + 1);
    *(_DWORD *)(v3 + 28) = v53.m512i_i32[5];
    sub_140040080();
    *(_OWORD *)(v3 + 8) = v7;
    *(_BYTE *)(v3 + 24) = v8;
    *(_QWORD *)v3 = 2;
    return v3;
  }
  *(_QWORD *)Address = *(_QWORD *)&v74[8];
  v104 = v74[16];
  v9 = (_QWORD *)(*(_QWORD *)(v5 + 5016) + 16LL);
  v110 = 1;
  v10 = (signed __int8 *)sub_140021780(v9);
  if ( !v10 )
  {
    v64.m512i_i64[0] = (__int64)&unk_141BB7010;
    v64.m512i_i64[1] = 76;
    *(_QWORD *)v74 = &v64;
    *(_QWORD *)&v74[8] = sub_1401A7BB0;
    v110 = 1;
    sub_141AD8940((__int64)&unk_141BBB018, (__int64)v74, (__int64)&off_141BBB0A0);
  }
  v11 = v10;
  if ( _InterlockedCompareExchange8(v10, 1, 0) )
  {
    v110 = 1;
    sub_141AD6A90(v10);
  }
  v95 = v11;
  v12 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    v110 = 1;
    LOBYTE(v18) = !sub_141AD7740();
    LODWORD(v91) = v18;
    if ( *((_BYTE *)v95 + 1) )
      goto LABEL_10;
  }
  else
  {
    LODWORD(v91) = 0;
    if ( *((_BYTE *)v95 + 1) )
    {
LABEL_10:
      v64.m512i_i64[0] = 0;
      *(_OWORD *)&v64.m512i_u64[1] = 1u;
      *(_QWORD *)&v74[16] = 1610612768;
      *(_QWORD *)v74 = &v64;
      *(_QWORD *)&v74[8] = &off_141B8D8A8;
      if ( (unsigned __int8)sub_14184EC60(
                              (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[in"
                                       "ternal exception] blocking task ran twice.<本地路径>\\.cargo\\registr"
                                       "y\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                              41,
                              (__int64)v74) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcd"
                   "f/library/alloc\\src\\string.rs",
          55,
          (__int64)&v97,
          (__int64)&unk_141B8AF00,
          (__int64)&off_141B8D960);
      v13 = *(_OWORD *)v64.m512i_i8;
      v14 = v64.m512i_i8[16];
      v53.m512i_i32[0] = *(__int32 *)((char *)&v64.m512i_i32[4] + 1);
      *(__int32 *)((char *)v53.m512i_i32 + 3) = v64.m512i_i32[5];
      if ( !(_BYTE)v91 )
      {
        if ( 2 * *v12 )
        {
          v110 = 1;
          if ( !sub_141AD7740() )
            *((_BYTE *)v95 + 1) = 1;
        }
      }
      v15 = v95;
      v16 = *(unsigned __int8 *)v95;
      *(_BYTE *)v95 = 0;
      if ( (_BYTE)v16 == 2 )
      {
        v110 = 1;
        WakeByAddressSingle(v15);
      }
      v17 = v53.m512i_i32[0];
      *(_DWORD *)(v3 + 28) = *(__int32 *)((char *)v53.m512i_i32 + 3);
      *(_DWORD *)(v3 + 25) = v17;
      *(_OWORD *)(v3 + 8) = v13;
      *(_BYTE *)(v3 + 24) = v14;
      *(_QWORD *)v3 = 2;
LABEL_65:
      if ( !v104 && 2 * *v12 && !sub_141AD7740() )
        *(_BYTE *)(*(_QWORD *)Address + 1LL) = 1;
      v39 = (unsigned __int8)**(_BYTE **)Address;
      **(_BYTE **)Address = 0;
      if ( (_BYTE)v39 == 2 )
        WakeByAddressSingle(*(PVOID *)Address);
      return v3;
    }
  }
  sub_1401A35C0();
  if ( !(_BYTE)v91 )
  {
    if ( 2 * *v12 )
    {
      v110 = 1;
      if ( !sub_141AD7740() )
        *((_BYTE *)v95 + 1) = 1;
    }
  }
  v19 = v95;
  v20 = *(unsigned __int8 *)v95;
  *(_BYTE *)v95 = 0;
  if ( (_BYTE)v20 == 2 )
  {
    v110 = 1;
    WakeByAddressSingle(v19);
  }
  v106 = 1;
  sub_1418135A0(&v53, v47, v48, (__int64)".account-transition.lockaccount transition\\...", 24);
  v95 = (PVOID)v53.m512i_i64[1];
  sub_140337A50((__int64)v74, v53.m512i_i32[2], v53.m512i_i32[4], (__int64)"account transition\\...", 18);
  v21 = *(_QWORD *)v74;
  if ( *(_QWORD *)v74 != -1 )
  {
    v65 = v75;
    v64 = *(__m512i *)&v74[16];
  }
  v22 = *(void **)&v74[8];
  if ( v53.m512i_i64[0] )
    sub_140001660(v95, v53.m512i_i64[0], 1u);
  if ( (_DWORD)v21 != -1 )
  {
    *(_QWORD *)v74 = v21;
    *(_QWORD *)&v74[8] = v22;
    *(__m512i *)&v74[16] = v64;
    v75 = v65;
    *(_QWORD *)&v49 = 0;
    *((_QWORD *)&v49 + 1) = 1;
    v50 = 0;
    v53.m512i_i64[2] = 1610612768;
    v53.m512i_i64[0] = (__int64)&v49;
    v53.m512i_i64[1] = (__int64)&off_141B8D8A8;
    v23 = sub_140F52790(v74, v53.m512i_i64);
    v12 = off_14245D210;
    if ( v23 )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v97,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v24 = (__m128i)v49;
    v25 = v50;
    v106 = 1;
    sub_140040080();
    *(__m128i *)(v3 + 8) = v24;
    *(_QWORD *)(v3 + 24) = v25;
    *(_QWORD *)v3 = 2;
    sub_140040490();
    goto LABEL_65;
  }
  hObject = v22;
  v105 = 1;
  v26 = sub_141810760((__int64 *)&v84);
  v49 = 0x3E8 * (unsigned __int128)(unsigned __int64)v26 + v27 / 0xF4240uLL;
  v53.m512i_i64[0] = (__int64)&unk_141ADD386;
  v53.m512i_i64[1] = 14;
  *(_QWORD *)v74 = v83;
  *(_QWORD *)&v74[8] = sub_1416F9B80;
  *(_QWORD *)&v74[16] = &v49;
  *(_QWORD *)&v74[24] = sub_14184AFA0;
  *(_QWORD *)&v74[32] = &v53;
  *(_QWORD *)&v74[40] = sub_1401A7BB0;
  v105 = 1;
  sub_14183E520((__int64)&v64, byte_141ADD1D8, (unsigned __int64)v74);
  v105 = 1;
  sub_140768740((__int64)"account_switch", 14, (__int64)&unk_141ADD7E4, 21, v64.m512i_i64);
  v105 = 1;
  sub_140ECEC70((__int64)&v64, 5, 0, 0, 0);
  if ( v64.m512i_i32[0] == -1 )
  {
    v78 = v64.m512i_i64[7];
    v77 = *(_OWORD *)&v64.m512i_u64[5];
    v76 = *(__m256i *)&v64.m512i_u64[1];
    v103 = 1;
    v102 = 1;
    v31 = sub_141810760((__int64 *)&v84);
    v49 = 0x3E8 * (unsigned __int128)(unsigned __int64)v31 + v32 / 0xF4240uLL;
    v53.m512i_i64[0] = (__int64)&unk_141ADD807;
    v53.m512i_i64[1] = 12;
    *(_QWORD *)v74 = v83;
    *(_QWORD *)&v74[8] = sub_1416F9B80;
    *(_QWORD *)&v74[16] = &v49;
    *(_QWORD *)&v74[24] = sub_14184AFA0;
    *(_QWORD *)&v74[32] = &v53;
    *(_QWORD *)&v74[40] = sub_1401A7BB0;
    v103 = 1;
    v102 = 1;
    sub_14183E520((__int64)&v64, byte_141ADD1D8, (unsigned __int64)v74);
    v103 = 1;
    v102 = 1;
    sub_140768740((__int64)"account_switch", 14, (__int64)&unk_141ADD7F9, 14, v64.m512i_i64);
    v103 = 1;
    v102 = 1;
    sub_140179610();
    if ( *(_QWORD *)v74 == -1 )
    {
      v82 = *(_QWORD *)&v74[24];
      v81 = *(_OWORD *)&v74[8];
      v96 = 1;
      v95 = (PVOID)sub_1401653E0();
      v64.m512i_i64[0] = (__int64)&v81;
      v64.m512i_i64[1] = (__int64)sub_1400015F0;
      sub_14183E520((__int64)&v72, byte_141ADD845, (unsigned __int64)&v64);
      v12 = off_14245D210;
      v33 = v95;
      *((_QWORD *)v95 + 2) = v73;
      *v33 = v72;
      *(_QWORD *)v88 = 1;
      *(_QWORD *)&v88[2] = v33;
      v89 = 1;
      v64.m512i_i64[6] = v78;
      *(_OWORD *)&v64.m512i_u64[4] = v77;
      *(__m256i *)v64.m512i_i8 = v76;
      sub_140ECF6A0((__int64)&v53, v64.m512i_i64);
      if ( v53.m512i_i32[0] == -1 )
      {
        sub_140F10650((__int64)&v53);
        if ( v53.m512i_i32[0] != -1 )
        {
          v66 = v55;
          v65 = v54;
          v64 = v53;
          v79 = &v64;
          v80 = sub_140F52790;
          sub_14183E520((__int64)v86, byte_141ADD609, (unsigned __int64)&v79);
          sub_140164EE0();
          sub_140040080();
        }
      }
      else
      {
        v66 = v55;
        v65 = v54;
        v64 = v53;
        v79 = &v64;
        v80 = sub_140F52790;
        sub_14183E520((__int64)v86, byte_141ADD868, (unsigned __int64)&v79);
        sub_140164EE0();
        sub_140040080();
      }
      sub_140024170(
        (unsigned int)v83,
        (unsigned int)&unk_141ADD770,
        6,
        (unsigned int)"code=SWITCH_ROLLBACK_CAPTURE_FAILEDquiet_acquire_failedfailed to spawn thread/rustc/20ddd01716a87c"
                      "0fcf06ae4752d85a4abc15bcdf/library/std\\src\\thread\\functions.rs",
        35);
      sub_14031BA10(&v64, *(__int64 *)&v88[2], v89, (const __m128i *)&unk_141ADD776, 3u);
      *(_QWORD *)(v3 + 24) = v64.m512i_i64[2];
      *(_OWORD *)(v3 + 8) = *(_OWORD *)v64.m512i_i8;
      *(_QWORD *)v3 = 2;
      v36 = sub_140029620((__int64 *)v88);
      if ( (_QWORD)v81 )
        v36 = sub_140001660(*((void **)&v81 + 1), v81, 1u);
      LOBYTE(v36) = 1;
      LODWORD(v95) = v36;
    }
    else
    {
      sub_141A86D50((__m128i *)&v49, (const __m128i *)v74, 0x118u);
      v101 = 1;
      v100 = 1;
      sub_140140290();
      if ( v41[0].m128i_i32[0] == 2 )
      {
        *(_QWORD *)&v74[48] = v78;
        *(_OWORD *)&v74[32] = v77;
        *(__m256i *)v74 = v76;
        v101 = 1;
        v100 = 0;
        sub_1401743F0((int)v86, (int)v83, (int)&v49, (int)v74, (__int64)&v41[0].m128i_i64[1]);
        v93 = 1;
        sub_1400307F0(*(_BYTE **)Address, v104);
        *(_QWORD *)&v74[16] = *(_QWORD *)&v86[16];
        *(_OWORD *)v74 = *(_OWORD *)v86;
        v93 = 0;
        sub_14017B8A0();
        *(_QWORD *)(v3 + 24) = v64.m512i_i64[2];
        *(_OWORD *)(v3 + 8) = *(_OWORD *)v64.m512i_i8;
        *(_QWORD *)v3 = 2;
        v12 = off_14245D210;
      }
      else
      {
        sub_141A86D50((__m128i *)&v53, v41, 0x208u);
        v109 = 1;
        v108 = 1;
        v107 = 1;
        sub_14183E980((unsigned __int64 *)v74, (__int64)v56);
        v64.m512i_i64[2] = *(_QWORD *)&v74[16];
        *(_OWORD *)v64.m512i_i8 = *(_OWORD *)v74;
        if ( (_QWORD)v51 != -1 && (_QWORD)v51 )
          sub_140001660(*((void **)&v51 + 1), v51, 1u);
        v52 = v64.m512i_i64[2];
        v51 = *(_OWORD *)v64.m512i_i8;
        *(_QWORD *)v74 = &v61;
        *(_QWORD *)&v74[8] = sub_14184E820;
        *(_QWORD *)&v74[16] = &v62;
        *(_QWORD *)&v74[24] = sub_14184E820;
        v109 = 1;
        v108 = 1;
        v107 = 1;
        sub_14183E520((__int64)&v81, byte_141ADD813, (unsigned __int64)v74);
        v109 = 1;
        v108 = 1;
        v107 = 1;
        sub_140024020(v83, &unk_141ADD837, 14, &v81);
        if ( v58 == -1 )
          v34 = 0;
        else
          v34 = v59;
        v109 = 1;
        v108 = 1;
        v107 = 1;
        sub_140CD9B60((unsigned int)&v64, (unsigned int)&v42, v34, v60, v57, *((__int64 *)&v57 + 1));
        *(_QWORD *)v74 = v64.m512i_i64[1];
        *(_QWORD *)&v74[8] = v64.m512i_i64[1];
        *(_QWORD *)&v74[16] = v64.m512i_i64[0];
        *(_QWORD *)&v74[24] = v64.m512i_i64[1] + 48 * v64.m512i_i64[2];
        v109 = 1;
        v108 = 1;
        v107 = 1;
        sub_1403E07E0(v63, v74);
        *(_QWORD *)v86 = v2;
        *(_OWORD *)&v86[8] = v57;
        v87 = v83;
        *(_QWORD *)&v74[48] = v78;
        *(_OWORD *)&v74[32] = v77;
        *(__m256i *)v74 = v76;
        v109 = 1;
        v108 = 1;
        v107 = 0;
        sub_140045C60();
        if ( v67[0] == -1 )
        {
          v37 = *(_OWORD *)&v69.m256i_u64[1];
          *(_QWORD *)v74 = v68;
          *(_QWORD *)&v74[16] = v67[1];
          *(_QWORD *)&v74[8] = v68;
          *(_QWORD *)&v74[24] = v68 + 48 * v69.m256i_i64[0];
          v109 = 1;
          v108 = 1;
          v107 = 0;
          sub_1403E07E0(v63, v74);
          if ( *((_QWORD *)&v37 + 1) == 7 && !(*(_DWORD *)v37 ^ 0x63637573 | *(_DWORD *)(v37 + 3) ^ 0x73736563) )
          {
            v109 = 1;
            v108 = 1;
            v107 = 0;
            sub_14035E140(v63);
          }
          v109 = 0;
          v108 = 1;
          v107 = 0;
          sub_1400307F0(*(_BYTE **)Address, v104);
          sub_141A86D50((__m128i *)v74, (const __m128i *)&v53, 0x208u);
          v109 = 0;
          v108 = 0;
          v107 = 0;
          sub_140178AD0((__int128 *)v64.m512i_i8);
          sub_141A86D50((__m128i *)v3, (const __m128i *)&v64, 0x208u);
          sub_1400402F0();
          v106 = 0;
          sub_14003F6F0();
          sub_140040490();
          return v3;
        }
        v95 = (PVOID)v67[0];
        v91 = v67[1];
        if ( BYTE2(v71) == 2 )
        {
          *(_QWORD *)&v35 = sub_140174130();
          *(_OWORD *)v64.m512i_i8 = v35;
          *(_QWORD *)v74 = &v64;
          *(_QWORD *)&v74[8] = sub_1401A7BB0;
          v99 = 1;
          v98 = 1;
          sub_14183E520((__int64)&v72, byte_141ADD5D7, (unsigned __int64)v74);
          v12 = off_14245D210;
          v99 = 1;
          v98 = 1;
          sub_140024020(v83, &unk_141ADD770, 6, &v72);
          v89 = v68;
          *(_OWORD *)v88 = *(_OWORD *)v67;
        }
        else
        {
          *(_QWORD *)&v74[48] = v71;
          *(_OWORD *)&v74[32] = v70;
          *(__m256i *)v74 = v69;
          v99 = 1;
          v98 = 0;
          sub_1401743F0((int)v88, (int)v83, (int)&v49, (int)v74, (__int64)v67);
          v12 = off_14245D210;
        }
        v94 = 1;
        sub_1400307F0(*(_BYTE **)Address, v104);
        *(_QWORD *)&v74[16] = v89;
        *(_OWORD *)v74 = *(_OWORD *)v88;
        v94 = 0;
        sub_14017B8A0();
        *(_QWORD *)(v3 + 24) = v64.m512i_i64[2];
        *(_OWORD *)(v3 + 8) = *(_OWORD *)v64.m512i_i8;
        *(_QWORD *)v3 = 2;
        sub_14002FF30((__int64)&v53);
      }
      sub_1400402F0();
      LODWORD(v95) = 0;
    }
  }
  else
  {
    v75 = v66;
    *(_OWORD *)&v74[64] = v65;
    *(_OWORD *)&v74[48] = *(_OWORD *)&v64.m512i_u64[6];
    *(_OWORD *)&v74[32] = *(_OWORD *)&v64.m512i_u64[4];
    *(__m256i *)v74 = *(__m256i *)v64.m512i_i8;
    *(_QWORD *)&v49 = 0;
    *((_QWORD *)&v49 + 1) = 1;
    v50 = 0;
    v53.m512i_i64[2] = 1610612768;
    v53.m512i_i64[0] = (__int64)&v49;
    v53.m512i_i64[1] = (__int64)&off_141B8D8A8;
    if ( sub_140F52790(v74, v53.m512i_i64) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v97,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v95 = (PVOID)v49;
    v28 = v50;
    v91 = *((_QWORD *)&v49 + 1);
    *(_QWORD *)v86 = sub_140174130();
    *(_QWORD *)&v86[8] = v29;
    *(_QWORD *)&v49 = v86;
    *((_QWORD *)&v49 + 1) = sub_1401A7BB0;
    sub_14183E520((__int64)&v53, byte_141ADD5D7, (unsigned __int64)&v49);
    sub_140024020(
      v83,
      "quiet_acquire_failedfailed to spawn thread/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/library/std\\src\\thread\\functions.rs",
      20,
      &v53);
    *(_QWORD *)(v3 + 8) = v95;
    *(_QWORD *)(v3 + 16) = v91;
    *(_QWORD *)(v3 + 24) = v28;
    *(_QWORD *)v3 = 2;
    v105 = 1;
    v30 = sub_140040080();
    LOBYTE(v30) = 1;
    LODWORD(v95) = v30;
    v12 = off_14245D210;
  }
  v38 = sub_1415A57F0(&hObject);
  if ( v38 && (unsigned int)(v38 & 3) - 2 >= 2 && (v38 & 3) != 0 )
  {
    *(_QWORD *)&v74[8] = v38 - 1;
    v74[0] = 3;
    sub_14184E560((__int64)&v74[8]);
  }
  CloseHandle(hObject);
  sub_140040490();
  if ( (_BYTE)v95 )
    goto LABEL_65;
  return v3;
}

