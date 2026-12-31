// ea=0x100b22290 size=7756
// codexmate_lib::core::sessions::health::inspect_session_index_health::h4288f323de64cfbe
volatile signed __int64 **__fastcall codexmate_lib::core::sessions::health::inspect_session_index_health::h4288f323de64cfbe(
        volatile signed __int64 **a1,
        unsigned __int64 a2,
        __m128i si128,
        __m128i a4)
{
  volatile signed __int64 **v4; // rbx
  volatile signed __int64 *v5; // rax
  volatile signed __int64 *v6; // rax
  volatile signed __int64 *v8; // r15
  const __m128i *v9; // rbx
  const __m128i *v11; // r12
  int v12; // r13d
  const __m128i *v13; // r14
  __int64 v14; // rsi
  __int64 v15; // rsi
  volatile signed __int64 *v16; // rcx
  const __m128i *v17; // rcx
  volatile signed __int64 *v18; // rcx
  const __m128i *v19; // rcx
  const __m128i *v21; // r13
  const __m128i *v22; // rbx
  __int64 v24; // r15
  __int64 v25; // rdx
  int v26; // r14d
  __int64 v27; // r15
  char v28; // r12
  volatile signed __int64 *v30; // r15
  const __m128i *v31; // rbx
  const __m128i *v33; // r12
  int v34; // r13d
  const __m128i *v35; // r14
  __int64 v36; // rsi
  __int64 v37; // rsi
  __int64 v38; // rax
  __int64 v39; // r13
  __int64 v40; // rsi
  __int64 v41; // rcx
  __int64 v42; // r8
  unsigned __int64 v43; // r9
  __int64 v44; // r12
  volatile signed __int64 *v45; // r14
  __int64 v46; // rax
  __int64 v47; // rcx
  unsigned __int64 v48; // r13
  volatile signed __int64 *v49; // rdi
  volatile signed __int64 *v50; // r15
  const __m128i *v51; // rcx
  const __m128i *v52; // rsi
  unsigned __int64 v53; // r13
  __m128i v54; // xmm2
  __int64 v56; // rbx
  int v57; // eax
  __int64 v58; // rbx
  __int64 v59; // rcx
  volatile signed __int64 *v60; // rcx
  bool v61; // r15
  void *v63; // rax
  volatile signed __int64 *v64; // r14
  __int64 v65; // rax
  unsigned __int64 v66; // r14
  _QWORD *v67; // r12
  __int64 v68; // rsi
  unsigned __int64 v69; // r14
  __int64 v70; // r12
  __int64 v71; // rsi
  __int64 v72; // rax
  const __m128i *v73; // r13
  signed __int64 v74; // rt0
  char v75; // bl
  __int64 v76; // rax
  __int64 v77; // rdx
  bool v78; // zf
  __int64 v79; // r13
  __int64 v80; // r15
  __int64 v81; // rsi
  signed __int64 v82; // rt0
  __int64 v83; // rsi
  __int64 v84; // rax
  __int64 v85; // r14
  __int64 v86; // r12
  __int64 v87; // r15
  __int64 v88; // rsi
  __int64 v89; // r14
  unsigned __int64 v90; // r12
  __int64 v91; // r12
  __int64 v92; // rbx
  __int64 v93; // r14
  __int64 v94; // r14
  __int64 v95; // r12
  __int64 v96; // r15
  __int64 v97; // rsi
  volatile signed __int64 *v98; // r14
  unsigned __int64 v99; // rax
  volatile signed __int64 *v101; // rdx
  __int64 v102; // rsi
  unsigned __int64 v103; // rax
  __m128i v104; // xmm2
  __int64 v106; // r9
  __int64 v107; // rax
  __int64 v108; // r14
  __int64 v109; // r12
  __int64 v110; // rdx
  volatile signed __int64 *v111; // rbx
  volatile signed __int64 **v112; // rax
  double v113; // xmm0_8
  __int64 v114; // rcx
  unsigned __int64 v115; // r11
  volatile signed __int64 **v116; // rdi
  int v117; // ecx
  __m128i v118; // xmm0
  unsigned __int64 v119; // r8
  __int64 v120; // r13
  int v121; // esi
  __int64 v122; // r10
  unsigned __int64 v123; // rbx
  __int64 v124; // rbx
  __int64 *v125; // rsi
  __int64 v126; // rax
  __int64 v127; // rcx
  const __m128i *v128; // rcx
  __int64 v129; // r13
  const __m128i *v130; // r15
  const __m128i *v132; // rbx
  int v134; // r12d
  const __m128i *v135; // r14
  __int64 v136; // rsi
  __int64 v137; // rsi
  __int64 v138; // r14
  __int64 v139; // rbx
  __int64 v140; // r15
  const __m128i *v142; // r12
  int v143; // r13d
  __int64 v144; // rax
  __int64 v145; // rsi
  __int64 v146; // r14
  __int64 v147; // r14
  volatile signed __int64 *v148; // r14
  __int64 v149; // rbx
  __int64 v150; // r15
  const __m128i *v152; // r12
  int v153; // r13d
  __int64 v154; // rax
  __int64 v155; // rsi
  unsigned __int64 v156; // rax
  __int64 v157; // r14
  __int64 v158; // r14
  bool v160; // bl
  __int64 v161; // rax
  __int64 v162[132]; // [rsp+8h] [rbp-1388h] BYREF
  _QWORD v163[13]; // [rsp+428h] [rbp-F68h] BYREF
  volatile signed __int64 *v164; // [rsp+490h] [rbp-F00h]
  __int64 v165; // [rsp+498h] [rbp-EF8h]
  __int64 v166; // [rsp+4A0h] [rbp-EF0h]
  const __m128i *v167; // [rsp+4A8h] [rbp-EE8h]
  const __m128i *v168; // [rsp+4B0h] [rbp-EE0h]
  char *v169; // [rsp+4B8h] [rbp-ED8h]
  __int16 v170; // [rsp+4C0h] [rbp-ED0h]
  __int64 v171; // [rsp+4C8h] [rbp-EC8h]
  __int64 v172; // [rsp+850h] [rbp-B40h]
  __int64 v173; // [rsp+C78h] [rbp-718h]
  char v174; // [rsp+C80h] [rbp-710h]
  volatile signed __int64 *__dst[132]; // [rsp+C88h] [rbp-708h] BYREF
  volatile signed __int64 *v176; // [rsp+10A8h] [rbp-2E8h] BYREF
  __int64 v177; // [rsp+10B0h] [rbp-2E0h]
  unsigned __int64 v178; // [rsp+10B8h] [rbp-2D8h]
  volatile signed __int64 *v179; // [rsp+10C0h] [rbp-2D0h] BYREF
  const __m128i *v180; // [rsp+10C8h] [rbp-2C8h]
  const __m128i *v181; // [rsp+10D0h] [rbp-2C0h]
  volatile signed __int64 *v182; // [rsp+10D8h] [rbp-2B8h]
  _QWORD v183[2]; // [rsp+10E0h] [rbp-2B0h] BYREF
  const __m128i *v184[3]; // [rsp+10F0h] [rbp-2A0h] BYREF
  __int64 v185; // [rsp+1108h] [rbp-288h]
  __int64 v186; // [rsp+1110h] [rbp-280h]
  __int64 v187; // [rsp+1118h] [rbp-278h]
  __int64 v188; // [rsp+1120h] [rbp-270h]
  __int64 v189; // [rsp+1128h] [rbp-268h]
  __m128i v190; // [rsp+1130h] [rbp-260h] BYREF
  __m128i v191; // [rsp+1140h] [rbp-250h] BYREF
  const __m128i *v192; // [rsp+1150h] [rbp-240h] BYREF
  volatile signed __int64 *v193; // [rsp+1158h] [rbp-238h]
  volatile signed __int64 *v194; // [rsp+1160h] [rbp-230h]
  volatile signed __int64 *v195; // [rsp+1168h] [rbp-228h]
  volatile signed __int64 *v196; // [rsp+1170h] [rbp-220h]
  volatile signed __int64 *v197; // [rsp+1178h] [rbp-218h]
  const __m128i *v198; // [rsp+1180h] [rbp-210h] BYREF
  _QWORD v199[12]; // [rsp+1188h] [rbp-208h] BYREF
  volatile signed __int64 *v200; // [rsp+11E8h] [rbp-1A8h]
  __int64 v201; // [rsp+11F0h] [rbp-1A0h]
  __int64 v202; // [rsp+11F8h] [rbp-198h]
  const __m128i *v203; // [rsp+1200h] [rbp-190h]
  const __m128i *v204; // [rsp+1208h] [rbp-188h]
  __int64 v205; // [rsp+1210h] [rbp-180h]
  char *v206; // [rsp+1218h] [rbp-178h]
  const __m128i *v207; // [rsp+1220h] [rbp-170h]
  const __m128i *v208; // [rsp+1228h] [rbp-168h] BYREF
  const __m128i *v209; // [rsp+1230h] [rbp-160h]
  volatile signed __int64 *v210; // [rsp+1238h] [rbp-158h]
  volatile signed __int64 *v211; // [rsp+1240h] [rbp-150h]
  volatile signed __int64 *v212; // [rsp+1248h] [rbp-148h]
  volatile signed __int64 *v213; // [rsp+1250h] [rbp-140h]
  volatile signed __int64 *v214; // [rsp+1258h] [rbp-138h]
  volatile signed __int64 *v215; // [rsp+1260h] [rbp-130h]
  __int64 v216; // [rsp+1290h] [rbp-100h]
  __int64 v217; // [rsp+12C0h] [rbp-D0h]
  volatile signed __int64 *v218; // [rsp+12C8h] [rbp-C8h]
  const __m128i *v219; // [rsp+12D0h] [rbp-C0h] BYREF
  const __m128i *v220; // [rsp+12D8h] [rbp-B8h]
  volatile signed __int64 *v221; // [rsp+12E0h] [rbp-B0h]
  volatile signed __int64 *v222; // [rsp+12E8h] [rbp-A8h]
  volatile signed __int64 *v223; // [rsp+12F0h] [rbp-A0h]
  volatile signed __int64 *v224; // [rsp+12F8h] [rbp-98h]
  volatile signed __int64 *v225; // [rsp+1300h] [rbp-90h]
  volatile signed __int64 *v226; // [rsp+1308h] [rbp-88h]
  const __m128i *v227; // [rsp+1310h] [rbp-80h]
  __int64 v228; // [rsp+1318h] [rbp-78h]
  unsigned __int64 v229; // [rsp+1320h] [rbp-70h]
  const __m128i *v230; // [rsp+1328h] [rbp-68h]
  __int8 *v231; // [rsp+1330h] [rbp-60h]
  __int64 v232; // [rsp+1338h] [rbp-58h]
  unsigned __int64 v233; // [rsp+1340h] [rbp-50h]
  __int64 v234; // [rsp+1348h] [rbp-48h]
  __int64 v235; // [rsp+1350h] [rbp-40h]
  __int64 v236; // [rsp+1358h] [rbp-38h]
  volatile signed __int64 **v237; // [rsp+1360h] [rbp-30h]

  v162[108] = 0;
  v4 = a1;
  codexmate_lib::core::codex_app_server::list_threads::h63945d12f4e5f46f(v163);
  v5 = (volatile signed __int64 *)v163[0];
  v219 = (const __m128i *)v163[1];
  v220 = (const __m128i *)v163[2];
  v221 = (volatile signed __int64 *)v163[3];
  if ( v163[0] != 11 )
  {
    __dst[10] = (volatile signed __int64 *)v163[11];
    __dst[9] = (volatile signed __int64 *)v163[10];
    __dst[8] = (volatile signed __int64 *)v163[9];
    __dst[7] = (volatile signed __int64 *)v163[8];
    __dst[6] = (volatile signed __int64 *)v163[7];
    __dst[5] = (volatile signed __int64 *)v163[6];
    __dst[4] = (volatile signed __int64 *)v163[5];
    __dst[3] = (volatile signed __int64 *)v163[4];
    __dst[0] = (volatile signed __int64 *)v219;
    __dst[1] = (volatile signed __int64 *)v220;
    __dst[2] = v221;
    v213 = (volatile signed __int64 *)v163[6];
    v212 = (volatile signed __int64 *)v163[5];
    v211 = (volatile signed __int64 *)v163[4];
    v210 = v221;
    v209 = v220;
    v208 = v219;
    a1[11] = (volatile signed __int64 *)v163[11];
    a1[10] = __dst[9];
    a1[9] = __dst[8];
    v16 = __dst[6];
    a1[8] = __dst[7];
    a1[7] = v16;
    a1[6] = v213;
    a1[5] = v212;
    a1[4] = v211;
    a1[3] = v210;
    v17 = v208;
    a1[2] = (volatile signed __int64 *)v209;
    a1[1] = (volatile signed __int64 *)v17;
    *a1 = v5;
    return v4;
  }
  v198 = v219;
  v199[0] = v220;
  v199[1] = v221;
  codexmate_lib::core::sessions::loaded_codex_threads_from_app_server::h9a937ecd2217aca8(
    (__int64)v162,
    (__int64 *)&v198,
    *(double *)si128.i64);
  __dst[5] = (volatile signed __int64 *)v162[5];
  __dst[4] = (volatile signed __int64 *)v162[4];
  __dst[3] = (volatile signed __int64 *)v162[3];
  __dst[2] = (volatile signed __int64 *)v162[2];
  __dst[1] = (volatile signed __int64 *)v162[1];
  __dst[0] = (volatile signed __int64 *)v162[0];
  v208 = (const __m128i *)v162[0];
  v209 = (const __m128i *)v162[1];
  v210 = (volatile signed __int64 *)v162[2];
  v211 = (volatile signed __int64 *)v162[3];
  v212 = (volatile signed __int64 *)v162[4];
  v213 = (volatile signed __int64 *)v162[5];
  v187 = v162[5];
  v186 = v162[4];
  v185 = v162[3];
  v184[2] = (const __m128i *)v162[2];
  v184[1] = (const __m128i *)v162[1];
  v184[0] = (const __m128i *)v162[0];
  codexmate_lib::core::sessions::history::HistoryInventory::load::he07d192b21fa0610(__dst, a2);
  v6 = __dst[0];
  v208 = (const __m128i *)__dst[1];
  v209 = (const __m128i *)__dst[2];
  v210 = __dst[3];
  v211 = __dst[4];
  v212 = __dst[5];
  v213 = __dst[6];
  if ( __dst[0] != (volatile signed __int64 *)11 )
  {
    a1[11] = __dst[11];
    a1[10] = __dst[10];
    a1[9] = __dst[9];
    v18 = __dst[7];
    a1[8] = __dst[8];
    a1[7] = v18;
    a1[6] = v213;
    a1[5] = v212;
    a1[4] = v211;
    a1[3] = v210;
    v19 = v208;
    a1[2] = (volatile signed __int64 *)v209;
    a1[1] = (volatile signed __int64 *)v19;
    *a1 = v6;
LABEL_199:
    _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::heb85eb232891af65(
      v184,
      *(double *)si128.i64);
    return v4;
  }
  v219 = v208;
  v220 = v209;
  v221 = v210;
  v222 = v211;
  v223 = v212;
  v224 = v213;
  codexmate_lib::core::sessions::history::HistoryInventory::health::h62f7d349bbd1c9ce(v163, &v219, a2);
  qmemcpy(v162, &v163[1], 0x60u);
  v237 = a1;
  if ( !v163[0] )
  {
    qmemcpy(a1, v162, 0x60u);
    HIDWORD(_RAX) = HIDWORD(v220);
    if ( v220 )
    {
      v236 = (__int64)v220;
      v30 = v222;
      if ( v222 )
      {
        v31 = v219;
        si128 = _mm_load_si128(v219);
        _R13D = ~_mm_movemask_epi8(si128);
        v33 = v219 + 1;
        do
        {
          if ( !(_WORD)_R13D )
          {
            do
            {
              si128 = _mm_load_si128(v33);
              v34 = _mm_movemask_epi8(si128);
              v31 -= 48;
              ++v33;
            }
            while ( v34 == 0xFFFF );
            _R13D = ~v34;
          }
          __asm { tzcnt   eax, r13d }
          v35 = &v31[-3 * _RAX];
          v36 = v35[-3].i64[0];
          if ( v36 )
            *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v35[-3].i64[1], v36, 1);
          v37 = v35[-2].i64[1];
          if ( v37 )
            *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v35[-1].i64[0], v37, 1);
          _RAX = _R13D & (unsigned int)(_R13D - 1);
          _R13D &= _R13D - 1;
          v30 = (volatile signed __int64 *)((char *)v30 - 1);
        }
        while ( v30 );
      }
      v4 = v237;
      if ( 49 * v236 != -65 )
        *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(&v219[-3 * v236 - 3], 49 * v236 + 65, 16);
    }
    goto LABEL_199;
  }
  v233 = a2;
  v204 = v168;
  v203 = v167;
  v202 = v166;
  v201 = v165;
  v200 = v164;
  qmemcpy(v199, v162, sizeof(v199));
  v227 = (const __m128i *)v163[0];
  v198 = (const __m128i *)v163[0];
  HIDWORD(_RAX) = HIDWORD(v220);
  if ( v220 )
  {
    v236 = (__int64)v220;
    v8 = v222;
    if ( v222 )
    {
      v9 = v219;
      si128 = _mm_load_si128(v219);
      _R13D = ~_mm_movemask_epi8(si128);
      v11 = v219 + 1;
      do
      {
        if ( !(_WORD)_R13D )
        {
          do
          {
            si128 = _mm_load_si128(v11);
            v12 = _mm_movemask_epi8(si128);
            v9 -= 48;
            ++v11;
          }
          while ( v12 == 0xFFFF );
          _R13D = ~v12;
        }
        __asm { tzcnt   eax, r13d }
        v13 = &v9[-3 * _RAX];
        v14 = v13[-3].i64[0];
        if ( v14 )
          *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v13[-3].i64[1], v14, 1);
        v15 = v13[-2].i64[1];
        if ( v15 )
          *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v13[-1].i64[0], v15, 1);
        _RAX = _R13D & (unsigned int)(_R13D - 1);
        _R13D &= _R13D - 1;
        v8 = (volatile signed __int64 *)((char *)v8 - 1);
      }
      while ( v8 );
    }
    if ( 49 * v236 != -65 )
      *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(&v219[-3 * v236 - 3], 49 * v236 + 65, 16);
  }
  v205 = 0x7FFFFFFFFFFFFFF1LL;
  HIDWORD(_RAX) = HIDWORD(v185);
  v232 = v185;
  if ( !v185 )
  {
    v24 = 0;
LABEL_39:
    codexmate_lib::core::sessions::health::load_complete_health_thread_rows::hf0538ec66bf48cf5(v163, v233, v184);
    v38 = v163[0];
    __dst[0] = (volatile signed __int64 *)v163[1];
    __dst[1] = (volatile signed __int64 *)v163[2];
    __dst[2] = (volatile signed __int64 *)v163[3];
    __dst[3] = (volatile signed __int64 *)v163[4];
    __dst[4] = (volatile signed __int64 *)v163[5];
    __dst[5] = (volatile signed __int64 *)v163[6];
    v4 = v237;
    v39 = v232;
    if ( v163[0] != 11 )
    {
      v237[11] = (volatile signed __int64 *)v163[11];
      v4[10] = (volatile signed __int64 *)v163[10];
      v4[9] = (volatile signed __int64 *)v163[9];
      v59 = v163[7];
      v4[8] = (volatile signed __int64 *)v163[8];
      v4[7] = (volatile signed __int64 *)v59;
      v4[6] = __dst[5];
      v4[5] = __dst[4];
      v4[4] = __dst[3];
      v4[3] = __dst[2];
      v60 = __dst[0];
      v4[2] = __dst[1];
      v4[1] = v60;
      *v4 = (volatile signed __int64 *)v38;
      v61 = 1;
      LODWORD(v236) = 0;
      _RAX = v199[0];
      if ( !v199[0] )
        goto LABEL_175;
      goto LABEL_162;
    }
    v192 = (const __m128i *)__dst[0];
    v193 = __dst[1];
    v194 = __dst[2];
    v195 = __dst[3];
    v196 = __dst[4];
    v197 = __dst[5];
    *(double *)si128.i64 = codexmate_lib::core::sessions::health::cleanable_orphan_rollout_ids::h621541a74ee6b5ac(
                             v163,
                             (__int64)&v192,
                             &v198);
    v40 = v163[0];
    v41 = v163[2];
    v42 = v163[1] + 24LL * v163[2];
    v163[0] = v163[1];
    v163[2] = v40;
    v163[3] = v42;
    v188 = v41;
    v236 = v24;
    v234 = v163[1];
    v228 = v40;
    if ( v41 )
    {
      if ( v199[2] )
      {
        v230 = v227 - 5;
        v235 = v199[0];
        v43 = 0x8000000000000000LL;
        v217 = 0;
        v44 = v163[1];
        v231 = (__int8 *)v42;
        v229 = 0x8000000000000000LL;
        while ( 1 )
        {
          v45 = *(volatile signed __int64 **)v44;
          v46 = *(_QWORD *)(v44 + 8);
          v47 = *(_QWORD *)(v44 + 16);
          v44 += 24;
          v162[1] = v47;
          v162[0] = v46;
          if ( v45 == (volatile signed __int64 *)v43 )
            break;
          __dst[0] = v45;
          __dst[2] = (volatile signed __int64 *)v162[1];
          __dst[1] = (volatile signed __int64 *)v162[0];
          v48 = core::hash::BuildHasher::hash_one::hfd4367cd3eb5fcb5(&v199[3], __dst);
          a4 = _mm_shuffle_epi8(_mm_cvtsi32_si128(v48 >> 57), (__m128i)0LL);
          v49 = __dst[1];
          v50 = __dst[2];
          v42 = 0;
          v51 = v227;
          v52 = v230;
          while ( 1 )
          {
            v53 = v235 & v48;
            v54 = _mm_loadu_si128((const __m128i *)((char *)v51 + v53));
            si128 = _mm_cmpeq_epi8(v54, a4);
            _RAX = (unsigned int)_mm_movemask_epi8(si128);
            if ( (_DWORD)_RAX )
              break;
LABEL_50:
            si128.i64[0] = -1;
            if ( _mm_movemask_epi8(_mm_cmpeq_epi8(v54, (__m128i)-1LL)) )
              goto LABEL_213;
            v48 = v53 + v42 + 16;
            v42 += 16;
          }
          v218 = v45;
          v190 = a4;
          v207 = (const __m128i *)v42;
          v191 = v54;
          while ( 1 )
          {
            v206 = (char *)_RAX;
            __asm { tzcnt   eax, eax }
            v56 = 0xFFFFFFFFFFFFFFBLL * (v235 & (v53 + _RAX));
            if ( v50 == (volatile signed __int64 *)v52[-5 * (v235 & (v53 + _RAX)) + 1].i64[0] )
            {
              v57 = memcmp((const void *)v49, (const void *)v52[-5 * (v235 & (v53 + _RAX))].i64[1], (size_t)v50);
              v52 = v230;
              if ( !v57 )
                break;
            }
            _RAX = (unsigned int)((_DWORD)v206 - 1);
            LOWORD(_RAX) = (unsigned __int16)v206 & ((_WORD)v206 - 1);
            v51 = v227;
            v45 = v218;
            a4 = _mm_load_si128(&v190);
            v42 = (__int64)v207;
            v54 = _mm_load_si128(&v191);
            if ( !(_WORD)_RAX )
              goto LABEL_50;
          }
          v42 = (__int64)v231;
          v43 = v229;
          if ( *((_BYTE *)&v227[v56 - 3] - 8) )
            v58 = v227[v56 - 3].i64[0];
          else
            v58 = 0;
          v39 = v232;
          v24 = v236;
          if ( v58 <= 0 )
            v58 = 0;
          if ( v218 )
          {
            *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v49, v218, 1);
            v43 = v229;
            v42 = (__int64)v231;
          }
          v217 += v58;
          v4 = v237;
          if ( v44 == v42 )
            goto LABEL_75;
        }
      }
      else
      {
        v44 = v163[1] + 24LL;
        v64 = *(volatile signed __int64 **)v163[1];
        v65 = *(_QWORD *)(v163[1] + 8LL);
        v162[1] = *(_QWORD *)(v163[1] + 16LL);
        v162[0] = v65;
        if ( v64 != (volatile signed __int64 *)0x8000000000000000LL )
        {
          __dst[0] = v64;
          v51 = (const __m128i *)v162[1];
          __dst[2] = (volatile signed __int64 *)v162[1];
          __dst[1] = (volatile signed __int64 *)v162[0];
LABEL_213:
          v163[1] = v44;
          core::option::expect_failed::ha75f8bdcbd673567(
            "no entry found for keythread_itemsthread_idSELECT count(*) FROM thread_items",
            22,
            &off_101E3CE08,
            v51,
            v42,
            *(double *)si128.i64,
            *(double *)a4.i64);
        }
        v217 = 0;
      }
    }
    else
    {
      v217 = 0;
      v44 = v163[1];
    }
    v163[1] = v44;
    if ( v42 != v44 )
    {
      v66 = (v42 - v44) / 0x18uLL;
      v67 = (_QWORD *)(v44 + 8);
      do
      {
        v68 = *(v67 - 1);
        if ( v68 )
          *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*v67, v68, 1);
        v67 += 3;
        --v66;
      }
      while ( v66 );
    }
LABEL_75:
    v69 = v233;
    if ( v228 )
      *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v234, 24 * v228, 8);
    v70 = *(_QWORD *)(v69 + 8);
    v71 = v70;
    v235 = *(_QWORD *)(v69 + 16);
    std::sys::fs::read_dir::h768dda1fe4336014(v163);
    v72 = v163[0];
    if ( LOBYTE(v163[1]) == 2 )
    {
      if ( (v163[0] & 3) == 1 )
      {
        v234 = v70;
        v94 = v163[0] - 1LL;
        v95 = *(_QWORD *)(v163[0] - 1LL);
        v96 = *(_QWORD *)(v163[0] + 7LL);
        if ( *(_QWORD *)v96 )
          (*(void (__fastcall **)(__int64, __int64, double))v96)(v95, v71, *(double *)si128.i64);
        v97 = *(_QWORD *)(v96 + 8);
        if ( v97 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v95, v97, *(_QWORD *)(v96 + 16));
        *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v94, 24, 8);
        v230 = nullptr;
        v228 = 0;
        v24 = v236;
        v70 = v234;
      }
      else
      {
        v230 = nullptr;
        v228 = 0;
      }
LABEL_106:
      v83 = v70;
      std::sys::fs::read_dir::h768dda1fe4336014(v163);
      v84 = v163[0];
      if ( LOBYTE(v163[1]) == 2 )
      {
        if ( (v163[0] & 3) == 1 )
        {
          v85 = v163[0] - 1LL;
          v86 = *(_QWORD *)(v163[0] - 1LL);
          v87 = *(_QWORD *)(v163[0] + 7LL);
          if ( *(_QWORD *)v87 )
            (*(void (__fastcall **)(__int64, __int64, double))v87)(v86, v83, *(double *)si128.i64);
          v88 = *(_QWORD *)(v87 + 8);
          if ( v88 )
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v86, v88, *(_QWORD *)(v87 + 16));
          *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v85, 24, 8);
          v234 = 0;
          v24 = v236;
          goto LABEL_140;
        }
      }
      else
      {
        v163[0] = 0;
        v172 = 0;
        v173 = v84;
        v174 = v163[1];
        _$LT$alloc..vec..Vec$LT$T$GT$$u20$as$u20$alloc..vec..spec_from_iter_nested..SpecFromIterNested$LT$T$C$I$GT$$GT$::from_iter::h82a60f8efb3d8531(
          &v176,
          v163,
          *(double *)si128.i64);
        v89 = v177;
        v90 = v178;
        __dst[0] = v162;
        if ( v178 >= 2 )
        {
          if ( v178 >= 0x15 )
            core::slice::sort::stable::driftsort_main::ha9be5bbf2973e001(v177, v178, __dst);
          else
            core::slice::sort::shared::smallsort::insertion_sort_shift_left::hf1be04f96988581e(v177, v178);
          v4 = v237;
          v39 = v232;
          v24 = v236;
        }
        __dst[0] = (volatile signed __int64 *)v89;
        __dst[2] = v176;
        __dst[1] = (volatile signed __int64 *)v89;
        __dst[3] = (volatile signed __int64 *)(v89 + 40 * v90);
        if ( v90
          && (__dst[1] = (volatile signed __int64 *)(v89 + 40), v91 = *(_QWORD *)(v89 + 16), v91 != 0x8000000000000000LL) )
        {
          v92 = *(_QWORD *)(v89 + 24);
          v93 = *(_QWORD *)(v89 + 32);
          core::ptr::drop_in_place$LT$alloc..vec..into_iter..IntoIter$LT$$LP$std..time..SystemTime$C$std..path..PathBuf$RP$$GT$$GT$::h0c446f7f3fdd3341(__dst);
          v235 = v92;
          codexmate_lib::core::sessions::open_codex_db::h6d1cde460fdad910((__int64)__dst, v92, v93, 1);
          if ( LOBYTE(__dst[13]) == 3 )
          {
            core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(__dst);
          }
          else
          {
            qmemcpy(v162, __dst, 0x68u);
            v162[13] = (__int64)__dst[13];
            codexmate_lib::core::sessions::sqlite_table_columns::hb1615c203c580555(
              (__int64)__dst,
              (__int64)v162,
              (__int64)"thread_itemsthread_idSELECT count(*) FROM thread_items",
              12,
              *(double *)si128.i64);
            if ( LODWORD(__dst[0]) == 11 )
            {
              v98 = __dst[1];
              v208 = (const __m128i *)__dst[2];
              v209 = (const __m128i *)__dst[3];
              v210 = __dst[4];
              v211 = __dst[5];
              v212 = __dst[6];
              if ( __dst[1] )
              {
                v183[1] = v212;
                v183[0] = v211;
                v182 = v210;
                v181 = v209;
                v180 = v208;
                v179 = __dst[1];
                if ( v210 )
                {
                  v99 = core::hash::BuildHasher::hash_one::hce308977bb06e83d(
                          v183,
                          "thread_idSELECT count(*) FROM thread_items",
                          9);
                  si128 = _mm_shuffle_epi8(_mm_cvtsi32_si128(v99 >> 57), (__m128i)0LL);
                  v101 = v98 - 3;
                  v102 = 0;
                  a4 = (__m128i)-1LL;
                  while ( 1 )
                  {
                    v103 = (unsigned __int64)v180 & v99;
                    v104 = _mm_loadu_si128((const __m128i *)((char *)v98 + v103));
                    _R8D = _mm_movemask_epi8(_mm_cmpeq_epi8(v104, si128));
                    if ( _R8D )
                      break;
LABEL_132:
                    if ( _mm_movemask_epi8(_mm_cmpeq_epi8(v104, (__m128i)-1LL)) )
                      goto LABEL_135;
                    v99 = v103 + v102 + 16;
                    v102 += 16;
                  }
                  while ( 1 )
                  {
                    __asm { tzcnt   r9d, r8d }
                    v106 = -3LL * ((unsigned __int64)v180 & (v103 + _R9));
                    if ( v101[v106 + 2] == 9
                      && !(*(_QWORD *)v101[v106 + 1] ^ 0x695F646165726874LL
                         | *(unsigned __int8 *)(v101[v106 + 1] + 8) ^ 0x64LL) )
                    {
                      break;
                    }
                    _R9 = (unsigned int)(_R8D - 1);
                    LOWORD(_R9) = _R8D & (_R8D - 1);
                    _R8D = _R9;
                    if ( !(_WORD)_R9 )
                      goto LABEL_132;
                  }
                  rusqlite::Connection::prepare_with_flags::h01c5a2c8625c17c4(
                    __dst,
                    v162,
                    "SELECT count(*) FROM thread_items",
                    33);
                  v208 = (const __m128i *)__dst[1];
                  v209 = (const __m128i *)__dst[2];
                  v210 = __dst[3];
                  v211 = __dst[4];
                  v212 = __dst[5];
                  v213 = __dst[6];
                  v214 = __dst[7];
                  v215 = __dst[8];
                  if ( LODWORD(__dst[0]) == 1 )
                  {
                    v226 = v215;
                    v225 = v214;
                    v224 = v213;
                    v223 = v212;
                    v222 = v211;
                    v221 = v210;
                    v220 = v209;
                    v219 = v208;
                  }
                  else
                  {
                    __dst[7] = v215;
                    __dst[6] = v214;
                    __dst[5] = v213;
                    __dst[4] = v212;
                    __dst[3] = v211;
                    __dst[2] = v210;
                    __dst[1] = (volatile signed __int64 *)v209;
                    __dst[0] = (volatile signed __int64 *)v208;
                    rusqlite::statement::Statement::query_row::hfd6b5a0b88b55b2d(
                      &v219,
                      __dst,
                      *(double *)si128.i64,
                      NAN);
                    core::ptr::drop_in_place$LT$rusqlite..statement..Statement$GT$::h584d3c2212f3c0d9(__dst);
                  }
                  v231 = (__int8 *)v220;
                  v234 = 0;
                  v160 = v219 == (const __m128i *)0x8000000000000016LL;
                  if ( v219 != (const __m128i *)0x8000000000000016LL )
                    *(double *)si128.i64 = core::ptr::drop_in_place$LT$rusqlite..error..Error$GT$::h18dc9fd704c9bf57(&v219);
                  _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h2335cd14628e03eb(
                    &v179,
                    *(double *)si128.i64);
                  core::ptr::drop_in_place$LT$rusqlite..Connection$GT$::h582c8714452a2e58(v162, *(double *)si128.i64);
                  v161 = v234;
                  LOBYTE(v161) = v160;
                  v234 = v161;
                  if ( v91 )
                    *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v235, v91, 1);
                  v4 = v237;
LABEL_140:
                  codexmate_lib::platform::paths::CodexPaths::catalog_db_path::h3c9f8d07a4ea7389(v163);
                  v107 = v163[0];
                  v108 = v163[1];
                  v109 = v163[2];
                  v110 = v163[3];
                  if ( v163[0] == 11 )
                  {
                    v233 = 0x8000000000000000LL;
                    if ( v163[1] == 0x8000000000000000LL )
                    {
                      v111 = nullptr;
LABEL_143:
                      v112 = v237;
                      v237[1] = (volatile signed __int64 *)v234;
                      v112[2] = (volatile signed __int64 *)v231;
                      v112[3] = (volatile signed __int64 *)v39;
                      v112[4] = (volatile signed __int64 *)v188;
                      v112[5] = (volatile signed __int64 *)v217;
                      v112[6] = (volatile signed __int64 *)v24;
                      v112[7] = (volatile signed __int64 *)v228;
                      v112[8] = (volatile signed __int64 *)v230;
                      v112[9] = v111;
                      v4 = v112;
                      *((_BYTE *)v112 + 80) = 1;
                      *v112 = (volatile signed __int64 *)11;
                      _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::heb85eb232891af65(
                        &v192,
                        *(double *)si128.i64);
                      v113 = core::ptr::drop_in_place$LT$std..collections..hash..map..HashMap$LT$alloc..string..String$C$codexmate_lib..core..sessions..RolloutInfo$GT$$GT$::hc67ead071803e7c0(&v198);
                      if ( v108 == v233 )
                      {
                        _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h2335cd14628e03eb(
                          &v199[5],
                          v113);
                        _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h2335cd14628e03eb(
                          &v199[11],
                          v113);
                      }
                      return v4;
                    }
                    codexmate_lib::core::sessions::open_codex_db::h6d1cde460fdad910((__int64)v163, v163[2], v163[3], 1);
                    v61 = (_BYTE)v164 == 3;
                    if ( (_BYTE)v164 == 3 )
                    {
                      qmemcpy(v162, v163, 0x60u);
                      qmemcpy(v237, v162, 0x60u);
                    }
                    else
                    {
                      qmemcpy(v162, v163, 0x68u);
                      __dst[13] = v164;
                      qmemcpy(__dst, v162, 0x68u);
                      v116 = &__dst[13];
                      v117 = ~_mm_movemask_epi8(_mm_load_si128(v192));
                      v118 = _mm_load_si128((const __m128i *)v199[11]);
                      LOBYTE(v235) = (_BYTE)v164 == 3;
                      v229 = v109;
                      if ( v200 )
                      {
                        v119 = (24LL * (_QWORD)v200 + 39) & 0xFFFFFFFFFFFFFFF0LL;
                        v189 = (__int64)v200 + v119 + 17;
                        v116 = (volatile signed __int64 **)(v199[11] - v119);
                        v120 = 16;
                      }
                      else
                      {
                        v120 = 0;
                      }
                      v206 = (char *)v193 + (_QWORD)v192 + 1;
                      v207 = v192 + 1;
                      v190.i64[0] = (__int64)v195;
                      v191.i64[0] = v202;
                      v121 = ~_mm_movemask_epi8(v118);
                      v122 = v199[8];
                      v218 = (volatile signed __int64 *)v199[8];
                      si128 = _mm_load_si128((const __m128i *)v199[5]);
                      if ( v199[6] )
                      {
                        v123 = (24LL * v199[6] + 39) & 0xFFFFFFFFFFFFFFF0LL;
                        v122 = v199[6] + v123 + 17;
                        v115 = v199[5] - v123;
                        v124 = 16;
                      }
                      else
                      {
                        v124 = 0;
                      }
                      v163[8] = v120;
                      v163[9] = v189;
                      v163[10] = v116;
                      v163[11] = v199[11];
                      v163[12] = v199[11] + 16LL;
                      v164 = (volatile signed __int64 *)((char *)v200 + v199[11] + 1);
                      LOWORD(v165) = v121;
                      v166 = v191.i64[0];
                      v167 = v192;
                      v168 = v207;
                      v169 = v206;
                      v170 = v117;
                      v171 = v190.i64[0];
                      v163[0] = v124;
                      v163[1] = v122;
                      v163[2] = v115;
                      v163[3] = v199[5];
                      v163[4] = v199[5] + 16LL;
                      v163[5] = v199[5] + v199[6] + 1LL;
                      LOWORD(v163[6]) = ~(unsigned __int16)_mm_movemask_epi8(si128);
                      v163[7] = v218;
                      _$LT$std..collections..hash..set..HashSet$LT$T$C$S$GT$$u20$as$u20$core..iter..traits..collect..FromIterator$LT$T$GT$$GT$::from_iter::h021922cbfe34cd8d(
                        v162,
                        v163);
                      v109 = v229;
                      codexmate_lib::core::sessions::health::catalog_local_ghost_ids::h2af3786471882049(
                        (__int64)v163,
                        (__int64)__dst,
                        v162,
                        (__int64)&v198,
                        si128,
                        a4);
                      v125 = (__int64 *)v237;
                      v24 = v236;
                      v126 = v163[0];
                      v208 = (const __m128i *)v163[1];
                      v209 = (const __m128i *)v163[2];
                      v210 = (volatile signed __int64 *)v163[3];
                      if ( v163[0] == 11 )
                      {
                        v111 = v210;
                        *(double *)si128.i64 = core::ptr::drop_in_place$LT$alloc..vec..Vec$LT$alloc..string..String$GT$$GT$::he77766eb4cbe680e(
                                                 &v208,
                                                 *(double *)si128.i64);
                        _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h2335cd14628e03eb(
                          v162,
                          *(double *)si128.i64);
                        core::ptr::drop_in_place$LT$rusqlite..Connection$GT$::h582c8714452a2e58(
                          __dst,
                          *(double *)si128.i64);
                        v39 = v232;
                        if ( v108 )
                          *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v109, v108, 1);
                        goto LABEL_143;
                      }
                      v237[11] = (volatile signed __int64 *)v163[11];
                      v125[10] = v163[10];
                      v125[9] = v163[9];
                      v125[8] = v163[8];
                      v125[7] = v163[7];
                      v125[6] = v163[6];
                      v127 = v163[4];
                      v125[5] = v163[5];
                      v125[4] = v127;
                      v125[3] = (__int64)v210;
                      v128 = v208;
                      v125[2] = (__int64)v209;
                      v125[1] = (__int64)v128;
                      *v125 = v126;
                      _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h2335cd14628e03eb(
                        v162,
                        *(double *)si128.i64);
                      core::ptr::drop_in_place$LT$rusqlite..Connection$GT$::h582c8714452a2e58(
                        __dst,
                        *(double *)si128.i64);
                      v61 = v235;
                    }
                    if ( v108 )
                      *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v109, v108, 1);
                    v4 = v237;
                  }
                  else
                  {
                    v4[11] = (volatile signed __int64 *)v163[11];
                    v4[10] = (volatile signed __int64 *)v163[10];
                    v4[9] = (volatile signed __int64 *)v163[9];
                    v4[8] = (volatile signed __int64 *)v163[8];
                    v4[7] = (volatile signed __int64 *)v163[7];
                    v4[6] = (volatile signed __int64 *)v163[6];
                    v114 = v163[4];
                    v4[5] = (volatile signed __int64 *)v163[5];
                    v4[4] = (volatile signed __int64 *)v114;
                    v4[2] = (volatile signed __int64 *)v109;
                    v4[3] = (volatile signed __int64 *)v110;
                    *v4 = (volatile signed __int64 *)v107;
                    v4[1] = (volatile signed __int64 *)v108;
                    v61 = 1;
                  }
                  _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::heb85eb232891af65(
                    &v192,
                    *(double *)si128.i64);
                  LODWORD(v236) = 0;
                  _RAX = v199[0];
                  if ( !v199[0] )
                    goto LABEL_175;
                  goto LABEL_162;
                }
LABEL_135:
                _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h2335cd14628e03eb(
                  &v179,
                  *(double *)si128.i64);
              }
            }
            else
            {
              core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(__dst);
            }
            core::ptr::drop_in_place$LT$rusqlite..Connection$GT$::h582c8714452a2e58(v162, *(double *)si128.i64);
          }
          v4 = v237;
          if ( v91 )
            *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v235, v91, 1);
        }
        else
        {
          core::ptr::drop_in_place$LT$alloc..vec..into_iter..IntoIter$LT$$LP$std..time..SystemTime$C$std..path..PathBuf$RP$$GT$$GT$::h0c446f7f3fdd3341(__dst);
        }
      }
      v234 = 0;
      goto LABEL_140;
    }
    v234 = v70;
    v163[0] = 0;
    v172 = 0;
    v173 = v72;
    v174 = v163[1];
    v230 = nullptr;
    v228 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        _$LT$core..iter..adapters..flatten..FlattenCompat$LT$I$C$U$GT$$u20$as$u20$core..iter..traits..iterator..Iterator$GT$::next::h02d1d5aeb3da52e6(
          v162,
          v163);
        if ( !v162[0] )
        {
          core::ptr::drop_in_place$LT$core..iter..adapters..flatten..Flatten$LT$std..fs..ReadDir$GT$$GT$::hc5901a0609974571(v163);
          v70 = v234;
          goto LABEL_106;
        }
        memcpy(__dst, v162, sizeof(__dst));
        std::fs::DirEntry::file_name::h82e3a94f480fbff7(&v219, __dst);
        v73 = v220;
        core::str::converts::from_utf8::hb32deb9559450f6e(&v208, v220, v221);
        if ( (_DWORD)v208 != 1 && (unsigned __int64)v210 >= 0x1E )
        {
          si128 = _mm_xor_si128(_mm_loadu_si128(v209), (__m128i)xmmword_101A7BC70);
          a4 = _mm_or_si128(
                 _mm_xor_si128(
                   _mm_loadu_si128((const __m128i *)((char *)&v209->u64[1] + 6)),
                   (__m128i)xmmword_101A7BC60),
                 si128);
          if ( _mm_testz_si128(a4, a4) )
            break;
        }
        if ( v219 )
          *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v73, v219, 1);
        v74 = _InterlockedDecrement64(__dst[0]);
        v39 = v232;
        if ( !v74 )
          goto LABEL_88;
      }
      std::fs::DirEntry::metadata::hcca7f11ed9733fc8(&v208, __dst);
      v75 = (char)v208;
      if ( v208 != (const __m128i *)1 )
      {
        v76 = 0;
        if ( SWORD2(v209) >= -28672 )
          v77 = 0;
        else
          v77 = v216;
        v230 = (const __m128i *)((char *)v230 + v77);
        LOBYTE(v76) = SWORD2(v209) < -28672;
        v228 += v76;
      }
      if ( v219 )
        *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v73, v219, 1);
      v78 = v75 == 0;
      v4 = v237;
      if ( !v78 && ((unsigned __int8)v209 & 3) == 1 )
      {
        v231 = &v209[-1].i8[15];
        v79 = *(__int64 *)((char *)&v209[-1].i64[1] + 7);
        v80 = *(__int64 *)((char *)v209->i64 + 7);
        if ( *(_QWORD *)v80 )
          (*(void (__fastcall **)(__int64, double))v80)(v79, *(double *)si128.i64);
        v81 = *(_QWORD *)(v80 + 8);
        if ( v81 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v79, v81, *(_QWORD *)(v80 + 16));
        *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v231, 24, 8);
        v24 = v236;
      }
      v82 = _InterlockedDecrement64(__dst[0]);
      v39 = v232;
      if ( !v82 )
LABEL_88:
        alloc::sync::Arc$LT$T$C$A$GT$::drop_slow::h249d13c4a2ea6196(__dst);
    }
  }
  v21 = v184[0];
  v22 = v184[0] + 1;
  si128 = _mm_load_si128(v184[0]);
  _R14D = ~_mm_movemask_epi8(si128);
  v24 = 0;
  v25 = v185;
  while ( 1 )
  {
    v235 = v25;
    if ( !(_WORD)_R14D )
    {
      do
      {
        si128 = _mm_load_si128(v22);
        v26 = _mm_movemask_epi8(si128);
        v21 -= 416;
        ++v22;
      }
      while ( v26 == 0xFFFF );
      _R14D = ~v26;
    }
    v236 = v24;
    __asm { tzcnt   eax, r14d }
    codexmate_lib::core::sessions::thread_rollout_exists::heb6e812c905ccfb0(
      (__int64)v163,
      *((void **)&v21[-26 * _RAX - 25] - 1),
      v21[-26 * _RAX - 25].u64[0],
      (_QWORD *)&v21[-26 * _RAX - 24] - 1,
      (__int64 *)&v198);
    v27 = v163[0];
    v28 = v163[1];
    if ( v163[0] != 11 )
      break;
    _RAX = _R14D & (unsigned int)(_R14D - 1);
    v25 = v235 - 1;
    v24 = (LOBYTE(v163[1]) ^ 1LL) + v236;
    _R14D &= _R14D - 1;
    if ( v235 == 1 )
      goto LABEL_39;
  }
  v4 = v237;
  v63 = memcpy((char *)v237 + 9, (char *)&v163[1] + 1, 0x57u);
  *v4 = (volatile signed __int64 *)v27;
  *((_BYTE *)v4 + 8) = v28;
  v61 = 1;
  LOBYTE(v63) = 1;
  LODWORD(v236) = (_DWORD)v63;
  _RAX = v199[0];
  if ( v199[0] )
  {
LABEL_162:
    v232 = _RAX;
    LOBYTE(v235) = v61;
    v129 = v199[2];
    if ( v199[2] )
    {
      v130 = v227;
      si128 = _mm_load_si128(v227);
      _RAX = (unsigned int)~_mm_movemask_epi8(si128);
      v132 = v227 + 1;
      v205 += 15;
      do
      {
        _R12D = _RAX;
        if ( !(_WORD)_RAX )
        {
          do
          {
            si128 = _mm_load_si128(v132);
            v134 = _mm_movemask_epi8(si128);
            v130 -= 80;
            ++v132;
          }
          while ( v134 == 0xFFFF );
          _R12D = ~v134;
        }
        __asm { tzcnt   eax, r12d }
        v135 = &v130[-5 * _RAX];
        v136 = v135[-5].i64[0];
        if ( v136 )
          *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v135[-5].i64[1], v136, 1);
        v137 = v135[-3].i64[1];
        if ( v137 != v205 && v137 )
          *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v135[-2].i64[0], v137, 1);
        _RAX = _R12D & (unsigned int)(_R12D - 1);
        --v129;
      }
      while ( v129 );
    }
    _RAX = 80 * v232;
    v4 = v237;
    v61 = v235;
    if ( 81 * v232 != -97 )
      *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc((char *)&v227[-5] - _RAX, 81 * v232 + 97, 16);
  }
LABEL_175:
  if ( v61 )
  {
    v138 = v199[6];
    if ( v199[6] )
    {
      v139 = v199[8];
      if ( v199[8] )
      {
        v140 = v199[5];
        si128 = _mm_load_si128((const __m128i *)v199[5]);
        _R13D = ~_mm_movemask_epi8(si128);
        v142 = (const __m128i *)(v199[5] + 16LL);
        do
        {
          if ( !(_WORD)_R13D )
          {
            do
            {
              si128 = _mm_load_si128(v142);
              v143 = _mm_movemask_epi8(si128);
              v140 -= 384;
              ++v142;
            }
            while ( v143 == 0xFFFF );
            _R13D = ~v143;
          }
          __asm { tzcnt   eax, r13d }
          v144 = -3 * _RAX;
          v145 = *(_QWORD *)(v140 + 8 * v144 - 24);
          if ( v145 )
            *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(
                                     *(_QWORD *)(v140 + 8 * v144 - 16),
                                     v145,
                                     1);
          --v139;
          _RAX = _R13D & (unsigned int)(_R13D - 1);
          _R13D &= _R13D - 1;
        }
        while ( v139 );
      }
      _RAX = (24 * v138 + 39) & 0xFFFFFFFFFFFFFFF0LL;
      v146 = _RAX + v138;
      v78 = v146 == -17;
      v147 = v146 + 17;
      v4 = v237;
      if ( !v78 )
        *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v199[5] - _RAX, v147, 16);
    }
    v148 = v200;
    if ( v200 )
    {
      v149 = v202;
      if ( v202 )
      {
        v150 = v199[11];
        si128 = _mm_load_si128((const __m128i *)v199[11]);
        _R13D = ~_mm_movemask_epi8(si128);
        v152 = (const __m128i *)(v199[11] + 16LL);
        do
        {
          if ( !(_WORD)_R13D )
          {
            do
            {
              si128 = _mm_load_si128(v152);
              v153 = _mm_movemask_epi8(si128);
              v150 -= 384;
              ++v152;
            }
            while ( v153 == 0xFFFF );
            _R13D = ~v153;
          }
          __asm { tzcnt   eax, r13d }
          v154 = -3 * _RAX;
          v155 = *(_QWORD *)(v150 + 8 * v154 - 24);
          if ( v155 )
            *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(
                                     *(_QWORD *)(v150 + 8 * v154 - 16),
                                     v155,
                                     1);
          --v149;
          _RAX = _R13D & (unsigned int)(_R13D - 1);
          _R13D &= _R13D - 1;
        }
        while ( v149 );
      }
      v156 = (24LL * (_QWORD)v148 + 39) & 0xFFFFFFFFFFFFFFF0LL;
      v157 = (__int64)v148 + v156;
      v78 = v157 == -17;
      v158 = v157 + 17;
      v4 = v237;
      if ( !v78 )
        *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v199[11] - v156, v158, 16);
    }
  }
  if ( (_BYTE)v236 )
    goto LABEL_199;
  return v4;
}

