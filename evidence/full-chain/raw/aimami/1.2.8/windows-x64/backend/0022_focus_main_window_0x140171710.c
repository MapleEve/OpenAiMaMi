/* command: focus_main_window
platform: windows-x64
va: 0x140171710
matched_function: sub_140171710
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 focus_main_window]
// 命令: focus_main_window | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"business_arguments":[],"injected":"app"}
// 返回 DTO: {"transport":"resolve JSON null on unit success / reject string","type":"null","nullable":true,"encoder":"0x14030f4d0"}
// 关键错误路径: {"transport":"reject string (type tag 3); resolver discriminant 1, success 0","serialization":"JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO","resolver_ea":"0x140344ef0","app":"app 提取失败直接 reject；正常 body 返回 Ok unit，发送动作失败不改返回值","callback":"窗口状态查询或线程创建可失败；线程 spawn 失败 panic；不伪造窗口实际获得焦点"}
// 副作用（破坏性操作标 ⚠）: ["⚠ 提交主窗口显示、恢复、前置和焦点消息；可能创建工作线程。"]
// 业务终点: 命令成功仅代表完成静态投递逻辑，窗口不存在则空操作，实际聚焦结果未运行核验。
__int64 __fastcall sub_140171710()
{
  __int64 v0; // rdx
  _QWORD *v1; // rcx
  _QWORD *v2; // rsi
  char v3; // of
  __int64 v4; // r14
  volatile signed __int64 *v5; // rdi
  __int64 v6; // rt0
  volatile signed __int64 *v7; // rbx
  __int64 v8; // rt0
  __m128i *v9; // rax
  __m128i *v10; // rdi
  __m128i v12[8]; // [rsp+28h] [rbp-58h] BYREF
  volatile signed __int64 *v13; // [rsp+B0h] [rbp+30h]
  volatile signed __int64 *v14; // [rsp+B8h] [rbp+38h]
  char v15; // [rsp+C0h] [rbp+40h]
  unsigned __int64 v16; // [rsp+C8h] [rbp+48h] BYREF
  __int128 v17; // [rsp+D0h] [rbp+50h]
  __int64 v18; // [rsp+E0h] [rbp+60h]
  __int128 v19; // [rsp+178h] [rbp+F8h] BYREF
  __int64 v20; // [rsp+188h] [rbp+108h]
  __int64 v21; // [rsp+190h] [rbp+110h]
  __int64 v22; // [rsp+198h] [rbp+118h]

  v22 = -2;
  v2 = v1;
  v21 = v0;
  sub_1401A31A0();
  v4 = v21;
  v5 = *(volatile signed __int64 **)(v21 + 136);
  v6 = _InterlockedIncrement64(v5);
  if ( (v6 < 0) ^ v3 | (v6 == 0)
    || (v7 = *(volatile signed __int64 **)(v21 + 144), v8 = _InterlockedIncrement64(v7), (v8 < 0) ^ v3 | (v8 == 0)) )
  {
    BUG();
  }
  sub_141A86D50(v12, (const __m128i *)&v16, 0x88u);
  v13 = v5;
  v14 = v7;
  v15 = 1;
  nullsub_1();
  v9 = (__m128i *)sub_140001650(160, 8);
  if ( !v9 )
    sub_141AD8370(8, 160);
  v10 = v9;
  sub_141A86D50(v9, v12, 0xA0u);
  *(_QWORD *)&v17 = v10;
  *((_QWORD *)&v17 + 1) = &off_141BB9FD8;
  LOBYTE(v16) = 28;
  sub_14055CBD0((__int64 *)&v19, v4, (const __m128i *)&v16);
  if ( (_DWORD)v19 != -1 )
  {
    v18 = v20;
    v17 = v19;
    v16 = 0x8000000000000000uLL;
    sub_14003AFC0();
  }
  *v2 = -1;
  sub_14003A1C0();
  return (__int64)v2;
}

