// ea=0x100739430 size=9561
// codexmate_lib::core::sessions::export::export_sessions_batch::hb35845470b4d7539
_QWORD *__fastcall codexmate_lib::core::sessions::export::export_sessions_batch::hb35845470b4d7539(
        _QWORD *a1,
        __m128i *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __m128i si128,
        __m128i a8,
        __m128d a9,
        _QWORD *a10,
        __int64 a11)
{
  _QWORD *v11; // r12
  __int64 v12; // r13
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // r12
  bool v21; // zf
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r14
  _QWORD *v29; // rbx
  __int64 (__fastcall **v30)(); // r14
  size_t v31; // r15
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rbx
  _QWORD *v35; // r14
  __int64 v36; // rsi
  __int64 v37; // rsi
  __int64 v38; // rbx
  _QWORD *v39; // r14
  __int64 v40; // rsi
  __int64 v41; // rsi
  __int64 v42; // rsi
  double v44; // xmm0_8
  __int64 v45; // rbx
  _QWORD *v46; // rdi
  __int64 v48; // r15
  __int64 v49; // r14
  const __m128i *v50; // r12
  const __m128i *v52; // r13
  int v53; // ebx
  __int64 v54; // rax
  unsigned __int64 v55; // rax
  unsigned __int64 v56; // r15
  __m128i *v57; // r15
  char *v58; // rcx
  unsigned __int64 v59; // rax
  __int64 v60; // rdx
  unsigned __int64 v61; // rbx
  __m128i v62; // xmm1
  _QWORD *v63; // r14
  unsigned __int64 v64; // rax
  __m128i v65; // xmm2
  __m128i v66; // xmm0
  size_t v69; // r15
  __int64 v70; // r12
  const void *v71; // rsi
  int v72; // eax
  __int64 v73; // r12
  __int64 v74; // r15
  _QWORD *v75; // rax
  _QWORD *v76; // rax
  __int64 v77; // r14
  _QWORD *v78; // r12
  size_t v79; // r15
  __int64 v80; // rdx
  __int64 v81; // rbx
  __int64 v82; // r15
  __int64 v83; // rsi
  __int64 v84; // rdx
  __int64 v85; // rdx
  __int64 v86; // r12
  const void *v87; // r14
  size_t v88; // rdx
  size_t v89; // r15
  _QWORD *v90; // r13
  __int64 (__fastcall **v91)(); // rbx
  __int64 v92; // rbx
  __int64 v93; // r14
  __int64 v94; // rax
  char v95; // al
  __int64 v96; // r14
  __int64 v97; // rbx
  __int64 v98; // rax
  __int64 v99; // rcx
  __int64 v100; // rdx
  int j; // eax
  unsigned __int64 v102; // r15
  const __m128i *v104; // rdi
  unsigned __int64 v105; // rsi
  __m128i v106; // xmm1
  __int8 *v107; // r12
  void *v108; // rcx
  size_t v109; // r13
  __int64 k; // r8
  unsigned __int64 v111; // r15
  __m128i v112; // xmm2
  __int64 v114; // rax
  void *v115; // rbx
  int v116; // eax
  __int64 (__fastcall **v117)(); // r12
  __int64 (__fastcall **v118)(); // rsi
  __int64 v119; // r15
  __int64 v120; // r13
  __int64 v121; // r14
  __int64 v122; // rsi
  void *v123; // r15
  size_t v124; // r13
  __int64 v125; // r14
  __int64 v126; // rbx
  __int64 v127; // r12
  __int64 v128; // rax
  unsigned __int64 v129; // rsi
  __int64 v130; // rdx
  __int64 v131; // rcx
  __int64 v132; // rcx
  __int64 v133; // r15
  __int64 v134; // rbx
  size_t v135; // r12
  __int64 v136; // rbx
  _QWORD *v137; // rdi
  __int64 v138; // r12
  const void *v139; // r15
  size_t v140; // r13
  const void *v141; // rbx
  _QWORD *v142; // rdx
  __int64 v143; // rax
  __int64 v144; // rcx
  int v145; // eax
  double v146; // xmm0_8
  unsigned __int64 v147; // r14
  __int64 v148; // rbx
  const __m128i *v149; // r15
  const __m128i *v151; // r12
  int v152; // r13d
  __int64 v153; // rax
  __int64 v154; // rsi
  unsigned __int64 v155; // rax
  unsigned __int64 v156; // r14
  unsigned __int64 v157; // r14
  const void *v158; // r12
  size_t v159; // r14
  const void *v160; // rbx
  _QWORD *v161; // rdx
  __int64 v162; // rax
  __int64 v163; // rax
  double v164; // xmm0_8
  _QWORD v165[3]; // [rsp+8h] [rbp-438h] BYREF
  _QWORD v166[6]; // [rsp+20h] [rbp-420h] BYREF
  _QWORD v167[2]; // [rsp+50h] [rbp-3F0h] BYREF
  _QWORD *v168; // [rsp+60h] [rbp-3E0h] BYREF
  unsigned __int64 v169; // [rsp+68h] [rbp-3D8h]
  size_t v170; // [rsp+70h] [rbp-3D0h]
  __int64 v171; // [rsp+78h] [rbp-3C8h]
  _QWORD v172[2]; // [rsp+80h] [rbp-3C0h] BYREF
  __int64 v173; // [rsp+90h] [rbp-3B0h]
  const __m128i *v174; // [rsp+98h] [rbp-3A8h]
  __int64 v175; // [rsp+A0h] [rbp-3A0h]
  size_t v176; // [rsp+A8h] [rbp-398h]
  _QWORD *v177; // [rsp+B0h] [rbp-390h]
  __int64 v178; // [rsp+B8h] [rbp-388h]
  __int64 v179; // [rsp+C0h] [rbp-380h]
  __int64 v180; // [rsp+C8h] [rbp-378h]
  void *__src[2]; // [rsp+D0h] [rbp-370h] BYREF
  __int64 v182; // [rsp+E0h] [rbp-360h] BYREF
  _QWORD *v183; // [rsp+E8h] [rbp-358h]
  void *v184; // [rsp+F0h] [rbp-350h]
  const __m128i *v185; // [rsp+F8h] [rbp-348h] BYREF
  unsigned __int64 v186; // [rsp+100h] [rbp-340h]
  __int64 v187; // [rsp+108h] [rbp-338h]
  __int64 v188; // [rsp+110h] [rbp-330h]
  _QWORD v189[2]; // [rsp+118h] [rbp-328h] BYREF
  __int64 v190; // [rsp+128h] [rbp-318h] BYREF
  __int64 v191; // [rsp+130h] [rbp-310h]
  __int64 v192; // [rsp+138h] [rbp-308h]
  __int64 v193; // [rsp+140h] [rbp-300h]
  __int64 v194; // [rsp+148h] [rbp-2F8h]
  __m128i v195; // [rsp+150h] [rbp-2F0h] BYREF
  __m128i v196; // [rsp+160h] [rbp-2E0h] BYREF
  _QWORD *v197; // [rsp+178h] [rbp-2C8h]
  __int64 v198; // [rsp+180h] [rbp-2C0h]
  const __m128i *v199; // [rsp+188h] [rbp-2B8h] BYREF
  __int64 v200; // [rsp+190h] [rbp-2B0h]
  __int64 v201; // [rsp+198h] [rbp-2A8h]
  __int64 v202; // [rsp+1A0h] [rbp-2A0h]
  __int64 v203; // [rsp+1A8h] [rbp-298h]
  __int64 v204; // [rsp+1B0h] [rbp-290h]
  _QWORD *v205; // [rsp+1B8h] [rbp-288h] BYREF
  void *v206; // [rsp+1C0h] [rbp-280h]
  size_t v207; // [rsp+1C8h] [rbp-278h]
  __int64 v208; // [rsp+1D0h] [rbp-270h]
  __int64 v209; // [rsp+1D8h] [rbp-268h]
  __int64 v210; // [rsp+1E0h] [rbp-260h]
  int v211; // [rsp+1ECh] [rbp-254h] BYREF
  _QWORD v212[12]; // [rsp+1F0h] [rbp-250h] BYREF
  __int64 v213; // [rsp+250h] [rbp-1F0h] BYREF
  __int64 v214; // [rsp+258h] [rbp-1E8h]
  __int64 v215; // [rsp+260h] [rbp-1E0h]
  _QWORD v216[12]; // [rsp+268h] [rbp-1D8h] BYREF
  __int64 v217; // [rsp+2C8h] [rbp-178h]
  __int64 v218; // [rsp+2D0h] [rbp-170h]
  const __m128i *v219; // [rsp+2D8h] [rbp-168h]
  _QWORD *v220; // [rsp+2E0h] [rbp-160h]
  __int64 v221; // [rsp+2E8h] [rbp-158h] BYREF
  __int64 v222; // [rsp+2F0h] [rbp-150h]
  __int64 v223; // [rsp+2F8h] [rbp-148h]
  _QWORD *v224; // [rsp+300h] [rbp-140h] BYREF
  void *__s1; // [rsp+308h] [rbp-138h]
  size_t __n; // [rsp+310h] [rbp-130h]
  __int64 v227; // [rsp+318h] [rbp-128h] BYREF
  __int64 v228; // [rsp+320h] [rbp-120h]
  __int64 v229; // [rsp+328h] [rbp-118h]
  __int64 v230; // [rsp+330h] [rbp-110h]
  _QWORD v231[13]; // [rsp+338h] [rbp-108h] BYREF
  unsigned __int64 v232; // [rsp+3A0h] [rbp-A0h]
  __int64 v233; // [rsp+3D0h] [rbp-70h]
  unsigned __int64 v234; // [rsp+3D8h] [rbp-68h]
  _QWORD *v235; // [rsp+3E0h] [rbp-60h] BYREF
  __int64 (__fastcall **v236)(); // [rsp+3E8h] [rbp-58h]
  size_t v237; // [rsp+3F0h] [rbp-50h]
  __int64 v238; // [rsp+3F8h] [rbp-48h]
  __int64 v239; // [rsp+400h] [rbp-40h]
  __int64 v240; // [rsp+408h] [rbp-38h]
  __int64 i; // [rsp+410h] [rbp-30h]

  v233 = a3;
  v11 = a1;
  if ( !a4 )
  {
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(a1, a2);
    v13 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(27, 1);
    if ( !v13 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 27);
    *(_QWORD *)(v13 + 16) = 0xBFBAE7849AE7BA87LL;
    *(_QWORD *)(v13 + 8) = 0xE5BCAFE581A6E8A9LL;
    *(_QWORD *)v13 = 0x8BE68980E9AA9CE6LL;
    *(_DWORD *)(v13 + 23) = -1951864897;
    *a1 = 9;
    a1[1] = 27;
    a1[2] = v13;
    a1[3] = 27;
    return v11;
  }
  v12 = a4;
  if ( a11 == 8 )
  {
    if ( *a10 == 0x6E776F646B72616DLL )
      goto LABEL_12;
LABEL_9:
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(a1, a2);
    v14 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(49, 1);
    if ( !v14 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 49);
    *(_QWORD *)(v14 + 40) = 0xBCEF6E6F736A202FLL;
    *(_QWORD *)(v14 + 32) = 0x206E776F646B7261LL;
    *(_QWORD *)(v14 + 24) = 0x6D2085BBE488BCEFLL;
    *(_QWORD *)(v14 + 16) = 0x8FBCE5BCA0E6BA87LL;
    *(_QWORD *)(v14 + 8) = 0xE5BCAFE5849AE781LL;
    *(_QWORD *)v14 = 0x8CE6AF94E68DB8E4LL;
    *(_BYTE *)(v14 + 48) = -119;
    *a1 = 9;
    a1[1] = 49;
    a1[2] = v14;
    a1[3] = 49;
    return v11;
  }
  if ( a11 != 4 || *(_DWORD *)a10 != 1852797802 )
    goto LABEL_9;
LABEL_12:
  LOWORD(v231[0]) = 511;
  BYTE2(v231[0]) = 1;
  v18 = std::fs::DirBuilder::_create::h099c6e2853c95452(v231, a5, a6);
  if ( v18 )
  {
    *a1 = 2;
    a1[1] = v18;
    return v11;
  }
  v220 = a1;
  std::hash::random::RandomState::new::KEYS::_$u7b$$u7b$constant$u7d$$u7d$::_$u7b$$u7b$closure$u7d$$u7d$::__RUST_STD_INTERNAL_VAL::h546f1d4ea362e384();
  v20 = v19;
  v21 = *(_BYTE *)(v19 + 16) == 1;
  v230 = a6;
  v217 = a5;
  if ( v21 )
  {
    v22 = *(_QWORD *)v19;
    v23 = *(_QWORD *)(v20 + 8);
  }
  else
  {
    v22 = std::sys::random::hashmap_random_keys::h0ea0c5485cd34a45(*(double *)si128.i64);
    *(_QWORD *)v20 = v22;
    *(_QWORD *)(v20 + 8) = v23;
    *(_BYTE *)(v20 + 16) = 1;
  }
  *(_QWORD *)v20 = v22 + 1;
  v188 = 0;
  v187 = 0;
  v186 = 0;
  v185 = (const __m128i *)anon_7cd4bbbd0b64a0abddf287ee8fedd171_2;
  v189[0] = v22;
  v189[1] = v23;
  v213 = 0;
  v214 = 8;
  v215 = 0;
  v221 = 0;
  v222 = 8;
  v223 = 0;
  codexmate_lib::core::sessions::history::HistoryInventory::load::he07d192b21fa0610(v231, a2);
  v24 = v231[0];
  v216[0] = v231[1];
  v216[1] = v231[2];
  v216[2] = v231[3];
  v216[3] = v231[4];
  v216[4] = v231[5];
  v216[5] = v231[6];
  if ( v231[0] != 11 )
  {
    v11 = v220;
    v220[11] = v231[11];
    v11[10] = v231[10];
    v11[9] = v231[9];
    v32 = v231[7];
    v11[8] = v231[8];
    v11[7] = v32;
    v11[6] = v216[5];
    v11[5] = v216[4];
    v11[4] = v216[3];
    v11[3] = v216[2];
    v33 = v216[0];
    v11[2] = v216[1];
    v11[1] = v33;
    *v11 = v24;
    v34 = v223;
    if ( v223 )
    {
      v35 = (_QWORD *)(v222 + 32);
      do
      {
        v36 = *(v35 - 4);
        if ( v36 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*(v35 - 3), v36, 1);
        v37 = *(v35 - 1);
        if ( v37 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*v35, v37, 1);
        v35 += 6;
        --v34;
      }
      while ( v34 );
    }
    if ( v221 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v222, 48 * v221, 8);
    v38 = v215;
    if ( v215 )
    {
      v39 = (_QWORD *)(v214 + 56);
      do
      {
        v40 = *(v39 - 7);
        if ( v40 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*(v39 - 6), v40, 1);
        v41 = *(v39 - 4);
        if ( v41 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*(v39 - 3), v41, 1);
        v42 = *(v39 - 1);
        if ( v42 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*v39, v42, 1);
        v39 += 10;
        --v38;
      }
      while ( v38 );
    }
    HIDWORD(_RAX) = HIDWORD(v213);
    if ( v213 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v214, 80 * v213, 8);
    goto LABEL_179;
  }
  v166[0] = v216[0];
  v166[1] = v216[1];
  v166[2] = v216[2];
  v166[3] = v216[3];
  v166[4] = v216[4];
  v25 = v216[5];
  v166[5] = v216[5];
  if ( *(_BYTE *)(v20 + 16) == 1 )
  {
    v26 = *(_QWORD *)v20;
    v27 = *(_QWORD *)(v20 + 8);
  }
  else
  {
    LOBYTE(v25) = 1;
    LODWORD(v218) = v25;
    LOBYTE(v25) = 1;
    LODWORD(i) = v25;
    v26 = std::sys::random::hashmap_random_keys::h0ea0c5485cd34a45(*(double *)si128.i64);
    *(_QWORD *)v20 = v26;
    *(_QWORD *)(v20 + 8) = v27;
    *(_BYTE *)(v20 + 16) = 1;
  }
  *(_QWORD *)v20 = v26 + 1;
  memset(&v231[1], 0, 24);
  v231[0] = anon_7cd4bbbd0b64a0abddf287ee8fedd171_2;
  v231[4] = v26;
  v231[5] = v27;
  hashbrown::raw::RawTable$LT$T$C$A$GT$::reserve_rehash::hc78b3180e1d323a8(v231, v12, &v231[4], 1);
  v28 = v233;
  v218 = v233 + 24 * v12;
  do
  {
    _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(v216, v28);
    hashbrown::map::HashMap$LT$K$C$V$C$S$C$A$GT$::insert::hb2e57a7d0956c414(v231, v216);
    v28 += 24;
    --v12;
  }
  while ( v12 );
  v204 = v231[5];
  v203 = v231[4];
  v202 = v231[3];
  v201 = v231[2];
  v200 = v231[1];
  v199 = (const __m128i *)v231[0];
  codexmate_lib::core::codex_app_server::list_workspace_threads::hf7282015e370a7cc(v231, a2);
  v235 = (_QWORD *)v231[1];
  v236 = (__int64 (__fastcall **)())v231[2];
  v237 = v231[3];
  if ( v231[0] == 11 )
  {
    v216[0] = v235;
    v216[1] = v236;
    v216[2] = v237;
    *(double *)si128.i64 = codexmate_lib::core::sessions::assemble_app_server_sessions::h6cba81c963128772(
                             v212,
                             (__int64)a2,
                             v216,
                             (__int64)&v199,
                             *(double *)si128.i64,
                             a8,
                             a9);
    if ( v212[0] == 11 )
    {
      v29 = (_QWORD *)v212[1];
      v30 = (__int64 (__fastcall **)())v212[2];
      v31 = v212[3];
LABEL_51:
      v216[0] = v30;
      v216[1] = v30;
      v216[2] = v29;
      v216[3] = &v30[67 * v31];
      v46 = v231;
      a2 = (__m128i *)v216;
      _$LT$std..collections..hash..map..HashMap$LT$K$C$V$C$S$GT$$u20$as$u20$core..iter..traits..collect..FromIterator$LT$$LP$K$C$V$RP$$GT$$GT$::from_iter::h5aaedae84f10ad57(
        v231,
        v216,
        *(double *)si128.i64);
      v205 = (_QWORD *)v231[0];
      v206 = (void *)v231[1];
      v207 = v231[2];
      v208 = v231[3];
      v209 = v231[4];
      HIDWORD(_RAX) = HIDWORD(v231[5]);
      v210 = v231[5];
      v45 = 11;
      goto LABEL_53;
    }
  }
  else
  {
    v212[11] = v231[11];
    v212[10] = v231[10];
    v212[9] = v231[9];
    v212[8] = v231[8];
    v212[7] = v231[7];
    v212[6] = v231[6];
    v212[5] = v231[5];
    v212[4] = v231[4];
    v212[1] = v235;
    v212[2] = v236;
    v212[3] = v237;
    v212[0] = v231[0];
  }
  qmemcpy(v216, v212, sizeof(v216));
  if ( log::MAX_LOG_LEVEL_FILTER::hd46d17d60ca2fba8 > 1u )
  {
    v235 = v216;
    v236 = (__int64 (__fastcall **)())_$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
    v231[0] = "codexmate_lib::core::sessions";
    v231[1] = 29;
    v231[2] = "codexmate_lib::core::sessions";
    v231[3] = 29;
    v231[4] = &off_101E2FEF8;
    log::__private_api::log::h08121fa4d24c5ad0(&unk_101C4DCB8, &v235, 2, v231);
  }
  v44 = codexmate_lib::core::sessions::load_sessions_internal::hfe090d50729ba1d9(
          (__int64)v231,
          a2,
          (__int64 *)&v199,
          si128);
  v45 = v231[0];
  v235 = (_QWORD *)v231[1];
  v236 = (__int64 (__fastcall **)())v231[2];
  v237 = v231[3];
  v238 = v231[4];
  v239 = v231[5];
  v240 = v231[6];
  if ( v231[0] == 11 )
  {
    v29 = v235;
    v30 = v236;
    v224 = v235;
    __s1 = v236;
    v31 = v237;
    __n = v237;
    v227 = v238;
    v228 = v239;
    v229 = v240;
    _$LT$alloc..vec..Vec$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::heb5cae5ff58ec9d6(&v227, v44);
    if ( v227 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v228, 48 * v227, 8);
    *(double *)si128.i64 = core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(v216);
    goto LABEL_51;
  }
  v194 = v231[11];
  v193 = v231[10];
  v192 = v231[9];
  v191 = v231[8];
  v190 = v231[7];
  v205 = v235;
  v206 = v236;
  v207 = v237;
  v208 = v238;
  v209 = v239;
  v210 = v240;
  v46 = v216;
  *(double *)si128.i64 = core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(v216);
LABEL_53:
  v48 = v200;
  if ( v200 )
  {
    i = v45;
    v49 = v202;
    if ( v202 )
    {
      v50 = v199;
      si128 = _mm_load_si128(v199);
      _EBX = ~_mm_movemask_epi8(si128);
      v52 = v199 + 1;
      do
      {
        if ( !(_WORD)_EBX )
        {
          do
          {
            si128 = _mm_load_si128(v52);
            v53 = _mm_movemask_epi8(si128);
            v50 -= 24;
            ++v52;
          }
          while ( v53 == 0xFFFF );
          _EBX = ~v53;
        }
        __asm { tzcnt   eax, ebx }
        v54 = -3 * _RAX;
        a2 = *((__m128i **)&v50[-1] + v54 - 1);
        if ( a2 )
        {
          v46 = (_QWORD *)v50[-1].i64[v54];
          *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v46, a2, 1);
        }
        --v49;
        _RAX = _EBX & (unsigned int)(_EBX - 1);
        _EBX &= _EBX - 1;
      }
      while ( v49 );
    }
    v55 = (24 * v48 + 39) & 0xFFFFFFFFFFFFFFF0LL;
    v56 = v55 + v48;
    v21 = v56 == -17;
    v57 = (__m128i *)(v56 + 17);
    v45 = i;
    if ( !v21 )
    {
      v46 = (__int64 *)((char *)v199->i64 - v55);
      a2 = v57;
      *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc((char *)v199 - v55, v57, 16);
    }
  }
  if ( (_DWORD)v45 != 11 )
  {
    v231[0] = v45;
    v231[1] = v205;
    v231[2] = v206;
    v231[3] = v207;
    v231[4] = v208;
    v231[5] = v209;
    v231[6] = v210;
    v231[7] = v190;
    v231[8] = v191;
    v231[9] = v192;
    v231[10] = v193;
    v231[11] = v194;
    v212[0] = 0;
    v212[1] = 1;
    v212[2] = 0;
    v216[2] = 1610612768;
    v216[0] = v212;
    v216[1] = &anon_7cd4bbbd0b64a0abddf287ee8fedd171_1714;
    if ( (unsigned __int8)_$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a(
                            v231,
                            v216) )
      core::result::unwrap_failed::h855bccc0ecc45c4f(
        &anon_7cd4bbbd0b64a0abddf287ee8fedd171_1715,
        55,
        &v182,
        &anon_7cd4bbbd0b64a0abddf287ee8fedd171_1732,
        &anon_7cd4bbbd0b64a0abddf287ee8fedd171_1717);
    v235 = (_QWORD *)v212[0];
    v236 = (__int64 (__fastcall **)())v212[1];
    v237 = v212[2];
    alloc::string::String::from_utf8_lossy::he2f4710de0078f8b(v212, v217, v230);
    v138 = v212[0];
    v139 = (const void *)v212[1];
    v140 = v212[2];
    if ( v212[0] == 0x8000000000000000LL )
    {
      alloc::raw_vec::RawVecInner$LT$A$GT$::try_allocate_in::h5569264e3c664332(v216, v212[2], 0, 1, 1);
      v138 = v216[1];
      if ( LODWORD(v216[0]) == 1 )
        alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v216[1], v216[2]);
      v141 = (const void *)v216[2];
      memcpy((void *)v216[2], v139, v140);
      v139 = v141;
    }
    v212[2] = v215;
    v212[1] = v214;
    v212[0] = v213;
    v165[0] = v233;
    v165[1] = v218;
    v165[2] = &v235;
    _$LT$alloc..vec..Vec$LT$T$GT$$u20$as$u20$alloc..vec..spec_from_iter_nested..SpecFromIterNested$LT$T$C$I$GT$$GT$::from_iter::h589a4db64fbda2cd(
      v216,
      v165,
      *(double *)si128.i64);
    v142 = v220;
    v220[6] = v212[2];
    v143 = v212[0];
    v142[5] = v212[1];
    v142[4] = v143;
    v144 = v216[1];
    v142[7] = v216[0];
    v142[8] = v144;
    v145 = v216[2];
    v142[9] = v216[2];
    v142[1] = v138;
    v142[2] = v139;
    v142[3] = v140;
    *v142 = 11;
    if ( v235 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v236, v235, 1);
    LOBYTE(v145) = 1;
    LODWORD(i) = v145;
    LODWORD(v218) = 0;
    v146 = core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(v231);
    _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::hea717f583e02a5be(v166, v146);
    _$LT$alloc..vec..Vec$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::heb5cae5ff58ec9d6(&v221, v146);
    HIDWORD(_RAX) = HIDWORD(v221);
    if ( v221 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v222, 48 * v221, 8);
    v11 = v220;
LABEL_179:
    v147 = v186;
    if ( v186 )
    {
      v148 = v188;
      if ( v188 )
      {
        v149 = v185;
        _R13D = ~_mm_movemask_epi8(_mm_load_si128(v185));
        v151 = v185 + 1;
        do
        {
          if ( !(_WORD)_R13D )
          {
            do
            {
              v152 = _mm_movemask_epi8(_mm_load_si128(v151));
              v149 -= 24;
              ++v151;
            }
            while ( v152 == 0xFFFF );
            _R13D = ~v152;
          }
          __asm { tzcnt   eax, r13d }
          v153 = -3 * _RAX;
          v154 = *((_QWORD *)&v149[-1] + v153 - 1);
          if ( v154 )
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v149[-1].i64[v153], v154, 1);
          --v148;
          _RAX = _R13D & (unsigned int)(_R13D - 1);
          _R13D &= _R13D - 1;
        }
        while ( v148 );
      }
      v155 = (24 * v147 + 39) & 0xFFFFFFFFFFFFFFF0LL;
      v156 = v155 + v147;
      v21 = v156 == -17;
      v157 = v156 + 17;
      v11 = v220;
      if ( !v21 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc((char *)v185 - v155, v157, 16);
    }
    return v11;
  }
  v172[1] = v210;
  v172[0] = v209;
  v171 = v208;
  v170 = v207;
  v169 = (unsigned __int64)v206;
  v168 = v205;
  v173 = 3LL * (a11 != 8) + 2;
  v58 = "jsonl";
  if ( a11 == 8 )
    v58 = (char *)&unk_1019C4CD5;
  v174 = (const __m128i *)v58;
  do
  {
    if ( !v171 )
    {
LABEL_77:
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v46, a2);
      v73 = 21;
      v74 = 1;
      v75 = (_QWORD *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(21, 1);
      if ( !v75 )
        goto LABEL_201;
      *(_QWORD *)((char *)v75 + 13) = 0x8BA8E7BFBAE794BALL;
      v75[1] = 0xE794BAE5B9AFE5B0LL;
      *v75 = 0x88E5BE89E6AA9CE6LL;
      v216[0] = 10;
      v216[1] = 21;
      v216[2] = v75;
      v216[3] = 21;
      goto LABEL_96;
    }
    v46 = v172;
    v59 = core::hash::BuildHasher::hash_one::hfd4367cd3eb5fcb5(v172, v233);
    v60 = (__int64)v168;
    v61 = v169;
    v62 = _mm_shuffle_epi8(_mm_cvtsi32_si128(v59 >> 57), (__m128i)0LL);
    v63 = v168 - 70;
    a2 = nullptr;
    for ( i = (__int64)v168; ; v60 = i )
    {
      v64 = v61 & v59;
      v65 = _mm_loadu_si128((const __m128i *)(v60 + v64));
      v66 = _mm_cmpeq_epi8(v65, v62);
      _R13D = _mm_movemask_epi8(v66);
      if ( _R13D )
        break;
LABEL_75:
      if ( _mm_movemask_epi8(_mm_cmpeq_epi8(v65, (__m128i)-1LL)) )
        goto LABEL_77;
      v59 = (unsigned __int64)a2[1].u64 + v64;
      ++a2;
    }
    HIDWORD(_RCX) = HIDWORD(v233);
    v69 = *(_QWORD *)(v233 + 16);
    v234 = v64;
    v195 = v62;
    v219 = a2;
    v196 = v65;
    while ( 1 )
    {
      __asm { tzcnt   ecx, r13d }
      _RCX = -(__int64)(v61 & (v64 + _RCX));
      v70 = 560 * _RCX;
      if ( v69 == v63[70 * _RCX + 2] )
      {
        v71 = (const void *)v63[(unsigned __int64)v70 / 8 + 1];
        v46 = *(_QWORD **)(v233 + 8);
        if ( !memcmp(v46, v71, v69) )
          break;
      }
      v72 = _R13D - 1;
      LOWORD(v72) = _R13D & (_R13D - 1);
      v21 = (_WORD)v72 == 0;
      _R13D = v72;
      v64 = v234;
      v62 = _mm_load_si128(&v195);
      a2 = (__m128i *)v219;
      v65 = _mm_load_si128(&v196);
      if ( v21 )
        goto LABEL_75;
    }
    if ( *(_BYTE *)(i + v70 - 1) )
    {
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v46, v71);
      v73 = 45;
      v74 = 1;
      v76 = (_QWORD *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(45, 1);
      if ( !v76 )
        goto LABEL_201;
      *(_QWORD *)((char *)v76 + 37) = 0xBA87E5BCAFE595B3LL;
      v76[4] = 0xE595B3E6A097E68CLL;
      v76[3] = 0xBCEFB6BBE48796E6LL;
      v76[2] = 0x2074756F6C6C6F72LL;
      v76[1] = 0x2091B0E5BABCE78BLL;
      *v76 = 0xA8E7BFBAE7A5AFE8LL;
      v216[0] = 10;
      v216[1] = 45;
      v216[2] = v76;
      v216[3] = 45;
      goto LABEL_96;
    }
    v77 = v70 + i;
    if ( *(_QWORD *)(v70 + i - 456) == 0x8000000000000000LL
      || (v78 = *(_QWORD **)(v77 - 448),
          v79 = *(_QWORD *)(v77 - 440),
          v46 = v78,
          v71 = (const void *)v79,
          core::str::_$LT$impl$u20$str$GT$::trim_matches::h3996101ebdae7ad7(v78, v79),
          !v80) )
    {
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v46, v71);
      v73 = 36;
      v74 = 1;
      v94 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(36, 1);
      if ( !v94 )
        goto LABEL_201;
      *(_QWORD *)(v94 + 24) = 0xB7E8B6BBE48796E6LL;
      *(_QWORD *)(v94 + 16) = 0x2074756F6C6C6F72LL;
      *(_QWORD *)(v94 + 8) = 0x2095BDE5B0AEE8AALL;
      *(_QWORD *)v94 = 0x9CE68BA8E7BFBAE7LL;
      *(_DWORD *)(v94 + 32) = -2067864145;
      v216[0] = 10;
      v216[1] = 36;
      v216[2] = v94;
      v216[3] = 36;
LABEL_96:
      qmemcpy(v231, v216, 0x60u);
      _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(&v199, v233);
      v224 = nullptr;
      __s1 = (void *)1;
      __n = 0;
      v237 = 1610612768;
      v235 = &v224;
      v236 = &anon_7cd4bbbd0b64a0abddf287ee8fedd171_1714;
      v95 = _$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a(
              v231,
              &v235);
      v96 = v230;
      if ( v95 )
        core::result::unwrap_failed::h855bccc0ecc45c4f(
          &anon_7cd4bbbd0b64a0abddf287ee8fedd171_1715,
          55,
          &v182,
          &anon_7cd4bbbd0b64a0abddf287ee8fedd171_1732,
          &anon_7cd4bbbd0b64a0abddf287ee8fedd171_1717);
      v212[5] = __n;
      v212[4] = __s1;
      v212[3] = v224;
      v212[0] = v199;
      v212[1] = v200;
      v212[2] = v201;
      v97 = v223;
      if ( v223 == v221 )
        alloc::raw_vec::RawVec$LT$T$C$A$GT$::grow_one::hff7b2ec096977ab7(&v221);
      v98 = v222;
      v99 = 48 * v97;
      *(_QWORD *)(v222 + v99 + 40) = v212[5];
      *(_QWORD *)(v98 + v99 + 32) = v212[4];
      *(_QWORD *)(v98 + v99 + 24) = v212[3];
      *(_QWORD *)(v98 + v99 + 16) = v212[2];
      v100 = v212[0];
      a2 = (__m128i *)v212[1];
      *(_QWORD *)(v98 + v99 + 8) = v212[1];
      *(_QWORD *)(v98 + v99) = v100;
      v223 = v97 + 1;
      v46 = v231;
      *(double *)v66.i64 = core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(v231);
      goto LABEL_100;
    }
    if ( !(unsigned __int8)std::path::Path::is_file::h8e542e1d1cac781b(v78, v79) )
    {
      v212[0] = v78;
      v212[1] = v79;
      v231[0] = v212;
      v231[1] = _$LT$std..path..Display$u20$as$u20$core..fmt..Display$GT$::fmt::h93090e66e872583f;
      alloc::fmt::format::format_inner::h3c16c74008a310d4(&v216[1], &unk_101C4DF49, v231);
      v216[0] = 10;
      goto LABEL_96;
    }
    v81 = *(_QWORD *)(v77 - 496);
    v175 = *(_QWORD *)(v77 - 488);
    v231[0] = v81;
    v231[1] = v81 + v175;
    v231[2] = 8;
    _$LT$alloc..string..String$u20$as$u20$core..iter..traits..collect..FromIterator$LT$char$GT$$GT$::from_iter::hb31c83f0ec0e3e0c(
      v212,
      v231);
    v178 = v81;
    v177 = v78;
    v176 = v79;
    v82 = v212[1];
    _$LT$alloc..string..String$u20$as$u20$core..iter..traits..collect..FromIterator$LT$char$GT$$GT$::from_iter::h16029300fbd85ba9(
      &v182,
      v212[1],
      v212[1] + v212[2]);
    if ( v212[0] )
      *(double *)v66.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v82, v212[0], 1);
    v83 = *(_QWORD *)(v77 - 472);
    i = v77;
    v84 = *(_QWORD *)(v77 - 464);
    v197 = v183;
    v224 = v183;
    __s1 = v184;
    v180 = v84;
    v179 = v83;
    _$LT$alloc..string..String$u20$as$u20$core..iter..traits..collect..FromIterator$LT$char$GT$$GT$::from_iter::h2dd6b05fc3ab00dd(
      &v235,
      v83,
      v83 + v84,
      *(double *)v66.i64);
    v231[0] = core::str::_$LT$impl$u20$str$GT$::trim_matches::haefde4fcf002be83(v236, v237, 45);
    v231[1] = v231[0] + v85;
    v231[2] = 60;
    _$LT$alloc..string..String$u20$as$u20$core..iter..traits..collect..FromIterator$LT$char$GT$$GT$::from_iter::ha67538304cc94a10(
      v212,
      v231);
    v86 = v212[1];
    v87 = (const void *)core::str::_$LT$impl$u20$str$GT$::trim_matches::haefde4fcf002be83(v212[1], v212[2], 45);
    v89 = v88;
    alloc::raw_vec::RawVecInner$LT$A$GT$::try_allocate_in::h5569264e3c664332(v231, v88, 0, 1, 1);
    v90 = (_QWORD *)v231[1];
    if ( LOBYTE(v231[0]) )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v231[1], v231[2]);
    v91 = (__int64 (__fastcall **)())v231[2];
    memcpy((void *)v231[2], v87, v89);
    if ( v235 )
      *(double *)v66.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v236, v235, 1);
    v235 = v90;
    v236 = v91;
    v237 = v89;
    v92 = v230;
    v93 = v217;
    if ( v212[0] )
    {
      *(double *)v66.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v86, v212[0], 1);
      v89 = v237;
    }
    if ( v89 )
    {
      v231[0] = &v235;
      v231[1] = _$LT$alloc..string..String$u20$as$u20$core..fmt..Display$GT$::fmt::h31d6615ee8f7bc50;
      v231[2] = &v224;
      v231[3] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
      alloc::fmt::format::format_inner::h3c16c74008a310d4(&v190, &unk_101C4DF82, v231);
    }
    else
    {
      v231[0] = &v224;
      v231[1] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
      alloc::fmt::format::format_inner::h3c16c74008a310d4(&v190, &unk_101C4DF77, v231);
    }
    if ( v235 )
      *(double *)v66.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v236, v235, 1);
    v198 = v191;
    v167[0] = v191;
    v167[1] = v192;
    v199 = v174;
    v200 = v173;
    v231[0] = v167;
    v231[1] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    v231[2] = &v199;
    v231[3] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(&v224, &unk_101C4CDAB, v231);
    i -= 504;
    for ( j = 2; ; j = v211 + 1 )
    {
      v211 = j;
      if ( !v188 )
        break;
      v102 = core::hash::BuildHasher::hash_one::hfd4367cd3eb5fcb5(v189, &v224);
      _RAX = v102 >> 57;
      v104 = v185;
      v105 = v186;
      v106 = _mm_shuffle_epi8(_mm_cvtsi32_si128(v102 >> 57), (__m128i)0LL);
      v107 = &v185[-2].i8[8];
      v108 = __s1;
      v109 = __n;
      for ( k = 0; ; k += 16 )
      {
        v111 = v105 & v102;
        v112 = _mm_loadu_si128((const __m128i *)((char *)v104 + v111));
        v66 = _mm_cmpeq_epi8(v112, v106);
        _R14D = _mm_movemask_epi8(v66);
        if ( _R14D )
          break;
LABEL_115:
        v66.i64[0] = -1;
        _RAX = (unsigned int)_mm_movemask_epi8(_mm_cmpeq_epi8(v112, (__m128i)-1LL));
        if ( (_DWORD)_RAX )
        {
          v92 = v230;
          v93 = v217;
          goto LABEL_119;
        }
        v102 = v111 + k + 16;
      }
      v234 = v105;
      v195 = v106;
      v219 = v104;
      v196.i64[0] = k;
      *(__m128i *)__src = v112;
      while ( 1 )
      {
        __asm { tzcnt   eax, r14d }
        v114 = -3LL * (v105 & (v111 + _RAX));
        if ( v109 == *(_QWORD *)&v107[8 * v114 + 16] )
        {
          v115 = v108;
          v116 = memcmp(v108, *(const void **)&v107[8 * v114 + 8], v109);
          v108 = v115;
          if ( !v116 )
            break;
        }
        _RAX = (unsigned int)(_R14D - 1);
        LOWORD(_RAX) = _R14D & (_R14D - 1);
        _R14D = _RAX;
        v105 = v234;
        v106 = _mm_load_si128(&v195);
        v104 = v219;
        k = v196.i64[0];
        v112 = _mm_load_si128((const __m128i *)__src);
        if ( !(_WORD)_RAX )
          goto LABEL_115;
      }
LABEL_122:
      v231[0] = v167;
      v231[1] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
      v231[2] = &v211;
      v231[3] = core::fmt::num::imp::_$LT$impl$u20$core..fmt..Display$u20$for$u20$i32$GT$::fmt::h0a1a131519661e4d;
      v231[4] = &v199;
      v231[5] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
      alloc::fmt::format::format_inner::h3c16c74008a310d4(v212, &unk_101C4DF6F, v231);
      v92 = v230;
      v93 = v217;
      if ( v224 )
        *(double *)v66.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s1, v224, 1);
      __n = v212[2];
      __s1 = (void *)v212[1];
      v224 = (_QWORD *)v212[0];
    }
    v108 = __s1;
    v109 = __n;
LABEL_119:
    std::path::Path::_join::hb1a495d4f06b13b8(&v235, v93, v92, v108, v109);
    v117 = v236;
    v118 = v236;
    std::sys::fs::metadata::h32fa16d3052ea535(v231);
    if ( !LOBYTE(v231[0]) )
    {
      if ( v235 )
        *(double *)v66.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v117, v235, 1);
      goto LABEL_122;
    }
    if ( (v231[1] & 3) == 1 )
    {
      v119 = v231[1] - 1LL;
      v120 = *(_QWORD *)(v231[1] - 1LL);
      v121 = *(_QWORD *)(v231[1] + 7LL);
      if ( *(_QWORD *)v121 )
        (*(void (__fastcall **)(__int64, __int64 (__fastcall **)(), double))v121)(v120, v118, *(double *)v66.i64);
      v122 = *(_QWORD *)(v121 + 8);
      if ( v122 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v120, v122, *(_QWORD *)(v121 + 16));
      *(double *)v66.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v119, 24, 8);
      v92 = v230;
      v93 = v217;
    }
    if ( v235 )
      *(double *)v66.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v117, v235, 1);
    v123 = __s1;
    v205 = v224;
    v206 = __s1;
    v124 = __n;
    v207 = __n;
    std::path::Path::_join::hb1a495d4f06b13b8(&v199, v93, v92, __s1, __n);
    codexmate_lib::core::sessions::history::HistoryInventory::plan::hafce9574e98d1ace(
      v231,
      v166,
      v177,
      v176,
      v178,
      v175,
      *(double *)v66.i64);
    v125 = v231[0];
    v126 = v231[1];
    if ( v231[0] == 0x8000000000000000LL )
    {
      v216[0] = 2;
      v216[1] = v231[1];
      goto LABEL_141;
    }
    v224 = (_QWORD *)v231[0];
    __s1 = (void *)v231[1];
    __n = v231[2];
    if ( a11 == 8 )
    {
      v127 = v201;
      v234 = v200;
      codexmate_lib::core::sessions::export::write_export_markdown_stream::hb47f9769189131ca(
        v231,
        &v224,
        v200,
        v201,
        v179,
        v180);
      if ( LODWORD(v231[0]) != 11 )
      {
        qmemcpy(v216, v231, sizeof(v216));
        goto LABEL_139;
      }
LABEL_151:
      v129 = v234;
      std::sys::fs::metadata::h32fa16d3052ea535(v231);
      if ( LOBYTE(v231[0]) )
      {
        v212[1] = v231[1];
        v212[0] = 1;
        core::ptr::drop_in_place$LT$std..io..error..Error$GT$::he3995abc6979e686(&v212[1], v129, v130, v131);
        v219 = nullptr;
      }
      else
      {
        v132 = v232;
        if ( v232 >= 0x7FFFFFFFFFFFFFFFLL )
          v132 = 0x7FFFFFFFFFFFFFFFLL;
        v219 = (const __m128i *)v132;
      }
      _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(v231, &v205);
      hashbrown::map::HashMap$LT$K$C$V$C$S$C$A$GT$::insert::hb2e57a7d0956c414(&v185, v231);
      _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(&v235, i);
      v195.i64[0] = (__int64)v123;
      v196.i64[0] = v126;
      i = (__int64)v205;
      alloc::string::String::from_utf8_lossy::he2f4710de0078f8b(v212, v234, v127);
      v133 = v212[0];
      v134 = v212[1];
      v135 = v212[2];
      if ( v212[0] == 0x8000000000000000LL )
      {
        __src[0] = (void *)v212[1];
        alloc::raw_vec::RawVecInner$LT$A$GT$::try_allocate_in::h5569264e3c664332(v231, v212[2], 0, 1, 1);
        v133 = v231[1];
        if ( LODWORD(v231[0]) == 1 )
          alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v231[1], v231[2]);
        v134 = v231[2];
        memcpy((void *)v231[2], __src[0], v135);
      }
      v216[3] = v237;
      v216[2] = v236;
      v216[1] = v235;
      v216[4] = i;
      v216[5] = v195.i64[0];
      v216[6] = v124;
      v216[7] = v133;
      v216[8] = v134;
      v216[9] = v135;
      v216[10] = v219;
      v216[0] = 11;
      _$LT$alloc..vec..Vec$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h6ab7bb68e45aaebe(&v224);
      if ( v125 )
        *(double *)v66.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v196.i64[0], 320 * v125, 8);
      if ( v199 )
        *(double *)v66.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v234, v199, 1);
      if ( v190 )
        *(double *)v66.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v198, v190, 1);
      if ( v182 )
        *(double *)v66.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v197, v182, 1);
      goto LABEL_167;
    }
    v127 = v201;
    v234 = v200;
    v128 = codexmate_lib::core::relay::atomic_write::write_atomic_stream::h315ef638f38b1c68(v200, v201, &v224);
    if ( !v128 )
      goto LABEL_151;
    v216[0] = 2;
    v216[1] = v128;
LABEL_139:
    _$LT$alloc..vec..Vec$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h6ab7bb68e45aaebe(&v224);
    if ( v125 )
      *(double *)v66.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v126, 320 * v125, 8);
LABEL_141:
    if ( v199 )
      *(double *)v66.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v200, v199, 1);
    if ( v205 )
      *(double *)v66.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v206, v205, 1);
    if ( v190 )
      *(double *)v66.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v198, v190, 1);
    if ( v182 )
      *(double *)v66.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v197, v182, 1);
    if ( v216[0] != 11 )
      goto LABEL_96;
LABEL_167:
    v136 = v215;
    v96 = v230;
    if ( v215 == v213 )
      alloc::raw_vec::RawVec$LT$T$C$A$GT$::grow_one::hebfb606005af3ad3(&v213, *(double *)v66.i64);
    v137 = (_QWORD *)(v214 + 80 * v136);
    qmemcpy(v137, &v216[1], 0x50u);
    a2 = (__m128i *)&v216[11];
    v46 = v137 + 10;
    v215 = v136 + 1;
LABEL_100:
    v233 += 24;
  }
  while ( v233 != v218 );
  alloc::string::String::from_utf8_lossy::he2f4710de0078f8b(v216, v217, v96);
  v74 = v216[0];
  v158 = (const void *)v216[1];
  v159 = v216[2];
  if ( v216[0] == 0x8000000000000000LL )
  {
    alloc::raw_vec::RawVecInner$LT$A$GT$::try_allocate_in::h5569264e3c664332(v231, v216[2], 0, 1, 1);
    v74 = v231[1];
    if ( LODWORD(v231[0]) != 1 )
    {
      v160 = (const void *)v231[2];
      memcpy((void *)v231[2], v158, v159);
      v158 = v160;
      goto LABEL_193;
    }
    v73 = v231[2];
LABEL_201:
    alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v74, v73);
  }
LABEL_193:
  v161 = v220;
  v220[6] = v215;
  v162 = v213;
  v161[5] = v214;
  v161[4] = v162;
  v163 = v221;
  v161[8] = v222;
  v161[9] = v223;
  v161[7] = v163;
  v161[1] = v74;
  v161[2] = v158;
  v161[3] = v159;
  *v161 = 11;
  LODWORD(v218) = 0;
  LODWORD(i) = 0;
  _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::hc861f75f5c0c1e8f(
    &v168,
    *(double *)v66.i64);
  v164 = _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::hea717f583e02a5be(
           v166,
           *(double *)v66.i64);
  _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h2335cd14628e03eb(&v185, v164);
  return v220;
}

