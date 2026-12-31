/* command: get_autostart_state
platform: windows-x64
va: 0x140186000
matched_function: sub_140186000
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// 查询系统自启动状态并组装返回值。系统查询失败返回错误。查询成功时以实际状态填充 enabled，偏好为 true 或 false 时 userConfigured 为 true，偏好缺失或设置读取失败时为 false。
__int64 __fastcall sub_140186000()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  signed __int8 *v2; // r8
  signed __int8 *v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 *v8; // r14
  signed __int8 v9; // al
  __m128i v10; // kr00_16
  char v11; // r15
  signed __int8 *v12; // r12
  __int64 v13; // rax
  int v14; // eax
  int v15; // eax
  signed __int8 *v16; // rcx
  __int64 v17; // rax
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm2
  __m256i v22; // [rsp+28h] [rbp-58h] BYREF
  __int128 v23; // [rsp+48h] [rbp-38h]
  __int128 v24; // [rsp+58h] [rbp-28h]
  __int128 v25; // [rsp+68h] [rbp-18h]
  __m128i v26; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v27; // [rsp+D0h] [rbp+50h]
  __int64 v28; // [rsp+D8h] [rbp+58h]
  __int128 v29; // [rsp+E0h] [rbp+60h]
  __int64 v30; // [rsp+F0h] [rbp+70h]
  __int64 v31; // [rsp+F8h] [rbp+78h]
  __int64 v32; // [rsp+100h] [rbp+80h]
  __int64 v33; // [rsp+118h] [rbp+98h]
  __int64 v34; // [rsp+130h] [rbp+B0h]
  char v35; // [rsp+148h] [rbp+C8h]
  int v36; // [rsp+150h] [rbp+D0h]
  __int64 v37; // [rsp+158h] [rbp+D8h]
  _DWORD v38[2]; // [rsp+160h] [rbp+E0h]
  signed __int8 *Address; // [rsp+168h] [rbp+E8h]
  char v40; // [rsp+173h] [rbp+F3h] BYREF
  int v41; // [rsp+174h] [rbp+F4h]
  __int64 v42; // [rsp+178h] [rbp+F8h]

  v42 = -2;
  v3 = v2;
  v4 = v1;
  v37 = v0;
  sub_140185E90();
  v5 = v22.m256i_i64[0];
  v6 = v22.m256i_u8[8];
  if ( v22.m256i_i64[0] != -1 )
  {
    v7 = *(__int64 *)((char *)&v22.m256i_i64[1] + 1);
    *(_QWORD *)(v4 + 24) = v22.m256i_i64[2];
    *(_QWORD *)(v4 + 17) = v7;
    *(_QWORD *)(v4 + 8) = v5;
    *(_BYTE *)(v4 + 16) = v6;
    *(_QWORD *)v4 = -1;
    goto LABEL_22;
  }
  if ( _InterlockedCompareExchange8(v3, 1, 0) )
    sub_141AD6A90(v3);
  v8 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    LOBYTE(v15) = !sub_141AD7740();
    v41 = v15;
    LOBYTE(v15) = v3[1];
    Address = v3;
    if ( (_BYTE)v15 )
      goto LABEL_7;
  }
  else
  {
    v41 = 0;
    v9 = v3[1];
    Address = v3;
    if ( v9 )
    {
LABEL_7:
      v26.m128i_i64[0] = 0;
      v26.m128i_i64[1] = 1;
      v27 = 0;
      v22.m256i_i64[2] = 1610612768;
      v22.m256i_i64[0] = (__int64)&v26;
      v22.m256i_i64[1] = (__int64)&off_141B8D8A8;
      if ( (unsigned __int8)sub_14184EC60(
                              (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[in"
                                       "ternal exception] blocking task ran twice.<本地路径>\\.cargo\\registr"
                                       "y\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                              41,
                              (__int64)&v22) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcd"
                   "f/library/alloc\\src\\string.rs",
          55,
          (__int64)&v40,
          (__int64)&unk_141B8AF00,
          (__int64)&off_141B8D960);
      v10 = v26;
      v11 = v27;
      v38[0] = *(_DWORD *)((char *)&v27 + 1);
      *(_DWORD *)((char *)v38 + 3) = HIDWORD(v27);
      v12 = Address;
      if ( !(_BYTE)v41 && 2 * *v8 && !sub_141AD7740() )
        v12[1] = 1;
      v13 = (unsigned __int8)*v12;
      *v12 = 0;
      if ( (_BYTE)v13 == 2 )
        WakeByAddressSingle(v12);
      v14 = v38[0];
      *(_DWORD *)(v4 + 28) = *(_DWORD *)((char *)v38 + 3);
      *(_DWORD *)(v4 + 25) = v14;
      *(__m128i *)(v4 + 8) = v10;
      *(_BYTE *)(v4 + 24) = v11;
      *(_QWORD *)v4 = -1;
      goto LABEL_22;
    }
  }
  sub_140C7A190((__int64)&v22, (__int64)(v3 + 8));
  if ( v22.m256i_i32[0] == 2 )
  {
    v27 = 0;
    v28 = 1;
    v29 = 0;
    v32 = -1;
    v33 = -1;
    v26.m128i_i64[0] = 0;
    v34 = -1;
    v35 = 0;
    v30 = 8;
    v31 = 0;
    v36 = 0x2000000;
    sub_140C433A0((__int64)&v22.m256i_i64[1]);
    LODWORD(v3) = 0;
  }
  else
  {
    sub_141A86D50(&v26, (const __m128i *)&v22, 0x98u);
    LOBYTE(v3) = HIBYTE(v36) != 2;
  }
  sub_14003F1E0();
  if ( !(_BYTE)v41 && 2 * *v8 && !sub_141AD7740() )
    Address[1] = 1;
  v16 = Address;
  v17 = (unsigned __int8)*Address;
  *Address = 0;
  if ( (_BYTE)v17 == 2 )
    WakeByAddressSingle(v16);
  sub_140F0DDE0(&v22, v6, (unsigned int)v3);
  *(_OWORD *)(v4 + 64) = v25;
  v18 = *(_OWORD *)v22.m256i_i8;
  v19 = *(_OWORD *)&v22.m256i_u64[2];
  v20 = v23;
  *(_OWORD *)(v4 + 48) = v24;
  *(_OWORD *)(v4 + 32) = v20;
  *(_OWORD *)(v4 + 16) = v19;
  *(_OWORD *)v4 = v18;
LABEL_22:
  sub_14003A1C0();
  return v4;
}

