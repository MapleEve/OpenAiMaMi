/* command: switch_account_and_restart_codex
platform: windows-x64
va: 0x14017bb50
matched_function: sub_14017BB50
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 switch_account_and_restart_codex]
// 命令: switch_account_and_restart_codex | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"wire_arguments":{"accountKey":{"type":"string","required":true,"nullable":false}},"validation":"0x140e71a80 rejects missing/null/non-string; target snapshot and active identity/location revalidated under settings/mutation/transition ownership before commit; process-fence or rollback-capture failure prevents committing new state"}
// 返回 DTO: {"transport":"Tauri invoke resolves JSON on success and rejects a string for request, business or serialization errors","encoder":"0x140f53970","fields":{"schemaVersion":{"type":"integer(i32)=1","nullable":false,"optional":false},"success":{"type":"boolean=true","nullable":false,"optional":false},"code":{"type":"string=\"ok\"","nullable":false,"optional":false},"message":{"type":"string=\"Success\"","nullable":false,"optional":false},"warnings":{"type":"Warning[]","nullable":false,"optional":false},"data":{"type":"command-specific object","nullable":false,"optional":false}},"data":{"type":"object","nullable":false,"fields":{"previousAccountKey":{"type":"string|null","nullable":true,"optional":false},"activeAccountKey":{"type":"string","nullable":false,"optional":false},"activeAccount":{"type":"AccountSummary","nullable":false,"optional":false},"authUpdated
//   ":{"type":"boolean","nullable":false,"optional":false},"registryUpdated":{"type":"boolean","nullable":false,"optional":false}}},"definitions":{"Warning":{"serializer":"0x140eb13f0","fields":{"code":{"type":"string","nullable":false,"optional":false},"message":{"type":"string","nullable":false,"optional":false}}},"AccountSummary":{"serializer":"0x140eaf510","fields":{"accountKey":{"type":"string","nullable":false,"optional":false},"email":{"type":"string","nullable":false,"optional":false},"alias":{"type":"string","nullable":false,"optional":false},"accountName":{"type":"string|null","nullable":true,"optional":false},"workspaceName":{"type":"string|null","nullable":true,"optional":false},"profileName":{"type":"string|null","nullable":true,"optional":false},"plan":{"type":"enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)","nullable":false,"o
//   ptional":false},"planSource":{"type":"enum(jwt,remote,usage)|null","nullable":true,"optional":false},"planObservedAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"authMode":{"type":"enum(chatgpt,apikey,session)","nullable":false,"optional":false},"hasActiveSubscription":{"type":"boolean|null","nullable":true,"optional":false},"subscriptionExpiresAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"subscriptionWillRenew":{"type":"boolean|null","nullable":true,"optional":false},"subscriptionStatus":{"type":"enum(active,inactive,unknown,stale)","nullable":false,"optional":false},"subscriptionSource":{"type":"enum(jwt,livePlan,remote)|null","nullable":true,"optional":false},"subscriptionObservedAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"isActive":{"type":"boolean","nullable":false,"optional":false},"createdAt":{"ty
//   pe":"integer(i64)","nullable":false,"optional":false},"lastUsedAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"lastUsageAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"usageSource":{"type":"enum(usage,api)","nullable":false,"optional":false},"primaryWindow":{"type":"Window|null","nullable":true,"optional":false},"secondaryWindow":{"type":"Window|null","nullable":true,"optional":false},"availableResetCredits":{"type":"integer(u32)|null","nullable":true,"optional":false},"tokenStatus":{"type":"TokenStatus","nullable":false,"optional":true}},"omission":"tokenStatus omitted when its niche discriminant is 2; remaining nullable fields are emitted as null."},"Window":{"serializer":"0x140eb1510","fields":{"usedPercent":{"type":"number(f64)","nullable":false,"optional":false},"remainingPercent":{"type":"integer(i32)","nullable":false,"op
//   tional":false},"windowMinutes":{"type":"integer(i32)|null","nullable":true,"optional":false},"resetsAt":{"type":"integer(i64)|null","nullable":true,"optional":false}}},"TokenStatus":{"serializer":"0x140eafe50","fields":{"kind":{"type":"enum(fresh,refreshed,noRefreshToken,refreshReused,refreshFailed)","nullable":false,"optional":false},"credentialGeneration":{"type":"string","nullable":false,"optional":true},"accessTokenExpiresAt":{"type":"integer(i64)","nullable":false,"optional":true}},"omission":"credentialGeneration is omitted for None; accessTokenExpiresAt is omitted for None; neither is emitted as null by this object serializer."}}}
// 关键错误路径: {"transport":"Tauri String rejection on request/business/JoinError/encoding failure; success envelope otherwise","branches":[{"condition":"missing/null/wrong accountKey or AppHandle/state","path":"0x140e71a80 / 0x1406ca800 reject before task"},{"condition":"mutation gate/lock/preflight or target account snapshot fails","path":"0x140344280 / 0x140337a50 / 0x140c8aee0 -> String rejection"},{"condition":"quiet process fence fails","code":"quiet_acquire_failed","path":"no commit"},{"condition":"rollback snapshot capture fails","code":"SWITCH_ROLLBACK_CAPTURE_FAILED","path":"stop before credential commit; fence release/relaunch errors aggregated"},{"condition":"account commit or restart fails after capture","path":"0x1401743f0 rollback, then rejection with aggregated primary and rollback/fence-release errors"},{"condition":"restart launch/verification f
//   ails","code":"CLIENT_RESTART_FAILED","path":"0x140045c60 -> rollback-aware error path"},{"condition":"rollback auth file still present when original absent","message":"auth.json still exists after rollback"},{"condition":"rollback auth generation mismatch","message":"Restored auth.json does not match the selected credential generation"},{"condition":"rollback active-account mismatch","message":"Registry active account does not match the rollback target"},{"condition":"JoinError or JSON serialization failure","path":"0x1409bf1d0 / 0x140f53970 -> String -> 0x140344ef0 rejection"}]}
// 副作用（破坏性操作标 ⚠）: ["⚠ Writes auth.json/account registry/active selection and may modify credential snapshot files; protected by mutation gate, settings mutex, .account-transition.lock, live-auth and account-domain locks","⚠ Stops/restarts Windows Codex/ChatGPT clients, including Microsoft Store launch path; prepares process fence and rollback capture before commit","⚠ On commit/restart failure restores captured auth and active account, verifies selected credential generation and active identity, records rollback_started/completed/failed, and releases process fence/locks","No process killed, restarted, or run in this analysis; no real auth file or credential was read"]
// 业务终点: Dispatcher poll -> blocking app closure -> preflight/fence/rollback capture -> credential commit -> client restart/verify -> success DTO; failure -> validated rollback and String rejection
__int64 __fastcall sub_14017BB50()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // r14
  __int64 v5; // rdi
  __int64 v6; // rsi
  int v7; // edx
  __int64 v8; // r15
  _QWORD *v9; // rax
  __int128 v10; // xmm6
  __int8 v11; // bl
  _QWORD *v12; // rcx
  signed __int8 *v13; // rax
  signed __int8 *v14; // r13
  __int64 *v15; // r12
  signed __int8 v16; // al
  __int128 v17; // kr00_16
  __int8 v18; // r14
  unsigned __int8 *v19; // r15
  __int64 v20; // rax
  __int32 v21; // eax
  int v22; // eax
  signed __int8 *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // r13
  void *v26; // r12
  __int64 v27; // rdi
  __int64 v28; // rbx
  __int64 v29; // r14
  _QWORD *v30; // rcx
  signed __int8 *v31; // rax
  signed __int8 *v32; // r13
  signed __int8 v33; // al
  __int128 v34; // kr10_16
  __int8 v35; // r14
  unsigned __int8 *v36; // r15
  __int64 v37; // rax
  __int64 v38; // rax
  int v39; // eax
  __int64 v40; // rdi
  __int128 v41; // rax
  PVOID v42; // rcx
  __int128 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  _OWORD *v47; // rcx
  int v48; // r8d
  __int128 v49; // rax
  __int128 v50; // kr30_16
  __m128i v51[32]; // [rsp+38h] [rbp-48h] BYREF
  __m256i v52; // [rsp+240h] [rbp+1C0h] BYREF
  __int128 v53; // [rsp+260h] [rbp+1E0h]
  __int128 v54; // [rsp+270h] [rbp+1F0h]
  __int128 v55; // [rsp+280h] [rbp+200h]
  __int128 v56; // [rsp+290h] [rbp+210h]
  __int64 v57; // [rsp+348h] [rbp+2C8h]
  __int64 v58; // [rsp+350h] [rbp+2D0h]
  _BYTE v59[24]; // [rsp+628h] [rbp+5A8h] BYREF
  __m512i v60; // [rsp+640h] [rbp+5C0h] BYREF
  __int128 v61; // [rsp+680h] [rbp+600h]
  __int128 v62; // [rsp+690h] [rbp+610h]
  char v63[8]; // [rsp+7C0h] [rbp+740h] BYREF
  __int128 v64; // [rsp+7C8h] [rbp+748h]
  __int64 v65; // [rsp+7D8h] [rbp+758h]
  __int64 v66; // [rsp+7E0h] [rbp+760h]
  __int64 v67; // [rsp+7E8h] [rbp+768h]
  char v68; // [rsp+7F0h] [rbp+770h] BYREF
  char v69; // [rsp+7F1h] [rbp+771h] BYREF
  _BYTE v70[32]; // [rsp+828h] [rbp+7A8h] BYREF
  int v71[4]; // [rsp+848h] [rbp+7C8h] BYREF
  __int64 v72; // [rsp+858h] [rbp+7D8h]
  __int128 v73; // [rsp+948h] [rbp+8C8h]
  __int64 v74; // [rsp+958h] [rbp+8D8h]
  __int64 v75[2]; // [rsp+960h] [rbp+8E0h] BYREF
  __int64 v76; // [rsp+970h] [rbp+8F0h]
  __m256i v77; // [rsp+978h] [rbp+8F8h]
  __int128 v78; // [rsp+998h] [rbp+918h]
  __int64 v79; // [rsp+9A8h] [rbp+928h]
  __m512i v80; // [rsp+9B0h] [rbp+930h] BYREF
  __int128 v81; // [rsp+9F0h] [rbp+970h]
  __int128 v82; // [rsp+A00h] [rbp+980h]
  _BYTE v83[80]; // [rsp+BC0h] [rbp+B40h] BYREF
  __int128 v84; // [rsp+C10h] [rbp+B90h]
  __int128 v85; // [rsp+DC8h] [rbp+D48h] BYREF
  __int64 v86; // [rsp+DD8h] [rbp+D58h]
  __m256i v87; // [rsp+DE0h] [rbp+D60h] BYREF
  __int128 v88; // [rsp+E00h] [rbp+D80h]
  __int64 v89; // [rsp+E10h] [rbp+D90h]
  __m512i *v90; // [rsp+E18h] [rbp+D98h] BYREF
  char (__fastcall *v91)(_QWORD *, __int64 *); // [rsp+E20h] [rbp+DA0h]
  __int64 v92; // [rsp+E28h] [rbp+DA8h]
  __int128 v93; // [rsp+E30h] [rbp+DB0h] BYREF
  __int64 v94; // [rsp+E40h] [rbp+DC0h]
  int v95[4]; // [rsp+E50h] [rbp+DD0h] BYREF
  unsigned __int64 v96; // [rsp+E60h] [rbp+DE0h]
  int v97; // [rsp+E68h] [rbp+DE8h]
  _BYTE v98[24]; // [rsp+E70h] [rbp+DF0h] BYREF
  int *v99; // [rsp+E88h] [rbp+E08h]
  int v100[4]; // [rsp+E90h] [rbp+E10h] BYREF
  __int64 v101; // [rsp+EA0h] [rbp+E20h]
  HANDLE hObject; // [rsp+EA8h] [rbp+E28h] BYREF
  PVOID v103; // [rsp+EB0h] [rbp+E30h]
  PVOID v104; // [rsp+EB8h] [rbp+E38h]
  signed __int8 *Address; // [rsp+EC0h] [rbp+E40h]
  __int64 v106; // [rsp+EC8h] [rbp+E48h]
  char v107; // [rsp+ED7h] [rbp+E57h]
  char v108; // [rsp+ED8h] [rbp+E58h]
  char v109; // [rsp+ED9h] [rbp+E59h]
  char v110; // [rsp+EDAh] [rbp+E5Ah]
  char v111; // [rsp+EDBh] [rbp+E5Bh]
  char v112; // [rsp+EDCh] [rbp+E5Ch] BYREF
  char v113; // [rsp+EDDh] [rbp+E5Dh]
  char v114; // [rsp+EDEh] [rbp+E5Eh]
  char v115; // [rsp+EDFh] [rbp+E5Fh]
  char v116; // [rsp+EE0h] [rbp+E60h]
  char v117; // [rsp+EE1h] [rbp+E61h]
  char v118; // [rsp+EE2h] [rbp+E62h]
  char v119; // [rsp+EE3h] [rbp+E63h]
  char v120; // [rsp+EE4h] [rbp+E64h]
  char v121; // [rsp+EE5h] [rbp+E65h]
  char v122; // [rsp+EE6h] [rbp+E66h]
  char v123; // [rsp+EE7h] [rbp+E67h]
  __int64 v124; // [rsp+EE8h] [rbp+E68h]

  v124 = -2;
  v106 = v3;
  v4 = v2;
  v5 = v0;
  v6 = v1;
  v80.m512i_i64[0] = (__int64)&dword_141B8B73B;
  v80.m512i_i64[1] = 6;
  sub_1416F8A00(v95);
  v96 = sub_141810610();
  v97 = v7;
  *(_QWORD *)v83 = &v80;
  *(_QWORD *)&v83[8] = sub_1401A7BB0;
  sub_14183E520((__int64)&v52, byte_141B8B6F8, (unsigned __int64)v83);
  sub_140024020(v95, &unk_141AE3E4A, 7, &v52);
  v8 = *(_QWORD *)(v5 + 136);
  v9 = (_QWORD *)sub_1400227B0((signed __int8 *)(*(_QWORD *)(v8 + 5016) + 16LL));
  if ( !v9 )
  {
    *(_QWORD *)v83 = "codexmate_lib::core::relay::codex_mutation::CodexMutationGatecodexmate_lib::core::relay::manager::RelayManager";
    *(_QWORD *)&v83[8] = 61;
    v52.m256i_i64[0] = (__int64)v83;
    v52.m256i_i64[1] = (__int64)sub_1401A7BB0;
    sub_141AD8940((__int64)&unk_141BBB018, (__int64)&v52, (__int64)&off_141BBB0A0);
  }
  sub_140344280((__int64)v83, v9, (__int64)&unk_141ADD77D, 57);
  if ( *(_DWORD *)v83 != -1 )
  {
    v56 = v84;
    v55 = *(_OWORD *)&v83[64];
    v54 = *(_OWORD *)&v83[48];
    v53 = *(_OWORD *)&v83[32];
    v52 = *(__m256i *)v83;
    v60.m512i_i64[0] = 0;
    *(_OWORD *)&v60.m512i_u64[1] = 1u;
    v80.m512i_i64[2] = 1610612768;
    v80.m512i_i64[0] = (__int64)&v60;
    v80.m512i_i64[1] = (__int64)&off_141B8D8A8;
    if ( sub_140F52790(&v52, v80.m512i_i64) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v112,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v10 = *(_OWORD *)v60.m512i_i8;
    v11 = v60.m512i_i8[16];
    *(_DWORD *)(v6 + 25) = *(__int32 *)((char *)&v60.m512i_i32[4] + 1);
    *(_DWORD *)(v6 + 28) = v60.m512i_i32[5];
    sub_140040080();
    *(_OWORD *)(v6 + 8) = v10;
    *(_BYTE *)(v6 + 24) = v11;
    *(_QWORD *)v6 = 2;
    return v6;
  }
  v103 = *(PVOID *)&v83[8];
  v117 = v83[16];
  v12 = (_QWORD *)(*(_QWORD *)(v8 + 5016) + 16LL);
  v122 = 1;
  v13 = (signed __int8 *)sub_140021780(v12);
  v14 = v13;
  if ( !v13 )
  {
    v80.m512i_i64[0] = (__int64)&unk_141BB7010;
    v80.m512i_i64[1] = 76;
    *(_QWORD *)v83 = &v80;
    *(_QWORD *)&v83[8] = sub_1401A7BB0;
    v122 = 1;
    sub_141AD8940((__int64)&unk_141BBB018, (__int64)v83, (__int64)&off_141BBB0A0);
  }
  if ( _InterlockedCompareExchange8(v13, 1, 0) )
  {
    v122 = 1;
    sub_141AD6A90(v13);
  }
  v15 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    v122 = 1;
    LOBYTE(v22) = !sub_141AD7740();
    LODWORD(v104) = v22;
    LOBYTE(v22) = v14[1];
    Address = v14;
    if ( (_BYTE)v22 )
      goto LABEL_10;
  }
  else
  {
    LODWORD(v104) = 0;
    v16 = v14[1];
    Address = v14;
    if ( v16 )
    {
LABEL_10:
      v80.m512i_i64[0] = 0;
      *(_OWORD *)&v80.m512i_u64[1] = 1u;
      *(_QWORD *)&v83[16] = 1610612768;
      *(_QWORD *)v83 = &v80;
      *(_QWORD *)&v83[8] = &off_141B8D8A8;
      if ( (unsigned __int8)sub_14184EC60(
                              (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[in"
                                       "ternal exception] blocking task ran twice.<本地路径>\\.cargo\\registr"
                                       "y\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                              41,
                              (__int64)v83) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcd"
                   "f/library/alloc\\src\\string.rs",
          55,
          (__int64)&v112,
          (__int64)&unk_141B8AF00,
          (__int64)&off_141B8D960);
      v17 = *(_OWORD *)v80.m512i_i8;
      v18 = v80.m512i_i8[16];
      v60.m512i_i32[0] = *(__int32 *)((char *)&v80.m512i_i32[4] + 1);
      *(__int32 *)((char *)v60.m512i_i32 + 3) = v80.m512i_i32[5];
      v19 = (unsigned __int8 *)Address;
      if ( !(_BYTE)v104 )
      {
        if ( 2 * *v15 )
        {
          v122 = 1;
          if ( !sub_141AD7740() )
            v19[1] = 1;
        }
      }
      v20 = *v19;
      *v19 = 0;
      if ( (_BYTE)v20 == 2 )
      {
        v122 = 1;
        WakeByAddressSingle(v19);
      }
      v21 = v60.m512i_i32[0];
      *(_DWORD *)(v6 + 28) = *(__int32 *)((char *)v60.m512i_i32 + 3);
      *(_DWORD *)(v6 + 25) = v21;
      *(_OWORD *)(v6 + 8) = v17;
      *(_BYTE *)(v6 + 24) = v18;
      *(_QWORD *)v6 = 2;
LABEL_64:
      if ( !v117 && 2 * *v15 && !sub_141AD7740() )
        *((_BYTE *)v103 + 1) = 1;
      v45 = *(unsigned __int8 *)v103;
      *(_BYTE *)v103 = 0;
      if ( (_BYTE)v45 == 2 )
        WakeByAddressSingle(v103);
      return v6;
    }
  }
  sub_1401A35C0();
  if ( !(_BYTE)v104 )
  {
    if ( 2 * *v15 )
    {
      v122 = 1;
      if ( !sub_141AD7740() )
        Address[1] = 1;
    }
  }
  v23 = Address;
  v24 = (unsigned __int8)*Address;
  *Address = 0;
  if ( (_BYTE)v24 == 2 )
  {
    v122 = 1;
    WakeByAddressSingle(v23);
  }
  v118 = 1;
  sub_1418135A0(&v60, v57, v58, (__int64)".account-transition.lockaccount transition\\...", 24);
  Address = (signed __int8 *)v60.m512i_i64[1];
  sub_140337A50((__int64)v83, v60.m512i_i32[2], v60.m512i_i32[4], (__int64)"account transition\\...", 18);
  v25 = *(_QWORD *)v83;
  if ( *(_QWORD *)v83 != -1 )
  {
    v81 = v84;
    v80 = *(__m512i *)&v83[16];
  }
  v26 = *(void **)&v83[8];
  if ( v60.m512i_i64[0] )
    sub_140001660(Address, v60.m512i_i64[0], 1u);
  if ( (_DWORD)v25 != -1 )
  {
    *(_QWORD *)v83 = v25;
    *(_QWORD *)&v83[8] = v26;
    *(__m512i *)&v83[16] = v80;
    v84 = v81;
    *(_QWORD *)v71 = 0;
    *(_QWORD *)&v71[2] = 1;
    v72 = 0;
    v60.m512i_i64[2] = 1610612768;
    v60.m512i_i64[0] = (__int64)v71;
    v60.m512i_i64[1] = (__int64)&off_141B8D8A8;
    if ( sub_140F52790(v83, v60.m512i_i64) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v112,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v27 = *(_QWORD *)v71;
    v28 = *(_QWORD *)&v71[2];
    v29 = v72;
    v118 = 1;
    sub_140040080();
    v15 = off_14245D210;
    *(_QWORD *)(v6 + 8) = v27;
    *(_QWORD *)(v6 + 16) = v28;
    *(_QWORD *)(v6 + 24) = v29;
    *(_QWORD *)v6 = 2;
    sub_140040490();
    goto LABEL_64;
  }
  hObject = v26;
  v30 = (_QWORD *)(*(_QWORD *)(v8 + 5016) + 16LL);
  v123 = 1;
  v31 = (signed __int8 *)sub_140021780(v30);
  v15 = off_14245D210;
  v32 = v31;
  if ( !v31 )
  {
    v80.m512i_i64[0] = (__int64)&unk_141BB7010;
    v80.m512i_i64[1] = 76;
    *(_QWORD *)v83 = &v80;
    *(_QWORD *)&v83[8] = sub_1401A7BB0;
    v123 = 1;
    sub_141AD8940((__int64)&unk_141BBB018, (__int64)v83, (__int64)&off_141BBB0A0);
  }
  if ( _InterlockedCompareExchange8(v31, 1, 0) )
  {
    v123 = 1;
    sub_141AD6A90(v31);
  }
  if ( 2 * *v15 )
  {
    v123 = 1;
    LOBYTE(v39) = !sub_141AD7740();
    LODWORD(Address) = v39;
    LOBYTE(v39) = v32[1];
    v104 = v32;
    if ( (_BYTE)v39 )
      goto LABEL_36;
  }
  else
  {
    LODWORD(Address) = 0;
    v33 = v32[1];
    v104 = v32;
    if ( v33 )
    {
LABEL_36:
      v80.m512i_i64[0] = 0;
      *(_OWORD *)&v80.m512i_u64[1] = 1u;
      *(_QWORD *)&v83[16] = 1610612768;
      *(_QWORD *)v83 = &v80;
      *(_QWORD *)&v83[8] = &off_141B8D8A8;
      if ( (unsigned __int8)sub_14184EC60(
                              (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[in"
                                       "ternal exception] blocking task ran twice.<本地路径>\\.cargo\\registr"
                                       "y\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                              41,
                              (__int64)v83) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcd"
                   "f/library/alloc\\src\\string.rs",
          55,
          (__int64)&v112,
          (__int64)&unk_141B8AF00,
          (__int64)&off_141B8D960);
      v34 = *(_OWORD *)v80.m512i_i8;
      v35 = v80.m512i_i8[16];
      v60.m512i_i32[0] = *(__int32 *)((char *)&v80.m512i_i32[4] + 1);
      *(__int32 *)((char *)v60.m512i_i32 + 3) = v80.m512i_i32[5];
      v36 = (unsigned __int8 *)v104;
      if ( !(_BYTE)Address )
      {
        if ( 2 * *v15 )
        {
          v123 = 1;
          if ( !sub_141AD7740() )
            v36[1] = 1;
        }
      }
      v37 = *v36;
      *v36 = 0;
      if ( (_BYTE)v37 == 2 )
      {
        v123 = 1;
        WakeByAddressSingle(v36);
      }
      LODWORD(v38) = v60.m512i_i32[0];
      *(_DWORD *)(v6 + 28) = *(__int32 *)((char *)v60.m512i_i32 + 3);
      *(_DWORD *)(v6 + 25) = v38;
      *(_OWORD *)(v6 + 8) = v34;
      *(_BYTE *)(v6 + 24) = v35;
      *(_QWORD *)v6 = 2;
      goto LABEL_58;
    }
  }
  sub_140C8AEE0(&v80, v32 + 8, v4, v106);
  if ( v80.m512i_i32[0] != -1 )
  {
    v84 = v82;
    *(_OWORD *)&v83[64] = v81;
    *(_OWORD *)&v83[48] = *(_OWORD *)&v80.m512i_u64[6];
    *(_OWORD *)&v83[32] = *(_OWORD *)&v80.m512i_u64[4];
    *(__m256i *)v83 = *(__m256i *)v80.m512i_i8;
    *(_QWORD *)v71 = 0;
    *(_QWORD *)&v71[2] = 1;
    v72 = 0;
    v60.m512i_i64[2] = 1610612768;
    v60.m512i_i64[0] = (__int64)v71;
    v60.m512i_i64[1] = (__int64)&off_141B8D8A8;
    if ( sub_140F52790(v83, v60.m512i_i64) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v112,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v106 = *(_QWORD *)v71;
    v40 = v72;
    v92 = *(_QWORD *)&v71[2];
    *(_QWORD *)&v41 = sub_140174130();
    *(_OWORD *)v87.m256i_i8 = v41;
    *(_QWORD *)v71 = &v87;
    *(_QWORD *)&v71[2] = sub_1401A7BB0;
    sub_14183E520((__int64)&v60, byte_141ADD5D7, (unsigned __int64)v71);
    sub_140024020(v95, &unk_141ADD7D4, 16, &v60);
    *(_QWORD *)(v6 + 8) = v106;
    *(_QWORD *)(v6 + 16) = v92;
    *(_QWORD *)(v6 + 24) = v40;
    *(_QWORD *)v6 = 2;
    sub_140040080();
    if ( !(_BYTE)Address )
    {
      if ( 2 * *v15 )
      {
        v123 = 1;
        if ( !sub_141AD7740() )
          *((_BYTE *)v104 + 1) = 1;
      }
    }
    v42 = v104;
    v38 = *(unsigned __int8 *)v104;
    *(_BYTE *)v104 = 0;
    if ( (_BYTE)v38 == 2 )
    {
      v123 = 1;
      WakeByAddressSingle(v42);
    }
    goto LABEL_58;
  }
  v98[0] = v80.m512i_i8[8];
  v123 = 1;
  sub_1400307F0(v104, (char)Address);
  *(_QWORD *)v83 = v98;
  *(_QWORD *)&v83[8] = sub_14184E820;
  v123 = 1;
  sub_14183E520((__int64)v59, byte_141ADD7B6, (unsigned __int64)v83);
  v123 = 1;
  sub_140024020(v95, &unk_141ADD7C8, 12, v59);
  v123 = 1;
  sub_140024170((unsigned int)v95, (unsigned int)&unk_141ADD7E4, 21, (unsigned int)&unk_141ADD386, 14);
  v123 = 1;
  sub_140ECEC70((__int64)&v80, 5, 0, 0, 0);
  if ( v80.m512i_i32[0] != -1 )
  {
    v84 = v82;
    *(_OWORD *)&v83[64] = v81;
    *(_OWORD *)&v83[48] = *(_OWORD *)&v80.m512i_u64[6];
    *(_OWORD *)&v83[32] = *(_OWORD *)&v80.m512i_u64[4];
    *(__m256i *)v83 = *(__m256i *)v80.m512i_i8;
    sub_1401A2FD0();
    v106 = *(_QWORD *)&v71[2];
    *(_QWORD *)&v43 = sub_140174130();
    v85 = v43;
    *(_QWORD *)v98 = &v85;
    *(_QWORD *)&v98[8] = sub_1401A7BB0;
    sub_14183E520((__int64)&v60, byte_141ADD5D7, (unsigned __int64)v98);
    sub_140024020(
      v95,
      "quiet_acquire_failedfailed to spawn thread/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/library/std\\src\\thread\\functions.rs",
      20,
      &v60);
    *(_QWORD *)(v6 + 24) = v72;
    *(_OWORD *)(v6 + 8) = *(_OWORD *)v71;
    *(_QWORD *)v6 = 2;
    v123 = 1;
    v38 = sub_140040080();
LABEL_58:
    LOBYTE(v38) = 1;
    LODWORD(v106) = v38;
    goto LABEL_59;
  }
  v89 = v80.m512i_i64[7];
  v88 = *(_OWORD *)&v80.m512i_u64[5];
  v87 = *(__m256i *)&v80.m512i_u64[1];
  v111 = 1;
  v110 = 1;
  sub_140024170((unsigned int)v95, (unsigned int)&unk_141ADD7F9, 14, (unsigned int)&unk_141ADD807, 12);
  v111 = 1;
  v110 = 1;
  sub_140179610();
  if ( *(_QWORD *)v83 == -1 )
  {
    v94 = *(_QWORD *)&v83[24];
    v93 = *(_OWORD *)&v83[8];
    v109 = 1;
    v106 = sub_1401653E0();
    v80.m512i_i64[0] = (__int64)&v93;
    v80.m512i_i64[1] = (__int64)sub_1400015F0;
    sub_14183E520((__int64)&v85, byte_141ADD845, (unsigned __int64)&v80);
    v47 = (_OWORD *)v106;
    *(_QWORD *)(v106 + 16) = v86;
    *v47 = v85;
    *(_QWORD *)v100 = 1;
    *(_QWORD *)&v100[2] = v47;
    v101 = 1;
    v80.m512i_i64[6] = v89;
    *(_OWORD *)&v80.m512i_u64[4] = v88;
    *(__m256i *)v80.m512i_i8 = v87;
    sub_140ECF6A0((__int64)&v60, v80.m512i_i64);
    if ( v60.m512i_i32[0] == -1 )
    {
      sub_140F10650((__int64)&v60);
      if ( v60.m512i_i32[0] != -1 )
      {
        v82 = v62;
        v81 = v61;
        v80 = v60;
        v90 = &v80;
        v91 = sub_140F52790;
        sub_14183E520((__int64)v98, byte_141ADD609, (unsigned __int64)&v90);
        sub_140164EE0();
        sub_140040080();
      }
    }
    else
    {
      v82 = v62;
      v81 = v61;
      v80 = v60;
      v90 = &v80;
      v91 = sub_140F52790;
      sub_14183E520((__int64)v98, byte_141ADD868, (unsigned __int64)&v90);
      sub_140164EE0();
      sub_140040080();
    }
    sub_140024170(
      (unsigned int)v95,
      (unsigned int)&unk_141ADD770,
      6,
      (unsigned int)"code=SWITCH_ROLLBACK_CAPTURE_FAILEDquiet_acquire_failedfailed to spawn thread/rustc/20ddd01716a87c0f"
                    "cf06ae4752d85a4abc15bcdf/library/std\\src\\thread\\functions.rs",
      35);
    sub_14031BA10(&v80, *(__int64 *)&v100[2], v101, (const __m128i *)&unk_141ADD776, 3u);
    *(_QWORD *)(v6 + 24) = v80.m512i_i64[2];
    *(_OWORD *)(v6 + 8) = *(_OWORD *)v80.m512i_i8;
    *(_QWORD *)v6 = 2;
    LODWORD(v38) = sub_140029620((__int64 *)v100);
    if ( (_QWORD)v93 )
      LODWORD(v38) = sub_140001660(*((void **)&v93 + 1), v93, 1u);
    goto LABEL_58;
  }
  sub_141A86D50((__m128i *)v71, (const __m128i *)v83, 0x118u);
  v116 = 1;
  v115 = 1;
  sub_140140C80();
  if ( v51[0].m128i_i32[0] == 2 )
  {
    *(_QWORD *)&v83[48] = v89;
    *(_OWORD *)&v83[32] = v88;
    *(__m256i *)v83 = v87;
    v116 = 1;
    v115 = 0;
    sub_1401743F0((int)v98, (int)v95, (int)v71, (int)v83, (__int64)&v51[0].m128i_i64[1]);
    v107 = 1;
    sub_1400307F0(v103, v117);
    *(_QWORD *)&v83[16] = *(_QWORD *)&v98[16];
    *(_OWORD *)v83 = *(_OWORD *)v98;
    v107 = 0;
    sub_14017B8A0();
    *(_QWORD *)(v6 + 24) = v80.m512i_i64[2];
    *(_OWORD *)(v6 + 8) = *(_OWORD *)v80.m512i_i8;
    *(_QWORD *)v6 = 2;
  }
  else
  {
    sub_141A86D50((__m128i *)&v60, v51, 0x208u);
    v121 = 1;
    v120 = 1;
    v119 = 1;
    sub_14183E980((unsigned __int64 *)v83, (__int64)v63);
    v80.m512i_i64[2] = *(_QWORD *)&v83[16];
    *(_OWORD *)v80.m512i_i8 = *(_OWORD *)v83;
    if ( (_QWORD)v73 != -1 && (_QWORD)v73 )
      sub_140001660(*((void **)&v73 + 1), v73, 1u);
    v74 = v80.m512i_i64[2];
    v73 = *(_OWORD *)v80.m512i_i8;
    *(_QWORD *)v83 = &v68;
    *(_QWORD *)&v83[8] = sub_14184E820;
    *(_QWORD *)&v83[16] = &v69;
    *(_QWORD *)&v83[24] = sub_14184E820;
    v121 = 1;
    v120 = 1;
    v119 = 1;
    sub_14183E520((__int64)&v93, byte_141ADD813, (unsigned __int64)v83);
    v121 = 1;
    v120 = 1;
    v119 = 1;
    sub_140024020(v95, &unk_141ADD837, 14, &v93);
    if ( v65 == -1 )
      v48 = 0;
    else
      v48 = v66;
    v121 = 1;
    v120 = 1;
    v119 = 1;
    sub_140CD9B60((unsigned int)&v80, (unsigned int)&v52, v48, v67, v64, *((__int64 *)&v64 + 1));
    *(_QWORD *)v83 = v80.m512i_i64[1];
    *(_QWORD *)&v83[8] = v80.m512i_i64[1];
    *(_QWORD *)&v83[16] = v80.m512i_i64[0];
    *(_QWORD *)&v83[24] = v80.m512i_i64[1] + 48 * v80.m512i_i64[2];
    v121 = 1;
    v120 = 1;
    v119 = 1;
    sub_1403E07E0(v70, v83);
    *(_QWORD *)v98 = v5;
    *(_OWORD *)&v98[8] = v64;
    v99 = v95;
    *(_QWORD *)&v83[48] = v89;
    *(_OWORD *)&v83[32] = v88;
    *(__m256i *)v83 = v87;
    v121 = 1;
    v120 = 1;
    v119 = 0;
    sub_140045C60();
    if ( v75[0] == -1 )
    {
      v50 = *(_OWORD *)&v77.m256i_u64[1];
      *(_QWORD *)v83 = v76;
      *(_QWORD *)&v83[16] = v75[1];
      *(_QWORD *)&v83[8] = v76;
      *(_QWORD *)&v83[24] = v76 + 48 * v77.m256i_i64[0];
      v121 = 1;
      v120 = 1;
      v119 = 0;
      sub_1403E07E0(v70, v83);
      if ( *((_QWORD *)&v50 + 1) == 7 && !(*(_DWORD *)v50 ^ 0x63637573 | *(_DWORD *)(v50 + 3) ^ 0x73736563) )
      {
        v121 = 1;
        v120 = 1;
        v119 = 0;
        sub_14035E140(v70);
      }
      v121 = 0;
      v120 = 1;
      v119 = 0;
      sub_1400307F0(v103, v117);
      sub_141A86D50((__m128i *)v83, (const __m128i *)&v60, 0x208u);
      v121 = 0;
      v120 = 0;
      v119 = 0;
      sub_140178AD0((__int128 *)v80.m512i_i8);
      sub_141A86D50((__m128i *)v6, (const __m128i *)&v80, 0x208u);
      sub_1400402F0();
      v118 = 0;
      sub_14003F6F0();
      sub_140040490();
      return v6;
    }
    v106 = v75[0];
    Address = (signed __int8 *)v75[1];
    if ( BYTE2(v79) == 2 )
    {
      *(_QWORD *)&v49 = sub_140174130();
      *(_OWORD *)v80.m512i_i8 = v49;
      *(_QWORD *)v83 = &v80;
      *(_QWORD *)&v83[8] = sub_1401A7BB0;
      v114 = 1;
      v113 = 1;
      sub_14183E520((__int64)&v85, byte_141ADD5D7, (unsigned __int64)v83);
      v114 = 1;
      v113 = 1;
      sub_140024020(v95, &unk_141ADD770, 6, &v85);
      v101 = v76;
      *(_OWORD *)v100 = *(_OWORD *)v75;
    }
    else
    {
      *(_QWORD *)&v83[48] = v79;
      *(_OWORD *)&v83[32] = v78;
      *(__m256i *)v83 = v77;
      v114 = 1;
      v113 = 0;
      sub_1401743F0((int)v100, (int)v95, (int)v71, (int)v83, (__int64)v75);
    }
    v108 = 1;
    sub_1400307F0(v103, v117);
    *(_QWORD *)&v83[16] = v101;
    *(_OWORD *)v83 = *(_OWORD *)v100;
    v108 = 0;
    sub_14017B8A0();
    *(_QWORD *)(v6 + 24) = v80.m512i_i64[2];
    *(_OWORD *)(v6 + 8) = *(_OWORD *)v80.m512i_i8;
    *(_QWORD *)v6 = 2;
    sub_14002FF30((__int64)&v60);
  }
  sub_1400402F0();
  LODWORD(v106) = 0;
LABEL_59:
  v44 = sub_1415A57F0(&hObject);
  if ( v44 && (unsigned int)(v44 & 3) - 2 >= 2 && (v44 & 3) != 0 )
  {
    *(_QWORD *)&v83[8] = v44 - 1;
    v83[0] = 3;
    sub_14184E560((__int64)&v83[8]);
  }
  CloseHandle(hObject);
  sub_140040490();
  if ( (_BYTE)v106 )
    goto LABEL_64;
  return v6;
}

