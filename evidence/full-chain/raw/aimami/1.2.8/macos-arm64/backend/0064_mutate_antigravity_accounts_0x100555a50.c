_QWORD *__fastcall codexmate_lib::core::antigravity::execute::h448193a3303e0694(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 a4,
        void *a5,
        __m128i a6,
        double a7)
{
  _QWORD *v9; // r15
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // edx
  __m256i *v13; // rax
  char v14; // bl
  char v15; // r13
  char v16; // r14
  char v17; // dl
  __int64 *v18; // rsi
  int v19; // eax
  __int64 v20; // r14
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned __int8 v28; // r12
  char v29; // si
  char v30; // dl
  _BYTE *v31; // rbx
  size_t v32; // r12
  __int64 v33; // rsi
  __int64 v34; // rax
  unsigned __int64 v35; // rdx
  size_t v36; // r14
  const void *v37; // r13
  _BYTE *v38; // r13
  __int64 v39; // rax
  __int64 v40; // rbx
  __int64 v41; // rsi
  int v42; // eax
  __int64 v43; // r8
  __int64 v44; // r13
  void *v45; // r12
  char v46; // bl
  __int64 v47; // rbx
  _BYTE *v48; // r12
  __int64 v49; // rax
  __int64 v50; // rsi
  __int64 v51; // rcx
  __int64 v52; // rax
  unsigned __int64 v53; // rsi
  int v54; // eax
  int v55; // eax
  __int64 v56; // rax
  __int64 (__fastcall *v57)(); // rax
  __int64 v58; // rdx
  __int64 v59; // r8
  int v60; // eax
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rax
  __int64 v64; // rcx
  __int64 (__fastcall *v65)(); // rax
  int v66; // eax
  __int128 v67; // kr00_16
  _QWORD *v68; // rbx
  unsigned __int64 v69; // rcx
  __int64 v70; // rsi
  int v71; // eax
  __int64 v72; // rbx
  int v73; // eax
  unsigned int v74; // ecx
  int v75; // eax
  double v76; // xmm0_8
  unsigned __int64 v77; // rax
  __int64 v78; // rcx
  _QWORD *v79; // rbx
  __int64 v80; // r12
  _QWORD *v81; // r15
  __int64 v82; // rsi
  __int64 v83; // rsi
  unsigned __int64 v84; // rax
  __int64 v85; // rsi
  __int64 v86; // rdi
  __int64 *v87; // rbx
  __m256i *v89; // rax
  int v90; // eax
  __int64 v91; // rcx
  char v92; // bl
  __int64 v93; // rsi
  __int64 v94; // rcx
  __int64 v95; // r14
  __m256i *v96; // rax
  __int64 v97; // rax
  unsigned __int64 v98; // r13
  _QWORD *v99; // rdx
  __int64 v100; // rax
  __int64 v101; // rcx
  char v102; // r13
  bool v103; // r12
  __int128 *v104; // rax
  __int64 v105; // rcx
  __int64 v106; // rdx
  _QWORD *v107; // rsi
  char v108; // r14
  double v109; // xmm0_8
  _QWORD *v110; // rdx
  __int32 v111; // eax
  char v112; // r14
  __int64 v113; // rax
  __int64 v114; // rcx
  __int64 v115; // rdx
  _QWORD *v116; // rax
  _QWORD *v117; // rax
  _QWORD *v118; // rdx
  char v119; // r12
  __int64 v120; // r14
  __int64 v121; // rbx
  char v122; // al
  __int64 v123; // rax
  __int64 v124; // rax
  __int64 v125; // rcx
  __int64 v126; // rdx
  _QWORD *v127; // rsi
  __int64 (__fastcall *v128)(); // rax
  _QWORD *v129; // rdx
  __int64 v130; // rax
  __int64 v131; // rcx
  __int64 v132; // rdx
  _QWORD *v133; // rsi
  __int64 v134; // rcx
  __int64 v135; // rdx
  _QWORD *v136; // rsi
  __int64 v137; // rax
  __int64 v138; // rcx
  __int64 v139; // r14
  __int64 v140; // r13
  __int64 v141; // rax
  __int64 v142; // r12
  __int64 v143; // rdx
  __int64 v144; // rdx
  unsigned __int64 v145; // rdx
  __int64 v146; // rax
  __int64 v147; // rbx
  __int64 v148; // r14
  __int64 v149; // r14
  _QWORD *v150; // rdx
  __int32 v151; // eax
  __int64 *v152; // r8
  __int64 v153; // rax
  char v154; // r15
  size_t v155; // r13
  __int64 v156; // r14
  _QWORD *v157; // rdx
  __int64 v158; // rax
  __int64 v159; // rax
  char *v160; // rcx
  _QWORD *v161; // rsi
  __int64 v162; // rcx
  _QWORD *v163; // rsi
  _QWORD *v164; // rdx
  double v165; // xmm0_8
  __int64 v166; // rax
  _QWORD *v167; // rax
  __int64 v168[4]; // [rsp+18h] [rbp-6E8h] BYREF
  __int128 v169; // [rsp+38h] [rbp-6C8h]
  __int128 v170; // [rsp+48h] [rbp-6B8h]
  __int64 v171; // [rsp+58h] [rbp-6A8h]
  _QWORD v172[4]; // [rsp+60h] [rbp-6A0h] BYREF
  __int128 v173; // [rsp+80h] [rbp-680h]
  __int128 v174; // [rsp+90h] [rbp-670h]
  __int64 v175; // [rsp+A0h] [rbp-660h]
  _QWORD v176[5]; // [rsp+A8h] [rbp-658h] BYREF
  __int128 v177; // [rsp+D0h] [rbp-630h] BYREF
  __int128 v178; // [rsp+E0h] [rbp-620h]
  __int128 v179; // [rsp+F0h] [rbp-610h]
  __int128 v180; // [rsp+100h] [rbp-600h]
  __int64 v181; // [rsp+110h] [rbp-5F0h]
  _QWORD v182[2]; // [rsp+120h] [rbp-5E0h] BYREF
  __int128 v183; // [rsp+130h] [rbp-5D0h]
  __int128 v184; // [rsp+140h] [rbp-5C0h]
  size_t v185; // [rsp+150h] [rbp-5B0h]
  __int128 v186; // [rsp+158h] [rbp-5A8h]
  __int128 v187; // [rsp+168h] [rbp-598h]
  __int64 v188; // [rsp+178h] [rbp-588h]
  __int128 v189; // [rsp+180h] [rbp-580h]
  __int128 v190; // [rsp+190h] [rbp-570h]
  __int64 v191; // [rsp+1A0h] [rbp-560h]
  _BYTE v192[31]; // [rsp+1A8h] [rbp-558h]
  __int64 v193; // [rsp+1C8h] [rbp-538h] BYREF
  __m256i *v194; // [rsp+1D0h] [rbp-530h]
  __int128 v195; // [rsp+1D8h] [rbp-528h]
  _QWORD v196[13]; // [rsp+1E8h] [rbp-518h] BYREF
  __int64 v197; // [rsp+250h] [rbp-4B0h]
  __int64 v198; // [rsp+258h] [rbp-4A8h]
  __int64 v199; // [rsp+260h] [rbp-4A0h]
  __int64 v200; // [rsp+268h] [rbp-498h]
  __int64 v201; // [rsp+270h] [rbp-490h]
  __int64 v202; // [rsp+278h] [rbp-488h]
  __int64 v203; // [rsp+280h] [rbp-480h]
  __int64 v204; // [rsp+288h] [rbp-478h]
  __int64 v205; // [rsp+290h] [rbp-470h]
  __int64 v206; // [rsp+298h] [rbp-468h]
  __int64 v207; // [rsp+2A0h] [rbp-460h]
  __int64 v208; // [rsp+2A8h] [rbp-458h]
  __int64 v209; // [rsp+2B0h] [rbp-450h]
  __int64 v210; // [rsp+2B8h] [rbp-448h]
  __int64 v211; // [rsp+2C0h] [rbp-440h]
  char *v212; // [rsp+2C8h] [rbp-438h] BYREF
  __int64 v213; // [rsp+2D0h] [rbp-430h]
  __int64 v214; // [rsp+2D8h] [rbp-428h]
  __int64 v215; // [rsp+2E0h] [rbp-420h]
  __int128 v216; // [rsp+2E8h] [rbp-418h]
  __int128 v217; // [rsp+2F8h] [rbp-408h] BYREF
  size_t v218; // [rsp+308h] [rbp-3F8h]
  __int64 v219; // [rsp+310h] [rbp-3F0h] BYREF
  __int128 v220; // [rsp+318h] [rbp-3E8h]
  __m256i v221; // [rsp+328h] [rbp-3D8h] BYREF
  __m256i v222; // [rsp+348h] [rbp-3B8h] BYREF
  __int128 v223; // [rsp+368h] [rbp-398h]
  _BYTE __s2[136]; // [rsp+390h] [rbp-370h] BYREF
  _QWORD v225[38]; // [rsp+418h] [rbp-2E8h] BYREF
  __m256i *v226; // [rsp+548h] [rbp-1B8h] BYREF
  __int128 v227; // [rsp+550h] [rbp-1B0h]
  __int64 v228; // [rsp+560h] [rbp-1A0h]
  __int128 v229; // [rsp+568h] [rbp-198h]
  __int128 v230; // [rsp+578h] [rbp-188h]
  __int64 v231; // [rsp+588h] [rbp-178h]
  __int64 v232; // [rsp+590h] [rbp-170h]
  __int64 v233; // [rsp+598h] [rbp-168h]
  __int64 v234; // [rsp+5A0h] [rbp-160h]
  __int128 v235; // [rsp+5A8h] [rbp-158h] BYREF
  __int64 v236; // [rsp+5B8h] [rbp-148h]
  unsigned __int64 v237; // [rsp+5C0h] [rbp-140h] BYREF
  void *v238; // [rsp+5C8h] [rbp-138h]
  size_t v239; // [rsp+5D0h] [rbp-130h]
  __int64 v240; // [rsp+5D8h] [rbp-128h] BYREF
  __int128 v241; // [rsp+5E0h] [rbp-120h]
  __int64 v242; // [rsp+5F0h] [rbp-110h] BYREF
  __int128 v243; // [rsp+5F8h] [rbp-108h]
  unsigned int v244; // [rsp+60Ch] [rbp-F4h]
  __int64 v245; // [rsp+610h] [rbp-F0h]
  char *v246; // [rsp+618h] [rbp-E8h] BYREF
  __int128 v247; // [rsp+620h] [rbp-E0h]
  __int64 v248; // [rsp+630h] [rbp-D0h] BYREF
  __int64 v249; // [rsp+638h] [rbp-C8h]
  __int64 v250; // [rsp+640h] [rbp-C0h]
  __m256i v251; // [rsp+648h] [rbp-B8h] BYREF
  __int64 v252; // [rsp+668h] [rbp-98h] BYREF
  __int128 v253; // [rsp+670h] [rbp-90h]
  __m256i v254; // [rsp+680h] [rbp-80h] BYREF
  __int64 v255; // [rsp+6A0h] [rbp-60h]
  __int64 v256; // [rsp+6A8h] [rbp-58h]
  _QWORD *v257; // [rsp+6B0h] [rbp-50h]
  void *__s1; // [rsp+6B8h] [rbp-48h]
  bool v259; // [rsp+6C7h] [rbp-39h] BYREF
  __int64 *v260; // [rsp+6C8h] [rbp-38h]
  __int64 v261; // [rsp+6D0h] [rbp-30h]

  v260 = a3;
  v9 = (_QWORD *)a1;
  v250 = a2[2];
  v10 = *a2;
  v249 = a2[1];
  v248 = v10;
  codexmate_lib::core::antigravity::storage::Store$LT$V$GT$::lock::hb25f99cee74d6f40(__s2, &v248);
  v11 = *(_QWORD *)__s2;
  v12 = *(_DWORD *)&__s2[8];
  if ( *(_QWORD *)__s2 != 0x8000000000000000LL )
  {
    *(_DWORD *)(a1 + 28) = *(_DWORD *)&__s2[20];
    *(_QWORD *)(a1 + 20) = *(_QWORD *)&__s2[12];
    *(_QWORD *)(a1 + 8) = v11;
    *(_DWORD *)(a1 + 16) = v12;
    *(_QWORD *)a1 = 2;
    if ( v248 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v249, v248, 1);
    v17 = 1;
    v15 = 1;
    v16 = 1;
    goto LABEL_112;
  }
  __s1 = a5;
  v244 = *(_DWORD *)&__s2[8];
  LODWORD(v261) = 1;
  codexmate_lib::core::antigravity::storage::Store$LT$V$GT$::load::hff948b88bee434e5(__s2);
  v226 = *(__m256i **)&__s2[8];
  v227 = *(_OWORD *)&__s2[16];
  if ( *(_QWORD *)__s2 == 0x8000000000000000LL )
  {
    *(_QWORD *)(a1 + 24) = *((_QWORD *)&v227 + 1);
    v13 = v226;
    *(_QWORD *)(a1 + 16) = v227;
    *(_QWORD *)(a1 + 8) = v13;
    *(_QWORD *)a1 = 2;
    v14 = 1;
    LOBYTE(v13) = 1;
    LODWORD(v261) = (_DWORD)v13;
    v15 = 1;
    v16 = 1;
    goto LABEL_109;
  }
  qmemcpy(v196, &__s2[32], sizeof(v196));
  v18 = v225;
  v194 = v226;
  v195 = v227;
  v193 = *(_QWORD *)__s2;
  v19 = v196[2];
  v20 = *v260;
  v21 = *v260 ^ 0x8000000000000000LL;
  if ( v196[2] != 0x8000000000000000LL )
  {
    v22 = 6;
    if ( v20 < 0 )
      v22 = *v260 ^ 0x8000000000000000LL;
    switch ( v22 )
    {
      case 0xAuLL:
      case 0xDuLL:
      case 0xEuLL:
        goto LABEL_11;
      case 0xBuLL:
        v18 = v260;
        if ( *((_BYTE *)v260 + 8) == 1 )
          goto LABEL_51;
        goto LABEL_11;
      case 0xCuLL:
        v18 = v260;
        if ( *((_BYTE *)v260 + 32) == 1 )
          goto LABEL_51;
        goto LABEL_11;
      default:
LABEL_51:
        v222.i64[0] = (__int64)&unk_1019BA16D;
        v222.i64[1] = 17;
        v226 = &v222;
        *(_QWORD *)&v227 = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
        alloc::fmt::format::format_inner::h3c16c74008a310d4(__s2, &anon_0764e059d250ad56a6f8d73067961683_138, &v226);
        *(_QWORD *)(a1 + 24) = *(_QWORD *)&__s2[16];
        v56 = *(_QWORD *)__s2;
        *(_QWORD *)(a1 + 16) = *(_QWORD *)&__s2[8];
        *(_QWORD *)(a1 + 8) = v56;
        *(_QWORD *)a1 = 2;
        v14 = 1;
        LOBYTE(v56) = 1;
        LODWORD(v261) = v56;
        v15 = 1;
        v16 = 1;
        break;
    }
    goto LABEL_108;
  }
LABEL_11:
  v252 = 0;
  v253 = 8u;
  v23 = 6;
  if ( v20 < 0 )
    v23 = v21;
  v24 = v23 - 2;
  switch ( v24 )
  {
    case 0LL:
      v255 = v20;
      LOBYTE(v19) = 1;
      LODWORD(v261) = v19;
      codexmate_lib::platform::antigravity::Installation::discover::hc794a3ff055e4b31((__int64 *)__s2, (__int64)v18);
      v206 = *(_QWORD *)&__s2[8];
      v207 = *(_QWORD *)&__s2[16];
      v208 = *(_QWORD *)&__s2[24];
      if ( *(_QWORD *)__s2 == 0x8000000000000001LL )
      {
        *(_QWORD *)(a1 + 24) = v208;
        v25 = v206;
        v26 = v207;
        goto LABEL_96;
      }
      v188 = *(_QWORD *)&__s2[64];
      v187 = *(_OWORD *)&__s2[48];
      v186 = *(_OWORD *)&__s2[32];
      if ( *(_QWORD *)__s2 == 0x8000000000000000LL )
        goto LABEL_66;
      v171 = v188;
      v170 = v187;
      v169 = v186;
      v168[0] = *(_QWORD *)__s2;
      v168[1] = v206;
      v168[2] = v207;
      v168[3] = v208;
      v73 = HIBYTE(v196[11]) << 16;
      v74 = v73 | *(unsigned __int16 *)((char *)&v196[11] + 5);
      LOBYTE(v73) = 1;
      LODWORD(v261) = v73;
      codexmate_lib::core::antigravity::enhancements::Controller::open_client::h5ade9960f8ffbdc5(
        __s2,
        (__int64)__s1,
        v168,
        v74,
        *(double *)a6.i64);
      goto LABEL_84;
    case 4LL:
      v255 = v20;
      v31 = (_BYTE *)v260[1];
      v32 = v260[2];
      v261 = v260[3];
      v33 = v260[5];
      __s1 = (void *)v260[4];
      v34 = core::str::_$LT$impl$u20$str$GT$::trim_matches::h3996101ebdae7ad7(__s1, v33);
      v36 = v35;
      if ( v35 > 0x100
        || (v37 = (const void *)v34,
            *(_QWORD *)__s2 = v34,
            *(_QWORD *)&__s2[8] = v35 + v34,
            (unsigned __int8)core::iter::traits::iterator::Iterator::try_fold::h5a18756d2fbb6c68(__s2)) )
      {
        v222.i64[0] = (__int64)"ALIAS_INVALIDVAULT_CLEANUPNOT_SIGNED_INCLIENT_REOPENEXTERNAL_LOGIN_CHANGEDantigravity: could not reopen unchanged clientcodexmate_lib::core::antigravityinternal error: entered unreachable code: local actions handled before constructing network clientcodexmate_lib::core::antigravity::refreshSTORE_WRITEWORKER";
        v222.i64[1] = 13;
        v226 = &v222;
        *(_QWORD *)&v227 = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
        alloc::fmt::format::format_inner::h3c16c74008a310d4(__s2, &anon_0764e059d250ad56a6f8d73067961683_138, &v226);
        v38 = v31;
        goto LABEL_25;
      }
      alloc::raw_vec::RawVecInner$LT$A$GT$::try_allocate_in::h5569264e3c664332(__s2, v36, 0, 1, 1);
      v256 = *(_QWORD *)&__s2[8];
      if ( *(_DWORD *)__s2 == 1 )
        alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v256, *(_QWORD *)&__s2[16]);
      v245 = *(_QWORD *)&__s2[16];
      memcpy(*(void **)&__s2[16], v37, v36);
      v38 = v31;
      codexmate_lib::core::antigravity::account_mut::hcc03d32a0623f340(__s2, (__int64)v194, v195, v31, v32);
      v68 = *(_QWORD **)&__s2[8];
      v69 = 0x8000000000000000LL;
      if ( *(_QWORD *)__s2 != 0x8000000000000000LL )
      {
        v94 = *(_QWORD *)&__s2[16];
        *(_QWORD *)(a1 + 8) = *(_QWORD *)__s2;
        *(_QWORD *)(a1 + 16) = v68;
        *(_QWORD *)(a1 + 24) = v94;
        *(_QWORD *)a1 = 2;
        LODWORD(v39) = v256;
        v40 = v255;
        v41 = v261;
        if ( v256 )
        {
          v95 = v261;
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v245, v256, 1);
          v41 = v95;
        }
        goto LABEL_26;
      }
      v70 = *(_QWORD *)(*(_QWORD *)&__s2[8] + 296LL);
      if ( v70 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*(_QWORD *)(*(_QWORD *)&__s2[8] + 304LL), v70, 1);
      v68[37] = v256;
      v68[38] = v245;
      v68[39] = v36;
      codexmate_lib::core::antigravity::storage::Store$LT$V$GT$::save::h4a9ed4e3c5cea84b(__s2, &v248, &v193, v69);
      v71 = 0;
      if ( *(_QWORD *)__s2 != 0x8000000000000000LL )
      {
LABEL_25:
        *(_QWORD *)(a1 + 24) = *(_QWORD *)&__s2[16];
        v39 = *(_QWORD *)__s2;
        *(_QWORD *)(a1 + 16) = *(_QWORD *)&__s2[8];
        *(_QWORD *)(a1 + 8) = v39;
        *(_QWORD *)a1 = 2;
        v40 = v255;
        v41 = v261;
LABEL_26:
        if ( v41 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s1, v41, 1);
        LOBYTE(v39) = 1;
        LODWORD(__s1) = v39;
        if ( v40 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v38, v40, 1);
        v15 = 0;
        LOBYTE(v39) = 1;
        LODWORD(v261) = v39;
        goto LABEL_98;
      }
      v72 = v255;
      if ( v261 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s1, v261, 1);
      if ( v72 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v38, v72, 1);
      LOBYTE(v71) = 1;
      LODWORD(v261) = v71;
      v46 = 1;
      v53 = *((_QWORD *)&v253 + 1);
      if ( *((_QWORD *)&v253 + 1) >= 2u )
        goto LABEL_261;
      goto LABEL_87;
    case 5LL:
      v47 = v260[1];
      v48 = (_BYTE *)v260[2];
      codexmate_lib::core::antigravity::account_mut::hcc03d32a0623f340(&v226, (__int64)v194, v195, v48, v260[3]);
      LODWORD(v49) = (_DWORD)v226;
      v50 = v227;
      if ( v226 == (__m256i *)0x8000000000000000LL )
      {
        _$LT$codexmate_lib..core..antigravity..models..Account$u20$as$u20$core..clone..Clone$GT$::clone::h5ff431dd3f9e92f5(
          __s2,
          v227);
        alloc::vec::Vec$LT$T$C$A$GT$::retain::h942e1950a7665de4(&v193, v260 + 1);
        codexmate_lib::core::antigravity::remember_ignored_fingerprint::hc4c31fec47e539f2(&v193, v225[27], v225[28]);
        codexmate_lib::core::antigravity::remember_ignored_fingerprint::hc4c31fec47e539f2(&v193, v225[30], v225[31]);
        codexmate_lib::core::antigravity::storage::Store$LT$V$GT$::save::h4a9ed4e3c5cea84b(&v226, &v248, &v193, v51);
        if ( v226 == (__m256i *)0x8000000000000000LL )
        {
          if ( !(unsigned __int8)codexmate_lib::core::antigravity::storage::Store$LT$V$GT$::cleanup::hd9e88800fc0bd7a4(
                                   &v248,
                                   v225[24],
                                   v225[25]) )
          {
            v212 = "VAULT_CLEANUPNOT_SIGNED_INCLIENT_REOPENEXTERNAL_LOGIN_CHANGEDantigravity: could not reopen unchanged clientcodexmate_lib::core::antigravityinternal error: entered unreachable code: local actions handled before constructing network clientcodexmate_lib::core::antigravity::refreshSTORE_WRITEWORKER";
            v213 = 13;
            v222.i64[0] = (__int64)&v212;
            v222.i64[1] = (__int64)_$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
            alloc::fmt::format::format_inner::h3c16c74008a310d4(
              &v226,
              &anon_0764e059d250ad56a6f8d73067961683_138,
              &v222);
            alloc::vec::Vec$LT$T$C$A$GT$::push_mut::hadd01ef8229a1928(&v252, &v226);
          }
          v52 = core::ptr::drop_in_place$LT$codexmate_lib..core..antigravity..models..Account$GT$::heb367b34e54c484e(__s2);
          v255 = v20;
          if ( v47 )
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v48, v47, 1);
          LOBYTE(v52) = 1;
          LODWORD(v261) = v52;
          v46 = 1;
          v53 = *((_QWORD *)&v253 + 1);
          if ( *((_QWORD *)&v253 + 1) < 2u )
            goto LABEL_87;
          goto LABEL_261;
        }
        *(_QWORD *)(a1 + 24) = *((_QWORD *)&v227 + 1);
        v89 = v226;
        *(_QWORD *)(a1 + 16) = v227;
        *(_QWORD *)(a1 + 8) = v89;
        *(_QWORD *)a1 = 2;
        v49 = core::ptr::drop_in_place$LT$codexmate_lib..core..antigravity..models..Account$GT$::heb367b34e54c484e(__s2);
      }
      else
      {
        v64 = *((_QWORD *)&v227 + 1);
        *(_QWORD *)(a1 + 8) = v226;
        *(_QWORD *)(a1 + 16) = v50;
        *(_QWORD *)(a1 + 24) = v64;
        *(_QWORD *)a1 = 2;
      }
      LOBYTE(v49) = 1;
      LODWORD(__s1) = v49;
      if ( v47 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v48, v47, 1);
      v16 = 0;
      LOBYTE(v49) = 1;
      LODWORD(v261) = v49;
      v15 = 1;
      goto LABEL_99;
    case 6LL:
      v255 = v20;
      LOBYTE(v196[12]) = *((_BYTE *)v260 + 8);
      v54 = LOBYTE(v196[12]);
      LOBYTE(v54) = 1;
      LODWORD(v261) = v54;
      codexmate_lib::core::antigravity::storage::Store$LT$V$GT$::save::h4a9ed4e3c5cea84b(__s2, &v248, &v193, v21);
      goto LABEL_84;
    case 7LL:
      v255 = v20;
      BYTE4(v196[11]) = *((_BYTE *)v260 + 8);
      v55 = BYTE4(v196[11]);
      LOBYTE(v55) = 1;
      LODWORD(v261) = v55;
      codexmate_lib::core::antigravity::storage::Store$LT$V$GT$::save::h4a9ed4e3c5cea84b(__s2, &v248, &v193, v21);
      goto LABEL_84;
    case 8LL:
      v28 = *((_BYTE *)v260 + 8);
      v29 = *((_BYTE *)v260 + 9);
      v30 = *((_BYTE *)v260 + 10);
      if ( (v28 & 1) != 0 && !BYTE5(v196[11]) )
      {
        if ( v196[2] == 0x8000000000000000LL )
          goto LABEL_56;
LABEL_55:
        v222.i64[0] = (__int64)&unk_1019BA16D;
        v222.i64[1] = 17;
        v226 = &v222;
        v57 = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
        *(_QWORD *)&v227 = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
        LOBYTE(v57) = 1;
        LODWORD(v261) = (_DWORD)v57;
        alloc::fmt::format::format_inner::h3c16c74008a310d4(__s2, &anon_0764e059d250ad56a6f8d73067961683_138, &v226);
        goto LABEL_95;
      }
      if ( v196[2] != 0x8000000000000000LL && (v29 & 1) != 0 && !BYTE6(v196[11]) )
        goto LABEL_55;
LABEL_56:
      v255 = v20;
      BYTE5(v196[11]) = v28;
      LOBYTE(v245) = v29;
      BYTE6(v196[11]) = v29;
      LOBYTE(v256) = v30;
      HIBYTE(v196[11]) = v30;
      LOBYTE(v19) = 1;
      LODWORD(v261) = v19;
      codexmate_lib::core::antigravity::storage::Store$LT$V$GT$::save::h4a9ed4e3c5cea84b(
        __s2,
        &v248,
        &v193,
        0x8000000000000000LL);
      if ( *(_QWORD *)__s2 == 0x8000000000000000LL )
      {
        v60 = v28;
        v61 = v28 | ((unsigned __int8)v245 << 8);
        v46 = 1;
        LOBYTE(v60) = 1;
        LODWORD(v261) = v60;
        codexmate_lib::core::antigravity::enhancements::Controller::configure::h3c9cb1cc007cb903(
          (__int64)__s1,
          (unsigned int)v61 | ((unsigned __int8)v256 << 16),
          v58,
          v61,
          v59);
LABEL_86:
        v53 = *((_QWORD *)&v253 + 1);
        if ( *((_QWORD *)&v253 + 1) < 2u )
        {
LABEL_87:
          alloc::vec::Vec$LT$T$C$A$GT$::dedup_by::hb42d989131c75417(&v252);
          *(_OWORD *)&__s2[80] = v253;
          *(_QWORD *)&__s2[72] = v252;
          *v9 = 0;
          qmemcpy(v9 + 1, __s2, 0x60u);
          v9[13] = 0x8000000000000000LL;
          v9[16] = 0x8000000000000000LL;
          v9[19] = 0x8000000000000000LL;
          v76 = core::ptr::drop_in_place$LT$codexmate_lib..core..antigravity..models..Registry$GT$::h00f228f2c7262a4b(&v193);
          close_NOCANCEL(v244, v76);
          if ( v248 )
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v249, v248, 1);
          if ( !v46 )
            return v9;
          v77 = 6;
          if ( v255 < 0 )
            v77 = v255 ^ 0x8000000000000000LL;
          if ( v77 <= 0xC )
          {
            v78 = 4288;
            if ( _bittest64(&v78, v77) )
              return v9;
          }
          goto LABEL_119;
        }
LABEL_261:
        if ( v53 >= 0x15 )
          core::slice::sort::stable::driftsort_main::h5af4c5863c061b64(v253, v53, __s2);
        else
          core::slice::sort::shared::smallsort::insertion_sort_shift_left::hb0c316930a914efe(v253, v53, 1, __s2);
        goto LABEL_87;
      }
LABEL_95:
      *(_QWORD *)(a1 + 24) = *(_QWORD *)&__s2[16];
      v25 = *(_QWORD *)__s2;
      v26 = *(_QWORD *)&__s2[8];
LABEL_96:
      *(_QWORD *)(a1 + 16) = v26;
      *(_QWORD *)(a1 + 8) = v25;
      *(_QWORD *)a1 = 2;
      LOBYTE(v25) = 1;
      LODWORD(__s1) = v25;
      LOBYTE(v25) = 1;
      LODWORD(v261) = v25;
LABEL_97:
      v15 = 1;
LABEL_98:
      v16 = 1;
LABEL_99:
      v79 = v9;
      v80 = *((_QWORD *)&v253 + 1);
      if ( *((_QWORD *)&v253 + 1) )
      {
        v81 = (_QWORD *)(v253 + 8);
        do
        {
          v82 = *(v81 - 1);
          if ( v82 )
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*v81, v82, 1);
          v81 += 3;
          --v80;
        }
        while ( v80 );
      }
      if ( v252 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v253, 24 * v252, 8);
      v9 = v79;
LABEL_107:
      v14 = (char)__s1;
LABEL_108:
      *(double *)a6.i64 = core::ptr::drop_in_place$LT$codexmate_lib..core..antigravity..models..Registry$GT$::h00f228f2c7262a4b(&v193);
LABEL_109:
      close_NOCANCEL(v244, *(double *)a6.i64);
      if ( v248 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v249, v248, 1);
      v17 = v261;
      if ( !v14 )
        return v9;
LABEL_112:
      v83 = *v260;
      v84 = 6;
      if ( *v260 < 0 )
        v84 = *v260 ^ 0x8000000000000000LL;
      if ( v84 != 6 )
      {
        if ( v84 == 7 )
        {
          if ( !v16 )
            return v9;
          goto LABEL_121;
        }
        if ( v84 == 12 )
        {
          if ( !v17 )
            return v9;
LABEL_121:
          v85 = v260[1];
          if ( v85 )
          {
            v86 = v260[2];
LABEL_128:
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v86, v85, 1);
            return v9;
          }
          return v9;
        }
LABEL_119:
        core::ptr::drop_in_place$LT$codexmate_lib..core..antigravity..Action$GT$::hce939d2e1fc9b7de(v260);
        return v9;
      }
      if ( v15 )
      {
        v87 = v260;
        if ( v83 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v260[1], v83, 1);
        v85 = v87[3];
        if ( v85 )
        {
          v86 = v260[4];
          goto LABEL_128;
        }
      }
      return v9;
    case 9LL:
      v42 = (int)v260;
      if ( !*((_BYTE *)v260 + 8) )
      {
        v255 = v20;
        LOBYTE(v42) = 1;
        LODWORD(v261) = v42;
        codexmate_lib::core::antigravity::enhancements::mode::_$LT$impl$u20$codexmate_lib..core..antigravity..enhancements..Controller$GT$::disable_mode::h83f95e758a6fcd96(
          (__int64)__s2,
          (__int64)__s1,
          v24,
          v21,
          0x8000000000000000LL);
LABEL_84:
        v75 = 0;
        if ( *(_QWORD *)__s2 == 0x8000000000000000LL )
        {
          v46 = 1;
          LOBYTE(v75) = 1;
          LODWORD(v261) = v75;
          goto LABEL_86;
        }
        goto LABEL_95;
      }
      LOBYTE(v42) = 1;
      LODWORD(v261) = v42;
      codexmate_lib::platform::antigravity::Installation::discover::hc794a3ff055e4b31((__int64 *)__s2, (__int64)v18);
      v209 = *(_QWORD *)&__s2[8];
      v210 = *(_QWORD *)&__s2[16];
      v211 = *(_QWORD *)&__s2[24];
      if ( *(_QWORD *)__s2 == 0x8000000000000001LL )
      {
        *(_QWORD *)(a1 + 24) = v211;
        v25 = v209;
        v26 = v210;
        goto LABEL_96;
      }
      v191 = *(_QWORD *)&__s2[64];
      v190 = *(_OWORD *)&__s2[48];
      v189 = *(_OWORD *)&__s2[32];
      if ( *(_QWORD *)__s2 == 0x8000000000000000LL )
      {
LABEL_66:
        v222.i64[0] = (__int64)"CLIENT_NOT_INSTALLEDPARTIAL_DATAinternally tagged enum ActionActionImportSyncCurrentAutoR"
                               "efreshRecoverKeepCurrenthttps://daily-cloudcode-pa.googleapis.com/v1internalhttps://cloud"
                               "code-pa.googleapis.com/v1internal";
        v222.i64[1] = 20;
        v226 = &v222;
        v65 = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
        *(_QWORD *)&v227 = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
        LOBYTE(v65) = 1;
        LODWORD(v261) = (_DWORD)v65;
        alloc::fmt::format::format_inner::h3c16c74008a310d4(__s2, &anon_0764e059d250ad56a6f8d73067961683_138, &v226);
        goto LABEL_95;
      }
      v175 = v191;
      v174 = v190;
      v173 = v189;
      v172[0] = *(_QWORD *)__s2;
      v172[1] = v209;
      v172[2] = v210;
      v172[3] = v211;
      v90 = HIBYTE(v196[11]) << 16;
      v91 = v90 | (unsigned int)*(unsigned __int16 *)((char *)&v196[11] + 5);
      LOBYTE(v90) = 1;
      LODWORD(v261) = v90;
      codexmate_lib::core::antigravity::enhancements::mode::_$LT$impl$u20$codexmate_lib..core..antigravity..enhancements..Controller$GT$::enable_mode::h63fc3a294e248a76(
        (__int64)__s2,
        (__int64)__s1,
        v172,
        v91,
        v43,
        *(double *)a6.i64);
      v226 = *(__m256i **)&__s2[8];
      v227 = *(_OWORD *)&__s2[16];
      if ( *(_DWORD *)__s2 == 1 )
      {
        *(_QWORD *)(a1 + 24) = *((_QWORD *)&v227 + 1);
        v25 = (__int64)v226;
        v26 = v227;
        goto LABEL_96;
      }
      *(_QWORD *)(a1 + 144) = *((_QWORD *)&v227 + 1);
      v96 = v226;
      *(_QWORD *)(a1 + 136) = v227;
      *(_QWORD *)(a1 + 128) = v96;
      *(_QWORD *)(a1 + 96) = *((_QWORD *)&v253 + 1);
      v97 = v252;
      *(_QWORD *)(a1 + 88) = v253;
      *(_QWORD *)(a1 + 80) = v97;
      *(_QWORD *)a1 = 0;
      *(_QWORD *)(a1 + 104) = 0x8000000000000000LL;
      *(_QWORD *)(a1 + 152) = 0x8000000000000000LL;
      LODWORD(__s1) = 1;
      LODWORD(v261) = 1;
      v15 = 1;
      v16 = 1;
      goto LABEL_107;
    case 10LL:
      v44 = v260[1];
      v45 = (void *)v260[2];
      codexmate_lib::core::antigravity::enhancements::mode::_$LT$impl$u20$codexmate_lib..core..antigravity..enhancements..Controller$GT$::resolve_restart::hdbd02c11792aadd8(
        (__int64)__s2,
        (__int64)__s1,
        v45,
        v260[3],
        *((unsigned __int8 *)v260 + 32),
        (HIBYTE(v196[11]) << 16) | *(unsigned __int16 *)((char *)&v196[11] + 5));
      if ( *(_QWORD *)__s2 == 0x8000000000000000LL )
      {
        v255 = v20;
        v46 = 1;
        if ( v44 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v45, v44, 1);
        LODWORD(v261) = 0;
        goto LABEL_86;
      }
      *(_QWORD *)(a1 + 24) = *(_QWORD *)&__s2[16];
      v63 = *(_QWORD *)__s2;
      *(_QWORD *)(a1 + 16) = *(_QWORD *)&__s2[8];
      *(_QWORD *)(a1 + 8) = v63;
      *(_QWORD *)a1 = 2;
      LOBYTE(v63) = 1;
      LODWORD(__s1) = v63;
      if ( v44 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v45, v44, 1);
      LODWORD(v261) = 0;
      goto LABEL_97;
    default:
      codexmate_lib::platform::antigravity::Installation::discover::hc794a3ff055e4b31((__int64 *)__s2, (__int64)v18);
      v203 = *(_QWORD *)&__s2[8];
      v204 = *(_QWORD *)&__s2[16];
      v205 = *(_QWORD *)&__s2[24];
      if ( *(_QWORD *)__s2 == 0x8000000000000001LL )
      {
        *(_QWORD *)(a1 + 24) = v205;
        v27 = v203;
        *(_QWORD *)(a1 + 16) = v204;
        *(_QWORD *)(a1 + 8) = v27;
        *(_QWORD *)a1 = 2;
        goto LABEL_139;
      }
      v185 = *(_QWORD *)&__s2[64];
      v184 = *(_OWORD *)&__s2[48];
      v183 = *(_OWORD *)&__s2[32];
      if ( *(_QWORD *)__s2 == 0x8000000000000000LL )
      {
        v222.i64[0] = (__int64)"CLIENT_NOT_INSTALLEDPARTIAL_DATAinternally tagged enum ActionActionImportSyncCurrentAutoR"
                               "efreshRecoverKeepCurrenthttps://daily-cloudcode-pa.googleapis.com/v1internalhttps://cloud"
                               "code-pa.googleapis.com/v1internal";
        v222.i64[1] = 20;
        v226 = &v222;
        *(_QWORD *)&v227 = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
        alloc::fmt::format::format_inner::h3c16c74008a310d4(__s2, &anon_0764e059d250ad56a6f8d73067961683_138, &v226);
        *(_QWORD *)(a1 + 24) = *(_QWORD *)&__s2[16];
        v62 = *(_QWORD *)__s2;
        *(_QWORD *)(a1 + 16) = *(_QWORD *)&__s2[8];
        *(_QWORD *)(a1 + 8) = v62;
        *(_QWORD *)a1 = 2;
        goto LABEL_139;
      }
      v218 = v185;
      v217 = v184;
      v216 = v183;
      v213 = v203;
      v214 = v204;
      v215 = v205;
      v212 = *(char **)__s2;
      codexmate_lib::platform::antigravity::Installation::require_supported::hc6638de07d5930a3(__s2, (__int64)&v212);
      if ( *(_QWORD *)__s2 != 0x8000000000000000LL )
      {
        *(_QWORD *)(a1 + 24) = *(_QWORD *)&__s2[16];
        v67 = *(_OWORD *)__s2;
        goto LABEL_138;
      }
      _$LT$codexmate_lib..platform..antigravity..Installation$u20$as$u20$core..clone..Clone$GT$::clone::h0b2b8f49d55eeb45(
        &v222,
        &v212);
      codexmate_lib::platform::antigravity::NativeStore::new::h33a5d58f02e6b738(__s2, &v222);
      v66 = *(_DWORD *)__s2;
      v254.i128[0] = *(_OWORD *)&__s2[8];
      v254.i64[2] = *(_QWORD *)&__s2[24];
      if ( *(_QWORD *)__s2 == 0x8000000000000000LL )
      {
        *(_QWORD *)(a1 + 24) = v254.i64[2];
        v67 = v254.i128[0];
LABEL_138:
        *(_OWORD *)(a1 + 8) = v67;
        *(_QWORD *)a1 = 2;
        core::ptr::drop_in_place$LT$codexmate_lib..platform..antigravity..Installation$GT$::he0936bcf2bcb6941(&v212);
LABEL_139:
        v92 = 1;
        if ( v20 == 0x8000000000000005LL )
        {
LABEL_140:
          v93 = v260[1];
          if ( v93 )
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v260[2], v93, 1);
LABEL_284:
          LODWORD(__s1) = 0;
          LODWORD(v261) = 0;
          v15 = 0;
          v16 = 0;
          if ( v92 )
            goto LABEL_99;
          goto LABEL_107;
        }
        goto LABEL_283;
      }
      v234 = *(_QWORD *)&__s2[88];
      v233 = *(_QWORD *)&__s2[80];
      v232 = *(_QWORD *)&__s2[72];
      v231 = *(_QWORD *)&__s2[64];
      v230 = *(_OWORD *)&__s2[48];
      v229 = *(_OWORD *)&__s2[32];
      v227 = v254.i128[0];
      v228 = v254.i64[2];
      v226 = *(__m256i **)__s2;
      v98 = 6;
      if ( v20 < 0 )
        v98 = v20 ^ 0x8000000000000000LL;
      v257 = (_QWORD *)a1;
      v255 = v20;
      if ( v98 == 14 )
      {
        LOBYTE(v66) = 1;
        LODWORD(v261) = v66;
        LOBYTE(v66) = 1;
        LODWORD(v256) = v66;
        codexmate_lib::core::antigravity::switch::keep_current::hddaca1700ec9f1ff(__s2, &v248, &v193, &v226);
        v197 = *(_QWORD *)&__s2[8];
        v198 = *(_QWORD *)&__s2[16];
        v199 = *(_QWORD *)&__s2[24];
        if ( *(_DWORD *)__s2 == 1 )
        {
          v99 = v257;
          v257[3] = v199;
          v100 = v197;
          v101 = v198;
          goto LABEL_153;
        }
        core::ptr::drop_in_place$LT$alloc..vec..Vec$LT$alloc..string..String$GT$$GT$::he77766eb4cbe680e(
          &v252,
          *(double *)a6.i64);
        v113 = v199;
        *((_QWORD *)&v253 + 1) = v199;
        v114 = v197;
        v115 = v198;
LABEL_161:
        *(_QWORD *)&v253 = v115;
        v252 = v114;
        *(_QWORD *)&__s2[88] = v113;
        *(_QWORD *)&__s2[80] = v115;
        *(_QWORD *)&__s2[72] = v114;
        v116 = v257;
        *v257 = 0;
        qmemcpy(v116 + 1, __s2, 0x60u);
        v116[13] = 0x8000000000000000LL;
        v116[16] = 0x8000000000000000LL;
        v116[19] = 0x8000000000000000LL;
        v102 = 1;
        v92 = 0;
        v103 = 1;
        goto LABEL_277;
      }
      if ( v98 == 13 )
      {
        LOBYTE(v66) = 1;
        LODWORD(v261) = v66;
        LOBYTE(v66) = 1;
        LODWORD(v256) = v66;
        codexmate_lib::core::antigravity::switch::recover::hfc01b204eebc89d2(__s2, &v248, &v193, &v226);
        v200 = *(_QWORD *)&__s2[8];
        v201 = *(_QWORD *)&__s2[16];
        v202 = *(_QWORD *)&__s2[24];
        if ( *(_DWORD *)__s2 == 1 )
        {
          v99 = v257;
          v257[3] = v202;
          v100 = v200;
          v101 = v201;
LABEL_153:
          v99[2] = v101;
          v99[1] = v100;
          *v99 = 2;
          v102 = 1;
          v103 = 1;
          v92 = 1;
LABEL_277:
          core::ptr::drop_in_place$LT$codexmate_lib..platform..antigravity..NativeStore$GT$::hc1cfcb649a2eee0f(&v226);
          core::ptr::drop_in_place$LT$codexmate_lib..platform..antigravity..Installation$GT$::he0936bcf2bcb6941(&v212);
          if ( !v102 )
          {
            v9 = v257;
            goto LABEL_284;
          }
          if ( v255 == 0x8000000000000005LL )
          {
            v9 = v257;
            if ( !v103 )
              goto LABEL_284;
            goto LABEL_140;
          }
          v9 = v257;
LABEL_283:
          core::ptr::drop_in_place$LT$codexmate_lib..core..antigravity..Action$GT$::hce939d2e1fc9b7de(v260);
          goto LABEL_284;
        }
        core::ptr::drop_in_place$LT$alloc..vec..Vec$LT$alloc..string..String$GT$$GT$::he77766eb4cbe680e(
          &v252,
          *(double *)a6.i64);
        v113 = v202;
        *((_QWORD *)&v253 + 1) = v202;
        v114 = v200;
        v115 = v201;
        goto LABEL_161;
      }
      v104 = &v217;
      v182[0] = a4;
      v182[1] = &v217;
      LOBYTE(v104) = 1;
      if ( v98 < 2 )
      {
        LODWORD(v261) = (_DWORD)v104;
        LOBYTE(v104) = 1;
        LODWORD(v256) = (_DWORD)v104;
        codexmate_lib::platform::antigravity::NativeStore::current::h6abbfc5ec8d2291b((__int64)__s2);
        if ( __s2[0] == 7 )
        {
          *(_QWORD *)&v192[23] = *(_QWORD *)&__s2[24];
          v105 = *(_QWORD *)&__s2[8];
          v106 = *(_QWORD *)&__s2[16];
          *(_QWORD *)&v192[15] = *(_QWORD *)&__s2[16];
          *(_QWORD *)&v192[7] = *(_QWORD *)&__s2[8];
          v107 = v257;
          v257[3] = *(_QWORD *)&__s2[24];
          v107[2] = v106;
          v107[1] = v105;
          *v107 = 2;
          v108 = 1;
LABEL_239:
          v102 = 1;
          v103 = 1;
          v92 = v108;
          goto LABEL_277;
        }
        *(_QWORD *)&v192[23] = *(_QWORD *)&__s2[24];
        *(_OWORD *)&v192[8] = *(_OWORD *)&__s2[9];
        *(_QWORD *)v192 = *(_QWORD *)&__s2[1];
        if ( __s2[0] == 6 )
        {
          if ( v255 == 0x8000000000000001LL )
          {
            *(_OWORD *)&__s2[80] = v253;
            *(_QWORD *)&__s2[72] = v252;
            v117 = v257;
            *v257 = 0;
            qmemcpy(v117 + 1, __s2, 0x60u);
            v117[13] = 0x8000000000000000LL;
            v117[16] = 0x8000000000000000LL;
            v117[19] = 0x8000000000000000LL;
            v108 = 0;
          }
          else
          {
            v254.i64[0] = (__int64)"NOT_SIGNED_INCLIENT_REOPENEXTERNAL_LOGIN_CHANGEDantigravity: could not reopen unchanged clientcodexmate_lib::core::antigravityinternal error: entered unreachable code: local actions handled before constructing network clientcodexmate_lib::core::antigravity::refreshSTORE_WRITEWORKER";
            v254.i64[1] = 13;
            v222.i64[0] = (__int64)&v254;
            v128 = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
            v222.i64[1] = (__int64)_$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
            LOBYTE(v128) = 1;
            LODWORD(v261) = (_DWORD)v128;
            LOBYTE(v128) = 1;
            LODWORD(v256) = (_DWORD)v128;
            alloc::fmt::format::format_inner::h3c16c74008a310d4(__s2, &anon_0764e059d250ad56a6f8d73067961683_138, &v222);
            v129 = v257;
            v257[3] = *(_QWORD *)&__s2[16];
            v130 = *(_QWORD *)__s2;
            v129[2] = *(_QWORD *)&__s2[8];
            v129[1] = v130;
            *v129 = 2;
            v108 = 1;
          }
          goto LABEL_239;
        }
        v222.i64[3] = *(_QWORD *)&v192[23];
        *(__int128 *)((char *)v222.i128 + 9) = *(_OWORD *)&v192[8];
        *(__int64 *)((char *)v222.i64 + 1) = *(_QWORD *)v192;
        v222.i8[0] = __s2[0];
        if ( v255 == 0x8000000000000001LL )
        {
          v120 = (__int64)v194;
          v121 = 432 * v195;
          while ( v121 )
          {
            v122 = codexmate_lib::core::antigravity::matches_native::hdb0d4edb29640ca3(
                     v120,
                     (__int64)&v222,
                     *(double *)a6.i64,
                     a7);
            v120 += 432;
            v121 -= 432;
            if ( v122 )
              goto LABEL_205;
          }
          v147 = v196[0];
          v148 = v196[1];
          codexmate_lib::core::antigravity::credential::Credential::fingerprint::h0b088a564b089209(
            (__int64)__s2,
            (__int64)&v222,
            *(double *)a6.i64,
            a7);
          v254.i64[0] = v147;
          v254.i64[1] = v147 + 24 * v148;
          v149 = *(_QWORD *)&__s2[8];
          if ( (unsigned __int8)_$LT$core..slice..iter..Iter$LT$T$GT$$u20$as$u20$core..iter..traits..iterator..Iterator$GT$::any::h8aaf0b3e15fbff8b(
                                  &v254,
                                  *(_QWORD *)&__s2[8],
                                  *(_QWORD *)&__s2[16]) )
          {
            if ( *(_QWORD *)__s2 )
              _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v149, *(_QWORD *)__s2, 1);
LABEL_205:
            *(_OWORD *)&__s2[80] = v253;
            *(_QWORD *)&__s2[72] = v252;
            v150 = v257;
            *v257 = 0;
            qmemcpy(v150 + 1, __s2, 0x60u);
            v151 = 0;
            v150[13] = 0x8000000000000000LL;
            goto LABEL_237;
          }
          if ( *(_QWORD *)__s2 )
            *(double *)a6.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v149, *(_QWORD *)__s2, 1);
        }
        v254.i64[0] = (__int64)v182;
        v254.i64[1] = (__int64)&v222;
        v254.i64[2] = (__int64)&v212;
        codexmate_lib::core::antigravity::enroll_native::h4ae1a6c22c86dfd5(
          __s2,
          (__int64)&v248,
          &v193,
          (__int64)&v222,
          (__int64)&v254,
          a6,
          a7);
        v251.i128[0] = *(_OWORD *)&__s2[8];
        v251.i64[2] = *(_QWORD *)&__s2[24];
        if ( *(_DWORD *)__s2 == 1 )
        {
          v157 = v257;
          v257[3] = v251.i64[2];
          v151 = v251.i32[0];
          *(_OWORD *)(v157 + 1) = v251.i128[0];
          *v157 = 2;
          v108 = 1;
LABEL_238:
          LOBYTE(v151) = 1;
          LODWORD(v261) = v151;
          LOBYTE(v151) = 1;
          LODWORD(v256) = v151;
          core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(&v222);
          goto LABEL_239;
        }
        v150 = v257;
        v257[15] = v251.i64[2];
        *(_OWORD *)(v150 + 13) = v251.i128[0];
        v150[12] = *((_QWORD *)&v253 + 1);
        v158 = v252;
        v150[11] = v253;
        v150[10] = v158;
        *v150 = 0;
        v151 = 0;
LABEL_237:
        v150[16] = 0x8000000000000000LL;
        v150[19] = 0x8000000000000000LL;
        v108 = 0;
        goto LABEL_238;
      }
      LODWORD(v261) = (_DWORD)v104;
      LOBYTE(v104) = 1;
      LODWORD(v256) = (_DWORD)v104;
      v109 = codexmate_lib::core::antigravity::client::Google::new::h6c107b6dad21259c(
               (__int64)__s2,
               a4,
               *((void **)&v217 + 1),
               v218,
               *(double *)a6.i64,
               a7);
      v254.i128[0] = *(_OWORD *)&__s2[8];
      v254.i64[2] = *(_QWORD *)&__s2[24];
      v103 = *(_QWORD *)__s2 == 0x8000000000000000LL;
      if ( *(_QWORD *)__s2 == 0x8000000000000000LL )
      {
        v110 = v257;
        v257[3] = v254.i64[2];
        v111 = v254.i32[0];
        *(_OWORD *)(v110 + 1) = v254.i128[0];
        *v110 = 2;
        LOBYTE(v111) = 1;
        LODWORD(v261) = v111;
        v112 = 1;
LABEL_276:
        v92 = v112;
        v102 = v261;
        goto LABEL_277;
      }
      LOBYTE(v245) = 0;
      v223 = *(_OWORD *)&__s2[32];
      *(__int128 *)((char *)v222.i128 + 8) = v254.i128[0];
      v222.i64[3] = v254.i64[2];
      v222.i64[0] = *(_QWORD *)__s2;
      if ( v98 - 3 < 2 )
      {
        v109 = 0.0;
        v177 = 0;
        v178 = 0;
        v179 = 0;
        v180 = 0;
        v181 = 0;
        v240 = 0x8000000000000000LL;
        v259 = v255 == 0x8000000000000003LL;
        if ( v255 == 0x8000000000000003LL && v260[1] == 0x8000000000000000LL )
        {
          v254.i64[0] = (__int64)&v248;
          v254.i64[1] = (__int64)&v222;
          v254.i64[2] = (__int64)&v212;
          codexmate_lib::core::antigravity::sync_unimported_before_full_refresh::h520d9295bec3e7ba(
            __s2,
            (__int64)&v248,
            &v193,
            &v177,
            &v252,
            (unsigned __int64 *)&v240,
            (__m128i)0LL,
            a7,
            (__int64)&v226,
            v254.i64);
          v251.i128[0] = *(_OWORD *)&__s2[8];
          v251.i64[2] = *(_QWORD *)&__s2[24];
          if ( *(_DWORD *)__s2 == 1 )
          {
            v118 = v257;
            v257[3] = v251.i64[2];
            *(_OWORD *)(v118 + 1) = v251.i128[0];
            *v118 = 2;
            if ( 2 * v240 )
              v109 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v241, v240, 1);
            core::ptr::drop_in_place$LT$codexmate_lib..core..antigravity..Action$GT$::hce939d2e1fc9b7de(v260);
            v119 = 1;
LABEL_212:
            LODWORD(v124) = 0;
LABEL_275:
            LODWORD(v261) = v124;
            LODWORD(v256) = 0;
            v112 = v119;
            core::ptr::drop_in_place$LT$codexmate_lib..core..antigravity..client..Google$GT$::hbd0ea569826dbbce(
              &v222,
              v109);
            v103 = v245;
            goto LABEL_276;
          }
          v243 = *(__int128 *)((char *)v251.i128 + 8);
          v242 = v251.i64[0];
        }
        else
        {
          v242 = 0x8000000000000000LL;
        }
        codexmate_lib::core::antigravity::refresh_targets::hbb9d7cc3653038b1(__s2, (__int64)&v193, v260, 0.0, a7);
        v134 = *(_QWORD *)&__s2[16];
        v135 = *(_QWORD *)&__s2[24];
        if ( *(_DWORD *)__s2 == 1 )
        {
          v136 = v257;
          v257[1] = *(_QWORD *)&__s2[8];
          v136[2] = v134;
          v136[3] = v135;
          *v136 = 2;
          if ( 2 * v242 )
            v109 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v243, v242, 1);
          v119 = 1;
          if ( 2 * v240 )
            v109 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v241, v240, 1);
        }
        else
        {
          v176[0] = *(_QWORD *)&__s2[16];
          v176[1] = *(_QWORD *)&__s2[16];
          v176[2] = *(_QWORD *)&__s2[8];
          v176[3] = *(_QWORD *)&__s2[16] + 24LL * *(_QWORD *)&__s2[24];
          v176[4] = &v242;
          alloc::vec::in_place_collect::from_iter_in_place::h1eb9145306d01abe(&v237, v176);
          v246 = nullptr;
          LOBYTE(v247) = 0;
          *((_QWORD *)&v247 + 1) = &v193;
          *(_QWORD *)__s2 = &v248;
          *(_QWORD *)&__s2[8] = &v246;
          *(_QWORD *)&__s2[16] = &v222;
          *(_QWORD *)&__s2[24] = &v212;
          *(_QWORD *)&__s2[32] = &v259;
          codexmate_lib::core::antigravity::refresh::refresh_batch::h0e3a1ee008ad665d(&v254, v238, v239, v259, __s2);
          v137 = v254.i64[0];
          v138 = v254.i64[2];
          v139 = v254.i64[1] + 56 * v254.i64[2];
          v254.i64[0] = v254.i64[1];
          v254.i64[2] = v137;
          v254.i64[3] = v139;
          if ( v138 )
          {
            v140 = v254.i64[1] + 56;
            v261 = 0x8000000000000002LL;
            do
            {
              while ( 1 )
              {
                v141 = *(_QWORD *)(v140 - 56);
                if ( v141 == v261 )
                  goto LABEL_199;
                v142 = v140 - 56;
                v143 = *(_QWORD *)(v140 - 56 + 16);
                v219 = *(_QWORD *)(v140 - 56 + 8);
                *(_QWORD *)&v220 = v143;
                *((_QWORD *)&v220 + 1) = *(_QWORD *)(v140 - 56 + 24);
                v144 = *(_QWORD *)(v140 - 56 + 40);
                *(_QWORD *)&v235 = *(_QWORD *)(v140 - 56 + 32);
                *((_QWORD *)&v235 + 1) = v144;
                v236 = *(_QWORD *)(v140 - 56 + 48);
                if ( v141 == 0x8000000000000001LL )
                  break;
                *(_OWORD *)&__s2[16] = v220;
                *(_QWORD *)&__s2[8] = v219;
                *(_QWORD *)&__s2[48] = v236;
                *(_OWORD *)&__s2[32] = v235;
                *(_QWORD *)__s2 = v141;
                codexmate_lib::core::antigravity::RefreshStageOutcome::report::h9a068dfcfda7a16b(
                  (__int64 *)__s2,
                  &v177,
                  &v252,
                  (unsigned __int64 *)&v240);
                core::ptr::drop_in_place$LT$codexmate_lib..core..antigravity..RefreshStageOutcome$GT$::h38c19d21573b725c(__s2);
                v140 += 56;
                if ( v142 + 56 == v139 )
                  goto LABEL_198;
              }
              *(__int128 *)((char *)v221.i128 + 8) = v220;
              v221.i64[0] = v219;
              if ( v240 == 0x8000000000000000LL )
              {
                _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(&v251, &v221);
                v241 = *(__int128 *)((char *)v251.i128 + 8);
                v240 = v251.i64[0];
              }
              v109 = alloc::vec::Vec$LT$T$C$A$GT$::push_mut::hadd01ef8229a1928(&v252, &v219);
              v140 += 56;
            }
            while ( v142 + 56 != v139 );
LABEL_198:
            v140 = v139;
LABEL_199:
            v254.i64[1] = v140;
          }
          _$LT$alloc..vec..into_iter..IntoIter$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::ha0c3f6befbf615ad(&v254);
          alloc::slice::stable_sort::h1a2f00b26cab7b8d(v253, *((_QWORD *)&v253 + 1));
          alloc::vec::Vec$LT$T$C$A$GT$::dedup_by::hb42d989131c75417(&v252);
          *(__int128 *)((char *)v254.i128 + 8) = v253;
          v254.i64[0] = v252;
          if ( v259 )
          {
            *(_QWORD *)&__s2[64] = v181;
            v109 = *(double *)&v177;
            *(_OWORD *)&__s2[48] = v180;
            *(_OWORD *)&__s2[32] = v179;
            *(_OWORD *)&__s2[16] = v178;
            *(_OWORD *)__s2 = v177;
            v145 = v240;
            v251.i128[0] = v241;
            v146 = 1;
          }
          else
          {
            if ( 2 * v240 )
              v109 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v241, v240, 1);
            v146 = 0;
            v145 = 0x8000000000000000LL;
          }
          v152 = v257;
          v257[12] = v254.i64[2];
          *((_OWORD *)v152 + 5) = v254.i128[0];
          v152[13] = 0x8000000000000000LL;
          v152[16] = 0x8000000000000000LL;
          qmemcpy(v152 + 1, __s2, 0x48u);
          *((_OWORD *)v152 + 10) = v251.i128[0];
          *v152 = v146;
          v152[19] = v145;
          core::ptr::drop_in_place$LT$codexmate_lib..core..antigravity..refresh..RefreshRegistry$GT$::h445b6a45f03ac2b7(
            &v246,
            v109);
          core::ptr::drop_in_place$LT$alloc..vec..Vec$LT$alloc..string..String$GT$$GT$::he77766eb4cbe680e(&v237, v109);
          if ( 2 * v242 )
            v109 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v243, v242, 1);
          v119 = 0;
        }
        goto LABEL_212;
      }
      if ( v98 != 5 )
        core::panicking::panic_fmt::h3a793735daf6e4ec(
          "internal error: entered unreachable code: local actions handled before constructing network clientcodexmate_lib::core::antigravity::refreshSTORE_WRITEWORKER",
          197,
          &off_101E2B7B8);
      *((_QWORD *)&v243 + 1) = v260[3];
      v123 = v260[1];
      *(_QWORD *)&v243 = v260[2];
      v242 = v123;
      codexmate_lib::core::antigravity::refresh_credential::h539b261709189777(
        (__int64)__s2,
        (__int64)&v248,
        (__int64)&v193,
        (_BYTE *)v243,
        *((size_t *)&v243 + 1),
        (__int64)&v222,
        (__int64)&v212);
      if ( __s2[0] == 6 )
      {
        LODWORD(v124) = *(_DWORD *)&__s2[24];
        v125 = *(_QWORD *)&__s2[8];
        v126 = *(_QWORD *)&__s2[16];
        *(__int128 *)((char *)v254.i128 + 15) = *(_OWORD *)&__s2[16];
        *(__int64 *)((char *)v254.i64 + 7) = *(_QWORD *)&__s2[8];
        v127 = v257;
        v257[3] = *(_QWORD *)&__s2[24];
        v127[2] = v126;
        v127[1] = v125;
        *v127 = 2;
        v119 = 1;
LABEL_272:
        if ( v242 )
          v109 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v243, v242, 1);
        LOBYTE(v124) = 1;
        goto LABEL_275;
      }
      *(__int64 *)((char *)&v254.i64[2] + 7) = *(_QWORD *)&__s2[24];
      v254.i64[2] = *(_QWORD *)&__s2[17];
      *(__int128 *)((char *)v221.i128 + 1) = *(_OWORD *)&__s2[1];
      *(__int64 *)((char *)&v221.i64[2] + 1) = *(_QWORD *)&__s2[17];
      v221.i64[3] = *(__int64 *)((char *)&v254.i64[2] + 7);
      v221.i8[0] = __s2[0];
      codexmate_lib::platform::antigravity::NativeStore::current::h6abbfc5ec8d2291b((__int64)__s2);
      LOBYTE(v261) = __s2[0];
      if ( __s2[0] == 7 )
      {
        *(__int64 *)((char *)&v254.i64[2] + 7) = *(_QWORD *)&__s2[24];
        v131 = *(_QWORD *)&__s2[8];
        v132 = *(_QWORD *)&__s2[16];
        *(__int128 *)((char *)v254.i128 + 7) = *(_OWORD *)&__s2[8];
        v133 = v257;
        v257[3] = *(_QWORD *)&__s2[24];
        v133[2] = v132;
        v133[1] = v131;
        *v133 = 2;
        v119 = 1;
LABEL_271:
        v124 = core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(&v221);
        goto LABEL_272;
      }
      *(__int64 *)((char *)&v254.i64[2] + 7) = *(_QWORD *)&__s2[24];
      v254.i64[2] = *(_QWORD *)&__s2[17];
      *(__int128 *)((char *)v251.i128 + 1) = *(_OWORD *)&__s2[1];
      *(__int64 *)((char *)&v251.i64[2] + 1) = *(_QWORD *)&__s2[17];
      v251.i64[3] = *(__int64 *)((char *)&v254.i64[2] + 7);
      v251.i8[0] = v261;
      if ( (_BYTE)v261 == 6 )
      {
        v237 = 0x8000000000000000LL;
      }
      else
      {
        codexmate_lib::core::antigravity::execute::_$u7b$$u7b$closure$u7d$$u7d$::hd9ea5337dbd7075e(
          __s2,
          v194,
          v195,
          &v251,
          v109);
        v159 = *(_QWORD *)&__s2[8];
        v246 = *(char **)&__s2[16];
        *(_QWORD *)&v247 = *(_QWORD *)&__s2[24];
        if ( (__s2[0] & 1) != 0 )
        {
          v160 = v246;
          v161 = v257;
          v257[3] = v247;
          v161[2] = v160;
          v161[1] = v159;
          *v161 = 2;
          v119 = 1;
LABEL_270:
          core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(&v251);
          goto LABEL_271;
        }
        v239 = v247;
        v238 = v246;
        v237 = *(_QWORD *)&__s2[8];
        if ( *(_QWORD *)&__s2[8] != 0x8000000000000000LL
          && v239 == *((_QWORD *)&v243 + 1)
          && !memcmp(v238, (const void *)v243, v239) )
        {
          *(_OWORD *)&__s2[80] = v253;
          *(_QWORD *)&__s2[72] = v252;
          v164 = v257;
          *v257 = 0;
          qmemcpy(v164 + 1, __s2, 0x60u);
          v164[13] = 0x8000000000000000LL;
          v164[16] = 0x8000000000000000LL;
          v164[19] = 0x8000000000000000LL;
          v119 = 0;
          goto LABEL_267;
        }
      }
      codexmate_lib::platform::antigravity::NativeStore::close_for_switch::he996fa6c8709a635(
        (void **)__s2,
        (__int64)&v226,
        (__int64)&v221);
      v153 = *(_QWORD *)__s2;
      v154 = __s2[8];
      if ( *(_QWORD *)__s2 == 0x8000000000000000LL )
      {
        *(_QWORD *)__s2 = &v226;
        *(_QWORD *)&__s2[8] = &v237;
        *(_QWORD *)&__s2[16] = &v193;
        *(_QWORD *)&__s2[24] = &v222;
        *(_QWORD *)&__s2[32] = &v212;
        *(_QWORD *)&__s2[40] = &v248;
        *(_QWORD *)&__s2[48] = &v221;
        *(_QWORD *)&__s2[56] = &v242;
        codexmate_lib::core::antigravity::execute::_$u7b$$u7b$closure$u7d$$u7d$::h749570c4551e1bb5(&v254, __s2, v109);
        if ( v254.i32[0] != 1 )
        {
          v247 = v254.i128[1];
          v246 = (char *)v254.i64[1];
          v165 = _$LT$codexmate_lib..platform..antigravity..Installation$u20$as$u20$core..clone..Clone$GT$::clone::h0b2b8f49d55eeb45(
                   __s2,
                   &v212);
          codexmate_lib::core::antigravity::enhancements::Controller::open_client::h5ade9960f8ffbdc5(
            &v235,
            (__int64)__s1,
            (__int64 *)__s2,
            (HIBYTE(v196[11]) << 16) | *(unsigned __int16 *)((char *)&v196[11] + 5),
            v165);
          if ( !__OFSUB__(-(__int64)v235, 1) )
          {
            if ( (_QWORD)v235 )
              _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*((_QWORD *)&v235 + 1), v235, 1);
            v240 = (__int64)"CLIENT_REOPENEXTERNAL_LOGIN_CHANGEDantigravity: could not reopen unchanged clientcodexmate_lib::core::antigravityinternal error: entered unreachable code: local actions handled before constructing network clientcodexmate_lib::core::antigravity::refreshSTORE_WRITEWORKER";
            *(_QWORD *)&v241 = 13;
            *(_QWORD *)&v235 = &v240;
            *((_QWORD *)&v235 + 1) = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
            alloc::fmt::format::format_inner::h3c16c74008a310d4(__s2, &anon_0764e059d250ad56a6f8d73067961683_138, &v235);
            v165 = alloc::vec::Vec$LT$T$C$A$GT$::push_mut::hadd01ef8229a1928(&v246, __s2);
          }
          *(_QWORD *)__s2 = v247;
          *(_QWORD *)&__s2[16] = v246;
          *(_QWORD *)&__s2[8] = v247;
          *(_QWORD *)&__s2[24] = v247 + 24LL * *((_QWORD *)&v247 + 1);
          _$LT$alloc..vec..Vec$LT$T$C$A1$GT$$u20$as$u20$alloc..vec..spec_extend..SpecExtend$LT$T$C$alloc..vec..into_iter..IntoIter$LT$T$C$A2$GT$$GT$$GT$::spec_extend::hf4fda4315ded86f5(
            &v252,
            __s2,
            v165,
            a7);
          if ( 2 * v237 )
            v165 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v238, v237, 1);
          if ( (_BYTE)v261 != 6 )
            core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(&v251);
          v166 = core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(&v221);
          if ( v242 )
            v165 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v243, v242, 1);
          LOBYTE(v166) = 1;
          LODWORD(v261) = v166;
          LODWORD(v256) = 0;
          core::ptr::drop_in_place$LT$codexmate_lib..core..antigravity..client..Google$GT$::hbd0ea569826dbbce(
            &v222,
            v165);
          core::ptr::drop_in_place$LT$codexmate_lib..platform..antigravity..NativeStore$GT$::hc1cfcb649a2eee0f(&v226);
          core::ptr::drop_in_place$LT$codexmate_lib..platform..antigravity..Installation$GT$::he0936bcf2bcb6941(&v212);
          if ( v255 != 0x8000000000000005LL )
            core::ptr::drop_in_place$LT$codexmate_lib..core..antigravity..Action$GT$::hce939d2e1fc9b7de(v260);
          v46 = 0;
          LODWORD(v261) = 0;
          v9 = v257;
          v53 = *((_QWORD *)&v253 + 1);
          if ( *((_QWORD *)&v253 + 1) < 2u )
            goto LABEL_87;
          goto LABEL_261;
        }
        __s1 = (void *)v254.i64[2];
        v256 = v254.i64[1];
        v155 = v254.u64[3];
        if ( (v154 & 1) != 0 )
        {
          v246 = "EXTERNAL_LOGIN_CHANGEDantigravity: could not reopen unchanged clientcodexmate_lib::core::antigravityinternal error: entered unreachable code: local actions handled before constructing network clientcodexmate_lib::core::antigravity::refreshSTORE_WRITEWORKER";
          *(_QWORD *)&v247 = 22;
          *(_QWORD *)&v235 = &v246;
          *((_QWORD *)&v235 + 1) = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
          alloc::fmt::format::format_inner::h3c16c74008a310d4(__s2, &anon_0764e059d250ad56a6f8d73067961683_138, &v235);
          if ( v155 == *(_QWORD *)&__s2[16] )
          {
            v156 = *(_QWORD *)&__s2[8];
            if ( !memcmp(__s1, *(const void **)&__s2[8], v155) )
              goto LABEL_263;
          }
          if ( *(_QWORD *)__s2 )
            v109 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*(_QWORD *)&__s2[8], *(_QWORD *)__s2, 1);
          v246 = (char *)&unk_1019BA16D;
          *(_QWORD *)&v247 = 17;
          *(_QWORD *)&v235 = &v246;
          *((_QWORD *)&v235 + 1) = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
          alloc::fmt::format::format_inner::h3c16c74008a310d4(__s2, &anon_0764e059d250ad56a6f8d73067961683_138, &v235);
          if ( v155 == *(_QWORD *)&__s2[16]
            && (v156 = *(_QWORD *)&__s2[8], !memcmp(__s1, *(const void **)&__s2[8], v155)) )
          {
LABEL_263:
            if ( *(_QWORD *)__s2 )
              v109 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v156, *(_QWORD *)__s2, 1);
          }
          else
          {
            if ( *(_QWORD *)__s2 )
              v109 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*(_QWORD *)&__s2[8], *(_QWORD *)__s2, 1);
            codexmate_lib::core::antigravity::storage::Store$LT$V$GT$::load::hff948b88bee434e5(__s2);
            if ( (unsigned __int8)core::result::Result$LT$T$C$E$GT$::is_ok_and::hb162b610819af521(__s2, &v248, v109) )
            {
              codexmate_lib::platform::antigravity::Installation::open::hf96c68a1b6812462(__s2, (__int64)&v212);
              if ( !__OFSUB__(-*(_QWORD *)__s2, 1) )
              {
                if ( *(_QWORD *)__s2 )
                  v109 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*(_QWORD *)&__s2[8], *(_QWORD *)__s2, 1);
                if ( log::MAX_LOG_LEVEL_FILTER::hd46d17d60ca2fba8 >= 2u )
                {
                  *(_QWORD *)__s2 = "codexmate_lib::core::antigravityinternal error: entered unreachable code: local actions handled before constructing network clientcodexmate_lib::core::antigravity::refreshSTORE_WRITEWORKER";
                  *(_QWORD *)&__s2[8] = 32;
                  *(_QWORD *)&__s2[16] = "codexmate_lib::core::antigravityinternal error: entered unreachable code: local actions handled before constructing network clientcodexmate_lib::core::antigravity::refreshSTORE_WRITEWORKER";
                  *(_QWORD *)&__s2[24] = 32;
                  *(_QWORD *)&__s2[32] = &off_101E2B7A0;
                  log::__private_api::log::h08121fa4d24c5ad0(
                    "antigravity: could not reopen unchanged clientcodexmate_lib::core::antigravityinternal error: entered unreachable code: local actions handled before constructing network clientcodexmate_lib::core::antigravity::refreshSTORE_WRITEWORKER",
                    93,
                    2,
                    __s2);
                }
              }
            }
          }
        }
        v167 = v257;
        v257[1] = v256;
        v167[2] = __s1;
        v167[3] = v155;
        *v167 = 2;
      }
      else
      {
        v162 = *(_QWORD *)&__s2[9];
        v163 = v257;
        v257[3] = *(_QWORD *)&__s2[16];
        *(_QWORD *)((char *)v163 + 17) = v162;
        v163[1] = v153;
        *((_BYTE *)v163 + 16) = v154;
        *v163 = 2;
      }
      v119 = 1;
LABEL_267:
      if ( 2 * v237 )
        v109 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v238, v237, 1);
      if ( (_BYTE)v261 == 6 )
        goto LABEL_271;
      goto LABEL_270;
  }
}
