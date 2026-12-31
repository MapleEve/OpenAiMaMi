/* command: force_kill_codex
platform: windows-x64
va: 0x1407db680
matched_function: sub_1407DB680
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 force_kill_codex]
// 命令: force_kill_codex | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"business_arguments":[],"injected":"mutationGate；未提供有效 managed state 时走 Tauri 参数拒绝"}
// 返回 DTO: {"transport":"Tauri resolve JSON / reject string; resolver discriminant 0 success, 1 error; no invented success=false response","encoder":"0x140f56c80","fields":{"schemaVersion":{"type":"i32 = 1","nullable":false,"optional":false},"success":{"type":"boolean = true","nullable":false,"optional":false},"code":{"type":"string = ok","nullable":false,"optional":false},"message":{"type":"string = Success","nullable":false,"optional":false},"warnings":{"type":"Warning[]","nullable":false,"optional":false},"data":{"type":"object","nullable":false,"optional":false}},"data":{"type":"object","nullable":false,"fields":{"killedCount":{"type":"i32","nullable":false,"optional":false},"processes":{"type":"string[]","nullable":false,"optional":false}}},"definitions":{"Warning":{"serializer":"0x140eb13f0","fields":{"code":{"type":"string","nullable":false,"optional":false},"
//   message":{"type":"string","nullable":false,"optional":false}}}}}
// 关键错误路径: {"transport":"reject string (type tag 3); resolver discriminant 1, success 0","serialization":"JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO","resolver_ea":"0x140344ef0","business":"枚举/终止/残存检查错误经 Display 转字符串拒绝；snapshot API 失败分支可能按空枚举处理","elevation":"ShellExecuteExW error1223 为用户取消，30秒等待超时有 CODEX_FORCE_KILL_AUTHORIZATION_TIMEOUT；其它授权失败/进程仍存活均返回错误","count_semantics":"killedCount 基于初始匹配集合的计数，成功后返回，不是逐个 TerminateProcess 的独立成功回执"}
// 副作用（破坏性操作标 ⚠）: ["⚠ 强制终止匹配的 Codex/ChatGPT 进程树，必要时请求 UAC；运行外部 taskkill。","真实 kill / UAC / 外部执行 0 次。"]
// 业务终点: 匹配进程消失并完成末次检查后返回计数与字符串列表；业务失败走 reject。
__int64 __fastcall sub_1407DB680(__int64 a1, _QWORD *a2)
{
  __int128 v3; // xmm6
  char v4; // bl
  int v5; // edi
  __int128 v6; // xmm0
  int v7; // eax
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm2
  char *v11; // rcx
  char v12; // al
  __int64 v14[3]; // [rsp+28h] [rbp-58h] BYREF
  __int128 v15; // [rsp+40h] [rbp-40h]
  int v16; // [rsp+50h] [rbp-30h]
  __int128 v17; // [rsp+60h] [rbp-20h] BYREF
  __int128 v18; // [rsp+70h] [rbp-10h]
  __int128 v19; // [rsp+80h] [rbp+0h]
  __int128 v20; // [rsp+90h] [rbp+10h]
  __int128 v21; // [rsp+A0h] [rbp+20h]
  __int128 v22; // [rsp+B0h] [rbp+30h]
  __int128 v23; // [rsp+C0h] [rbp+40h]
  _BYTE v24[48]; // [rsp+D0h] [rbp+50h] BYREF
  __int128 v25; // [rsp+100h] [rbp+80h]
  __int128 v26; // [rsp+110h] [rbp+90h]
  __int128 v27; // [rsp+120h] [rbp+A0h]
  _BYTE v28[28]; // [rsp+130h] [rbp+B0h] BYREF
  _BYTE v29[24]; // [rsp+158h] [rbp+D8h] BYREF
  _BYTE v30[28]; // [rsp+170h] [rbp+F0h] BYREF
  char *Address; // [rsp+198h] [rbp+118h]
  char v32; // [rsp+1A6h] [rbp+126h] BYREF
  char v33; // [rsp+1A7h] [rbp+127h]
  __int64 v34; // [rsp+1A8h] [rbp+128h]

  v34 = -2;
  sub_140344280((__int64)v24, a2, (__int64)&unk_141BCD3EC, 37);
  if ( *(_DWORD *)v24 != -1 )
  {
    v22 = v27;
    v21 = v26;
    v20 = v25;
    v19 = *(_OWORD *)&v24[32];
    v18 = *(_OWORD *)&v24[16];
    v17 = *(_OWORD *)v24;
    *(_QWORD *)v30 = 0;
    *(_QWORD *)&v30[8] = 1;
    *(_QWORD *)&v30[16] = 0;
    *(_QWORD *)&v28[16] = 1610612768;
    *(_QWORD *)v28 = v30;
    *(_QWORD *)&v28[8] = &off_141BCEA90;
    if ( sub_140F52790(&v17, (__int64 *)v28) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/library/alloc\\src\\string.rs",
        55,
        (__int64)&v32,
        (__int64)&unk_141BCB478,
        (__int64)&off_141BD0878);
    v3 = *(_OWORD *)v30;
    v4 = v30[16];
    *(_DWORD *)(a1 + 25) = *(_DWORD *)&v30[17];
    *(_DWORD *)(a1 + 28) = *(_DWORD *)&v30[20];
    sub_140737420((__int64)v24);
    *(_OWORD *)(a1 + 8) = v3;
    *(_BYTE *)(a1 + 24) = v4;
    *(_QWORD *)a1 = -1;
    return a1;
  }
  Address = *(char **)&v24[8];
  v33 = v24[16];
  sub_140F0E720(v24);
  if ( *(_DWORD *)v24 != -1 )
  {
    v22 = v27;
    v21 = v26;
    v20 = v25;
    v19 = *(_OWORD *)&v24[32];
    v18 = *(_OWORD *)&v24[16];
    v17 = *(_OWORD *)v24;
    *(_QWORD *)v29 = 0;
    *(_QWORD *)&v29[8] = 1;
    *(_QWORD *)&v29[16] = 0;
    v14[2] = 1610612768;
    v14[0] = (__int64)v29;
    v14[1] = (__int64)&off_141BCEA90;
    if ( sub_140F52790(&v17, v14) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/library/alloc\\src\\string.rs",
        55,
        (__int64)&v32,
        (__int64)&unk_141BCB478,
        (__int64)&off_141BD0878);
    v5 = *(_DWORD *)v29;
    v15 = *(_OWORD *)&v29[4];
    v16 = *(_DWORD *)&v29[20];
    sub_140737420((__int64)v24);
    v6 = v15;
    *(_OWORD *)v30 = v15;
    *(_DWORD *)&v30[16] = v16;
    *(_DWORD *)(a1 + 28) = v16;
    *(_OWORD *)(a1 + 12) = v6;
    *(_DWORD *)(a1 + 8) = v5;
    *(_QWORD *)a1 = -1;
    if ( v33 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v7 = *(_DWORD *)&v24[8];
  *(_OWORD *)v28 = *(_OWORD *)&v24[12];
  *(_OWORD *)&v28[12] = *(_OWORD *)&v24[24];
  *(_OWORD *)&v30[12] = *(_OWORD *)&v24[24];
  *(_OWORD *)v30 = *(_OWORD *)v28;
  *(_QWORD *)&v24[16] = *(_QWORD *)&v24[32];
  *(_OWORD *)v24 = *(_OWORD *)&v30[4];
  *(_DWORD *)&v24[24] = v7;
  sub_140F0A0F0(&v17, v24);
  *(_OWORD *)(a1 + 96) = v23;
  *(_OWORD *)(a1 + 80) = v22;
  *(_OWORD *)(a1 + 64) = v21;
  v8 = v17;
  v9 = v18;
  v10 = v19;
  *(_OWORD *)(a1 + 48) = v20;
  *(_OWORD *)(a1 + 32) = v10;
  *(_OWORD *)(a1 + 16) = v9;
  *(_OWORD *)a1 = v8;
  if ( !v33 )
  {
LABEL_9:
    if ( 2 * *off_14245D210 && !sub_141AD7740() )
      Address[1] = 1;
  }
LABEL_10:
  v11 = Address;
  v12 = *Address;
  *Address = 0;
  if ( v12 == 2 )
    WakeByAddressSingle(v11);
  return a1;
}

