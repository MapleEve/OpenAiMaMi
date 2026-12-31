/* command: get_antigravity_local_usage
platform: windows-x64
va: 0x14012f1c0
matched_function: sub_14012F1C0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 get_antigravity_local_usage]
// 命令: get_antigravity_local_usage | 模块: antigravity | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"business_arguments":[],"injected":["app handle"],"validation":"resolve local data root (0x141630FB0); obtain managed Antigravity State; no user path/input accepted"}
// 返回 DTO: {"envelope":{"schemaVersion":"u32; non-null; constructors use 1","success":"bool; non-null","code":"String; non-null","message":"String; non-null","warnings":"Vec<String>; non-null","data":"per-command type; non-null on successful business result"},"data":{"capturedAt":"i64","databases":"u64","plannerSteps":"u64","checkpoints":"u64","threads":"BTreeMap<u32, ThreadDescriptor>; JSON object with decimal u32 keys","projects":"BTreeMap<u32, String>; JSON object with decimal u32 keys","verifiedCalls":"u64","sourceSessions":"u64","assignedSessions":"u64","unresolvedCalls":"u64","buckets":"Vec<UsageBucket>"},"definitions":{"ThreadDescriptor":{"title":"Option<String>; serialized null","workspace":"u32"},"UsageBucket":{"day":"i64","thread":"u32","model":"Option<String>; serialized null","calls":"u64","input":"u64","cache":"u64","thinking":"u64","output":"u64"}},"ser
//   ialization_eas":["0x140f5a970","0x1401c4440","0x1401c61f0","0x1401c4640","0x140da98d0","0x140da90d0"]}
// 关键错误路径: {"envelope":"Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result","argument":"invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic","serialization":"serializer Result error is formatted and sent as reject string via 0x140344ef0","business":["ANTIGRAVITY_USAGE_READ: local root unavailable, local scan/read failure or worker join failure","propagate completed-scan errors from 0x140F12FA0; no success inferred from failed reads"],"pending":"join -3 is Pending, not failure; business -1 is Err"}
// 副作用（破坏性操作标 ⚠）: ["read local Antigravity usage/planner/checkpoint files and calculate usage","maintain shared scan/cache state and mutex synchronization; no account mutation requested"]
// 业务终点: blocking worker → local root → scan/read and usage aggregation → map/list DTO → outer envelope → resolver
__int64 __fastcall sub_14012F1C0()
{
  __int64 v0; // rdx
  __m128i *v1; // rcx
  __m128i *v2; // rsi
  __int64 v3; // rdi
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __m128i v7[8]; // [rsp+28h] [rbp-58h] BYREF
  __int64 v8; // [rsp+B0h] [rbp+30h] BYREF
  __m128i v9; // [rsp+B8h] [rbp+38h]
  __m128i v10; // [rsp+138h] [rbp+B8h] BYREF
  __int64 v11; // [rsp+148h] [rbp+C8h]
  __int64 v12; // [rsp+210h] [rbp+190h]
  __int64 v13; // [rsp+218h] [rbp+198h]
  void *v14; // [rsp+220h] [rbp+1A0h]
  __int64 v15; // [rsp+228h] [rbp+1A8h]

  v15 = -2;
  v13 = v0;
  v2 = v1;
  sub_141630FB0((__int64)&v10);
  if ( v10.m128i_i64[0] == -1 )
  {
    v2->m128i_i64[1] = (__int64)&unk_141AE164D;
    v2[1].m128i_i64[0] = 22;
    v2->m128i_i64[0] = -1;
  }
  else
  {
    v14 = (void *)v10.m128i_i64[1];
    v12 = v10.m128i_i64[0];
    v3 = v11;
    v4 = (_QWORD *)sub_140022560((PVOID)(*(_QWORD *)(*(_QWORD *)(v13 + 136) + 5016LL) + 16LL));
    if ( !v4 )
    {
      v7[0].m128i_i64[0] = (__int64)"codexmate_lib::core::antigravity::Statecodexmate_lib::core::relay::codex_mutation::C"
                                    "odexMutationGatecodexmate_lib::core::relay::manager::RelayManager";
      v7[0].m128i_i64[1] = 39;
      v10.m128i_i64[0] = (__int64)v7;
      v10.m128i_i64[1] = (__int64)sub_1401A7BB0;
      sub_141AD8940((__int64)&unk_141BBB018, (__int64)&v10, (__int64)&off_141BBB0A0);
    }
    sub_140F12FA0((__int64)&v8, *v4 + 16LL, (__int64)v14, v3);
    if ( v8 != -1 )
    {
      sub_141A86D50(v7, (const __m128i *)&v8, 0x88u);
      sub_140F0C0A0(&v10, v7);
      sub_141A86D50(v2, &v10, 0xD8u);
      v5 = v12;
      if ( !v12 )
        return sub_14003A1C0();
      goto LABEL_8;
    }
    *(__m128i *)((char *)v2 + 8) = v9;
    v2->m128i_i64[0] = -1;
    v5 = v12;
    if ( v12 )
LABEL_8:
      sub_140001660(v14, v5, 1u);
  }
  return sub_14003A1C0();
}

