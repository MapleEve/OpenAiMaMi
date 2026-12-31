// ea=0x100b1e4c0 size=6260
// codexmate_lib::core::sessions::health::clean_missing_rollout_rows::h4a0cebb7c27487c8
const __m128i **__fastcall codexmate_lib::core::sessions::health::clean_missing_rollout_rows::h4a0cebb7c27487c8(
        __int64 a1,
        __int64 a2,
        double a3)
{
  const __m128i **v3; // r13
  const __m128i *v4; // rax
  const __m128i *v5; // r12
  const __m128i *v6; // r15
  __m128i si128; // xmm0
  __m128i *v8; // rax
  __m128i *v9; // r14
  __int64 v11; // rdx
  const __m128i *v12; // rbx
  __m128i v13; // xmm0
  int v15; // r14d
  __int64 v16; // rcx
  const __m128i *v17; // rcx
  __int64 v18; // rbx
  const __m128i *v20; // rax
  const __m128i *v22; // r14
  const __m128i *v23; // r12
  const __m128i *v25; // r13
  int v26; // r15d
  const __m128i *v27; // rbx
  __int64 v28; // rsi
  __int64 v29; // rsi
  const __m128i *v30; // rcx
  const __m128i *v31; // rcx
  const __m128i *v32; // rcx
  const __m128i *v33; // rcx
  __int64 v34; // r14
  __int64 v35; // r12
  _QWORD *v36; // rbx
  __int64 v37; // r15
  __int64 v38; // rsi
  const __m128i *v39; // rax
  double v40; // xmm0_8
  __int64 v41; // r14
  const __m128i *v42; // r15
  const __m128i *v43; // rbx
  const __m128i *v45; // r12
  int v46; // r13d
  __int64 v47; // rax
  __int64 v48; // rsi
  unsigned __int64 v49; // rax
  __int64 v50; // r14
  bool v51; // zf
  __int64 v52; // r14
  const __m128i *v55; // r15
  const __m128i *v56; // r12
  const __m128i *v58; // r13
  int v59; // r14d
  const __m128i *v60; // rbx
  __int64 v61; // rsi
  __int64 v62; // rsi
  __m128i *v63; // rsi
  const __m128i *v64; // rax
  const __m128i *v65; // rdx
  const __m128i *v67; // r15
  __int64 v68; // rax
  const __m128i *v69; // r14
  unsigned __int64 v70; // rax
  __int64 v71; // rdx
  const __m128i *v72; // r12
  int v76; // r13d
  __int64 v77; // rcx
  const __m128i *v78; // rbx
  __int8 *v79; // rax
  const __m128i *v80; // rcx
  const __m128i *v81; // rax
  unsigned __int64 v82; // rax
  __m128i v83; // xmm1
  __int64 i; // rdx
  __m128i v86; // xmm2
  __int64 v88; // r14
  int v89; // eax
  unsigned __int64 v90; // rax
  __m128i v91; // xmm1
  __int64 j; // rdx
  __int64 v93; // rax
  __m128i v94; // xmm2
  __int64 v96; // rax
  int v97; // eax
  unsigned __int64 v98; // rax
  __m128i v99; // xmm1
  __int64 k; // rdx
  __int64 v101; // rax
  __m128i v102; // xmm2
  __int64 v104; // rax
  int v105; // eax
  const __m128i *v106; // rbx
  int v107; // r13d
  __int64 v108; // rcx
  const __m128i *v109; // rsi
  __int8 *v110; // rax
  __int64 v111; // rdx
  __m128i *m; // rdi
  __int64 v113; // r14
  const __m128i *v114; // rax
  double v115; // xmm0_8
  const __m128i *v116; // rax
  double v117; // xmm0_8
  double v118; // xmm0_8
  const __m128i *v119; // r14
  int v120; // r13d
  __int64 v121; // rax
  __int64 v122; // rsi
  const __m128i *v123; // rcx
  const __m128i *v124; // r15
  const __m128i *v125; // rbx
  const __m128i *v127; // r12
  int v128; // r13d
  __int64 v129; // rax
  __int64 v130; // rsi
  unsigned __int64 v131; // rax
  __int8 *v132; // r14
  char *v133; // r14
  char v134; // r14
  _QWORD v135[9]; // [rsp+8h] [rbp-488h] BYREF
  _QWORD v136[3]; // [rsp+50h] [rbp-440h] BYREF
  _QWORD v137[6]; // [rsp+68h] [rbp-428h] BYREF
  const __m128i *v138; // [rsp+98h] [rbp-3F8h] BYREF
  __int64 v139; // [rsp+A0h] [rbp-3F0h] BYREF
  unsigned __int64 v140; // [rsp+A8h] [rbp-3E8h]
  const __m128i *v141; // [rsp+B0h] [rbp-3E0h]
  const __m128i *v142; // [rsp+B8h] [rbp-3D8h]
  __int64 v143; // [rsp+C0h] [rbp-3D0h]
  __int64 v144; // [rsp+C8h] [rbp-3C8h]
  __int64 v145; // [rsp+D0h] [rbp-3C0h]
  __m128i *v146; // [rsp+D8h] [rbp-3B8h]
  __int64 v147; // [rsp+E0h] [rbp-3B0h]
  __int8 *v148; // [rsp+E8h] [rbp-3A8h]
  __m128i v149; // [rsp+F0h] [rbp-3A0h] BYREF
  const __m128i *v150; // [rsp+100h] [rbp-390h]
  __int64 v151; // [rsp+108h] [rbp-388h]
  __int64 v152; // [rsp+110h] [rbp-380h]
  const __m128i *v153; // [rsp+118h] [rbp-378h]
  __int64 v154; // [rsp+120h] [rbp-370h]
  __int64 v155; // [rsp+128h] [rbp-368h]
  const __m128i *v156; // [rsp+130h] [rbp-360h] BYREF
  __int64 v157; // [rsp+138h] [rbp-358h]
  __int64 v158; // [rsp+140h] [rbp-350h]
  __int64 v159; // [rsp+148h] [rbp-348h]
  _QWORD v160[2]; // [rsp+150h] [rbp-340h] BYREF
  __int64 v161; // [rsp+160h] [rbp-330h]
  const __m128i *v162; // [rsp+168h] [rbp-328h]
  __int64 v163; // [rsp+170h] [rbp-320h]
  __int64 v164; // [rsp+178h] [rbp-318h]
  __int64 v165; // [rsp+180h] [rbp-310h]
  __int64 v166; // [rsp+188h] [rbp-308h]
  __m128i v167; // [rsp+190h] [rbp-300h] BYREF
  __m128i v168; // [rsp+1A0h] [rbp-2F0h] BYREF
  __m128i v169; // [rsp+1B0h] [rbp-2E0h] BYREF
  const __m128i *v170[12]; // [rsp+1C8h] [rbp-2C8h] BYREF
  const __m128i *v171; // [rsp+228h] [rbp-268h] BYREF
  _QWORD v172[12]; // [rsp+230h] [rbp-260h] BYREF
  __int64 v173; // [rsp+290h] [rbp-200h]
  __int64 v174; // [rsp+298h] [rbp-1F8h]
  __int64 v175; // [rsp+2A0h] [rbp-1F0h]
  _QWORD v176[2]; // [rsp+2A8h] [rbp-1E8h] BYREF
  __int64 v177; // [rsp+2B8h] [rbp-1D8h]
  __m128i *v178; // [rsp+2C0h] [rbp-1D0h]
  __int64 v179; // [rsp+2C8h] [rbp-1C8h]
  __int64 v180; // [rsp+2D0h] [rbp-1C0h]
  const __m128i *v181[12]; // [rsp+2D8h] [rbp-1B8h] BYREF
  const __m128i *v182; // [rsp+338h] [rbp-158h] BYREF
  _QWORD __src[17]; // [rsp+340h] [rbp-150h] BYREF
  __int64 v184; // [rsp+3C8h] [rbp-C8h]
  size_t __n; // [rsp+3D0h] [rbp-C0h]
  __int64 v186; // [rsp+3D8h] [rbp-B8h]
  const __m128i *v187; // [rsp+3E0h] [rbp-B0h] BYREF
  const __m128i *v188; // [rsp+3E8h] [rbp-A8h]
  const __m128i *v189; // [rsp+3F0h] [rbp-A0h]
  const __m128i *v190; // [rsp+3F8h] [rbp-98h]
  const __m128i *v191; // [rsp+400h] [rbp-90h]
  const __m128i *v192; // [rsp+408h] [rbp-88h]
  void *__s1[2]; // [rsp+410h] [rbp-80h] BYREF
  const __m128i *v194; // [rsp+428h] [rbp-68h] BYREF
  __int64 *i64; // [rsp+430h] [rbp-60h]
  const __m128i *v196; // [rsp+438h] [rbp-58h]
  const __m128i *v197; // [rsp+440h] [rbp-50h]
  const __m128i *v198; // [rsp+448h] [rbp-48h]
  const __m128i *v199; // [rsp+450h] [rbp-40h]
  const __m128i **v200; // [rsp+458h] [rbp-38h]
  __m128i *v201; // [rsp+460h] [rbp-30h]

  v3 = (const __m128i **)a1;
  codexmate_lib::core::codex_app_server::reconcile_threads::h4fffd20bcd4ba35b(&v182);
  v4 = v182;
  v187 = (const __m128i *)__src[0];
  v188 = (const __m128i *)__src[1];
  v189 = (const __m128i *)__src[2];
  if ( v182 != (const __m128i *)11 )
  {
    v172[9] = __src[10];
    v172[8] = __src[9];
    v172[7] = __src[8];
    v172[6] = __src[7];
    v172[5] = __src[6];
    v172[4] = __src[5];
    v172[3] = __src[4];
    v172[2] = __src[3];
    v171 = v187;
    v172[0] = v188;
    v172[1] = v189;
    v170[5] = (const __m128i *)__src[5];
    v170[4] = (const __m128i *)__src[4];
    v170[3] = (const __m128i *)__src[3];
    v170[2] = v189;
    v170[1] = v188;
    v170[0] = v187;
    *(_QWORD *)(a1 + 88) = __src[10];
    *(_QWORD *)(a1 + 80) = v172[8];
    *(_QWORD *)(a1 + 72) = v172[7];
    v16 = v172[5];
    *(_QWORD *)(a1 + 64) = v172[6];
    *(_QWORD *)(a1 + 56) = v16;
    *(const __m128i **)(a1 + 48) = v170[5];
    *(const __m128i **)(a1 + 40) = v170[4];
    *(const __m128i **)(a1 + 32) = v170[3];
    *(const __m128i **)(a1 + 24) = v170[2];
    v17 = v170[0];
    *(const __m128i **)(a1 + 16) = v170[1];
    *(_QWORD *)(a1 + 8) = v17;
    *(_QWORD *)a1 = v4;
    return v3;
  }
  v194 = v187;
  i64 = (__int64 *)v188;
  v196 = v189;
  codexmate_lib::core::sessions::loaded_codex_threads_from_app_server::h9a937ecd2217aca8(
    (__int64)v181,
    (__int64 *)&v194,
    a3);
  v172[4] = v181[5];
  v172[3] = v181[4];
  v172[2] = v181[3];
  v172[1] = v181[2];
  v172[0] = v181[1];
  v171 = v181[0];
  v170[0] = v181[0];
  v170[1] = v181[1];
  v170[2] = v181[2];
  v170[3] = v181[3];
  v170[4] = v181[4];
  v170[5] = v181[5];
  v137[5] = v181[5];
  v137[4] = v181[4];
  v137[3] = v181[3];
  v137[2] = v181[2];
  v137[1] = v181[1];
  v137[0] = v181[0];
  v5 = v181[0];
  v6 = v181[3];
  si128 = _mm_load_si128(v181[0]);
  *(__m128i *)__s1 = si128;
  std::hash::random::RandomState::new::KEYS::_$u7b$$u7b$constant$u7d$$u7d$::_$u7b$$u7b$closure$u7d$$u7d$::__RUST_STD_INTERNAL_VAL::h546f1d4ea362e384();
  v9 = v8;
  if ( v8[1].i8[0] == 1 )
  {
    _RAX = v8->i64[0];
    v11 = v9->i64[1];
  }
  else
  {
    _RAX = std::sys::random::hashmap_random_keys::h0ea0c5485cd34a45(*(double *)si128.i64);
    v9->i64[0] = _RAX;
    v9->i64[1] = v11;
    v9[1].i8[0] = 1;
  }
  v184 = a2;
  v200 = (const __m128i **)a1;
  v201 = v9;
  v9->i64[0] = _RAX + 1;
  memset(__src, 0, 24);
  v182 = (const __m128i *)anon_19241724af011dcc4412da37b6cbde7b_11;
  __src[3] = _RAX;
  __src[4] = v11;
  if ( v6 )
    HIDWORD(_RAX) = (unsigned __int64)hashbrown::raw::RawTable$LT$T$C$A$GT$::reserve_rehash::hc78b3180e1d323a8(
                                        &v182,
                                        v6,
                                        &__src[3],
                                        1) >> 32;
  v12 = v5 + 1;
  v13 = _mm_load_si128((const __m128i *)__s1);
  _R14D = ~_mm_movemask_epi8(v13);
  if ( (_WORD)_R14D )
    goto LABEL_10;
  while ( v6 )
  {
    do
    {
      v13 = _mm_load_si128(v12);
      v15 = _mm_movemask_epi8(v13);
      v5 -= 416;
      ++v12;
    }
    while ( v15 == 0xFFFF );
    _R14D = ~v15;
    do
    {
LABEL_10:
      __asm { tzcnt   eax, r14d }
      _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(
        &v171,
        &v5[-26 * _RAX - 26]);
      hashbrown::map::HashMap$LT$K$C$V$C$S$C$A$GT$::insert::hb2e57a7d0956c414(&v182, &v171);
      _RAX = _R14D & (unsigned int)(_R14D - 1);
      v6 = (const __m128i *)((char *)v6 - 1);
      _R14D &= _R14D - 1;
    }
    while ( (_WORD)_R14D );
  }
  v155 = __src[4];
  v154 = __src[3];
  v153 = (const __m128i *)__src[2];
  v152 = __src[1];
  v151 = __src[0];
  v150 = v182;
  v18 = v184;
  codexmate_lib::core::sessions::health::load_complete_health_thread_rows::hf0538ec66bf48cf5(&v182, v184, v137);
  _RAX = v182;
  v171 = (const __m128i *)__src[0];
  v172[0] = __src[1];
  v172[1] = __src[2];
  v172[2] = __src[3];
  v172[3] = __src[4];
  v172[4] = __src[5];
  v3 = v200;
  if ( v182 != (const __m128i *)11 )
  {
    v200[11] = (const __m128i *)__src[10];
    v3[10] = (const __m128i *)__src[9];
    v3[9] = (const __m128i *)__src[8];
    v30 = (const __m128i *)__src[6];
    v3[8] = (const __m128i *)__src[7];
    v3[7] = v30;
    v3[6] = (const __m128i *)v172[4];
    v3[5] = (const __m128i *)v172[3];
    v3[4] = (const __m128i *)v172[2];
    v3[3] = (const __m128i *)v172[1];
    v31 = v171;
    v3[2] = (const __m128i *)v172[0];
    v3[1] = v31;
    *v3 = _RAX;
    goto LABEL_42;
  }
  v156 = v171;
  v157 = v172[0];
  v158 = v172[1];
  v159 = v172[2];
  v160[0] = v172[3];
  v160[1] = v172[4];
  codexmate_lib::core::sessions::history::HistoryInventory::load::he07d192b21fa0610(v181, v18);
  v20 = v181[0];
  v194 = v181[1];
  i64 = v181[2]->i64;
  v196 = v181[3];
  v197 = v181[4];
  v198 = v181[5];
  v199 = v181[6];
  if ( v181[0] != (const __m128i *)11 )
  {
    v3[11] = v181[11];
    v3[10] = v181[10];
    v3[9] = v181[9];
    v32 = v181[7];
    v3[8] = v181[8];
    v3[7] = v32;
    v3[6] = v199;
    v3[5] = v198;
    v3[4] = v197;
    v3[3] = v196;
    v33 = v194;
    v3[2] = (const __m128i *)i64;
    v3[1] = v33;
    *v3 = v20;
LABEL_29:
    HIDWORD(_RAX) = (unsigned __int64)_$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::heb85eb232891af65(
                                        &v156,
                                        *(double *)v13.i64) >> 32;
LABEL_42:
    v41 = v151;
    if ( v151 )
    {
      v42 = v153;
      if ( v153 )
      {
        v43 = v150;
        _R13D = ~_mm_movemask_epi8(_mm_load_si128(v150));
        v45 = v150 + 1;
        do
        {
          if ( !(_WORD)_R13D )
          {
            do
            {
              v46 = _mm_movemask_epi8(_mm_load_si128(v45));
              v43 -= 24;
              ++v45;
            }
            while ( v46 == 0xFFFF );
            _R13D = ~v46;
          }
          __asm { tzcnt   eax, r13d }
          v47 = -3LL * (_QWORD)_RAX;
          v48 = *((_QWORD *)&v43[-1] + v47 - 1);
          if ( v48 )
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v43[-1].i64[v47], v48, 1);
          v42 = (const __m128i *)((char *)v42 - 1);
          _RAX = (const __m128i *)(_R13D & (unsigned int)(_R13D - 1));
          _R13D &= _R13D - 1;
        }
        while ( v42 );
      }
      v49 = (24 * v41 + 39) & 0xFFFFFFFFFFFFFFF0LL;
      v50 = v49 + v41;
      v51 = v50 == -17;
      v52 = v50 + 17;
      v3 = v200;
      if ( !v51 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc((char *)v150 - v49, v52, 16);
    }
    return v3;
  }
  v187 = v194;
  v188 = (const __m128i *)i64;
  v189 = v196;
  v190 = v197;
  v191 = v198;
  v192 = v199;
  codexmate_lib::core::sessions::history::HistoryInventory::health::h62f7d349bbd1c9ce(&v182, &v187, v18);
  qmemcpy(v170, __src, sizeof(v170));
  if ( !v182 )
  {
    qmemcpy(v3, v170, 0x60u);
    HIDWORD(_RAX) = HIDWORD(v188);
    if ( v188 )
    {
      v184 = (__int64)v188;
      v55 = v190;
      if ( v190 )
      {
        v56 = v187;
        v13 = _mm_load_si128(v187);
        _R14D = ~_mm_movemask_epi8(v13);
        v58 = v187 + 1;
        do
        {
          if ( !(_WORD)_R14D )
          {
            do
            {
              v13 = _mm_load_si128(v58);
              v59 = _mm_movemask_epi8(v13);
              v56 -= 48;
              ++v58;
            }
            while ( v59 == 0xFFFF );
            _R14D = ~v59;
          }
          __asm { tzcnt   eax, r14d }
          v60 = &v56[-3 * _RAX];
          v61 = v60[-3].i64[0];
          if ( v61 )
            *(double *)v13.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v60[-3].i64[1], v61, 1);
          v62 = v60[-2].i64[1];
          if ( v62 )
            *(double *)v13.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v60[-1].i64[0], v62, 1);
          _RAX = _R14D & (unsigned int)(_R14D - 1);
          _R14D &= _R14D - 1;
          v55 = (const __m128i *)((char *)v55 - 1);
        }
        while ( v55 );
      }
      v3 = v200;
      if ( 49 * v184 != -65 )
        *(double *)v13.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(&v187[-3 * v184 - 3], 49 * v184 + 65, 16);
    }
    goto LABEL_29;
  }
  v176[1] = __src[16];
  v176[0] = __src[15];
  v175 = __src[14];
  v174 = __src[13];
  v173 = __src[12];
  qmemcpy(v172, v170, sizeof(v172));
  v171 = v182;
  HIDWORD(_RAX) = HIDWORD(v188);
  if ( v188 )
  {
    __s1[0] = (void *)v188;
    v22 = v190;
    if ( v190 )
    {
      v23 = v187;
      v13 = _mm_load_si128(v187);
      _R15D = ~_mm_movemask_epi8(v13);
      v25 = v187 + 1;
      do
      {
        if ( !(_WORD)_R15D )
        {
          do
          {
            v13 = _mm_load_si128(v25);
            v26 = _mm_movemask_epi8(v13);
            v23 -= 48;
            ++v25;
          }
          while ( v26 == 0xFFFF );
          _R15D = ~v26;
        }
        __asm { tzcnt   eax, r15d }
        v27 = &v23[-3 * _RAX];
        v28 = v27[-3].i64[0];
        if ( v28 )
          *(double *)v13.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v27[-3].i64[1], v28, 1);
        v29 = v27[-2].i64[1];
        if ( v29 )
          *(double *)v13.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v27[-1].i64[0], v29, 1);
        _RAX = _R15D & (unsigned int)(_R15D - 1);
        _R15D &= _R15D - 1;
        v22 = (const __m128i *)((char *)v22 - 1);
      }
      while ( v22 );
    }
    v3 = v200;
    if ( 49 * (__int64)__s1[0] != -65 )
      *(double *)v13.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(
                             &v187[-3 * (__int64)__s1[0] - 3],
                             49 * (__int64)__s1[0] + 65,
                             16);
  }
  codexmate_lib::core::sessions::health::cleanable_orphan_rollout_ids::h621541a74ee6b5ac(
    &v182,
    &v156,
    &v171,
    &v172[5],
    *(double *)v13.i64);
  v34 = __src[0];
  v35 = __src[1];
  v139 = __src[1];
  if ( __src[1] )
  {
    v36 = (_QWORD *)(__src[0] + 8LL);
    v37 = __src[1];
    do
    {
      v38 = *(v36 - 1);
      if ( v38 )
        *(double *)v13.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*v36, v38, 1);
      v36 += 3;
      --v37;
    }
    while ( v37 );
  }
  if ( v182 )
    *(double *)v13.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v34, 24LL * (_QWORD)v182, 8);
  if ( v35 )
  {
    v182 = (const __m128i *)&v139;
    __src[0] = core::fmt::num::imp::_$LT$impl$u20$core..fmt..Display$u20$for$u20$usize$GT$::fmt::h2b6609ac037ea0d6;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(v136, &unk_101C541B0, &v182);
    v3[3] = (const __m128i *)v136[2];
    v39 = (const __m128i *)v136[0];
    v3[2] = (const __m128i *)v136[1];
    v3[1] = v39;
    *v3 = (const __m128i *)10;
    goto LABEL_41;
  }
  v63 = v201;
  if ( v201[1].i8[0] == 1 )
  {
    v64 = (const __m128i *)v201->i64[0];
    v65 = (const __m128i *)v201->i64[1];
  }
  else
  {
    v64 = (const __m128i *)std::sys::random::hashmap_random_keys::h0ea0c5485cd34a45(*(double *)v13.i64);
    v63 = v201;
    v201->i64[0] = (__int64)v64;
    v63->i64[1] = (__int64)v65;
    v63[1].i8[0] = 1;
  }
  v63->i64[0] = (__int64)v64->i64 + 1;
  memset(&v170[1], 0, 24);
  _RCX = (__m128i *)anon_19241724af011dcc4412da37b6cbde7b_11;
  v170[0] = (const __m128i *)anon_19241724af011dcc4412da37b6cbde7b_11;
  v170[4] = v64;
  v170[5] = v65;
  v67 = v150;
  v68 = v151;
  v69 = v153;
  v13 = _mm_load_si128(v150);
  v180 = 0;
  v186 = v151;
  if ( v151 )
  {
    v70 = (24 * v186 + 39) & 0xFFFFFFFFFFFFFFF0LL;
    _RCX = (__m128i *)(v186 + v70 + 17);
    v63 = (__m128i *)((char *)v150 - v70);
    v68 = v186;
    v71 = 16;
  }
  else
  {
    v71 = 0;
  }
  v72 = v150 + 1;
  _R13D = ~_mm_movemask_epi8(v13);
  _RAX = (__int64)v150->i64 + v68 + 1;
  v177 = v71;
  v181[0] = (const __m128i *)v71;
  v146 = _RCX;
  v181[1] = _RCX;
  v178 = v63;
  v181[2] = v63;
  v181[3] = v150;
  v181[4] = v150 + 1;
  v181[5] = (const __m128i *)_RAX;
  LOWORD(v181[6]) = _R13D;
  v181[7] = v153;
  if ( v153 )
  {
    if ( v159 )
    {
      v161 = v157;
      v142 = v156 - 26;
      v141 = v156;
      v148 = &v156[-25].i8[8];
      v144 = v172[11];
      v164 = v172[11] - 24LL;
      HIDWORD(_RCX) = HIDWORD(v172[6]);
      v165 = v172[6];
      v147 = v172[5];
      v166 = v172[5] - 24LL;
      v143 = v175;
      v163 = v173;
      v140 = 0x8000000000000000LL;
      v145 = v172[8];
      while ( 2 )
      {
        if ( !(_WORD)_R13D )
        {
          do
          {
            v13 = _mm_load_si128(v72);
            v76 = _mm_movemask_epi8(v13);
            v67 -= 24;
            ++v72;
          }
          while ( v76 == 0xFFFF );
          _R13D = ~v76;
        }
        __asm { tzcnt   ecx, r13d }
        _R13D &= _R13D - 1;
        v77 = -_RCX;
        _RAX = 3 * v77;
        v69 = (const __m128i *)((char *)v69 - 1);
        v78 = *((const __m128i **)&v67[-1] + 3 * v77 - 1);
        if ( v78 != (const __m128i *)v140 )
        {
          v79 = &v67->i8[24 * v77];
          v80 = *((const __m128i **)v79 - 2);
          v81 = *((const __m128i **)v79 - 1);
          v187 = v80;
          v188 = v81;
          v194 = v78;
          v196 = v81;
          i64 = (__int64 *)v80;
          v201 = (__m128i *)v78;
          v82 = core::hash::BuildHasher::hash_one::hfd4367cd3eb5fcb5(v160, &v194);
          v83 = _mm_shuffle_epi8(_mm_cvtsi32_si128(v82 >> 57), (__m128i)0LL);
          __s1[0] = i64;
          __n = (size_t)v196;
          for ( i = 0; ; i += 16 )
          {
            _RAX = v161 & v82;
            HIDWORD(_RCX) = HIDWORD(v141);
            v86 = _mm_loadu_si128((const __m128i *)((char *)v141 + _RAX));
            v13 = _mm_cmpeq_epi8(v86, v83);
            _EBX = _mm_movemask_epi8(v13);
            if ( _EBX )
              break;
LABEL_87:
            v13.i64[0] = -1;
            _RCX = (unsigned int)_mm_movemask_epi8(_mm_cmpeq_epi8(v86, (__m128i)-1LL));
            if ( (_DWORD)_RCX )
              goto LABEL_109;
            v82 = _RAX + i + 16;
          }
          v179 = _RAX;
          v162 = v69;
          v167 = v83;
          v168.i64[0] = i;
          v169 = v86;
          while ( 1 )
          {
            __asm { tzcnt   ecx, ebx }
            _RCX = -(v161 & (_RAX + _RCX));
            v88 = 26 * _RCX;
            if ( __n == v142[26 * _RCX + 1].i64[0] && !memcmp(__s1[0], (const void *)v142[v88].i64[1], __n) )
              break;
            v89 = _EBX - 1;
            LOWORD(v89) = _EBX & (_EBX - 1);
            v51 = (_WORD)v89 == 0;
            _EBX = v89;
            _RAX = v179;
            v69 = v162;
            v83 = _mm_load_si128(&v167);
            i = v168.i64[0];
            v86 = _mm_load_si128(&v169);
            if ( v51 )
              goto LABEL_87;
          }
          v179 = v88 * 16;
          v69 = v162;
          if ( v143 )
          {
            v90 = core::hash::BuildHasher::hash_one::hfd4367cd3eb5fcb5(v176, &v194);
            v91 = _mm_shuffle_epi8(_mm_cvtsi32_si128(v90 >> 57), (__m128i)0LL);
            for ( j = 0; ; j += 16 )
            {
              v93 = v163 & v90;
              HIDWORD(_RCX) = HIDWORD(v144);
              v94 = _mm_loadu_si128((const __m128i *)(v144 + v93));
              v13 = _mm_cmpeq_epi8(v94, v91);
              _EBX = _mm_movemask_epi8(v13);
              if ( _EBX )
                break;
LABEL_96:
              v13.i64[0] = -1;
              if ( _mm_movemask_epi8(_mm_cmpeq_epi8(v94, (__m128i)-1LL)) )
                goto LABEL_98;
              v90 = v93 + j + 16;
            }
            v167.i64[0] = v93;
            v168 = v91;
            v169.i64[0] = j;
            v149 = v94;
            while ( 1 )
            {
              __asm { tzcnt   ecx, ebx }
              v96 = -3 * (v163 & (v93 + _RCX));
              HIDWORD(_RCX) = HIDWORD(v164);
              if ( __n == *(_QWORD *)(v164 + 8 * v96 + 16)
                && !memcmp(__s1[0], *(const void **)(v164 + 8 * v96 + 8), __n) )
              {
                goto LABEL_109;
              }
              v97 = _EBX - 1;
              LOWORD(v97) = _EBX & (_EBX - 1);
              v51 = (_WORD)v97 == 0;
              _EBX = v97;
              v93 = v167.i64[0];
              v91 = _mm_load_si128(&v168);
              j = v169.i64[0];
              v94 = _mm_load_si128(&v149);
              if ( v51 )
                goto LABEL_96;
            }
          }
LABEL_98:
          if ( v145 )
          {
            v98 = core::hash::BuildHasher::hash_one::hfd4367cd3eb5fcb5(&v172[9], &v194);
            v99 = _mm_shuffle_epi8(_mm_cvtsi32_si128(v98 >> 57), (__m128i)0LL);
            for ( k = 0; ; k += 16 )
            {
              v101 = v165 & v98;
              HIDWORD(_RCX) = HIDWORD(v147);
              v102 = _mm_loadu_si128((const __m128i *)(v147 + v101));
              v13 = _mm_cmpeq_epi8(v102, v99);
              _EBX = _mm_movemask_epi8(v13);
              if ( _EBX )
                break;
LABEL_105:
              v13.i64[0] = -1;
              if ( _mm_movemask_epi8(_mm_cmpeq_epi8(v102, (__m128i)-1LL)) )
                goto LABEL_107;
              v98 = v101 + k + 16;
            }
            v167.i64[0] = v101;
            v168 = v99;
            v169.i64[0] = k;
            v149 = v102;
            while ( 1 )
            {
              __asm { tzcnt   ecx, ebx }
              v104 = -3 * (v165 & (v101 + _RCX));
              HIDWORD(_RCX) = HIDWORD(v166);
              if ( __n == *(_QWORD *)(v166 + 8 * v104 + 16)
                && !memcmp(__s1[0], *(const void **)(v166 + 8 * v104 + 8), __n) )
              {
                goto LABEL_109;
              }
              v105 = _EBX - 1;
              LOWORD(v105) = _EBX & (_EBX - 1);
              v51 = (_WORD)v105 == 0;
              _EBX = v105;
              v101 = v167.i64[0];
              v99 = _mm_load_si128(&v168);
              k = v169.i64[0];
              v102 = _mm_load_si128(&v149);
              if ( v51 )
                goto LABEL_105;
            }
          }
LABEL_107:
          HIDWORD(_RAX) = (unsigned __int64)codexmate_lib::core::sessions::thread_rollout_exists::heb6e812c905ccfb0(
                                              (__int64)&v182,
                                              __s1[0],
                                              __n,
                                              &v148[v179],
                                              (__int64 *)&v171) >> 32;
          v106 = v182;
          if ( v182 == (const __m128i *)11 )
          {
            if ( !LOBYTE(__src[0]) )
            {
              __src[1] = v196;
              __src[0] = i64;
              v182 = v194;
              HIDWORD(_RAX) = (unsigned __int64)hashbrown::map::HashMap$LT$K$C$V$C$S$C$A$GT$::insert::hb2e57a7d0956c414(
                                                  v170,
                                                  &v182) >> 32;
              goto LABEL_76;
            }
LABEL_109:
            if ( v201 )
              *(double *)v13.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s1[0], v201, 1);
LABEL_76:
            if ( !v69 )
              goto LABEL_119;
            continue;
          }
          LOWORD(v181[6]) = _R13D;
          v181[3] = v67;
          v181[4] = v72;
          v181[7] = v69;
          v134 = __src[0];
          v3 = v200;
          memcpy((char *)v200 + 9, (char *)__src + 1, 0x57u);
          *v3 = v106;
          *((_BYTE *)v3 + 8) = v134;
          if ( v201 )
            *(double *)v13.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s1[0], v201, 1);
          HIDWORD(_RAX) = (unsigned __int64)_$LT$hashbrown..raw..RawIntoIter$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::he8927102e002fd30(v181) >> 32;
          v35 = v180;
          v119 = v170[1];
          if ( v170[1] )
            goto LABEL_146;
LABEL_41:
          v40 = core::ptr::drop_in_place$LT$codexmate_lib..core..sessions..history..HealthHistory$GT$::hcd816783aa7e3dfc(
                  &v171,
                  *(double *)v13.i64);
          HIDWORD(_RAX) = (unsigned __int64)_$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::heb85eb232891af65(
                                              &v156,
                                              v40) >> 32;
          if ( !v35 )
            return v3;
          goto LABEL_42;
        }
        break;
      }
    }
    else
    {
      while ( 1 )
      {
        if ( !(_WORD)_R13D )
        {
          do
          {
            v13 = _mm_load_si128(v72);
            v107 = _mm_movemask_epi8(v13);
            v67 -= 24;
            ++v72;
          }
          while ( v107 == 0xFFFF );
          _R13D = ~v107;
        }
        __asm { tzcnt   ecx, r13d }
        _R13D &= _R13D - 1;
        v108 = -(__int64)_RCX;
        _RAX = 3 * v108;
        v69 = (const __m128i *)((char *)v69 - 1);
        v109 = *((const __m128i **)&v67[-1] + 3 * v108 - 1);
        if ( v109 == (const __m128i *)0x8000000000000000LL )
          break;
        v110 = &v67->i8[24 * v108];
        _RCX = *((__m128i **)v110 - 2);
        _RAX = *((_QWORD *)v110 - 1);
        v187 = _RCX;
        v188 = (const __m128i *)_RAX;
        v194 = v109;
        v196 = (const __m128i *)_RAX;
        i64 = (__int64 *)_RCX;
        if ( v109 )
          *(double *)v13.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(i64, v109, 1);
        if ( !v69 )
          goto LABEL_119;
      }
    }
    LOWORD(v181[6]) = _R13D;
    v181[3] = v67;
    v181[4] = v72;
    v181[7] = v69;
    v111 = v177;
    for ( m = v178; v69; v69 = (const __m128i *)((char *)v69 - 1) )
    {
      if ( !(_WORD)_R13D )
      {
        do
        {
          v13 = _mm_load_si128(v72);
          v120 = _mm_movemask_epi8(v13);
          v67 -= 24;
          ++v72;
        }
        while ( v120 == 0xFFFF );
        _R13D = ~v120;
      }
      __asm { tzcnt   eax, r13d }
      v121 = -3 * _RAX;
      v122 = *((_QWORD *)&v67[-1] + v121 - 1);
      if ( v122 )
      {
        *(double *)v13.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v67[-1].i64[v121], v122, 1);
        m = v178;
        v111 = v177;
      }
      _RAX = _R13D & (unsigned int)(_R13D - 1);
      _R13D &= _R13D - 1;
    }
  }
  else
  {
LABEL_119:
    v111 = v177;
    m = v178;
  }
  if ( v186 && v146 )
    *(double *)v13.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(m, v146, v111);
  v3 = v200;
  v35 = v180;
  if ( !v170[3] )
  {
    v200[1] = nullptr;
    v3[2] = (const __m128i *)8;
    v3[3] = nullptr;
    v3[4] = nullptr;
    v3[5] = nullptr;
    *v3 = (const __m128i *)11;
    v119 = v170[1];
    if ( !v170[1] )
      goto LABEL_41;
    goto LABEL_146;
  }
  *(double *)v13.i64 = codexmate_lib::core::sessions::health::safe_missing_thread_roots::h7839f95ea1bb5e84(
                         (size_t *)&v194,
                         &v156,
                         v170,
                         *(double *)v13.i64);
  v113 = (__int64)v196;
  if ( v196 < v170[3] && log::MAX_LOG_LEVEL_FILTER::hd46d17d60ca2fba8 >= 2u )
  {
    v138 = v196;
    v187 = v170[3];
    v181[0] = (const __m128i *)&v138;
    v181[1] = (const __m128i *)core::fmt::num::imp::_$LT$impl$u20$core..fmt..Display$u20$for$u20$usize$GT$::fmt::h2b6609ac037ea0d6;
    v181[2] = (const __m128i *)&v187;
    v181[3] = (const __m128i *)core::fmt::num::imp::_$LT$impl$u20$core..fmt..Display$u20$for$u20$usize$GT$::fmt::h2b6609ac037ea0d6;
    v182 = (const __m128i *)"codexmate_lib::core::sessions::health";
    __src[0] = 37;
    __src[1] = "codexmate_lib::core::sessions::health";
    __src[2] = 37;
    __src[3] = &off_101E3CDC0;
    log::__private_api::log::h08121fa4d24c5ad0(&unk_101C5411A, v181, 2, &v182);
  }
  if ( !v113 )
  {
    v3[1] = nullptr;
    v3[2] = (const __m128i *)8;
    v3[3] = nullptr;
    v3[4] = nullptr;
    v3[5] = nullptr;
    *v3 = (const __m128i *)11;
    goto LABEL_145;
  }
  codexmate_lib::core::sessions::delete_sessions::h4e757e18824d2bd6(&v182, v184, (__int64)i64, v113);
  v114 = v182;
  qmemcpy(v181, __src, 0x48u);
  if ( v182 != (const __m128i *)11 )
  {
    v123 = (const __m128i *)__src[9];
    v3[11] = (const __m128i *)__src[10];
    v3[10] = v123;
    qmemcpy(v3 + 1, v181, 0x48u);
    *v3 = v114;
LABEL_145:
    HIDWORD(_RAX) = (unsigned __int64)((__int64 (__fastcall *)(const __m128i **, double))core::ptr::drop_in_place$LT$alloc..vec..Vec$LT$alloc..string..String$GT$$GT$::he77766eb4cbe680e)(
                                        &v194,
                                        *(double *)v13.i64) >> 32;
    v119 = v170[1];
    if ( !v170[1] )
      goto LABEL_41;
LABEL_146:
    v124 = v170[3];
    if ( v170[3] )
    {
      v125 = v170[0];
      v13 = _mm_load_si128(v170[0]);
      _R13D = ~_mm_movemask_epi8(v13);
      v127 = v170[0] + 1;
      do
      {
        if ( !(_WORD)_R13D )
        {
          do
          {
            v13 = _mm_load_si128(v127);
            v128 = _mm_movemask_epi8(v13);
            v125 -= 24;
            ++v127;
          }
          while ( v128 == 0xFFFF );
          _R13D = ~v128;
        }
        __asm { tzcnt   eax, r13d }
        v129 = -3 * _RAX;
        v130 = *((_QWORD *)&v125[-1] + v129 - 1);
        if ( v130 )
          *(double *)v13.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v125[-1].i64[v129], v130, 1);
        v124 = (const __m128i *)((char *)v124 - 1);
        _RAX = _R13D & (unsigned int)(_R13D - 1);
        _R13D &= _R13D - 1;
      }
      while ( v124 );
    }
    v131 = (24LL * (_QWORD)v119 + 39) & 0xFFFFFFFFFFFFFFF0LL;
    v132 = &v119->i8[v131];
    v51 = v132 + 17 == nullptr;
    v133 = v132 + 17;
    v3 = v200;
    v35 = v180;
    if ( !v51 )
      *(double *)v13.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc((char *)v170[0] - v131, v133, 16);
    goto LABEL_41;
  }
  qmemcpy(v135, v181, sizeof(v135));
  if ( v135[5] && log::MAX_LOG_LEVEL_FILTER::hd46d17d60ca2fba8 >= 2u )
  {
    v187 = (const __m128i *)v135[5];
    v181[0] = (const __m128i *)&v187;
    v181[1] = (const __m128i *)core::fmt::num::imp::_$LT$impl$u20$core..fmt..Display$u20$for$u20$usize$GT$::fmt::h2b6609ac037ea0d6;
    v182 = (const __m128i *)"codexmate_lib::core::sessions::health";
    __src[0] = 37;
    __src[1] = "codexmate_lib::core::sessions::health";
    __src[2] = 37;
    __src[3] = &off_101E3CDD8;
    log::__private_api::log::h08121fa4d24c5ad0(&unk_101C54170, v181, 2, &v182);
  }
  v115 = codexmate_lib::core::sessions::health::deletion_cleanup_result::h5c346e6b181f8988(&v182, v135, 0);
  v3[5] = (const __m128i *)__src[3];
  v3[4] = (const __m128i *)__src[2];
  v3[3] = (const __m128i *)__src[1];
  v116 = v182;
  v3[2] = (const __m128i *)__src[0];
  v3[1] = v116;
  *v3 = (const __m128i *)11;
  v117 = core::ptr::drop_in_place$LT$alloc..vec..Vec$LT$alloc..string..String$GT$$GT$::he77766eb4cbe680e(&v194, v115);
  _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h2335cd14628e03eb(v170, v117);
  v118 = core::ptr::drop_in_place$LT$codexmate_lib..core..sessions..history..HealthHistory$GT$::hcd816783aa7e3dfc(
           &v171,
           v117);
  _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::heb85eb232891af65(&v156, v118);
  return v3;
}

