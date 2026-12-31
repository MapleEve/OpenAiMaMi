/* command: get_mystery_unlock_grants
platform: windows-x64
va: 0x1407df190
matched_function: sub_1407DF190
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 get_mystery_unlock_grants]
// 命令: get_mystery_unlock_grants | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"wire_arguments":{},"validation":"No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used"}
// 返回 DTO: {"type":"MysteryUnlockGrant[]","nullable":false,"encoder":"0x1403ead40","envelope":"Plain JSON array","definitions":{"MysteryUnlockGrant":{"serializer":"0x140c5d610","fields":{"route":{"type":"string","nullable":false,"optional":false},"expiresAtMs":{"type":"i64|null","nullable":true,"optional":false}}}},"nullability":"Both fields emitted; expiresAtMs integer|null; empty list=[]"}
// 关键错误路径: {"transport":"IPC rejection; successful responses are not wrapped in a fabricated success=false envelope","branches":[{"condition":"typed application state unavailable","path":"native typed state lookup -> 0x141a878e0 -> 0x140344ef0 request rejection; business helper is not called"},{"condition":"settings mutex poisoned","message":"poisoned lock: another task failed inside","path":"business helper formats String error, unlocks and wakes Windows waiter"},{"condition":"settings IO or parse/shape failure","messages":["Cannot read settings.json: expected an object","Cannot read settings.json: invalid settings format"],"path":"0x140c7a190 -> typed storage error -> Display String -> command rejection"},{"condition":"settings persistence failure on a write branch","path":"0x140c7ad10 serialization/create-parent/atomic-write error propagates through Displa
//   y String; no successful command result is delivered"},{"condition":"response serialization failure","path":"serializer Err -> Display -> invoke reject; success branch uses resolve"}]}
// 副作用（破坏性操作标 ⚠）: ["⚠ Prunes invalid/expired grants and rewrites settings only when count changes","None expiration retained; expiration==now removed; clock conversion failure uses now=0; no external request"]
// 业务终点: Read/filter/conditional-persist -> surviving grants -> JSON array; retained route strings are not normalized by trim
__int64 __fastcall sub_1407DF190(__int64 a1, signed __int8 *a2)
{
  __int64 *v3; // rdi
  signed __int8 v4; // al
  __int128 v5; // kr00_16
  __int8 v6; // r15
  signed __int8 *v7; // r12
  signed __int8 v8; // al
  int v9; // ecx
  signed __int8 *v10; // rdi
  signed __int8 *v11; // rbx
  int v12; // eax
  signed __int8 *v13; // rbx
  signed __int8 v14; // al
  __m256i v16; // [rsp+30h] [rbp-50h] BYREF
  __int128 v17; // [rsp+50h] [rbp-30h]
  __int128 v18; // [rsp+60h] [rbp-20h]
  __int128 v19; // [rsp+70h] [rbp-10h]
  __int128 v20; // [rsp+80h] [rbp+0h]
  __int64 v21[3]; // [rsp+98h] [rbp+18h] BYREF
  __int128 v22; // [rsp+B0h] [rbp+30h]
  __int64 v23; // [rsp+C0h] [rbp+40h]
  __m256i v24; // [rsp+C8h] [rbp+48h] BYREF
  __int128 v25; // [rsp+E8h] [rbp+68h]
  __int128 v26; // [rsp+F8h] [rbp+78h]
  __int128 v27; // [rsp+108h] [rbp+88h]
  __int128 v28; // [rsp+118h] [rbp+98h]
  __int128 v29; // [rsp+128h] [rbp+A8h] BYREF
  __int64 v30; // [rsp+138h] [rbp+B8h]
  _DWORD v31[2]; // [rsp+140h] [rbp+C0h]
  signed __int8 *Address; // [rsp+148h] [rbp+C8h]
  int v33; // [rsp+150h] [rbp+D0h]
  char v34; // [rsp+157h] [rbp+D7h] BYREF
  __int64 v35; // [rsp+158h] [rbp+D8h]

  v35 = -2;
  if ( _InterlockedCompareExchange8(a2, 1, 0) )
  {
    v10 = a2;
    sub_141AD6A90(a2);
    a2 = v10;
  }
  v3 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    v11 = a2;
    LOBYTE(v12) = sub_141AD7740();
    a2 = v11;
    LOBYTE(v12) = v12 ^ 1;
    v33 = v12;
    LOBYTE(v12) = v11[1];
    Address = v11;
    if ( (_BYTE)v12 )
      goto LABEL_5;
  }
  else
  {
    v33 = 0;
    v4 = a2[1];
    Address = a2;
    if ( v4 )
    {
LABEL_5:
      v24.m256i_i64[0] = 0;
      *(_OWORD *)&v24.m256i_u64[1] = 1u;
      v16.m256i_i64[2] = 1610612768;
      v16.m256i_i64[0] = (__int64)&v24;
      v16.m256i_i64[1] = (__int64)&off_141BCEA90;
      if ( (unsigned __int8)sub_14184EC60(
                              (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[in"
                                       "ternal exception] blocking task ran twice.<本地路径>\\.cargo\\registr"
                                       "y\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                              41,
                              (__int64)&v16) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/library/alloc\\src\\string.rs",
          55,
          (__int64)&v34,
          (__int64)&unk_141BCB478,
          (__int64)&off_141BD0878);
      v5 = *(_OWORD *)v24.m256i_i8;
      v6 = v24.m256i_i8[16];
      v31[0] = *(__int32 *)((char *)&v24.m256i_i32[4] + 1);
      *(_DWORD *)((char *)v31 + 3) = v24.m256i_i32[5];
      v7 = Address;
      if ( !(_BYTE)v33 && 2 * *v3 && !sub_141AD7740() )
        v7[1] = 1;
      v8 = *v7;
      *v7 = 0;
      if ( v8 == 2 )
        WakeByAddressSingle(v7);
      *(_OWORD *)(a1 + 8) = v5;
      *(_BYTE *)(a1 + 24) = v6;
      v9 = *(_DWORD *)((char *)v31 + 3);
      *(_DWORD *)(a1 + 25) = v31[0];
      *(_DWORD *)(a1 + 28) = v9;
      *(_QWORD *)a1 = 1;
      return a1;
    }
  }
  sub_140C8F440(&v24, a2 + 8);
  if ( v24.m256i_i32[0] != -1 )
  {
    v20 = v28;
    v19 = v27;
    v18 = v26;
    v17 = v25;
    v16 = v24;
    *(_QWORD *)&v29 = 0;
    *((_QWORD *)&v29 + 1) = 1;
    v30 = 0;
    v21[2] = 1610612768;
    v21[0] = (__int64)&v29;
    v21[1] = (__int64)&off_141BCEA90;
    if ( sub_140F52790(&v16, v21) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/library/alloc\\src\\string.rs",
        55,
        (__int64)&v34,
        (__int64)&unk_141BCB478,
        (__int64)&off_141BD0878);
    v23 = v30;
    v22 = v29;
    sub_140737420((__int64)&v24);
    *(_QWORD *)(a1 + 24) = v23;
    *(_OWORD *)(a1 + 8) = v22;
    *(_QWORD *)a1 = 1;
    v13 = Address;
    if ( (_BYTE)v33 )
      goto LABEL_18;
    goto LABEL_17;
  }
  *(_QWORD *)(a1 + 24) = v24.m256i_i64[3];
  *(_OWORD *)(a1 + 8) = *(_OWORD *)&v24.m256i_u64[1];
  *(_QWORD *)a1 = 0;
  v13 = Address;
  if ( !(_BYTE)v33 )
  {
LABEL_17:
    if ( 2 * *v3 && !sub_141AD7740() )
      v13[1] = 1;
  }
LABEL_18:
  v14 = *v13;
  *v13 = 0;
  if ( v14 == 2 )
    WakeByAddressSingle(v13);
  return a1;
}

