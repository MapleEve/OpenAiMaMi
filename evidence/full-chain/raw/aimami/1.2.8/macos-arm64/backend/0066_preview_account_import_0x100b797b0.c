// codexmate_lib::core::account_io::preview_import::hce4d64ae3fb0a17d
// ea=0x100b797b0 end=0x100b7a23d size=2701
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T02:09:56Z
_QWORD *__fastcall codexmate_lib::core::account_io::preview_import::hce4d64ae3fb0a17d(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        double a5)
{
  _QWORD *v7; // r12
  double v8; // xmm0_8
  __int64 v9; // r15
  __int64 v10; // rax
  _QWORD *v11; // r13
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 v14; // r12
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r14
  __int64 v18; // rdx
  __int64 v19; // rdi
  __int64 v20; // rsi
  __int64 v21; // r13
  __int64 v22; // r15
  __int64 v23; // rdi
  __m128i v24; // xmm0
  __int64 v25; // r13
  unsigned __int64 v27; // rdx
  __int32 v28; // r12d
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rbx
  __int64 v32; // r14
  const __m128i *v33; // r12
  const __m128i *v35; // r13
  int v36; // r15d
  __int64 v37; // rax
  __int64 v38; // rsi
  unsigned __int64 v39; // rax
  __int64 v40; // rbx
  bool v41; // zf
  __int64 v42; // rbx
  int v43; // r14d
  unsigned __int8 *v44; // rsi
  __m128i si128; // xmm2
  unsigned __int64 v46; // rdi
  __m128i v47; // xmm1
  __m128i v48; // xmm1
  unsigned __int64 v49; // rsi
  unsigned __int8 *v50; // rdx
  __int64 v51; // rsi
  unsigned __int8 *v52; // rdi
  __int64 v53; // rdx
  int v54; // r8d
  unsigned __int64 v55; // rax
  _QWORD *v56; // rdi
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rsi
  __int64 v62; // rdx
  __int64 v64; // r14
  const __m128i *v65; // r12
  const __m128i *v67; // rbx
  int v68; // r15d
  __int64 v69; // rax
  __int64 v70; // rsi
  unsigned __int64 v71; // rax
  __int64 v72; // r13
  __int64 v73; // rbx
  __int64 v74; // rdi
  __int64 __dst; // [rsp+8h] [rbp-568h] BYREF
  __int64 v77[12]; // [rsp+10h] [rbp-560h] BYREF
  unsigned __int64 v78; // [rsp+70h] [rbp-500h]
  __int64 v79; // [rsp+78h] [rbp-4F8h]
  __int64 v80; // [rsp+80h] [rbp-4F0h]
  __int64 v81; // [rsp+88h] [rbp-4E8h]
  _QWORD v82[11]; // [rsp+2F0h] [rbp-280h] BYREF
  _QWORD v83[5]; // [rsp+348h] [rbp-228h] BYREF
  _QWORD v84[2]; // [rsp+370h] [rbp-200h] BYREF
  __int64 v85; // [rsp+380h] [rbp-1F0h] BYREF
  _QWORD v86[13]; // [rsp+388h] [rbp-1E8h] BYREF
  __int64 v87; // [rsp+3F0h] [rbp-180h]
  unsigned __int64 v88; // [rsp+3F8h] [rbp-178h]
  __int64 v89; // [rsp+400h] [rbp-170h]
  __int64 v90; // [rsp+408h] [rbp-168h]
  __int64 v91; // [rsp+410h] [rbp-160h]
  __int64 v92; // [rsp+418h] [rbp-158h]
  __int64 v93; // [rsp+420h] [rbp-150h] BYREF
  __int64 v94; // [rsp+428h] [rbp-148h]
  const __m128i *v95; // [rsp+438h] [rbp-138h] BYREF
  __int64 v96; // [rsp+440h] [rbp-130h]
  __int64 v97; // [rsp+448h] [rbp-128h]
  __int64 v98; // [rsp+450h] [rbp-120h]
  __int64 v99; // [rsp+458h] [rbp-118h]
  __int64 v100; // [rsp+460h] [rbp-110h]
  __int64 v101[13]; // [rsp+468h] [rbp-108h] BYREF
  _QWORD v102[11]; // [rsp+4D0h] [rbp-A0h] BYREF
  __int64 v103; // [rsp+528h] [rbp-48h]
  char v104; // [rsp+537h] [rbp-39h] BYREF
  _QWORD *v105; // [rsp+538h] [rbp-38h]
  __int64 v106; // [rsp+540h] [rbp-30h]

  v7 = a1;
  v8 = codexmate_lib::core::account_io::parse_import_file::ha37f3e4ce81e209f(&__dst, a3, a4, a5);
  qmemcpy(v101, v77, 0x60u);
  if ( __OFSUB__(-__dst, 1) )
  {
    qmemcpy(a1 + 1, v101, 0x60u);
    *a1 = 0x8000000000000000LL;
    return v7;
  }
  v87 = a4;
  v9 = v79;
  v103 = v80;
  v89 = v81;
  qmemcpy(v86, v101, 0x60u);
  v101[12] = __dst;
  v85 = __dst;
  v88 = v78;
  v86[12] = v78;
  _$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone::h580db3f4d3a6b26a(
    &__dst,
    a2);
  codexmate_lib::core::repository::read_registry_for_mutation::h8d604266f4697510(v101, (__int64)&__dst);
  v10 = v101[0];
  qmemcpy(v102, &v101[1], sizeof(v102));
  if ( v101[0] != 11 )
  {
    qmemcpy(a1 + 2, v102, 0x58u);
    a1[1] = v10;
    *a1 = 0x8000000000000000LL;
LABEL_11:
    core::ptr::drop_in_place$LT$codexmate_lib..platform..paths..CodexPaths$GT$::h13d6b19667278566(&__dst);
    core::ptr::drop_in_place$LT$codexmate_lib..core..account_io..ExportFile$GT$::h8d0c9dfd57624293(&v85);
    if ( !v9 )
      return v7;
    v18 = 1;
    v19 = v103;
    v20 = v9;
LABEL_69:
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v19, v20, v18);
    return v7;
  }
  v105 = a1;
  v11 = v82;
  qmemcpy(v82, v102, sizeof(v82));
  v12 = v82[0];
  std::hash::random::RandomState::new::KEYS::_$u7b$$u7b$constant$u7d$$u7d$::_$u7b$$u7b$closure$u7d$$u7d$::__RUST_STD_INTERNAL_VAL::h546f1d4ea362e384();
  v14 = v13;
  if ( *(_BYTE *)(v13 + 16) == 1 )
  {
    v15 = *(_QWORD *)v13;
    v16 = *(_QWORD *)(v14 + 8);
  }
  else
  {
    v15 = std::sys::random::hashmap_random_keys::h0ea0c5485cd34a45(v8);
    *(_QWORD *)v14 = v15;
    *(_QWORD *)(v14 + 8) = v16;
    *(_BYTE *)(v14 + 16) = 1;
  }
  *(_QWORD *)v14 = v15 + 1;
  if ( v12 == 0x8000000000000000LL )
    v11 = nullptr;
  memset(&v102[1], 0, 24);
  v102[0] = anon_2ffd14ea551a4d02bff37774e4e34031_3;
  v102[4] = v15;
  v102[5] = v16;
  v101[0] = 1;
  v101[1] = (__int64)v11;
  v101[2] = 0;
  v101[4] = 0;
  _$LT$hashbrown..map..HashMap$LT$K$C$V$C$S$C$A$GT$$u20$as$u20$core..iter..traits..collect..Extend$LT$$LP$K$C$V$RP$$GT$$GT$::extend::h3aa3841810535e68(
    v102,
    v101);
  v95 = (const __m128i *)v102[0];
  v96 = v102[1];
  v97 = v102[2];
  v98 = v102[3];
  v99 = v102[4];
  v100 = v102[5];
  v17 = v82[0];
  if ( v82[0] == 0x8000000000000000LL )
  {
    v101[0] = 0x8000000000000000LL;
  }
  else
  {
    v106 = v9;
    v21 = v82[1];
    v101[0] = v82[3];
    v101[1] = v82[4];
    v101[2] = v82[5];
    v22 = v82[2] + 1LL;
    v23 = v82[1];
    while ( v22 != 1 )
    {
      --v22;
      core::ptr::drop_in_place$LT$codexmate_lib..core..repository..RegistryItem$GT$::hbedab201e76f86d2(v23);
      v23 += 424;
    }
    v9 = v106;
    if ( v17 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v21, 424 * v17, 8);
  }
  *(double *)v24.i64 = codexmate_lib::core::account_io::read_effective_active_account_key::hb139e5b29b518d1e(
                         &v93,
                         v77[3],
                         v77[4],
                         v101);
  v25 = v86[7];
  v106 = v86[6];
  v83[0] = v86[6];
  v83[1] = v86[6] + 416LL * v86[7];
  v83[2] = &v95;
  v83[3] = &__dst;
  v83[4] = &v93;
  core::iter::adapters::try_process::h89162dcf222b72c3(v101, v83);
  _RAX = v101[0];
  v102[0] = v101[1];
  v102[1] = v101[2];
  v102[2] = v101[3];
  v7 = v105;
  if ( v101[0] != 11 )
  {
    v105[12] = v101[11];
    v7[11] = v101[10];
    v7[10] = v101[9];
    v7[9] = v101[8];
    v7[8] = v101[7];
    v7[7] = v101[6];
    v29 = v101[4];
    v7[6] = v101[5];
    v7[5] = v29;
    v7[4] = v102[2];
    v30 = v102[0];
    v7[3] = v102[1];
    v7[2] = v30;
    v7[1] = _RAX;
    *v7 = 0x8000000000000000LL;
    if ( v93 != 0x8000000000000000LL && v93 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v94, v93, 1);
    v31 = v96;
    if ( v96 )
    {
      v106 = v9;
      v32 = v98;
      if ( v98 )
      {
        v33 = v95;
        _R15D = ~_mm_movemask_epi8(_mm_load_si128(v95));
        v35 = v95 + 1;
        do
        {
          if ( !(_WORD)_R15D )
          {
            do
            {
              v36 = _mm_movemask_epi8(_mm_load_si128(v35));
              v33 -= 24;
              ++v35;
            }
            while ( v36 == 0xFFFF );
            _R15D = ~v36;
          }
          __asm { tzcnt   eax, r15d }
          v37 = -3 * _RAX;
          v38 = *((_QWORD *)&v33[-1] + v37 - 1);
          if ( v38 )
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v33[-1].i64[v37], v38, 1);
          --v32;
          _RAX = _R15D & (unsigned int)(_R15D - 1);
          _R15D &= _R15D - 1;
        }
        while ( v32 );
      }
      v39 = (24 * v31 + 39) & 0xFFFFFFFFFFFFFFF0LL;
      v40 = v39 + v31;
      v41 = v40 == -17;
      v42 = v40 + 17;
      v9 = v106;
      v7 = v105;
      if ( !v41 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc((char *)v95 - v39, v42, 16);
    }
    goto LABEL_11;
  }
  v90 = v102[0];
  v91 = v102[1];
  v92 = v102[2];
  if ( !v102[2] )
  {
    v28 = 0;
    v43 = 0;
    goto LABEL_49;
  }
  if ( v102[2] >= 4u )
  {
    v27 = v102[2] & 0xFFFFFFFFFFFFFFFCLL;
    v44 = (unsigned __int8 *)(v102[1] + 600LL);
    v24 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1019B6EF0);
    v46 = v102[2] & 0xFFFFFFFFFFFFFFFCLL;
    v47 = 0;
    do
    {
      v24 = _mm_add_epi64(
              v24,
              _mm_cvtepu8_epi64(_mm_xor_si128(_mm_insert_epi8(_mm_cvtsi32_si128(*((_DWORD *)v44 - 114)), *(v44 - 304), 1), si128)));
      v47 = _mm_add_epi64(
              v47,
              _mm_cvtepu8_epi64(_mm_xor_si128(_mm_insert_epi8(_mm_cvtsi32_si128(*((_DWORD *)v44 - 38)), *v44, 1), si128)));
      v44 += 608;
      v46 -= 4LL;
    }
    while ( v46 );
    v48 = _mm_add_epi64(v47, v24);
    v24.i64[0] = _mm_add_epi64(_mm_shuffle_epi32(v48, 238), v48).u64[0];
    v28 = v24.i32[0];
    if ( v102[2] == v27 )
      goto LABEL_42;
  }
  else
  {
    v27 = 0;
    v28 = 0;
  }
  v49 = v102[2] - v27;
  v50 = (unsigned __int8 *)(152 * v27 + v102[1] + 144);
  do
  {
    v28 += *v50 ^ 1;
    v50 += 152;
    --v49;
  }
  while ( v49 );
LABEL_42:
  if ( v102[2] >= 4u )
  {
    v52 = (unsigned __int8 *)(v102[1] + 600LL);
    v51 = 0;
    v43 = 0;
    do
    {
      v43 += *(v52 - 456) + *(v52 - 304) + *(v52 - 152) + *v52;
      v51 += 4;
      v52 += 608;
    }
    while ( (v102[2] & 0xFFFFFFFFFFFFFFFCLL) != v51 );
  }
  else
  {
    v51 = 0;
    v43 = 0;
  }
  if ( (v102[2] & 3) != 0 )
  {
    v53 = 0;
    do
    {
      v43 += *(unsigned __int8 *)(152 * v51 + v102[1] + 144 + v53);
      v53 += 152;
    }
    while ( 152LL * (v102[2] & 3) != v53 );
  }
LABEL_49:
  v84[0] = a3;
  v84[1] = v87;
  v102[0] = 0;
  v102[1] = 1;
  v102[2] = 0;
  v101[2] = 1610612768;
  v101[0] = (__int64)v102;
  v101[1] = (__int64)&anon_2ffd14ea551a4d02bff37774e4e34031_1928;
  if ( (unsigned __int8)_$LT$std..path..Display$u20$as$u20$core..fmt..Display$GT$::fmt::h93090e66e872583f(v84, v101) )
    core::result::unwrap_failed::h855bccc0ecc45c4f(
      &anon_2ffd14ea551a4d02bff37774e4e34031_1929,
      55,
      &v104,
      &anon_2ffd14ea551a4d02bff37774e4e34031_1947,
      &anon_2ffd14ea551a4d02bff37774e4e34031_1931);
  v54 = v88;
  v55 = HIDWORD(v88);
  v56 = v105;
  v105[2] = v102[2];
  v57 = v102[0];
  v56[1] = v102[1];
  *v56 = v57;
  v56[8] = v86[1];
  v58 = v85;
  v56[7] = v86[0];
  v56[6] = v58;
  v59 = v86[2];
  v56[10] = v86[3];
  v56[9] = v59;
  v56[11] = v86[4];
  v60 = v86[11];
  v61 = v86[9];
  v56[15] = v86[8];
  v56[17] = v86[10];
  v56[16] = v61;
  v56[14] = v92;
  v62 = v90;
  v56[13] = v91;
  v56[12] = v62;
  v56[3] = v9;
  v56[4] = v103;
  v56[5] = v89;
  v56[18] = v60;
  *((_DWORD *)v56 + 38) = v54;
  *((_DWORD *)v56 + 39) = v55;
  *((_DWORD *)v56 + 40) = v28;
  v7 = v56;
  *((_DWORD *)v56 + 41) = v43;
  if ( v93 != 0x8000000000000000LL && v93 )
    *(double *)v24.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v94, v93, 1);
  HIDWORD(_RAX) = HIDWORD(v96);
  if ( v96 )
  {
    v103 = v96;
    v64 = v98;
    if ( v98 )
    {
      v65 = v95;
      v24 = _mm_load_si128(v95);
      _R15D = ~_mm_movemask_epi8(v24);
      v67 = v95 + 1;
      do
      {
        if ( !(_WORD)_R15D )
        {
          do
          {
            v24 = _mm_load_si128(v67);
            v68 = _mm_movemask_epi8(v24);
            v65 -= 24;
            ++v67;
          }
          while ( v68 == 0xFFFF );
          _R15D = ~v68;
        }
        __asm { tzcnt   eax, r15d }
        v69 = -3 * _RAX;
        v70 = *((_QWORD *)&v65[-1] + v69 - 1);
        if ( v70 )
          *(double *)v24.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v65[-1].i64[v69], v70, 1);
        --v64;
        _RAX = _R15D & (unsigned int)(_R15D - 1);
        _R15D &= _R15D - 1;
      }
      while ( v64 );
    }
    v71 = (24 * v103 + 39) & 0xFFFFFFFFFFFFFFF0LL;
    v7 = v105;
    if ( v71 + v103 != -17 )
      *(double *)v24.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc((char *)v95 - v71, v71 + v103 + 17, 16);
  }
  core::ptr::drop_in_place$LT$codexmate_lib..platform..paths..CodexPaths$GT$::h13d6b19667278566(&__dst);
  v72 = v25 + 1;
  v73 = v106;
  v74 = v106;
  while ( v72 != 1 )
  {
    --v72;
    core::ptr::drop_in_place$LT$codexmate_lib..core..account_io..ExportedAccount$GT$::h8991a44824546184(*(double *)v24.i64);
    v74 += 416;
  }
  if ( v86[5] )
  {
    v20 = 416LL * v86[5];
    v18 = 8;
    v19 = v73;
    goto LABEL_69;
  }
  return v7;
}

