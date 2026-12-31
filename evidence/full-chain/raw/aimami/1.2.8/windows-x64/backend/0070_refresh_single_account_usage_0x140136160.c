/* command: refresh_single_account_usage
platform: windows-x64
va: 0x140136160
matched_function: sub_140136160
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 refresh_single_account_usage]
// 命令: refresh_single_account_usage | 模块: accounts | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"arguments":{"accountKey":{"type":"string","required":true,"nullable":false,"reader":"0x140e71a80","default":"none"}},"serialization":"camelCase keys are read in the Windows entry; no macOS backend extrapolation.","validation_evidence":["0x140e71a80","0x140ca44e0","0x140f09300","0x140ea89e0","0x140eb0e50","0x140f23450"]}
// 返回 DTO: {"transport":"Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.","encoder":"0x140f55580","fields":{"schemaVersion":{"type":"integer(i32)=1","nullable":false,"optional":false},"success":{"type":"boolean=true","nullable":false,"optional":false},"code":{"type":"string=\"ok\"","nullable":false,"optional":false},"message":{"type":"string=\"Success\"","nullable":false,"optional":false},"warnings":{"type":"Warning[]","nullable":false,"optional":false},"data":{"type":"command-specific object","nullable":false,"optional":false}},"data":{"type":"Snapshot","nullable":false},"definitions":{"Warning":{"serializer":"0x140eb13f0","fields":{"code":{"type":"string","nullable":false,"optional":false},"message":{"type":"string","nullable":false,"optional":false}}},"Snapshot":{"serialize
//   r":"0x140ea89e0","fields":{"status":{"type":"Status","nullable":false,"optional":false},"accounts":{"type":"AccountSummary[]","nullable":false,"optional":false},"refreshReport":{"type":"RefreshReport","nullable":false,"optional":true}},"omission":"refreshReport omitted for None (first qword -1)."},"Status":{"serializer":"0x140eb0e50","fields":{"paths":{"type":"Paths","nullable":false,"optional":false},"accountCount":{"type":"integer(i32)","nullable":false,"optional":false},"activeAccountKey":{"type":"string|null","nullable":true,"optional":false},"lastScanAt":{"type":"integer(i64)","nullable":false,"optional":false},"activeAccount":{"type":"AccountSummary|null","nullable":true,"optional":false},"usageSource":{"type":"enum(usage,api)","nullable":false,"optional":false},"autoSwitch":{"type":"AutoSwitch","nullable":false,"optional":false},"proxy":{"type":"NetworkSettin
//   gsDto","nullable":false,"optional":false},"apiConnectivity":{"type":"ApiConnectivity","nullable":false,"optional":false},"authRevision":{"type":"AuthRevision","nullable":false,"optional":true}},"omission":"authRevision omitted for None (first qword -1)."},"Paths":{"serializer":"0x140eb0570","fields":{"codexHome":{"type":"string","nullable":false,"optional":false},"accountsPath":{"type":"string","nullable":false,"optional":false},"authPath":{"type":"string","nullable":false,"optional":false},"registryPath":{"type":"string","nullable":false,"optional":false},"sessionsPath":{"type":"string","nullable":false,"optional":false},"launchAgentPath":{"type":"string","nullable":false,"optional":false},"autoSwitchLogPath":{"type":"string","nullable":false,"optional":false},"authExists":{"type":"boolean","nullable":false,"optional":false},"registryExists":{"type":"boolean","null
//   able":false,"optional":false},"sessionsExists":{"type":"boolean","nullable":false,"optional":false}}},"AutoSwitch":{"serializer":"0x140eb0ad0","fields":{"enabled":{"type":"boolean","nullable":false,"optional":false},"threshold5hPercent":{"type":"integer(i32)","nullable":false,"optional":false},"thresholdWeeklyPercent":{"type":"integer(i32)","nullable":false,"optional":false},"serviceLabel":{"type":"string","nullable":false,"optional":false},"serviceState":{"type":"enum(running,stopped,notInstalled,unknown)","nullable":false,"optional":false}}},"NetworkSettingsDto":{"serializer":"0x140eb07f0","fields":{"mode":{"type":"enum(direct,manual)","nullable":false,"optional":false},"url":{"type":"string|null","nullable":true,"optional":false}},"scope":"Only static serialization types; no machine settings or endpoint values inspected."},"ApiConnectivity":{"serializer":"0x140eb
//   0d30","fields":{"usageStatus":{"type":"enum(unknown,reachable,unreachable)","nullable":false,"optional":false},"usageLastError":{"type":"string|null","nullable":true,"optional":false}}},"AuthRevision":{"serializer":"0x140eb1060","fields":{"epoch":{"type":"string","nullable":false,"optional":false},"sequence":{"type":"integer(u64)","nullable":false,"optional":false}}},"AccountSummary":{"serializer":"0x140eaf510","fields":{"accountKey":{"type":"string","nullable":false,"optional":false},"email":{"type":"string","nullable":false,"optional":false},"alias":{"type":"string","nullable":false,"optional":false},"accountName":{"type":"string|null","nullable":true,"optional":false},"workspaceName":{"type":"string|null","nullable":true,"optional":false},"profileName":{"type":"string|null","nullable":true,"optional":false},"plan":{"type":"enum(free,go,plus,pro5x,pro20x,pro500,te
//   am,business,enterprise,edu,unknown)","nullable":false,"optional":false},"planSource":{"type":"enum(jwt,remote,usage)|null","nullable":true,"optional":false},"planObservedAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"authMode":{"type":"enum(chatgpt,apikey,session)","nullable":false,"optional":false},"hasActiveSubscription":{"type":"boolean|null","nullable":true,"optional":false},"subscriptionExpiresAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"subscriptionWillRenew":{"type":"boolean|null","nullable":true,"optional":false},"subscriptionStatus":{"type":"enum(active,inactive,unknown,stale)","nullable":false,"optional":false},"subscriptionSource":{"type":"enum(jwt,livePlan,remote)|null","nullable":true,"optional":false},"subscriptionObservedAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"isActive":{"type":"bool
//   ean","nullable":false,"optional":false},"createdAt":{"type":"integer(i64)","nullable":false,"optional":false},"lastUsedAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"lastUsageAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"usageSource":{"type":"enum(usage,api)","nullable":false,"optional":false},"primaryWindow":{"type":"Window|null","nullable":true,"optional":false},"secondaryWindow":{"type":"Window|null","nullable":true,"optional":false},"availableResetCredits":{"type":"integer(u32)|null","nullable":true,"optional":false},"tokenStatus":{"type":"TokenStatus","nullable":false,"optional":true}},"omission":"tokenStatus omitted when its niche discriminant is 2; remaining nullable fields are emitted as null."},"Window":{"serializer":"0x140eb1510","fields":{"usedPercent":{"type":"number(f64)","nullable":false,"optional":false},"remai
//   ningPercent":{"type":"integer(i32)","nullable":false,"optional":false},"windowMinutes":{"type":"integer(i32)|null","nullable":true,"optional":false},"resetsAt":{"type":"integer(i64)|null","nullable":true,"optional":false}}},"TokenStatus":{"serializer":"0x140eafe50","fields":{"kind":{"type":"enum(fresh,refreshed,noRefreshToken,refreshReused,refreshFailed)","nullable":false,"optional":false},"credentialGeneration":{"type":"string","nullable":false,"optional":true},"accessTokenExpiresAt":{"type":"integer(i64)","nullable":false,"optional":true}},"omission":"credentialGeneration is omitted for None; accessTokenExpiresAt is omitted for None; neither is emitted as null by this object serializer."},"RefreshReport":{"serializer":"0x140ea8c70","fields":{"revision":{"type":"string","nullable":false,"optional":false},"scope":{"type":"enum(full,usage,account)","nullable":false,"
//   optional":false},"accountKey":{"type":"string|null","nullable":true,"optional":false},"startedAt":{"type":"integer(i64)","nullable":false,"optional":false},"finishedAt":{"type":"integer(i64)","nullable":false,"optional":false},"token":{"type":"Stage","nullable":false,"optional":false},"metadata":{"type":"Stage","nullable":false,"optional":false},"usage":{"type":"Stage","nullable":false,"optional":false}}},"Stage":{"serializer":"0x140ea8b20","fields":{"attempted":{"type":"integer(i32)","nullable":false,"optional":false},"succeeded":{"type":"integer(i32)","nullable":false,"optional":false},"failed":{"type":"integer(i32)","nullable":false,"optional":false},"status":{"type":"enum(skipped,succeeded,partial,failed)","nullable":false,"optional":false}}}}}
// 关键错误路径: {"request":{"condition":"missing required key, wrong JSON type or invalid managed State extraction","mapping":"Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."},"join":{"condition":"spawn_blocking join error / panic / cancellation","mapping":"JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine."},"serialization":{"condition":"JSON encoding fails","mapping":"response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO."},"business":[{"condition":"account k
//   ey absent or matching snapshot is unreadable","message":"Account not found or snapshot unreadable"},{"condition":"credentials cannot yield an authenticated request context","messages":["Account credentials cannot produce an API request context","refreshed account has no API request context"]},{"condition":"refresh-token operation fails","message":"Token refresh failed, cannot fetch quota"},{"condition":"wham/usage 401 following refresh","messages":["access token was rejected after OAuth refresh","refreshed access token was rejected by wham/usage"]},{"condition":"quota transport/status/JSON/size failure","mapping":"core error formatted, per-account status/last error updated; response byte cap 512 KiB."},{"condition":"progressive state save fails","warning":"PROGRESSIVE_STATE_SAVE_FAILED; result assembly continues with warning."},{"condition":"repository mutex poisone
//   d before/after network work","mapping":"poisoned lock error string; body releases lock while doing HTTP and reacquires it for merge."},{"condition":"per-account refresh result carries Some(error)","mapping":"0x140954950 publishes the assembled snapshot through 0x1401834d0 first, then rejects the original per-account error instead of resolving snapshot. No rollback of already refreshed state is implied."}]}
// 副作用（破坏性操作标 ⚠）: ["Reads repository registry, credential and progressive usage state; assembles status, accounts, optional refreshReport, warnings and auth revision.","⚠ Repository preparation can recover prior account journal/state and repair the Windows auto-switch scheduled task when enabled: 0x140c8a570 -> 0x140f23450 launches schtasks create and verifies installation; failures append AUTO_SWITCH_DAEMON_REPAIR_FAILED instead of claiming pure read-only behavior.","⚠ May refresh credentials, synchronize account snapshot/live auth when ownership checks permit, merge quota/metadata into persistent repository and append usage/refresh history.","Releases repository mutex around per-account network work, then reacquires it to merge and persist; state publication can precede error delivery.","Runs authenticated usage/metadata HTTP reads; may perf
//   orm the ordinary OAuth refresh operation required by the account credential flow."]
// 业务终点: {"description":"prepare repository -> refresh requested key -> reacquire/merge/persist -> construct snapshot/refresh report -> publish runtime change -> resolve snapshot or reject the saved per-account error.","usage_endpoint":"https://chatgpt.com/backend-api/wham/usage","post_error_state":"failure is not proof of no state change"}
__int64 __fastcall sub_140136160()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rsi
  signed __int8 *v3; // rax
  signed __int8 *v4; // rdi
  signed __int8 v5; // al
  __int128 v6; // kr00_16
  __int8 v7; // r14
  signed __int8 *v8; // r12
  __int64 v9; // rax
  __int32 v10; // eax
  int v11; // eax
  _QWORD *v12; // rdi
  __int64 v13; // r14
  __int128 v14; // xmm0
  signed __int8 *v15; // rsi
  __int64 v16; // rax
  signed __int8 *v17; // r12
  __int64 v18; // r13
  __int64 v19; // r14
  const __m128i *v20; // rbx
  __m128i *v21; // rax
  __int64 v22; // r15
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // r9
  bool v26; // r12
  __int64 v27; // r13
  __int128 v28; // kr10_16
  __int8 v29; // r14
  signed __int8 *v30; // rcx
  __int64 v31; // rax
  __int32 v32; // eax
  __int64 result; // rax
  __int64 v34; // rdx
  int v35; // eax
  void *v36; // rax
  __int64 v37; // r14
  __int64 v38; // rax
  __int64 v39; // rcx
  __m128i v40; // xmm0
  __int128 v41; // xmm1
  int v42; // r9d
  __int64 v43; // rax
  __int64 v44; // rsi
  void **v45; // rdi
  __int64 v46; // rdx
  __int64 v47; // rdx
  bool v48; // al
  __m128i v49[71]; // [rsp+30h] [rbp-50h] BYREF
  __m128i v50; // [rsp+4A0h] [rbp+420h] BYREF
  __m256i v51; // [rsp+4B0h] [rbp+430h]
  __int128 v52; // [rsp+780h] [rbp+700h]
  __int64 v53; // [rsp+790h] [rbp+710h]
  __int128 v54; // [rsp+798h] [rbp+718h]
  __int128 v55; // [rsp+7A8h] [rbp+728h]
  __int128 v56; // [rsp+7B8h] [rbp+738h]
  __int128 v57; // [rsp+7C8h] [rbp+748h]
  __int128 v58; // [rsp+7D8h] [rbp+758h]
  __int128 v59; // [rsp+7E8h] [rbp+768h]
  __int128 v60; // [rsp+7F8h] [rbp+778h]
  __int64 v61; // [rsp+808h] [rbp+788h]
  __m256i v62; // [rsp+810h] [rbp+790h] BYREF
  __m128i v63; // [rsp+830h] [rbp+7B0h]
  __int128 v64; // [rsp+840h] [rbp+7C0h]
  __int128 v65; // [rsp+850h] [rbp+7D0h]
  __int128 v66; // [rsp+860h] [rbp+7E0h]
  __m256i v67; // [rsp+B80h] [rbp+B00h] BYREF
  __m128i v68; // [rsp+BA0h] [rbp+B20h] BYREF
  __int128 v69; // [rsp+BB0h] [rbp+B30h]
  __int128 v70; // [rsp+BC0h] [rbp+B40h]
  __int128 v71; // [rsp+BD0h] [rbp+B50h]
  __m256i *v72; // [rsp+FF8h] [rbp+F78h] BYREF
  __int128 v73; // [rsp+1000h] [rbp+F80h]
  _OWORD v74[8]; // [rsp+1010h] [rbp+F90h] BYREF
  int v75; // [rsp+1090h] [rbp+1010h]
  __int64 v76; // [rsp+1210h] [rbp+1190h]
  void *v77; // [rsp+1218h] [rbp+1198h]
  __int64 v78; // [rsp+1338h] [rbp+12B8h]
  void **v79; // [rsp+1340h] [rbp+12C0h]
  __int64 v80; // [rsp+1348h] [rbp+12C8h]
  __int128 v81; // [rsp+1360h] [rbp+12E0h]
  __int64 v82; // [rsp+1370h] [rbp+12F0h]
  __int128 v83; // [rsp+1378h] [rbp+12F8h] BYREF
  __int64 v84; // [rsp+1388h] [rbp+1308h]
  __int64 v85; // [rsp+1390h] [rbp+1310h]
  void *v86; // [rsp+1398h] [rbp+1318h]
  __int64 v87; // [rsp+13A8h] [rbp+1328h]
  void *v88; // [rsp+13B0h] [rbp+1330h]
  __int64 v89; // [rsp+13C8h] [rbp+1348h]
  void *v90; // [rsp+13D0h] [rbp+1350h]
  __int128 v91; // [rsp+13E0h] [rbp+1360h]
  __int128 v92; // [rsp+13F0h] [rbp+1370h]
  __int128 v93; // [rsp+1400h] [rbp+1380h]
  __int128 v94; // [rsp+1410h] [rbp+1390h]
  __int128 v95; // [rsp+1420h] [rbp+13A0h]
  __int128 v96; // [rsp+1430h] [rbp+13B0h]
  __int128 v97; // [rsp+1440h] [rbp+13C0h]
  __int64 v98; // [rsp+1450h] [rbp+13D0h]
  __int128 v99; // [rsp+1468h] [rbp+13E8h] BYREF
  __int64 v100; // [rsp+1478h] [rbp+13F8h]
  __int128 v101; // [rsp+1480h] [rbp+1400h]
  __int64 v102; // [rsp+1490h] [rbp+1410h]
  __m256i v103; // [rsp+14A0h] [rbp+1420h] BYREF
  __m128i v104; // [rsp+14C0h] [rbp+1440h]
  __int128 v105; // [rsp+14D0h] [rbp+1450h]
  __int128 v106; // [rsp+14E0h] [rbp+1460h]
  __int128 v107; // [rsp+14F0h] [rbp+1470h]
  __int128 v108; // [rsp+1500h] [rbp+1480h] BYREF
  __m256i *v109; // [rsp+1510h] [rbp+1490h]
  char (__fastcall *v110)(_QWORD *, __int64 *); // [rsp+1518h] [rbp+1498h]
  __int128 v111; // [rsp+1520h] [rbp+14A0h] BYREF
  __int64 v112; // [rsp+1530h] [rbp+14B0h]
  __int64 v113; // [rsp+1540h] [rbp+14C0h]
  void *v114; // [rsp+1548h] [rbp+14C8h]
  __int64 v115; // [rsp+1550h] [rbp+14D0h]
  void *v116; // [rsp+1558h] [rbp+14D8h]
  __int64 v117; // [rsp+1560h] [rbp+14E0h]
  int v118; // [rsp+156Ch] [rbp+14ECh]
  __int64 v119; // [rsp+1570h] [rbp+14F0h]
  signed __int8 *Address; // [rsp+1578h] [rbp+14F8h]
  _BYTE v121[3]; // [rsp+1585h] [rbp+1505h] BYREF
  char v122; // [rsp+1588h] [rbp+1508h]
  char v123; // [rsp+1589h] [rbp+1509h]
  char v124; // [rsp+158Ah] [rbp+150Ah]
  char v125; // [rsp+158Bh] [rbp+150Bh]
  char v126; // [rsp+158Ch] [rbp+150Ch]
  char v127; // [rsp+158Dh] [rbp+150Dh]
  char v128; // [rsp+158Eh] [rbp+150Eh]
  char v129; // [rsp+158Fh] [rbp+150Fh]
  __int64 v130; // [rsp+1590h] [rbp+1510h]

  v130 = -2;
  v2 = v1;
  v117 = v0;
  v3 = (signed __int8 *)sub_140021780((_QWORD *)(*(_QWORD *)(*(_QWORD *)(v0 + 136) + 5016LL) + 16LL));
  v4 = v3;
  if ( !v3 )
  {
    v67.m256i_i64[0] = (__int64)&unk_141BB7010;
    v67.m256i_i64[1] = 76;
    v72 = &v67;
    *(_QWORD *)&v73 = sub_1401A7BB0;
    sub_141AD8940((__int64)&unk_141BBB018, (__int64)&v72, (__int64)&off_141BBB0A0);
  }
  if ( _InterlockedCompareExchange8(v3, 1, 0) )
    sub_141AD6A90(v3);
  if ( 2 * *off_14245D210 )
  {
    LOBYTE(v11) = !sub_141AD7740();
    LODWORD(v119) = v11;
    LOBYTE(v11) = v4[1];
    Address = v4;
    if ( (_BYTE)v11 )
      goto LABEL_6;
  }
  else
  {
    LODWORD(v119) = 0;
    v5 = v4[1];
    Address = v4;
    if ( v5 )
    {
LABEL_6:
      v67.m256i_i64[0] = 0;
      *(_OWORD *)&v67.m256i_u64[1] = 1u;
      *((_QWORD *)&v73 + 1) = 1610612768;
      v72 = &v67;
      *(_QWORD *)&v73 = &off_141B8D8A8;
      if ( (unsigned __int8)sub_14184EC60(
                              (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[in"
                                       "ternal exception] blocking task ran twice.<本地路径>\\.cargo\\registr"
                                       "y\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                              41,
                              (__int64)&v72) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcd"
                   "f/library/alloc\\src\\string.rs",
          55,
          (__int64)v121,
          (__int64)&unk_141B8AF00,
          (__int64)&off_141B8D960);
      v6 = *(_OWORD *)v67.m256i_i8;
      v7 = v67.m256i_i8[16];
      v62.m256i_i32[0] = *(__int32 *)((char *)&v67.m256i_i32[4] + 1);
      *(__int32 *)((char *)v62.m256i_i32 + 3) = v67.m256i_i32[5];
      v8 = Address;
      if ( !(_BYTE)v119 && 2 * *off_14245D210 && !sub_141AD7740() )
        v8[1] = 1;
      v9 = (unsigned __int8)*v8;
      *v8 = 0;
      if ( (_BYTE)v9 == 2 )
        WakeByAddressSingle(v8);
      v10 = v62.m256i_i32[0];
      *(_DWORD *)(v2 + 28) = *(__int32 *)((char *)v62.m256i_i32 + 3);
      *(_DWORD *)(v2 + 25) = v10;
      *(_OWORD *)(v2 + 8) = v6;
      *(_BYTE *)(v2 + 24) = v7;
      *(_QWORD *)v2 = -1;
      goto LABEL_45;
    }
  }
  v12 = v4 + 8;
  sub_140C8A570(&v72);
  v13 = (__int64)v72;
  if ( v72 == (__m256i *)2 )
  {
    v66 = v74[4];
    v65 = v74[3];
    v64 = v74[2];
    v63 = (__m128i)v74[1];
    *(_OWORD *)&v62.m256i_u64[2] = v74[0];
    *(_OWORD *)v62.m256i_i8 = v73;
    v103.m256i_i64[0] = 0;
    *(_OWORD *)&v103.m256i_u64[1] = 1u;
    v51.m256i_i64[0] = 1610612768;
    v50.m128i_i64[0] = (__int64)&v103;
    v50.m128i_i64[1] = (__int64)&off_141B8D8A8;
    if ( sub_140F52790(&v62, v50.m128i_i64) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)v121,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v109 = (__m256i *)v103.m256i_i64[2];
    v108 = *(_OWORD *)v103.m256i_i8;
    sub_140040080();
    v14 = v108;
    v101 = v108;
    v102 = (__int64)v109;
    *(_QWORD *)(v2 + 24) = v109;
    *(_OWORD *)(v2 + 8) = v14;
    *(_QWORD *)v2 = -1;
    v15 = Address;
    if ( !(_BYTE)v119 && 2 * *off_14245D210 && !sub_141AD7740() )
      v15[1] = 1;
    v16 = (unsigned __int8)*v15;
    *v15 = 0;
    if ( (_BYTE)v16 == 2 )
      WakeByAddressSingle(v15);
    goto LABEL_45;
  }
  v112 = *(_QWORD *)&v74[0];
  v111 = v73;
  sub_141A86D50(&v68, (const __m128i *)((char *)v74 + 8), 0x450u);
  v102 = v112;
  *(_OWORD *)&v67.m256i_u64[1] = v111;
  v67.m256i_i64[3] = v112;
  v67.m256i_i64[0] = v13;
  v17 = Address;
  v18 = *((_QWORD *)Address + 67);
  if ( v18 < 0 )
  {
    v19 = 0;
    goto LABEL_22;
  }
  if ( v18 )
  {
    v20 = *((const __m128i **)Address + 66);
    nullsub_1();
    v19 = 1;
    v21 = (__m128i *)sub_140001650(v18, 1);
    if ( !v21 )
LABEL_22:
      sub_141AD838A(v19, v18);
    v22 = (__int64)v21;
    sub_141A86D50(v21, v20, v18);
  }
  else
  {
    v22 = 1;
  }
  sub_141A86D50(v49, (const __m128i *)&v67, 0x470u);
  if ( !(_BYTE)v119 && 2 * *off_14245D210 && !sub_141AD7740() )
    v17[1] = 1;
  v23 = (unsigned __int8)*v17;
  *v17 = 0;
  if ( (_BYTE)v23 == 2 )
    WakeByAddressSingle(v17);
  sub_141A86D50((__m128i *)&v72, v49, 0x470u);
  v24 = *(_QWORD *)(v117 + 160);
  v25 = *(_QWORD *)(v117 + 168);
  v121[2] = 1;
  v121[1] = 1;
  v115 = v18;
  v114 = (void *)v22;
  sub_140CC7490((unsigned int)&v67, (unsigned int)&v72, v24, v25, v22, v18);
  v116 = (void *)v67.m256i_i64[1];
  v119 = v67.m256i_i64[0];
  v26 = v67.m256i_i64[0] == -1;
  v27 = v67.m256i_i64[2];
  if ( _InterlockedCompareExchange8(Address, 1, 0) )
  {
    v129 = 1;
    v128 = 1;
    v127 = 1;
    sub_141AD6A90(Address);
  }
  if ( 2 * *off_14245D210 )
  {
    v129 = 1;
    v128 = 1;
    v127 = 1;
    LOBYTE(v35) = !sub_141AD7740();
    v118 = v35;
    if ( Address[1] )
      goto LABEL_35;
  }
  else
  {
    v118 = 0;
    if ( Address[1] )
    {
LABEL_35:
      v62.m256i_i64[0] = 0;
      *(_OWORD *)&v62.m256i_u64[1] = 1u;
      v67.m256i_i64[2] = 1610612768;
      v67.m256i_i64[0] = (__int64)&v62;
      v67.m256i_i64[1] = (__int64)&off_141B8D8A8;
      if ( (unsigned __int8)sub_14184EC60(
                              (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[in"
                                       "ternal exception] blocking task ran twice.<本地路径>\\.cargo\\registr"
                                       "y\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                              41,
                              (__int64)&v67) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcd"
                   "f/library/alloc\\src\\string.rs",
          55,
          (__int64)v121,
          (__int64)&unk_141B8AF00,
          (__int64)&off_141B8D960);
      v28 = *(_OWORD *)v62.m256i_i8;
      v29 = v62.m256i_i8[16];
      v50.m128i_i32[0] = *(__int32 *)((char *)&v62.m256i_i32[4] + 1);
      *(__int32 *)((char *)v50.m128i_i32 + 3) = v62.m256i_i32[5];
      v30 = Address;
      if ( !(_BYTE)v118 )
      {
        if ( 2 * *off_14245D210 )
        {
          v129 = 1;
          v128 = 1;
          v127 = 1;
          v48 = sub_141AD7740();
          v30 = Address;
          if ( !v48 )
            Address[1] = 1;
        }
      }
      v31 = (unsigned __int8)*v30;
      *v30 = 0;
      if ( (_BYTE)v31 == 2 )
      {
        v129 = 1;
        v128 = 1;
        v127 = 1;
        WakeByAddressSingle(Address);
      }
      v32 = v50.m128i_i32[0];
      *(_DWORD *)(v2 + 28) = *(__int32 *)((char *)v50.m128i_i32 + 3);
      *(_DWORD *)(v2 + 25) = v32;
      *(_OWORD *)(v2 + 8) = v28;
      *(_BYTE *)(v2 + 24) = v29;
      *(_QWORD *)v2 = -1;
      if ( v119 > 0 )
        sub_140001660(v116, v119, 1u);
      if ( v115 )
        sub_140001660(v114, v115, 1u);
      sub_14003EB80();
      goto LABEL_45;
    }
  }
  v126 = 1;
  v125 = 1;
  v124 = 1;
  sub_140C8F800((__m128i *)&v62, v12, (__int64)&v72);
  if ( v62.m256i_i32[0] != -1 )
  {
    v71 = v66;
    v70 = v65;
    v69 = v64;
    v68 = v63;
    v67 = v62;
    nullsub_1();
    v36 = (void *)sub_140001650(29, 1);
    if ( !v36 )
      sub_141AD838A(1, 29);
    v113 = (__int64)v36;
    qmemcpy(v36, "PROGRESSIVE_STATE_SAVE_FAILED", 29);
    v50.m128i_i64[0] = (__int64)&v67;
    v50.m128i_i64[1] = (__int64)sub_140F52790;
    sub_14183E520((__int64)&v99, byte_141AE18C0, (unsigned __int64)&v50);
    v50.m128i_i64[0] = 29;
    v50.m128i_i64[1] = v113;
    v51.m256i_i64[0] = 29;
    *(_OWORD *)&v51.m256i_u64[1] = v99;
    v51.m256i_i64[3] = v100;
    v37 = v84;
    if ( v84 == (_QWORD)v83 )
      sub_141A8D2A0((__int64 *)&v83);
    v38 = *((_QWORD *)&v83 + 1);
    v39 = 48 * v37;
    v40 = v50;
    v41 = *(_OWORD *)v51.m256i_i8;
    *(_OWORD *)(*((_QWORD *)&v83 + 1) + v39 + 32) = *(_OWORD *)&v51.m256i_u64[2];
    *(_OWORD *)(v38 + v39 + 16) = v41;
    *(__m128i *)(v38 + v39) = v40;
    v84 = v37 + 1;
    v126 = 1;
    v125 = 1;
    v124 = 1;
    sub_140040080();
  }
  v42 = *(unsigned __int8 *)(v117 + 176);
  v126 = 1;
  v125 = 1;
  v124 = 1;
  sub_140CA44E0((__int64)&v67, (__int64)v12, (__int64)&v72, v42);
  v53 = v82;
  v52 = v81;
  v54 = v91;
  v55 = v92;
  v56 = v93;
  v57 = v94;
  v58 = v95;
  v59 = v96;
  v60 = v97;
  v61 = v98;
  sub_141A86D50(&v50, (const __m128i *)&v67, 0x2E0u);
  *(_QWORD *)&v111 = &unk_141AE18EE;
  *((_QWORD *)&v111 + 1) = 15;
  v123 = 1;
  v122 = 1;
  sub_140CA3630(&v103, (__int64)v12, v50.m128i_i64);
  if ( v103.m256i_i32[0] != -1 )
  {
    v66 = v107;
    v65 = v106;
    v64 = v105;
    v63 = v104;
    v62 = v103;
    if ( *(_QWORD *)off_14245CE70 >= 2u )
    {
      *(_QWORD *)&v108 = &v111;
      *((_QWORD *)&v108 + 1) = sub_1401A7BB0;
      v109 = &v62;
      v110 = sub_140F52790;
      *(_QWORD *)&v69 = 2;
      *((_QWORD *)&v69 + 1) = &unk_141B8C225;
      *(_QWORD *)&v70 = 33;
      *(_QWORD *)&v71 = &unk_141B8C1D6;
      *((_QWORD *)&v71 + 1) = &v108;
      v67.m256i_i64[0] = 0;
      v67.m256i_i64[1] = (__int64)&unk_141B8C225;
      *(_OWORD *)&v67.m256i_u64[2] = 0x21u;
      v68.m128i_i64[0] = (__int64)"src\\commands\\accounts.rs";
      v68.m128i_i64[1] = 24;
      *((_QWORD *)&v70 + 1) = 0x3000000001LL;
      sub_1416679C0();
    }
    v123 = 1;
    v122 = 1;
    sub_140040080();
  }
  if ( v119 != -1 )
  {
    sub_141A86D50((__m128i *)&v62, &v50, 0x370u);
    v103.m256i_i64[2] = v84;
    *(_OWORD *)v103.m256i_i8 = v83;
    sub_140F09300((__int64)&v67, (const __m128i *)&v62, (__int64)&v103);
    sub_141A86D50((__m128i *)v2, (const __m128i *)&v67, 0x3C0u);
    *(_QWORD *)(v2 + 960) = v119;
    *(_QWORD *)(v2 + 968) = v116;
    *(_QWORD *)(v2 + 976) = v27;
    if ( (_BYTE)v118 )
      goto LABEL_67;
LABEL_66:
    if ( 2 * *off_14245D210 )
    {
      v129 = v26;
      v128 = 0;
      v127 = 0;
      if ( !sub_141AD7740() )
        Address[1] = 1;
    }
    goto LABEL_67;
  }
  sub_141A86D50((__m128i *)&v62, &v50, 0x370u);
  v103.m256i_i64[2] = v84;
  *(_OWORD *)v103.m256i_i8 = v83;
  v123 = 1;
  v122 = 0;
  sub_140F09300((__int64)&v67, (const __m128i *)&v62, (__int64)&v103);
  sub_141A86D50((__m128i *)v2, (const __m128i *)&v67, 0x3C0u);
  *(_QWORD *)(v2 + 960) = -1;
  if ( !(_BYTE)v118 )
    goto LABEL_66;
LABEL_67:
  v43 = (unsigned __int8)*Address;
  *Address = 0;
  if ( (_BYTE)v43 == 2 )
  {
    v129 = v26;
    v128 = 0;
    v127 = 0;
    WakeByAddressSingle(Address);
  }
  if ( v115 )
    sub_140001660(v114, v115, 1u);
  if ( v76 )
    sub_140001660(v77, v76, 1u);
  sub_14003F950();
  sub_14003F1E0();
  sub_14003EFD0();
  v44 = v80;
  if ( v80 )
  {
    v45 = v79 + 19;
    do
    {
      v46 = (__int64)*(v45 - 1);
      if ( v46 )
        sub_140001660(*v45, v46, 1u);
      if ( *((_DWORD *)v45 - 14) != 2 )
      {
        v47 = (__int64)*(v45 - 5);
        if ( v47 != -1 )
        {
          if ( v47 )
            sub_140001660(*(v45 - 4), v47, 1u);
        }
      }
      v45 += 24;
      --v44;
    }
    while ( v44 );
  }
  if ( v78 )
    sub_140001660(v79, 192 * v78, 8u);
  if ( v75 != 2 )
    sub_14003FA20();
  if ( v85 != -1 && v85 )
    sub_140001660(v86, v85, 1u);
  if ( v87 != -1 && v87 )
    sub_140001660(v88, v87, 1u);
  if ( v89 != -1 && v89 )
    sub_140001660(v90, v89, 1u);
LABEL_45:
  sub_14003A1C0();
  result = v117;
  v34 = *(_QWORD *)(v117 + 152);
  if ( v34 )
    LODWORD(result) = sub_140001660(*(void **)(v117 + 160), v34, 1u);
  return result;
}

