/* command: hotspot_ready
platform: windows-x64
va: 0x1401714b0
matched_function: sub_1401714B0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 hotspot_ready]
// 命令: hotspot_ready | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"business_arguments":[],"injected":"app"}
// 返回 DTO: {"transport":"resolve JSON null / reject string","type":"null","nullable":true,"encoder":"0x14030f4d0"}
// 关键错误路径: {"transport":"reject string (type tag 3); resolver discriminant 1, success 0","serialization":"JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO","resolver_ea":"0x140344ef0","source":"get_hotspot_source lock error 传播；设置读取失败回默认 null","window":"来源为 null 或窗口缺失均 Ok unit；发送错误释放后忽略"}
// 副作用（破坏性操作标 ⚠）: ["⚠ 来源启用且窗口存在时提交窗口 ready/show 消息；不持久化来源。"]
// 业务终点: 热点就绪通知；成功 null 不证明窗口显示成功。
__int64 __fastcall sub_1401714B0()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rsi
  char v3; // of
  volatile signed __int64 *v4; // rbx
  __int64 v5; // rt0
  volatile signed __int64 *v6; // r14
  __int64 v7; // rt0
  unsigned __int64 v8; // rcx
  char v9; // al
  __int64 v10; // rdx
  __m128i v12[56]; // [rsp+28h] [rbp-58h] BYREF
  __m128i v13[8]; // [rsp+3A8h] [rbp+328h] BYREF
  volatile signed __int64 *v14; // [rsp+430h] [rbp+3B0h]
  volatile signed __int64 *v15; // [rsp+438h] [rbp+3B8h]
  unsigned __int64 v16; // [rsp+728h] [rbp+6A8h] BYREF
  __int128 v17; // [rsp+730h] [rbp+6B0h]
  __int64 v18; // [rsp+740h] [rbp+6C0h]
  int v19; // [rsp+770h] [rbp+6F0h]
  __int128 v20; // [rsp+7D8h] [rbp+758h] BYREF
  __int64 v21; // [rsp+7E8h] [rbp+768h]
  __int64 v22; // [rsp+7F0h] [rbp+770h]
  __int64 v23; // [rsp+7F8h] [rbp+778h]

  v23 = -2;
  v2 = v1;
  v22 = v0;
  sub_1401A31A0();
  v4 = *(volatile signed __int64 **)(v22 + 136);
  v5 = _InterlockedIncrement64(v4);
  if ( (v5 < 0) ^ v3 | (v5 == 0)
    || (v6 = *(volatile signed __int64 **)(v22 + 144), v7 = _InterlockedIncrement64(v6), (v7 < 0) ^ v3 | (v7 == 0)) )
  {
    BUG();
  }
  sub_141A86D50(v13, v12, 0x88u);
  v14 = v4;
  v15 = v6;
  sub_1401718C0();
  v8 = v16;
  v9 = v17;
  if ( v16 == -1 )
  {
    if ( (_BYTE)v17 != 2 )
    {
      sub_1406D16F0(v12, v22);
      if ( v12[0].m128i_i32[0] != -1 )
      {
        sub_141A86D50(v13, v12, 0x380u);
        v19 = (int)v14;
        LODWORD(v17) = 40;
        LOBYTE(v16) = 31;
        sub_14055CBD0((__int64 *)&v20, (__int64)v13, (const __m128i *)&v16);
        if ( (_DWORD)v20 != -1 )
        {
          v18 = v21;
          v17 = v20;
          v16 = 0x8000000000000000uLL;
          sub_14003AFC0();
        }
        sub_14003B320();
        sub_14003B590();
      }
    }
    *(_QWORD *)v2 = -1;
  }
  else
  {
    v10 = *(_QWORD *)((char *)&v17 + 1);
    *(_QWORD *)(v2 + 16) = *((_QWORD *)&v17 + 1);
    *(_QWORD *)(v2 + 9) = v10;
    *(_QWORD *)v2 = v8;
    *(_BYTE *)(v2 + 8) = v9;
  }
  sub_14003A1C0();
  return v2;
}

