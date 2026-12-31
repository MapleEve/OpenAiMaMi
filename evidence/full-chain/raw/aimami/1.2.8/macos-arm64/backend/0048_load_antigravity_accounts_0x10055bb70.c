_QWORD *__fastcall codexmate_lib::core::antigravity::snapshot::hc92993a1876e971d(
        _QWORD *__dst,
        __int64 *a2,
        double a3,
        double a4)
{
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // r12
  __int64 v10; // r15
  __m128i v11; // xmm0
  __int64 v12; // r14
  __int64 v13; // rsi
  __int64 v14; // r14
  __int64 v15; // r15
  _QWORD *v16; // r12
  __int64 v17; // rsi
  char v19; // al
  __int64 v20; // rdi
  __int64 v21; // r13
  signed __int64 v22; // rsi
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // r12
  unsigned __int64 v25; // r15
  signed __int64 epi64; // rsi
  __m128i v27; // xmm0
  __int64 v28; // r15
  __int64 v29; // r12
  char v30; // al
  __m128i v31; // xmm0
  void *v32; // rax
  _QWORD *v33; // rax
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // r12
  size_t v38; // r15
  __int64 v39; // r13
  int v40; // eax
  void *v41; // r13
  void *v42; // r13
  __int64 v43; // r12
  __int64 *v44; // r15
  __int64 v45; // rax
  _QWORD *v46; // r12
  __int64 v47; // rax
  _QWORD v48[5]; // [rsp+0h] [rbp-370h] BYREF
  __int64 v49; // [rsp+28h] [rbp-348h]
  __m128i v50; // [rsp+30h] [rbp-340h]
  _QWORD v51[13]; // [rsp+40h] [rbp-330h] BYREF
  _QWORD v52[2]; // [rsp+A8h] [rbp-2C8h] BYREF
  __int64 v53; // [rsp+B8h] [rbp-2B8h]
  __int64 v54; // [rsp+C0h] [rbp-2B0h]
  __int64 v55; // [rsp+C8h] [rbp-2A8h]
  __int64 v56; // [rsp+D0h] [rbp-2A0h]
  __int64 v57; // [rsp+D8h] [rbp-298h]
  _BYTE v58[72]; // [rsp+E0h] [rbp-290h] BYREF
  _QWORD v59[9]; // [rsp+128h] [rbp-248h] BYREF
  _BYTE __src[136]; // [rsp+170h] [rbp-200h] BYREF
  _QWORD *v61; // [rsp+1F8h] [rbp-178h] BYREF
  __m128i v62; // [rsp+200h] [rbp-170h]
  __int64 v63; // [rsp+210h] [rbp-160h]
  __int64 v64; // [rsp+218h] [rbp-158h]
  __int64 v65; // [rsp+220h] [rbp-150h]
  __int64 v66; // [rsp+228h] [rbp-148h]
  __int64 v67; // [rsp+230h] [rbp-140h]
  __int64 v68; // [rsp+238h] [rbp-138h]
  __int64 v69; // [rsp+240h] [rbp-130h]
  __int64 v70; // [rsp+248h] [rbp-128h]
  __int64 v71; // [rsp+250h] [rbp-120h]
  __int64 v72; // [rsp+258h] [rbp-118h]
  __int64 v73; // [rsp+260h] [rbp-110h]
  __int64 v74; // [rsp+268h] [rbp-108h]
  __int64 v75; // [rsp+270h] [rbp-100h]
  __int64 v76; // [rsp+278h] [rbp-F8h]
  _BYTE v77[7]; // [rsp+280h] [rbp-F0h]
  _QWORD *v78; // [rsp+288h] [rbp-E8h] BYREF
  __m128i v79; // [rsp+290h] [rbp-E0h] BYREF
  __int64 v80; // [rsp+2A0h] [rbp-D0h]
  __int64 v81; // [rsp+2A8h] [rbp-C8h]
  __int64 v82; // [rsp+2B0h] [rbp-C0h]
  __int64 v83; // [rsp+2B8h] [rbp-B8h]
  __int64 v84; // [rsp+2C0h] [rbp-B0h]
  __int64 v85; // [rsp+2C8h] [rbp-A8h]
  __int64 v86; // [rsp+2D0h] [rbp-A0h]
  __int64 v87; // [rsp+2D8h] [rbp-98h]
  __int64 v88; // [rsp+2E0h] [rbp-90h]
  __int64 v89; // [rsp+2E8h] [rbp-88h] BYREF
  size_t __n[2]; // [rsp+2F0h] [rbp-80h] BYREF
  __int64 v91; // [rsp+300h] [rbp-70h]
  __m128i v92; // [rsp+308h] [rbp-68h] BYREF
  __int64 v93; // [rsp+318h] [rbp-58h]
  __m128i v94; // [rsp+320h] [rbp-50h] BYREF
  void *__s2[2]; // [rsp+330h] [rbp-40h] BYREF
  __int64 v96; // [rsp+340h] [rbp-30h]

  v74 = a2[2];
  v5 = *a2;
  v73 = a2[1];
  v72 = v5;
  codexmate_lib::core::antigravity::storage::Store$LT$V$GT$::load::hff948b88bee434e5(__src);
  v6 = *(_QWORD *)__src;
  v78 = *(_QWORD **)&__src[8];
  v79 = *(__m128i *)&__src[16];
  if ( __OFSUB__(-*(_QWORD *)__src, 1) )
  {
    __dst[3] = v79.i64[1];
    v7 = (__int64)v78;
    __dst[2] = v79.i64[0];
    __dst[1] = v7;
    *__dst = 0x8000000000000000LL;
    goto LABEL_19;
  }
  qmemcpy(v51, &__src[32], sizeof(v51));
  v49 = (__int64)v78;
  v50 = v79;
  v48[4] = *(_QWORD *)__src;
  v75 = v51[2];
  *(_DWORD *)&__src[130] = *(_DWORD *)((char *)&v51[11] + 5);
  *(_QWORD *)__src = 0;
  *(_QWORD *)&__src[8] = 8;
  *(_QWORD *)&__src[16] = 0;
  *(_QWORD *)&__src[24] = 0x8000000000000000LL;
  *(_QWORD *)&__src[48] = 0x8000000000000000LL;
  *(_QWORD *)&__src[72] = 0x8000000000000000LL;
  *(_WORD *)&__src[96] = 0;
  *(_QWORD *)&__src[104] = 0x8000000000000000LL;
  __src[128] = v51[2] != 0x8000000000000000LL;
  v8 = BYTE4(v51[11]);
  __src[129] = BYTE4(v51[11]);
  LOBYTE(v8) = 1;
  LODWORD(v96) = v8;
  codexmate_lib::platform::antigravity::Installation::discover::hc794a3ff055e4b31((__int64 *)&v78, (__int64)&v61);
  v9 = (__int64)v78;
  v10 = v79.i64[0];
  v11 = _mm_loadu_si128((const __m128i *)&v79.u64[1]);
  if ( v78 == (_QWORD *)0x8000000000000001LL )
  {
LABEL_4:
    if ( v10 != 0x8000000000000000LL )
    {
      *(_QWORD *)&__src[104] = v10;
      *(__m128i *)&__src[112] = v11;
    }
    goto LABEL_7;
  }
  v57 = v85;
  v56 = v84;
  v55 = v83;
  v54 = v82;
  v53 = v81;
  if ( v78 == (_QWORD *)0x8000000000000000LL )
    goto LABEL_7;
  *(_QWORD *)v58 = v78;
  *(_QWORD *)&v58[8] = v79.i64[0];
  *(__m128i *)__s2 = v11;
  *(__m128i *)&v58[16] = v11;
  *(_QWORD *)&v58[32] = v53;
  *(_QWORD *)&v58[40] = v54;
  *(_QWORD *)&v58[48] = v55;
  *(_QWORD *)&v58[56] = v56;
  *(_QWORD *)&v58[64] = v57;
  _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(&v78, &v58[48]);
  v19 = codexmate_lib::platform::antigravity::Installation::supported::h2e6a0d9adf01c4fd((__int64)v58);
  *(__m128i *)&__src[80] = v79;
  *(_QWORD *)&__src[72] = v78;
  __src[96] = 1;
  __src[97] = v19;
  if ( !(unsigned __int8)codexmate_lib::platform::antigravity::Installation::supported::h2e6a0d9adf01c4fd((__int64)v58) )
  {
    v59[0] = "CLIENT_LAYOUTContents/ResourcesVERSION_UNSUPPORTED127.0.0.1ENHANCE_CONNECTantigravityPROCESS_QUERY";
    v59[1] = 13;
    v61 = v59;
    v62.i64[0] = (__int64)_$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(&v78, &anon_0764e059d250ad56a6f8d73067961683_138, &v61);
    v76 = (__int64)v78;
    if ( v78 != (_QWORD *)0x8000000000000000LL )
    {
      v94 = v79;
      if ( v9 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v10, v9, 1);
      epi64 = _mm_extract_epi64(_mm_load_si128((const __m128i *)__s2), 1);
      if ( epi64 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*(_QWORD *)&v58[32], epi64, 1);
      v10 = v76;
      if ( *(_QWORD *)&v58[48] )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*(_QWORD *)&v58[56], *(_QWORD *)&v58[48], 1);
      v11 = _mm_load_si128(&v94);
      goto LABEL_4;
    }
  }
  if ( v75 != 0x8000000000000000LL )
  {
    v20 = *(_QWORD *)&v58[32];
    v96 = *(_QWORD *)&v58[48];
    v94.i64[0] = *(_QWORD *)&v58[56];
    if ( v9 )
    {
      v21 = *(_QWORD *)&v58[32];
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v10, v9, 1);
      v20 = v21;
    }
    v22 = _mm_extract_epi64(_mm_load_si128((const __m128i *)__s2), 1);
    if ( v22 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v20, v22, 1);
    if ( v96 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v94.i64[0], v96, 1);
LABEL_36:
    v23 = 0x8000000000000000LL;
    goto LABEL_37;
  }
  qmemcpy(v59, v58, sizeof(v59));
  codexmate_lib::platform::antigravity::NativeStore::new::h33a5d58f02e6b738(&v78, v59);
  v92 = v79;
  v93 = v80;
  if ( v78 == (_QWORD *)0x8000000000000000LL )
  {
    *(__m128i *)__n = v92;
    v91 = v93;
LABEL_49:
    v10 = __n[0];
    v11 = _mm_loadu_si128((const __m128i *)&__n[1]);
    goto LABEL_4;
  }
  v71 = v88;
  v70 = v87;
  v69 = v86;
  v68 = v85;
  v67 = v84;
  v66 = v83;
  v65 = v82;
  v64 = v81;
  v62 = v92;
  v63 = v93;
  v61 = v78;
  codexmate_lib::platform::antigravity::NativeStore::current::h6abbfc5ec8d2291b((__int64)&v89);
  core::ptr::drop_in_place$LT$codexmate_lib..platform..antigravity..NativeStore$GT$::hc1cfcb649a2eee0f(&v61);
  if ( (_BYTE)v89 == 7 )
    goto LABEL_49;
  *(_DWORD *)&v77[3] = HIDWORD(v89);
  *(_DWORD *)v77 = *(_DWORD *)((char *)&v89 + 1);
  if ( (_BYTE)v89 == 6 )
    goto LABEL_36;
  v27 = _mm_loadu_si128((const __m128i *)__n);
  LOBYTE(v61) = v89;
  *(_DWORD *)((char *)&v61 + 1) = *(_DWORD *)v77;
  HIDWORD(v61) = *(_DWORD *)&v77[3];
  v62 = v27;
  v63 = v91;
  v28 = v49;
  v76 = v50.i64[0];
  v29 = 432 * v50.i64[0];
  do
  {
    if ( !v29 )
    {
      v32 = (void *)_$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
                      anon_0764e059d250ad56a6f8d73067961683_69,
                      5,
                      &v61);
      if ( !v32 )
        v32 = &serde_json::value::index::_$LT$impl$u20$core..ops..index..Index$LT$I$GT$$u20$for$u20$serde_json..value..Value$GT$::index::NULL::h35e0e4ea67797e73;
      v33 = (_QWORD *)_$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
                        (const char *)&anon_0764e059d250ad56a6f8d73067961683_62,
                        13,
                        v32);
      if ( !v33 )
        v33 = &serde_json::value::index::_$LT$impl$u20$core..ops..index..Index$LT$I$GT$$u20$for$u20$serde_json..value..Value$GT$::index::NULL::h35e0e4ea67797e73;
      if ( *(_BYTE *)v33 != 3 )
        core::option::expect_failed::ha75f8bdcbd673567(
          "validated credentialSTORE_LIMITACCOUNT_NOT_FOUNDENHANCE_CHANGEDVAULT_MISSING",
          20,
          &anon_0764e059d250ad56a6f8d73067961683_97,
          v34,
          v35,
          *(double *)v27.i64,
          a4);
      _$LT$D$u20$as$u20$digest..digest..Digest$GT$::digest::h23f4e861cd4adecb(&v78, v33[2], v33[3]);
      v59[0] = &v78;
      v59[1] = generic_array::hex::_$LT$impl$u20$core..fmt..LowerHex$u20$for$u20$generic_array..GenericArray$LT$u8$C$T$GT$$GT$::fmt::h2319b494f18a3d5c;
      alloc::fmt::format::format_inner::h3c16c74008a310d4(&v89, &anon_0764e059d250ad56a6f8d73067961683_79, v59);
      if ( v51[1] )
      {
        v36 = v51[0];
        v37 = 24LL * v51[1];
        __s2[0] = (void *)__n[0];
        v38 = __n[1];
        v39 = 0;
        v94.i64[0] = v51[0];
        while ( 1 )
        {
          if ( *(_QWORD *)(v36 + v39 + 16) == v38 )
          {
            v40 = memcmp(*(const void **)(v36 + v39 + 8), __s2[0], v38);
            v36 = v94.i64[0];
            if ( !v40 )
              break;
          }
          v39 += 24;
          if ( v37 == v39 )
          {
            v42 = __s2[0];
            goto LABEL_71;
          }
        }
        if ( v76 )
        {
          v92.i64[0] = (__int64)&unk_1019BA17E;
          v92.i64[1] = 20;
          v59[0] = &v92;
          v59[1] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
          v41 = __s2[0];
          alloc::fmt::format::format_inner::h3c16c74008a310d4(&v78, &anon_0764e059d250ad56a6f8d73067961683_138, v59);
          v24 = (unsigned __int64)v78;
          v94 = _mm_loadu_si128(&v79);
        }
        else
        {
          v24 = 0x8000000000000000LL;
          v41 = __s2[0];
        }
        if ( v89 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v41, v89, 1);
        core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(&v61);
        v23 = 0x8000000000000000LL;
        goto LABEL_38;
      }
      v42 = (void *)__n[0];
      v38 = __n[1];
LABEL_71:
      v52[0] = v42;
      v52[1] = v38;
      v78 = v52;
      v79.i64[0] = (__int64)_$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
      alloc::fmt::format::format_inner::h3c16c74008a310d4(v59, &unk_101C46C36, &v78);
      v43 = v59[1];
      _$LT$D$u20$as$u20$digest..digest..Digest$GT$::digest::h23f4e861cd4adecb(&v78, v59[1], v59[2]);
      if ( v59[0] )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v43, v59[0], 1);
      v92.i64[0] = (__int64)&v78;
      v92.i64[1] = (__int64)generic_array::hex::_$LT$impl$u20$core..fmt..LowerHex$u20$for$u20$generic_array..GenericArray$LT$u8$C$T$GT$$GT$::fmt::h2319b494f18a3d5c;
      alloc::fmt::format::format_inner::h3c16c74008a310d4(v59, &anon_0764e059d250ad56a6f8d73067961683_79, &v92);
      v44 = (__int64 *)v59[1];
      if ( v59[2] <= 0x10u )
      {
        if ( v59[2] != 16 )
        {
LABEL_75:
          __s2[0] = v42;
          core::str::slice_error_fail::h480e51fbd8b15eba(v59[1], v59[2], 0, 16, &off_101E2B6C8);
        }
      }
      else if ( *(char *)(v59[1] + 16LL) <= -65 )
      {
        goto LABEL_75;
      }
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v59, v59[2]);
      v45 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(16, 1);
      if ( !v45 )
      {
        __s2[0] = v42;
        alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 16);
      }
      v46 = (_QWORD *)v45;
      v47 = *v44;
      v46[1] = v44[1];
      *v46 = v47;
      if ( v59[0] )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v44, v59[0], 1);
      __s2[0] = v46;
      if ( v89 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v42, v89, 1);
      core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(&v61);
      v23 = 16;
LABEL_37:
      v24 = 0x8000000000000000LL;
LABEL_38:
      v25 = 0x8000000000000000LL;
      goto LABEL_39;
    }
    v30 = codexmate_lib::core::antigravity::matches_native::hdb0d4edb29640ca3(
            v28,
            (__int64)&v61,
            *(double *)v27.i64,
            a4);
    v28 += 432;
    v29 -= 432;
  }
  while ( !v30 );
  _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(&v78, v28 - 208);
  v25 = (unsigned __int64)v78;
  v94 = _mm_loadu_si128(&v79);
  core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(&v61);
  if ( v25 == 0x8000000000000001LL )
  {
    v31 = _mm_load_si128(&v94);
    v10 = v31.i64[0];
    v11 = _mm_unpackhi_epi64(v31, (__m128i)xmmword_1019B9900);
    goto LABEL_4;
  }
  v23 = 0x8000000000000000LL;
  v24 = 0x8000000000000000LL;
LABEL_39:
  *(_QWORD *)&__src[24] = v25;
  v11 = _mm_load_si128(&v94);
  *(__m128i *)&__src[32] = v11;
  *(_QWORD *)&__src[48] = v23;
  *(void **)&__src[56] = __s2[0];
  *(_QWORD *)&__src[64] = 16;
  v10 = v24;
  if ( v24 != 0x8000000000000000LL )
    goto LABEL_4;
LABEL_7:
  v48[0] = v49;
  v48[1] = v49;
  v48[2] = v6;
  v48[3] = v49 + 432 * v50.i64[0];
  LODWORD(v96) = 0;
  ((void (__fastcall *)(_QWORD **, _QWORD *, double))alloc::vec::in_place_collect::from_iter_in_place::hcbc36d26753114c5)(
    &v78,
    v48,
    *(double *)v11.i64);
  *(__m128i *)&__src[8] = v79;
  *(_QWORD *)__src = v78;
  memcpy(__dst, __src, 0x88u);
  v12 = v75;
  if ( v75 == 0x8000000000000000LL )
    goto LABEL_12;
  if ( !(2LL * v51[5]) )
  {
    v13 = v51[8];
    if ( !(2LL * v51[8]) )
      goto LABEL_10;
LABEL_28:
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v51[9], v13, 1);
    if ( !v12 )
      goto LABEL_12;
LABEL_11:
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v51[3], v12, 1);
    goto LABEL_12;
  }
  _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v51[6], v51[5], 1);
  v13 = v51[8];
  if ( 2LL * v51[8] )
    goto LABEL_28;
LABEL_10:
  if ( v12 )
    goto LABEL_11;
LABEL_12:
  v14 = v51[0];
  v15 = v51[1];
  if ( v51[1] )
  {
    v16 = (_QWORD *)(v51[0] + 8LL);
    do
    {
      v17 = *(v16 - 1);
      if ( v17 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*v16, v17, 1);
      v16 += 3;
      --v15;
    }
    while ( v15 );
  }
  if ( v50.i64[1] )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v14, 24 * v50.i64[1], 8);
LABEL_19:
  if ( v72 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v73, v72, 1);
  return __dst;
}
