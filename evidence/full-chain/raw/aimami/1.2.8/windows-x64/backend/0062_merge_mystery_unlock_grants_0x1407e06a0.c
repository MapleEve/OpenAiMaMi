/* command: merge_mystery_unlock_grants
platform: windows-x64
va: 0x1407e06a0
matched_function: sub_1407E06A0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 merge_mystery_unlock_grants]
// 命令: merge_mystery_unlock_grants | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"wire_arguments":{"grants":{"type":"Array<{route:string,expiresAtMs?:i64|null}>","required":true,"nullable":false}},"validation":"grants required array; route required string; expiresAtMs missing/null=>None otherwise signed i64; duplicate fields/wrong types rejected; recognized trimmed routes and expiry None or >now_ms retained Allowlist checks trimmed route text, while map key and serialized route retain the original string bytes; deduplication is by that stored key."}
// 返回 DTO: {"type":"MysteryUnlockGrant[]","nullable":false,"encoder":"0x1403ead40","envelope":"Plain JSON array","definitions":{"MysteryUnlockGrant":{"serializer":"0x140c5d610","fields":{"route":{"type":"string","nullable":false,"optional":false},"expiresAtMs":{"type":"i64|null","nullable":true,"optional":false}}}},"nullability":"route nonnull; expiresAtMs always emitted integer|null"}
// 关键错误路径: {"transport":"IPC rejection; successful responses are not wrapped in a fabricated success=false envelope","branches":[{"condition":"typed application state unavailable","path":"native typed state lookup -> 0x141a878e0 -> 0x140344ef0 request rejection; business helper is not called"},{"condition":"settings mutex poisoned","message":"poisoned lock: another task failed inside","path":"business helper formats String error, unlocks and wakes Windows waiter"},{"condition":"settings IO or parse/shape failure","messages":["Cannot read settings.json: expected an object","Cannot read settings.json: invalid settings format"],"path":"0x140c7a190 -> typed storage error -> Display String -> command rejection"},{"condition":"settings persistence failure on a write branch","path":"0x140c7ad10 serialization/create-parent/atomic-write error propagates through Displa
//   y String; no successful command result is delivered"},{"condition":"response serialization failure","path":"serializer Err -> Display -> invoke reject; success branch uses resolve"}]}
// 副作用（破坏性操作标 ⚠）: ["⚠ Writes merged/filtered/deduplicated/sorted grants to settings.json; incoming replaces existing route, not maximum expiry selection","Persistence failure rejects and drops prepared return vector; no external request"]
// 业务终点: Validate -> merge by route -> filter expiry -> sort -> atomic persist -> array resolve
__int64 __fastcall sub_1407E06A0(__int64 a1, signed __int8 *a2, _QWORD *a3)
{
  __int64 *v4; // rdi
  signed __int8 v5; // al
  __int128 v6; // kr00_16
  __int8 v7; // r15
  signed __int8 *v8; // r12
  signed __int8 v9; // al
  int v10; // eax
  _QWORD *v11; // r15
  void **v12; // rdi
  __int64 v13; // rbx
  void **v14; // r14
  __int64 v15; // rdx
  signed __int8 *v16; // rdi
  signed __int8 *v17; // rbx
  int v18; // eax
  signed __int8 *v19; // rbx
  signed __int8 v20; // al
  __m256i v22; // [rsp+30h] [rbp-50h] BYREF
  __int128 v23; // [rsp+50h] [rbp-30h]
  __int128 v24; // [rsp+60h] [rbp-20h]
  __int128 v25; // [rsp+70h] [rbp-10h]
  __int128 v26; // [rsp+80h] [rbp+0h]
  __int128 v27; // [rsp+90h] [rbp+10h]
  __int64 v28; // [rsp+A0h] [rbp+20h]
  __m256i v29; // [rsp+B0h] [rbp+30h] BYREF
  __int128 v30; // [rsp+D0h] [rbp+50h]
  __int128 v31; // [rsp+E0h] [rbp+60h]
  __int128 v32; // [rsp+F0h] [rbp+70h]
  __int128 v33; // [rsp+100h] [rbp+80h]
  __int64 v34[3]; // [rsp+110h] [rbp+90h] BYREF
  __int128 v35; // [rsp+128h] [rbp+A8h] BYREF
  __int64 v36; // [rsp+138h] [rbp+B8h]
  _QWORD *v37; // [rsp+140h] [rbp+C0h]
  signed __int8 *Address; // [rsp+148h] [rbp+C8h]
  int v39; // [rsp+150h] [rbp+D0h]
  char v40; // [rsp+156h] [rbp+D6h] BYREF
  char v41; // [rsp+157h] [rbp+D7h]
  __int64 v42; // [rsp+158h] [rbp+D8h]

  v42 = -2;
  v37 = a3;
  if ( _InterlockedCompareExchange8(a2, 1, 0) )
  {
    v41 = 1;
    v16 = a2;
    sub_141AD6A90(a2);
    a2 = v16;
  }
  v4 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    v41 = 1;
    v17 = a2;
    LOBYTE(v18) = sub_141AD7740();
    a2 = v17;
    LOBYTE(v18) = v18 ^ 1;
    v39 = v18;
    LOBYTE(v18) = v17[1];
    Address = v17;
    if ( (_BYTE)v18 )
      goto LABEL_5;
  }
  else
  {
    v39 = 0;
    v5 = a2[1];
    Address = a2;
    if ( v5 )
    {
LABEL_5:
      v29.m256i_i64[0] = 0;
      *(_OWORD *)&v29.m256i_u64[1] = 1u;
      v22.m256i_i64[2] = 1610612768;
      v22.m256i_i64[0] = (__int64)&v29;
      v22.m256i_i64[1] = (__int64)&off_141BCEA90;
      if ( (unsigned __int8)sub_14184EC60(
                              (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[in"
                                       "ternal exception] blocking task ran twice.<本地路径>\\.cargo\\registr"
                                       "y\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                              41,
                              (__int64)&v22) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/library/alloc\\src\\string.rs",
          55,
          (__int64)&v40,
          (__int64)&unk_141BCB478,
          (__int64)&off_141BD0878);
      v6 = *(_OWORD *)v29.m256i_i8;
      v7 = v29.m256i_i8[16];
      LODWORD(v34[0]) = *(__int32 *)((char *)&v29.m256i_i32[4] + 1);
      *(_DWORD *)((char *)v34 + 3) = v29.m256i_i32[5];
      v8 = Address;
      if ( !(_BYTE)v39 )
      {
        if ( 2 * *v4 )
        {
          v41 = 1;
          if ( !sub_141AD7740() )
            v8[1] = 1;
        }
      }
      v9 = *v8;
      *v8 = 0;
      if ( v9 == 2 )
      {
        v41 = 1;
        WakeByAddressSingle(v8);
      }
      v10 = v34[0];
      *(_DWORD *)(a1 + 28) = *(_DWORD *)((char *)v34 + 3);
      *(_DWORD *)(a1 + 25) = v10;
      *(_OWORD *)(a1 + 8) = v6;
      *(_BYTE *)(a1 + 24) = v7;
      *(_QWORD *)a1 = 1;
      v11 = v37;
      v12 = (void **)v37[1];
      v13 = v37[2];
      if ( v13 )
      {
        v14 = v12 + 3;
        do
        {
          v15 = (__int64)*(v14 - 1);
          if ( v15 )
            sub_140001660(*v14, v15, 1u);
          v14 += 5;
          --v13;
        }
        while ( v13 );
      }
      if ( *v11 )
        sub_140001660(v12, 40LL * *v11, 8u);
      return a1;
    }
  }
  v22.m256i_i64[2] = v37[2];
  *(_OWORD *)v22.m256i_i8 = *(_OWORD *)v37;
  sub_140C999C0(&v29, a2 + 8, &v22);
  if ( v29.m256i_i32[0] != -1 )
  {
    v26 = v33;
    v25 = v32;
    v24 = v31;
    v23 = v30;
    v22 = v29;
    *(_QWORD *)&v35 = 0;
    *((_QWORD *)&v35 + 1) = 1;
    v36 = 0;
    v34[2] = 1610612768;
    v34[0] = (__int64)&v35;
    v34[1] = (__int64)&off_141BCEA90;
    if ( sub_140F52790(&v22, v34) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/library/alloc\\src\\string.rs",
        55,
        (__int64)&v40,
        (__int64)&unk_141BCB478,
        (__int64)&off_141BD0878);
    v28 = v36;
    v27 = v35;
    sub_140737420((__int64)&v29);
    *(_QWORD *)(a1 + 24) = v28;
    *(_OWORD *)(a1 + 8) = v27;
    *(_QWORD *)a1 = 1;
    v19 = Address;
    if ( (_BYTE)v39 )
      goto LABEL_24;
    goto LABEL_23;
  }
  *(_QWORD *)(a1 + 24) = v29.m256i_i64[3];
  *(_OWORD *)(a1 + 8) = *(_OWORD *)&v29.m256i_u64[1];
  *(_QWORD *)a1 = 0;
  v19 = Address;
  if ( !(_BYTE)v39 )
  {
LABEL_23:
    if ( 2 * *v4 )
    {
      v41 = 0;
      if ( !sub_141AD7740() )
        v19[1] = 1;
    }
  }
LABEL_24:
  v20 = *v19;
  *v19 = 0;
  if ( v20 == 2 )
  {
    v41 = 0;
    WakeByAddressSingle(v19);
  }
  return a1;
}

