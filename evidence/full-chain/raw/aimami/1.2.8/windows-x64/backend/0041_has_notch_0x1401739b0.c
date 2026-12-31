/* command: has_notch
platform: windows-x64
va: 0x1401739b0
matched_function: sub_1401739B0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 has_notch]
// 命令: has_notch | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"business_arguments":[],"injected":"app"}
// 返回 DTO: {"transport":"resolve boolean; reject string on scheduling/channel error","type":"boolean = false on observed Windows callback","nullable":false,"encoder":"0x14030f0f0"}
// 关键错误路径: {"transport":"reject string (type tag 3); resolver discriminant 1, success 0","serialization":"JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO","resolver_ea":"0x140344ef0","submit":"主线程提交失败转 runtime error Display 字符串","receive":"channel 关闭转 receiving on a closed channel 字符串；不可将 false 等同系统探测失败"}
// 副作用（破坏性操作标 ⚠）: ["分配回复 channel、向主线程提交只读平台查询；未改变偏好。"]
// 业务终点: Windows callback 常量 false，经 channel 返回；无屏幕缺口硬件探测。
__int64 __fastcall sub_1401739B0()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r15
  __int64 v3; // rsi
  __m128i *v4; // rax
  __int64 v5; // rdi
  _QWORD *v6; // rax
  unsigned __int64 v7; // rdx
  char v8; // al
  char v9; // dl
  __int64 v11; // [rsp+80h] [rbp+0h] BYREF
  char v12; // [rsp+97h] [rbp+17h] BYREF
  __int128 v13; // [rsp+98h] [rbp+18h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+28h]
  __int64 v15; // [rsp+B0h] [rbp+30h]
  __int128 v16; // [rsp+B8h] [rbp+38h] BYREF
  __int64 v17; // [rsp+C8h] [rbp+48h]
  __int64 v18; // [rsp+D0h] [rbp+50h]
  __int64 v19; // [rsp+D8h] [rbp+58h]
  __int128 v20; // [rsp+E0h] [rbp+60h]
  __int64 v21; // [rsp+F0h] [rbp+70h]
  _BYTE v22[24]; // [rsp+100h] [rbp+80h] BYREF
  __int64 v23; // [rsp+118h] [rbp+98h]
  __int128 v24; // [rsp+180h] [rbp+100h]
  __int16 v25; // [rsp+200h] [rbp+180h]
  __int64 v26; // [rsp+208h] [rbp+188h]
  __int64 v27; // [rsp+210h] [rbp+190h]
  __int128 v28; // [rsp+218h] [rbp+198h]
  __int64 v29; // [rsp+228h] [rbp+1A8h]
  __int64 v30; // [rsp+230h] [rbp+1B0h]
  char v31; // [rsp+238h] [rbp+1B8h]
  __int64 v32; // [rsp+280h] [rbp+200h]
  __int64 v33; // [rsp+288h] [rbp+208h]
  char v34; // [rsp+290h] [rbp+210h]
  __int64 *v35; // [rsp+338h] [rbp+2B8h]
  __int64 v36; // [rsp+340h] [rbp+2C0h]

  v35 = &v11;
  v36 = -2;
  v2 = v0;
  v3 = v1;
  v32 = 1;
  v33 = 1;
  v34 = 0;
  v25 = 0;
  v26 = 0;
  *(_OWORD *)v22 = 0;
  v24 = 0;
  v27 = 8;
  v28 = 0;
  v29 = 8;
  v30 = 0;
  v31 = 1;
  nullsub_1();
  v4 = (__m128i *)sub_140001650(512, 128);
  v15 = v2;
  if ( !v4 )
    sub_141AD8370(128, 512);
  v5 = (__int64)v4;
  sub_141A86D50(v4, (const __m128i *)v22, 0x200u);
  v18 = 1;
  v19 = v5;
  *(_QWORD *)v22 = 1;
  *(_QWORD *)&v22[8] = v5;
  nullsub_1();
  v6 = (_QWORD *)sub_140001650(16, 8);
  if ( !v6 )
    sub_141AD8370(8, 16);
  *v6 = 1;
  v6[1] = v5;
  *(_QWORD *)&v22[8] = v6;
  *(_QWORD *)&v22[16] = &off_141BB9FF8;
  v22[0] = 28;
  sub_14055CBD0((__int64 *)&v13, v2, (const __m128i *)v22);
  if ( (_DWORD)v13 == -1 )
  {
    v8 = sub_140B712D0(v5, v7, 0xFFFFFFFF);
    if ( (v9 == 2) | v8 & 1 )
    {
      *(_QWORD *)&v13 = 0;
      *((_QWORD *)&v13 + 1) = 1;
      v14 = 0;
      *(_QWORD *)&v22[16] = 1610612768;
      *(_QWORD *)v22 = &v13;
      *(_QWORD *)&v22[8] = &off_141B8D8A8;
      if ( (unsigned __int8)sub_141834B90((__int64)&v12, (__int64)v22) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcd"
                   "f/library/alloc\\src\\string.rs",
          55,
          (__int64)&v12,
          (__int64)&unk_141B8AF00,
          (__int64)&off_141B8D960);
      *(_QWORD *)(v3 + 16) = v14;
      *(_OWORD *)v3 = v13;
    }
    else
    {
      *(_BYTE *)(v3 + 8) = v9;
      *(_QWORD *)v3 = -1;
    }
    sub_1401A7020();
  }
  else
  {
    v23 = v14;
    *(_OWORD *)&v22[8] = v13;
    *(_QWORD *)v22 = 0x8000000000000000uLL;
    *(_QWORD *)&v16 = 0;
    *((_QWORD *)&v16 + 1) = 1;
    v17 = 0;
    v14 = 1610612768;
    *(_QWORD *)&v13 = &v16;
    *((_QWORD *)&v13 + 1) = &off_141B8D8A8;
    if ( sub_1415E8990((__int64)v22, (__int64 *)&v13) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v12,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v21 = v17;
    v20 = v16;
    sub_14003AFC0();
    *(_QWORD *)(v3 + 16) = v21;
    *(_OWORD *)v3 = v20;
    sub_1401A7020();
  }
  sub_14003A1C0();
  return v3;
}

