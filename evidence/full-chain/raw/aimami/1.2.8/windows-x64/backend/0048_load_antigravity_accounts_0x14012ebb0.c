/* command: load_antigravity_accounts
platform: windows-x64
va: 0x14012ebb0
matched_function: sub_14012EBB0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 load_antigravity_accounts]
// 命令: load_antigravity_accounts | 模块: antigravity | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"business_arguments":[],"injected":["app handle"],"validation":"resolve app data dir → antigravity subdirectory; acquire Antigravity operation lock +200 before snapshot load; lock contention/poison returns busy"}
// 返回 DTO: {"envelope":{"schemaVersion":"u32; non-null; constructors use 1","success":"bool; non-null","code":"String; non-null","message":"String; non-null","warnings":"Vec<String>; non-null","data":"per-command type; non-null on successful business result"},"data":{"accounts":"Vec<Account>","activeId":"Option<String>; null","autoImportKey":"Option<String>; omitted when None","client":"Client","liveError":"Option<String>; null","recoveryPending":"bool","refreshInterval":"enum string: manual | seconds30 | minute1 | minutes3 | minutes5","refreshAllAccounts":"bool","enhancements":"Enhancements"},"definitions":{"Account":{"profile":"Profile","alias":"String","createdAt":"i64","lastUsedAt":"Option<i64>; null","data":"AccountData","authError":"Option<String>; null"},"Profile":{"id":"String","email":"String","name":"Option<String>; null"},"AccountData":{"plan":"Option<Stri
//   ng>; null","planDetails":"Option<PlanDetails>; omitted when absent","planUpdatedAt":"Option<i64>; null","planError":"Option<String>; null","groups":"Vec<QuotaGroup>","quotaUpdatedAt":"Option<i64>; null","quotaError":"Option<String>; null"},"PlanDetails":{"tierId":"Option<String>; null","projectId":"Option<String>; null","usesGcpTos":"Option<bool>; null","eligibilityCode":"Option<enum string: UNSUPPORTED_LOCATION | RESTRICTED_AGE>; null","credits":"Vec<Credit>"},"Credit":{"creditType":"String","creditAmount":"Option<String>; null","minimumCreditAmountForUsage":"Option<String>; null"},"QuotaGroup":{"name":"String","description":"String","modelIds":"Vec<String>; omitted when empty","windows":"Vec<QuotaWindow>"},"QuotaWindow":{"name":"String","remaining":"Option<f64>; null when absent or nonfinite","resetAt":"Option<i64>; null when absent","disabled":"bool"},"Client":{"
//   installed":"bool","version":"Option<String>; null","supported":"bool"},"Enhancements":{"crystals":"bool","spotlight":"bool","ignoredNative":"enum string: chinese | composer"}},"serialization_eas":["0x140f5b110","0x140c60160","0x140c604c0","0x140c5e570","0x140c5e900","0x140c5e2d0","0x140c5e050"]}
// 关键错误路径: {"envelope":"Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result","argument":"invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic","serialization":"serializer Result error is formatted and sent as reject string via 0x140344ef0","business":["ANTIGRAVITY_DATA_DIR: path error","ANTIGRAVITY_WORKER: join error","ANTIGRAVITY_BUSY: operation lock occupied/poisoned","registry/client-layout/vault errors propagate; missing current import is represented in snapshot/error fields"],"option_rules":"autoImportKey and planDetails omitted on None; activeId/liveError and nullable metadata use JSON null"}
// 副作用（破坏性操作标 ⚠）: ["load registry and native client credential/layout state","synchronize shared account snapshot/cache via 0x140F1EF40","snapshot loader may reconcile current imported account/native observations; this is not a runtime no-write guarantee"]
// 业务终点: path resolver → guarded snapshot loader 0x140bfb390 → client/registry/vault read → DTO serialization
__int64 __fastcall sub_14012EBB0()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rdi
  void *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rsi
  bool v6; // zf
  int v7; // eax
  __int64 *v8; // r14
  __int64 v9; // rax
  __int128 v10; // xmm0
  char v11; // al
  __int64 v12; // rsi
  __int64 result; // rax
  __int64 v14; // rdx
  __m128i v15; // xmm0
  unsigned int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rax
  __m128i v19[9]; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v20[24]; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v21; // [rsp+C8h] [rbp+48h]
  __int128 v22; // [rsp+D0h] [rbp+50h]
  __int128 v23; // [rsp+E0h] [rbp+60h]
  __int128 v24; // [rsp+F0h] [rbp+70h]
  __int128 v25; // [rsp+100h] [rbp+80h]
  __int128 v26; // [rsp+110h] [rbp+90h]
  __int128 v27; // [rsp+120h] [rbp+A0h]
  __int64 v28; // [rsp+130h] [rbp+B0h]
  void *v29; // [rsp+188h] [rbp+108h] BYREF
  __int128 v30; // [rsp+190h] [rbp+110h]
  __int64 v31; // [rsp+1A0h] [rbp+120h]
  __int128 v32; // [rsp+1A8h] [rbp+128h]
  __int128 v33; // [rsp+1B8h] [rbp+138h]
  __int128 v34; // [rsp+1C8h] [rbp+148h]
  __int128 v35; // [rsp+1D8h] [rbp+158h]
  __int128 v36; // [rsp+1E8h] [rbp+168h]
  __int128 v37; // [rsp+1F8h] [rbp+178h]
  __int64 v38; // [rsp+208h] [rbp+188h]
  __int128 v39; // [rsp+210h] [rbp+190h]
  __int64 v40; // [rsp+220h] [rbp+1A0h]
  __int64 v41; // [rsp+230h] [rbp+1B0h]
  _BYTE *Address; // [rsp+238h] [rbp+1B8h]
  int v43; // [rsp+240h] [rbp+1C0h]
  char v44; // [rsp+245h] [rbp+1C5h]
  char v45; // [rsp+246h] [rbp+1C6h]
  char v46; // [rsp+247h] [rbp+1C7h]
  __int64 v47; // [rsp+248h] [rbp+1C8h]

  v47 = -2;
  v2 = v1;
  v41 = v0;
  v3 = (void *)(*(_QWORD *)(*(_QWORD *)(v0 + 136) + 5016LL) + 16LL);
  v46 = 1;
  v4 = sub_140022560(v3);
  v5 = v4;
  if ( !v4 )
  {
    v19[0].m128i_i64[0] = (__int64)"codexmate_lib::core::antigravity::Statecodexmate_lib::core::relay::codex_mutation::Co"
                                   "dexMutationGatecodexmate_lib::core::relay::manager::RelayManager";
    v19[0].m128i_i64[1] = 39;
    *(_QWORD *)v20 = v19;
    *(_QWORD *)&v20[8] = sub_1401A7BB0;
    v46 = 1;
    sub_141AD8940((__int64)&unk_141BBB018, (__int64)v20, (__int64)&off_141BBB0A0);
  }
  Address = (_BYTE *)(v4 + 200);
  v7 = (unsigned __int8)_InterlockedCompareExchange8((volatile signed __int8 *)(v4 + 200), 1, 0);
  v6 = (_BYTE)v7 == 0;
  LOBYTE(v7) = 2;
  if ( !v6 )
    goto LABEL_5;
  v8 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    v46 = 1;
    LOBYTE(v7) = !sub_141AD7740();
    if ( *(_BYTE *)(v5 + 201) )
      goto LABEL_5;
  }
  else
  {
    v7 = 0;
    if ( *(_BYTE *)(v5 + 201) )
    {
LABEL_5:
      v43 = v7;
      v29 = &unk_141AE15B2;
      *(_QWORD *)&v30 = 4;
      v19[0].m128i_i64[0] = (__int64)&v29;
      v19[0].m128i_i64[1] = (__int64)sub_1401A7BB0;
      sub_14183E520((__int64)v20, byte_141C495B8, (unsigned __int64)v19);
      if ( (_BYTE)v43 != 2 )
      {
        if ( (v43 & 1) == 0 )
        {
          if ( 2 * *off_14245D210 )
          {
            v46 = 1;
            if ( !sub_141AD7740() )
              *(_BYTE *)(v5 + 201) = 1;
          }
        }
        v9 = (unsigned __int8)*Address;
        *Address = 0;
        if ( (_BYTE)v9 == 2 )
        {
          v46 = 1;
          WakeByAddressSingle(Address);
        }
      }
      v10 = *(_OWORD *)v20;
      v11 = v20[16];
      *(_DWORD *)(v2 + 25) = *(_DWORD *)&v20[17];
      *(_DWORD *)(v2 + 28) = *(_DWORD *)&v20[20];
      *(_OWORD *)(v2 + 8) = v10;
      *(_BYTE *)(v2 + 24) = v11;
      *(_QWORD *)v2 = -1;
      v44 = 1;
      v12 = v41;
      result = sub_14003A1C0();
      v14 = *(_QWORD *)(v12 + 152);
      if ( v14 )
        LODWORD(result) = sub_140001660(*(void **)(v12 + 160), v14, 1u);
      return result;
    }
  }
  v43 = v7;
  v15 = *(__m128i *)(v41 + 152);
  v19[1] = *(__m128i *)(v41 + 168);
  v19[0] = v15;
  sub_140BFB390((__int64)v20, v19[0].m128i_i64);
  v39 = *(_OWORD *)&v20[8];
  v40 = v21;
  if ( *(_QWORD *)v20 == -1 )
  {
    *(_QWORD *)(v2 + 24) = v40;
    *(_OWORD *)(v2 + 8) = v39;
    *(_QWORD *)v2 = -1;
    if ( !(_BYTE)v43 )
    {
      if ( 2 * *v8 )
      {
        v46 = 0;
        if ( !sub_141AD7740() )
          *(_BYTE *)(v5 + 201) = 1;
      }
    }
    v18 = (unsigned __int8)*Address;
    *Address = 0;
    if ( (_BYTE)v18 == 2 )
    {
      v46 = 0;
      WakeByAddressSingle(Address);
    }
    v44 = 0;
    return sub_14003A1C0();
  }
  else
  {
    v38 = v28;
    v37 = v27;
    v36 = v26;
    v35 = v25;
    v34 = v24;
    v33 = v23;
    v32 = v22;
    v30 = v39;
    v31 = v40;
    v29 = *(void **)v20;
    v45 = 1;
    v16 = sub_140C78680((__int64)&v29);
    v45 = 1;
    sub_140F1EF40(v41, v5, v16);
    sub_141A86D50(v19, (const __m128i *)&v29, 0x88u);
    v45 = 0;
    sub_140F0C3C0(v20, v19);
    sub_141A86D50((__m128i *)v2, (const __m128i *)v20, 0xD8u);
    if ( !(_BYTE)v43 )
    {
      if ( 2 * *v8 )
      {
        v46 = 0;
        if ( !sub_141AD7740() )
          *(_BYTE *)(v5 + 201) = 1;
      }
    }
    v17 = (unsigned __int8)*Address;
    *Address = 0;
    if ( (_BYTE)v17 == 2 )
    {
      v46 = 0;
      WakeByAddressSingle(Address);
    }
    return sub_14003A1C0();
  }
}

