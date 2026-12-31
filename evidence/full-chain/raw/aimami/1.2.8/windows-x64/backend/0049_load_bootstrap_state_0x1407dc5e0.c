/* command: load_bootstrap_state
platform: windows-x64
va: 0x1407dc5e0
matched_function: sub_1407DC5E0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 load_bootstrap_state]
// 命令: load_bootstrap_state | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"wire_arguments":{},"validation":"No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used"}
// 返回 DTO: {"transport":"Tauri invoke resolves JSON on success and rejects a string for request, business or serialization errors","encoder":"0x140f59510","fields":{"schemaVersion":{"type":"integer(i32)=1","nullable":false,"optional":false},"success":{"type":"boolean=true","nullable":false,"optional":false},"code":{"type":"string=\"ok\"","nullable":false,"optional":false},"message":{"type":"string=\"Success\"","nullable":false,"optional":false},"warnings":{"type":"Warning[]","nullable":false,"optional":false},"data":{"type":"command-specific object","nullable":false,"optional":false}},"data":{"type":"object","nullable":false,"fields":{"writtenAt":{"type":"i64|null","nullable":true,"optional":false},"snapshotProgressive":{"type":"Snapshot|null","nullable":true,"optional":false},"usageAnalytics":{"type":"Activity|null","nullable":true,"optional":false},"mcpServers":{"t
//   ype":"McpServers|null","nullable":true,"optional":false},"installedSkills":{"type":"InstalledSkills|null","nullable":true,"optional":false}}},"definitions":{"Warning":{"serializer":"0x140eb13f0","fields":{"code":{"type":"string","nullable":false,"optional":false},"message":{"type":"string","nullable":false,"optional":false}}},"Snapshot":{"serializer":"0x140ea89e0","fields":{"status":{"type":"Status","nullable":false,"optional":false},"accounts":{"type":"AccountSummary[]","nullable":false,"optional":false},"refreshReport":{"type":"RefreshReport","nullable":false,"optional":true}},"omission":"refreshReport omitted for None (first qword -1)."},"Status":{"serializer":"0x140eb0e50","fields":{"paths":{"type":"Paths","nullable":false,"optional":false},"accountCount":{"type":"integer(i32)","nullable":false,"optional":false},"activeAccountKey":{"type":"string|null","nullable
//   ":true,"optional":false},"lastScanAt":{"type":"integer(i64)","nullable":false,"optional":false},"activeAccount":{"type":"AccountSummary|null","nullable":true,"optional":false},"usageSource":{"type":"enum(usage,api)","nullable":false,"optional":false},"autoSwitch":{"type":"AutoSwitch","nullable":false,"optional":false},"proxy":{"type":"NetworkSettingsDto","nullable":false,"optional":false},"apiConnectivity":{"type":"ApiConnectivity","nullable":false,"optional":false},"authRevision":{"type":"AuthRevision","nullable":false,"optional":true}},"omission":"authRevision omitted for None (first qword -1)."},"Paths":{"serializer":"0x140eb0570","fields":{"codexHome":{"type":"string","nullable":false,"optional":false},"accountsPath":{"type":"string","nullable":false,"optional":false},"authPath":{"type":"string","nullable":false,"optional":false},"registryPath":{"type":"string",
//   "nullable":false,"optional":false},"sessionsPath":{"type":"string","nullable":false,"optional":false},"launchAgentPath":{"type":"string","nullable":false,"optional":false},"autoSwitchLogPath":{"type":"string","nullable":false,"optional":false},"authExists":{"type":"boolean","nullable":false,"optional":false},"registryExists":{"type":"boolean","nullable":false,"optional":false},"sessionsExists":{"type":"boolean","nullable":false,"optional":false}}},"AutoSwitch":{"serializer":"0x140eb0ad0","fields":{"enabled":{"type":"boolean","nullable":false,"optional":false},"threshold5hPercent":{"type":"integer(i32)","nullable":false,"optional":false},"thresholdWeeklyPercent":{"type":"integer(i32)","nullable":false,"optional":false},"serviceLabel":{"type":"string","nullable":false,"optional":false},"serviceState":{"type":"enum(running,stopped,notInstalled,unknown)","nullable":fals
//   e,"optional":false}}},"NetworkSettingsDto":{"serializer":"0x140eb07f0","fields":{"mode":{"type":"enum(direct,manual)","nullable":false,"optional":false},"url":{"type":"string|null","nullable":true,"optional":false}},"scope":"Only static serialization types; no machine settings or endpoint values inspected."},"ApiConnectivity":{"serializer":"0x140eb0d30","fields":{"usageStatus":{"type":"enum(unknown,reachable,unreachable)","nullable":false,"optional":false},"usageLastError":{"type":"string|null","nullable":true,"optional":false}}},"AuthRevision":{"serializer":"0x140eb1060","fields":{"epoch":{"type":"string","nullable":false,"optional":false},"sequence":{"type":"integer(u64)","nullable":false,"optional":false}}},"AccountSummary":{"serializer":"0x140eaf510","fields":{"accountKey":{"type":"string","nullable":false,"optional":false},"email":{"type":"string","nullable":fa
//   lse,"optional":false},"alias":{"type":"string","nullable":false,"optional":false},"accountName":{"type":"string|null","nullable":true,"optional":false},"workspaceName":{"type":"string|null","nullable":true,"optional":false},"profileName":{"type":"string|null","nullable":true,"optional":false},"plan":{"type":"enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)","nullable":false,"optional":false},"planSource":{"type":"enum(jwt,remote,usage)|null","nullable":true,"optional":false},"planObservedAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"authMode":{"type":"enum(chatgpt,apikey,session)","nullable":false,"optional":false},"hasActiveSubscription":{"type":"boolean|null","nullable":true,"optional":false},"subscriptionExpiresAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"subscriptionWillRenew":{"type":"boolean
//   |null","nullable":true,"optional":false},"subscriptionStatus":{"type":"enum(active,inactive,unknown,stale)","nullable":false,"optional":false},"subscriptionSource":{"type":"enum(jwt,livePlan,remote)|null","nullable":true,"optional":false},"subscriptionObservedAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"isActive":{"type":"boolean","nullable":false,"optional":false},"createdAt":{"type":"integer(i64)","nullable":false,"optional":false},"lastUsedAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"lastUsageAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"usageSource":{"type":"enum(usage,api)","nullable":false,"optional":false},"primaryWindow":{"type":"Window|null","nullable":true,"optional":false},"secondaryWindow":{"type":"Window|null","nullable":true,"optional":false},"availableResetCredits":{"type":"integer(u32)|
//   null","nullable":true,"optional":false},"tokenStatus":{"type":"TokenStatus","nullable":false,"optional":true}},"omission":"tokenStatus omitted when its niche discriminant is 2; remaining nullable fields are emitted as null."},"Window":{"serializer":"0x140eb1510","fields":{"usedPercent":{"type":"number(f64)","nullable":false,"optional":false},"remainingPercent":{"type":"integer(i32)","nullable":false,"optional":false},"windowMinutes":{"type":"integer(i32)|null","nullable":true,"optional":false},"resetsAt":{"type":"integer(i64)|null","nullable":true,"optional":false}}},"TokenStatus":{"serializer":"0x140eafe50","fields":{"kind":{"type":"enum(fresh,refreshed,noRefreshToken,refreshReused,refreshFailed)","nullable":false,"optional":false},"credentialGeneration":{"type":"string","nullable":false,"optional":true},"accessTokenExpiresAt":{"type":"integer(i64)","nullable":fals
//   e,"optional":true}},"omission":"credentialGeneration is omitted for None; accessTokenExpiresAt is omitted for None; neither is emitted as null by this object serializer."},"RefreshReport":{"serializer":"0x140ea8c70","fields":{"revision":{"type":"string","nullable":false,"optional":false},"scope":{"type":"enum(full,usage,account)","nullable":false,"optional":false},"accountKey":{"type":"string|null","nullable":true,"optional":false},"startedAt":{"type":"integer(i64)","nullable":false,"optional":false},"finishedAt":{"type":"integer(i64)","nullable":false,"optional":false},"token":{"type":"Stage","nullable":false,"optional":false},"metadata":{"type":"Stage","nullable":false,"optional":false},"usage":{"type":"Stage","nullable":false,"optional":false}}},"Stage":{"serializer":"0x140ea8b20","fields":{"attempted":{"type":"integer(i32)","nullable":false,"optional":false},"su
//   cceeded":{"type":"integer(i32)","nullable":false,"optional":false},"failed":{"type":"integer(i32)","nullable":false,"optional":false},"status":{"type":"enum(skipped,succeeded,partial,failed)","nullable":false,"optional":false}}},"Activity":{"serializer_va":"0x1401C3FA0","fields":{"today":"TodayActivity","sessionStats":"SessionStats","dailyActivity":"DailyActivity[]"}},"TodayActivity":{"serializer_va":"0x1401C3E80","fields":{"sessionCount":"i32","totalFileSize":"i64","activeMinutesEstimate":"i32"}},"SessionStats":{"serializer_va":"0x1401C3CD0","fields":{"totalSessions":"i32","totalSizeBytes":"i64","activeDays":"i32","avgSessionsPerActiveDay":"f64 (non-finite serializes null)","mostActiveDate":"string|null","mostActiveCount":"i32"}},"DailyActivity":{"serializer_va":"0x1401C3B80","fields":{"date":"string","sessionCount":"i32","totalFileSize":"i64","activityLevel":"i32"
//   }},"McpServers":{"serializer":"0x140eabb10","fields":{"items":{"type":"McpServerSummary[]","fields":{"name":"string","transport":"stdio|http|sse|unknown (string enum)","enabled":"boolean","sourcePath":"string","command":"string|null; key always present","args":"string[]","url":"string|null; key always present","headers":"map<string,string>","environment":"map<string,string>"}},"total":"u32","sourcePath":"string","lastScanAt":"i64 Unix seconds; 0 if pre-epoch conversion"}},"InstalledSkills":{"serializer":"0x140eac1d0","fields":{"items":{"type":"InstalledSkillSummary[]","fields":{"id":"string","name":"string","title":"string|null; key always present","summary":"string|null; key always present","relativePath":"string","directoryPath":"string","skillFilePath":"string","updatedAt":"i64|null","managed":"boolean","source":"managed|user|project|plugin|system|admin|native (s
//   tring enum)","enabled":"boolean|null"}},"total":"u32","rootPath":"string","lastScanAt":"i64 Unix seconds; 0 for pre-epoch conversion"}}}}
// 关键错误路径: {"transport":"String rejection only for poisoned state/encoding; cache absence/invalid cache represented by nullable success data","branches":[{"condition":"missing injected state","path":"0x141a878e0 -> 0x140344ef0"},{"condition":"settings mutex poisoned","message":"poisoned lock: another task failed inside","discriminant":"2"},{"condition":"cache absent or failed decode","result":"nullable cached fields; success envelope retained"},{"condition":"JSON serializer failure","path":"0x140f59510 -> 0x14030a530 reject"}]}
// 副作用（破坏性操作标 ⚠）: ["Reads bootstrap cache only and sanitizes usage windows in a returned in-memory copy","No cached-state rewrite, credential refresh, network request or target execution in this command path"]
// 业务终点: Cached bootstrap JSON -> nullable components + sanitization -> success envelope; cached windows with invalid minute ranges or expired reset times removed from returned copy
__int64 __fastcall sub_1407DC5E0(__int64 a1, signed __int8 *a2)
{
  __int64 *v3; // rdi
  signed __int8 v4; // al
  __int64 v5; // rbx
  __int64 v6; // r14
  char v7; // r15
  signed __int8 *v8; // r12
  signed __int8 v9; // al
  int v10; // ecx
  signed __int8 *v11; // rdi
  signed __int8 *v12; // rbx
  int v13; // eax
  signed __int8 *v14; // rcx
  signed __int8 v15; // al
  __m128i v17; // [rsp+30h] [rbp-50h] BYREF
  __int64 v18; // [rsp+40h] [rbp-40h]
  __int64 v19; // [rsp+4E0h] [rbp+460h] BYREF
  __int64 v20; // [rsp+4E8h] [rbp+468h]
  __int64 v21; // [rsp+4F0h] [rbp+470h]
  _DWORD v22[2]; // [rsp+940h] [rbp+8C0h]
  signed __int8 *Address; // [rsp+948h] [rbp+8C8h]
  char v24; // [rsp+953h] [rbp+8D3h] BYREF
  int v25; // [rsp+954h] [rbp+8D4h]
  __int64 v26; // [rsp+958h] [rbp+8D8h]

  v26 = -2;
  if ( _InterlockedCompareExchange8(a2, 1, 0) )
  {
    v11 = a2;
    sub_141AD6A90(a2);
    a2 = v11;
  }
  v3 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    v12 = a2;
    LOBYTE(v13) = sub_141AD7740();
    a2 = v12;
    LOBYTE(v13) = v13 ^ 1;
    v25 = v13;
    LOBYTE(v13) = v12[1];
    Address = v12;
    if ( (_BYTE)v13 )
      goto LABEL_5;
  }
  else
  {
    v25 = 0;
    v4 = a2[1];
    Address = a2;
    if ( v4 )
    {
LABEL_5:
      v19 = 0;
      v20 = 1;
      v21 = 0;
      v18 = 1610612768;
      v17.m128i_i64[0] = (__int64)&v19;
      v17.m128i_i64[1] = (__int64)&off_141BCEA90;
      if ( (unsigned __int8)sub_14184EC60(
                              (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[in"
                                       "ternal exception] blocking task ran twice.<本地路径>\\.cargo\\registr"
                                       "y\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                              41,
                              (__int64)&v17) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/library/alloc\\src\\string.rs",
          55,
          (__int64)&v24,
          (__int64)&unk_141BCB478,
          (__int64)&off_141BD0878);
      v5 = v19;
      v6 = v20;
      v7 = v21;
      v22[0] = *(_DWORD *)((char *)&v21 + 1);
      *(_DWORD *)((char *)v22 + 3) = HIDWORD(v21);
      v8 = Address;
      if ( !(_BYTE)v25 && 2 * *v3 && !sub_141AD7740() )
        v8[1] = 1;
      v9 = *v8;
      *v8 = 0;
      if ( v9 == 2 )
        WakeByAddressSingle(v8);
      *(_QWORD *)(a1 + 8) = v5;
      *(_QWORD *)(a1 + 16) = v6;
      *(_BYTE *)(a1 + 24) = v7;
      v10 = *(_DWORD *)((char *)v22 + 3);
      *(_DWORD *)(a1 + 25) = v22[0];
      *(_DWORD *)(a1 + 28) = v10;
      *(_QWORD *)a1 = 2;
      return a1;
    }
  }
  sub_140C83CC0(&v19, a2 + 8);
  sub_140F0B5E0(&v17, &v19);
  sub_141A86D50((__m128i *)a1, &v17, 0x4B0u);
  if ( !(_BYTE)v25 && 2 * *v3 && !sub_141AD7740() )
    Address[1] = 1;
  v14 = Address;
  v15 = *Address;
  *Address = 0;
  if ( v15 == 2 )
    WakeByAddressSingle(v14);
  return a1;
}

