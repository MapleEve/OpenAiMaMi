/* command: set_account_alias
platform: windows-x64
va: 0x140130ac0
matched_function: sub_140130AC0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// win 1.2.8 | module commands/account_alias | attributed via panic-Location xref (win-native); src/commands/account_alias.rs:1:24
// [S3 accounts-repository-oauth] account_alias 命令主体。读取账户标识和 alias 输入，进入仓库锁后更新别名相关状态并返回统一命令结果；失败边界是锁中毒、显示/格式化异常和内部任务错误，未见独立网络请求。
// 阻塞任务执行体。互斥锁中毒时返回 -1 和错误文本。持锁调用 0x140C6E7B0，失败时经 0x140F52790 格式化错误后返回 -1，格式化自身失败进入异常路径。成功后调用 0x140CA3630 写 bootstrap 缓存，缓存失败只按日志级别记录并释放错误，仍复制原成功结果。正常返回前释放锁，旧锁值为 2 时唤醒一个等待者。
__int64 __fastcall sub_140130AC0()
{
  _QWORD *v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rsi
  char v3; // r15
  __int64 v4; // r14
  __int64 v5; // rcx
  char *v6; // rbx
  signed __int8 *v7; // rax
  signed __int8 *v8; // rbx
  __int64 *v9; // r14
  signed __int8 v10; // al
  void **v11; // rdi
  __int64 v12; // rbx
  char v13; // r15
  unsigned __int8 *v14; // r12
  __int64 v15; // rax
  int v16; // eax
  int v17; // eax
  void **v18; // r15
  unsigned __int8 *v19; // rsi
  __int64 v20; // rax
  __int128 v21; // xmm0
  void *v22; // rcx
  __int64 v23; // rax
  void **v25; // [rsp+40h] [rbp-40h] BYREF
  __int128 v26; // [rsp+48h] [rbp-38h]
  __int64 v27; // [rsp+58h] [rbp-28h]
  char v28[928]; // [rsp+60h] [rbp-20h] BYREF
  void **v29; // [rsp+400h] [rbp+380h] BYREF
  __int128 v30; // [rsp+408h] [rbp+388h]
  __int128 v31; // [rsp+418h] [rbp+398h] BYREF
  __int128 v32; // [rsp+428h] [rbp+3A8h]
  __int128 v33; // [rsp+438h] [rbp+3B8h]
  __int128 v34; // [rsp+448h] [rbp+3C8h]
  __int128 v35; // [rsp+458h] [rbp+3D8h]
  char v36; // [rsp+651h] [rbp+5D1h]
  __int64 v37; // [rsp+6E0h] [rbp+660h]
  char *v38; // [rsp+6E8h] [rbp+668h]
  __int64 v39; // [rsp+6F0h] [rbp+670h]
  __int64 v40; // [rsp+6F8h] [rbp+678h]
  void *v41; // [rsp+700h] [rbp+680h]
  __int64 v42; // [rsp+710h] [rbp+690h]
  void *v43; // [rsp+718h] [rbp+698h]
  __int128 v44; // [rsp+7C0h] [rbp+740h] BYREF
  __int128 v45; // [rsp+7D0h] [rbp+750h]
  __int128 v46; // [rsp+7E0h] [rbp+760h]
  __int128 v47; // [rsp+7F0h] [rbp+770h]
  __int128 v48; // [rsp+800h] [rbp+780h]
  __int128 v49; // [rsp+810h] [rbp+790h]
  __int128 v50; // [rsp+820h] [rbp+7A0h]
  __int64 v51; // [rsp+830h] [rbp+7B0h]
  __int128 v52; // [rsp+840h] [rbp+7C0h]
  __int64 v53; // [rsp+850h] [rbp+7D0h]
  __int128 v54; // [rsp+860h] [rbp+7E0h]
  __int64 v55; // [rsp+870h] [rbp+7F0h]
  __int128 v56; // [rsp+880h] [rbp+800h] BYREF
  __int128 v57; // [rsp+890h] [rbp+810h]
  __int128 v58; // [rsp+8A0h] [rbp+820h]
  __int128 v59; // [rsp+8B0h] [rbp+830h]
  __int128 v60; // [rsp+8C0h] [rbp+840h]
  __int128 v61; // [rsp+8D0h] [rbp+850h]
  __int64 v62; // [rsp+8E8h] [rbp+868h]
  __int128 v63; // [rsp+8F0h] [rbp+870h] BYREF
  __int64 v64; // [rsp+900h] [rbp+880h]
  _QWORD *v65; // [rsp+908h] [rbp+888h]
  unsigned __int8 *Address; // [rsp+910h] [rbp+890h]
  char *v67; // [rsp+918h] [rbp+898h]
  char v68; // [rsp+927h] [rbp+8A7h] BYREF
  __int64 v69; // [rsp+928h] [rbp+8A8h]

  v69 = -2;
  v65 = v0;
  v2 = v1;
  sub_140179460();
  if ( (_DWORD)v25 == -1 )
  {
    v3 = 3;
  }
  else
  {
    sub_141A86D50((__m128i *)&v29, (const __m128i *)&v25, 0x370u);
    v3 = v36;
    sub_14003FB30();
    v67 = v38;
    v62 = v39;
    if ( v39 )
    {
      v4 = -v62;
      v5 = 1;
      v6 = v67;
      do
      {
        Address = (unsigned __int8 *)v5;
        sub_14003FA20();
        v5 = (__int64)(Address + 1);
        v6 += 384;
      }
      while ( &Address[v4] );
    }
    if ( v37 )
      sub_140001660(v67, 384 * v37, 8u);
    if ( v40 != -1 )
    {
      if ( v40 )
        sub_140001660(v41, v40, 1u);
      if ( v42 != -1 && v42 )
        sub_140001660(v43, v42, 1u);
    }
  }
  v7 = (signed __int8 *)sub_140021780((_QWORD *)(*(_QWORD *)(v65[17] + 5016LL) + 16LL));
  v8 = v7;
  if ( !v7 )
  {
    v25 = (void **)&unk_141BB7010;
    *(_QWORD *)&v26 = 76;
    v29 = (void **)&v25;
    *(_QWORD *)&v30 = sub_1401A7BB0;
    sub_141AD8940((__int64)&unk_141BBB018, (__int64)&v29, (__int64)&off_141BBB0A0);
  }
  if ( _InterlockedCompareExchange8(v7, 1, 0) )
    sub_141AD6A90(v7);
  v9 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    LOBYTE(v17) = !sub_141AD7740();
    LODWORD(v67) = v17;
    LOBYTE(v17) = v8[1];
    Address = (unsigned __int8 *)v8;
    if ( (_BYTE)v17 )
      goto LABEL_19;
  }
  else
  {
    LODWORD(v67) = 0;
    v10 = v8[1];
    Address = (unsigned __int8 *)v8;
    if ( v10 )
    {
LABEL_19:
      v25 = nullptr;
      v26 = 1u;
      *((_QWORD *)&v30 + 1) = 1610612768;
      v29 = (void **)&v25;
      *(_QWORD *)&v30 = &off_141B8D8A8;
      if ( (unsigned __int8)sub_14184EC60(
                              (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[in"
                                       "ternal exception] blocking task ran twice.<本地路径>\\.cargo\\registr"
                                       "y\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                              41,
                              (__int64)&v29) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcd"
                   "f/library/alloc\\src\\string.rs",
          55,
          (__int64)&v68,
          (__int64)&unk_141B8AF00,
          (__int64)&off_141B8D960);
      v11 = v25;
      v12 = v26;
      v13 = BYTE8(v26);
      LODWORD(v56) = *(_DWORD *)((char *)&v26 + 9);
      *(_DWORD *)((char *)&v56 + 3) = HIDWORD(v26);
      v14 = Address;
      if ( !(_BYTE)v67 && 2 * *v9 && !sub_141AD7740() )
        v14[1] = 1;
      v15 = *v14;
      *v14 = 0;
      if ( (_BYTE)v15 == 2 )
        WakeByAddressSingle(v14);
      v16 = v56;
      *(_DWORD *)(v2 + 28) = *(_DWORD *)((char *)&v56 + 3);
      *(_DWORD *)(v2 + 25) = v16;
      *(_QWORD *)(v2 + 8) = v11;
      *(_QWORD *)(v2 + 16) = v12;
      *(_BYTE *)(v2 + 24) = v13;
      *(_QWORD *)v2 = -1;
      return sub_140037580(v65);
    }
  }
  sub_140C6E7B0((unsigned int)&v29, (_DWORD)v8 + 8, v65[20], v65[21], v65[23], v65[24], v3);
  v18 = v29;
  if ( v29 == (void **)-1LL )
  {
    v61 = v35;
    v60 = v34;
    v59 = v33;
    v58 = v32;
    v57 = v31;
    v56 = v30;
    *(_QWORD *)&v63 = 0;
    *((_QWORD *)&v63 + 1) = 1;
    v64 = 0;
    *(_QWORD *)&v45 = 1610612768;
    *(_QWORD *)&v44 = &v63;
    *((_QWORD *)&v44 + 1) = &off_141B8D8A8;
    if ( sub_140F52790(&v56, (__int64 *)&v44) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v68,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v53 = v64;
    v52 = v63;
    sub_140040080();
    v21 = v52;
    v50 = v52;
    v51 = v53;
    *(_QWORD *)(v2 + 24) = v53;
    *(_OWORD *)(v2 + 8) = v21;
    *(_QWORD *)v2 = -1;
    if ( !(_BYTE)v67 && 2 * *v9 && !sub_141AD7740() )
      Address[1] = 1;
    v22 = Address;
    v23 = *Address;
    *Address = 0;
    if ( (_BYTE)v23 == 2 )
      WakeByAddressSingle(v22);
  }
  else
  {
    v55 = v31;
    v54 = v30;
    sub_141A86D50((__m128i *)v28, (const __m128i *)((char *)&v31 + 8), 0x3A0u);
    v50 = v54;
    v26 = v54;
    v27 = v55;
    v25 = v18;
    sub_140CA3630(&v44, v8 + 8, &v25);
    if ( (_DWORD)v44 != -1 )
    {
      v61 = v49;
      v60 = v48;
      v59 = v47;
      v58 = v46;
      v57 = v45;
      v56 = v44;
      if ( *(_QWORD *)off_14245CE70 >= 2u )
      {
        *(_QWORD *)&v63 = &v56;
        *((_QWORD *)&v63 + 1) = sub_140F52790;
        *((_QWORD *)&v32 + 1) = 2;
        *(_QWORD *)&v33 = &unk_141AE1742;
        *((_QWORD *)&v33 + 1) = 38;
        *((_QWORD *)&v34 + 1) = &unk_141AE16E2;
        *(_QWORD *)&v35 = &v63;
        v29 = nullptr;
        *(_QWORD *)&v30 = &unk_141AE1742;
        *((_QWORD *)&v30 + 1) = 38;
        *(_QWORD *)&v31 = 0;
        *((_QWORD *)&v31 + 1) = "src\\commands\\account_alias.rs";
        *(_QWORD *)&v32 = 29;
        *(_QWORD *)&v34 = 0x1800000001LL;
        sub_1416679C0();
      }
      sub_140040080();
    }
    sub_141A86D50((__m128i *)v2, (const __m128i *)&v25, 0x3C0u);
    v19 = Address;
    if ( !(_BYTE)v67 && 2 * *v9 && !sub_141AD7740() )
      v19[1] = 1;
    v20 = *v19;
    *v19 = 0;
    if ( (_BYTE)v20 == 2 )
      WakeByAddressSingle(v19);
  }
  return sub_140037580(v65);
}

