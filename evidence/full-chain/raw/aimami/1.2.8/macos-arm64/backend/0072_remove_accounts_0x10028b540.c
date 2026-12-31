// codexmate_lib::core::repository::Repository::remove_accounts::h3c0972662e8aee05
// ea=0x10028b540 end=0x10028ce44 size=6404
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T02:09:56Z
void *__fastcall codexmate_lib::core::repository::Repository::remove_accounts::h3c0972662e8aee05(
        void *a1,
        _QWORD *a2,
        _QWORD *a3,
        __m128i si128)
{
  __int64 v4; // r13
  const void *v5; // rbx
  __m128i v6; // xmm0
  __int64 v7; // rax
  __int64 v8; // r14
  __int64 v9; // r15
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rdx
  const __m128i *v14; // r13
  __int64 v17; // rbx
  __int64 v18; // r14
  const __m128i *v19; // r12
  int v20; // r15d
  __int64 v21; // rax
  _QWORD *v22; // r12
  __int64 v23; // r13
  __int64 v24; // rbx
  __int64 v25; // r15
  unsigned int v26; // r14d
  _DWORD *v27; // rsi
  __int64 *v28; // rdi
  __int64 i; // rcx
  __int64 v30; // rax
  __int64 *v31; // r15
  __int64 v32; // rbx
  int v33; // eax
  void *v34; // rax
  _QWORD *v35; // rcx
  _QWORD *v36; // rdx
  _QWORD *v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rbx
  _QWORD *v40; // r14
  __int64 v41; // rsi
  _QWORD *v43; // rsi
  __int64 v44; // rcx
  __int64 v45; // rcx
  _QWORD *v46; // rdx
  _DWORD *v47; // rdi
  __int64 *v48; // rsi
  __int64 j; // rcx
  unsigned int *v50; // rbx
  __int64 v51; // r12
  _QWORD *v52; // rdx
  int v53; // eax
  _QWORD *i64; // r14
  const void *v55; // rbx
  size_t v56; // r13
  __int64 v57; // rsi
  unsigned __int64 v58; // r12
  const __m128i *v59; // rcx
  const __m128i *v60; // rdi
  __int64 v61; // r8
  __m128i v62; // xmm1
  const void *v63; // r15
  size_t v64; // rdx
  __int64 k; // r9
  unsigned __int64 v66; // r12
  __m128i v67; // xmm2
  const __m128i *v69; // rbx
  size_t v70; // r13
  int v71; // eax
  char v72; // al
  const __m128i *v73; // rbx
  _QWORD *v74; // r14
  _QWORD *v75; // rbx
  __int64 v76; // rax
  __int64 v77; // r12
  __int64 v78; // r13
  size_t v79; // rbx
  void *v80; // r14
  _QWORD *v81; // rsi
  __int64 v82; // rax
  void *v83; // rax
  __int64 v84; // rbx
  __int64 *v85; // rdi
  __int64 *v86; // rsi
  void *v87; // rax
  __int64 v88; // rbx
  void *v89; // rax
  __int64 v90; // r14
  _QWORD *v91; // rdx
  __int64 v92; // rax
  _QWORD *v93; // rdx
  __int64 v94; // rax
  double v95; // xmm0_8
  unsigned int *v96; // r15
  double v97; // xmm0_8
  _QWORD *v98; // rsi
  __int64 v99; // rcx
  __int64 v100; // rcx
  _QWORD *v101; // rsi
  __int64 v102; // rcx
  __int64 v103; // rcx
  __int64 v104; // rax
  _QWORD *v105; // rsi
  __int64 v106; // rcx
  _QWORD *v107; // rax
  _QWORD *v108; // rax
  __int64 v109[12]; // [rsp+8h] [rbp-6A8h] BYREF
  _QWORD v110[12]; // [rsp+68h] [rbp-648h] BYREF
  _QWORD v111[12]; // [rsp+C8h] [rbp-5E8h] BYREF
  _QWORD v112[12]; // [rsp+128h] [rbp-588h] BYREF
  _QWORD v113[11]; // [rsp+188h] [rbp-528h] BYREF
  __int64 v114; // [rsp+1E0h] [rbp-4D0h] BYREF
  __int64 (__fastcall *v115)(_QWORD, _QWORD); // [rsp+1E8h] [rbp-4C8h]
  __int64 v116; // [rsp+1F0h] [rbp-4C0h]
  _BYTE v117[48]; // [rsp+240h] [rbp-470h] BYREF
  _BYTE v118[48]; // [rsp+270h] [rbp-440h] BYREF
  __m128i v119; // [rsp+2A0h] [rbp-410h] BYREF
  __m128i v120; // [rsp+2B0h] [rbp-400h] BYREF
  _QWORD v121[3]; // [rsp+2C8h] [rbp-3E8h] BYREF
  _QWORD v122[3]; // [rsp+2E0h] [rbp-3D0h] BYREF
  _QWORD v123[3]; // [rsp+2F8h] [rbp-3B8h] BYREF
  _QWORD v124[3]; // [rsp+310h] [rbp-3A0h] BYREF
  _QWORD v125[3]; // [rsp+328h] [rbp-388h] BYREF
  _QWORD v126[6]; // [rsp+340h] [rbp-370h] BYREF
  _QWORD *v127[11]; // [rsp+370h] [rbp-340h] BYREF
  _QWORD v128[7]; // [rsp+3C8h] [rbp-2E8h] BYREF
  _QWORD v129[2]; // [rsp+400h] [rbp-2B0h] BYREF
  size_t v130; // [rsp+410h] [rbp-2A0h]
  __int64 v131; // [rsp+418h] [rbp-298h]
  char v132[8]; // [rsp+428h] [rbp-288h] BYREF
  __int64 v133; // [rsp+430h] [rbp-280h]
  void *v134; // [rsp+438h] [rbp-278h]
  __int64 v135; // [rsp+440h] [rbp-270h]
  __int64 v136; // [rsp+448h] [rbp-268h]
  __int64 v137; // [rsp+450h] [rbp-260h]
  __int64 v138; // [rsp+458h] [rbp-258h] BYREF
  __int64 v139; // [rsp+460h] [rbp-250h]
  char v140; // [rsp+470h] [rbp-240h]
  char v141; // [rsp+471h] [rbp-23Fh]
  const __m128i *v142; // [rsp+478h] [rbp-238h] BYREF
  __int64 v143; // [rsp+480h] [rbp-230h]
  __int64 v144; // [rsp+488h] [rbp-228h]
  __int64 v145; // [rsp+490h] [rbp-220h]
  _QWORD v146[2]; // [rsp+498h] [rbp-218h] BYREF
  __int64 v147[3]; // [rsp+4A8h] [rbp-208h] BYREF
  __int64 v148; // [rsp+4C0h] [rbp-1F0h] BYREF
  __int64 v149; // [rsp+4C8h] [rbp-1E8h]
  __int64 v150; // [rsp+4D0h] [rbp-1E0h]
  void *v151; // [rsp+4D8h] [rbp-1D8h]
  __int64 v152[12]; // [rsp+4E0h] [rbp-1D0h] BYREF
  __int64 v153; // [rsp+540h] [rbp-170h]
  __int64 v154; // [rsp+548h] [rbp-168h]
  __int8 *v155; // [rsp+550h] [rbp-160h]
  const __m128i *v156; // [rsp+558h] [rbp-158h]
  __int64 v157; // [rsp+560h] [rbp-150h]
  _QWORD *v158; // [rsp+568h] [rbp-148h]
  __int64 __src[17]; // [rsp+570h] [rbp-140h] BYREF
  __int64 v160[12]; // [rsp+5F8h] [rbp-B8h] BYREF
  _QWORD *v161; // [rsp+658h] [rbp-58h] BYREF
  unsigned int v162; // [rsp+664h] [rbp-4Ch] BYREF
  const __m128i *v163; // [rsp+668h] [rbp-48h]
  const void *v164; // [rsp+670h] [rbp-40h]
  void *v165; // [rsp+678h] [rbp-38h]
  __int64 v166; // [rsp+680h] [rbp-30h]

  v161 = a3;
  v165 = a1;
  v4 = a2[28];
  v5 = (const void *)a2[29];
  *(double *)v6.i64 = codexmate_lib::core::repository::RegistryFile::read::h3196d7ba3aab234d(__src, v4, (__int64)v5);
  v7 = __src[0];
  qmemcpy(v160, &__src[1], 0x58u);
  if ( __src[0] != 11 )
  {
    v36 = v165;
    qmemcpy((char *)v165 + 16, v160, 0x58u);
    v36[1] = v7;
    *v36 = 0x8000000000000000LL;
LABEL_35:
    v39 = v161[2];
    if ( v39 )
    {
      v40 = (_QWORD *)(v161[1] + 8LL);
      do
      {
        v41 = *(v40 - 1);
        if ( v41 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*v40, v41, 1);
        v40 += 3;
        --v39;
      }
      while ( v39 );
    }
    if ( *v161 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v161[1], 24LL * *v161, 8);
    return v165;
  }
  v164 = v5;
  qmemcpy(v113, v160, sizeof(v113));
  v8 = v113[1];
  v9 = v113[2];
  std::hash::random::RandomState::new::KEYS::_$u7b$$u7b$constant$u7d$$u7d$::_$u7b$$u7b$closure$u7d$$u7d$::__RUST_STD_INTERNAL_VAL::h546f1d4ea362e384();
  v11 = v10;
  if ( *(_BYTE *)(v10 + 16) == 1 )
  {
    v12 = *(_QWORD *)v10;
    v13 = *(_QWORD *)(v11 + 8);
  }
  else
  {
    v12 = std::sys::random::hashmap_random_keys::h0ea0c5485cd34a45(*(double *)v6.i64);
    *(_QWORD *)v11 = v12;
    *(_QWORD *)(v11 + 8) = v13;
    *(_BYTE *)(v11 + 16) = 1;
  }
  *(_QWORD *)v11 = v12 + 1;
  memset(&__src[1], 0, 24);
  __src[0] = (__int64)anon_1204a3d6559527ebc1e5be0cbe1103e5_21;
  __src[4] = v12;
  __src[5] = v13;
  v160[0] = v8;
  v160[1] = v8 + 424 * v9;
  v160[2] = (__int64)v161;
  _$LT$core..iter..adapters..map..Map$LT$I$C$F$GT$$u20$as$u20$core..iter..traits..iterator..Iterator$GT$::fold::hcc2e2a88d53ab4ac(
    v160,
    __src);
  v142 = (const __m128i *)__src[0];
  v143 = __src[1];
  v144 = __src[2];
  v145 = __src[3];
  v146[0] = __src[4];
  v146[1] = __src[5];
  if ( !__src[3] )
  {
    alloc::str::join_generic_copy::h99080f9e54a0d5ef(__src, v161[1], v161[2], &unk_1019AFB44, 2, *(double *)v6.i64);
    v160[2] = __src[2];
    v160[1] = __src[1];
    v160[0] = __src[0];
    __src[0] = (__int64)v160;
    __src[1] = (__int64)_$LT$alloc..string..String$u20$as$u20$core..fmt..Display$GT$::fmt::h31d6615ee8f7bc50;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(v125, &unk_101C41D20, __src);
    if ( v160[0] )
      *(double *)v6.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v160[1], v160[0], 1);
    v37 = v165;
    *((_QWORD *)v165 + 4) = v125[2];
    v38 = v125[0];
    v37[3] = v125[1];
    v37[2] = v38;
    v37[1] = 8;
LABEL_33:
    *v37 = 0x8000000000000000LL;
    goto LABEL_34;
  }
  v157 = v4;
  v14 = v142;
  v155 = &v142->i8[v143 + 1];
  v6 = _mm_load_si128(v142);
  _R15D = ~_mm_movemask_epi8(v6);
  _RAX = (unsigned __int64)&v142[1];
  v166 = a2[31];
  v158 = a2;
  v17 = __src[3];
  v18 = a2[32];
  v163 = v142;
  v156 = v142 + 1;
  v19 = v142 + 1;
  v154 = __src[3];
  do
  {
    if ( !(_WORD)_R15D )
    {
      do
      {
        v6 = _mm_load_si128(v19);
        v20 = _mm_movemask_epi8(v6);
        v14 -= 48;
        ++v19;
      }
      while ( v20 == 0xFFFF );
      _R15D = ~v20;
    }
    __asm { tzcnt   eax, r15d }
    codexmate_lib::core::auth::ensure_managed_account_snapshot_location::ha3ed74373dd6ed68(
      __src,
      v14[-3 * _RAX - 1].i64[0],
      v14[-3 * _RAX - 1].i64[1],
      v166,
      v18);
    if ( LODWORD(__src[0]) != 11 )
    {
      v37 = v165;
      qmemcpy((char *)v165 + 8, __src, 0x60u);
      goto LABEL_33;
    }
    _RAX = _R15D & (unsigned int)(_R15D - 1);
    _R15D &= _R15D - 1;
    --v17;
  }
  while ( v17 );
  v6 = _mm_load_si128(v163);
  v160[0] = (__int64)v163;
  v160[1] = (__int64)v156;
  v160[2] = (__int64)v155;
  LOWORD(v160[3]) = ~(unsigned __int16)_mm_movemask_epi8(v6);
  v160[4] = v154;
  codexmate_lib::core::account_coordination::acquire_snapshot_locks::hc421a96d5b64f1da((__int64)__src, v160);
  v21 = __src[0];
  v152[0] = __src[1];
  v152[1] = __src[2];
  v152[2] = __src[3];
  v22 = v158;
  v23 = v157;
  if ( __src[0] != 11 )
  {
    v43 = v165;
    *((_QWORD *)v165 + 12) = __src[11];
    v43[11] = __src[10];
    v43[10] = __src[9];
    v43[9] = __src[8];
    v43[8] = __src[7];
    v43[7] = __src[6];
    v44 = __src[4];
    v43[6] = __src[5];
    v43[5] = v44;
    v43[4] = v152[2];
    v45 = v152[0];
    v43[3] = v152[1];
    v43[2] = v45;
    v43[1] = v21;
    *v43 = 0x8000000000000000LL;
LABEL_34:
    _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::hea717f583e02a5be(
      &v142,
      *(double *)v6.i64);
    core::ptr::drop_in_place$LT$codexmate_lib..core..repository..RegistryFile$GT$::h26993dc9a1ea8522(v113);
    goto LABEL_35;
  }
  v148 = v152[0];
  v149 = v152[1];
  v150 = v152[2];
  std::path::Path::_join::hb1a495d4f06b13b8(v152, v158[25], v158[26], &anon_0ab5b0657770a3f6f787ef91c766b9ee_460, 20);
  v24 = v152[1];
  *(double *)v6.i64 = codexmate_lib::core::account_coordination::FileLock::acquire::h47b3dbc534431e8f(
                        (__int64)__src,
                        v152[1],
                        v152[2],
                        (__int64)"account state.oauth-refresh.lock",
                        13,
                        *(double *)v6.i64);
  v25 = __src[0];
  v26 = __src[1];
  if ( __src[0] != 11 )
  {
    v27 = (_DWORD *)&__src[1] + 1;
    v28 = v160;
    for ( i = 21; i; --i )
    {
      *(_DWORD *)v28 = *v27++;
      v28 = (__int64 *)((char *)v28 + 4);
    }
  }
  if ( v152[0] )
    *(double *)v6.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v24, v152[0], 1);
  if ( (_DWORD)v25 != 11 )
  {
    v46 = v165;
    v47 = (char *)v165 + 20;
    v48 = v160;
    for ( j = 21; j; --j )
    {
      *v47 = *(_DWORD *)v48;
      v48 = (__int64 *)((char *)v48 + 4);
      ++v47;
    }
    v46[1] = v25;
    *((_DWORD *)v46 + 4) = v26;
    *v46 = 0x8000000000000000LL;
    v50 = (unsigned int *)v149;
    v51 = v150;
    if ( !v150 )
    {
LABEL_102:
      if ( v148 )
        *(double *)v6.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v50, 4 * v148, 4);
      goto LABEL_34;
    }
LABEL_100:
    v96 = v50;
    do
    {
      v97 = _$LT$codexmate_lib..core..account_coordination..FileLock$u20$as$u20$core..ops..drop..Drop$GT$::drop::hb105cfefe131174e(v96);
      *(double *)v6.i64 = close_NOCANCEL(*v96++, v97);
      --v51;
    }
    while ( v51 );
    goto LABEL_102;
  }
  v162 = v26;
  *(double *)v6.i64 = codexmate_lib::core::repository::RegistryFile::read::h3196d7ba3aab234d(__src, v23, (__int64)v164);
  v30 = __src[0];
  qmemcpy(v160, &__src[1], 0x58u);
  if ( __src[0] != 11 )
  {
    v52 = v165;
    qmemcpy((char *)v165 + 16, v160, 0x58u);
    v52[1] = v30;
    *v52 = 0x8000000000000000LL;
    goto LABEL_99;
  }
  qmemcpy(v127, v160, sizeof(v127));
  codexmate_lib::core::repository::Repository::recover_account_removal_quarantine::h4b98c09f501ef9a6(
    v147,
    v22,
    v127[1],
    (__int64)v127[2],
    v6);
  _$LT$std..collections..hash..set..HashSet$LT$T$C$S$GT$$u20$as$u20$core..iter..traits..collect..FromIterator$LT$T$GT$$GT$::from_iter::h5589d700e1867c78(
    v118,
    v161[1],
    v161[1] + 24LL * v161[2]);
  v31 = &v138;
  *(double *)v6.i64 = codexmate_lib::core::repository::Repository::live_account_identity::hbaf52de33a81950a(
                        (__int64)&v138,
                        v158[4],
                        v158[5]);
  v32 = v138;
  v33 = 0;
  if ( v138 == 0x8000000000000000LL )
  {
    if ( v140 || v141 || v127[3] == (_QWORD *)0x8000000000000000LL )
      goto LABEL_50;
    v31 = (__int64 *)&v127[3];
  }
  LOBYTE(v33) = 1;
  LODWORD(v163) = v33;
  if ( (unsigned __int8)hashbrown::map::HashMap$LT$K$C$V$C$S$C$A$GT$::contains_key::hbdd5f2cc0f69168c(v118, v31) )
  {
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v118, v31);
    v34 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(52, 1);
    if ( !v34 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 52);
    qmemcpy(v34, "Cannot remove the currently active account snapshot.", 52);
    v35 = v165;
    *((_QWORD *)v165 + 1) = 10;
    v35[2] = 52;
    v35[3] = v34;
    v35[4] = 52;
    *v35 = 0x8000000000000000LL;
LABEL_96:
    if ( 2 * v32 )
      *(double *)v6.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v139, v32, 1);
    _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h2335cd14628e03eb(
      v118,
      *(double *)v6.i64);
    core::ptr::drop_in_place$LT$alloc..vec..Vec$LT$codexmate_lib..core..models..CoreWarning$GT$$GT$::h748beff1951faa3a(v147);
    core::ptr::drop_in_place$LT$codexmate_lib..core..repository..RegistryFile$GT$::h26993dc9a1ea8522(v127);
LABEL_99:
    v95 = _$LT$codexmate_lib..core..account_coordination..FileLock$u20$as$u20$core..ops..drop..Drop$GT$::drop::hb105cfefe131174e(&v162);
    *(double *)v6.i64 = close_NOCANCEL(v162, v95);
    v50 = (unsigned int *)v149;
    v51 = v150;
    if ( !v150 )
      goto LABEL_102;
    goto LABEL_100;
  }
LABEL_50:
  v53 = (int)v127[1];
  v124[0] = v127[1];
  v124[1] = &v127[1][53 * (__int64)v127[2]];
  v124[2] = v118;
  LOBYTE(v53) = 1;
  LODWORD(v163) = v53;
  _$LT$alloc..vec..Vec$LT$T$GT$$u20$as$u20$alloc..vec..spec_from_iter_nested..SpecFromIterNested$LT$T$C$I$GT$$GT$::from_iter::h439bf5ad7835f70a(
    v132,
    v124);
  if ( !v134 )
  {
    alloc::str::join_generic_copy::h99080f9e54a0d5ef(__src, v161[1], v161[2], &unk_1019AFB44, 2, *(double *)v6.i64);
    v160[2] = __src[2];
    v160[1] = __src[1];
    v160[0] = __src[0];
    __src[0] = (__int64)v160;
    __src[1] = (__int64)_$LT$alloc..string..String$u20$as$u20$core..fmt..Display$GT$::fmt::h31d6615ee8f7bc50;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(v123, &unk_101C41D20, __src);
    if ( v160[0] )
      *(double *)v6.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v160[1], v160[0], 1);
    v93 = v165;
    *((_QWORD *)v165 + 4) = v123[2];
    v94 = v123[0];
    v93[3] = v123[1];
    v93[2] = v94;
    v93[1] = 8;
    *v93 = 0x8000000000000000LL;
LABEL_95:
    core::ptr::drop_in_place$LT$alloc..vec..Vec$LT$codexmate_lib..core..repository..RegistryItem$GT$$GT$::h9874fe2faf37f18e(v132);
    v32 = v138;
    goto LABEL_96;
  }
  i64 = (_QWORD *)v133;
  v151 = v134;
  v157 = v133 + 424LL * (_QWORD)v134;
  v153 = v133;
  do
  {
    v55 = (const void *)i64[28];
    v56 = i64[29];
    alloc::raw_vec::RawVecInner$LT$A$GT$::try_allocate_in::h5569264e3c664332(__src, v56, 0, 1, 1);
    v164 = (const void *)__src[1];
    if ( LOBYTE(__src[0]) )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v164, __src[2]);
    v166 = __src[2];
    memcpy((void *)__src[2], v55, v56);
    v57 = (__int64)(i64 + 24);
    if ( !v145 )
      goto LABEL_90;
    v154 = (__int64)(i64 + 24);
    v58 = core::hash::BuildHasher::hash_one::hfd4367cd3eb5fcb5(v146, v57);
    v59 = (const __m128i *)(i64 + 53);
    v60 = v142;
    v61 = v143;
    v62 = _mm_shuffle_epi8(_mm_cvtsi32_si128(v58 >> 57), (__m128i)0LL);
    v63 = (const void *)i64[25];
    v64 = i64[26];
    for ( k = 0; ; k += 16 )
    {
      v66 = v61 & v58;
      v67 = _mm_loadu_si128((const __m128i *)((char *)v60 + v66));
      v6 = _mm_cmpeq_epi8(v67, v62);
      _RAX = (unsigned int)_mm_movemask_epi8(v6);
      if ( (_DWORD)_RAX )
        break;
LABEL_60:
      v6.i64[0] = -1;
      v57 = v154;
      if ( _mm_movemask_epi8(_mm_cmpeq_epi8(v67, (__m128i)-1LL)) )
        goto LABEL_90;
      v58 = v66 + k + 16;
    }
    v156 = v59;
    v136 = v61;
    v119 = v62;
    v155 = (__int8 *)v56;
    v137 = k;
    v120 = v67;
    while ( 1 )
    {
      v135 = _RAX;
      __asm { tzcnt   eax, eax }
      if ( v64 == v60[-3 * (v61 & (v66 + _RAX)) - 2].i64[0] )
      {
        v69 = &v60[-3 * (v61 & (v66 + _RAX))];
        v70 = v64;
        v71 = memcmp(v63, (const void *)v69[-3].i64[1], v64);
        v64 = v70;
        if ( !v71 )
          break;
      }
      _RAX = (unsigned int)(v135 - 1);
      LOWORD(_RAX) = v135 & (v135 - 1);
      v59 = v156;
      v61 = v136;
      v62 = _mm_load_si128(&v119);
      v56 = (size_t)v155;
      k = v137;
      v67 = _mm_load_si128(&v120);
      if ( !(_WORD)_RAX )
        goto LABEL_60;
    }
    v72 = _$LT$std..path..PathBuf$u20$as$u20$core..cmp..PartialEq$GT$::eq::h90626381551b81ff(
            v69[-1].i64[0],
            v69[-1].i64[1],
            v166,
            v155);
    v73 = v156;
    v57 = v154;
    if ( !v72 )
    {
LABEL_90:
      __src[0] = v57;
      __src[1] = (__int64)_$LT$alloc..string..String$u20$as$u20$core..fmt..Display$GT$::fmt::h31d6615ee8f7bc50;
      alloc::fmt::format::format_inner::h3c16c74008a310d4(v122, &unk_101C41D3F, __src);
      v91 = v165;
      *((_QWORD *)v165 + 4) = v122[2];
      v92 = v122[0];
      v91[3] = v122[1];
      v91[2] = v92;
      v91[1] = 10;
      *v91 = 0x8000000000000000LL;
      if ( v164 )
        *(double *)v6.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v166, v164, 1);
      goto LABEL_95;
    }
    if ( v164 )
      *(double *)v6.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v166, v164, 1);
    i64 = v73->i64;
  }
  while ( v73 != (const __m128i *)v157 );
  _$LT$std..collections..hash..set..HashSet$LT$T$C$S$GT$$u20$as$u20$core..iter..traits..collect..FromIterator$LT$T$GT$$GT$::from_iter::h38c467916a699656(
    v117,
    v153,
    v157,
    *(double *)v6.i64);
  alloc::vec::Vec$LT$T$C$A$GT$::retain::he7cf3c301e54c0e2(v127, v117);
  v74 = v158;
  v75 = v127[3];
  if ( v127[3] != (_QWORD *)0x8000000000000000LL
    && (unsigned __int8)hashbrown::map::HashMap$LT$K$C$V$C$S$C$A$GT$::contains_key::hbdd5f2cc0f69168c(v118, &v127[3]) )
  {
    if ( v75 )
      *(double *)v6.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v127[4], v75, 1);
    v127[3] = (_QWORD *)0x8000000000000000LL;
  }
  _$LT$alloc..vec..Vec$LT$T$C$A$GT$$u20$as$u20$core..clone..Clone$GT$::clone::h72b5c0ebede46845(v152, v74 + 51);
  v116 = v152[2];
  v115 = (__int64 (__fastcall *)(_QWORD, _QWORD))v152[1];
  v114 = v152[0];
  codexmate_lib::core::repository::ExactFileState::capture::h616936debd69d250(__src, &v114);
  v76 = __src[0];
  v160[0] = __src[1];
  v160[1] = __src[2];
  v160[2] = __src[3];
  v160[3] = __src[4];
  v160[4] = __src[5];
  v160[5] = __src[6];
  if ( __src[0] != 11 )
  {
    v98 = v165;
    *((_QWORD *)v165 + 12) = __src[11];
    v98[11] = __src[10];
    v98[10] = __src[9];
    v99 = __src[7];
    v98[9] = __src[8];
    v98[8] = v99;
    v98[7] = v160[5];
    v98[6] = v160[4];
    v98[5] = v160[3];
    v98[4] = v160[2];
    v100 = v160[0];
    v98[3] = v160[1];
    v98[2] = v100;
    v98[1] = v76;
    *v98 = 0x8000000000000000LL;
    goto LABEL_122;
  }
  v126[0] = v160[0];
  v126[1] = v160[1];
  v126[2] = v160[2];
  v126[3] = v160[3];
  v126[4] = v160[4];
  v126[5] = v160[5];
  v77 = v74[52];
  v78 = v74[53];
  codexmate_lib::core::quota_store::load_or_default::h9658d43417ea73a1(v129, v77, v78);
  v79 = v130;
  alloc::vec::Vec$LT$T$C$A$GT$::retain::h1c5ac09b2c55d3a1(v129, v117);
  v80 = v151;
  v127[9] = (_QWORD *)codexmate_lib::core::auth::current_timestamp::ha2710419cb61d683((__int64)v129, (__int64)v117);
  v81 = v158;
  *(double *)v6.i64 = codexmate_lib::core::repository::SnapshotQuarantine::stage::hea6398a00ff7763c(
                        __src,
                        (__int64)v158,
                        v153,
                        v80,
                        *(double *)v6.i64);
  v82 = __src[0];
  v160[0] = __src[1];
  v160[1] = __src[2];
  v160[2] = __src[3];
  v160[3] = __src[4];
  v160[4] = __src[5];
  v160[5] = __src[6];
  v160[6] = __src[7];
  if ( __src[0] != 11 )
  {
    v101 = v165;
    *((_QWORD *)v165 + 12) = __src[11];
    v101[11] = __src[10];
    v102 = __src[8];
    v101[10] = __src[9];
    v101[9] = v102;
    v101[8] = v160[6];
    v101[7] = v160[5];
    v101[6] = v160[4];
    v101[5] = v160[3];
    v101[4] = v160[2];
    v103 = v160[0];
    v101[3] = v160[1];
    v101[2] = v103;
    v101[1] = v82;
    *v101 = 0x8000000000000000LL;
    goto LABEL_121;
  }
  v128[0] = v160[0];
  v128[1] = v160[1];
  v128[2] = v160[2];
  v128[3] = v160[3];
  v128[4] = v160[4];
  v128[5] = v160[5];
  v128[6] = v160[6];
  if ( v130 == v79 )
  {
    v166 = 0x8000000000000000LL;
    goto LABEL_75;
  }
  v131 = codexmate_lib::core::auth::current_timestamp::ha2710419cb61d683((__int64)__src, (__int64)v81);
  *(double *)v6.i64 = codexmate_lib::core::quota_store::encode_for_save::hdcaf76882bdebe2f(
                        __src,
                        (__int64)v129,
                        *(double *)v6.i64);
  v104 = __src[0];
  v166 = __src[1];
  v164 = (const void *)__src[2];
  v79 = __src[3];
  if ( __src[0] != 11 )
  {
    v105 = v165;
    *((_QWORD *)v165 + 12) = __src[11];
    v105[11] = __src[10];
    v105[10] = __src[9];
    v105[9] = __src[8];
    v105[8] = __src[7];
    v105[7] = __src[6];
    v106 = __src[4];
    v105[6] = __src[5];
    v105[5] = v106;
    v105[2] = v166;
    v105[3] = v164;
    v105[4] = v79;
    v105[1] = v104;
    *v105 = 0x8000000000000000LL;
    goto LABEL_120;
  }
  codexmate_lib::core::repository::Repository::save_quota_store::h4d841e393d65b062(v111, v77, v78, (__int64)v129);
  if ( LODWORD(v111[0]) != 11 )
  {
    *(double *)v6.i64 = codexmate_lib::core::repository::SnapshotQuarantine::rollback::hbbbb6134e062196a(
                          __src,
                          (__int64)v128,
                          *(double *)v6.i64);
    if ( LODWORD(__src[0]) == 11 )
      v110[0] = 11;
    else
      qmemcpy(v110, __src, sizeof(v110));
    qmemcpy(__src, v111, 0x60u);
    codexmate_lib::core::repository::combine_account_removal_errors::h46d48d299f1b88be(v160, __src, v110);
    v108 = v165;
    qmemcpy((char *)v165 + 8, v160, 0x60u);
    *v108 = 0x8000000000000000LL;
    if ( !v166 )
    {
LABEL_120:
      core::ptr::drop_in_place$LT$codexmate_lib..core..repository..SnapshotQuarantine$GT$::heda0a75443f5bf84(
        v128,
        *(double *)v6.i64);
LABEL_121:
      core::ptr::drop_in_place$LT$codexmate_lib..core..quota_store..QuotaStoreFile$GT$::hd406c0aa1d75b60b(v129);
      core::ptr::drop_in_place$LT$codexmate_lib..core..repository..ExactFileState$GT$::he7c2b3f2e914a21f(v126);
LABEL_122:
      _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::hf6f010364d6c24ee(v117);
      goto LABEL_95;
    }
LABEL_119:
    *(double *)v6.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v164, v166, 1);
    goto LABEL_120;
  }
LABEL_75:
  codexmate_lib::core::repository::Repository::persist_registry::h230d42778b873fe0(v112, v158, (__int64)v127, 1);
  if ( LODWORD(v112[0]) != 11 )
  {
    if ( v166 == 0x8000000000000000LL )
      v114 = 11;
    else
      codexmate_lib::core::repository::Repository::remove_accounts::_$u7b$$u7b$closure$u7d$$u7d$::heab1871c61ecbac0(
        &v114,
        (__int64)v126,
        v164,
        v79);
    *(double *)v6.i64 = codexmate_lib::core::repository::SnapshotQuarantine::rollback::hbbbb6134e062196a(
                          __src,
                          (__int64)v128,
                          *(double *)v6.i64);
    if ( LODWORD(__src[0]) == 11 )
      v109[0] = 11;
    else
      qmemcpy(v109, __src, sizeof(v109));
    qmemcpy(v160, v112, sizeof(v160));
    codexmate_lib::core::repository::combine_optional_errors::h996705d5c7288c21(__src, &v114, v109);
    codexmate_lib::core::repository::combine_account_removal_errors::h46d48d299f1b88be(v152, v160, __src);
    v107 = v165;
    qmemcpy((char *)v165 + 8, v152, 0x60u);
    *v107 = 0x8000000000000000LL;
    if ( !(2 * v166) )
      goto LABEL_120;
    goto LABEL_119;
  }
  codexmate_lib::core::repository::Repository::clear_auto_switch_transient_state::haae4ae4ee4fc0654(v160, (__int64)v158);
  if ( LODWORD(v160[0]) != 11 )
  {
    qmemcpy(__src, v160, 0x60u);
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(&__src[12], &v161);
    v83 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(36, 1);
    if ( !v83 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 36);
    v84 = (__int64)v83;
    qmemcpy(v83, "AUTO_SWITCH_TRANSIENT_CLEANUP_FAILED", 36);
    v152[0] = (__int64)__src;
    v152[1] = (__int64)_$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(v121, &unk_101C41D73, v152);
    v152[0] = 36;
    v152[1] = v84;
    v152[2] = 36;
    v152[3] = v121[0];
    v152[4] = v121[1];
    v152[5] = v121[2];
    alloc::vec::Vec$LT$T$C$A$GT$::push_mut::hbd0bbd2d928505c5(v147, v152);
    core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(__src, v152);
  }
  codexmate_lib::core::repository::SnapshotQuarantine::commit_and_purge::h8f909fed7f2ddca7(v160, (__int64)v128);
  if ( LODWORD(v160[0]) != 11 )
  {
    qmemcpy(__src, v160, 0x60u);
    v86 = (__int64 *)&v161;
    v85 = &__src[12];
    if ( log::MAX_LOG_LEVEL_FILTER::hd46d17d60ca2fba8 > 1u )
    {
      v114 = (__int64)__src;
      v115 = _$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
      v152[0] = (__int64)&unk_1019AFB46;
      v152[1] = 31;
      v152[2] = (__int64)&unk_1019AFB46;
      v152[3] = 31;
      v152[4] = (__int64)&off_101E26BA8;
      v85 = (__int64 *)&unk_101C41DBF;
      v86 = &v114;
      log::__private_api::log::h08121fa4d24c5ad0(&unk_101C41DBF, &v114, 2, v152);
    }
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v85, v86);
    v87 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(32, 1);
    if ( !v87 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 32);
    v88 = (__int64)v87;
    qmemcpy(v87, "ACCOUNT_REMOVAL_CLEANUP_DEFERRED", 32);
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(32, 1);
    v89 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(70, 1);
    if ( !v89 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 70);
    v90 = (__int64)v89;
    memcpy(v89, &unk_1019AFB65, 0x46u);
    v152[0] = 32;
    v152[1] = v88;
    v152[2] = 32;
    v152[3] = 70;
    v152[4] = v90;
    v152[5] = 70;
    alloc::vec::Vec$LT$T$C$A$GT$::push_mut::hbd0bbd2d928505c5(v147, v152);
    core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(__src, v152);
  }
  _$LT$alloc..vec..Vec$LT$T$GT$$u20$as$u20$alloc..vec..spec_from_iter_nested..SpecFromIterNested$LT$T$C$I$GT$$GT$::from_iter::h8a965dbcb79e778b(
    __src,
    v153,
    v157);
  v160[5] = (__int64)v127[5];
  v160[4] = (__int64)v127[4];
  v160[3] = (__int64)v127[3];
  v160[0] = __src[0];
  v160[1] = __src[1];
  v160[2] = __src[2];
  LODWORD(v160[6]) = (_DWORD)v151;
  v152[2] = v147[2];
  v152[1] = v147[1];
  v152[0] = v147[0];
  codexmate_lib::core::models::CoreEnvelope$LT$T$GT$::ok_with_warnings::h797a760b7078feb9((__int64)__src, v160, v152);
  memcpy(v165, __src, 0x88u);
  if ( 2 * v166 )
    *(double *)v6.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v164, v166, 1);
  core::ptr::drop_in_place$LT$codexmate_lib..core..repository..SnapshotQuarantine$GT$::heda0a75443f5bf84(
    v128,
    *(double *)v6.i64);
  core::ptr::drop_in_place$LT$codexmate_lib..core..quota_store..QuotaStoreFile$GT$::hd406c0aa1d75b60b(v129);
  core::ptr::drop_in_place$LT$codexmate_lib..core..repository..ExactFileState$GT$::he7c2b3f2e914a21f(v126);
  _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::hf6f010364d6c24ee(v117);
  LODWORD(v163) = 0;
  core::ptr::drop_in_place$LT$alloc..vec..Vec$LT$codexmate_lib..core..repository..RegistryItem$GT$$GT$::h9874fe2faf37f18e(v132);
  if ( 2 * v138 )
    *(double *)v6.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v139, v138, 1);
  _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h2335cd14628e03eb(
    v118,
    *(double *)v6.i64);
  core::ptr::drop_in_place$LT$alloc..vec..Vec$LT$codexmate_lib..core..repository..RegistryItem$GT$$GT$::h9874fe2faf37f18e(v127);
  core::ptr::drop_in_place$LT$codexmate_lib..core..account_coordination..LiveAuthLock$GT$::h03715bf7467a9c18(&v162);
  core::ptr::drop_in_place$LT$alloc..vec..Vec$LT$codexmate_lib..core..account_coordination..AccountSnapshotLock$GT$$GT$::hc0c8ecdf1153ffbb(&v148);
  _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::hea717f583e02a5be(
    &v142,
    *(double *)v6.i64);
  core::ptr::drop_in_place$LT$codexmate_lib..core..repository..RegistryFile$GT$::h26993dc9a1ea8522(v113);
  core::ptr::drop_in_place$LT$alloc..vec..Vec$LT$alloc..string..String$GT$$GT$::he77766eb4cbe680e(v161);
  return v165;
}

