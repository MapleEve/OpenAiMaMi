/* command: get_hotspot_source
platform: windows-x64
va: 0x1401718c0
matched_function: sub_1401718C0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 get_hotspot_source]
// 命令: get_hotspot_source | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"business_arguments":[],"injected":"app"}
// 返回 DTO: {"transport":"resolve string|null, reject string","type":"codex | antigravity | null","nullable":true,"encoder":"0x140e78330","discriminants":{"0":"codex","1":"antigravity","2":"null"}}
// 关键错误路径: {"transport":"reject string (type tag 3); resolver discriminant 1, success 0","serialization":"JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO","resolver_ea":"0x140344ef0","lock":"poisoned lock: another task failed inside → reject","settings_read":"读取设置错误被丢弃，按 disabled/default → null；不是返回读取错误","app":"上下文 app 提取失败 → reject"}
// 副作用（破坏性操作标 ⚠）: ["读取偏好并取得/释放锁，无偏好写入。"]
// 业务终点: enabled 为假返回 null；否则返回配置来源；不打开/切换热点。
__int64 __fastcall sub_1401718C0()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rsi
  signed __int8 *v3; // rax
  signed __int8 *v4; // rbx
  __int64 *v5; // rdi
  signed __int8 v6; // al
  __m128i v7; // kr00_16
  char v8; // r15
  unsigned __int8 *v9; // r12
  __int64 v10; // rax
  int v11; // eax
  int v12; // eax
  char v13; // bl
  unsigned __int8 *v14; // rbx
  __int64 v15; // rax
  __m128i v17; // [rsp+28h] [rbp-58h] BYREF
  __int64 v18; // [rsp+38h] [rbp-48h]
  __m128i v19; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v20; // [rsp+D0h] [rbp+50h]
  __int64 v21; // [rsp+D8h] [rbp+58h]
  __int128 v22; // [rsp+E0h] [rbp+60h]
  __int64 v23; // [rsp+F0h] [rbp+70h]
  __int64 v24; // [rsp+F8h] [rbp+78h]
  __int64 v25; // [rsp+100h] [rbp+80h]
  __int64 v26; // [rsp+118h] [rbp+98h]
  __int64 v27; // [rsp+130h] [rbp+B0h]
  char v28; // [rsp+148h] [rbp+C8h]
  int v29; // [rsp+150h] [rbp+D0h]
  __int64 v30; // [rsp+158h] [rbp+D8h]
  _DWORD v31[2]; // [rsp+160h] [rbp+E0h]
  signed __int8 *Address; // [rsp+168h] [rbp+E8h]
  char v33; // [rsp+173h] [rbp+F3h] BYREF
  int v34; // [rsp+174h] [rbp+F4h]
  __int64 v35; // [rsp+178h] [rbp+F8h]

  v35 = -2;
  v2 = v1;
  v30 = v0;
  v3 = (signed __int8 *)sub_140021780((_QWORD *)(*(_QWORD *)(*(_QWORD *)(v0 + 136) + 5016LL) + 16LL));
  v4 = v3;
  if ( !v3 )
  {
    v19.m128i_i64[0] = (__int64)&unk_141BB7010;
    v19.m128i_i64[1] = 76;
    v17.m128i_i64[0] = (__int64)&v19;
    v17.m128i_i64[1] = (__int64)sub_1401A7BB0;
    sub_141AD8940((__int64)&unk_141BBB018, (__int64)&v17, (__int64)&off_141BBB0A0);
  }
  if ( _InterlockedCompareExchange8(v3, 1, 0) )
    sub_141AD6A90(v3);
  v5 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    LOBYTE(v12) = !sub_141AD7740();
    v34 = v12;
    LOBYTE(v12) = v4[1];
    Address = v4;
    if ( (_BYTE)v12 )
      goto LABEL_6;
  }
  else
  {
    v34 = 0;
    v6 = v4[1];
    Address = v4;
    if ( v6 )
    {
LABEL_6:
      v19.m128i_i64[0] = 0;
      v19.m128i_i64[1] = 1;
      v20 = 0;
      v18 = 1610612768;
      v17.m128i_i64[0] = (__int64)&v19;
      v17.m128i_i64[1] = (__int64)&off_141B8D8A8;
      if ( (unsigned __int8)sub_14184EC60(
                              (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[in"
                                       "ternal exception] blocking task ran twice.<本地路径>\\.cargo\\registr"
                                       "y\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                              41,
                              (__int64)&v17) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcd"
                   "f/library/alloc\\src\\string.rs",
          55,
          (__int64)&v33,
          (__int64)&unk_141B8AF00,
          (__int64)&off_141B8D960);
      v7 = v19;
      v8 = v20;
      v31[0] = *(_DWORD *)((char *)&v20 + 1);
      *(_DWORD *)((char *)v31 + 3) = HIDWORD(v20);
      v9 = (unsigned __int8 *)Address;
      if ( !(_BYTE)v34 && 2 * *v5 && !sub_141AD7740() )
        v9[1] = 1;
      v10 = *v9;
      *v9 = 0;
      if ( (_BYTE)v10 == 2 )
        WakeByAddressSingle(v9);
      v11 = v31[0];
      *(_DWORD *)(v2 + 20) = *(_DWORD *)((char *)v31 + 3);
      *(_DWORD *)(v2 + 17) = v11;
      *(__m128i *)v2 = v7;
      *(_BYTE *)(v2 + 16) = v8;
      goto LABEL_22;
    }
  }
  sub_140C7A190((__int64)&v17, (__int64)(v4 + 8));
  if ( v17.m128i_i32[0] == 2 )
  {
    v20 = 0;
    v21 = 1;
    v22 = 0;
    v25 = -1;
    v26 = -1;
    v19.m128i_i64[0] = 0;
    v27 = -1;
    v28 = 0;
    v23 = 8;
    v24 = 0;
    v29 = 0x2000000;
    v13 = 2;
    sub_140C433A0((__int64)&v17.m128i_i64[1]);
  }
  else
  {
    sub_141A86D50(&v19, &v17, 0x98u);
    v13 = 2;
    if ( (_BYTE)v29 )
      v13 = BYTE1(v29);
  }
  sub_14003F1E0();
  *(_BYTE *)(v2 + 8) = v13;
  *(_QWORD *)v2 = -1;
  v14 = (unsigned __int8 *)Address;
  if ( !(_BYTE)v34 && 2 * *v5 && !sub_141AD7740() )
    v14[1] = 1;
  v15 = *v14;
  *v14 = 0;
  if ( (_BYTE)v15 == 2 )
    WakeByAddressSingle(v14);
LABEL_22:
  sub_14003A1C0();
  return v2;
}

