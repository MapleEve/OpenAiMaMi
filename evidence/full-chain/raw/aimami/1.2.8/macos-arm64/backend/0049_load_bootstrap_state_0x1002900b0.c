// codexmate_lib::core::repository::Repository::load_bootstrap_state::hd4c7c37ebe07d843
// ea=0x1002900b0 end=0x1002903bc size=780
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T02:09:56Z
void *__fastcall codexmate_lib::core::repository::Repository::load_bootstrap_state::hd4c7c37ebe07d843(
        void *__dst,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rsi
  int v5; // r14d
  int v6; // edx
  _QWORD *v7; // rdi
  __int64 *v8; // rsi
  __int64 v9; // r10
  int v10; // r11d
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 *v16; // r9
  __int64 v17; // rdi
  __int64 v18; // r12
  _QWORD *v19; // r15
  _QWORD *v20; // r8
  __int64 v21; // r15
  _QWORD *v22; // rdi
  unsigned int v23; // r8d
  __int64 v24; // rcx
  __int64 v25; // r10
  _QWORD *v26; // rsi
  unsigned int v27; // edi
  bool v28; // al
  _QWORD __src[140]; // [rsp+0h] [rbp-4B0h] BYREF
  __int64 v31; // [rsp+460h] [rbp-50h] BYREF
  int v32; // [rsp+468h] [rbp-48h]
  _QWORD *v33; // [rsp+470h] [rbp-40h] BYREF
  __int64 v34; // [rsp+478h] [rbp-38h]

  v3 = *(_QWORD *)(a2 + 472);
  v4 = *(_QWORD *)(a2 + 464);
  codexmate_lib::core::bootstrap_cache::load::h2e467f824fb9d1ff(__src, v4, v3);
  v5 = __src[2];
  if ( __src[2] == 3 )
    goto LABEL_30;
  v31 = std::time::SystemTime::now::h1fe79e41f9d5677f(__src, v4);
  v32 = v6;
  v7 = &v33;
  v8 = &v31;
  std::time::SystemTime::duration_since::had059553cab94f96(&v33, &v31, 0, 0);
  if ( (_BYTE)v33 )
  {
    v11 = 0;
    v12 = __src[96];
    if ( !__src[96] )
      goto LABEL_17;
LABEL_6:
    v13 = 384 * v12;
    v14 = __src[95] + 144LL;
    v8 = nullptr;
    do
    {
      v15 = *(__int64 *)((char *)v8 + v14 - 64);
      v16 = (__int64 *)((char *)v8 + v14 - 40);
      v17 = 2;
      v18 = 2;
      if ( v15 != 2 )
      {
        v9 = *(__int64 *)((char *)v8 + v14 - 56);
        if ( (*((_BYTE *)v8 + v14 - 48) & 1) != 0 )
        {
          v10 = *(_DWORD *)((char *)v8 + v14 - 44);
          if ( (unsigned int)(v10 - 361) >= 0xFFFFFE98 && ((unsigned __int8)v15 & (v9 <= v11)) == 0 )
          {
            v19 = (_QWORD *)*v16;
            v34 = v16[1];
            v33 = v19;
            v18 = v15;
          }
        }
      }
      v20 = (__int64 *)((char *)v8 + v14);
      *(__int64 *)((char *)v8 + v14 - 64) = v18;
      *(__int64 *)((char *)v8 + v14 - 56) = v9;
      *(_DWORD *)((char *)v8 + v14 - 48) = 1;
      *(_DWORD *)((char *)v8 + v14 - 44) = v10;
      v9 = (__int64)v33;
      v10 = v34;
      v16[1] = v34;
      *v16 = v9;
      v21 = *(__int64 *)((char *)v8 + v14 - 24);
      if ( v21 != 2 )
      {
        v16 = *(__int64 **)((char *)v8 + v14 - 16);
        v9 = *(unsigned int *)((char *)v8 + v14 - 8);
        v10 = *(_DWORD *)((char *)v8 + v14 - 4);
        if ( ((v10 < 8640) & (unsigned __int8)v9) == 0 && ((unsigned __int8)v21 & ((__int64)v16 <= v11)) == 0 )
        {
          v22 = (_QWORD *)*v20;
          v34 = v20[1];
          v33 = v22;
          v17 = v21;
        }
      }
      *(__int64 *)((char *)v8 + v14 - 24) = v17;
      *(__int64 *)((char *)v8 + v14 - 16) = (__int64)v16;
      *(_DWORD *)((char *)v8 + v14 - 8) = v9;
      *(_DWORD *)((char *)v8 + v14 - 4) = v10;
      v7 = v33;
      v20[1] = v34;
      *v20 = v7;
      v8 += 48;
    }
    while ( (__int64 *)v13 != v8 );
    goto LABEL_17;
  }
  v11 = v34;
  v12 = __src[96];
  if ( __src[96] )
    goto LABEL_6;
LABEL_17:
  if ( v5 != 2 )
  {
    v23 = __src[12];
    v24 = 2;
    if ( __src[12] == 2 )
    {
      v25 = 2;
    }
    else
    {
      v8 = (__int64 *)__src[13];
      v25 = 2;
      if ( (__src[14] & 1) != 0 )
      {
        LODWORD(v7) = HIDWORD(__src[14]);
        if ( (unsigned int)(HIDWORD(__src[14]) - 361) >= 0xFFFFFE98 && (__src[12] & (__src[13] <= v11)) == 0 )
        {
          v34 = __src[16];
          v33 = (_QWORD *)__src[15];
          v25 = __src[12];
        }
      }
    }
    __src[12] = v25;
    __src[13] = v8;
    LODWORD(__src[14]) = 1;
    HIDWORD(__src[14]) = (_DWORD)v7;
    v26 = v33;
    v27 = v34;
    __src[16] = v34;
    __src[15] = v33;
    if ( __src[17] != 2 )
    {
      v26 = (_QWORD *)__src[18];
      v27 = __src[19];
      v23 = HIDWORD(__src[19]);
      v28 = __src[18] <= v11;
      if ( ((SHIDWORD(__src[19]) < 8640) & __src[19]) == 0 && (__src[17] & v28) == 0 )
      {
        v34 = __src[21];
        v33 = (_QWORD *)__src[20];
        v24 = __src[17];
      }
    }
    __src[17] = v24;
    __src[18] = v26;
    __src[19] = __PAIR64__(v23, v27);
    __src[21] = v34;
    __src[20] = v33;
  }
LABEL_30:
  memcpy(__dst, __src, 0x460u);
  return __dst;
}

