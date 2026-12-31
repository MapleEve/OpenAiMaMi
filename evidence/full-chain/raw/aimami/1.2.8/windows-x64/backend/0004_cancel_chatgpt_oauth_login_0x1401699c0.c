/* command: cancel_chatgpt_oauth_login
platform: windows-x64
va: 0x1401699c0
matched_function: sub_1401699C0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 cancel_chatgpt_oauth_login]
// 命令: cancel_chatgpt_oauth_login | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"wire_arguments":{},"validation":"No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used"}
// 返回 DTO: {"type":"boolean","nullable":false,"encoder":"0x14030f0f0","semantics":"true for active attempt with option discriminant !=2 and stage byte !=2; false for absent/completed attempt; true branch marks cancellation even if sender option empty"}
// 关键错误路径: {"transport":"reject string","branches":[{"condition":"global mutex poisoned","message":"poisoned lock: another task failed inside"}]}
// 副作用（破坏性操作标 ⚠）: ["⚠ Sets global cancellation flag, takes sender and signals it if available","No file persistence or credential access in command body"]
// 业务终点: Global pending-attempt -> guarded cancel/no-op -> boolean resolve
__int64 __fastcall sub_1401699C0()
{
  __int64 v0; // rcx
  __int64 v1; // rsi
  __int64 *v2; // rdi
  int v3; // eax
  __int64 v4; // rbx
  __int64 v5; // r14
  char v6; // r15
  char v7; // al
  int v8; // ecx
  int v9; // edx
  char v10; // al
  _QWORD v12[3]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h]
  __int64 v15; // [rsp+58h] [rbp-18h]
  _BYTE v16[7]; // [rsp+64h] [rbp-Ch]
  char v17; // [rsp+6Bh] [rbp-5h] BYREF
  int v18; // [rsp+6Ch] [rbp-4h]
  __int64 v19; // [rsp+70h] [rbp+0h]

  v19 = -2;
  v1 = v0;
  if ( dword_142456028 )
  {
    sub_141AAC50D(&byte_142456000);
    if ( !_InterlockedCompareExchange8(&byte_142456000, 1, 0) )
      goto LABEL_3;
  }
  else if ( !_InterlockedCompareExchange8(&byte_142456000, 1, 0) )
  {
    goto LABEL_3;
  }
  sub_141AD6A90(&byte_142456000);
LABEL_3:
  v2 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    LOBYTE(v3) = !sub_141AD7740();
    if ( byte_142456001 )
      goto LABEL_5;
  }
  else
  {
    v3 = 0;
    if ( byte_142456001 )
    {
LABEL_5:
      v18 = v3;
      v13 = 0;
      v14 = 1;
      v15 = 0;
      v12[2] = 1610612768;
      v12[0] = &v13;
      v12[1] = &off_141B8D8A8;
      if ( (unsigned __int8)sub_14184EC60(
                              (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[in"
                                       "ternal exception] blocking task ran twice.<本地路径>\\.cargo\\registr"
                                       "y\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                              41,
                              (__int64)v12) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcd"
                   "f/library/alloc\\src\\string.rs",
          55,
          (__int64)&v17,
          (__int64)&unk_141B8AF00,
          (__int64)&off_141B8D960);
      v4 = v13;
      v5 = v14;
      v6 = v15;
      *(_DWORD *)v16 = *(_DWORD *)((char *)&v15 + 1);
      *(_DWORD *)&v16[3] = HIDWORD(v15);
      if ( !(_BYTE)v18 && 2 * *v2 && !sub_141AD7740() )
        byte_142456001 = 1;
      v7 = byte_142456000;
      byte_142456000 = 0;
      if ( v7 == 2 )
        WakeByAddressSingle(&byte_142456000);
      *(_QWORD *)v1 = v4;
      *(_QWORD *)(v1 + 8) = v5;
      *(_BYTE *)(v1 + 16) = v6;
      v8 = *(_DWORD *)&v16[3];
      *(_DWORD *)(v1 + 17) = *(_DWORD *)v16;
      *(_DWORD *)(v1 + 20) = v8;
      return v1;
    }
  }
  v9 = qword_142456008;
  if ( qword_142456008 != 2 && byte_142456021 != 2 )
  {
    v18 = v3;
    byte_142456020 = 1;
    qword_142456008 = 0;
    if ( v9 == 1 )
      sub_141003900(qword_142456010);
    *(_BYTE *)(v1 + 8) = 1;
    *(_QWORD *)v1 = -1;
    if ( (_BYTE)v18 )
      goto LABEL_22;
    goto LABEL_21;
  }
  *(_BYTE *)(v1 + 8) = 0;
  *(_QWORD *)v1 = -1;
  if ( !(_BYTE)v3 )
  {
LABEL_21:
    if ( 2 * *v2 && !sub_141AD7740() )
      byte_142456001 = 1;
  }
LABEL_22:
  v10 = byte_142456000;
  byte_142456000 = 0;
  if ( v10 == 2 )
    WakeByAddressSingle(&byte_142456000);
  return v1;
}

