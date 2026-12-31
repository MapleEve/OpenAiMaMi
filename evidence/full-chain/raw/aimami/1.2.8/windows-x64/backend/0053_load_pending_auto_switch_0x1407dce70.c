/* command: load_pending_auto_switch
platform: windows-x64
va: 0x1407dce70
matched_function: sub_1407DCE70
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 load_pending_auto_switch]
// 命令: load_pending_auto_switch | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"wire_arguments":{},"validation":"No caller payload fields; only the injected state listed by the dispatcher is resolved","injected":["repo"]}
// 返回 DTO: {"transport":{"resolve":"Successful JSON value; no extra Tauri wrapper is added","reject":"JSON string (Tauri invoke rejection), not a success envelope","serialization_failure":"JSON encoder failure is formatted with Display and rejected via 0x140344ef0"},"type":"PendingAutoSwitch|null","nullable":true,"encoder":"0x140307520 -> 0x140e78470 -> 0x140eadc80","none":"Internal discriminant 2 serializes JSON null","fields":{"requestedAt":{"type":"i64","nullable":false,"optional":false},"configRevision":{"type":"i64","nullable":false,"optional":false},"currentAccount":{"type":"AccountSummary","nullable":false,"optional":false},"candidateAccount":{"type":"AccountSummary","nullable":false,"optional":false},"threshold5hPercent":{"type":"i32","nullable":false,"optional":false},"thresholdWeeklyPercent":{"type":"i32","nullable":false,"optional":false}},"definitions":{"
//   AccountSummary":{"serializer":"0x140eaf510","fields":{"accountKey":{"type":"string","nullable":false,"optional":false},"email":{"type":"string","nullable":false,"optional":false},"alias":{"type":"string","nullable":false,"optional":false},"accountName":{"type":"string|null","nullable":true,"optional":false},"workspaceName":{"type":"string|null","nullable":true,"optional":false},"profileName":{"type":"string|null","nullable":true,"optional":false},"plan":{"type":"enum(free,go,plus,pro5x,pro20x,pro500,team,business,enterprise,edu,unknown)","nullable":false,"optional":false},"planSource":{"type":"enum(jwt,remote,usage)|null","nullable":true,"optional":false},"planObservedAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"authMode":{"type":"enum(chatgpt,apikey,session)","nullable":false,"optional":false},"hasActiveSubscription":{"type":"boolean|null","nu
//   llable":true,"optional":false},"subscriptionExpiresAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"subscriptionWillRenew":{"type":"boolean|null","nullable":true,"optional":false},"subscriptionStatus":{"type":"enum(active,inactive,unknown,stale)","nullable":false,"optional":false},"subscriptionSource":{"type":"enum(jwt,livePlan,remote)|null","nullable":true,"optional":false},"subscriptionObservedAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"isActive":{"type":"boolean","nullable":false,"optional":false},"createdAt":{"type":"integer(i64)","nullable":false,"optional":false},"lastUsedAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"lastUsageAt":{"type":"integer(i64)|null","nullable":true,"optional":false},"usageSource":{"type":"enum(usage,api)","nullable":false,"optional":false},"primaryWindow":{"type":"Window|nul
//   l","nullable":true,"optional":false},"secondaryWindow":{"type":"Window|null","nullable":true,"optional":false},"availableResetCredits":{"type":"integer(u32)|null","nullable":true,"optional":false},"tokenStatus":{"type":"TokenStatus","nullable":false,"optional":true}},"omission":"tokenStatus omitted when its niche discriminant is 2; remaining nullable fields are emitted as null."},"Window":{"serializer":"0x140eb1510","fields":{"usedPercent":{"type":"number(f64)","nullable":false,"optional":false},"remainingPercent":{"type":"integer(i32)","nullable":false,"optional":false},"windowMinutes":{"type":"integer(i32)|null","nullable":true,"optional":false},"resetsAt":{"type":"integer(i64)|null","nullable":true,"optional":false}}},"TokenStatus":{"serializer":"0x140eafe50","fields":{"kind":{"type":"enum(fresh,refreshed,noRefreshToken,refreshReused,refreshFailed)","nullable":fa
//   lse,"optional":false},"credentialGeneration":{"type":"string","nullable":false,"optional":true},"accessTokenExpiresAt":{"type":"integer(i64)","nullable":false,"optional":true}},"omission":"credentialGeneration is omitted for None; accessTokenExpiresAt is omitted for None; neither is emitted as null by this object serializer."}},"shape":"No common schemaVersion/success envelope; fields emitted when object present"}
// 关键错误路径: [{"condition":"Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type","route":"0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm","wire":"Tauri rejection string; command/argument name included by native decoder","business_called":false},{"condition":"Repository mutex poison flag set","message":"poisoned lock: another task failed inside","wire":"Tauri rejection string"},{"condition":"Missing/unreadable/malformed pending file","result":"Success JSON null; file/parse error discarded"},"JSON encoder failure is formatted with Display and rejected via 0x140344ef0"]
// 副作用（破坏性操作标 ⚠）: ["Repository mutex and file read only; no pending deletion and no account switch"]
// 业务终点: Read optional pending switch; return structured request or null
__int64 __fastcall sub_1407DCE70(__int64 a1, signed __int8 *a2)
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
  __int64 v19; // [rsp+348h] [rbp+2C8h] BYREF
  __int64 v20; // [rsp+350h] [rbp+2D0h]
  __int64 v21; // [rsp+358h] [rbp+2D8h]
  _DWORD v22[2]; // [rsp+360h] [rbp+2E0h]
  signed __int8 *Address; // [rsp+368h] [rbp+2E8h]
  char v24; // [rsp+373h] [rbp+2F3h] BYREF
  int v25; // [rsp+374h] [rbp+2F4h]
  __int64 v26; // [rsp+378h] [rbp+2F8h]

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
      *(_QWORD *)a1 = -1;
      return a1;
    }
  }
  sub_140C8AD70(&v17, a2 + 8);
  sub_141A86D50((__m128i *)a1, &v17, 0x318u);
  if ( !(_BYTE)v25 && 2 * *v3 && !sub_141AD7740() )
    Address[1] = 1;
  v14 = Address;
  v15 = *Address;
  *Address = 0;
  if ( v15 == 2 )
    WakeByAddressSingle(v14);
  return a1;
}

