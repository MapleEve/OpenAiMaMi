/* command: load_snapshot
platform: windows-x64
va: 0x1401355a0
matched_function: sub_1401355A0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 load_snapshot]
// 命令: load_snapshot | 模块: accounts | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"arguments":{"localOnly":{"type":"boolean","required":true,"nullable":false,"reader":"0x140e71e00","default":"none"},"forceMetadata":{"type":"boolean","required":false,"nullable":true,"reader":"0x140e711b0","default":"None -> false at callsite","validation":"Absent/null maps to Option discriminant 2; full-path callsite takes bit &1, hence default false. localOnly=true chooses the local body and bypasses metadata refresh."}},"serialization":"camelCase keys are read in the Windows entry; no macOS backend extrapolation.","validation_evidence":["0x140e71e00","0x140e711b0","0x140ea89e0","0x140eb0e50"]}
// 返回 DTO: {"transport":"Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.","encoder":"0x140f55580","fields":{"schemaVersion":{"type":"integer(i32)=1","nullable":false,"optional":false},"success":{"type":"boolean=true","nullable":false,"optional":false},"code":{"type":"string=\"ok\"","nullable":false,"optional":false},"message":{"type":"string=\"Success\"","nullable":false,"optional":false},"warnings":{"type":"Warning[]","nullable":false,"optional":false},"data":{"type":"command-specific object","nullable":false,"optional":false}},"data":{"type":"Snapshot","nullable":false},"definitions":{"Warning":{"serializer":"0x140eb13f0","fields":{"code":{"type":"string","nullable":false,"optional":false},"message":{"type":"string","nullable":false,"optional":false}}},"Snapshot":{"serialize
//   r":"0x140ea89e0","fields":{"status":{"type":"Status","nullable":false,"optional":false},"accounts":{"type":"AccountSummary[]","nullable":false,"optional":false},"refreshReport":{"type":"RefreshReport","nullable":false,"optional":true}},"omission":"refreshReport omitted for None (first qword -1)."},"Status":{"serializer":"0x140eb0e50","fields":{"paths":{"type":"Paths","nullable":false,"optional":false},"accountCount":{"type":"integer(i32)","nullable":false,"optional":false},"activeAccountKey":{"type":"string|null","nullable":true,"optional":false},"lastScanAt":{"type":"integer(i64)","nullable":false,"optional":false},"activeAccount":{"type":"AccountSummary|null","nullable":true,"optional":false},"usageSource":{"type":"enum(usage,api)","nullable":false,"optional":false},"autoSwitch":{"type":"AutoSwitch","nullable":false,"optional":false},"proxy":{"type":"NetworkSettin
//   gsDto","nullable":false,"optional":false},"apiConnectivity":{"type":"ApiConnectivity","nullable":false,"optional":false},"authRevision":{"type":"AuthRevision","nullable":false,"optional":true}},"omission":"authRevision omitted for None (first qword -1)."},"Paths":{"serializer":"0x140eb0570","fields":{"codexHome":{"type":"string","nullable":false,"optional":false},"accountsPath":{"type":"string","nullable":false,"optional":false},"authPath":{"type":"string","nullable":false,"optional":false},"registryPath":{"type":"string","nullable":false,"optional":false},"sessionsPath":{"type":"string","nullable":false,"optional":false},"launchAgentPath":{"type":"string","nullable":false,"optional":false},"autoSwitchLogPath":{"type":"string","nullable":false,"optional":false},"authExists":{"type":"boolean","nullable":false,"optional":false},"registryExists":{"type":"boolean","null
//   able":false,"optional":false},"sessionsExists":{"type":"boolean","nullable":false,"optional":false}}},"AutoSwitch":{"serializer":"0x140eb0ad0","fields":{"enabled":{"type":"boolean","nullable":false,"optional":false},"threshold5hPercent":{"type":"integer(i32)","nullable":false,"optional":false},"thresholdWeeklyPercent":{"type":"integer(i32)","nullable":false,"optional":false},"serviceLabel":{"type":"string","nullable":false,"optional":false},"serviceState":{"type":"enum(running,stopped,notInstalled,unknown)","nullable":false,"optional":false}}},"NetworkSettingsDto":{"serializer":"0x140eb07f0","fields":{"mode":{"type":"enum(direct,manual)","nullable":false,"optional":false},"url":{"type":"string|null","nullable":true,"optional":false}},"scope":"Only static serialization types; no machine settings or endpoint values inspected."},"ApiConnectivity":{"serializer":"0x140eb
//   0d30","fields":{"usageStatus":{"type":"enum(unknown,reachable,unreachable)","nullable":false,"optional":false},"usageLastError":{"type":"string|null","nullable":true,"optional":false}}},"AuthRevision":{"serializer":"0x140eb1060","fields":{"epoch":{"type":"string","nullable":false,"optional":false},"sequence":{"type":"integer(u64)","nullable":false,"optional":false}}},"AccountSummary":{"serializer":"0x140eaf510","fields":{"accountKey":{"type":"string","nullable":false,"optional":false},"email":{"type":"string","nullable":false,"optional":false},"alias":{"type":"string","nullable":false,"optional":false},"accountName":{"type":"string|null","nullable":true,"optional":false},"workspaceName":{"type":"string|null","nullable":true,"optional":false},"profileName":{"type":"string|null","nullable":true,"optional":false},"plan":{"type":"enum(free,go,plus,pro5x,pro20x,pro500,te
//   am,business,enterprise,edu,unknown)","nullable":false,"optional":false},"planSource":{"type":"enum(jwt,remote,usage)|null","nullable":true,"optional":false},"planObservedAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"authMode":{"type":"enum(chatgpt,apikey,session)","nullable":false,"optional":false},"hasActiveSubscription":{"type":"boolean|null","nullable":true,"optional":false},"subscriptionExpiresAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"subscriptionWillRenew":{"type":"boolean|null","nullable":true,"optional":false},"subscriptionStatus":{"type":"enum(active,inactive,unknown,stale)","nullable":false,"optional":false},"subscriptionSource":{"type":"enum(jwt,livePlan,remote)|null","nullable":true,"optional":false},"subscriptionObservedAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"isActive":{"type":"bool
//   ean","nullable":false,"optional":false},"createdAt":{"type":"integer(i64)","nullable":false,"optional":false},"lastUsedAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"lastUsageAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"usageSource":{"type":"enum(usage,api)","nullable":false,"optional":false},"primaryWindow":{"type":"Window|null","nullable":true,"optional":false},"secondaryWindow":{"type":"Window|null","nullable":true,"optional":false},"availableResetCredits":{"type":"integer(u32)|null","nullable":true,"optional":false},"tokenStatus":{"type":"TokenStatus","nullable":false,"optional":true}},"omission":"tokenStatus omitted when its niche discriminant is 2; remaining nullable fields are emitted as null."},"Window":{"serializer":"0x140eb1510","fields":{"usedPercent":{"type":"number(f64)","nullable":false,"optional":false},"remai
//   ningPercent":{"type":"integer(i32)","nullable":false,"optional":false},"windowMinutes":{"type":"integer(i32)|null","nullable":true,"optional":false},"resetsAt":{"type":"integer(i64)|null","nullable":true,"optional":false}}},"TokenStatus":{"serializer":"0x140eafe50","fields":{"kind":{"type":"enum(fresh,refreshed,noRefreshToken,refreshReused,refreshFailed)","nullable":false,"optional":false},"credentialGeneration":{"type":"string","nullable":false,"optional":true},"accessTokenExpiresAt":{"type":"integer(i64)","nullable":false,"optional":true}},"omission":"credentialGeneration is omitted for None; accessTokenExpiresAt is omitted for None; neither is emitted as null by this object serializer."},"RefreshReport":{"serializer":"0x140ea8c70","fields":{"revision":{"type":"string","nullable":false,"optional":false},"scope":{"type":"enum(full,usage,account)","nullable":false,"
//   optional":false},"accountKey":{"type":"string|null","nullable":true,"optional":false},"startedAt":{"type":"integer(i64)","nullable":false,"optional":false},"finishedAt":{"type":"integer(i64)","nullable":false,"optional":false},"token":{"type":"Stage","nullable":false,"optional":false},"metadata":{"type":"Stage","nullable":false,"optional":false},"usage":{"type":"Stage","nullable":false,"optional":false}}},"Stage":{"serializer":"0x140ea8b20","fields":{"attempted":{"type":"integer(i32)","nullable":false,"optional":false},"succeeded":{"type":"integer(i32)","nullable":false,"optional":false},"failed":{"type":"integer(i32)","nullable":false,"optional":false},"status":{"type":"enum(skipped,succeeded,partial,failed)","nullable":false,"optional":false}}}}}
// 关键错误路径: {"request":{"condition":"missing required key, wrong JSON type or invalid managed State extraction","mapping":"Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."},"join":{"condition":"spawn_blocking join error / panic / cancellation","mapping":"JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine."},"serialization":{"condition":"JSON encoding fails","mapping":"response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO."},"business":[{"condition":"repositor
//   y mutex poisoned or snapshot preparation fails","mapping":"formatted error string to invoke rejection"},{"condition":"daemon repair fails during repository preparation","warning":"AUTO_SWITCH_DAEMON_REPAIR_FAILED; snapshot may still resolve with warnings."},{"condition":"metadata/credential request failures during full path","mapping":"per-stage refresh report and warning/error fields; whole command failure only where business body returns Err."},{"condition":"progressive state persistence fails","warning":"PROGRESSIVE_STATE_SAVE_FAILED"}]}
// 副作用（破坏性操作标 ⚠）: ["Reads repository registry, credential and progressive usage state; assembles status, accounts, optional refreshReport, warnings and auth revision.","⚠ Repository preparation can recover prior account journal/state and repair the Windows auto-switch scheduled task when enabled: 0x140c8a570 -> 0x140f23450 launches schtasks create and verifies installation; failures append AUTO_SWITCH_DAEMON_REPAIR_FAILED instead of claiming pure read-only behavior.","localOnly=true uses 0x1401355a0 -> 0x140c82c90 and does not request metadata refresh.","localOnly=false uses 0x140199b20 -> 0x140182070 -> 0x140ccdf50 to refresh metadata, merge into repository, persist progressive state and build full snapshot; may perform HTTP reads and credential refresh/write."]
// 业务终点: {"description":"Local path builds snapshot from prepared repository; full path refreshes metadata with optional force flag, then persists progressive state and constructs the same Windows DTO.","local_body":"0x1401355a0","full_metadata_body":"0x140199b20 -> 0x140182070","default_forceMetadata":false}
__int64 __fastcall sub_1401355A0()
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
  unsigned __int8 *v13; // rsi
  __int64 v14; // rax
  __int128 *v16; // [rsp+30h] [rbp-50h] BYREF
  __int128 v17; // [rsp+38h] [rbp-48h]
  __int128 v18; // [rsp+48h] [rbp-38h]
  __int128 v19; // [rsp+58h] [rbp-28h]
  __int128 v20; // [rsp+68h] [rbp-18h]
  __int128 v21; // [rsp+78h] [rbp-8h]
  __int128 v22; // [rsp+88h] [rbp+8h]
  __int128 v23; // [rsp+3F0h] [rbp+370h]
  __int64 v24; // [rsp+400h] [rbp+380h]
  __int128 v25; // [rsp+410h] [rbp+390h] BYREF
  __int128 v26; // [rsp+420h] [rbp+3A0h]
  __int128 v27; // [rsp+430h] [rbp+3B0h]
  __int128 v28; // [rsp+440h] [rbp+3C0h]
  __int128 v29; // [rsp+450h] [rbp+3D0h]
  __int128 v30; // [rsp+460h] [rbp+3E0h]
  __int64 v31[3]; // [rsp+470h] [rbp+3F0h] BYREF
  __int128 v32; // [rsp+488h] [rbp+408h] BYREF
  __int64 v33; // [rsp+498h] [rbp+418h]
  __int64 v34; // [rsp+4A0h] [rbp+420h]
  signed __int8 *Address; // [rsp+4A8h] [rbp+428h]
  int v36; // [rsp+4B0h] [rbp+430h]
  char v37; // [rsp+4B7h] [rbp+437h] BYREF
  __int64 v38; // [rsp+4B8h] [rbp+438h]

  v38 = -2;
  v2 = v1;
  v34 = v0;
  v3 = (signed __int8 *)sub_140021780((_QWORD *)(*(_QWORD *)(*(_QWORD *)(v0 + 136) + 5016LL) + 16LL));
  v4 = v3;
  if ( !v3 )
  {
    *(_QWORD *)&v25 = &unk_141BB7010;
    *((_QWORD *)&v25 + 1) = 76;
    v16 = &v25;
    *(_QWORD *)&v17 = sub_1401A7BB0;
    sub_141AD8940((__int64)&unk_141BBB018, (__int64)&v16, (__int64)&off_141BBB0A0);
  }
  if ( _InterlockedCompareExchange8(v3, 1, 0) )
    sub_141AD6A90(v3);
  v5 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    LOBYTE(v12) = !sub_141AD7740();
    v36 = v12;
    LOBYTE(v12) = v4[1];
    Address = v4;
    if ( (_BYTE)v12 )
      goto LABEL_6;
  }
  else
  {
    v36 = 0;
    v6 = v4[1];
    Address = v4;
    if ( v6 )
    {
LABEL_6:
      *(_QWORD *)&v25 = 0;
      *((_QWORD *)&v25 + 1) = 1;
      *(_QWORD *)&v26 = 0;
      *((_QWORD *)&v17 + 1) = 1610612768;
      v16 = &v25;
      *(_QWORD *)&v17 = &off_141B8D8A8;
      if ( (unsigned __int8)sub_14184EC60(
                              (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[in"
                                       "ternal exception] blocking task ran twice.<本地路径>\\.cargo\\registr"
                                       "y\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                              41,
                              (__int64)&v16) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcd"
                   "f/library/alloc\\src\\string.rs",
          55,
          (__int64)&v37,
          (__int64)&unk_141B8AF00,
          (__int64)&off_141B8D960);
      v7 = v25;
      v8 = v26;
      LODWORD(v31[0]) = *(_DWORD *)((char *)&v26 + 1);
      *(_DWORD *)((char *)v31 + 3) = DWORD1(v26);
      v9 = (unsigned __int8 *)Address;
      if ( !(_BYTE)v36 && 2 * *v5 && !sub_141AD7740() )
        v9[1] = 1;
      v10 = *v9;
      *v9 = 0;
      if ( (_BYTE)v10 == 2 )
        WakeByAddressSingle(v9);
      v11 = v31[0];
      *(_DWORD *)(v2 + 28) = *(_DWORD *)((char *)v31 + 3);
      *(_DWORD *)(v2 + 25) = v11;
      *(_OWORD *)(v2 + 8) = v7;
      *(_BYTE *)(v2 + 24) = v8;
      *(_QWORD *)v2 = -1;
      return sub_14003A1C0();
    }
  }
  sub_140C82C90(&v16, v4 + 8);
  if ( (_DWORD)v16 == -1 )
  {
    v30 = v22;
    v29 = v21;
    v28 = v20;
    v27 = v19;
    v26 = v18;
    v25 = v17;
    *(_QWORD *)&v32 = 0;
    *((_QWORD *)&v32 + 1) = 1;
    v33 = 0;
    v31[2] = 1610612768;
    v31[0] = (__int64)&v32;
    v31[1] = (__int64)&off_141B8D8A8;
    if ( sub_140F52790(&v25, v31) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v37,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v24 = v33;
    v23 = v32;
    sub_140040080();
    *(_QWORD *)(v2 + 24) = v24;
    *(_OWORD *)(v2 + 8) = v23;
    *(_QWORD *)v2 = -1;
    v13 = (unsigned __int8 *)Address;
    if ( (_BYTE)v36 )
      goto LABEL_20;
    goto LABEL_19;
  }
  sub_141A86D50((__m128i *)v2, (const __m128i *)&v16, 0x3C0u);
  v13 = (unsigned __int8 *)Address;
  if ( !(_BYTE)v36 )
  {
LABEL_19:
    if ( 2 * *v5 && !sub_141AD7740() )
      v13[1] = 1;
  }
LABEL_20:
  v14 = *v13;
  *v13 = 0;
  if ( (_BYTE)v14 == 2 )
    WakeByAddressSingle(v13);
  return sub_14003A1C0();
}

