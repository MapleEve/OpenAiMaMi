/* command: import_remote_device_secret_if_empty
platform: windows-x64
va: 0x1407e2f80
matched_function: sub_1407E2F80
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 import_remote_device_secret_if_empty]
// 命令: import_remote_device_secret_if_empty | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"wire_arguments":{"secret":{"type":"string","required":true,"nullable":false}},"validation":"0x140e71a80 rejects missing/null/non-string; body trims Unicode whitespace; empty input => successful no-op; existing trimmed nonempty secret never overwritten"}
// 返回 DTO: {"type":"null","nullable":true,"encoder":"0x14030f4d0","envelope":"Rust unit success -> JSON null"}
// 关键错误路径: {"transport":"IPC rejection; successful responses are not wrapped in a fabricated success=false envelope","branches":[{"condition":"typed application state unavailable","path":"native typed state lookup -> 0x141a878e0 -> 0x140344ef0 request rejection; business helper is not called"},{"condition":"settings mutex poisoned","message":"poisoned lock: another task failed inside","path":"business helper formats String error, unlocks and wakes Windows waiter"},{"condition":"settings IO or parse/shape failure","messages":["Cannot read settings.json: expected an object","Cannot read settings.json: invalid settings format"],"path":"0x140c7a190 -> typed storage error -> Display String -> command rejection"},{"condition":"settings persistence failure on a write branch","path":"0x140c7ad10 serialization/create-parent/atomic-write error propagates through Displa
//   y String; no successful command result is delivered"},{"condition":"response serialization failure","path":"serializer Err -> Display -> invoke reject; success branch uses resolve"}]}
// 副作用（破坏性操作标 ⚠）: ["⚠ Rewrites settings only for nonempty input and absent/trim-empty stored secret","Existing nonempty or empty supplied input => no-op; no secret returned; persistence failure propagates"]
// 业务终点: Required string -> guarded first-import -> JSON null resolve
__int64 __fastcall sub_1407E2F80(__int64 a1, signed __int8 *a2, __int64 a3)
{
  __int64 *v5; // rdi
  signed __int8 v6; // al
  __int128 v7; // kr00_16
  char v8; // r15
  signed __int8 *v9; // r12
  signed __int8 v10; // al
  int v11; // eax
  int v12; // eax
  signed __int8 *v13; // rbx
  signed __int8 v14; // al
  __int128 v16; // [rsp+30h] [rbp-50h] BYREF
  __int128 v17; // [rsp+40h] [rbp-40h]
  __int128 v18; // [rsp+50h] [rbp-30h]
  __int128 v19; // [rsp+60h] [rbp-20h]
  __int128 v20; // [rsp+70h] [rbp-10h]
  __int128 v21; // [rsp+80h] [rbp+0h]
  __int128 v22; // [rsp+90h] [rbp+10h]
  __int64 v23; // [rsp+A0h] [rbp+20h]
  __int128 v24; // [rsp+B0h] [rbp+30h] BYREF
  __int128 v25; // [rsp+C0h] [rbp+40h]
  __int128 v26; // [rsp+D0h] [rbp+50h]
  __int128 v27; // [rsp+E0h] [rbp+60h]
  __int128 v28; // [rsp+F0h] [rbp+70h]
  __int128 v29; // [rsp+100h] [rbp+80h]
  __int64 v30[3]; // [rsp+110h] [rbp+90h] BYREF
  __int128 v31; // [rsp+128h] [rbp+A8h] BYREF
  __int64 v32; // [rsp+138h] [rbp+B8h]
  __int64 v33; // [rsp+140h] [rbp+C0h]
  signed __int8 *Address; // [rsp+148h] [rbp+C8h]
  int v35; // [rsp+150h] [rbp+D0h]
  char v36; // [rsp+157h] [rbp+D7h] BYREF
  __int64 v37; // [rsp+158h] [rbp+D8h]

  v37 = -2;
  v33 = a3;
  if ( _InterlockedCompareExchange8(a2, 1, 0) )
    sub_141AD6A90(a2);
  v5 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    LOBYTE(v12) = !sub_141AD7740();
    v35 = v12;
    LOBYTE(v12) = a2[1];
    Address = a2;
    if ( (_BYTE)v12 )
      goto LABEL_5;
  }
  else
  {
    v35 = 0;
    v6 = a2[1];
    Address = a2;
    if ( v6 )
    {
LABEL_5:
      *(_QWORD *)&v24 = 0;
      *((_QWORD *)&v24 + 1) = 1;
      *(_QWORD *)&v25 = 0;
      *(_QWORD *)&v17 = 1610612768;
      *(_QWORD *)&v16 = &v24;
      *((_QWORD *)&v16 + 1) = &off_141BCEA90;
      if ( (unsigned __int8)sub_14184EC60(
                              (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[in"
                                       "ternal exception] blocking task ran twice.<本地路径>\\.cargo\\registr"
                                       "y\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                              41,
                              (__int64)&v16) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/library/alloc\\src\\string.rs",
          55,
          (__int64)&v36,
          (__int64)&unk_141BCB478,
          (__int64)&off_141BD0878);
      v7 = v24;
      v8 = v25;
      LODWORD(v30[0]) = *(_DWORD *)((char *)&v25 + 1);
      *(_DWORD *)((char *)v30 + 3) = DWORD1(v25);
      v9 = Address;
      if ( !(_BYTE)v35 && 2 * *v5 && !sub_141AD7740() )
        v9[1] = 1;
      v10 = *v9;
      *v9 = 0;
      if ( v10 == 2 )
        WakeByAddressSingle(v9);
      v11 = v30[0];
      *(_DWORD *)(a1 + 20) = *(_DWORD *)((char *)v30 + 3);
      *(_DWORD *)(a1 + 17) = v11;
      *(_OWORD *)a1 = v7;
      *(_BYTE *)(a1 + 16) = v8;
      goto LABEL_20;
    }
  }
  sub_140CA3380(&v24, a2 + 8, *(_QWORD *)(v33 + 8), *(_QWORD *)(v33 + 16));
  if ( (_DWORD)v24 != -1 )
  {
    v21 = v29;
    v20 = v28;
    v19 = v27;
    v18 = v26;
    v17 = v25;
    v16 = v24;
    *(_QWORD *)&v31 = 0;
    *((_QWORD *)&v31 + 1) = 1;
    v32 = 0;
    v30[2] = 1610612768;
    v30[0] = (__int64)&v31;
    v30[1] = (__int64)&off_141BCEA90;
    if ( sub_140F52790(&v16, v30) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/library/alloc\\src\\string.rs",
        55,
        (__int64)&v36,
        (__int64)&unk_141BCB478,
        (__int64)&off_141BD0878);
    v23 = v32;
    v22 = v31;
    sub_140737420((__int64)&v24);
    *(_QWORD *)(a1 + 16) = v23;
    *(_OWORD *)a1 = v22;
    v13 = Address;
    if ( (_BYTE)v35 )
      goto LABEL_18;
    goto LABEL_17;
  }
  *(_QWORD *)a1 = -1;
  v13 = Address;
  if ( !(_BYTE)v35 )
  {
LABEL_17:
    if ( 2 * *v5 && !sub_141AD7740() )
      v13[1] = 1;
  }
LABEL_18:
  v14 = *v13;
  *v13 = 0;
  if ( v14 == 2 )
    WakeByAddressSingle(v13);
LABEL_20:
  if ( *(_QWORD *)v33 )
    sub_140001660(*(void **)(v33 + 8), *(_QWORD *)v33, 1u);
  return a1;
}

