// codexmate_lib::core::account_token_import::import::h7268940d1c935f14
// ea=0x100c778e0 end=0x100c77cb2 size=978
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T02:09:56Z
_QWORD *__fastcall codexmate_lib::core::account_token_import::import::h7268940d1c935f14(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        unsigned __int64 a4,
        const void *a5,
        size_t a6,
        __m128 a7)
{
  _QWORD *v9; // rbx
  __int64 v10; // r14
  __int64 v11; // r12
  __int64 v12; // rsi
  __int64 v13; // rdi
  __int64 v15; // rax
  void *v16; // rdi
  _BYTE *v17; // rsi
  _BYTE v18[96]; // [rsp+8h] [rbp-2D8h] BYREF
  _QWORD __dst[22]; // [rsp+68h] [rbp-278h] BYREF
  __int64 __src[22]; // [rsp+118h] [rbp-1C8h] BYREF
  __int64 v21; // [rsp+1C8h] [rbp-118h]
  _BYTE v22[88]; // [rsp+1D0h] [rbp-110h] BYREF
  __int64 v23; // [rsp+228h] [rbp-B8h]
  _QWORD v24[11]; // [rsp+230h] [rbp-B0h] BYREF
  _QWORD *v25; // [rsp+288h] [rbp-58h]
  void **v26; // [rsp+290h] [rbp-50h] BYREF
  __int64 (__fastcall *v27)(); // [rsp+298h] [rbp-48h]
  void *v28; // [rsp+2A0h] [rbp-40h] BYREF
  __int64 v29; // [rsp+2A8h] [rbp-38h]
  _QWORD *v30; // [rsp+2B0h] [rbp-30h]

  v25 = a2;
  v9 = a1;
  codexmate_lib::core::account_token_import::parse::h15559ff57d7dc2e6(__src, a3, a4, (__m128i)a7);
  v10 = v21;
  if ( __OFSUB__(-v21, 1) )
  {
    qmemcpy(__dst, __src, 0x60u);
    qmemcpy(a1 + 1, __dst, 0x60u);
    *a1 = 0x8000000000000000LL;
    return v9;
  }
  v30 = a1;
  memcpy(__dst, __src, sizeof(__dst));
  qmemcpy(v24, v22, sizeof(v24));
  memcpy(__src, __dst, sizeof(__src));
  v23 = v21;
  if ( v24[7] == a6 )
  {
    v11 = v24[6];
    if ( !memcmp((const void *)v24[6], a5, a6) )
    {
      codexmate_lib::core::account_io::persist_account_auth::h1f9ca789251f5118(
        (__int64)__dst,
        v25,
        (__int64 (__fastcall *)())__src,
        1,
        a7);
      v9 = v30;
      v15 = __dst[0];
      qmemcpy(v18, &__dst[1], sizeof(v18));
      if ( __OFSUB__(-__dst[0], 1) )
      {
        v28 = &unk_101A7BD30;
        v29 = 16;
        v26 = &v28;
        v27 = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
        alloc::fmt::format::format_inner::h3c16c74008a310d4(&__dst[1], &unk_101C543BE, &v26);
        __dst[0] = 9;
        v16 = v9 + 1;
        v17 = __dst;
      }
      else
      {
        v16 = v30 + 1;
        v17 = v18;
        if ( __dst[0] != 0x8000000000000001LL )
        {
          qmemcpy(v16, v18, 0x60u);
          *v9 = v15;
LABEL_39:
          if ( v10 )
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v24[0], v10, 1);
          if ( v24[2] )
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v24[3], v24[2], 1);
          v12 = v24[5];
          if ( !v24[5] )
            goto LABEL_12;
          v13 = v11;
          goto LABEL_11;
        }
      }
      qmemcpy(v16, v17, 0x60u);
      *v9 = 0x8000000000000000LL;
      goto LABEL_39;
    }
  }
  v28 = &unk_101A85E3F;
  v29 = 7;
  v26 = &v28;
  v27 = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
  alloc::fmt::format::format_inner::h3c16c74008a310d4(&__dst[1], &unk_101C543BE, &v26);
  v9 = v30;
  __dst[0] = 9;
  qmemcpy(v30 + 1, __dst, 0x60u);
  *v9 = 0x8000000000000000LL;
  if ( v10 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v24[0], v10, 1);
  if ( v24[2] )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v24[3], v24[2], 1);
  v12 = v24[5];
  if ( !v24[5] )
    goto LABEL_12;
  v13 = v24[6];
LABEL_11:
  _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v13, v12, 1);
LABEL_12:
  if ( __src[0] != 0x8000000000000000LL && __src[0] )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__src[1], __src[0], 1);
  if ( __src[3] != 0x8000000000000000LL && __src[3] )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__src[4], __src[3], 1);
  if ( __src[6] != 0x8000000000000000LL && __src[6] )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__src[7], __src[6], 1);
  if ( __src[9] != 0x8000000000000000LL && __src[9] )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__src[10], __src[9], 1);
  if ( __src[12] != 0x8000000000000000LL && __src[12] )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__src[13], __src[12], 1);
  if ( __src[15] != 0x8000000000000000LL && __src[15] )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__src[16], __src[15], 1);
  if ( __src[18] != 0x8000000000000000LL && __src[18] )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__src[19], __src[18], 1);
  return v9;
}

