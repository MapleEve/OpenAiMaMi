// codexmate_lib::core::repository::usage_refresh::enrich_account_usage_via_api::hddf2f7bed9f6f11f
// ea=0x1002ad0d0 end=0x1002aef36 size=7782
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T02:09:56Z
double __fastcall codexmate_lib::core::repository::usage_refresh::enrich_account_usage_via_api::hddf2f7bed9f6f11f(
        _BYTE *a1,
        unsigned __int64 **a2,
        __int64 a3,
        unsigned __int8 a4,
        __m128i result,
        double a6)
{
  unsigned __int64 **v7; // r12
  unsigned __int64 **v8; // r13
  char v9; // bl
  unsigned __int64 v10; // rax
  signed __int64 v11; // r15
  __int64 v12; // rbx
  const void *v13; // r12
  __int64 v14; // rax
  __int64 v15; // r13
  const void *v16; // rsi
  signed __int64 v17; // r15
  __int64 v18; // rbx
  const void *v19; // r12
  __int64 v20; // rax
  __int64 v21; // r13
  unsigned __int8 v22; // r12
  unsigned int v23; // ebx
  unsigned int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r9
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rsi
  unsigned __int64 v30; // rdx
  unsigned __int8 *v31; // rdi
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r14
  __int64 v36; // r15
  char v37; // r13
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // r12
  unsigned __int64 v40; // r13
  __int64 v41; // rax
  __int64 v42; // rbx
  unsigned __int64 v43; // rdx
  unsigned __int64 **v44; // rsi
  _QWORD *v45; // rdi
  __int64 v46; // r14
  __int64 v47; // rax
  _BYTE *v48; // r15
  unsigned __int64 **v49; // rbx
  unsigned __int64 *v50; // rsi
  unsigned __int16 *v51; // rdx
  signed __int64 *v52; // r14
  __int64 v53; // r9
  unsigned __int64 **v54; // rbx
  __int64 v55; // r13
  _QWORD *v56; // rbx
  char v57; // r14
  __int64 v58; // rsi
  char *v59; // rdi
  int v60; // edx
  __int64 v61; // r12
  __int64 v62; // r13
  __int64 v63; // rdx
  __int64 v64; // rax
  __int64 v65; // rcx
  unsigned __int64 **v66; // rbx
  __int64 v67; // r13
  unsigned __int64 **v68; // rbx
  bool v69; // zf
  __int64 v70; // r14
  char v71; // bl
  __int64 v72; // rdx
  _QWORD *v73; // rdi
  _QWORD *v74; // rsi
  __int64 v75; // r12
  unsigned __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rdx
  __int64 v79; // r13
  __int64 v80; // rax
  char v81; // al
  unsigned __int64 **v82; // rbx
  __int64 v83; // rsi
  unsigned __int64 *v84; // rdx
  unsigned __int64 v85; // rax
  unsigned __int64 **v86; // rsi
  _QWORD *v87; // rdx
  unsigned __int64 *v88; // rax
  unsigned __int64 v89; // rbx
  char v90; // r12
  char v91; // dl
  unsigned __int64 v92; // rcx
  unsigned __int64 v93; // r12
  unsigned __int64 v94; // rbx
  _QWORD *v95; // r13
  void *v96; // rax
  unsigned __int64 **v97; // rbx
  __int64 v98; // rsi
  void *v99; // rbx
  _QWORD *v100; // rcx
  unsigned __int64 v101; // rdi
  unsigned __int64 v102; // rsi
  char v103; // bl
  __int64 v104; // rsi
  unsigned __int64 v105; // rax
  _QWORD *v106; // r12
  __int64 v107; // rax
  __int64 v108; // rdi
  __int64 v109; // rsi
  __int64 v110; // rsi
  unsigned __int64 **v111; // rbx
  __int64 v112; // rsi
  __int64 *v113; // rdx
  __int64 v114; // rax
  unsigned __int64 *v115; // rdx
  unsigned __int64 v116; // rax
  char v117; // bl
  unsigned __int64 v118; // r12
  unsigned __int64 **v119; // rdx
  unsigned __int64 v120; // r8
  _QWORD *v121; // r13
  int v122; // eax
  _QWORD *v123; // rdi
  unsigned __int64 v124; // rax
  int v125; // edx
  unsigned __int64 v126; // rax
  _QWORD *v127; // rbx
  unsigned __int64 v128; // rbx
  unsigned __int64 v129; // rax
  unsigned __int64 **v130; // rdx
  __int64 v131; // rbx
  __int64 v132; // r13
  __int64 v133; // rbx
  __int64 v134; // rax
  char v135; // r12
  __int64 v136; // rbx
  int v137; // edx
  int v138; // ecx
  unsigned int v139; // ecx
  __int64 v140; // rbx
  __int64 v141; // r15
  __int64 v142; // rax
  __int64 v143; // rcx
  __int64 v144; // r14
  _QWORD *v145; // r12
  __int64 v146; // rbx
  __int64 v147; // r14
  _QWORD *v148; // r15
  __int64 v149; // rsi
  unsigned __int64 v150; // rbx
  __int64 v151; // rsi
  unsigned __int64 **v152; // rdi
  int v153; // edx
  __int64 v154; // rcx
  __int64 v155; // rax
  _QWORD *v156; // rdi
  _QWORD *v157; // r14
  __int64 v158; // rsi
  __int64 v160; // [rsp+0h] [rbp-6C0h]
  unsigned __int64 *v161; // [rsp+8h] [rbp-6B8h]
  unsigned __int16 *v162; // [rsp+10h] [rbp-6B0h]
  __int64 v163; // [rsp+10h] [rbp-6B0h]
  __int64 v164; // [rsp+18h] [rbp-6A8h]
  _QWORD v165[13]; // [rsp+30h] [rbp-690h] BYREF
  char v166; // [rsp+98h] [rbp-628h]
  _QWORD __src[47]; // [rsp+A0h] [rbp-620h] BYREF
  _QWORD v168[13]; // [rsp+218h] [rbp-4A8h] BYREF
  unsigned __int64 v169; // [rsp+280h] [rbp-440h] BYREF
  __int64 v170; // [rsp+288h] [rbp-438h]
  __int64 v171; // [rsp+290h] [rbp-430h]
  char v172; // [rsp+298h] [rbp-428h]
  unsigned __int64 **v173; // [rsp+2A0h] [rbp-420h]
  __int64 v174; // [rsp+2A8h] [rbp-418h]
  __int64 v175; // [rsp+2B0h] [rbp-410h]
  unsigned __int64 *v176; // [rsp+2B8h] [rbp-408h]
  signed __int64 *v177; // [rsp+2C0h] [rbp-400h]
  unsigned __int64 **v178; // [rsp+2C8h] [rbp-3F8h]
  unsigned __int8 *v179; // [rsp+2D0h] [rbp-3F0h]
  __int64 v180; // [rsp+2D8h] [rbp-3E8h]
  unsigned __int64 **v181; // [rsp+2E0h] [rbp-3E0h]
  __int64 v182; // [rsp+2E8h] [rbp-3D8h]
  _QWORD *v183; // [rsp+2F0h] [rbp-3D0h]
  unsigned __int64 **v184; // [rsp+2F8h] [rbp-3C8h]
  __int64 v185; // [rsp+300h] [rbp-3C0h]
  __int64 v186; // [rsp+308h] [rbp-3B8h]
  _BYTE v187[384]; // [rsp+310h] [rbp-3B0h] BYREF
  unsigned __int64 *v188; // [rsp+490h] [rbp-230h] BYREF
  signed __int64 *v189; // [rsp+498h] [rbp-228h]
  unsigned __int64 **v190; // [rsp+4A0h] [rbp-220h]
  unsigned __int8 *v191; // [rsp+4A8h] [rbp-218h]
  unsigned __int64 v192; // [rsp+4B0h] [rbp-210h] BYREF
  __int64 v193; // [rsp+4B8h] [rbp-208h]
  __int64 v194; // [rsp+4C0h] [rbp-200h]
  char v195; // [rsp+4C8h] [rbp-1F8h]
  __int64 v196; // [rsp+4D0h] [rbp-1F0h] BYREF
  _BYTE *v197; // [rsp+4D8h] [rbp-1E8h]
  __int64 v198; // [rsp+4E0h] [rbp-1E0h]
  signed __int64 v199; // [rsp+4E8h] [rbp-1D8h] BYREF
  __int64 v200; // [rsp+4F0h] [rbp-1D0h]
  signed __int64 v201; // [rsp+4F8h] [rbp-1C8h]
  signed __int64 v202; // [rsp+500h] [rbp-1C0h] BYREF
  __int64 v203; // [rsp+508h] [rbp-1B8h]
  signed __int64 v204; // [rsp+510h] [rbp-1B0h]
  __int64 v205; // [rsp+518h] [rbp-1A8h]
  unsigned __int64 v206; // [rsp+520h] [rbp-1A0h]
  __int64 v207; // [rsp+528h] [rbp-198h]
  __int64 v208; // [rsp+530h] [rbp-190h]
  __int64 v209; // [rsp+538h] [rbp-188h]
  __int64 v210; // [rsp+540h] [rbp-180h]
  __int64 v211; // [rsp+548h] [rbp-178h] BYREF
  __int64 v212; // [rsp+550h] [rbp-170h]
  __int64 v213; // [rsp+558h] [rbp-168h]
  int v214; // [rsp+564h] [rbp-15Ch] BYREF
  int v215; // [rsp+568h] [rbp-158h]
  int v216; // [rsp+56Ch] [rbp-154h]
  __int64 v217; // [rsp+570h] [rbp-150h]
  __int64 v218; // [rsp+578h] [rbp-148h]
  __int64 v219; // [rsp+580h] [rbp-140h]
  unsigned __int64 v220; // [rsp+588h] [rbp-138h]
  unsigned __int64 **v221; // [rsp+590h] [rbp-130h]
  __int64 v222; // [rsp+598h] [rbp-128h]
  __int64 v223; // [rsp+5A0h] [rbp-120h]
  __int64 v224; // [rsp+5A8h] [rbp-118h] BYREF
  __int64 v225; // [rsp+5B0h] [rbp-110h]
  unsigned __int64 **v226; // [rsp+5B8h] [rbp-108h]
  __int64 v227; // [rsp+5C0h] [rbp-100h]
  unsigned __int64 ***v228; // [rsp+5C8h] [rbp-F8h]
  unsigned __int64 v229; // [rsp+5D0h] [rbp-F0h]
  __int64 v230; // [rsp+5D8h] [rbp-E8h] BYREF
  unsigned __int64 **v231; // [rsp+5E0h] [rbp-E0h]
  unsigned __int64 v232; // [rsp+5E8h] [rbp-D8h]
  int v233; // [rsp+5F0h] [rbp-D0h]
  int v234; // [rsp+5F4h] [rbp-CCh]
  __int64 *v235; // [rsp+5F8h] [rbp-C8h]
  unsigned __int64 **v236; // [rsp+600h] [rbp-C0h]
  __int64 v237; // [rsp+608h] [rbp-B8h]
  int v238; // [rsp+614h] [rbp-ACh]
  unsigned __int64 *v239; // [rsp+618h] [rbp-A8h] BYREF
  __int64 v240; // [rsp+620h] [rbp-A0h]
  _QWORD v241[3]; // [rsp+628h] [rbp-98h] BYREF
  __int64 v242; // [rsp+640h] [rbp-80h]
  int v243; // [rsp+64Ch] [rbp-74h]
  unsigned __int64 v244; // [rsp+650h] [rbp-70h]
  unsigned __int64 v245; // [rsp+658h] [rbp-68h]
  unsigned __int64 **v246; // [rsp+660h] [rbp-60h]
  unsigned __int64 *v247; // [rsp+668h] [rbp-58h] BYREF
  __int64 v248; // [rsp+670h] [rbp-50h]
  unsigned __int64 **v249; // [rsp+678h] [rbp-48h]
  char v250; // [rsp+686h] [rbp-3Ah]
  unsigned __int8 v251; // [rsp+687h] [rbp-39h] BYREF
  _QWORD *v252; // [rsp+688h] [rbp-38h]
  unsigned __int64 **v253; // [rsp+690h] [rbp-30h]

  v7 = a2;
  v251 = a4;
  v8 = (unsigned __int64 **)(a1 + 112);
  v9 = a1[136];
  v252 = a1;
  v10 = 0x8000000000000000LL;
  if ( !__OFSUB__(0, *((_QWORD *)a1 + 14)) )
  {
    a1 = v187;
    a2 = v8;
    _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(v187, v8);
    v10 = *(_QWORD *)v187;
    __src[0] = *(_QWORD *)&v187[8];
    __src[1] = *(_QWORD *)&v187[16];
  }
  v195 = v9;
  v192 = v10;
  v193 = __src[0];
  v194 = __src[1];
  v11 = v252[79];
  if ( v11 < 0 )
  {
    v12 = 0;
    goto LABEL_5;
  }
  v253 = v8;
  v181 = v7;
  v180 = a3;
  v13 = (const void *)v252[78];
  if ( v11 )
  {
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(a1, a2);
    v12 = 1;
    v14 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(v11, 1);
    if ( !v14 )
LABEL_5:
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v12, v11);
    v15 = v14;
  }
  else
  {
    v15 = 1;
  }
  v16 = v13;
  memcpy((void *)v15, v13, v11);
  v202 = v11;
  v203 = v15;
  v204 = v11;
  v17 = v252[76];
  if ( v17 < 0 )
  {
    v18 = 0;
    goto LABEL_12;
  }
  v19 = (const void *)v252[75];
  if ( v17 )
  {
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v15, v16);
    v18 = 1;
    v20 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(v17, 1);
    if ( !v20 )
LABEL_12:
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v18, v17);
    v21 = v20;
  }
  else
  {
    v21 = 1;
  }
  memcpy((void *)v21, v19, v17);
  v199 = v17;
  v200 = v21;
  v201 = v17;
  v188 = &v192;
  v189 = &v199;
  v190 = (unsigned __int64 **)&v202;
  v191 = &v251;
  v22 = v251;
  chrono::offset::utc::Utc::now::h937b24ab9cbcadf3(v187);
  v23 = *(_DWORD *)v187;
  if ( *(int *)v187 >> 13 <= 0 )
  {
    v24 = (1 - (*(int *)v187 >> 13)) / 0x190u + 1;
    LODWORD(v246) = 400 * v24 + (*(int *)v187 >> 13) - 1;
    LODWORD(v244) = -146097 * v24;
  }
  else
  {
    LODWORD(v244) = 0;
    LODWORD(v246) = (*(int *)v187 >> 13) - 1;
  }
  v25 = v252[111];
  if ( v22 | (v25 == 0) )
  {
    v26 = v252[111];
  }
  else
  {
    v27 = v252[110];
    v28 = v252[111] & 3LL;
    if ( (unsigned __int64)(v25 - 1) >= 3 )
    {
      v30 = v25 & 0xFFFFFFFFFFFFFFFCLL;
      v31 = (unsigned __int8 *)(v27 + 1520);
      v29 = 0;
      v26 = 0;
      do
      {
        v26 += *(v31 - 1152) + *(v31 - 768) + (unsigned __int64)*(v31 - 384) + *v31;
        v29 += 4;
        v31 += 1536;
      }
      while ( v30 != v29 );
    }
    else
    {
      v29 = 0;
      v26 = 0;
    }
    if ( v28 )
    {
      v32 = 384 * v29 + v27 + 368;
      v33 = 3LL * (unsigned int)((_DWORD)v28 << 7);
      v34 = 0;
      do
      {
        v26 += *(unsigned __int8 *)(v32 + v34);
        v34 += 384;
      }
      while ( v33 != v34 );
    }
  }
  v237 = v26;
  v35 = *(unsigned int *)&v187[4];
  v36 = *(unsigned int *)&v187[8];
  v37 = *((_BYTE *)v252 + 136);
  v38 = 0x8000000000000000LL;
  if ( v252[14] != 0x8000000000000000LL )
  {
    _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(v187, v253);
    v38 = *(_QWORD *)v187;
    __src[0] = *(_QWORD *)&v187[8];
    __src[1] = *(_QWORD *)&v187[16];
  }
  v172 = v37;
  v245 = v38;
  v169 = v38;
  v170 = __src[0];
  v171 = __src[1];
  *(double *)result.i64 = codexmate_lib::core::repository::collect_account_api_contexts::h5399a92d84579162(
                            (__int64)&v230,
                            v252,
                            v22 ^ 1u);
  v39 = v232;
  v253 = v231;
  v40 = 0x8000000000000000LL;
  _$LT$alloc..vec..Vec$LT$T$GT$$u20$as$u20$alloc..vec..spec_from_iter..SpecFromIter$LT$T$C$I$GT$$GT$::from_iter::ha6f440ee856fe186(
    &v211,
    v231,
    &v231[36 * v232]);
  v41 = 1000
      * (v35
       + 86400LL
       * (int)((((int)v246 / 100) >> 2)
             + ((1461 * (int)v246) >> 2)
             + v244
             + ((v23 >> 4) & 0x1FF)
             - (int)v246 / 100
             - 719163));
  v214 = v237;
  v42 = (unsigned int)(v237 - v39);
  v215 = 0;
  v216 = v237 - v39;
  v217 = 0;
  v218 = 0;
  v219 = 0;
  if ( v39 )
  {
    v43 = v39;
    v182 = v41 + ((unsigned __int64)(1125899907 * v36) >> 50);
    v176 = v188;
    v44 = v190;
    v179 = v191;
    v235 = v252 + 115;
    v45 = v252 + 118;
    v228 = (unsigned __int64 ***)(v252 + 118);
    v183 = v252 + 104;
    v227 = 0;
    v238 = 0;
    v233 = 0;
    v234 = 0;
    v243 = 0;
    v177 = v189;
    v178 = v190;
    while ( 1 )
    {
      v46 = 5;
      if ( v43 < 5 )
        v46 = v43;
      v237 = v42;
      v206 = v43;
      if ( v43 == 1 )
      {
        _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v45, v44);
        v47 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(184, 8);
        if ( !v47 )
          alloc::alloc::handle_alloc_error::h450e44845847d219(8, 184);
        v48 = (_BYTE *)v47;
        v244 = v46;
        v49 = v253;
        _$LT$codexmate_lib..core..auth..AuthFile$u20$as$u20$core..clone..Clone$GT$::clone::h1fb1ad1709c20ab0(
          v187,
          v253 + 13,
          *(double *)result.i64);
        v50 = v49[11];
        v51 = (unsigned __int16 *)v49[12];
        v52 = v177;
        v53 = v177[1];
        v54 = v178;
        v162 = (unsigned __int16 *)v178[2];
        v161 = v178[1];
        v160 = v177[2];
        v246 = (unsigned __int64 **)v51;
        v55 = (__int64)v176;
        codexmate_lib::core::oauth_refresh::refresh_token_with_policy::h1a723ab12c6bdd3b(
          (unsigned __int64 *)&v247,
          v50,
          v51,
          (__int64 *)v187,
          (__int64)v176,
          v53,
          result,
          v160,
          v161,
          v162,
          0);
        v164 = (__int64)v54[2];
        v163 = (__int64)v54[1];
        v56 = v165;
        codexmate_lib::core::repository::fetch_usage_with_one_auth_retry::h1426d09aaf7e4cbc(
          v165,
          (__int64)v50,
          (__int64)v246,
          (__int64)v187,
          &v247,
          v55,
          *(double *)result.i64,
          v52[1],
          v52[2],
          v163,
          v164,
          1u);
        qmemcpy(v168, v165, sizeof(v168));
        v57 = v166;
        v58 = 3LL * (*v179 == 0) + 9;
        v59 = "all_usageactive_usageQuota store changed concurrently; the newer file was not overwrittenFreeGoPlus5x Pro20x ProTeamBusinessEnterpriseEduUnknown";
        if ( !*v179 )
          v59 = "active_usageQuota store changed concurrently; the newer file was not overwrittenFreeGoPlus5x Pro20x ProTeamBusinessEnterpriseEduUnknown";
        codexmate_lib::core::repository::log_token_refresh_outcome::h6688e989150daf93((__int64)v59, v58, (__int64)&v247);
        v224 = std::time::SystemTime::now::h1fe79e41f9d5677f(v59, v58);
        LODWORD(v225) = v60;
        std::time::SystemTime::duration_since::had059553cab94f96(v165, &v224, 0, 0);
        v61 = 0;
        v62 = 0;
        if ( !LOBYTE(v165[0]) )
          v62 = v165[1];
        if ( *(_QWORD *)&v187[72] != 0x8000000000000000LL )
        {
          if ( (codexmate_lib::core::oauth_refresh::token_remaining_seconds::h8cf3482e65729861(
                  *(__int64 *)&v187[80],
                  *(__int64 *)&v187[88])
              & 1) != 0 )
          {
            v56 = (_QWORD *)(v62 + v63);
            v61 = 1;
          }
          else
          {
            v61 = 0;
          }
        }
        v67 = (__int64)v247;
        codexmate_lib::core::auth::credential_generation::hfc654491931734d1((__int64)v241, v187);
        LOBYTE(v246) = v57;
        if ( v67 >= 0 )
          LOBYTE(v67) = 4;
        LOBYTE(v242) = v67;
        v239 = (unsigned __int64 *)v61;
        v240 = (__int64)v56;
        qmemcpy(__src, v168, 0x68u);
        __src[21] = v249;
        __src[20] = v248;
        __src[19] = v247;
        __src[18] = v242;
        __src[17] = v241[2];
        __src[16] = v241[1];
        __src[15] = v241[0];
        __src[14] = v56;
        __src[13] = v61;
        v40 = 0x8000000000000000LL;
        if ( *(_QWORD *)v187 != 0x8000000000000000LL && *(_QWORD *)v187 )
          *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*(_QWORD *)&v187[8], *(_QWORD *)v187, 1);
        v66 = v253;
        v46 = v244;
        if ( *(_QWORD *)&v187[24] != 0x8000000000000000LL && *(_QWORD *)&v187[24] )
          *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(
                                    *(_QWORD *)&v187[32],
                                    *(_QWORD *)&v187[24],
                                    1);
        if ( *(_QWORD *)&v187[48] != 0x8000000000000000LL && *(_QWORD *)&v187[48] )
          *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(
                                    *(_QWORD *)&v187[56],
                                    *(_QWORD *)&v187[48],
                                    1);
        if ( *(_QWORD *)&v187[72] != 0x8000000000000000LL && *(_QWORD *)&v187[72] )
          *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(
                                    *(_QWORD *)&v187[80],
                                    *(_QWORD *)&v187[72],
                                    1);
        if ( *(_QWORD *)&v187[96] != 0x8000000000000000LL && *(_QWORD *)&v187[96] )
          *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(
                                    *(_QWORD *)&v187[104],
                                    *(_QWORD *)&v187[96],
                                    1);
        if ( *(_QWORD *)&v187[120] != 0x8000000000000000LL && *(_QWORD *)&v187[120] )
          *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(
                                    *(_QWORD *)&v187[128],
                                    *(_QWORD *)&v187[120],
                                    1);
        if ( *(_QWORD *)&v187[144] != 0x8000000000000000LL && *(_QWORD *)&v187[144] )
          *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(
                                    *(_QWORD *)&v187[152],
                                    *(_QWORD *)&v187[144],
                                    1);
        memcpy(v48, __src, 0xB0u);
        v48[176] = (_BYTE)v246;
        v196 = 1;
        v197 = v48;
        v198 = 1;
        v65 = 1;
        v64 = 1;
      }
      else
      {
        *(_QWORD *)v187 = &v188;
        *(_QWORD *)&v187[8] = v253;
        *(_QWORD *)&v187[16] = v46;
        std::thread::scoped::scope::h9c0a8c7fb4ffd667(&v196, v187, &off_101E26CF8);
        v64 = v196;
        v48 = v197;
        v65 = v198;
        v66 = v253;
      }
      v206 -= v46;
      v44 = (unsigned __int64 **)&v48[184 * v65];
      v168[7] = 0;
      v168[6] = 0;
      v221 = (unsigned __int64 **)((char *)v66 + (unsigned int)(288 * v46));
      v168[1] = v221;
      v168[2] = v48;
      v168[3] = v48;
      v168[4] = v64;
      v173 = v44;
      v168[5] = v44;
LABEL_71:
      v48 += 184;
      v68 = v66 + 36;
      while ( 1 )
      {
        v168[0] = v68;
        if ( v48 - 184 == (_BYTE *)v173 )
          goto LABEL_209;
        v168[3] = v48;
        v70 = *((_QWORD *)v48 - 23);
        if ( v70 == 2 )
          goto LABEL_209;
        v253 = v68;
        v71 = *(v48 - 8);
        qmemcpy(v165, v48 - 176, 0x60u);
        v72 = *((_QWORD *)v48 - 4);
        v205 = *((_QWORD *)v48 - 3);
        v236 = *((unsigned __int64 ***)v48 - 8);
        v222 = *((_QWORD *)v48 - 7);
        __src[0] = v70;
        qmemcpy(&__src[1], v165, 0x60u);
        v74 = &v165[12];
        v73 = &__src[13];
        v75 = v40 + 2;
        v246 = (unsigned __int64 **)v72;
        if ( v72 >= (__int64)(v40 + 2) )
          v237 = (unsigned int)(v237 + 1);
        else
          v238 = ++v233;
        v76 = (unsigned __int64)*(v253 - 1);
        v220 = v252[111];
        v244 = v76;
        if ( v76 < v220 )
        {
          v77 = v252[110];
          *(_QWORD *)&v187[40] = *((_QWORD *)v48 - 5);
          *(_QWORD *)&v187[32] = *((_QWORD *)v48 - 6);
          *(_QWORD *)&v187[24] = *((_QWORD *)v48 - 7);
          *(_QWORD *)&v187[16] = *((_QWORD *)v48 - 8);
          v78 = *((_QWORD *)v48 - 10);
          *(_QWORD *)&v187[8] = *((_QWORD *)v48 - 9);
          *(_QWORD *)v187 = v78;
          v79 = v77 + 384 * v244 + 160;
          if ( *(_DWORD *)v79 != 2 )
          {
            v74 = *(_QWORD **)(v77 + 384 * v244 + 176);
            if ( v74 != (_QWORD *)0x8000000000000000LL )
            {
              if ( v74 )
              {
                v73 = *(_QWORD **)(v77 + 384 * v244 + 184);
                *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v73, v74, 1);
              }
            }
          }
          *(_QWORD *)(v79 + 40) = *(_QWORD *)&v187[40];
          *(_QWORD *)(v79 + 32) = *(_QWORD *)&v187[32];
          *(_QWORD *)(v79 + 24) = *(_QWORD *)&v187[24];
          *(_QWORD *)(v79 + 16) = *(_QWORD *)&v187[16];
          v80 = *(_QWORD *)v187;
          *(_QWORD *)(v79 + 8) = *(_QWORD *)&v187[8];
          *(_QWORD *)v79 = v80;
          v40 = 0x8000000000000000LL;
        }
        if ( (v71 & 1) != 0 )
          break;
        if ( (__int64)v246 >= v75 )
        {
          v97 = v253;
          v101 = (unsigned __int64)*(v253 - 1);
          v102 = v252[111];
          if ( v101 >= v102 )
            core::panicking::panic_bounds_check::h56740b1198b22635(v101, v102, &off_101E26D10);
          if ( *(_BYTE *)(v252[110] + 384 * v101 + 368) )
          {
            codexmate_lib::core::api_client::test_api_connectivity::h7d20be8cefdcb3d8((__int64)v187, (__int64)&v169, 0);
            v103 = v187[56];
            v104 = v40;
            if ( !v187[56] )
            {
              v175 = *(_QWORD *)&v187[40];
              v208 = *(_QWORD *)&v187[32];
              v104 = *(_QWORD *)&v187[24];
            }
            v105 = (unsigned __int64)*(v253 - 1);
            v106 = v252;
            if ( v105 < v252[111] && *(_BYTE *)(v252[110] + 384 * v105 + 368) )
            {
              *((_BYTE *)v252 + 1128) = 2 - v187[56];
              v107 = v106[122];
              if ( v107 != v40 && v107 )
              {
                v108 = v106[123];
                v223 = v104;
                *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v108, v107, 1);
                v104 = v223;
              }
              v106[122] = v104;
              v106[123] = v208;
              v106[124] = v175;
              v109 = *(_QWORD *)v187;
              if ( !*(_QWORD *)v187 )
              {
LABEL_133:
                if ( v103 && *(_QWORD *)&v187[24] )
                  *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(
                                            *(_QWORD *)&v187[32],
                                            *(_QWORD *)&v187[24],
                                            1);
                goto LABEL_136;
              }
            }
            else if ( 2 * v104 )
            {
              *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v208, v104, 1);
              v109 = *(_QWORD *)v187;
              if ( !*(_QWORD *)v187 )
                goto LABEL_133;
            }
            else
            {
              v109 = *(_QWORD *)v187;
              if ( !*(_QWORD *)v187 )
                goto LABEL_133;
            }
            *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*(_QWORD *)&v187[8], v109, 1);
            goto LABEL_133;
          }
        }
        else
        {
          _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v73, v74);
          v96 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(53, 1);
          v97 = v253;
          if ( !v96 )
            alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 53);
          qmemcpy(v96, "refreshed account snapshot has no API request context", 53);
          v98 = *v235;
          if ( *v235 != v40 && v98 )
          {
            v99 = v96;
            *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v252[116], v98, 1);
            v96 = v99;
            v97 = v253;
          }
          v100 = v252;
          v252[115] = 53;
          v100[116] = v96;
          v100[117] = 53;
        }
LABEL_137:
        if ( v244 >= v220 && 2LL * (_QWORD)v236 )
        {
          *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v222, v236, 1);
          v44 = v246;
          if ( (__int64)v246 >= (__int64)0x8000000000000004LL )
          {
LABEL_140:
            if ( v44 )
              *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v205, v44, 1);
          }
        }
        else
        {
          v44 = v246;
          if ( (__int64)v246 >= (__int64)0x8000000000000004LL )
            goto LABEL_140;
        }
        if ( v70 )
          *(double *)result.i64 = core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(
                                    &__src[1],
                                    v44);
        v48 += 184;
        v69 = v97 == v221;
        v68 = v97 + 36;
        if ( v69 )
          goto LABEL_209;
      }
      v227 = (unsigned int)(v227 + 1);
      ++*((_DWORD *)v252 + 242);
      if ( (__int64)v246 >= v75 )
        break;
      v216 = v237;
      v215 = v238;
      HIDWORD(v218) = v227;
      v111 = v253;
      if ( (v70 & 1) != 0 )
      {
        qmemcpy(v187, &__src[1], 0x60u);
        HIDWORD(v219) = ++v243;
        v247 = nullptr;
        v248 = 1;
        v249 = nullptr;
        v241[0] = 1610612768;
        v239 = (unsigned __int64 *)&v247;
        v240 = (__int64)&anon_1204a3d6559527ebc1e5be0cbe1103e5_1248;
        if ( (unsigned __int8)_$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a(
                                v187,
                                &v239) )
          core::result::unwrap_failed::h855bccc0ecc45c4f(
            &anon_1204a3d6559527ebc1e5be0cbe1103e5_1249,
            55,
            &v224,
            &anon_1204a3d6559527ebc1e5be0cbe1103e5_1259,
            &anon_1204a3d6559527ebc1e5be0cbe1103e5_1251);
        v224 = (__int64)v247;
        v225 = v248;
        v226 = v249;
        v112 = *v235;
        if ( *v235 != v40 && v112 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v252[116], v112, 1);
        v113 = v235;
        v235[2] = (__int64)v226;
        v114 = v224;
        v113[1] = v225;
        *v113 = v114;
        _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(&v239, v111 - 32);
        v249 = (unsigned __int64 **)v241[0];
        v248 = v240;
        v247 = v239;
        v44 = *v228;
        if ( *v228 != (unsigned __int64 **)v40 && v44 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v252[119], v44, 1);
        v115 = (unsigned __int64 *)v228;
        v228[2] = v249;
        v116 = (unsigned __int64)v247;
        v115[1] = v248;
        *v115 = v116;
        if ( *(_DWORD *)v187 == 6 )
        {
          if ( (unsigned __int8)reqwest::error::Error::is_connect::hb890ef19b00685f7(&v187[8])
            || (v117 = 1, (unsigned __int8)reqwest::error::Error::is_timeout::hc378dcce9ef81bc8(&v187[8])) )
          {
            v117 = 2;
          }
          v118 = (unsigned __int64)*(v253 - 1);
          if ( (unsigned __int8)reqwest::error::Error::is_connect::hb890ef19b00685f7(&v187[8])
            || (unsigned __int8)reqwest::error::Error::is_timeout::hc378dcce9ef81bc8(&v187[8]) )
          {
            v247 = nullptr;
            v248 = 1;
            v249 = nullptr;
            v241[0] = 1610612768;
            v239 = (unsigned __int64 *)&v247;
            v240 = (__int64)&anon_1204a3d6559527ebc1e5be0cbe1103e5_1248;
            v44 = &v239;
            if ( (unsigned __int8)_$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a(
                                    v187,
                                    &v239) )
              core::result::unwrap_failed::h855bccc0ecc45c4f(
                &anon_1204a3d6559527ebc1e5be0cbe1103e5_1249,
                55,
                &v224,
                &anon_1204a3d6559527ebc1e5be0cbe1103e5_1259,
                &anon_1204a3d6559527ebc1e5be0cbe1103e5_1251);
            v119 = (unsigned __int64 **)v40;
            v120 = (unsigned __int64)v247;
            v209 = v248;
            v184 = v249;
            v121 = v252;
            if ( v118 >= v252[111] )
            {
LABEL_188:
              if ( 2 * v120 )
              {
                v44 = (unsigned __int64 **)v120;
                _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v209, v120, 1);
              }
              goto LABEL_190;
            }
LABEL_183:
            if ( !*(_BYTE *)(v121[110] + 384 * v118 + 368) )
              goto LABEL_188;
            *((_BYTE *)v121 + 1128) = v117;
            v44 = (unsigned __int64 **)v121[122];
            if ( v44 != v119 && v44 )
            {
              v128 = v120;
              _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v121[123], v44, 1);
              v120 = v128;
            }
            v121[122] = v120;
            v121[123] = v209;
            v121[124] = v184;
LABEL_190:
            *(double *)result.i64 = core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(
                                      v187,
                                      v44);
LABEL_203:
            v40 = 0x8000000000000000LL;
LABEL_204:
            v66 = v253;
            if ( v244 >= v220 )
              goto LABEL_205;
LABEL_206:
            if ( v66 != v221 )
              goto LABEL_71;
            goto LABEL_209;
          }
        }
        else
        {
          v118 = (unsigned __int64)*(v253 - 1);
          v117 = 1;
        }
        v119 = (unsigned __int64 **)v40;
        v120 = v40;
        v121 = v252;
        if ( v118 >= v252[111] )
          goto LABEL_188;
        goto LABEL_183;
      }
      v122 = __src[1];
      LODWORD(v219) = ++v234;
      v123 = v252;
      ++*((_DWORD *)v252 + 243);
      if ( v122 == 3 )
      {
        v124 = (unsigned __int64)*(v111 - 1);
        if ( v124 < v123[111] && *(_BYTE *)(v123[110] + 384 * v124 + 368) == 1 )
        {
          *((_BYTE *)v123 + 1128) = 1;
          v74 = (_QWORD *)v123[122];
          if ( v74 != (_QWORD *)0x8000000000000000LL && v74 )
            *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v123[123], v74, 1);
          v123[122] = 0x8000000000000000LL;
        }
        v239 = (unsigned __int64 *)std::time::SystemTime::now::h1fe79e41f9d5677f(v123, v74);
        LODWORD(v240) = v125;
        std::time::SystemTime::duration_since::had059553cab94f96(v187, &v239, 0, 0);
        if ( v187[0] )
          v44 = nullptr;
        else
          v44 = *(unsigned __int64 ***)&v187[8];
        v66 = v253;
        v129 = (unsigned __int64)*(v253 - 1);
        if ( v129 < v252[111] )
        {
          v130 = v253;
          v131 = v252[110];
          v132 = 384 * v129;
          *(_QWORD *)(v131 + v132 + 80) = 2;
          *(_QWORD *)(v131 + v132 + 120) = 2;
          *(_DWORD *)(v131 + v132 + 352) = 0;
          *(_BYTE *)(v131 + v132 + 369) = 1;
          *(_QWORD *)(v131 + v132 + 64) = 1;
          v223 = (__int64)v44;
          *(_QWORD *)(v131 + v132 + 72) = v44;
          _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(&v247, v130 - 32);
          v133 = v132 + v131;
          v134 = *(_QWORD *)(v133 + 160);
          if ( v134 == 2 )
          {
            v135 = v250;
            v136 = 2;
          }
          else
          {
            v135 = *(_BYTE *)(v133 + 200);
            v229 = 0x8000000000000000LL;
            if ( *(_QWORD *)(v133 + 176) != 0x8000000000000000LL )
            {
              _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(&v239, v133 + 176);
              v229 = (unsigned __int64)v239;
              v210 = v240;
              v186 = v241[0];
              v134 = *(_QWORD *)(v133 + 160);
            }
            v185 = *(_QWORD *)(v133 + 168);
            v136 = v134;
          }
          chrono::offset::utc::Utc::now::h937b24ab9cbcadf3(&v239);
          v137 = ((int)v239 >> 13) - 1;
          v138 = 0;
          if ( (int)v239 >> 13 <= 0 )
          {
            v139 = (1 - ((int)v239 >> 13)) / 0x190u + 1;
            v137 += 400 * v139;
            v138 = -146097 * v139;
          }
          *(_QWORD *)&v187[160] = v249;
          *(_QWORD *)&v187[152] = v248;
          *(_QWORD *)&v187[144] = v247;
          *(_QWORD *)&v187[176] = v223;
          v187[184] = 1;
          *(_QWORD *)&v187[16] = 2;
          *(_QWORD *)&v187[56] = 2;
          *(_DWORD *)&v187[168] = 0;
          *(_QWORD *)&v187[96] = v136;
          *(_QWORD *)&v187[104] = v185;
          *(_QWORD *)&v187[112] = v229;
          *(_QWORD *)&v187[120] = v210;
          *(_QWORD *)&v187[128] = v186;
          v250 = v135;
          v187[136] = v135;
          *(_QWORD *)v187 = 1;
          *(_QWORD *)&v187[8] = 1000
                              * (HIDWORD(v239)
                               + 86400LL
                               * (int)(((v137 / 100) >> 2)
                                     + ((1461 * v137) >> 2)
                                     + v138
                                     + (((unsigned int)v239 >> 4) & 0x1FF)
                                     - v137 / 100
                                     - 719163))
                              + (unsigned int)v240 / 0xF4240uLL;
          v44 = (unsigned __int64 **)v187;
          codexmate_lib::core::quota_store::upsert_item::h926068169512908f(v183, v187, v223);
          goto LABEL_203;
        }
        v40 = 0x8000000000000000LL;
        if ( v244 >= v220 )
          goto LABEL_205;
        goto LABEL_206;
      }
      v44 = v181;
      codexmate_lib::core::repository::apply_usage_result::h31af4c9442af94cb(
        v123,
        (unsigned __int64)v181,
        v180,
        v111 - 36,
        &__src[1],
        *(double *)result.i64,
        a6);
      v126 = (unsigned __int64)*(v253 - 1);
      v127 = v252;
      if ( v126 >= v252[111] )
        goto LABEL_203;
      v40 = 0x8000000000000000LL;
      if ( *(_BYTE *)(v252[110] + 384 * v126 + 368) != 1 )
        goto LABEL_204;
      *((_BYTE *)v252 + 1128) = 1;
      v44 = (unsigned __int64 **)v127[122];
      if ( v44 != (unsigned __int64 **)0x8000000000000000LL && v44 )
        *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v127[123], v44, 1);
      v127[122] = 0x8000000000000000LL;
      v66 = v253;
      if ( v244 < v220 )
        goto LABEL_206;
LABEL_205:
      if ( !(2LL * (_QWORD)v236) )
        goto LABEL_206;
      v44 = v236;
      *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v222, v236, 1);
      if ( v66 != v221 )
        goto LABEL_71;
LABEL_209:
      v42 = v237;
      v216 = v237;
      v215 = v238;
      HIDWORD(v218) = v227;
      v45 = &v168[2];
      _$LT$alloc..vec..into_iter..IntoIter$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::hb610f8d44273bf87(&v168[2]);
      v253 = v221;
      v43 = v206;
      if ( !v206 )
      {
        v140 = v212;
        v141 = v213;
        *(double *)result.i64 = codexmate_lib::core::repository::sync_token_status_to_quota_store::ha99b1904d8f6937d(
                                  (__int64)v252,
                                  v212,
                                  v213);
        v142 = v252[110] - 384LL;
        v143 = 384LL * v252[111];
        while ( v143 )
        {
          v143 -= 384;
          v69 = *(_BYTE *)(v142 + 752) == 1;
          v142 += 384;
          if ( v69 )
          {
            _$LT$codexmate_lib..core..models..AccountSummary$u20$as$u20$core..clone..Clone$GT$::clone::h217e8dbed6deb720(v187);
            v144 = *(_QWORD *)v187;
            memcpy(__src, &v187[8], sizeof(__src));
            v145 = v252;
            if ( *((_DWORD *)v252 + 38) == 2 )
              goto LABEL_226;
            goto LABEL_225;
          }
        }
        v144 = 2;
        v145 = v252;
        if ( *((_DWORD *)v252 + 38) == 2 )
          goto LABEL_226;
LABEL_225:
        core::ptr::drop_in_place$LT$codexmate_lib..core..models..AccountSummary$GT$::hab892f92d572d9c7(v145 + 19);
LABEL_226:
        v145[19] = v144;
        memcpy(v145 + 20, __src, 0x178u);
        __src[0] = std::time::SystemTime::now::h1fe79e41f9d5677f(v145 + 20, __src);
        LODWORD(__src[1]) = v153;
        std::time::SystemTime::duration_since::had059553cab94f96(v187, __src, 0, 0);
        v154 = v182;
        if ( v187[0] )
          v155 = 0;
        else
          v155 = *(_QWORD *)&v187[8];
        v156 = v252;
        v252[140] = v155;
        *(_QWORD *)v187 = v40;
        codexmate_lib::core::repository::finish_refresh_report::hbb4227290c9089b1((__int64)v156, 1u, v187, v154, &v214);
        if ( v141 )
        {
          v157 = (_QWORD *)(v140 + 8);
          do
          {
            v158 = *(v157 - 1);
            if ( v158 )
              *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*v157, v158, 1);
            v157 += 3;
            --v141;
          }
          while ( v141 );
        }
        if ( v211 )
          *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v140, 24 * v211, 8);
        v150 = v245;
        _$LT$alloc..vec..Vec$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::ha6934629cfad1f43(&v230);
        if ( v230 )
        {
          v152 = v231;
          v151 = 288 * v230;
LABEL_238:
          *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v152, v151, 8);
        }
        goto LABEL_239;
      }
    }
    HIDWORD(v219) = ++v243;
    if ( (v70 & 1) == 0 )
    {
LABEL_136:
      v97 = v253;
      goto LABEL_137;
    }
    v239 = nullptr;
    v240 = 1;
    v241[0] = 0;
    *(_QWORD *)&v187[16] = 1610612768;
    *(_QWORD *)v187 = &v239;
    *(_QWORD *)&v187[8] = &anon_1204a3d6559527ebc1e5be0cbe1103e5_1248;
    v81 = _$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a(
            &__src[1],
            v187);
    v82 = v253;
    if ( v81 )
      core::result::unwrap_failed::h855bccc0ecc45c4f(
        &anon_1204a3d6559527ebc1e5be0cbe1103e5_1249,
        55,
        &v224,
        &anon_1204a3d6559527ebc1e5be0cbe1103e5_1259,
        &anon_1204a3d6559527ebc1e5be0cbe1103e5_1251);
    v247 = v239;
    v248 = v240;
    v249 = (unsigned __int64 **)v241[0];
    v83 = *v235;
    if ( *v235 != v40 && v83 )
      *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v252[116], v83, 1);
    v84 = (unsigned __int64 *)v235;
    v235[2] = (__int64)v249;
    v85 = (unsigned __int64)v247;
    v84[1] = v248;
    *v84 = v85;
    _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(v187, v82 - 32);
    v241[0] = *(_QWORD *)&v187[16];
    v240 = *(_QWORD *)&v187[8];
    v239 = *(unsigned __int64 **)v187;
    v86 = *v228;
    if ( *v228 != (unsigned __int64 **)v40 && v86 )
      *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v252[119], v86, 1);
    v87 = v228;
    v228[2] = (unsigned __int64 **)v241[0];
    v88 = v239;
    v87[1] = v240;
    *v87 = v88;
    v89 = (unsigned __int64)*(v82 - 1);
    if ( LODWORD(__src[1]) == 6 )
    {
      if ( (unsigned __int8)reqwest::error::Error::is_connect::hb890ef19b00685f7(&__src[2])
        || (v90 = 1, (unsigned __int8)reqwest::error::Error::is_timeout::hc378dcce9ef81bc8(&__src[2])) )
      {
        v90 = 2;
      }
      if ( (unsigned __int8)reqwest::error::Error::is_connect::hb890ef19b00685f7(&__src[2])
        || (unsigned __int8)reqwest::error::Error::is_timeout::hc378dcce9ef81bc8(&__src[2]) )
      {
        v239 = nullptr;
        v240 = 1;
        v241[0] = 0;
        *(_QWORD *)&v187[16] = 1610612768;
        *(_QWORD *)v187 = &v239;
        *(_QWORD *)&v187[8] = &anon_1204a3d6559527ebc1e5be0cbe1103e5_1248;
        if ( (unsigned __int8)_$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a(
                                &__src[1],
                                v187) )
          core::result::unwrap_failed::h855bccc0ecc45c4f(
            &anon_1204a3d6559527ebc1e5be0cbe1103e5_1249,
            55,
            &v224,
            &anon_1204a3d6559527ebc1e5be0cbe1103e5_1259,
            &anon_1204a3d6559527ebc1e5be0cbe1103e5_1251);
        v91 = v90;
        v92 = v89;
        v93 = v40;
        v94 = (unsigned __int64)v239;
        v207 = v240;
        v174 = v241[0];
        v95 = v252;
        if ( v92 >= v252[111] )
          goto LABEL_127;
LABEL_122:
        if ( *(_BYTE *)(v95[110] + 384 * v92 + 368) )
        {
          *((_BYTE *)v95 + 1128) = v91;
          v110 = v95[122];
          if ( v110 != v93 && v110 )
            *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v95[123], v110, 1);
          v95[122] = v94;
          v95[123] = v207;
          v95[124] = v174;
          goto LABEL_129;
        }
LABEL_127:
        if ( 2 * v94 )
          *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v207, v94, 1);
LABEL_129:
        v40 = v93;
        goto LABEL_136;
      }
      v91 = v90;
    }
    else
    {
      v91 = 1;
    }
    v92 = v89;
    v93 = v40;
    v94 = v40;
    v95 = v252;
    if ( v92 >= v252[111] )
      goto LABEL_127;
    goto LABEL_122;
  }
  *(_QWORD *)v187 = 0x8000000000000000LL;
  codexmate_lib::core::repository::finish_refresh_report::hbb4227290c9089b1(
    (__int64)v252,
    1u,
    v187,
    v41 + ((unsigned __int64)(1125899907 * v36) >> 50),
    &v214);
  v146 = v212;
  v147 = v213;
  if ( v213 )
  {
    v148 = (_QWORD *)(v212 + 8);
    do
    {
      v149 = *(v148 - 1);
      if ( v149 )
        *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*v148, v149, 1);
      v148 += 3;
      --v147;
    }
    while ( v147 );
  }
  if ( v211 )
    *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v146, 24 * v211, 8);
  v150 = v245;
  _$LT$alloc..vec..Vec$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::ha6934629cfad1f43(&v230);
  if ( v230 )
  {
    v151 = 288 * v230;
    v152 = v253;
    goto LABEL_238;
  }
LABEL_239:
  if ( v150 != v40 && v150 )
    *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v170, v150, 1);
  if ( v199 )
    *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v200, v199, 1);
  if ( v202 )
    *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v203, v202, 1);
  if ( v192 != v40 && v192 )
    *(double *)result.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v193, v192, 1);
  return *(double *)result.i64;
}

