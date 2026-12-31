/* command: refresh_usage_snapshot
platform: windows-x64
va: 0x140199cd0
matched_function: sub_140199CD0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 refresh_usage_snapshot]
// 命令: refresh_usage_snapshot | 模块: accounts | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"arguments":{},"serialization":"camelCase keys are read in the Windows entry; no macOS backend extrapolation.","validation_evidence":["0x140ca44e0","0x140f09300","0x140ea89e0","0x140eb0e50","0x140f23450","0x140ccdf50"]}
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
//   ey absent or matching snapshot is unreadable","message":"Account not found or snapshot unreadable"},{"condition":"credentials cannot yield an authenticated request context","messages":["Account credentials cannot produce an API request context","refreshed account has no API request context"]},{"condition":"refresh-token operation fails","message":"Token refresh failed, cannot fetch quota"},{"condition":"wham/usage 401 following refresh","messages":["access token was rejected after OAuth refresh","refreshed access token was rejected by wham/usage"]},{"condition":"quota transport/status/JSON/size failure","mapping":"core error formatted, per-account status/last error updated; response byte cap 512 KiB."},{"condition":"progressive state save fails","warning":"PROGRESSIVE_STATE_SAVE_FAILED; result assembly continues with warning."},{"condition":"a particular account fai
//   ls during aggregate refresh","mapping":"aggregate refresh continues collecting per-account errors and stage counts; snapshot report records partial/failed instead of claiming all requests succeeded."},{"condition":"repository/JoinHandle fails at whole-command boundary","mapping":"invoke rejects formatted string; emitted/written state is not transactionally reversed."}]}
// 副作用（破坏性操作标 ⚠）: ["Reads repository registry, credential and progressive usage state; assembles status, accounts, optional refreshReport, warnings and auth revision.","⚠ Repository preparation can recover prior account journal/state and repair the Windows auto-switch scheduled task when enabled: 0x140c8a570 -> 0x140f23450 launches schtasks create and verifies installation; failures append AUTO_SWITCH_DAEMON_REPAIR_FAILED instead of claiming pure read-only behavior.","⚠ Refreshes accounts with network/credential operations, progressive-state merge, disk persistence and usage-history/report updates.","Publishes runtime snapshot after merge; aggregate per-account failures are reflected in warnings and refreshReport."]
// 业务终点: {"description":"entry 0x140956450 -> blocking closure 0x140199cd0 -> core 0x14017e030 -> per-account refresh futures/results -> merge/persist -> snapshot response + runtime event.","usage_endpoint":"https://chatgpt.com/backend-api/wham/usage"}
__int64 __fastcall sub_140199CD0()
{
  __int64 v0; // rdx
  __m128i *v1; // rcx
  __int64 v2; // rax
  __m128i *v3; // rsi
  __m128i v5[60]; // [rsp+28h] [rbp-58h] BYREF
  __m128i v6[10]; // [rsp+3E8h] [rbp+368h] BYREF
  __m128i v7[8]; // [rsp+488h] [rbp+408h] BYREF
  __int64 v8; // [rsp+510h] [rbp+490h]
  _QWORD v9[2]; // [rsp+528h] [rbp+4A8h] BYREF
  char v10; // [rsp+53Fh] [rbp+4BFh]
  __int64 v11; // [rsp+540h] [rbp+4C0h]

  v11 = -2;
  v2 = *(_QWORD *)v0;
  *(_QWORD *)v0 = -1;
  if ( v2 == -1 )
    sub_141AD8680(
      (__int64)"[internal exception] blocking task ran twice.<本地路径>\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
      45);
  v3 = v1;
  v6[0].m128i_i64[0] = v2;
  sub_141A86D50((__m128i *)&v6[0].m128i_u64[1], (const __m128i *)(v0 + 8), 0x98u);
  v10 = 1;
  sub_14169D310();
  sub_141A86D50(v7, v6, 0xA0u);
  if ( !sub_140021780((_QWORD *)(*(_QWORD *)(v8 + 5016) + 16LL)) )
  {
    v9[0] = &unk_141BB7010;
    v9[1] = 76;
    v5[0].m128i_i64[0] = (__int64)v9;
    v5[0].m128i_i64[1] = (__int64)sub_1401A7BB0;
    sub_141AD8940((__int64)&unk_141BBB018, (__int64)v5, (__int64)&off_141BBB0A0);
  }
  sub_14017E030();
  v10 = 0;
  sub_14003A1C0();
  sub_141A86D50(v3, v5, 0x3C0u);
  return (__int64)v3->m128i_i64;
}

