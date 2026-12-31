/* command: load_mcp_servers
platform: windows-x64
va: 0x14016a280
matched_function: load_mcp_servers
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// win 1.2.8 | tauri command handler = load_mcp_servers | module commands (handler; owning source module not resolved) | attributed via dispatcher-arm-callee-after-generic-lookup (win-native, ground-truth)
// 处理 load_mcp_servers。获取状态锁后，锁中毒或 0x14016A418 调用 sub_140CDD8C0 返回的首个 32 位字段不等于 -1 时，格式化错误并将输出首字段置 -1。读取成功时由 sub_140F09950 组装结果。退出前释放锁，原锁值为 2 时唤醒等待者。
__int64 __fastcall load_mcp_servers()
{
  unsigned __int8 *v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rsi
  __int64 *v3; // rbx
  unsigned __int8 v4; // al
  __int128 v5; // kr00_16
  char v6; // r15
  unsigned __int8 *v7; // r12
  __int64 v8; // rax
  int v9; // ecx
  unsigned __int8 *v10; // rdi
  unsigned __int8 *v11; // rdi
  int v12; // eax
  int v13; // r14d
  __int64 v14; // rdi
  int v15; // edx
  __int64 v16; // rax
  __int64 v17; // rax
  void *v18; // rcx
  __int64 v19; // rax
  __int128 v21; // [rsp+70h] [rbp-10h]
  __int64 v22; // [rsp+80h] [rbp+0h]
  __m256i v23; // [rsp+90h] [rbp+10h] BYREF
  __int128 v24; // [rsp+B0h] [rbp+30h]
  __int128 v25; // [rsp+C0h] [rbp+40h]
  __int128 v26; // [rsp+D0h] [rbp+50h]
  __int128 v27; // [rsp+E0h] [rbp+60h]
  __int128 v28; // [rsp+120h] [rbp+A0h]
  __int64 v29; // [rsp+130h] [rbp+B0h]
  __int128 v30; // [rsp+140h] [rbp+C0h] BYREF
  __m256i v31; // [rsp+150h] [rbp+D0h]
  __int128 v32; // [rsp+170h] [rbp+F0h]
  _BYTE v33[48]; // [rsp+180h] [rbp+100h] BYREF
  __int128 v34; // [rsp+1B0h] [rbp+130h]
  __int128 v35; // [rsp+1C0h] [rbp+140h]
  __int128 v36; // [rsp+1D0h] [rbp+150h]
  __int128 v37; // [rsp+1E8h] [rbp+168h] BYREF
  __int64 v38; // [rsp+1F8h] [rbp+178h]
  __int128 v39; // [rsp+200h] [rbp+180h]
  _DWORD v40[2]; // [rsp+210h] [rbp+190h]
  unsigned __int8 *Address; // [rsp+218h] [rbp+198h]
  int v42; // [rsp+220h] [rbp+1A0h]
  char v43; // [rsp+225h] [rbp+1A5h] BYREF
  char v44; // [rsp+226h] [rbp+1A6h]
  __int64 v45; // [rsp+228h] [rbp+1A8h]

  v45 = -2;
  v2 = v1;
  if ( _InterlockedCompareExchange8((volatile signed __int8 *)v0, 1, 0) )
  {
    v10 = v0;
    sub_141AD6A90((signed __int8 *)v0);
    v0 = v10;
  }
  v3 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    v11 = v0;
    LOBYTE(v12) = sub_141AD7740();
    v0 = v11;
    LOBYTE(v12) = v12 ^ 1;
    v42 = v12;
    LOBYTE(v12) = v11[1];
    Address = v11;
    if ( (_BYTE)v12 )
      goto LABEL_5;
  }
  else
  {
    v42 = 0;
    v4 = v0[1];
    Address = v0;
    if ( v4 )
    {
LABEL_5:
      *(_QWORD *)v33 = 0;
      *(_OWORD *)&v33[8] = 1u;
      v23.m256i_i64[2] = 1610612768;
      v23.m256i_i64[0] = (__int64)v33;
      v23.m256i_i64[1] = (__int64)&off_141B8D8A8;
      if ( (unsigned __int8)sub_14184EC60(
                              (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[in"
                                       "ternal exception] blocking task ran twice.<本地路径>\\.cargo\\registr"
                                       "y\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                              41,
                              (__int64)&v23) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcd"
                   "f/library/alloc\\src\\string.rs",
          55,
          (__int64)&v43,
          (__int64)&unk_141B8AF00,
          (__int64)&off_141B8D960);
      v5 = *(_OWORD *)v33;
      v6 = v33[16];
      v40[0] = *(_DWORD *)&v33[17];
      *(_DWORD *)((char *)v40 + 3) = *(_DWORD *)&v33[20];
      v7 = Address;
      if ( !(_BYTE)v42 && 2 * *v3 && !sub_141AD7740() )
        v7[1] = 1;
      v8 = *v7;
      *v7 = 0;
      if ( (_BYTE)v8 == 2 )
        WakeByAddressSingle(v7);
      *(_OWORD *)(v2 + 8) = v5;
      *(_BYTE *)(v2 + 24) = v6;
      v9 = *(_DWORD *)((char *)v40 + 3);
      *(_DWORD *)(v2 + 25) = v40[0];
      *(_DWORD *)(v2 + 28) = v9;
      *(_QWORD *)v2 = -1;
      return v2;
    }
  }
  sub_140CDD8C0((__int64)v33, *((_QWORD *)v0 + 10), *((_QWORD *)v0 + 11));
  if ( *(_DWORD *)v33 != -1 )
  {
    v27 = v36;
    v26 = v35;
    v25 = v34;
    v24 = *(_OWORD *)&v33[32];
    v23 = *(__m256i *)v33;
    *(_QWORD *)&v37 = 0;
    *((_QWORD *)&v37 + 1) = 1;
    v38 = 0;
    v31.m256i_i64[0] = 1610612768;
    *(_QWORD *)&v30 = &v37;
    *((_QWORD *)&v30 + 1) = &off_141B8D8A8;
    if ( sub_140F52790(&v23, (__int64 *)&v30) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v43,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v22 = v38;
    v21 = v37;
    sub_140040080();
    *(_QWORD *)(v2 + 24) = v22;
    *(_OWORD *)(v2 + 8) = v21;
    *(_QWORD *)v2 = -1;
    if ( (_BYTE)v42 )
      goto LABEL_26;
    goto LABEL_25;
  }
  v13 = *(_DWORD *)&v33[24];
  v28 = *(_OWORD *)&v33[8];
  v29 = *(_QWORD *)&v33[24];
  v37 = *((_OWORD *)Address + 5);
  *(_QWORD *)v33 = 0;
  *(_OWORD *)&v33[8] = 1u;
  v23.m256i_i64[2] = 1610612768;
  v23.m256i_i64[0] = (__int64)v33;
  v23.m256i_i64[1] = (__int64)&off_141B8D8A8;
  if ( (unsigned __int8)sub_141831C60(&v37, (__int64)&v23) )
    sub_141AD86E0(
      (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/li"
               "brary/alloc\\src\\string.rs",
      55,
      (__int64)&v43,
      (__int64)&unk_141B8AF00,
      (__int64)&off_141B8D960);
  v39 = *(_OWORD *)v33;
  v14 = *(_QWORD *)&v33[16];
  *(_DWORD *)v33 = sub_141814B30();
  *(_DWORD *)&v33[4] = v15;
  sub_141814AE0((__int64)&v23, v33, 0xD53E8000, 27111902);
  if ( v23.m256i_i8[0] )
    v16 = 0;
  else
    v16 = v23.m256i_i64[1];
  v30 = v28;
  v31.m256i_i64[0] = v29;
  DWORD2(v32) = v13;
  *(_OWORD *)&v31.m256i_u64[1] = v39;
  v31.m256i_i64[3] = v14;
  *(_QWORD *)&v32 = v16;
  v44 = 1;
  v17 = sub_1401DC4E0((__int64 *)Address + 1);
  if ( v17 )
  {
    v23.m256i_i64[0] = 2;
    v23.m256i_i64[1] = v17;
  }
  else
  {
    v44 = 1;
    sub_140043B10();
    if ( v23.m256i_i64[0] == -1 )
      goto LABEL_24;
  }
  v44 = 1;
  sub_140040080();
LABEL_24:
  v34 = v32;
  *(__m256i *)&v33[16] = v31;
  *(_OWORD *)v33 = v30;
  v44 = 0;
  sub_140F09950(&v23, v33);
  sub_141A86D50((__m128i *)v2, (const __m128i *)&v23, 0x90u);
  if ( !(_BYTE)v42 )
  {
LABEL_25:
    if ( 2 * *v3 && !sub_141AD7740() )
      Address[1] = 1;
  }
LABEL_26:
  v18 = Address;
  v19 = *Address;
  *Address = 0;
  if ( (_BYTE)v19 == 2 )
    WakeByAddressSingle(v18);
  return v2;
}

