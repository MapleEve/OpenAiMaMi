// codexmate_lib::core::repository::Repository::merge_mystery_unlock_grants::hc525066d2ea7d53f
// ea=0x1002a06f0 end=0x1002a0d5e size=1646
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T02:09:56Z
_QWORD *__fastcall codexmate_lib::core::repository::Repository::merge_mystery_unlock_grants::hc525066d2ea7d53f(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3,
        double a4)
{
  _QWORD *v4; // r12
  __int64 v5; // r14
  __int64 v6; // rbx
  _QWORD *v7; // r15
  __int64 v8; // rsi
  void (**v9)(void); // rdi
  __int64 v10; // rax
  __int64 v11; // rbx
  bool v12; // zf
  const __m128i *v13; // rax
  const __m128i *v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // r14
  __int64 v17; // rdx
  __int64 v18; // r14
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // r12
  __int64 v22; // rbx
  __int64 v23; // r15
  __int64 v24; // r13
  __int64 v25; // rsi
  unsigned __int64 v26; // rbx
  void (***v27)(void); // r14
  __int64 v28; // rax
  __int64 v29; // r14
  int v30; // edx
  __int8 *v31; // rdi
  __int8 *v32; // rsi
  unsigned __int64 v33; // rax
  __m128i si128; // xmm0
  unsigned __int64 v35; // r8
  __int64 v36; // r8
  __int64 v37; // r15
  unsigned __int64 v38; // r13
  _QWORD *v39; // rbx
  __int64 v40; // rsi
  __int64 v41; // rax
  _QWORD *v42; // rbx
  __int64 v43; // rsi
  __int64 v45; // [rsp+0h] [rbp-270h] BYREF
  _QWORD v46[18]; // [rsp+8h] [rbp-268h] BYREF
  _QWORD v47[6]; // [rsp+98h] [rbp-1D8h] BYREF
  __int16 v48; // [rsp+C8h] [rbp-1A8h]
  const __m128i *v49; // [rsp+D0h] [rbp-1A0h]
  unsigned __int64 *v50; // [rsp+D8h] [rbp-198h]
  const __m128i *v51[12]; // [rsp+E0h] [rbp-190h] BYREF
  _QWORD __dst[19]; // [rsp+140h] [rbp-130h] BYREF
  unsigned __int64 v53; // [rsp+1D8h] [rbp-98h] BYREF
  __int64 v54; // [rsp+1E0h] [rbp-90h]
  _QWORD *v55; // [rsp+1E8h] [rbp-88h]
  _QWORD *v56; // [rsp+1F0h] [rbp-80h]
  __int64 v57; // [rsp+1F8h] [rbp-78h]
  __int64 v58; // [rsp+200h] [rbp-70h]
  void (**v59)(void); // [rsp+208h] [rbp-68h]
  __int64 v60; // [rsp+210h] [rbp-60h]
  __int64 v61; // [rsp+218h] [rbp-58h]
  __int64 *v62; // [rsp+220h] [rbp-50h]
  __int64 v63; // [rsp+228h] [rbp-48h] BYREF
  __int64 v64; // [rsp+230h] [rbp-40h]
  unsigned __int64 v65; // [rsp+238h] [rbp-38h]
  char v66; // [rsp+247h] [rbp-29h] BYREF

  v62 = a3;
  v4 = a1;
  codexmate_lib::core::repository::Repository::read_settings::hcadf45c683072d33(__dst, (__int64)a2);
  qmemcpy(v51, &__dst[1], sizeof(v51));
  if ( __dst[0] == 2 )
  {
    qmemcpy(a1, v51, 0x60u);
    v5 = v62[1];
    v6 = v62[2];
    if ( v6 )
    {
      v7 = (_QWORD *)(v5 + 24);
      do
      {
        v8 = *(v7 - 1);
        if ( v8 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*v7, v8, 1);
        v7 += 5;
        --v6;
      }
      while ( v6 );
    }
    if ( *v62 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v5, 40 * *v62, 8);
  }
  else
  {
    v46[17] = __dst[18];
    v46[16] = __dst[17];
    v46[15] = __dst[16];
    v46[14] = __dst[15];
    v46[13] = __dst[14];
    v46[12] = __dst[13];
    qmemcpy(v46, v51, 0x60u);
    v45 = __dst[0];
    v9 = &std::hash::random::RandomState::new::KEYS::_$u7b$$u7b$constant$u7d$$u7d$::_$u7b$$u7b$closure$u7d$$u7d$::__RUST_STD_INTERNAL_VAL::h546f1d4ea362e384;
    std::hash::random::RandomState::new::KEYS::_$u7b$$u7b$constant$u7d$$u7d$::_$u7b$$u7b$closure$u7d$$u7d$::__RUST_STD_INTERNAL_VAL::h546f1d4ea362e384();
    v11 = v10;
    v12 = *(_BYTE *)(v10 + 16) == 1;
    v55 = v4;
    v56 = a2;
    if ( v12 )
    {
      v13 = *(const __m128i **)v10;
      v14 = *(const __m128i **)(v11 + 8);
    }
    else
    {
      v13 = (const __m128i *)std::sys::random::hashmap_random_keys::h0ea0c5485cd34a45(a4);
      *(_QWORD *)v11 = v13;
      *(_QWORD *)(v11 + 8) = v14;
      *(_BYTE *)(v11 + 16) = 1;
    }
    *(_QWORD *)v11 = (char *)v13->i64 + 1;
    memset(&v51[1], 0, 24);
    v51[0] = (const __m128i *)anon_1204a3d6559527ebc1e5be0cbe1103e5_21;
    v51[4] = v13;
    v51[5] = v14;
    v61 = v46[5];
    v58 = v46[6];
    if ( v46[6] )
    {
      v15 = 40 * v58;
      v16 = v61 + 16;
      do
      {
        v9 = *(void (***)(void))(v16 + 8);
        if ( (unsigned __int8)codexmate_lib::core::repository::Repository::mystery_route_allowed::h89491ad2a79381eb(
                                (__int64)v9,
                                *(_QWORD *)(v16 + 16)) )
        {
          _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(__dst, v16);
          v9 = (void (**)(void))v51;
          hashbrown::map::HashMap$LT$K$C$V$C$S$C$A$GT$::insert::h3acc4ce38f0ea41d(
            v51,
            __dst,
            *(_QWORD *)(v16 - 16),
            *(_QWORD *)(v16 - 8));
        }
        v16 += 40;
        v15 -= 40;
      }
      while ( v15 );
    }
    v17 = *v62;
    v19 = v62[2];
    __dst[0] = v62[1];
    v18 = __dst[0];
    __dst[1] = __dst[0];
    v57 = v17;
    __dst[2] = v17;
    v60 = __dst[0] + 40 * v19;
    __dst[3] = v60;
    v59 = (void (**)(void))__dst[0];
    if ( v19 )
    {
      v18 = (__int64)(v59 + 5);
      while ( 1 )
      {
        v21 = *(_QWORD *)(v18 - 40);
        if ( v21 == 2 )
          break;
        v54 = *(_QWORD *)(v18 - 32);
        v22 = *(_QWORD *)(v18 - 24);
        v23 = *(_QWORD *)(v18 - 16);
        v24 = *(_QWORD *)(v18 - 8);
        v9 = (void (**)(void))v23;
        if ( (unsigned __int8)codexmate_lib::core::repository::Repository::mystery_route_allowed::h89491ad2a79381eb(
                                v23,
                                v24) )
        {
          v63 = v22;
          v64 = v23;
          v65 = v24;
          v9 = (void (**)(void))v51;
          hashbrown::map::HashMap$LT$K$C$V$C$S$C$A$GT$::insert::h3acc4ce38f0ea41d(v51, &v63, v21, v54);
        }
        else if ( v22 )
        {
          v9 = (void (**)(void))v23;
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v23, v22, 1);
        }
        v20 = v18 - 40;
        v18 += 40;
        if ( v20 + 40 == v60 )
        {
          v18 = v60;
          break;
        }
      }
      __dst[1] = v18;
    }
    v25 = v60;
    if ( v60 != v18 )
    {
      v26 = (v60 - v18) / 0x28uLL;
      v27 = (void (***)(void))(v18 + 24);
      do
      {
        v25 = (__int64)*(v27 - 1);
        if ( v25 )
        {
          v9 = *v27;
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*v27, v25, 1);
        }
        v27 += 5;
        --v26;
      }
      while ( v26 );
    }
    if ( v57 )
    {
      v25 = 40 * v57;
      v9 = v59;
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v59, 40 * v57, 8);
    }
    v28 = std::time::SystemTime::now::h1fe79e41f9d5677f(v9, v25);
    v4 = v55;
    v29 = v58;
    v63 = v28;
    LODWORD(v64) = v30;
    v31 = (__int8 *)__dst;
    v32 = (__int8 *)&v63;
    std::time::SystemTime::duration_since::had059553cab94f96(__dst, &v63, 0, 0);
    if ( LOBYTE(__dst[0]) )
      v33 = 0;
    else
      v33 = 1000LL * __dst[1] + LODWORD(__dst[2]) / 0xF4240uLL;
    v53 = v33;
    si128 = _mm_load_si128(v51[0]);
    if ( v51[1] )
    {
      v35 = (40 * (__int64)v51[1]->i64 + 55) & 0xFFFFFFFFFFFFFFF0LL;
      v32 = &v51[1][1].i8[v35 + 1];
      v31 = &v51[0]->i8[-v35];
      v36 = 16;
    }
    else
    {
      v36 = 0;
    }
    v47[0] = v36;
    v47[1] = v32;
    v47[2] = v31;
    v47[3] = v51[0];
    v47[4] = v51[0] + 1;
    v47[5] = (char *)v51[0]->i64 + (unsigned __int64)v51[1] + 1;
    v48 = ~(unsigned __int16)_mm_movemask_epi8(si128);
    v49 = v51[3];
    v50 = &v53;
    _$LT$alloc..vec..Vec$LT$T$GT$$u20$as$u20$alloc..vec..spec_from_iter_nested..SpecFromIterNested$LT$T$C$I$GT$$GT$::from_iter::h099a4d210b01e6a0(
      &v63,
      v47);
    v37 = v64;
    v38 = v65;
    __dst[0] = &v66;
    if ( v65 >= 2 )
    {
      if ( v65 >= 0x15 )
        core::slice::sort::stable::driftsort_main::h9c674480cb0afd0c(v64, v65, __dst);
      else
        core::slice::sort::shared::smallsort::insertion_sort_shift_left::h8e2999e0fd7e2a27(v64, v65, 1, __dst);
    }
    _$LT$alloc..vec..Vec$LT$T$C$A$GT$$u20$as$u20$core..clone..Clone$GT$::clone::h0d0b63932f31046c(__dst, &v63);
    if ( v29 )
    {
      v39 = (_QWORD *)(v61 + 24);
      do
      {
        v40 = *(v39 - 1);
        if ( v40 )
          *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*v39, v40, 1);
        v39 += 5;
        --v29;
      }
      while ( v29 );
    }
    if ( v46[4] )
      *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v61, 40LL * v46[4], 8);
    v46[6] = __dst[2];
    v46[5] = __dst[1];
    v46[4] = __dst[0];
    codexmate_lib::core::repository::Repository::save_settings::h975f837cdaf7b37c(
      __dst,
      v56,
      (__int64)&v45,
      *(double *)si128.i64);
    if ( LODWORD(__dst[0]) == 11 )
    {
      v4[3] = v65;
      v41 = v63;
      v4[2] = v64;
      v4[1] = v41;
      *v4 = 11;
    }
    else
    {
      qmemcpy(v4, __dst, 0x60u);
      if ( v38 )
      {
        v42 = (_QWORD *)(v37 + 24);
        do
        {
          v43 = *(v42 - 1);
          if ( v43 )
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*v42, v43, 1);
          v42 += 5;
          --v38;
        }
        while ( v38 );
      }
      if ( v63 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v37, 40 * v63, 8);
    }
    core::ptr::drop_in_place$LT$codexmate_lib..core..repository..CodexMateSettings$GT$::h72ee35f4e3672e98(&v45);
  }
  return v4;
}

