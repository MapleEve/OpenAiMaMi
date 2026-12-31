// codexmate_lib::core::account_io::import_accounts::he2b36ed5a5b9adf8
// ea=0x100b7db00 end=0x100b8021c size=10012
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T02:09:56Z
_QWORD *__fastcall codexmate_lib::core::account_io::import_accounts::he2b36ed5a5b9adf8(
        _QWORD *a1,
        _QWORD *a2,
        __m128i a3,
        __m128i si128,
        __int64 a5,
        __int64 a6,
        _OWORD *a7,
        size_t a8,
        char a9,
        __int64 *a10)
{
  __int64 *v13; // r15
  _QWORD *v14; // r13
  __int64 v15; // r14
  _QWORD *v16; // rdi
  _OWORD *v17; // rsi
  void *v18; // rax
  void *v19; // rbx
  char v20; // bl
  _QWORD *v21; // rbx
  __int64 v22; // r15
  _QWORD *v23; // r12
  __int64 v24; // rsi
  __int64 v25; // rsi
  __int64 v26; // rdx
  void *v27; // rdi
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int128 v33; // rax
  __int64 v34; // rax
  _Unwind_Exception *v35; // r9
  __int64 v36; // rbx
  bool v37; // zf
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r15
  __int64 v42; // rbx
  unsigned __int64 v43; // rax
  __int64 v45; // rsi
  __int64 v46; // r13
  const void *v47; // r12
  size_t v48; // r14
  __int64 i; // rdi
  char *v50; // rax
  __m128i v51; // xmm2
  int v53; // eax
  __int64 v54; // r14
  bool v55; // bl
  __int64 v56; // rdx
  __int64 v57; // rdx
  __int64 (__fastcall *v58)(); // rbx
  __int64 v59; // r13
  size_t v60; // r15
  _QWORD *v61; // rdx
  __int64 v62; // r15
  int v63; // r14d
  int v64; // r15d
  _BYTE *v65; // r15
  void *v66; // rax
  __int64 v67; // r14
  const void *v68; // rcx
  size_t v69; // r8
  __int64 v70; // r15
  __int64 v71; // rdx
  void *v72; // rax
  __int64 v73; // r8
  __int128 v74; // kr10_16
  __int64 v75; // rbx
  void *v76; // rax
  __int64 v77; // rdx
  void *v78; // rax
  void *v79; // rax
  __int64 v80; // r8
  __int64 v81; // r9
  __int64 v82; // rbx
  __int64 v83; // r8
  __int64 v84; // r9
  __int64 v85; // rbx
  __int64 v86; // r8
  __int64 v87; // r9
  __int64 v88; // rbx
  void *v89; // rax
  unsigned __int8 v90; // r14
  __int64 v91; // r15
  __int64 v92; // rsi
  __int64 v93; // rsi
  void *v94; // rax
  __int64 v95; // rsi
  void *v96; // rax
  __int64 v97; // rsi
  void *v98; // rax
  __int64 v99; // rbx
  __int64 v100; // r12
  __int64 v101; // r14
  __int64 v102; // rsi
  __int64 v103; // rdx
  double v104; // xmm0_8
  __int64 v105; // rbx
  __int64 v106; // r13
  size_t v107; // r14
  _OWORD *v108; // rsi
  __int128 v109; // kr40_16
  __int64 v110; // rbx
  __int64 v111; // r15
  __int64 v112; // r12
  __m128i v113; // xmm0
  __m128i v114; // xmm0
  _QWORD *v115; // rsi
  int v116; // eax
  __int128 v117; // kr70_16
  __int64 v118; // rsi
  __int128 v119; // kr80_16
  _QWORD v120[12]; // [rsp+8h] [rbp-A88h] BYREF
  _BYTE v121[96]; // [rsp+68h] [rbp-A28h] BYREF
  __int64 v122; // [rsp+C8h] [rbp-9C8h] BYREF
  __int64 v123[15]; // [rsp+D0h] [rbp-9C0h] BYREF
  __int64 v124; // [rsp+148h] [rbp-948h]
  __int64 v125; // [rsp+190h] [rbp-900h]
  __int64 v126; // [rsp+198h] [rbp-8F8h]
  int v127[2]; // [rsp+1C0h] [rbp-8D0h]
  int v128[122]; // [rsp+1C8h] [rbp-8C8h]
  _QWORD v129[14]; // [rsp+3B0h] [rbp-6E0h] BYREF
  __int64 v130[12]; // [rsp+420h] [rbp-670h] BYREF
  _QWORD v131[11]; // [rsp+480h] [rbp-610h] BYREF
  _QWORD v132[14]; // [rsp+4D8h] [rbp-5B8h] BYREF
  __int64 v133; // [rsp+548h] [rbp-548h]
  void *__s1; // [rsp+550h] [rbp-540h]
  __int64 v135; // [rsp+558h] [rbp-538h]
  __int128 v136; // [rsp+560h] [rbp-530h] BYREF
  __int64 v137; // [rsp+570h] [rbp-520h]
  __int128 v138; // [rsp+578h] [rbp-518h] BYREF
  __int64 v139; // [rsp+588h] [rbp-508h]
  __int128 v140; // [rsp+590h] [rbp-500h] BYREF
  __int64 v141; // [rsp+5A0h] [rbp-4F0h]
  __int128 v142; // [rsp+5A8h] [rbp-4E8h] BYREF
  __int64 v143; // [rsp+5B8h] [rbp-4D8h]
  __int128 v144; // [rsp+5C0h] [rbp-4D0h] BYREF
  __int64 v145; // [rsp+5D0h] [rbp-4C0h]
  __int128 v146; // [rsp+5D8h] [rbp-4B8h] BYREF
  __int64 v147; // [rsp+5E8h] [rbp-4A8h]
  __int128 v148; // [rsp+5F0h] [rbp-4A0h] BYREF
  __int64 v149; // [rsp+600h] [rbp-490h]
  __int128 v150; // [rsp+608h] [rbp-488h] BYREF
  __int64 v151; // [rsp+618h] [rbp-478h]
  __int128 v152; // [rsp+620h] [rbp-470h] BYREF
  __int64 v153; // [rsp+630h] [rbp-460h]
  __int128 v154; // [rsp+638h] [rbp-458h] BYREF
  __int64 v155; // [rsp+648h] [rbp-448h]
  _QWORD v156[4]; // [rsp+650h] [rbp-440h] BYREF
  _QWORD v157[6]; // [rsp+670h] [rbp-420h] BYREF
  __int64 v158; // [rsp+6A0h] [rbp-3F0h]
  _QWORD *v159; // [rsp+6A8h] [rbp-3E8h]
  __int64 v160; // [rsp+6B0h] [rbp-3E0h] BYREF
  void *v161; // [rsp+6B8h] [rbp-3D8h]
  size_t __n; // [rsp+6C0h] [rbp-3D0h]
  __int128 v163; // [rsp+6C8h] [rbp-3C8h] BYREF
  __int64 v164; // [rsp+6D8h] [rbp-3B8h]
  __int128 v165; // [rsp+6E0h] [rbp-3B0h] BYREF
  __int64 v166; // [rsp+6F0h] [rbp-3A0h]
  __int64 v167; // [rsp+6F8h] [rbp-398h] BYREF
  __int128 v168; // [rsp+700h] [rbp-390h]
  size_t v169[2]; // [rsp+710h] [rbp-380h] BYREF
  _BYTE v170[88]; // [rsp+720h] [rbp-370h] BYREF
  void *v171; // [rsp+778h] [rbp-318h]
  __m128i v172; // [rsp+780h] [rbp-310h] BYREF
  __int128 v173; // [rsp+798h] [rbp-2F8h] BYREF
  __int64 v174; // [rsp+7A8h] [rbp-2E8h]
  __int64 v175; // [rsp+7B0h] [rbp-2E0h]
  __int128 v176; // [rsp+7B8h] [rbp-2D8h] BYREF
  __int64 v177; // [rsp+7C8h] [rbp-2C8h]
  _OWORD *v178; // [rsp+7E8h] [rbp-2A8h] BYREF
  __int64 (__fastcall *v179)(); // [rsp+7F0h] [rbp-2A0h]
  _OWORD __src[11]; // [rsp+7F8h] [rbp-298h] BYREF
  __int64 v181; // [rsp+8A8h] [rbp-1E8h] BYREF
  __int64 v182; // [rsp+8B0h] [rbp-1E0h]
  __int64 v183; // [rsp+8B8h] [rbp-1D8h]
  int v184; // [rsp+8C0h] [rbp-1D0h] BYREF
  int v185; // [rsp+8C4h] [rbp-1CCh] BYREF
  int v186[2]; // [rsp+8C8h] [rbp-1C8h]
  __int128 v187; // [rsp+8D0h] [rbp-1C0h] BYREF
  __int64 v188; // [rsp+8E0h] [rbp-1B0h]
  _OWORD __dst[11]; // [rsp+8E8h] [rbp-1A8h] BYREF
  _OWORD v190[6]; // [rsp+998h] [rbp-F8h] BYREF
  _QWORD *v191; // [rsp+9F8h] [rbp-98h]
  int v192[3]; // [rsp+A00h] [rbp-90h]
  unsigned int v193; // [rsp+A0Ch] [rbp-84h] BYREF
  __m128i v194; // [rsp+A10h] [rbp-80h] BYREF
  unsigned __int8 v195; // [rsp+A2Fh] [rbp-61h]
  __int128 v196; // [rsp+A30h] [rbp-60h] BYREF
  __int64 v197; // [rsp+A40h] [rbp-50h]
  int v198; // [rsp+A4Ch] [rbp-44h]
  __int128 v199; // [rsp+A50h] [rbp-40h] BYREF
  __int64 v200; // [rsp+A60h] [rbp-30h]

  v191 = a1;
  v13 = a10;
  *(double *)a3.i64 = codexmate_lib::core::account_io::parse_import_file::ha37f3e4ce81e209f(
                        &v122,
                        a5,
                        a6,
                        *(double *)a3.i64);
  qmemcpy(__dst, v123, 0x60u);
  if ( __OFSUB__(-v122, 1) )
  {
    v14 = v191;
    qmemcpy(v191, __dst, 0x60u);
    v15 = *a10;
    if ( *a10 == 0x8000000000000000LL )
      return v14;
LABEL_11:
    v21 = (_QWORD *)v13[1];
    v22 = v13[2];
    if ( v22 )
    {
      v23 = v21 + 1;
      do
      {
        v24 = *(v23 - 1);
        if ( v24 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*v23, v24, 1);
        v23 += 3;
        --v22;
      }
      while ( v22 );
    }
    if ( v15 )
    {
      v25 = 24 * v15;
      v26 = 8;
      v27 = v21;
LABEL_18:
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v27, v25, v26);
      return v14;
    }
    return v14;
  }
  v135 = v124;
  __s1 = (void *)v123[14];
  v133 = v123[13];
  v132[13] = v123[12];
  qmemcpy(&v132[1], __dst, 0x60u);
  v17 = &__dst[6];
  v16 = &v132[13];
  v132[0] = v122;
  if ( v124 != a8 || (v16 = __s1, v17 = a7, memcmp(__s1, a7, a8)) )
  {
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v16, v17);
    v18 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(68, 1);
    if ( !v18 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 68);
    v19 = v18;
    memcpy(v18, "Backup file changed after preview; preview it again before importing", 0x44u);
    v14 = v191;
    *v191 = 9;
    v14[1] = 68;
    v14[2] = v19;
    v14[3] = 68;
    v20 = 1;
    core::ptr::drop_in_place$LT$codexmate_lib..core..account_io..ExportFile$GT$::h8d0c9dfd57624293(v132);
LABEL_8:
    if ( v133 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s1, v133, 1);
    v15 = *v13;
    if ( ((*v13 != 0x8000000000000000LL) & (unsigned __int8)v20) == 0 )
      return v14;
    goto LABEL_11;
  }
  qmemcpy(v129, v132, sizeof(v129));
  _$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone::h580db3f4d3a6b26a(&v122, a2);
  v29 = codexmate_lib::platform::paths::CodexPaths::ensure_directories::h18ef2b32f267cd78(&v122);
  v14 = v191;
  if ( v29 )
  {
    *v191 = 2;
    v14[1] = v29;
    v20 = 1;
LABEL_173:
    core::ptr::drop_in_place$LT$codexmate_lib..platform..paths..CodexPaths$GT$::h13d6b19667278566(&v122);
    core::ptr::drop_in_place$LT$codexmate_lib..core..account_io..ExportFile$GT$::h8d0c9dfd57624293(v129);
    goto LABEL_8;
  }
  v30 = *a10;
  if ( *a10 == 0x8000000000000000LL )
  {
    *(_QWORD *)&v163 = 0;
  }
  else
  {
    v31 = a10[1];
    v32 = v31 + 24 * a10[2];
    v156[0] = v31;
    v156[2] = v30;
    v156[1] = v31;
    v156[3] = v32;
    *(_QWORD *)&v33 = std::thread::local::LocalKey$LT$T$GT$::with::hf5fb2cdea596649d(&anon_2ffd14ea551a4d02bff37774e4e34031_1);
    __dst[1] = 0u;
    __dst[0] = (unsigned __int64)anon_2ffd14ea551a4d02bff37774e4e34031_3;
    __dst[2] = v33;
    _$LT$hashbrown..set..HashSet$LT$T$C$S$C$A$GT$$u20$as$u20$core..iter..traits..collect..Extend$LT$T$GT$$GT$::extend::h475bb3c37229dc22(
      __dst,
      v156);
    v166 = *((_QWORD *)&__dst[2] + 1);
    v165 = *(_OWORD *)((char *)&__dst[1] + 8);
    v164 = *(_QWORD *)&__dst[1];
    v163 = __dst[0];
  }
  *(_QWORD *)&v173 = 0;
  *((_QWORD *)&v173 + 1) = 8;
  v174 = 0;
  std::hash::random::RandomState::new::KEYS::_$u7b$$u7b$constant$u7d$$u7d$::_$u7b$$u7b$closure$u7d$$u7d$::__RUST_STD_INTERNAL_VAL::h546f1d4ea362e384();
  v36 = v34;
  v37 = *(_BYTE *)(v34 + 16) == 1;
  v159 = a2;
  if ( v37 )
  {
    v38 = *(_QWORD *)v34;
    v39 = *(_QWORD *)(v36 + 8);
  }
  else
  {
    v38 = std::sys::random::hashmap_random_keys::h0ea0c5485cd34a45(*(double *)a3.i64);
    *(_QWORD *)v36 = v38;
    *(_QWORD *)(v36 + 8) = v39;
    *(_BYTE *)(v36 + 16) = 1;
  }
  *(_QWORD *)v36 = v38 + 1;
  memset(&v157[1], 0, 24);
  v157[0] = anon_2ffd14ea551a4d02bff37774e4e34031_3;
  v157[4] = v38;
  v157[5] = v39;
  *(_QWORD *)&v199 = 0;
  *((_QWORD *)&v199 + 1) = 8;
  v200 = 0;
  v181 = 0;
  v182 = 8;
  v183 = 0;
  if ( v129[8] )
  {
    v40 = v129[7];
    v158 = v129[7] + 416LL * v129[8];
    do
    {
      v194.i64[0] = v40;
      v41 = v163;
      if ( (_QWORD)v163 )
      {
        if ( !(_QWORD)v165 )
          goto LABEL_30;
        v42 = v194.i64[0];
        v43 = core::hash::BuildHasher::hash_one::hfd4367cd3eb5fcb5((char *)&v165 + 8, v194.i64[0] + 32);
        _RCX = v43 >> 57;
        v45 = *((_QWORD *)&v163 + 1);
        si128 = _mm_shuffle_epi8(_mm_cvtsi32_si128(v43 >> 57), (__m128i)0LL);
        v46 = v41 - 24;
        v47 = *(const void **)(v42 + 40);
        v48 = *(_QWORD *)(v42 + 48);
        for ( i = 0; ; i += 16 )
        {
          v50 = (char *)(v45 & v43);
          v51 = _mm_loadu_si128((const __m128i *)&v50[v41]);
          a3 = _mm_cmpeq_epi8(v51, si128);
          _EBX = _mm_movemask_epi8(a3);
          if ( _EBX )
            break;
LABEL_39:
          a3 = (__m128i)-1LL;
          _RCX = (unsigned int)_mm_movemask_epi8(_mm_cmpeq_epi8(v51, (__m128i)-1LL));
          if ( (_DWORD)_RCX )
            goto LABEL_30;
          v43 = (unsigned __int64)&v50[i + 16];
        }
        v171 = v50;
        *(__m128i *)v169 = si128;
        *(_QWORD *)v192 = v45;
        *(_QWORD *)v186 = i;
        v172 = v51;
        while ( 1 )
        {
          __asm { tzcnt   ecx, ebx }
          _RCX = -(__int64)(v45 & (unsigned __int64)&v50[_RCX]);
          if ( v48 == *(_QWORD *)(v46 + 24 * _RCX + 16) && !memcmp(v47, *(const void **)(v46 + 24 * _RCX + 8), v48) )
            break;
          v53 = _EBX - 1;
          LOWORD(v53) = _EBX & (_EBX - 1);
          v37 = (_WORD)v53 == 0;
          _EBX = v53;
          v50 = (char *)v171;
          si128 = _mm_load_si128((const __m128i *)v169);
          v45 = *(_QWORD *)v192;
          i = *(_QWORD *)v186;
          v51 = _mm_load_si128(&v172);
          if ( v37 )
            goto LABEL_39;
        }
      }
      v54 = v194.i64[0];
      if ( (*(_QWORD *)(v194.i64[0] + 296) == 0x8000000000000000LL
         || (core::str::_$LT$impl$u20$str$GT$::trim_matches::h3996101ebdae7ad7(
               *(_QWORD *)(v194.i64[0] + 304),
               *(_QWORD *)(v194.i64[0] + 312)),
             v55 = 1,
             !v56))
        && (*(_QWORD *)(v54 + 320) == 0x8000000000000000LL
         || (core::str::_$LT$impl$u20$str$GT$::trim_matches::h3996101ebdae7ad7(
               *(_QWORD *)(v54 + 328),
               *(_QWORD *)(v54 + 336)),
             v55 = 1,
             !v57)) )
      {
        if ( *(_QWORD *)(v54 + 272) == 0x8000000000000000LL )
        {
          v55 = 0;
          if ( *(_QWORD *)(v54 + 248) == 0x8000000000000000LL )
            goto LABEL_46;
        }
        else
        {
          core::str::_$LT$impl$u20$str$GT$::trim_matches::h3996101ebdae7ad7(
            *(_QWORD *)(v54 + 280),
            *(_QWORD *)(v54 + 288));
          v55 = v77 != 0;
          if ( *(_QWORD *)(v54 + 248) == 0x8000000000000000LL )
          {
LABEL_46:
            if ( !v55 )
              goto LABEL_70;
            goto LABEL_47;
          }
        }
      }
      else if ( *(_QWORD *)(v54 + 248) == 0x8000000000000000LL )
      {
        goto LABEL_46;
      }
      core::str::_$LT$impl$u20$str$GT$::trim_matches::h3996101ebdae7ad7(*(_QWORD *)(v54 + 256), *(_QWORD *)(v54 + 264));
      if ( v71 == 0 && !v55 )
      {
LABEL_70:
        _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(v190, v54 + 32);
        _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(__src, v54 + 56);
        _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(__src, v54 + 56);
        v72 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(21, 1);
        if ( !v72 )
          alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 21);
        qmemcpy(v72, "ACCOUNT_MISSING_TOKEN", 21);
        *(_QWORD *)&__dst[1] = *(_QWORD *)&v190[1];
        __dst[0] = v190[0];
        *((_QWORD *)&__dst[2] + 1) = *(_QWORD *)&__src[1];
        v74 = __src[0];
        *(_OWORD *)((char *)&__dst[1] + 8) = __src[0];
        *(_QWORD *)&__dst[3] = 21;
        *((_QWORD *)&__dst[3] + 1) = v72;
        *(_QWORD *)&__dst[4] = 21;
        v75 = v200;
        if ( v200 == (_QWORD)v199 )
LABEL_80:
          alloc::raw_vec::RawVec$LT$T$C$A$GT$::grow_one::hf02443e1d516ac04(
            &v199,
            (char *)&__dst[1] + 8,
            *((_QWORD *)&v74 + 1),
            v74,
            v73,
            v35);
LABEL_29:
        qmemcpy((void *)(*((_QWORD *)&v199 + 1) + 72 * v75), __dst, 0x48u);
        v200 = v75 + 1;
        goto LABEL_30;
      }
LABEL_47:
      v58 = (__int64 (__fastcall *)())(v54 + 224);
      if ( !codexmate_lib::core::auth::is_managed_account_auth::h769bf67dcf5a5d4a((_QWORD *)(v54 + 224)) )
      {
        _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(v190, v54 + 32);
        _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(__src, v54 + 56);
        _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(__src, v54 + 56);
        v76 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(21, 1);
        if ( !v76 )
          alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 21);
        qmemcpy(v76, "UNSUPPORTED_AUTH_MODE", 21);
        *(_QWORD *)&__dst[1] = *(_QWORD *)&v190[1];
        __dst[0] = v190[0];
        *((_QWORD *)&__dst[2] + 1) = *(_QWORD *)&__src[1];
        *(_OWORD *)((char *)&__dst[1] + 8) = __src[0];
        *(_QWORD *)&__dst[3] = 21;
        *((_QWORD *)&__dst[3] + 1) = v76;
        *(_QWORD *)&__dst[4] = 21;
        v75 = v200;
        v74 = __src[0];
        if ( v200 == (_QWORD)v199 )
          goto LABEL_80;
        goto LABEL_29;
      }
      v59 = v54 + 32;
      if ( !(unsigned __int8)codexmate_lib::core::account_io::is_valid_account_key::h29dd06eac297f6f1(
                               *(_QWORD *)(v54 + 40),
                               *(_QWORD *)(v54 + 48)) )
      {
        _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(v190, v54 + 32);
        _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(__src, v54 + 56);
        _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(__src, v54 + 56);
        v78 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(19, 1);
        if ( !v78 )
          alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 19);
        qmemcpy(v78, "INVALID_ACCOUNT_KEY", 19);
        *(_QWORD *)&__dst[1] = *(_QWORD *)&v190[1];
        __dst[0] = v190[0];
        *((_QWORD *)&__dst[2] + 1) = *(_QWORD *)&__src[1];
        *(_OWORD *)((char *)&__dst[1] + 8) = __src[0];
        *(_QWORD *)&__dst[3] = 19;
        *((_QWORD *)&__dst[3] + 1) = v78;
        *(_QWORD *)&__dst[4] = 19;
        v75 = v200;
        v74 = __src[0];
        if ( v200 == (_QWORD)v199 )
          goto LABEL_80;
        goto LABEL_29;
      }
      codexmate_lib::core::repository::account_alias::normalize_alias::h5b85712e8e382ad4(
        __dst,
        *(_QWORD *)(v54 + 88),
        *(unsigned __int8 **)(v54 + 96));
      if ( LODWORD(__dst[0]) != 11 )
      {
        _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(v170, v54 + 32);
        _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(v190, v54 + 56);
        _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v190, v54 + 56);
        v79 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(13, 1);
        if ( !v79 )
          alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 13);
        qmemcpy(v79, "INVALID_ALIAS", 13);
        *(_QWORD *)&__src[1] = *(_QWORD *)&v170[16];
        __src[0] = *(_OWORD *)v170;
        *((_QWORD *)&__src[2] + 1) = *(_QWORD *)&v190[1];
        *(_OWORD *)((char *)&__src[1] + 8) = v190[0];
        *(_QWORD *)&__src[3] = 13;
        *((_QWORD *)&__src[3] + 1) = v79;
        *(_QWORD *)&__src[4] = 13;
        v82 = v200;
        if ( v200 == (_QWORD)v199 )
          alloc::raw_vec::RawVec$LT$T$C$A$GT$::grow_one::hf02443e1d516ac04(
            &v199,
            (char *)&__src[1] + 8,
            *((_QWORD *)&v190[0] + 1),
            *(_QWORD *)&v190[0],
            v80,
            v81);
        qmemcpy((void *)(*((_QWORD *)&v199 + 1) + 72 * v82), __src, 0x48u);
        v200 = v82 + 1;
        core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(__dst);
        goto LABEL_30;
      }
      v171 = *((void **)&__dst[0] + 1);
      v60 = *(_QWORD *)&__dst[1];
      codexmate_lib::core::repository::read_registry_for_mutation::h8d604266f4697510(__src, (__int64)&v122);
      if ( LODWORD(__src[0]) != 11 )
      {
        qmemcpy(v121, __src, sizeof(v121));
        codexmate_lib::core::account_io::failure_after_snapshot_writes::ha9531c082670008d(
          __dst,
          &v122,
          v182,
          v183,
          (__int64)"Reading account registry failed",
          31,
          v121);
        v14 = v191;
        v108 = __dst;
        goto LABEL_152;
      }
      v169[0] = v60;
      v61 = v131;
      qmemcpy(v131, (char *)__src + 8, sizeof(v131));
      v62 = v131[0];
      if ( v131[0] == 0x8000000000000000LL )
        v61 = nullptr;
      codexmate_lib::core::account_io::oauth_snapshot_path::h1a983ab5e71350ae(
        __src,
        (__int64)&v122,
        (__int64)v61,
        *(const void **)(v54 + 40),
        *(_QWORD *)(v54 + 48));
      if ( LODWORD(__src[0]) == 11 )
      {
        v168 = __src[1];
        v167 = *((_QWORD *)&__src[0] + 1);
        *(_QWORD *)v186 = *((_QWORD *)&__src[1] + 1);
        *(_QWORD *)v192 = *(_QWORD *)&__src[1];
        codexmate_lib::core::account_coordination::AccountSnapshotLock::acquire::h1d091ec7a8171b48(
          (__int64)__src,
          *(__int64 *)&__src[1],
          *((__int64 *)&__src[1] + 1));
        if ( LODWORD(__src[0]) == 11 )
        {
          v172.i32[0] = DWORD2(__src[0]);
          v193 = DWORD2(__src[0]);
          codexmate_lib::core::account_coordination::LiveAuthLock::acquire::h2b95969871c0d2ef(
            (__int64)__src,
            v125,
            v126);
          if ( LODWORD(__src[0]) == 11 )
          {
            v63 = DWORD2(__src[0]);
            v185 = DWORD2(__src[0]);
            codexmate_lib::core::account_coordination::AccountDomainLock::acquire::h9409738fefb83a9d(
              (__int64)__src,
              v125,
              v126);
            if ( LODWORD(__src[0]) == 11 )
            {
              v175 = v62;
              v64 = DWORD2(__src[0]);
              v184 = DWORD2(__src[0]);
              codexmate_lib::core::account_io::ensure_existing_snapshot_owned_by::h6e682b35f661926d(
                __src,
                *(__int64 *)v192,
                *(__int64 *)v186,
                *(__int64 *)v127,
                *(__int64 *)v128,
                *(void **)(v194.i64[0] + 40),
                *(double *)a3.i64,
                *(_QWORD *)(v194.i64[0] + 48));
              if ( LODWORD(__src[0]) == 11 )
              {
                v195 = BYTE8(__src[0]);
                codexmate_lib::core::repository::read_registry_for_mutation::h8d604266f4697510(v190, (__int64)&v122);
                if ( LODWORD(v190[0]) != 11 )
                {
                  LODWORD(__dst[0]) = v64;
                  core::ptr::drop_in_place$LT$codexmate_lib..core..account_coordination..LiveAuthLock$GT$::h03715bf7467a9c18(__dst);
                  LODWORD(__dst[0]) = v63;
                  core::ptr::drop_in_place$LT$codexmate_lib..core..account_coordination..LiveAuthLock$GT$::h03715bf7467a9c18(__dst);
                  LODWORD(__dst[0]) = v172.i32[0];
                  core::ptr::drop_in_place$LT$codexmate_lib..core..account_coordination..LiveAuthLock$GT$::h03715bf7467a9c18(__dst);
                  qmemcpy(__dst, v190, 0x60u);
                  codexmate_lib::core::account_io::failure_after_snapshot_writes::ha9531c082670008d(
                    __src,
                    &v122,
                    v182,
                    v183,
                    (__int64)"Reading account registry failed",
                    31,
                    __dst);
                  qmemcpy(v191, __src, 0x60u);
                  if ( v167 )
                    *(double *)a3.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*(_QWORD *)v192, v167, 1);
                  v14 = v191;
                  if ( v175 != 0x8000000000000000LL )
                    core::ptr::drop_in_place$LT$codexmate_lib..core..repository..RegistryFile$GT$::h26993dc9a1ea8522(v131);
                  goto LABEL_164;
                }
                qmemcpy(v170, (char *)v190 + 8, sizeof(v170));
                v65 = nullptr;
                if ( *(_QWORD *)v170 != 0x8000000000000000LL )
                  v65 = v170;
                v66 = codexmate_lib::core::account_io::registry_keys::hffff45454513ea9c(
                        &v176,
                        (__int64)v65,
                        *(double *)a3.i64);
                v67 = v194.i64[0];
                v68 = *(const void **)(v194.i64[0] + 40);
                v69 = *(_QWORD *)(v194.i64[0] + 48);
                LOBYTE(v66) = 1;
                v198 = (int)v66;
                codexmate_lib::core::account_io::oauth_snapshot_path::h1a983ab5e71350ae(
                  __dst,
                  (__int64)&v122,
                  (__int64)v65,
                  v68,
                  v69);
                v172.i64[0] = *(_QWORD *)&__dst[0];
                if ( *(_QWORD *)&__dst[0] == 11
                  && (v70 = *(_QWORD *)&__dst[1],
                      (unsigned __int8)_$LT$std..path..PathBuf$u20$as$u20$core..cmp..PartialEq$GT$::eq::h90626381551b81ff(
                                         *(_QWORD *)&__dst[1],
                                         *((_QWORD *)&__dst[1] + 1),
                                         *(_QWORD *)v192,
                                         *(_QWORD *)v186)) )
                {
                  if ( *((_QWORD *)&__dst[0] + 1) )
                    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v70, *((_QWORD *)&__dst[0] + 1), 1);
                  if ( *(_QWORD *)v170 == 0x8000000000000000LL )
                  {
                    *(_QWORD *)&__src[0] = 0x8000000000000000LL;
                  }
                  else
                  {
                    qmemcpy((char *)__dst + 8, &v170[8], 0x50u);
                    *(_QWORD *)&__dst[0] = *(_QWORD *)v170;
                    v198 = 0;
                    codexmate_lib::core::account_io::import_accounts::_$u7b$$u7b$closure$u7d$$u7d$::haa700a2539a044e1(
                      __src,
                      __dst);
                  }
                  v198 = 0;
                  *(double *)a3.i64 = codexmate_lib::core::account_io::read_effective_active_account_key::hb139e5b29b518d1e(
                                        &v160,
                                        v123[3],
                                        v123[4],
                                        (__int64 *)__src);
                  v90 = hashbrown::map::HashMap$LT$K$C$V$C$S$C$A$GT$::contains_key::hbdd5f2cc0f69168c(&v176, v59);
                  v91 = v160;
                  if ( v160 != 0x8000000000000000LL
                    && __n == *(_QWORD *)(v194.i64[0] + 48)
                    && !memcmp(v161, *(const void **)(v194.i64[0] + 40), __n) )
                  {
                    _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(v190, v59);
                    v97 = v194.i64[0] + 56;
                    _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(
                      __src,
                      v194.i64[0] + 56);
                    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(__src, v97);
                    v98 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(24, 1);
                    if ( !v98 )
                      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 24);
                    qmemcpy(v98, "ACTIVE_ACCOUNT_PROTECTED", 24);
                    *(_QWORD *)&__dst[1] = *(_QWORD *)&v190[1];
                    __dst[0] = v190[0];
                    *((_QWORD *)&__dst[2] + 1) = *(_QWORD *)&__src[1];
                    *(_OWORD *)((char *)&__dst[1] + 8) = __src[0];
                    *(_QWORD *)&__dst[3] = 24;
                    *((_QWORD *)&__dst[3] + 1) = v98;
                    *(_QWORD *)&__dst[4] = 24;
                    alloc::vec::Vec$LT$T$C$A$GT$::push_mut::h4a5707ebcc3ae305(&v199, __dst);
                    goto LABEL_127;
                  }
                  if ( ((v195 | v90) & 1) != 0 )
                  {
                    if ( codexmate_lib::core::auth::is_quota_only_auth::h668ab96dae8900de(v58)
                      && (v92 = *(_QWORD *)v192,
                          codexmate_lib::core::auth::load_auth_file::hfc361b6e08271bf2(
                            (char *)__dst,
                            *(__int64 *)v192,
                            *(__int64 *)v186),
                          !(unsigned __int8)core::result::Result$LT$T$C$E$GT$::is_ok_and::had7451e2fa32cfee(
                                              __dst,
                                              v92,
                                              *(double *)a3.i64)) )
                    {
                      _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(v190, v59);
                      v95 = v194.i64[0] + 56;
                      _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(
                        __src,
                        v194.i64[0] + 56);
                      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(__src, v95);
                      v96 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(28, 1);
                      if ( !v96 )
                        alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 28);
                      qmemcpy(v96, "TOKEN_IMPORT_OAUTH_PROTECTED", 28);
                      *(_QWORD *)&__dst[1] = *(_QWORD *)&v190[1];
                      __dst[0] = v190[0];
                      *((_QWORD *)&__dst[2] + 1) = *(_QWORD *)&__src[1];
                      *(_OWORD *)((char *)&__dst[1] + 8) = __src[0];
                      *(_QWORD *)&__dst[3] = 28;
                      *((_QWORD *)&__dst[3] + 1) = v96;
                      *(_QWORD *)&__dst[4] = 28;
                      alloc::vec::Vec$LT$T$C$A$GT$::push_mut::h4a5707ebcc3ae305(&v199, __dst);
                    }
                    else
                    {
                      if ( a9 )
                        goto LABEL_109;
                      _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(v190, v59);
                      v93 = v194.i64[0] + 56;
                      _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(
                        __src,
                        v194.i64[0] + 56);
                      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(__src, v93);
                      v94 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(16, 1);
                      if ( !v94 )
                        alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 16);
                      qmemcpy(v94, "CONFLICT_SKIPPED", 16);
                      *(_QWORD *)&__dst[1] = *(_QWORD *)&v190[1];
                      __dst[0] = v190[0];
                      *((_QWORD *)&__dst[2] + 1) = *(_QWORD *)&__src[1];
                      *(_OWORD *)((char *)&__dst[1] + 8) = __src[0];
                      *(_QWORD *)&__dst[3] = 16;
                      *((_QWORD *)&__dst[3] + 1) = v94;
                      *(_QWORD *)&__dst[4] = 16;
                      alloc::vec::Vec$LT$T$C$A$GT$::push_mut::h4a5707ebcc3ae305(&v199, __dst);
                    }
                  }
                  else
                  {
LABEL_109:
                    codexmate_lib::core::auth::make_auth_snapshot::hefacbf26314f6e2e(
                      __src,
                      v58,
                      *(__int64 *)v192,
                      *(unsigned __int16 **)v186,
                      a3);
                    if ( LODWORD(__src[0]) == 2 )
                    {
                      qmemcpy(__dst, (char *)__src + 8, 0x60u);
                      _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(&v187, v59);
                      _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(
                        &v196,
                        v194.i64[0] + 56);
                      v178 = __dst;
                      v179 = (__int64 (__fastcall *)())_$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
                      alloc::fmt::format::format_inner::h3c16c74008a310d4(&v142, &unk_101C546C6, &v178);
                      v190[0] = v187;
                      *(_QWORD *)&v190[1] = v188;
                      *((_QWORD *)&v190[2] + 1) = v197;
                      *(_OWORD *)((char *)&v190[1] + 8) = v196;
                      *(_QWORD *)&v190[4] = v143;
                      v190[3] = v142;
                      alloc::vec::Vec$LT$T$C$A$GT$::push_mut::h4a5707ebcc3ae305(&v199, v190);
                      core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(__dst);
                    }
                    else
                    {
                      memcpy(__dst, __src, sizeof(__dst));
                      if ( *((_QWORD *)&__dst[3] + 1) == *(_QWORD *)(v194.i64[0] + 48)
                        && !memcmp(
                              *(const void **)&__dst[3],
                              *(const void **)(v194.i64[0] + 40),
                              *((size_t *)&__dst[3] + 1)) )
                      {
                        core::ptr::drop_in_place$LT$codexmate_lib..core..auth..AuthSnapshot$GT$::h251b0783ce3387f8(
                          __src,
                          *(double *)a3.i64);
                        serde_json::ser::to_vec_pretty::hf0dc505d97f6effd(&v196, v58);
                        v99 = v196;
                        if ( (_QWORD)v196 == 0x8000000000000000LL )
                        {
                          v178 = *((_OWORD **)&v196 + 1);
                          _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(
                            v190,
                            v59);
                          _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(
                            __src,
                            v194.i64[0] + 56);
                          *(_QWORD *)&v187 = &v178;
                          *((_QWORD *)&v187 + 1) = _$LT$serde_json..error..Error$u20$as$u20$core..fmt..Display$GT$::fmt::hc7b53c91fb83d10d;
                          alloc::fmt::format::format_inner::h3c16c74008a310d4(&v140, &unk_101C5468C, &v187);
                          __dst[0] = v190[0];
                          *(_QWORD *)&__dst[1] = *(_QWORD *)&v190[1];
                          *((_QWORD *)&__dst[2] + 1) = *(_QWORD *)&__src[1];
                          *(_OWORD *)((char *)&__dst[1] + 8) = __src[0];
                          *(_QWORD *)&__dst[4] = v141;
                          __dst[3] = v140;
                          alloc::vec::Vec$LT$T$C$A$GT$::push_mut::h4a5707ebcc3ae305(&v199, __dst);
                          core::ptr::drop_in_place$LT$serde_json..error..Error$GT$::hb0070bddfa1a3e8c(&v178);
                        }
                        else
                        {
                          v100 = *((_QWORD *)&v196 + 1);
                          v101 = v197;
                          _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(
                            &v196,
                            v59);
                          _$LT$alloc..vec..Vec$LT$T$C$A$GT$$u20$as$u20$core..clone..Clone$GT$::clone::h72b5c0ebede46845(
                            __src,
                            &v167);
                          *(_QWORD *)&v190[1] = *(_QWORD *)&__src[1];
                          v190[0] = __src[0];
                          *(_QWORD *)&__src[0] = v99;
                          *((_QWORD *)&__src[0] + 1) = v100;
                          *(_QWORD *)&__src[1] = v101;
                          codexmate_lib::core::account_io::SnapshotWriteRecord::capture::h4802c73cb09458b1(
                            __dst,
                            &v196,
                            v190,
                            __src);
                          if ( LODWORD(__dst[0]) == 1 )
                          {
                            qmemcpy(__src, (char *)__dst + 8, 0x60u);
                            _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(
                              &v187,
                              v59);
                            _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(
                              &v196,
                              v194.i64[0] + 56);
                            v178 = __src;
                            v179 = (__int64 (__fastcall *)())_$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
                            alloc::fmt::format::format_inner::h3c16c74008a310d4(&v138, &unk_101C54673, &v178);
                            v190[0] = v187;
                            *(_QWORD *)&v190[1] = v188;
                            *((_QWORD *)&v190[2] + 1) = v197;
                            *(_OWORD *)((char *)&v190[1] + 8) = v196;
                            *(_QWORD *)&v190[4] = v139;
                            v190[3] = v138;
                            alloc::vec::Vec$LT$T$C$A$GT$::push_mut::h4a5707ebcc3ae305(&v199, v190);
                            core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(__src);
                          }
                          else
                          {
                            qmemcpy(v130, (char *)__dst + 8, sizeof(v130));
                            v102 = *(_QWORD *)v186;
                            if ( (codexmate_lib::core::relay::atomic_write::write_atomic_private_report::h1e525446250748ff(
                                    *(void **)v192,
                                    *(__int64 *)v186,
                                    v130[7],
                                    v130[8],
                                    *(double *)a3.i64)
                                & 1) == 0 )
                            {
                              *(double *)a3.i64 = codexmate_lib::core::relay::atomic_write::Publication::acknowledge::he160851b7a95428f(
                                                    v103,
                                                    v102);
                              _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(
                                __dst,
                                v59);
                              alloc::vec::Vec$LT$T$C$A$GT$::push_mut::hadd01ef8229a1928(&v173, __dst);
                              if ( v169[0] )
                              {
                                _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(
                                  __src,
                                  v59);
                                alloc::raw_vec::RawVecInner$LT$A$GT$::try_allocate_in::h5569264e3c664332(
                                  __dst,
                                  v169[0],
                                  0,
                                  1,
                                  1);
                                v105 = *((_QWORD *)&__dst[0] + 1);
                                if ( LOBYTE(__dst[0]) )
                                  alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(
                                    *((_QWORD *)&__dst[0] + 1),
                                    *(_QWORD *)&__dst[1]);
                                v106 = *(_QWORD *)&__dst[1];
                                v107 = v169[0];
                                memcpy(*(void **)&__dst[1], v171, v169[0]);
                                *(_QWORD *)&__dst[0] = v105;
                                *((_QWORD *)&__dst[0] + 1) = v106;
                                *(_QWORD *)&__dst[1] = v107;
                                hashbrown::map::HashMap$LT$K$C$V$C$S$C$A$GT$::insert::h517f34ceb494923a(
                                  v190,
                                  v157,
                                  __src,
                                  __dst,
                                  *(double *)a3.i64,
                                  *(double *)si128.i64);
                                if ( *(_QWORD *)&v190[0] != 0x8000000000000000LL && *(_QWORD *)&v190[0] )
                                  *(double *)a3.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(
                                                        *((_QWORD *)&v190[0] + 1),
                                                        *(_QWORD *)&v190[0],
                                                        1);
                              }
                              alloc::vec::Vec$LT$T$C$A$GT$::push_mut::ha4d48d94ad1047fb(&v181, v130, *(double *)a3.i64);
                              if ( v91 != 0x8000000000000000LL && v91 )
                                *(double *)a3.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v161, v91, 1);
                              _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h2335cd14628e03eb(
                                &v176,
                                *(double *)a3.i64);
                              core::ptr::drop_in_place$LT$codexmate_lib..core..account_coordination..LiveAuthLock$GT$::h03715bf7467a9c18(&v184);
                              core::ptr::drop_in_place$LT$codexmate_lib..core..account_coordination..LiveAuthLock$GT$::h03715bf7467a9c18(&v185);
                              core::ptr::drop_in_place$LT$codexmate_lib..core..account_coordination..LiveAuthLock$GT$::h03715bf7467a9c18(&v193);
                              if ( v167 )
                                *(double *)a3.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(
                                                      *(_QWORD *)v192,
                                                      v167,
                                                      1);
                              if ( v175 == 0x8000000000000000LL )
                                goto LABEL_30;
LABEL_136:
                              core::ptr::drop_in_place$LT$codexmate_lib..core..repository..RegistryFile$GT$::h26993dc9a1ea8522(v131);
                              goto LABEL_30;
                            }
                            *(_QWORD *)&v187 = v103;
                            _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(
                              v190,
                              v59);
                            _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(
                              __src,
                              v194.i64[0] + 56);
                            *(_QWORD *)&v196 = &v187;
                            *((_QWORD *)&v196 + 1) = _$LT$std..io..error..Error$u20$as$u20$core..fmt..Display$GT$::fmt::h602465de5bc79da0;
                            alloc::fmt::format::format_inner::h3c16c74008a310d4(&v136, &unk_101C54662, &v196);
                            __dst[0] = v190[0];
                            *(_QWORD *)&__dst[1] = *(_QWORD *)&v190[1];
                            *((_QWORD *)&__dst[2] + 1) = *(_QWORD *)&__src[1];
                            *(_OWORD *)((char *)&__dst[1] + 8) = __src[0];
                            *(_QWORD *)&__dst[4] = v137;
                            __dst[3] = v136;
                            alloc::vec::Vec$LT$T$C$A$GT$::push_mut::h4a5707ebcc3ae305(&v199, __dst);
                            core::ptr::drop_in_place$LT$std..io..error..Error$GT$::he3995abc6979e686(v187);
                            core::ptr::drop_in_place$LT$codexmate_lib..core..account_io..SnapshotWriteRecord$GT$::hc043b1afe69e92cf(v130);
                          }
                        }
                      }
                      else
                      {
                        _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(
                          &v187,
                          v59);
                        _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(
                          &v196,
                          v194.i64[0] + 56);
                        v178 = (_OWORD *)((char *)&__dst[2] + 8);
                        v179 = _$LT$alloc..string..String$u20$as$u20$core..fmt..Display$GT$::fmt::h31d6615ee8f7bc50;
                        alloc::fmt::format::format_inner::h3c16c74008a310d4(&v144, &unk_101C546A1, &v178);
                        v190[0] = v187;
                        *(_QWORD *)&v190[1] = v188;
                        *((_QWORD *)&v190[2] + 1) = v197;
                        *(_OWORD *)((char *)&v190[1] + 8) = v196;
                        *(_QWORD *)&v190[4] = v145;
                        v190[3] = v144;
                        alloc::vec::Vec$LT$T$C$A$GT$::push_mut::h4a5707ebcc3ae305(&v199, v190);
                        core::ptr::drop_in_place$LT$codexmate_lib..core..auth..AuthSnapshot$GT$::h251b0783ce3387f8(
                          __dst,
                          *(double *)a3.i64);
                      }
                    }
                  }
                  if ( v91 != 0x8000000000000000LL )
                  {
LABEL_127:
                    if ( v91 )
                      *(double *)a3.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v161, v91, 1);
                  }
                  _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h2335cd14628e03eb(
                    &v176,
                    *(double *)a3.i64);
                }
                else
                {
                  _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(&v196, v59);
                  _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(v190, v67 + 56);
                  _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v190, v67 + 56);
                  v89 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(55, 1);
                  if ( !v89 )
                    alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 55);
                  qmemcpy(v89, "SNAPSHOT_LOCATION_CHANGED: preview and retry the import", 55);
                  *(_QWORD *)&__src[1] = v197;
                  __src[0] = v196;
                  *((_QWORD *)&__src[2] + 1) = *(_QWORD *)&v190[1];
                  *(_OWORD *)((char *)&__src[1] + 8) = v190[0];
                  *(_QWORD *)&__src[3] = 55;
                  *((_QWORD *)&__src[3] + 1) = v89;
                  *(_QWORD *)&__src[4] = 55;
                  alloc::vec::Vec$LT$T$C$A$GT$::push_mut::h4a5707ebcc3ae305(&v199, __src);
                  if ( v172.i32[0] == 11 )
                  {
                    if ( *((_QWORD *)&__dst[0] + 1) )
                      *(double *)a3.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(
                                            *(_QWORD *)&__dst[1],
                                            *((_QWORD *)&__dst[0] + 1),
                                            1);
                  }
                  else
                  {
                    *(double *)a3.i64 = core::ptr::drop_in_place$LT$core..result..Result$LT$std..path..PathBuf$C$codexmate_lib..core..models..CoreError$GT$$GT$::h001f7931004fbac6(__dst);
                  }
                  _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h2335cd14628e03eb(
                    &v176,
                    *(double *)a3.i64);
                  if ( *(_QWORD *)v170 != 0x8000000000000000LL )
                    core::ptr::drop_in_place$LT$codexmate_lib..core..repository..RegistryFile$GT$::h26993dc9a1ea8522(v170);
                }
              }
              else
              {
                qmemcpy(__dst, __src, 0x60u);
                _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(&v176, v59);
                _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(
                  v170,
                  v194.i64[0] + 56);
                *(_QWORD *)&v196 = __dst;
                *((_QWORD *)&v196 + 1) = _$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
                alloc::fmt::format::format_inner::h3c16c74008a310d4(&v146, &unk_101C546DF, &v196);
                v190[0] = v176;
                *(_QWORD *)&v190[1] = v177;
                *((_QWORD *)&v190[2] + 1) = *(_QWORD *)&v170[16];
                *(_OWORD *)((char *)&v190[1] + 8) = *(_OWORD *)v170;
                *(_QWORD *)&v190[4] = v147;
                v190[3] = v146;
                alloc::vec::Vec$LT$T$C$A$GT$::push_mut::h4a5707ebcc3ae305(&v199, v190);
                core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(__dst);
              }
              v62 = v175;
              core::ptr::drop_in_place$LT$codexmate_lib..core..account_coordination..LiveAuthLock$GT$::h03715bf7467a9c18(&v184);
            }
            else
            {
              qmemcpy(__dst, __src, 0x60u);
              _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(&v176, v59);
              _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(
                v170,
                v194.i64[0] + 56);
              *(_QWORD *)&v196 = __dst;
              *((_QWORD *)&v196 + 1) = _$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
              alloc::fmt::format::format_inner::h3c16c74008a310d4(&v148, &unk_101C546FD, &v196);
              v190[0] = v176;
              *(_QWORD *)&v190[1] = v177;
              *((_QWORD *)&v190[2] + 1) = *(_QWORD *)&v170[16];
              *(_OWORD *)((char *)&v190[1] + 8) = *(_OWORD *)v170;
              *(_QWORD *)&v190[4] = v149;
              v190[3] = v148;
              alloc::vec::Vec$LT$T$C$A$GT$::push_mut::h4a5707ebcc3ae305(&v199, v190);
              core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(__dst);
            }
            core::ptr::drop_in_place$LT$codexmate_lib..core..account_coordination..LiveAuthLock$GT$::h03715bf7467a9c18(&v185);
          }
          else
          {
            qmemcpy(__dst, __src, 0x60u);
            _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(&v176, v54 + 32);
            _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(v170, v54 + 56);
            *(_QWORD *)&v196 = __dst;
            *((_QWORD *)&v196 + 1) = _$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
            alloc::fmt::format::format_inner::h3c16c74008a310d4(&v150, &unk_101C54714, &v196);
            v190[0] = v176;
            *(_QWORD *)&v190[1] = v177;
            *((_QWORD *)&v190[2] + 1) = *(_QWORD *)&v170[16];
            *(_OWORD *)((char *)&v190[1] + 8) = *(_OWORD *)v170;
            *(_QWORD *)&v190[4] = v151;
            v190[3] = v150;
            alloc::vec::Vec$LT$T$C$A$GT$::push_mut::h4a5707ebcc3ae305(&v199, v190);
            core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(__dst);
          }
          v104 = _$LT$codexmate_lib..core..account_coordination..FileLock$u20$as$u20$core..ops..drop..Drop$GT$::drop::hb105cfefe131174e(&v193);
          *(double *)a3.i64 = close_NOCANCEL(v193, v104);
        }
        else
        {
          qmemcpy(__dst, __src, 0x60u);
          _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(&v176, v54 + 32);
          _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(v170, v54 + 56);
          *(_QWORD *)&v196 = __dst;
          *((_QWORD *)&v196 + 1) = _$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
          alloc::fmt::format::format_inner::h3c16c74008a310d4(&v152, &unk_101C54727, &v196);
          v190[0] = v176;
          *(_QWORD *)&v190[1] = v177;
          *((_QWORD *)&v190[2] + 1) = *(_QWORD *)&v170[16];
          *(_OWORD *)((char *)&v190[1] + 8) = *(_OWORD *)v170;
          *(_QWORD *)&v190[4] = v153;
          v190[3] = v152;
          v88 = v200;
          if ( v200 == (_QWORD)v199 )
            alloc::raw_vec::RawVec$LT$T$C$A$GT$::grow_one::hf02443e1d516ac04(
              &v199,
              &unk_101C54727,
              (char *)&v190[1] + 8,
              *((_QWORD *)&v152 + 1),
              v86,
              v87);
          qmemcpy((void *)(*((_QWORD *)&v199 + 1) + 72 * v88), v190, 0x48u);
          v200 = v88 + 1;
          core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(__dst);
        }
        if ( v167 )
          *(double *)a3.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*(_QWORD *)v192, v167, 1);
        goto LABEL_135;
      }
      qmemcpy(__dst, __src, 0x60u);
      _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(&v176, v54 + 32);
      _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(v170, v54 + 56);
      *(_QWORD *)&v196 = __dst;
      *((_QWORD *)&v196 + 1) = _$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
      alloc::fmt::format::format_inner::h3c16c74008a310d4(&v154, &unk_101C546DF, &v196);
      v190[0] = v176;
      *(_QWORD *)&v190[1] = v177;
      *((_QWORD *)&v190[2] + 1) = *(_QWORD *)&v170[16];
      *(_OWORD *)((char *)&v190[1] + 8) = *(_OWORD *)v170;
      *(_QWORD *)&v190[4] = v155;
      v190[3] = v154;
      v85 = v200;
      if ( v200 == (_QWORD)v199 )
        alloc::raw_vec::RawVec$LT$T$C$A$GT$::grow_one::hf02443e1d516ac04(
          &v199,
          &unk_101C546DF,
          (char *)&v190[1] + 8,
          *((_QWORD *)&v154 + 1),
          v83,
          v84);
      qmemcpy((void *)(*((_QWORD *)&v199 + 1) + 72 * v85), v190, 0x48u);
      v200 = v85 + 1;
      core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(__dst);
LABEL_135:
      if ( v62 != 0x8000000000000000LL )
        goto LABEL_136;
LABEL_30:
      v40 = v194.i64[0] + 416;
    }
    while ( v194.i64[0] + 416 != v158 );
  }
  if ( v174 )
  {
    codexmate_lib::core::repository::Repository::rebuild_registry_with_policy::ha58e255cbcb9eaf0(
      __dst,
      v159,
      1u,
      (__int64)v157,
      0,
      v35);
    v14 = v191;
    if ( *(_QWORD *)&__dst[0] == 0x8000000000000000LL )
    {
      qmemcpy(v120, (char *)__dst + 8, sizeof(v120));
      codexmate_lib::core::account_io::failure_after_snapshot_writes::ha9531c082670008d(
        v190,
        &v122,
        v182,
        v183,
        (__int64)"Rebuild registry failedBackup file changed after preview; preview it again before importing",
        23,
        v120);
      v108 = v190;
LABEL_152:
      qmemcpy(v14, v108, 0x60u);
LABEL_164:
      v13 = a10;
      _$LT$alloc..vec..Vec$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h365f7379e9ea7cce(&v181);
      if ( v181 )
        *(double *)a3.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v182, 96 * v181, 8);
      _$LT$alloc..vec..Vec$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h4c0132472663b95a(
        &v199,
        *(double *)a3.i64);
      if ( (_QWORD)v199 )
        *(double *)a3.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*((_QWORD *)&v199 + 1), 72 * v199, 8);
      _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h4ba982d3b2410c5a(v157);
      _$LT$alloc..vec..Vec$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h858037960aae8a98(&v173);
      if ( (_QWORD)v173 )
        *(double *)a3.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*((_QWORD *)&v173 + 1), 24 * v173, 8);
      if ( (_QWORD)v163 )
        _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h2335cd14628e03eb(
          &v163,
          *(double *)a3.i64);
      v20 = 0;
      goto LABEL_173;
    }
    qmemcpy(__src, __dst, 0x70u);
    LODWORD(v111) = __src[6];
    v114 = _mm_loadu_si128((const __m128i *)((char *)&__src[4] + 8));
    v194 = v114;
    v112 = *((_QWORD *)&__src[5] + 1);
    if ( *(_QWORD *)&__src[0] )
      *(double *)v114.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(
                              *((_QWORD *)&__src[0] + 1),
                              *(_QWORD *)&__src[0],
                              1);
    if ( *((_QWORD *)&__src[1] + 1) )
      *(double *)v114.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(
                              *(_QWORD *)&__src[2],
                              *((_QWORD *)&__src[1] + 1),
                              1);
    _$LT$alloc..vec..Vec$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::heb5cae5ff58ec9d6(
      &__src[3],
      *(double *)v114.i64);
    if ( *(_QWORD *)&__src[3] )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*((_QWORD *)&__src[3] + 1), 48LL * *(_QWORD *)&__src[3], 8);
    v113 = _mm_load_si128(&v194);
  }
  else
  {
    codexmate_lib::core::repository::read_registry_for_mutation::h8d604266f4697510(__dst, (__int64)&v122);
    v109 = __dst[0];
    v111 = *((_QWORD *)&__dst[1] + 1);
    v110 = *(_QWORD *)&__dst[1];
    a3 = _mm_loadu_si128((const __m128i *)&__dst[2]);
    *(_QWORD *)&__src[0] = *((_QWORD *)&__dst[3] + 1);
    v112 = *(_QWORD *)&__dst[3];
    *(_OWORD *)((char *)__src + 8) = __dst[4];
    *(_OWORD *)((char *)&__src[1] + 8) = __dst[5];
    if ( *(_QWORD *)&__dst[0] != 11 )
    {
      v115 = v191;
      *((_OWORD *)v191 + 5) = *(_OWORD *)((char *)&__src[1] + 8);
      v115[9] = *(_QWORD *)&__src[1];
      *(_OWORD *)(v115 + 7) = __src[0];
      *(_OWORD *)v115 = v109;
      v14 = v115;
      v115[2] = v110;
      v115[3] = v111;
      *((__m128i *)v115 + 2) = a3;
      v115[6] = v112;
      goto LABEL_164;
    }
    if ( *((_QWORD *)&__dst[0] + 1) == 0x8000000000000000LL )
    {
      v113 = (__m128i)0x8000000000000000LL;
      LODWORD(v111) = 0;
    }
    else
    {
      __dst[0] = *(_OWORD *)((char *)__dst + 8);
      *(_QWORD *)&__dst[1] = *((_QWORD *)&__dst[1] + 1);
      v194 = a3;
      *(__m128i *)((char *)&__dst[1] + 8) = a3;
      *((_QWORD *)&__dst[2] + 1) = *(_QWORD *)&__dst[3];
      __dst[3] = __src[0];
      *(_QWORD *)&__dst[4] = *(_QWORD *)&__src[1];
      *(_OWORD *)((char *)&__dst[4] + 8) = *(_OWORD *)((char *)&__src[1] + 8);
      _$LT$alloc..vec..Vec$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::hda817b9bcd153358(__dst);
      if ( *((_QWORD *)&v109 + 1) )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v110, 424LL * *((_QWORD *)&v109 + 1), 8);
      v113 = _mm_load_si128(&v194);
    }
    v14 = v191;
  }
  v116 = v174;
  v117 = v173;
  __dst[0] = v173;
  v118 = v174;
  *(_QWORD *)&__dst[1] = v174;
  v119 = v199;
  *(_OWORD *)((char *)&__dst[1] + 8) = v199;
  *((_QWORD *)&__dst[2] + 1) = v200;
  v14[6] = v200;
  *((_OWORD *)v14 + 2) = v119;
  v14[3] = v118;
  *(_OWORD *)(v14 + 1) = v117;
  *(__m128i *)(v14 + 7) = v113;
  v14[9] = v112;
  *((_DWORD *)v14 + 20) = v116;
  *((_DWORD *)v14 + 21) = v111;
  *v14 = 11;
  _$LT$alloc..vec..Vec$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h365f7379e9ea7cce(&v181);
  if ( v181 )
    *(double *)v113.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v182, 96 * v181, 8);
  _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h4ba982d3b2410c5a(v157);
  if ( (_QWORD)v163 )
    _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h2335cd14628e03eb(
      &v163,
      *(double *)v113.i64);
  core::ptr::drop_in_place$LT$codexmate_lib..platform..paths..CodexPaths$GT$::h13d6b19667278566(&v122);
  core::ptr::drop_in_place$LT$codexmate_lib..core..account_io..ExportFile$GT$::h8d0c9dfd57624293(v129);
  v25 = v133;
  if ( v133 )
  {
    v27 = __s1;
    v26 = 1;
    goto LABEL_18;
  }
  return v14;
}

