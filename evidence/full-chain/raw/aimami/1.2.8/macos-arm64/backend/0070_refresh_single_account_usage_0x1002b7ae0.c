// codexmate_lib::core::repository::enrich_single_account_usage::hcb004e58ae7faa4a
// ea=0x1002b7ae0 end=0x1002b9924 size=7748
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T02:09:56Z
_QWORD *__fastcall codexmate_lib::core::repository::enrich_single_account_usage::hcb004e58ae7faa4a(
        _QWORD *a1,
        __int64 a2,
        void *a3,
        signed __int64 a4,
        _QWORD *a5,
        __int64 a6,
        __m128i a7,
        double a8)
{
  int v12; // edx
  int v13; // ecx
  unsigned int v14; // ecx
  __int64 v15; // rsi
  _BYTE *v16; // rdi
  __int64 v17; // rdx
  unsigned __int64 v18; // rbx
  char v19; // r14
  unsigned __int64 v20; // rax
  __int64 v21; // r15
  __int64 v22; // rdx
  unsigned __int16 *v23; // r14
  __int64 v24; // r13
  const void *v25; // rbx
  signed __int64 v26; // r15
  __int64 v27; // r12
  __int64 v28; // rax
  __int64 v29; // r15
  const void *v30; // rsi
  _QWORD *v31; // rax
  __int64 v32; // r13
  __int64 v33; // r13
  const void *v34; // rbx
  __int64 v35; // rdi
  __int64 v36; // rax
  __int128 v37; // rdi
  __int64 v38; // rax
  __int64 v39; // r14
  __int64 v40; // rbx
  __int64 v41; // r15
  unsigned __int64 v42; // r13
  __int64 v43; // rbx
  __int64 v44; // r14
  __int64 v45; // rbx
  __int64 v46; // rbx
  __int64 v47; // rbx
  __int64 v48; // rax
  __int64 v49; // r13
  _QWORD *v50; // rdi
  void *v51; // rax
  _QWORD *v52; // rcx
  unsigned __int16 *v53; // rbx
  void *v54; // r14
  size_t v55; // rsi
  void *v56; // rdi
  unsigned __int16 *v57; // rsi
  __int64 v59; // rax
  __int64 v60; // rdi
  signed __int64 v61; // rbx
  __int64 v62; // r14
  const void *v63; // rsi
  __int64 v64; // rax
  __int64 v65; // r14
  __int64 v66; // rbx
  __int64 v67; // r14
  __int64 v68; // rbx
  _OWORD *v69; // rdx
  __int64 v70; // r14
  __int64 v71; // rbx
  char v72; // r14
  __int64 v73; // rbx
  _BYTE *v74; // rdi
  __int64 *v75; // rsi
  int v76; // edx
  __int64 v77; // rbx
  __int64 v78; // r14
  __int64 v79; // rdx
  char v80; // al
  _QWORD *v81; // rdi
  unsigned __int64 v82; // rax
  char v83; // r14
  __int64 v84; // rax
  __int64 v85; // rbx
  __int64 v86; // rsi
  __int64 v87; // rax
  char v88; // bl
  unsigned __int64 v89; // rax
  char v90; // bl
  _QWORD *v91; // rbx
  __int64 v92; // rsi
  _QWORD *v93; // rbx
  __int64 v94; // rsi
  char v95; // bl
  double v96; // xmm0_8
  __int64 v97; // rax
  __int64 v98; // rcx
  bool v99; // zf
  __int64 v100; // rbx
  _QWORD *v101; // r14
  __int64 v102; // rax
  _QWORD *v103; // r14
  __int64 v104; // r15
  __int64 v105; // rbx
  __int64 v106; // rbx
  void *v107; // rax
  _QWORD *v108; // rcx
  _QWORD *v109; // rdi
  __int64 v110; // rax
  _QWORD *v111; // rbx
  __int64 v112; // r14
  __int64 v113; // rbx
  char v114; // bl
  _QWORD *v115; // rdi
  _QWORD *v116; // rdi
  __int64 v117; // rax
  void *v118; // rax
  _QWORD *v119; // rbx
  __int64 v120; // rsi
  _QWORD *v121; // rbx
  __int64 v122; // rsi
  __int64 v123; // rax
  __int64 v124; // rcx
  __int64 v125; // rbx
  _QWORD *v126; // r14
  __int64 v127; // rax
  _QWORD *v128; // r14
  __int64 v129; // rbx
  void *v130; // rax
  _QWORD *v131; // rcx
  char v132; // bl
  __int64 v133; // rsi
  size_t v134; // r15
  double v135; // xmm0_8
  char v136; // dl
  _QWORD *v137; // rbx
  __int64 v138; // rax
  __int64 v139; // rcx
  size_t v140; // r15
  __int64 v141; // rbx
  _QWORD *v142; // r14
  __int64 v143; // rax
  _QWORD *v144; // r14
  __int64 v145; // r12
  __int64 v146; // rbx
  _QWORD *v147; // rdx
  __int64 v148; // rax
  unsigned __int64 v149; // rax
  double v150; // xmm0_8
  __int64 v151; // rax
  __int64 v152; // rcx
  size_t v153; // r15
  __int64 v154; // rbx
  _QWORD *v155; // r14
  __int64 v156; // rax
  _QWORD *v157; // r14
  __int64 v158; // r12
  __int64 v159; // rbx
  _BYTE v160[176]; // [rsp+30h] [rbp-920h] BYREF
  _QWORD v161[9]; // [rsp+E0h] [rbp-870h] BYREF
  __int64 v162; // [rsp+128h] [rbp-828h] BYREF
  _BYTE v163[168]; // [rsp+130h] [rbp-820h] BYREF
  char v164; // [rsp+1D8h] [rbp-778h]
  __int64 v165[22]; // [rsp+1E0h] [rbp-770h] BYREF
  __int128 v166; // [rsp+290h] [rbp-6C0h] BYREF
  __int64 v167; // [rsp+2A0h] [rbp-6B0h]
  __int64 v168; // [rsp+2A8h] [rbp-6A8h]
  _QWORD v169[7]; // [rsp+2B0h] [rbp-6A0h] BYREF
  __int128 v170; // [rsp+2E8h] [rbp-668h]
  _BYTE v171[176]; // [rsp+2F8h] [rbp-658h] BYREF
  unsigned __int64 v172; // [rsp+3A8h] [rbp-5A8h]
  _OWORD v173[6]; // [rsp+3B0h] [rbp-5A0h] BYREF
  _DWORD v174[26]; // [rsp+418h] [rbp-538h] BYREF
  _QWORD v175[3]; // [rsp+480h] [rbp-4D0h] BYREF
  _QWORD v176[6]; // [rsp+498h] [rbp-4B8h] BYREF
  _BYTE __dst[376]; // [rsp+4C8h] [rbp-488h] BYREF
  _QWORD v178[3]; // [rsp+640h] [rbp-310h] BYREF
  __int64 v179; // [rsp+658h] [rbp-2F8h]
  unsigned __int64 v180; // [rsp+660h] [rbp-2F0h]
  __int64 v181; // [rsp+668h] [rbp-2E8h] BYREF
  __int64 v182; // [rsp+670h] [rbp-2E0h]
  __int64 v183; // [rsp+678h] [rbp-2D8h]
  __int64 v184; // [rsp+680h] [rbp-2D0h]
  void *v185; // [rsp+688h] [rbp-2C8h] BYREF
  __int64 v186; // [rsp+690h] [rbp-2C0h]
  __int128 v187; // [rsp+6A0h] [rbp-2B0h]
  __int64 v188; // [rsp+6B0h] [rbp-2A0h]
  __int64 v189; // [rsp+6B8h] [rbp-298h]
  __m128i v190; // [rsp+6C0h] [rbp-290h] BYREF
  _BYTE v191[384]; // [rsp+6D0h] [rbp-280h] BYREF
  unsigned __int64 v192; // [rsp+850h] [rbp-100h] BYREF
  __int128 v193; // [rsp+858h] [rbp-F8h]
  char v194; // [rsp+868h] [rbp-E8h]
  __int64 v195; // [rsp+874h] [rbp-DCh] BYREF
  int v196; // [rsp+87Ch] [rbp-D4h]
  __int64 v197; // [rsp+880h] [rbp-D0h]
  __int64 v198; // [rsp+888h] [rbp-C8h]
  __int64 v199; // [rsp+890h] [rbp-C0h]
  __int64 v200; // [rsp+898h] [rbp-B8h]
  _QWORD *v201; // [rsp+8A0h] [rbp-B0h]
  __int64 v202; // [rsp+8A8h] [rbp-A8h]
  __int64 v203; // [rsp+8B0h] [rbp-A0h]
  void *v204; // [rsp+8B8h] [rbp-98h]
  _QWORD *v205; // [rsp+8C0h] [rbp-90h]
  __int64 v206; // [rsp+8C8h] [rbp-88h]
  __int64 v207; // [rsp+8D0h] [rbp-80h]
  void *__s2; // [rsp+8D8h] [rbp-78h]
  unsigned __int64 v209; // [rsp+8E0h] [rbp-70h]
  void *v210; // [rsp+8E8h] [rbp-68h]
  void *__src; // [rsp+8F0h] [rbp-60h]
  unsigned __int16 *v212; // [rsp+8F8h] [rbp-58h]
  size_t __n; // [rsp+900h] [rbp-50h]
  __int128 v214; // [rsp+908h] [rbp-48h]
  __int64 v215; // [rsp+918h] [rbp-38h]
  _QWORD *v216; // [rsp+920h] [rbp-30h]

  __s2 = a3;
  v205 = a1;
  chrono::offset::utc::Utc::now::h937b24ab9cbcadf3(v191);
  v12 = (*(int *)v191 >> 13) - 1;
  v13 = 0;
  v190.i64[0] = a6;
  v201 = a5;
  if ( *(int *)v191 >> 13 <= 0 )
  {
    v14 = (1 - (*(int *)v191 >> 13)) / 0x190u + 1;
    v12 += 400 * v14;
    v13 = -146097 * v14;
  }
  v15 = (unsigned int)((1461 * v12) >> 2);
  v16 = (_BYTE *)*(unsigned int *)&v191[8];
  v17 = 1000
      * (*(unsigned int *)&v191[4]
       + 86400LL * (int)(((v12 / 100) >> 2) + v15 + v13 + ((*(_DWORD *)v191 >> 4) & 0x1FF) - v12 / 100 - 719163));
  v18 = *(unsigned int *)&v191[8] / 0xF4240uLL;
  v195 = 1;
  v196 = 1;
  v197 = 0;
  v198 = 0;
  v199 = 0;
  v19 = *(_BYTE *)(a2 + 136);
  v20 = 0x8000000000000000LL;
  if ( !__OFSUB__(0, *(_QWORD *)(a2 + 112)) )
  {
    v15 = a2 + 112;
    v16 = v191;
    v21 = v17;
    _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(v191, a2 + 112);
    v17 = v21;
    *(_OWORD *)__dst = *(_OWORD *)&v191[8];
    v20 = *(_QWORD *)v191;
  }
  v22 = v18 + v17;
  v194 = v19;
  v192 = v20;
  v193 = *(_OWORD *)__dst;
  v23 = *(unsigned __int16 **)(a2 + 632);
  if ( (__int64)v23 < 0 )
  {
    v24 = 0;
    goto LABEL_7;
  }
  v202 = v22;
  v25 = *(const void **)(a2 + 624);
  if ( v23 )
  {
    v26 = a4;
    v27 = a2;
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v16, v15);
    v24 = 1;
    v28 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(v23, 1);
    if ( !v28 )
LABEL_7:
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v24, v23);
    a2 = v27;
    a4 = v26;
    v29 = v28;
  }
  else
  {
    v29 = 1;
  }
  v30 = v25;
  memcpy((void *)v29, v25, (size_t)v23);
  v31 = (_QWORD *)a2;
  v32 = *(_QWORD *)(a2 + 608);
  __n = v32;
  if ( v32 < 0 )
  {
    v33 = 0;
    goto LABEL_14;
  }
  v216 = v31;
  v34 = (const void *)v31[75];
  v212 = v23;
  v210 = (void *)v29;
  if ( v32 )
  {
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v29, v30);
    v35 = v32;
    v33 = 1;
    v36 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(v35, 1);
    if ( !v36 )
LABEL_14:
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v33, __n);
    *(_QWORD *)&v37 = v36;
    v32 = __n;
  }
  else
  {
    *(_QWORD *)&v37 = 1;
  }
  v200 = v37;
  *((_QWORD *)&v37 + 1) = v34;
  memcpy((void *)v37, v34, v32);
  v38 = v216[111];
  if ( !v38 )
    goto LABEL_35;
  v39 = v216[110];
  v40 = 384 * v38;
  v41 = 0;
  v42 = 0;
  while ( 1 )
  {
    if ( *(_QWORD *)(v39 + v41 + 224) == a4 )
    {
      *(_QWORD *)&v37 = *(_QWORD *)(v39 + v41 + 216);
      *((_QWORD *)&v37 + 1) = __s2;
      if ( !memcmp((const void *)v37, __s2, a4) )
        break;
    }
    ++v42;
    v41 += 384;
    if ( v40 == v41 )
      goto LABEL_35;
  }
  v43 = v216[94];
  *((_QWORD *)&v214 + 1) = v216[95];
  *(_QWORD *)&v37 = __dst;
  _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(__dst, v39 + v41 + 232);
  if ( !*((_QWORD *)&v214 + 1) )
  {
LABEL_32:
    *((_QWORD *)&v37 + 1) = *(_QWORD *)__dst;
    if ( !*(_QWORD *)__dst )
      goto LABEL_35;
    *(_QWORD *)&v37 = *(_QWORD *)&__dst[8];
    goto LABEL_34;
  }
  v44 = 424LL * *((_QWORD *)&v214 + 1);
  v45 = v43 + 216;
  while ( 1 )
  {
    if ( *(_QWORD *)(v45 - 8) == a4 )
    {
      *(_QWORD *)&v37 = *(_QWORD *)(v45 - 16);
      if ( !memcmp((const void *)v37, __s2, a4) )
        break;
    }
    v45 += 424;
    v44 -= 424;
    if ( !v44 )
      goto LABEL_32;
  }
  v209 = *(_QWORD *)&__dst[8];
  v215 = *(_QWORD *)__dst;
  _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(v191, v45);
  __src = *(void **)&v191[8];
  v206 = *(_QWORD *)v191;
  *((_QWORD *)&v214 + 1) = *(_QWORD *)&v191[16];
  if ( *(__int64 *)&v191[16] < 0 )
  {
    v46 = 0;
    goto LABEL_31;
  }
  v187 = *(_OWORD *)(v45 - 184);
  v188 = *(_QWORD *)(v45 - 168);
  v189 = *(_QWORD *)(v45 - 160);
  v203 = *(_QWORD *)&__dst[16];
  if ( *(_QWORD *)&v191[16] )
  {
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v191, v45);
    v46 = 1;
    v59 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(*((_QWORD *)&v214 + 1), 1);
    if ( !v59 )
LABEL_31:
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v46, *((_QWORD *)&v214 + 1));
    v60 = v59;
  }
  else
  {
    v60 = 1;
  }
  *(_QWORD *)&v214 = v60;
  memcpy((void *)v60, __src, *((size_t *)&v214 + 1));
  v61 = v216[76];
  if ( v61 < 0 )
  {
    v62 = 0;
    goto LABEL_57;
  }
  v63 = (const void *)v216[75];
  if ( v61 )
  {
    v207 = v216[75];
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v60, v63);
    v62 = 1;
    v64 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(v61, 1);
    if ( !v64 )
LABEL_57:
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v62, v61);
    v65 = v64;
    v63 = (const void *)v207;
  }
  else
  {
    v65 = 1;
  }
  memcpy((void *)v65, v63, v61);
  std::path::Path::_join::hb1a495d4f06b13b8(&v166, v65, v61, &unk_1019B0746, 9);
  if ( v61 )
    *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v65, v61, 1);
  v207 = *((_QWORD *)&v166 + 1);
  codexmate_lib::core::repository::load_refreshable_account_auth::hfaecd7c7a5d96b45(
    (unsigned __int64 *)v191,
    (_QWORD *)v214,
    *((__int64 *)&v214 + 1),
    *((__int64 *)&v166 + 1),
    v167,
    __s2,
    a4);
  if ( *(_QWORD *)v191 == 0x8000000000000001LL )
  {
    if ( (_QWORD)v166 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v207, v166, 1);
    v37 = v214;
    v66 = v215;
    v67 = v206;
    if ( *((_QWORD *)&v214 + 1) )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v214, *((_QWORD *)&v214 + 1), 1);
    if ( v67 )
    {
      *(_QWORD *)&v37 = __src;
      *((_QWORD *)&v37 + 1) = v67;
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__src, v67, 1);
    }
    if ( v66 )
    {
      *(_QWORD *)&v37 = v209;
      *((_QWORD *)&v37 + 1) = v66;
LABEL_34:
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v37, *((_QWORD *)&v37 + 1), 1);
    }
LABEL_35:
    if ( a4 < 0 )
    {
      v47 = 0;
      goto LABEL_37;
    }
    if ( a4 )
    {
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v37, *((_QWORD *)&v37 + 1));
      v47 = 1;
      v48 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(a4, 1);
      if ( !v48 )
        goto LABEL_37;
      v49 = v48;
    }
    else
    {
      v49 = 1;
    }
    memcpy((void *)v49, __s2, a4);
    *(_QWORD *)v191 = a4;
    *(_QWORD *)&v191[8] = v49;
    *(_QWORD *)&v191[16] = a4;
    v50 = v216;
    codexmate_lib::core::repository::finish_refresh_report::hbb4227290c9089b1(
      (__int64)v216,
      2u,
      v191,
      v202,
      (int *)&v195);
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v50, 2);
    a4 = 40;
    v47 = 1;
    v51 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(40, 1);
    if ( v51 )
    {
      qmemcpy(v51, "Account not found or snapshot unreadable", 40);
      v52 = v205;
      *v205 = 40;
      v52[1] = v51;
      v52[2] = 40;
      v53 = v212;
      v54 = v210;
      v55 = __n;
      if ( !__n )
      {
LABEL_45:
        if ( !v53 )
          goto LABEL_48;
        v56 = v54;
        v57 = v53;
        goto LABEL_47;
      }
LABEL_44:
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v200, v55, 1);
      goto LABEL_45;
    }
LABEL_37:
    alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v47, a4);
  }
  memcpy(__dst, v191, 0xB0u);
  if ( a4 < 0 )
  {
    v68 = 0;
    goto LABEL_75;
  }
  if ( a4 )
  {
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(__dst, v191);
    v68 = 1;
    v204 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(a4, 1);
    if ( !v204 )
LABEL_75:
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v68, a4);
  }
  else
  {
    v204 = (void *)1;
  }
  memcpy(v204, __s2, a4);
  memcpy(v160, __dst, sizeof(v160));
  if ( (_QWORD)v166 )
    *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v207, v166, 1);
  v207 = 0x8000000000000001LL;
  if ( v206 )
    *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__src, v206, 1);
  v166 = v187;
  v167 = v188;
  v168 = v189;
  v169[0] = a4;
  v169[1] = v204;
  v169[2] = a4;
  v169[3] = v215;
  v169[4] = v209;
  v169[5] = v203;
  v169[6] = *((_QWORD *)&v214 + 1);
  v170 = v214;
  memcpy(v171, v160, sizeof(v171));
  v172 = v42;
  _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v171, v160);
  v215 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(24, 8);
  if ( !v215 )
    alloc::alloc::handle_alloc_error::h450e44845847d219(8, 24);
  _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(v191, v169);
  v69 = (_OWORD *)v215;
  *(_QWORD *)(v215 + 16) = *(_QWORD *)&v191[16];
  *v69 = *(_OWORD *)v191;
  v178[0] = 1;
  v178[1] = v69;
  v178[2] = 1;
  v196 = 0;
  if ( v42 >= v216[111] )
    LODWORD(v203) = 0;
  else
    LODWORD(v203) = *(unsigned __int8 *)(v216[110] + v41 + 368);
  _$LT$codexmate_lib..core..auth..AuthFile$u20$as$u20$core..clone..Clone$GT$::clone::h1fb1ad1709c20ab0(
    v165,
    v171,
    *(double *)a7.i64);
  v70 = (__int64)v210;
  v71 = v200;
  codexmate_lib::core::oauth_refresh::refresh_token_with_policy::h1a723ab12c6bdd3b(
    (unsigned __int64 *)&v185,
    (void *)v214,
    *((unsigned __int16 **)&v214 + 1),
    v165,
    (__int64)&v192,
    v200,
    a7,
    __n,
    v210,
    v212,
    0);
  codexmate_lib::core::repository::fetch_usage_with_one_auth_retry::h1426d09aaf7e4cbc(
    v191,
    v214,
    *((__int64 *)&v214 + 1),
    (__int64)v165,
    &v185,
    (__int64)&v192,
    *(double *)a7.i64,
    v71,
    __n,
    v70,
    (__int64)v212,
    1u);
  qmemcpy(v174, v191, sizeof(v174));
  __src = v185;
  if ( (__int64)v185 >= (__int64)0x8000000000000002LL )
    v196 = 1;
  else
    HIDWORD(v195) = 1;
  v72 = v191[104];
  *(double *)a7.i64 = codexmate_lib::core::repository::log_token_refresh_outcome::h6688e989150daf93(
                        (__int64)"single_account_usage",
                        20,
                        (__int64)&v185,
                        a7);
  codexmate_lib::core::auth::make_api_request_context::h8ad0d8c1b9d96e9d(v176, v165, *(double *)a7.i64);
  LOBYTE(v206) = (__int64)__src > v207 || v176[0] == 0x8000000000000000LL;
  if ( (_BYTE)v206 )
  {
    codexmate_lib::core::auth::make_auth_snapshot::hefacbf26314f6e2e(
      v191,
      (__int64 (__fastcall *)())v165,
      v214,
      *((unsigned __int16 **)&v214 + 1),
      a7);
    v73 = *(_QWORD *)v191;
    if ( *(_QWORD *)v191 == 2 )
      *(double *)a7.i64 = core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(
                            &v191[8],
                            &v191[8]);
    else
      memcpy(__dst, &v191[8], 0xA8u);
    v161[6] = 2;
    v161[0] = 0;
    v161[2] = 0;
    v161[4] = 0;
    v162 = v73;
    v74 = v163;
    v75 = (__int64 *)__dst;
    memcpy(v163, __dst, sizeof(v163));
    v164 = 0;
  }
  else
  {
    *(_OWORD *)&v191[32] = v214;
    *(_QWORD *)&v191[48] = v176;
    *(_QWORD *)&v191[56] = &v192;
    *(_OWORD *)v191 = v187;
    *(_QWORD *)&v191[16] = v188;
    *(_QWORD *)&v191[24] = v189;
    v191[64] = 1;
    v74 = v161;
    v75 = v165;
    codexmate_lib::core::repository::refresh_subscription_metadata::he4d96cff96a71fbf(
      v161,
      (__int64)v165,
      (__int64)v191);
    if ( v161[0] )
    {
      LODWORD(v197) = 1;
      if ( v164 )
        LODWORD(v198) = 1;
      else
        HIDWORD(v197) = 1;
    }
  }
  BYTE8(v214) = v72;
  *(_QWORD *)__dst = std::time::SystemTime::now::h1fe79e41f9d5677f(v74, v75);
  *(_DWORD *)&__dst[8] = v76;
  std::time::SystemTime::duration_since::had059553cab94f96(v191, __dst, 0, 0);
  v77 = 0;
  v78 = 0;
  if ( !v191[0] )
    v78 = *(_QWORD *)&v191[8];
  if ( v165[9] != 0x8000000000000000LL )
  {
    if ( (codexmate_lib::core::oauth_refresh::token_remaining_seconds::h8cf3482e65729861(v165[10], v165[11]) & 1) != 0 )
    {
      v209 = v78 + v79;
      v77 = 1;
    }
    else
    {
      v77 = 0;
    }
  }
  codexmate_lib::core::auth::credential_generation::hfc654491931734d1((__int64)&v181, v165);
  v80 = 4;
  if ( (__int64)__src < 0 )
    v80 = (char)__src;
  LOBYTE(v184) = v80;
  v179 = v77;
  v180 = v209;
  v81 = v216;
  v82 = v216[111];
  v209 = v82;
  v83 = BYTE8(v214);
  if ( v42 < v82 )
  {
    v84 = v216[110];
    v85 = v84 + v41 + 160;
    if ( *(_DWORD *)v85 != 2 )
    {
      v86 = *(_QWORD *)(v84 + v41 + 176);
      if ( v86 != 0x8000000000000000LL )
      {
        if ( v86 )
          *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*(_QWORD *)(v84 + v41 + 184), v86, 1);
      }
    }
    *(_QWORD *)(v85 + 40) = v184;
    *(_QWORD *)(v85 + 32) = v183;
    *(_QWORD *)(v85 + 24) = v182;
    *(_QWORD *)(v85 + 16) = v181;
    v82 = v179;
    *(_QWORD *)(v85 + 8) = v180;
    *(_QWORD *)v85 = v82;
    v81 = v216;
  }
  LOBYTE(v82) = 1;
  LODWORD(v214) = v82;
  if ( (codexmate_lib::core::repository::apply_account_metadata::h13937e175a108c12(
          (__int64)v81,
          v42,
          v204,
          a4,
          (__int64)v161)
      & 1) != 0 )
  {
    v87 = codexmate_lib::core::auth::current_timestamp::ha2710419cb61d683((__int64)v81, v42);
    v216[102] = v87;
  }
  if ( !v83 )
  {
    if ( !(_BYTE)v206 )
    {
      v96 = codexmate_lib::core::repository::sync_token_status_to_quota_store::ha99b1904d8f6937d((__int64)v216, v215, 1);
      v97 = v216[110] - 384LL;
      v98 = 384LL * v216[111];
      while ( v98 )
      {
        v98 -= 384;
        v99 = *(_BYTE *)(v97 + 752) == 1;
        v97 += 384;
        if ( v99 )
        {
          _$LT$codexmate_lib..core..models..AccountSummary$u20$as$u20$core..clone..Clone$GT$::clone::h217e8dbed6deb720(v191);
          v100 = *(_QWORD *)v191;
          memcpy(__dst, &v191[8], sizeof(__dst));
          goto LABEL_139;
        }
      }
      v100 = 2;
LABEL_139:
      v101 = v216;
      if ( *((_DWORD *)v216 + 38) != 2 )
        v96 = core::ptr::drop_in_place$LT$codexmate_lib..core..models..AccountSummary$GT$::hab892f92d572d9c7(v216 + 19);
      v101[19] = v100;
      memcpy(v101 + 20, __dst, 0x178u);
      v102 = codexmate_lib::core::auth::current_timestamp::ha2710419cb61d683((__int64)(v101 + 20), (__int64)__dst);
      v103 = v216;
      v216[140] = v102;
      alloc::raw_vec::RawVecInner$LT$A$GT$::try_allocate_in::h5569264e3c664332(v191, a4, 0, 1, 1);
      v104 = *(_QWORD *)&v191[8];
      if ( *(_DWORD *)v191 != 1 )
      {
        v105 = *(_QWORD *)&v191[16];
        memcpy(*(void **)&v191[16], __s2, a4);
        *(_QWORD *)v191 = v104;
        *(_QWORD *)&v191[8] = v105;
        *(_QWORD *)&v191[16] = a4;
        codexmate_lib::core::repository::finish_refresh_report::hbb4227290c9089b1(
          (__int64)v103,
          2u,
          v191,
          v202,
          (int *)&v195);
        _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v103, 2);
        v106 = 57;
        v104 = 1;
        v107 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(57, 1);
        if ( v107 )
        {
          qmemcpy(v107, "Account credentials cannot produce an API request context", 57);
          v108 = v205;
          *v205 = 57;
          v108[1] = v107;
          v108[2] = 57;
LABEL_176:
          v132 = 1;
          goto LABEL_177;
        }
LABEL_225:
        alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v104, v106);
      }
LABEL_224:
      v106 = *(_QWORD *)&v191[16];
      goto LABEL_225;
    }
    if ( (_BYTE)v203 )
    {
      codexmate_lib::core::api_client::test_api_connectivity::h7d20be8cefdcb3d8((__int64)v191, (__int64)&v192, 0);
      v90 = v191[56];
      if ( v191[56] )
      {
        *(_QWORD *)__dst = 0x8000000000000000LL;
      }
      else
      {
        _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v191, &v192);
        v118 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(29, 1);
        if ( !v118 )
          alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 29);
        qmemcpy(v118, "API connectivity probe failed", 29);
        *(_QWORD *)__dst = 29;
        *(_QWORD *)&__dst[8] = v118;
        *(_QWORD *)&__dst[16] = 29;
      }
      codexmate_lib::core::repository::set_active_usage_api_status::he3213f20d42537bc(
        (__int64)v216,
        v42,
        2 - v90,
        __dst);
      core::ptr::drop_in_place$LT$codexmate_lib..core..models..ApiProxyTestPayload$GT$::h9f73b3ca74f23195(v191);
    }
    goto LABEL_166;
  }
  ++*((_DWORD *)v216 + 242);
  HIDWORD(v198) = 1;
  if ( (_BYTE)v206 )
  {
    if ( (v174[0] & (unsigned __int8)v203) != 0 )
    {
      v88 = codexmate_lib::core::models::CoreError::is_network_error::h74b034f4a246f8bb(&v174[2]);
      if ( codexmate_lib::core::models::CoreError::is_network_error::h74b034f4a246f8bb(&v174[2]) )
      {
        codexmate_lib::core::repository::enrich_single_account_usage::_$u7b$$u7b$closure$u7d$$u7d$::h08fa6b9038cbbe85(
          v191,
          (__int64)&v174[2]);
        *(_QWORD *)&__dst[16] = *(_QWORD *)&v191[16];
        *(_QWORD *)&__dst[8] = *(_QWORD *)&v191[8];
        v89 = *(_QWORD *)v191;
      }
      else
      {
        v89 = 0x8000000000000000LL;
      }
      *(_QWORD *)__dst = v89;
      codexmate_lib::core::repository::set_active_usage_api_status::he3213f20d42537bc(
        (__int64)v216,
        v42,
        v88 + 1,
        __dst);
      HIDWORD(v199) = 1;
      goto LABEL_159;
    }
    HIDWORD(v199) = 1;
    if ( LOBYTE(v174[0]) )
    {
LABEL_159:
      _$LT$T$u20$as$u20$alloc..string..SpecToString$GT$::spec_to_string::he86c7d5dd77507a0(v191, &v174[2]);
      *(_QWORD *)&__dst[16] = *(_QWORD *)&v191[16];
      *(_OWORD *)__dst = *(_OWORD *)v191;
      v119 = v216 + 115;
      v120 = v216[115];
      if ( v120 != 0x8000000000000000LL && v120 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v216[116], v120, 1);
      v119[2] = *(_QWORD *)&__dst[16];
      *(_OWORD *)v119 = *(_OWORD *)__dst;
      _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(v191, v169);
      *(_QWORD *)&__dst[16] = *(_QWORD *)&v191[16];
      *(_OWORD *)__dst = *(_OWORD *)v191;
      v121 = v216 + 118;
      v122 = v216[118];
      if ( v122 != 0x8000000000000000LL && v122 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v216[119], v122, 1);
      v121[2] = *(_QWORD *)&__dst[16];
      *(_OWORD *)v121 = *(_OWORD *)__dst;
    }
LABEL_166:
    v96 = codexmate_lib::core::repository::sync_token_status_to_quota_store::ha99b1904d8f6937d((__int64)v216, v215, 1);
    v123 = v216[110] - 384LL;
    v124 = 384LL * v216[111];
    while ( v124 )
    {
      v124 -= 384;
      v99 = *(_BYTE *)(v123 + 752) == 1;
      v123 += 384;
      if ( v99 )
      {
        _$LT$codexmate_lib..core..models..AccountSummary$u20$as$u20$core..clone..Clone$GT$::clone::h217e8dbed6deb720(v191);
        v125 = *(_QWORD *)v191;
        memcpy(__dst, &v191[8], sizeof(__dst));
        goto LABEL_171;
      }
    }
    v125 = 2;
LABEL_171:
    v126 = v216;
    if ( *((_DWORD *)v216 + 38) != 2 )
      v96 = core::ptr::drop_in_place$LT$codexmate_lib..core..models..AccountSummary$GT$::hab892f92d572d9c7(v216 + 19);
    v126[19] = v125;
    memcpy(v126 + 20, __dst, 0x178u);
    v127 = codexmate_lib::core::auth::current_timestamp::ha2710419cb61d683((__int64)(v126 + 20), (__int64)__dst);
    v128 = v216;
    v216[140] = v127;
    alloc::raw_vec::RawVecInner$LT$A$GT$::try_allocate_in::h5569264e3c664332(v191, a4, 0, 1, 1);
    v104 = *(_QWORD *)&v191[8];
    if ( *(_DWORD *)v191 != 1 )
    {
      v129 = *(_QWORD *)&v191[16];
      memcpy(*(void **)&v191[16], __s2, a4);
      *(_QWORD *)v191 = v104;
      *(_QWORD *)&v191[8] = v129;
      *(_QWORD *)&v191[16] = a4;
      codexmate_lib::core::repository::finish_refresh_report::hbb4227290c9089b1(
        (__int64)v128,
        2u,
        v191,
        v202,
        (int *)&v195);
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v128, 2);
      v106 = 40;
      v104 = 1;
      v130 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(40, 1);
      if ( v130 )
      {
        qmemcpy(v130, "Token refresh failed, cannot fetch quota", 40);
        v131 = v205;
        *v205 = 40;
        v131[1] = v130;
        v131[2] = 40;
        goto LABEL_176;
      }
      goto LABEL_225;
    }
    goto LABEL_224;
  }
  if ( LOBYTE(v174[0]) )
  {
    qmemcpy(v173, &v174[2], sizeof(v173));
    HIDWORD(v199) = 1;
    _$LT$T$u20$as$u20$alloc..string..SpecToString$GT$::spec_to_string::he86c7d5dd77507a0(v191, v173);
    *(_QWORD *)&__dst[16] = *(_QWORD *)&v191[16];
    *(_OWORD *)__dst = *(_OWORD *)v191;
    v91 = v216 + 115;
    v92 = v216[115];
    if ( v92 != 0x8000000000000000LL && v92 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v216[116], v92, 1);
    v91[2] = *(_QWORD *)&__dst[16];
    *(_OWORD *)v91 = *(_OWORD *)__dst;
    _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(v191, v169);
    *(_QWORD *)&__dst[16] = *(_QWORD *)&v191[16];
    *(_OWORD *)__dst = *(_OWORD *)v191;
    v93 = v216 + 118;
    v94 = v216[118];
    if ( v94 != 0x8000000000000000LL && v94 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v216[119], v94, 1);
    v93[2] = *(_QWORD *)&__dst[16];
    *(_OWORD *)v93 = *(_OWORD *)__dst;
    v95 = codexmate_lib::core::models::CoreError::is_network_error::h74b034f4a246f8bb(v173);
    if ( codexmate_lib::core::models::CoreError::is_network_error::h74b034f4a246f8bb(v173) )
    {
      _$LT$T$u20$as$u20$alloc..string..SpecToString$GT$::spec_to_string::he86c7d5dd77507a0(v191, v173);
      *(_QWORD *)&__dst[16] = *(_QWORD *)&v191[16];
      *(_OWORD *)__dst = *(_OWORD *)v191;
    }
    else
    {
      *(_QWORD *)__dst = 0x8000000000000000LL;
    }
    v136 = v95 + 1;
    v137 = v216;
    codexmate_lib::core::repository::set_active_usage_api_status::he3213f20d42537bc((__int64)v216, v42, v136, __dst);
    codexmate_lib::core::repository::sync_token_status_to_quota_store::ha99b1904d8f6937d((__int64)v137, v215, 1);
    v138 = v216[110] - 384LL;
    v139 = 384LL * v216[111];
    while ( v139 )
    {
      v139 -= 384;
      v99 = *(_BYTE *)(v138 + 752) == 1;
      v138 += 384;
      if ( v99 )
      {
        _$LT$codexmate_lib..core..models..AccountSummary$u20$as$u20$core..clone..Clone$GT$::clone::h217e8dbed6deb720(v191);
        v140 = a4;
        v141 = *(_QWORD *)v191;
        memcpy(__dst, &v191[8], sizeof(__dst));
        goto LABEL_198;
      }
    }
    v140 = a4;
    v141 = 2;
LABEL_198:
    v142 = v216;
    if ( *((_DWORD *)v216 + 38) != 2 )
      core::ptr::drop_in_place$LT$codexmate_lib..core..models..AccountSummary$GT$::hab892f92d572d9c7(v216 + 19);
    v142[19] = v141;
    memcpy(v142 + 20, __dst, 0x178u);
    v143 = codexmate_lib::core::auth::current_timestamp::ha2710419cb61d683((__int64)(v142 + 20), (__int64)__dst);
    v144 = v216;
    v216[140] = v143;
    alloc::raw_vec::RawVecInner$LT$A$GT$::try_allocate_in::h5569264e3c664332(v191, v140, 0, 1, 1);
    v145 = *(_QWORD *)&v191[8];
    if ( *(_DWORD *)v191 == 1 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(*(_QWORD *)&v191[8], *(_QWORD *)&v191[16]);
    v146 = *(_QWORD *)&v191[16];
    memcpy(*(void **)&v191[16], __s2, v140);
    *(_QWORD *)v191 = v145;
    *(_QWORD *)&v191[8] = v146;
    *(_QWORD *)&v191[16] = v140;
    codexmate_lib::core::repository::finish_refresh_report::hbb4227290c9089b1(
      (__int64)v144,
      2u,
      v191,
      v202,
      (int *)&v195);
    *(_QWORD *)v191 = v173;
    *(_QWORD *)&v191[8] = _$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(v175, &unk_101C42D44, v191);
    v147 = v205;
    v205[2] = v175[2];
    v148 = v175[0];
    v147[1] = v175[1];
    *v147 = v148;
    LODWORD(v214) = 0;
    v96 = core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(
            v173,
            &unk_101C42D44);
    v132 = 0;
LABEL_177:
    v133 = v181;
    if ( v42 >= v209 && v181 != 0x8000000000000000LL && v181 )
      v96 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v182, v181, 1);
    if ( (_DWORD)v162 == 2 )
    {
      if ( v176[0] == 0x8000000000000000LL )
        goto LABEL_182;
    }
    else
    {
      core::ptr::drop_in_place$LT$codexmate_lib..core..auth..AuthSnapshot$GT$::h251b0783ce3387f8(&v162);
      if ( v176[0] == 0x8000000000000000LL )
      {
LABEL_182:
        if ( ((unsigned __int8)v132 & v174[0]) == 0 )
          goto LABEL_187;
        goto LABEL_186;
      }
    }
    core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreWarning$GT$::hec9ce25bdb3d1dfe(v176, v96);
    if ( ((unsigned __int8)v132 & v174[0]) == 0 )
    {
LABEL_187:
      if ( (__int64)__src >= (__int64)0x8000000000000004LL && __src )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v186, __src, 1);
      core::ptr::drop_in_place$LT$codexmate_lib..core..auth..AuthFile$GT$::hf6dd98b200f2d4e8(v165);
      v53 = v212;
      v54 = v210;
      v134 = __n;
      _$LT$alloc..vec..Vec$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h858037960aae8a98(v178);
      v135 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v215, 24, 8);
      core::ptr::drop_in_place$LT$codexmate_lib..core..repository..AccountApiContext$GT$::h27c3c464bb435a12(&v166, v135);
      v55 = v134;
      if ( !v134 )
        goto LABEL_45;
      goto LABEL_44;
    }
LABEL_186:
    core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(&v174[2], v133);
    goto LABEL_187;
  }
  if ( v174[2] == 3 )
  {
    LODWORD(v199) = 1;
    v109 = v216;
    ++*((_DWORD *)v216 + 243);
    *(_QWORD *)v191 = 0x8000000000000000LL;
    codexmate_lib::core::repository::set_active_usage_api_status::he3213f20d42537bc((__int64)v109, v42, 1, v191);
    v110 = codexmate_lib::core::auth::current_timestamp::ha2710419cb61d683((__int64)v109, v42);
    v111 = v216;
    if ( v42 < v216[111] )
    {
      v112 = v110;
      v113 = v216[110];
      *(_QWORD *)(v113 + v41 + 80) = 2;
      *(_QWORD *)(v113 + v41 + 120) = 2;
      *(_DWORD *)(v113 + v41 + 352) = 0;
      *(_BYTE *)(v113 + v41 + 369) = 1;
      *(_QWORD *)(v113 + v41 + 64) = 1;
      *(_QWORD *)(v113 + v41 + 72) = v110;
      _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(__dst, v169);
      if ( *(_DWORD *)(v113 + v41 + 160) == 2 )
      {
        v190 = (__m128i)2uLL;
      }
      else
      {
        _$LT$codexmate_lib..core..models..AccountTokenStatus$u20$as$u20$core..clone..Clone$GT$::clone::h0e938678b5670afa(
          v191,
          v113 + v41 + 160);
        v190 = *(__m128i *)v191;
        v201 = *(_QWORD **)&v191[16];
        v41 = *(_QWORD *)&v191[24];
        v173[0] = _mm_load_si128((const __m128i *)&v191[32]);
      }
      v149 = codexmate_lib::core::repository::subscription_clock_millis::hcce02733093de840();
      *(_QWORD *)&v191[160] = *(_QWORD *)&__dst[16];
      *(_OWORD *)&v191[144] = *(_OWORD *)__dst;
      *(_QWORD *)&v191[176] = v112;
      v191[184] = 1;
      *(_QWORD *)&v191[16] = 2;
      *(_QWORD *)&v191[56] = 2;
      *(_DWORD *)&v191[168] = 0;
      *(__m128i *)&v191[96] = _mm_load_si128(&v190);
      *(_QWORD *)&v191[112] = v201;
      *(_QWORD *)&v191[120] = v41;
      *(_OWORD *)&v191[128] = v173[0];
      *(_QWORD *)v191 = 1;
      *(_QWORD *)&v191[8] = v149;
      codexmate_lib::core::quota_store::upsert_item::h926068169512908f(v216 + 104, v191, v112);
      v111 = v216;
    }
  }
  else
  {
    qmemcpy(v191, &v174[2], 0x58u);
    v114 = v174[24];
    *(_DWORD *)&v191[92] = v174[25];
    *(_DWORD *)&v191[89] = *(_DWORD *)((char *)&v174[24] + 1);
    LODWORD(v199) = 1;
    v115 = v216;
    ++*((_DWORD *)v216 + 243);
    v191[88] = v114;
    codexmate_lib::core::repository::apply_usage_result::h31af4c9442af94cb(
      v115,
      v201,
      v190.i64[0],
      &v166,
      (double *)v191,
      *(double *)a7.i64,
      a8);
    if ( v114 != 10 )
    {
      v116 = v216;
      if ( (unsigned __int8)codexmate_lib::core::repository::reconcile_subscription_with_live_plan::h2eec8342bc7bb8da(
                              v216,
                              v42,
                              v204,
                              a4) )
      {
        v117 = codexmate_lib::core::auth::current_timestamp::ha2710419cb61d683((__int64)v116, v42);
        v216[102] = v117;
      }
    }
    *(_QWORD *)v191 = 0x8000000000000000LL;
    v111 = v216;
    codexmate_lib::core::repository::set_active_usage_api_status::he3213f20d42537bc((__int64)v216, v42, 1, v191);
  }
  v150 = codexmate_lib::core::repository::sync_token_status_to_quota_store::ha99b1904d8f6937d((__int64)v111, v215, 1);
  v151 = v216[110] - 384LL;
  v152 = 384LL * v216[111];
  while ( v152 )
  {
    v152 -= 384;
    v99 = *(_BYTE *)(v151 + 752) == 1;
    v151 += 384;
    if ( v99 )
    {
      _$LT$codexmate_lib..core..models..AccountSummary$u20$as$u20$core..clone..Clone$GT$::clone::h217e8dbed6deb720(v191);
      v153 = a4;
      v154 = *(_QWORD *)v191;
      memcpy(__dst, &v191[8], sizeof(__dst));
      goto LABEL_209;
    }
  }
  v153 = a4;
  v154 = 2;
LABEL_209:
  v155 = v216;
  if ( *((_DWORD *)v216 + 38) != 2 )
    v150 = core::ptr::drop_in_place$LT$codexmate_lib..core..models..AccountSummary$GT$::hab892f92d572d9c7(v216 + 19);
  v155[19] = v154;
  memcpy(v155 + 20, __dst, 0x178u);
  v156 = codexmate_lib::core::auth::current_timestamp::ha2710419cb61d683((__int64)(v155 + 20), (__int64)__dst);
  v157 = v216;
  v216[140] = v156;
  alloc::raw_vec::RawVecInner$LT$A$GT$::try_allocate_in::h5569264e3c664332(v191, v153, 0, 1, 1);
  v158 = *(_QWORD *)&v191[8];
  if ( *(_DWORD *)v191 == 1 )
  {
    v106 = *(_QWORD *)&v191[16];
    v104 = *(_QWORD *)&v191[8];
    goto LABEL_225;
  }
  v159 = *(_QWORD *)&v191[16];
  memcpy(*(void **)&v191[16], __s2, v153);
  *(_QWORD *)v191 = v158;
  *(_QWORD *)&v191[8] = v159;
  *(_QWORD *)&v191[16] = v153;
  codexmate_lib::core::repository::finish_refresh_report::hbb4227290c9089b1((__int64)v157, 2u, v191, v202, (int *)&v195);
  *v205 = 0x8000000000000000LL;
  if ( v42 >= v209 && 2 * v181 )
    v150 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v182, v181, 1);
  if ( (_DWORD)v162 != 2 )
    core::ptr::drop_in_place$LT$codexmate_lib..core..auth..AuthSnapshot$GT$::h251b0783ce3387f8(&v162);
  if ( v176[0] != 0x8000000000000000LL )
    v150 = core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreWarning$GT$::hec9ce25bdb3d1dfe(v176, v150);
  core::ptr::drop_in_place$LT$codexmate_lib..core..oauth_refresh..TokenRefreshOutcome$GT$::h6e3ee724a53c02de(
    __src,
    v186);
  core::ptr::drop_in_place$LT$codexmate_lib..core..auth..AuthFile$GT$::hf6dd98b200f2d4e8(v165);
  core::ptr::drop_in_place$LT$alloc..vec..Vec$LT$alloc..string..String$GT$$GT$::he77766eb4cbe680e(v178);
  core::ptr::drop_in_place$LT$codexmate_lib..core..repository..AccountApiContext$GT$::h27c3c464bb435a12(&v166, v150);
  if ( __n )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v200, __n, 1);
  v57 = v212;
  if ( v212 )
  {
    v56 = v210;
LABEL_47:
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v56, v57, 1);
  }
LABEL_48:
  if ( 2 * v192 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v193, v192, 1);
  return v205;
}

