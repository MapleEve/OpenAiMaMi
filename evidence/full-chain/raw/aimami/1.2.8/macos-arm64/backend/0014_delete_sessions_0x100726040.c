// ea=0x100726040 size=705
// codexmate_lib::core::sessions::delete_sessions::h4e757e18824d2bd6
_QWORD *__fastcall codexmate_lib::core::sessions::delete_sessions::h4e757e18824d2bd6(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rsi
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r9
  __int64 v15; // r10
  unsigned __int64 v16; // r15
  __int64 v17; // r12
  unsigned __int8 v18; // al
  __int64 v19; // rdi
  __int64 v20; // rdi
  __int64 v22; // [rsp+8h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+10h] [rbp-C0h]
  __int64 v24; // [rsp+18h] [rbp-B8h]
  _QWORD v25[12]; // [rsp+20h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+80h] [rbp-50h]
  __int64 v27; // [rsp+88h] [rbp-48h]
  unsigned __int64 v28; // [rsp+90h] [rbp-40h]
  __int64 v29; // [rsp+98h] [rbp-38h]
  __int64 v30; // [rsp+A0h] [rbp-30h]
  unsigned __int64 v31; // [rsp+A8h] [rbp-28h]

  if ( !a4 )
  {
    a1[1] = 0;
    a1[2] = 8;
    a1[3] = 0;
    a1[4] = 0;
    a1[5] = 8;
    a1[6] = 0;
    a1[7] = 0;
    a1[8] = 8;
    a1[9] = 0;
LABEL_12:
    *a1 = 11;
    return a1;
  }
  codexmate_lib::core::codex_app_server::deletion::delete_threads::he649ae07f6060c44(v25);
  v6 = v25[0];
  v29 = v25[1];
  v30 = v25[2];
  v31 = v25[3];
  v7 = v25[4];
  v8 = v25[5];
  v9 = v25[6];
  if ( v25[0] == 11 )
  {
    v28 = v31;
    v27 = v30;
    v26 = v29;
    v10 = v25[5];
    if ( v25[6] )
    {
      v11 = 48LL * v25[6];
      v10 = v25[5] + 48LL * v25[6];
      v12 = 0;
      do
      {
        v25[5] = *(_QWORD *)(v8 + v12 + 40);
        v13 = *(_QWORD *)(v8 + v12 + 24);
        v25[4] = *(_QWORD *)(v8 + v12 + 32);
        v25[3] = v13;
        v25[2] = *(_QWORD *)(v8 + v12 + 16);
        v14 = *(_QWORD *)(v8 + v12);
        v25[1] = *(_QWORD *)(v8 + v12 + 8);
        v25[0] = v14;
        v15 = v25[4];
        *(_QWORD *)(v8 + v12 + 24) = v25[3];
        *(_QWORD *)(v8 + v12 + 32) = v15;
        *(_QWORD *)(v8 + v12 + 40) = v25[5];
        v12 += 48;
      }
      while ( v11 != v12 );
    }
    v29 = v7;
    v30 = v8;
    v31 = 0xAAAAAAAAAAAAAAABLL * ((unsigned __int64)(v10 - v8) >> 4);
    v16 = v28;
    if ( v28 )
    {
      v17 = v27;
      v18 = codexmate_lib::platform::process::is_codex_app_running::h85ab1e2847221595();
      codexmate_lib::core::sessions::health::sync_deleted_catalog::h676522d7d33afcb7(&v22, a2, v17, v16, v18);
    }
    else
    {
      v22 = 0;
      v23 = 8;
      v24 = 0;
    }
    v25[2] = v28;
    v25[1] = v27;
    v25[0] = v26;
    v25[3] = v29;
    v25[4] = v30;
    v25[5] = v31;
    v25[6] = v22;
    v25[7] = v23;
    v25[8] = v24;
    qmemcpy(a1 + 1, v25, 0x48u);
    goto LABEL_12;
  }
  a1[11] = v25[11];
  a1[10] = v25[10];
  a1[9] = v25[9];
  v19 = v25[7];
  a1[8] = v25[8];
  a1[7] = v19;
  a1[3] = v31;
  v20 = v29;
  a1[2] = v30;
  a1[1] = v20;
  *a1 = v6;
  a1[4] = v7;
  a1[5] = v8;
  a1[6] = v9;
  return a1;
}

