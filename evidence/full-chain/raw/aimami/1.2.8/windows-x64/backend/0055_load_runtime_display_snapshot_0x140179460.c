/* command: load_runtime_display_snapshot
platform: windows-x64
va: 0x140179460
matched_function: sub_140179460
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 load_runtime_display_snapshot]
// 命令: load_runtime_display_snapshot | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"business_arguments":[]}
// 返回 DTO: {"transport":"Tauri resolve JSON / reject string; resolver discriminant 0 success, 1 error; no invented success=false response","encoder":"0x140f52a30","fields":{"schemaVersion":{"type":"i32 = 1","nullable":false,"optional":false},"success":{"type":"boolean = true","nullable":false,"optional":false},"code":{"type":"string = ok","nullable":false,"optional":false},"message":{"type":"string = Success","nullable":false,"optional":false},"warnings":{"type":"Warning[]","nullable":false,"optional":false},"data":{"type":"object","nullable":true,"optional":false}},"data":{"type":"Snapshot|null","nullable":true,"serialization":"data 首 i32=-1 → null，否则 0x140ea89e0 Snapshot"},"definitions":{"Warning":{"serializer":"0x140eb13f0","fields":{"code":{"type":"string","nullable":false,"optional":false},"message":{"type":"string","nullable":false,"optional":false}}}
//   ,"Snapshot":{"serializer":"0x140ea89e0","fields":{"status":{"type":"Status","nullable":false,"optional":false},"accounts":{"type":"AccountSummary[]","nullable":false,"optional":false},"refreshReport":{"type":"RefreshReport","nullable":false,"optional":true}},"omission":"refreshReport omitted for None (first qword -1)."},"Status":{"serializer":"0x140eb0e50","fields":{"paths":{"type":"Paths","nullable":false,"optional":false},"accountCount":{"type":"integer(i32)","nullable":false,"optional":false},"activeAccountKey":{"type":"string|null","nullable":true,"optional":false},"lastScanAt":{"type":"integer(i64)","nullable":false,"optional":false},"activeAccount":{"type":"AccountSummary|null","nullable":true,"optional":false},"usageSource":{"type":"enum(usage,api)","nullable":false,"optional":false},"autoSwitch":{"type":"AutoSwitch","nullable":false,"optional":false},"proxy"
//   :{"type":"NetworkSettingsDto","nullable":false,"optional":false},"apiConnectivity":{"type":"ApiConnectivity","nullable":false,"optional":false},"authRevision":{"type":"AuthRevision","nullable":false,"optional":true}},"omission":"authRevision omitted for None (first qword -1)."},"Paths":{"serializer":"0x140eb0570","fields":{"codexHome":{"type":"string","nullable":false,"optional":false},"accountsPath":{"type":"string","nullable":false,"optional":false},"authPath":{"type":"string","nullable":false,"optional":false},"registryPath":{"type":"string","nullable":false,"optional":false},"sessionsPath":{"type":"string","nullable":false,"optional":false},"launchAgentPath":{"type":"string","nullable":false,"optional":false},"autoSwitchLogPath":{"type":"string","nullable":false,"optional":false},"authExists":{"type":"boolean","nullable":false,"optional":false},"registryExists":
//   {"type":"boolean","nullable":false,"optional":false},"sessionsExists":{"type":"boolean","nullable":false,"optional":false}}},"AutoSwitch":{"serializer":"0x140eb0ad0","fields":{"enabled":{"type":"boolean","nullable":false,"optional":false},"threshold5hPercent":{"type":"integer(i32)","nullable":false,"optional":false},"thresholdWeeklyPercent":{"type":"integer(i32)","nullable":false,"optional":false},"serviceLabel":{"type":"string","nullable":false,"optional":false},"serviceState":{"type":"enum(running,stopped,notInstalled,unknown)","nullable":false,"optional":false}}},"NetworkSettingsDto":{"serializer":"0x140eb07f0","fields":{"mode":{"type":"enum(direct,manual)","nullable":false,"optional":false},"url":{"type":"string|null","nullable":true,"optional":false}},"scope":"Only static serialization types; no machine settings or endpoint values inspected."},"ApiConnectivity"
//   :{"serializer":"0x140eb0d30","fields":{"usageStatus":{"type":"enum(unknown,reachable,unreachable)","nullable":false,"optional":false},"usageLastError":{"type":"string|null","nullable":true,"optional":false}}},"AuthRevision":{"serializer":"0x140eb1060","fields":{"epoch":{"type":"string","nullable":false,"optional":false},"sequence":{"type":"integer(u64)","nullable":false,"optional":false}}},"AccountSummary":{"serializer":"0x140eaf510","fields":{"accountKey":{"type":"string","nullable":false,"optional":false},"email":{"type":"string","nullable":false,"optional":false},"alias":{"type":"string","nullable":false,"optional":false},"accountName":{"type":"string|null","nullable":true,"optional":false},"workspaceName":{"type":"string|null","nullable":true,"optional":false},"profileName":{"type":"string|null","nullable":true,"optional":false},"plan":{"type":"enum(free,go,plus
//   ,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)","nullable":false,"optional":false},"planSource":{"type":"enum(jwt,remote,usage)|null","nullable":true,"optional":false},"planObservedAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"authMode":{"type":"enum(chatgpt,apikey,session)","nullable":false,"optional":false},"hasActiveSubscription":{"type":"boolean|null","nullable":true,"optional":false},"subscriptionExpiresAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"subscriptionWillRenew":{"type":"boolean|null","nullable":true,"optional":false},"subscriptionStatus":{"type":"enum(active,inactive,unknown,stale)","nullable":false,"optional":false},"subscriptionSource":{"type":"enum(jwt,livePlan,remote)|null","nullable":true,"optional":false},"subscriptionObservedAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"
//   isActive":{"type":"boolean","nullable":false,"optional":false},"createdAt":{"type":"integer(i64)","nullable":false,"optional":false},"lastUsedAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"lastUsageAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"usageSource":{"type":"enum(usage,api)","nullable":false,"optional":false},"primaryWindow":{"type":"Window|null","nullable":true,"optional":false},"secondaryWindow":{"type":"Window|null","nullable":true,"optional":false},"availableResetCredits":{"type":"integer(u32)|null","nullable":true,"optional":false},"tokenStatus":{"type":"TokenStatus","nullable":false,"optional":true}},"omission":"tokenStatus omitted when its niche discriminant is 2; remaining nullable fields are emitted as null."},"Window":{"serializer":"0x140eb1510","fields":{"usedPercent":{"type":"number(f64)","nullable":false,"
//   optional":false},"remainingPercent":{"type":"integer(i32)","nullable":false,"optional":false},"windowMinutes":{"type":"integer(i32)|null","nullable":true,"optional":false},"resetsAt":{"type":"integer(i64)|null","nullable":true,"optional":false}}},"TokenStatus":{"serializer":"0x140eafe50","fields":{"kind":{"type":"enum(fresh,refreshed,noRefreshToken,refreshReused,refreshFailed)","nullable":false,"optional":false},"credentialGeneration":{"type":"string","nullable":false,"optional":true},"accessTokenExpiresAt":{"type":"integer(i64)","nullable":false,"optional":true}},"omission":"credentialGeneration is omitted for None; accessTokenExpiresAt is omitted for None; neither is emitted as null by this object serializer."},"RefreshReport":{"serializer":"0x140ea8c70","fields":{"revision":{"type":"string","nullable":false,"optional":false},"scope":{"type":"enum(full,usage,accou
//   nt)","nullable":false,"optional":false},"accountKey":{"type":"string|null","nullable":true,"optional":false},"startedAt":{"type":"integer(i64)","nullable":false,"optional":false},"finishedAt":{"type":"integer(i64)","nullable":false,"optional":false},"token":{"type":"Stage","nullable":false,"optional":false},"metadata":{"type":"Stage","nullable":false,"optional":false},"usage":{"type":"Stage","nullable":false,"optional":false}}},"Stage":{"serializer":"0x140ea8b20","fields":{"attempted":{"type":"integer(i32)","nullable":false,"optional":false},"succeeded":{"type":"integer(i32)","nullable":false,"optional":false},"failed":{"type":"integer(i32)","nullable":false,"optional":false},"status":{"type":"enum(skipped,succeeded,partial,failed)","nullable":false,"optional":false}}}}}
// 关键错误路径: {"transport":"reject string (type tag 3); resolver discriminant 1, success 0","serialization":"JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO","resolver_ea":"0x140344ef0","cache":"缓存锁 poisoned 或无值时 data=null，仍 success=true；不拒绝","serializer":"编码失败走 reject string；没有网络刷新、账户刷新或磁盘重扫"}
// 副作用（破坏性操作标 ⚠）: ["读取/clone 全局缓存、分配响应内存；无持久化。"]
// 业务终点: 返回当前运行时显示快照或 data=null；不是触发全量 load_snapshot。
__int64 __fastcall sub_140179460()
{
  __m128i *v0; // rcx
  __m128i *v1; // rsi
  __int64 *v2; // rdi
  int v3; // eax
  char v4; // al
  char v5; // al
  __m128i v7[55]; // [rsp+20h] [rbp-60h] BYREF
  int v8; // [rsp+394h] [rbp+314h]
  __int64 v9; // [rsp+398h] [rbp+318h]

  v9 = -2;
  v1 = v0;
  if ( dword_1424563A8 )
  {
    sub_141AAC4BE(&byte_142456030);
    if ( !_InterlockedCompareExchange8(&byte_142456030, 1, 0) )
      goto LABEL_3;
  }
  else if ( !_InterlockedCompareExchange8(&byte_142456030, 1, 0) )
  {
    goto LABEL_3;
  }
  sub_141AD6A90(&byte_142456030);
LABEL_3:
  v2 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    LOBYTE(v3) = !sub_141AD7740();
    if ( byte_142456031 )
    {
LABEL_5:
      if ( !(_BYTE)v3 && 2 * *v2 && !sub_141AD7740() )
        byte_142456031 = 1;
      v4 = byte_142456030;
      byte_142456030 = 0;
      if ( v4 == 2 )
        WakeByAddressSingle(&byte_142456030);
      v1->m128i_i64[0] = -1;
      return (__int64)v1->m128i_i64;
    }
  }
  else
  {
    v3 = 0;
    if ( byte_142456031 )
      goto LABEL_5;
  }
  if ( qword_142456038[0].m128i_i32[0] == -1 )
  {
    v1->m128i_i64[0] = -1;
    if ( (_BYTE)v3 )
      goto LABEL_18;
LABEL_17:
    if ( 2 * *v2 && !sub_141AD7740() )
      byte_142456031 = 1;
    goto LABEL_18;
  }
  v8 = v3;
  sub_14019BAE0();
  sub_141A86D50(v1, v7, 0x370u);
  if ( !(_BYTE)v8 )
    goto LABEL_17;
LABEL_18:
  v5 = byte_142456030;
  byte_142456030 = 0;
  if ( v5 == 2 )
    WakeByAddressSingle(&byte_142456030);
  return (__int64)v1->m128i_i64;
}

