/* command: cancel_antigravity_oauth_login
platform: windows-x64
va: 0x1407cbe60
matched_function: sub_1407CBE60
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// 加锁核对 OAuth 会话 id。争用时等待，取得锁后异常标记置位才返回 ANTIGRAVITY_BUSY。
// 空槽、长度或字节不符返回 false。匹配后清零槽状态，原状态为 1 才调用取消句柄并返回 true，否则返回 false。
// 解锁写零，旧锁值为 2 时唤醒一个等待者。
__int64 __fastcall sub_1407CBE60(__int64 a1, _BYTE *a2, __int64 a3, unsigned __int64 a4)
{
  __int64 *v5; // rdi
  char v6; // al
  char *v7; // rbx
  char v8; // al
  __int128 v9; // xmm0
  char v10; // al
  unsigned __int64 v11; // rdi
  __int64 v12; // rbx
  _BYTE *v13; // r14
  unsigned __int64 v14; // rbx
  __int64 v15; // r14
  _BYTE *v16; // r15
  int v17; // eax
  __int64 v18; // rbx
  _BYTE *v19; // r14
  __int64 v20; // rcx
  char v21; // bl
  char *v22; // rcx
  char v23; // al
  _QWORD v25[2]; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v26[2]; // [rsp+38h] [rbp-38h] BYREF
  __int128 v27; // [rsp+48h] [rbp-28h] BYREF
  char v28; // [rsp+58h] [rbp-18h]
  _BYTE v29[7]; // [rsp+59h] [rbp-17h]
  char *Address; // [rsp+60h] [rbp-10h]
  int v31; // [rsp+6Ch] [rbp-4h]
  __int64 v32; // [rsp+70h] [rbp+0h]

  v32 = -2;
  if ( _InterlockedCompareExchange8(a2, 1, 0) )
  {
    v11 = a4;
    v12 = a3;
    v13 = a2;
    sub_141AD6A90(a2);
    a2 = v13;
    a3 = v12;
    a4 = v11;
  }
  v5 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    v14 = a4;
    v15 = a3;
    v16 = a2;
    LOBYTE(v17) = sub_141AD7740();
    a2 = v16;
    a3 = v15;
    a4 = v14;
    LOBYTE(v17) = v17 ^ 1;
    v31 = v17;
    LOBYTE(v17) = v16[1];
    Address = v16;
    if ( (_BYTE)v17 )
    {
LABEL_5:
      v26[0] = "BUSYresponse.failedsrc\\core\\relay\\native_catalog_snapshot.rs";
      v26[1] = 4;
      v25[0] = v26;
      v25[1] = sub_1401A7BB0;
      sub_14183E520((__int64)&v27, byte_141C495B8, (unsigned __int64)v25);
      v7 = Address;
      if ( !(_BYTE)v31 && 2 * *v5 && !sub_141AD7740() )
        v7[1] = 1;
      v8 = *v7;
      *v7 = 0;
      if ( v8 == 2 )
        WakeByAddressSingle(v7);
      v9 = v27;
      v10 = v28;
      *(_DWORD *)(a1 + 17) = *(_DWORD *)v29;
      *(_DWORD *)(a1 + 20) = *(_DWORD *)&v29[3];
      *(_OWORD *)a1 = v9;
      *(_BYTE *)(a1 + 16) = v10;
      return a1;
    }
  }
  else
  {
    v31 = 0;
    v6 = a2[1];
    Address = a2;
    if ( v6 )
      goto LABEL_5;
  }
  v18 = *((_QWORD *)a2 + 1);
  if ( v18 == 2
    || *((_QWORD *)a2 + 5) != a4
    || (v19 = a2, (unsigned int)sub_141A86C50(*((unsigned __int64 **)a2 + 4), a3, a4))
    || (v20 = *((_QWORD *)v19 + 2), *((_QWORD *)v19 + 1) = 0, (_DWORD)v18 != 1) )
  {
    v21 = 0;
  }
  else
  {
    v21 = 1;
    sub_141003900(v20);
  }
  *(_BYTE *)(a1 + 8) = v21;
  *(_QWORD *)a1 = -1;
  if ( !(_BYTE)v31 && 2 * *v5 && !sub_141AD7740() )
    Address[1] = 1;
  v22 = Address;
  v23 = *Address;
  *Address = 0;
  if ( v23 == 2 )
    WakeByAddressSingle(v22);
  return a1;
}

