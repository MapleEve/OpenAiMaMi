// ea=0x1004ac6a0 size=6506
// codexmate_lib::core::codex_app_server::search_threads::h659d84ddcd296e2c
_QWORD *__fastcall codexmate_lib::core::codex_app_server::search_threads::h659d84ddcd296e2c(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        __m128i si128)
{
  _QWORD *v7; // r13
  signed __int64 v8; // rdx
  signed __int64 v9; // r15
  int v11; // edx
  __int64 v12; // rax
  __int64 v13; // r14
  __int64 v14; // rax
  __int64 v15; // rdx
  const __m128i **v16; // rdi
  __int64 v17; // rsi
  char *v18; // r10
  __int64 v19; // rbx
  void *v20; // rax
  __int64 v21; // rax
  __int64 v22; // rdx
  int v23; // ecx
  void *v25; // rax
  __int64 v26; // rbx
  size_t v27; // r12
  void *v28; // rax
  __int64 v29; // r15
  __int64 *v30; // rdi
  unsigned __int64 v31; // r15
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rdx
  _QWORD *v36; // rsi
  __int64 v37; // rax
  char v38; // al
  __int64 v39; // rbx
  __int64 v40; // rax
  size_t v41; // rbx
  __int64 *v42; // rdi
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rdx
  _QWORD *v47; // rsi
  __int64 v48; // rax
  __int64 *v49; // rdi
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rdx
  _QWORD *v54; // rsi
  _QWORD *v55; // rax
  char v56; // al
  __int64 *v57; // rdi
  __int64 v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rdx
  _QWORD *v62; // rsi
  void *v63; // rax
  _DWORD *v64; // rax
  __int64 *v65; // rdi
  __int64 v66; // rax
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rdx
  _QWORD *v70; // rsi
  void *v71; // rax
  __int64 v72; // rax
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // rdx
  const __m128i **v77; // r12
  __int64 v78; // r13
  __int64 v79; // rbx
  __int64 v80; // rax
  __int64 v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // rax
  __int64 v84; // r14
  __int64 v85; // rax
  __int64 v86; // r14
  unsigned __int128 v87; // rax
  bool v88; // zf
  __int64 v89; // r14
  const __m128i ***v90; // rbx
  __int64 v91; // rsi
  void *v92; // rbx
  __int64 v93; // r14
  size_t v94; // rdx
  __int64 v95; // rbx
  __int64 v96; // r14
  const __m128i *v97; // r15
  const __m128i *v99; // r12
  int v100; // r13d
  __int64 v101; // rax
  unsigned __int64 v102; // rax
  __int64 v103; // rbx
  __int64 v104; // rbx
  size_t v105; // rsi
  __int64 v106; // rcx
  __int64 v107; // rcx
  __int64 v108; // rbx
  __int64 v109; // r14
  const __m128i *v110; // r15
  const __m128i *v112; // r12
  int v113; // r13d
  __int64 v114; // rax
  __int64 v115; // rsi
  unsigned __int64 v116; // rax
  __int64 v117; // rbx
  __int64 v118; // rbx
  __int64 v120; // rbx
  __int64 v121; // r14
  const __m128i *v122; // r15
  const __m128i *v124; // r12
  int v125; // r13d
  __int64 v126; // rax
  __int64 v127; // rsi
  unsigned __int64 v128; // rax
  __int64 v129; // rbx
  __int64 v130; // rbx
  __int64 v131; // rbx
  __int64 v132; // r14
  _QWORD *v133; // r15
  __int64 v134; // rsi
  __int64 v135; // rsi
  __int64 v136; // rax
  __int64 v137; // [rsp+8h] [rbp-448h] BYREF
  _BYTE v138[96]; // [rsp+10h] [rbp-440h] BYREF
  __int64 v139; // [rsp+70h] [rbp-3E0h]
  __int64 v140; // [rsp+78h] [rbp-3D8h]
  __int64 v141; // [rsp+80h] [rbp-3D0h]
  char v142; // [rsp+88h] [rbp-3C8h] BYREF
  __int64 v143; // [rsp+89h] [rbp-3C7h]
  _BYTE v144[39]; // [rsp+91h] [rbp-3BFh]
  __int64 v145; // [rsp+B8h] [rbp-398h]
  _QWORD v146[4]; // [rsp+C0h] [rbp-390h] BYREF
  int v147; // [rsp+E0h] [rbp-370h]
  _QWORD v148[4]; // [rsp+E8h] [rbp-368h] BYREF
  _BYTE v149[31]; // [rsp+109h] [rbp-347h]
  __int64 v150; // [rsp+128h] [rbp-328h]
  size_t __n; // [rsp+130h] [rbp-320h]
  __int64 v152; // [rsp+138h] [rbp-318h]
  __int64 v153; // [rsp+140h] [rbp-310h]
  size_t v154; // [rsp+148h] [rbp-308h]
  size_t v155; // [rsp+150h] [rbp-300h]
  char *v156; // [rsp+158h] [rbp-2F8h]
  __int64 v157; // [rsp+160h] [rbp-2F0h]
  __int64 v158; // [rsp+168h] [rbp-2E8h]
  __int64 v159; // [rsp+170h] [rbp-2E0h] BYREF
  _QWORD v160[15]; // [rsp+178h] [rbp-2D8h] BYREF
  __int64 v161; // [rsp+1F0h] [rbp-260h] BYREF
  void *v162; // [rsp+1F8h] [rbp-258h]
  __int64 v163; // [rsp+200h] [rbp-250h]
  const __m128i *v164; // [rsp+208h] [rbp-248h] BYREF
  __int64 v165; // [rsp+210h] [rbp-240h]
  __int64 v166; // [rsp+218h] [rbp-238h]
  __int64 v167; // [rsp+220h] [rbp-230h]
  __int64 v168; // [rsp+228h] [rbp-228h]
  __int64 v169; // [rsp+230h] [rbp-220h]
  __int64 v170; // [rsp+238h] [rbp-218h]
  __int64 v171; // [rsp+240h] [rbp-210h]
  __int64 v172; // [rsp+248h] [rbp-208h]
  __int64 v173; // [rsp+250h] [rbp-200h]
  unsigned __int64 v174; // [rsp+258h] [rbp-1F8h]
  int v175; // [rsp+264h] [rbp-1ECh]
  char *v176; // [rsp+268h] [rbp-1E8h]
  const __m128i *v177; // [rsp+270h] [rbp-1E0h] BYREF
  __int64 v178; // [rsp+278h] [rbp-1D8h]
  __int64 v179; // [rsp+280h] [rbp-1D0h]
  __int64 v180; // [rsp+288h] [rbp-1C8h]
  __int64 v181; // [rsp+290h] [rbp-1C0h]
  __int64 v182; // [rsp+298h] [rbp-1B8h]
  unsigned __int128 v183; // [rsp+2A0h] [rbp-1B0h] BYREF
  __int64 v184; // [rsp+2B0h] [rbp-1A0h]
  _QWORD *v185; // [rsp+2B8h] [rbp-198h]
  size_t v186; // [rsp+2C0h] [rbp-190h]
  _QWORD v187[12]; // [rsp+2C8h] [rbp-188h] BYREF
  __int64 v188; // [rsp+328h] [rbp-128h] BYREF
  __int64 v189; // [rsp+330h] [rbp-120h]
  __int64 v190; // [rsp+338h] [rbp-118h]
  __int64 v191; // [rsp+340h] [rbp-110h] BYREF
  _QWORD *v192; // [rsp+348h] [rbp-108h]
  __int64 v193; // [rsp+350h] [rbp-100h]
  __int64 v194; // [rsp+358h] [rbp-F8h]
  void *__src; // [rsp+360h] [rbp-F0h]
  void *v196; // [rsp+368h] [rbp-E8h]
  __int64 v197; // [rsp+370h] [rbp-E0h] BYREF
  __int64 v198; // [rsp+378h] [rbp-D8h]
  __int64 v199; // [rsp+380h] [rbp-D0h]
  __int64 v200; // [rsp+388h] [rbp-C8h]
  size_t v201; // [rsp+390h] [rbp-C0h]
  void *v202; // [rsp+398h] [rbp-B8h]
  __int64 v203; // [rsp+3A0h] [rbp-B0h] BYREF
  __int64 v204; // [rsp+3A8h] [rbp-A8h]
  __int64 v205; // [rsp+3B0h] [rbp-A0h]
  __int64 v206; // [rsp+3B8h] [rbp-98h]
  __int64 v207; // [rsp+3C0h] [rbp-90h]
  __int64 v208; // [rsp+3C8h] [rbp-88h]
  __int64 v209; // [rsp+3D0h] [rbp-80h]
  __int64 v210; // [rsp+3D8h] [rbp-78h] BYREF
  __int64 v211; // [rsp+3E0h] [rbp-70h]
  __int64 v212; // [rsp+3E8h] [rbp-68h]
  __int64 v213; // [rsp+3F0h] [rbp-60h]
  __int64 v214; // [rsp+3F8h] [rbp-58h]
  __int64 v215; // [rsp+400h] [rbp-50h]
  __int64 v216; // [rsp+408h] [rbp-48h]
  __int64 v217; // [rsp+410h] [rbp-40h]
  __int64 v218; // [rsp+418h] [rbp-38h]
  unsigned __int64 v219; // [rsp+420h] [rbp-30h]

  v7 = a1;
  __src = (void *)core::str::_$LT$impl$u20$str$GT$::trim_matches::h3996101ebdae7ad7(a3, a4);
  if ( !v8 )
  {
    a1[1] = 0;
    a1[2] = 8;
    a1[3] = 0;
    *a1 = 11;
    return v7;
  }
  v9 = v8;
  codexmate_lib::core::codex_app_server::AppServerClient::connect::h33ca2c2b802dba43(&v159, a2);
  qmemcpy(v187, v160, sizeof(v187));
  if ( v159 == 3 )
  {
    qmemcpy(a1, v187, 0x60u);
    return v7;
  }
  v141 = v160[14];
  v140 = v160[13];
  v139 = v160[12];
  qmemcpy(v138, v187, sizeof(v138));
  v137 = v159;
  v146[3] = std::time::Instant::now::hda76af2c3a449055();
  v147 = v11;
  v146[2] = &v137;
  v146[0] = &unk_1019B7420;
  v146[1] = 13;
  v188 = 0;
  v189 = 8;
  v190 = 0;
  std::hash::random::RandomState::new::KEYS::_$u7b$$u7b$constant$u7d$$u7d$::_$u7b$$u7b$closure$u7d$$u7d$::__RUST_STD_INTERNAL_VAL::h546f1d4ea362e384();
  v13 = v12;
  if ( *(_BYTE *)(v12 + 16) == 1 )
  {
    v14 = *(_QWORD *)v12;
    v15 = *(_QWORD *)(v13 + 8);
  }
  else
  {
    v14 = std::sys::random::hashmap_random_keys::h0ea0c5485cd34a45(*(double *)si128.i64);
    *(_QWORD *)v13 = v14;
    *(_QWORD *)(v13 + 8) = v15;
    *(_BYTE *)(v13 + 16) = 1;
  }
  v174 = 0x8000000000000000LL;
  *(_QWORD *)v13 = v14 + 1;
  v16 = nullptr;
  v167 = 0;
  v166 = 0;
  v165 = 0;
  v164 = (const __m128i *)&xmmword_1019B5BB0;
  v168 = v14;
  v169 = v15;
  v17 = (__int64)"";
  v18 = (char *)_buf;
  if ( a5 )
    v18 = "";
  if ( v9 < 0 )
  {
    *(_QWORD *)v13 = v14 + 2;
    v180 = 0;
    v179 = 0;
    v178 = 0;
    v177 = (const __m128i *)&xmmword_1019B5BB0;
    v181 = v14 + 1;
    v182 = v15;
    *(_QWORD *)&v183 = 0;
    v184 = 0;
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(0, "");
    v19 = 10;
    v20 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(10, 1);
    if ( !v20 )
LABEL_12:
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, v19);
    v105 = v9;
    qmemcpy(v20, "searchTerm", 10);
    v161 = 10;
    v162 = v20;
    v163 = 10;
    v26 = 0;
LABEL_114:
    alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v26, v105);
  }
  v176 = v18;
  v158 = (__int64)&v18[a5 + 1];
  v185 = v7;
  __n = v9;
  v157 = v13;
LABEL_14:
  v152 = v190;
  if ( *(_BYTE *)(v13 + 16) == 1 )
  {
    v21 = *(_QWORD *)v13;
    v22 = *(_QWORD *)(v13 + 8);
  }
  else
  {
    v21 = std::sys::random::hashmap_random_keys::h0ea0c5485cd34a45(*(double *)si128.i64);
    *(_QWORD *)v13 = v21;
    *(_QWORD *)(v13 + 8) = v22;
    *(_BYTE *)(v13 + 16) = 1;
  }
  v156 = v176 + 1;
  *(_QWORD *)v13 = v21 + 1;
  v180 = 0;
  v179 = 0;
  v178 = 0;
  v177 = (const __m128i *)&xmmword_1019B5BB0;
  v181 = v21;
  v182 = v22;
  v23 = 0;
  v201 = v186;
  v196 = v202;
  _RAX = 0x8000000000000000LL;
  while ( 1 )
  {
    v175 = v23;
    v219 = _RAX;
    *(_QWORD *)&v183 = 0;
    v184 = 0;
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v16, v17);
    v19 = 10;
    v25 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(10, 1);
    if ( !v25 )
      goto LABEL_12;
    qmemcpy(v25, "searchTerm", 10);
    v161 = 10;
    v162 = v25;
    v163 = 10;
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(10, 1);
    v26 = 1;
    v27 = __n;
    v28 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(__n, 1);
    if ( !v28 )
    {
      v105 = v27;
      v174 = v219;
      goto LABEL_114;
    }
    v29 = (__int64)v28;
    memcpy(v28, __src, v27);
    LOBYTE(v215) = 3;
    v216 = v27;
    v217 = v29;
    v218 = v27;
    v30 = &v203;
    alloc::collections::btree::map::BTreeMap$LT$K$C$V$C$A$GT$::entry::h9ee40d974b108727(&v203, &v183, &v161);
    v31 = v219;
    if ( v203 == 0x8000000000000000LL )
    {
      v32 = v204;
      v33 = 32 * v206;
      v194 = *(_QWORD *)(v204 + 32 * v206 + 24);
      v193 = *(_QWORD *)(v204 + 32 * v206 + 16);
      v34 = *(_QWORD *)(v204 + 32 * v206);
      v192 = *(_QWORD **)(v204 + 32 * v206 + 8);
      v191 = v34;
      *(_QWORD *)(v204 + v33 + 24) = v218;
      *(_QWORD *)(v32 + v33 + 16) = v217;
      v35 = v215;
      v36 = (_QWORD *)v216;
      *(_QWORD *)(v32 + v33 + 8) = v216;
      *(_QWORD *)(v32 + v33) = v35;
      if ( (_BYTE)v191 != 6 )
      {
        v30 = &v191;
        core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(*(double *)si128.i64);
      }
    }
    else
    {
      v187[6] = v209;
      v187[5] = v208;
      v187[4] = v207;
      v187[3] = v206;
      v187[2] = v205;
      v187[1] = v204;
      v187[0] = v203;
      v200 = v218;
      v199 = v217;
      v198 = v216;
      v197 = v215;
      v30 = &v210;
      v36 = v187;
      alloc::collections::btree::map::entry::VacantEntry$LT$K$C$V$C$A$GT$::insert_entry::h8019ff672fb476ed(
        &v210,
        v187,
        &v197);
    }
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v30, v36);
    v19 = 6;
    v37 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(6, 1);
    if ( !v37 )
      goto LABEL_12;
    *(_WORD *)(v37 + 4) = 29295;
    *(_DWORD *)v37 = 1936880995;
    v191 = 6;
    v192 = (_QWORD *)v37;
    v193 = 6;
    if ( v31 == 0x8000000000000000LL )
    {
      v38 = 0;
    }
    else
    {
      if ( (v201 & 0x8000000000000000LL) != 0LL )
      {
        v39 = 0;
LABEL_112:
        alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v39, v201);
      }
      if ( v201 )
      {
        _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(6, 1);
        v39 = 1;
        v40 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(v201, 1);
        if ( !v40 )
          goto LABEL_112;
      }
      else
      {
        v40 = 1;
      }
      v153 = v40;
      v41 = v201;
      memcpy((void *)v40, v196, v201);
      v38 = 3;
      v154 = v41;
      v155 = v41;
    }
    LOBYTE(v215) = v38;
    v216 = v155;
    v217 = v153;
    v218 = v154;
    v42 = &v203;
    alloc::collections::btree::map::BTreeMap$LT$K$C$V$C$A$GT$::entry::h9ee40d974b108727(&v203, &v183, &v191);
    if ( v203 == 0x8000000000000000LL )
    {
      v43 = v204;
      v44 = 32 * v206;
      v213 = *(_QWORD *)(v204 + 32 * v206 + 24);
      v212 = *(_QWORD *)(v204 + 32 * v206 + 16);
      v45 = *(_QWORD *)(v204 + 32 * v206);
      v211 = *(_QWORD *)(v204 + 32 * v206 + 8);
      v210 = v45;
      *(_QWORD *)(v204 + v44 + 24) = v218;
      *(_QWORD *)(v43 + v44 + 16) = v217;
      v46 = v215;
      v47 = (_QWORD *)v216;
      *(_QWORD *)(v43 + v44 + 8) = v216;
      *(_QWORD *)(v43 + v44) = v46;
      if ( (_BYTE)v210 != 6 )
      {
        v42 = &v210;
        core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(*(double *)si128.i64);
      }
    }
    else
    {
      v187[6] = v209;
      v187[5] = v208;
      v187[4] = v207;
      v187[3] = v206;
      v187[2] = v205;
      v187[1] = v204;
      v187[0] = v203;
      v200 = v218;
      v199 = v217;
      v198 = v216;
      v197 = v215;
      v42 = &v210;
      v47 = v187;
      alloc::collections::btree::map::entry::VacantEntry$LT$K$C$V$C$A$GT$::insert_entry::h8019ff672fb476ed(
        &v210,
        v187,
        &v197);
    }
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v42, v47);
    v19 = 5;
    v48 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(5, 1);
    if ( !v48 )
      goto LABEL_12;
    *(_BYTE *)(v48 + 4) = 116;
    *(_DWORD *)v48 = 1768778092;
    v191 = 5;
    v192 = (_QWORD *)v48;
    v193 = 5;
    LOBYTE(v215) = 2;
    v216 = 0;
    v217 = 50;
    v49 = &v203;
    alloc::collections::btree::map::BTreeMap$LT$K$C$V$C$A$GT$::entry::h9ee40d974b108727(&v203, &v183, &v191);
    if ( v203 == 0x8000000000000000LL )
    {
      v50 = v204;
      v51 = 32 * v206;
      v213 = *(_QWORD *)(v204 + 32 * v206 + 24);
      v212 = *(_QWORD *)(v204 + 32 * v206 + 16);
      v52 = *(_QWORD *)(v204 + 32 * v206);
      v211 = *(_QWORD *)(v204 + 32 * v206 + 8);
      v210 = v52;
      *(_QWORD *)(v204 + v51 + 24) = v218;
      *(_QWORD *)(v50 + v51 + 16) = v217;
      v53 = v215;
      v54 = (_QWORD *)v216;
      *(_QWORD *)(v50 + v51 + 8) = v216;
      *(_QWORD *)(v50 + v51) = v53;
      if ( (_BYTE)v210 != 6 )
      {
        v49 = &v210;
        core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(*(double *)si128.i64);
      }
    }
    else
    {
      v187[6] = v209;
      v187[5] = v208;
      v187[4] = v207;
      v187[3] = v206;
      v187[2] = v205;
      v187[1] = v204;
      v187[0] = v203;
      v200 = v218;
      v199 = v217;
      v198 = v216;
      v197 = v215;
      v49 = &v210;
      v54 = v187;
      alloc::collections::btree::map::entry::VacantEntry$LT$K$C$V$C$A$GT$::insert_entry::h8019ff672fb476ed(
        &v210,
        v187,
        &v197);
    }
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v49, v54);
    v19 = 8;
    v55 = (_QWORD *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(8, 1);
    if ( !v55 )
      goto LABEL_12;
    *v55 = 0x6465766968637261LL;
    v191 = 8;
    v192 = v55;
    v193 = 8;
    v56 = *v176;
    LOBYTE(v215) = 1;
    BYTE1(v215) = v56;
    v57 = &v203;
    alloc::collections::btree::map::BTreeMap$LT$K$C$V$C$A$GT$::entry::h9ee40d974b108727(&v203, &v183, &v191);
    if ( v203 == 0x8000000000000000LL )
    {
      v58 = v204;
      v59 = 32 * v206;
      v213 = *(_QWORD *)(v204 + 32 * v206 + 24);
      v212 = *(_QWORD *)(v204 + 32 * v206 + 16);
      v60 = *(_QWORD *)(v204 + 32 * v206);
      v211 = *(_QWORD *)(v204 + 32 * v206 + 8);
      v210 = v60;
      *(_QWORD *)(v204 + v59 + 24) = v218;
      *(_QWORD *)(v58 + v59 + 16) = v217;
      v61 = v215;
      v62 = (_QWORD *)v216;
      *(_QWORD *)(v58 + v59 + 8) = v216;
      *(_QWORD *)(v58 + v59) = v61;
      if ( (_BYTE)v210 != 6 )
      {
        v57 = &v210;
        core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(*(double *)si128.i64);
      }
    }
    else
    {
      v187[6] = v209;
      v187[5] = v208;
      v187[4] = v207;
      v187[3] = v206;
      v187[2] = v205;
      v187[1] = v204;
      v187[0] = v203;
      v200 = v218;
      v199 = v217;
      v198 = v216;
      v197 = v215;
      v57 = &v210;
      v62 = v187;
      alloc::collections::btree::map::entry::VacantEntry$LT$K$C$V$C$A$GT$::insert_entry::h8019ff672fb476ed(
        &v210,
        v187,
        &v197);
    }
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v57, v62);
    v19 = 13;
    v63 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(13, 1);
    if ( !v63 )
      goto LABEL_12;
    qmemcpy(v63, "sortDirection", 13);
    v191 = 13;
    v192 = v63;
    v193 = 13;
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(13, 1);
    v64 = (_DWORD *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(4, 1);
    if ( !v64 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 4);
    *v64 = 1668506980;
    LOBYTE(v215) = 3;
    v216 = 4;
    v217 = (__int64)v64;
    v218 = 4;
    v65 = &v203;
    alloc::collections::btree::map::BTreeMap$LT$K$C$V$C$A$GT$::entry::h9ee40d974b108727(&v203, &v183, &v191);
    if ( v203 == 0x8000000000000000LL )
    {
      v66 = v204;
      v67 = 32 * v206;
      v213 = *(_QWORD *)(v204 + 32 * v206 + 24);
      v212 = *(_QWORD *)(v204 + 32 * v206 + 16);
      v68 = *(_QWORD *)(v204 + 32 * v206);
      v211 = *(_QWORD *)(v204 + 32 * v206 + 8);
      v210 = v68;
      *(_QWORD *)(v204 + v67 + 24) = v218;
      *(_QWORD *)(v66 + v67 + 16) = v217;
      v69 = v215;
      v70 = (_QWORD *)v216;
      *(_QWORD *)(v66 + v67 + 8) = v216;
      *(_QWORD *)(v66 + v67) = v69;
      if ( (_BYTE)v210 != 6 )
      {
        v65 = &v210;
        core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(*(double *)si128.i64);
      }
    }
    else
    {
      v187[6] = v209;
      v187[5] = v208;
      v187[4] = v207;
      v187[3] = v206;
      v187[2] = v205;
      v187[1] = v204;
      v187[0] = v203;
      v200 = v218;
      v199 = v217;
      v198 = v216;
      v197 = v215;
      v65 = &v210;
      v70 = v187;
      alloc::collections::btree::map::entry::VacantEntry$LT$K$C$V$C$A$GT$::insert_entry::h8019ff672fb476ed(
        &v210,
        v187,
        &v197);
    }
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v65, v70);
    v19 = 11;
    v71 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(11, 1);
    if ( !v71 )
      goto LABEL_12;
    qmemcpy(v71, "sourceKinds", 11);
    v191 = 11;
    v192 = v71;
    v193 = 11;
    serde_json::value::to_value::h3b273b08e606d810(v187, &off_101E2A730);
    if ( LOBYTE(v187[0]) == 6 )
    {
      v203 = v187[1];
      core::result::unwrap_failed::h855bccc0ecc45c4f(
        "called `Result::unwrap()` on an `Err` valueoriginError",
        43,
        &v203,
        &off_101E2B058,
        &off_101E2A718);
    }
    v218 = v187[3];
    v217 = v187[2];
    v216 = v187[1];
    v215 = v187[0];
    alloc::collections::btree::map::BTreeMap$LT$K$C$V$C$A$GT$::entry::h9ee40d974b108727(&v203, &v183, &v191);
    if ( v203 == 0x8000000000000000LL )
    {
      v72 = v204;
      v73 = 32 * v206;
      v213 = *(_QWORD *)(v204 + 32 * v206 + 24);
      v212 = *(_QWORD *)(v204 + 32 * v206 + 16);
      v74 = *(_QWORD *)(v204 + 32 * v206);
      v211 = *(_QWORD *)(v204 + 32 * v206 + 8);
      v210 = v74;
      *(_QWORD *)(v204 + v73 + 24) = v218;
      *(_QWORD *)(v72 + v73 + 16) = v217;
      v75 = v215;
      *(_QWORD *)(v72 + v73 + 8) = v216;
      *(_QWORD *)(v72 + v73) = v75;
      if ( (_BYTE)v210 != 6 )
        core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(*(double *)si128.i64);
    }
    else
    {
      v187[6] = v209;
      v187[5] = v208;
      v187[4] = v207;
      v187[3] = v206;
      v187[2] = v205;
      v187[1] = v204;
      v187[0] = v203;
      v200 = v218;
      v199 = v217;
      v198 = v216;
      v197 = v215;
      alloc::collections::btree::map::entry::VacantEntry$LT$K$C$V$C$A$GT$::insert_entry::h8019ff672fb476ed(
        &v210,
        v187,
        &v197);
    }
    *(_OWORD *)&v144[23] = v183;
    v145 = v184;
    *(_QWORD *)&v149[23] = v184;
    *(_OWORD *)&v149[7] = v183;
    v142 = 5;
    *(_QWORD *)&v144[15] = v184;
    *(_OWORD *)v144 = __PAIR128__(*(unsigned __int64 *)&v149[16], v183 >> 8);
    v143 = *(_QWORD *)v149;
    codexmate_lib::core::codex_app_server::AppServerClient::list_rpc::_$u7b$$u7b$closure$u7d$$u7d$::h66c05c46267e3d62(
      &v159,
      v146,
      &v142);
    _RAX = v159;
    v170 = v160[0];
    v171 = v160[1];
    v172 = v160[2];
    v173 = v160[3];
    if ( v159 != 11 )
    {
      v7[11] = v160[10];
      v7[10] = v160[9];
      v7[9] = v160[8];
      v7[8] = v160[7];
      v7[7] = v160[6];
      v106 = v160[4];
      v7[6] = v160[5];
      v7[5] = v106;
      v7[4] = v173;
      v7[3] = v172;
      v107 = v170;
      v7[2] = v171;
      v7[1] = v107;
      *v7 = _RAX;
      goto LABEL_117;
    }
    v148[0] = v170;
    v148[1] = v171;
    v148[2] = v172;
    v148[3] = v173;
    v16 = (const __m128i **)&v159;
    v17 = (__int64)v148;
    serde_json::value::de::_$LT$impl$u20$serde_core..de..Deserializer$u20$for$u20$serde_json..value..Value$GT$::deserialize_struct::hca0eef9b1dbb29fe(
      &v159,
      v148,
      &unk_1019B6E60,
      16,
      &off_101E2A588,
      2);
    v77 = (const __m128i **)v160[0];
    HIDWORD(_RAX) = 0x80000000;
    if ( v159 == 0x8000000000000000LL )
      break;
    v214 = v160[2];
    v202 = (void *)v160[3];
    v186 = v160[4];
    v78 = v160[0] + 48LL * v160[1];
    v210 = v160[0];
    v211 = v160[0];
    v150 = v159;
    v212 = v159;
    v213 = v78;
    v79 = v160[0];
    if ( v160[1] )
    {
      v79 = v160[0] + 48LL;
      while ( 1 )
      {
        v84 = *(_QWORD *)(v79 - 48);
        v85 = *(_QWORD *)(v79 - 40);
        v207 = *(_QWORD *)(v79 - 8);
        v206 = *(_QWORD *)(v79 - 16);
        v205 = *(_QWORD *)(v79 - 24);
        v204 = *(_QWORD *)(v79 - 32);
        v203 = v85;
        if ( v84 == 0x8000000000000000LL )
          break;
        v187[0] = v84;
        v187[5] = v207;
        v187[4] = v206;
        v187[3] = v205;
        v187[2] = v204;
        v187[1] = v203;
        _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(&v159, &v187[3]);
        v16 = &v164;
        if ( (unsigned __int8)hashbrown::map::HashMap$LT$K$C$V$C$S$C$A$GT$::insert::hb2e57a7d0956c414(&v164, &v159) )
        {
          if ( v84 )
          {
            v16 = (const __m128i **)v187[1];
            *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v187[1], v84, 1);
          }
          v17 = v187[3];
          if ( v187[3] )
          {
            v16 = (const __m128i **)v187[4];
            *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v187[4], v187[3], 1);
          }
        }
        else
        {
          v160[1] = v207;
          v160[0] = v206;
          v159 = v205;
          v160[4] = v187[2];
          v160[3] = v187[1];
          v160[2] = v187[0];
          v86 = v190;
          if ( v190 == v188 )
          {
            v16 = (const __m128i **)&v188;
            alloc::raw_vec::RawVec$LT$T$C$A$GT$::grow_one::hff7b2ec096977ab7(&v188);
          }
          v80 = v189;
          v81 = 48 * v86;
          *(_QWORD *)(v189 + v81 + 40) = v160[4];
          *(_QWORD *)(v80 + v81 + 32) = v160[3];
          *(_QWORD *)(v80 + v81 + 24) = v160[2];
          *(_QWORD *)(v80 + v81 + 16) = v160[1];
          v82 = v159;
          v17 = v160[0];
          *(_QWORD *)(v80 + v81 + 8) = v160[0];
          *(_QWORD *)(v80 + v81) = v82;
          v190 = v86 + 1;
        }
        v83 = v79 - 48;
        v79 += 48;
        if ( v83 + 48 == v78 )
        {
          v79 = v78;
          break;
        }
      }
      v211 = v79;
    }
    v87 = 0xAAAAAAAAAAAAAAABLL * (unsigned __int128)(unsigned __int64)(v78 - v79);
    v88 = v78 == v79;
    v7 = v185;
    if ( !v88 )
    {
      v89 = *((_QWORD *)&v87 + 1) >> 5;
      v90 = (const __m128i ***)(v79 + 32);
      do
      {
        v91 = (__int64)*(v90 - 4);
        if ( v91 )
        {
          v16 = *(v90 - 3);
          *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v16, v91, 1);
        }
        v17 = (__int64)*(v90 - 1);
        if ( v17 )
        {
          v16 = *v90;
          *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*v90, v17, 1);
        }
        v90 += 6;
        --v89;
      }
      while ( v89 );
    }
    if ( v150 )
    {
      v17 = 48 * v150;
      v16 = v77;
      *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v77, 48 * v150, 8);
    }
    HIDWORD(_RAX) = HIDWORD(v202);
    if ( v214 == 0x8000000000000000LL )
    {
      v94 = v201;
      v92 = v196;
      v93 = v219;
      goto LABEL_95;
    }
    v187[0] = v214;
    v187[1] = v202;
    v187[2] = v186;
    v92 = v196;
    v93 = v219;
    _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(&v159, v187);
    v16 = &v177;
    v17 = (__int64)&v159;
    _RAX = hashbrown::map::HashMap$LT$K$C$V$C$S$C$A$GT$::insert::hb2e57a7d0956c414(&v177, &v159);
    if ( (_BYTE)_RAX )
    {
      v17 = v214;
      if ( v214 )
      {
        v16 = (const __m128i **)v202;
        *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v202, v214, 1);
      }
      v94 = v201;
LABEL_95:
      v186 = v94;
      v202 = v92;
      v95 = v178;
      if ( v178 )
      {
        v214 = v93;
        v96 = v180;
        if ( v180 )
        {
          v97 = v177;
          si128 = _mm_load_si128(v177);
          _R13D = ~_mm_movemask_epi8(si128);
          v99 = v177 + 1;
          do
          {
            if ( !(_WORD)_R13D )
            {
              do
              {
                si128 = _mm_load_si128(v99);
                v100 = _mm_movemask_epi8(si128);
                v97 -= 24;
                ++v99;
              }
              while ( v100 == 0xFFFF );
              _R13D = ~v100;
            }
            __asm { tzcnt   eax, r13d }
            v101 = -3 * _RAX;
            v17 = *((_QWORD *)&v97[-1] + v101 - 1);
            if ( v17 )
            {
              v16 = (const __m128i **)v97[-1].i64[v101];
              *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v16, v17, 1);
            }
            --v96;
            _RAX = _R13D & (unsigned int)(_R13D - 1);
            _R13D &= _R13D - 1;
          }
          while ( v96 );
        }
        v102 = (24 * v95 + 39) & 0xFFFFFFFFFFFFFFF0LL;
        v103 = v102 + v95;
        v88 = v103 == -17;
        v104 = v103 + 17;
        v7 = v185;
        v93 = v214;
        if ( !v88 )
        {
          v16 = (const __m128i **)((char *)v177 - v102);
          v17 = v104;
          *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc((char *)v177 - v102, v104, 16);
        }
      }
      if ( 2 * v93 )
      {
        v16 = (const __m128i **)v202;
        v17 = v93;
        *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v202, v93, 1);
      }
      v176 = v156;
      v13 = v157;
      if ( v156 == (char *)v158 )
      {
        v7[3] = v190;
        v136 = v188;
        v7[2] = v189;
        v7[1] = v136;
        *v7 = 11;
        _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h2335cd14628e03eb(
          &v164,
          *(double *)si128.i64);
        goto LABEL_150;
      }
      goto LABEL_14;
    }
    if ( 2 * v93 )
    {
      v16 = (const __m128i **)v92;
      v17 = v93;
      *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v92, v93, 1);
    }
    _RAX = v190 - v152;
    if ( (unsigned __int64)(v190 - v152) > 0xC7 )
    {
      v94 = v186;
      v92 = v202;
      v93 = v214;
      goto LABEL_95;
    }
    v23 = v175 + 1;
    v94 = v186;
    v201 = v186;
    v92 = v202;
    v196 = v202;
    v93 = v214;
    _RAX = v214;
    if ( v175 == 3 )
      goto LABEL_95;
  }
  *v7 = 3;
  v7[1] = v77;
  v31 = v219;
LABEL_117:
  v108 = v178;
  if ( v178 )
  {
    v109 = v180;
    if ( v180 )
    {
      v110 = v177;
      _R13D = ~_mm_movemask_epi8(_mm_load_si128(v177));
      v112 = v177 + 1;
      do
      {
        if ( !(_WORD)_R13D )
        {
          do
          {
            v113 = _mm_movemask_epi8(_mm_load_si128(v112));
            v110 -= 24;
            ++v112;
          }
          while ( v113 == 0xFFFF );
          _R13D = ~v113;
        }
        __asm { tzcnt   eax, r13d }
        v114 = -3 * _RAX;
        v115 = *((_QWORD *)&v110[-1] + v114 - 1);
        if ( v115 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v110[-1].i64[v114], v115, 1);
        --v109;
        _RAX = _R13D & (unsigned int)(_R13D - 1);
        _R13D &= _R13D - 1;
      }
      while ( v109 );
    }
    v116 = (24 * v108 + 39) & 0xFFFFFFFFFFFFFFF0LL;
    v117 = v116 + v108;
    v88 = v117 == -17;
    v118 = v117 + 17;
    v7 = v185;
    v31 = v219;
    if ( !v88 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc((char *)v177 - v116, v118, 16);
  }
  _RAX = 2 * v31;
  if ( 2 * v31 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v196, v31, 1);
  v120 = v165;
  if ( v165 )
  {
    v121 = v167;
    if ( v167 )
    {
      v122 = v164;
      _R13D = ~_mm_movemask_epi8(_mm_load_si128(v164));
      v124 = v164 + 1;
      do
      {
        if ( !(_WORD)_R13D )
        {
          do
          {
            v125 = _mm_movemask_epi8(_mm_load_si128(v124));
            v122 -= 24;
            ++v124;
          }
          while ( v125 == 0xFFFF );
          _R13D = ~v125;
        }
        __asm { tzcnt   eax, r13d }
        v126 = -3 * _RAX;
        v127 = *((_QWORD *)&v122[-1] + v126 - 1);
        if ( v127 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v122[-1].i64[v126], v127, 1);
        --v121;
        _RAX = _R13D & (unsigned int)(_R13D - 1);
        _R13D &= _R13D - 1;
      }
      while ( v121 );
    }
    v128 = (24 * v120 + 39) & 0xFFFFFFFFFFFFFFF0LL;
    v129 = v128 + v120;
    v88 = v129 == -17;
    v130 = v129 + 17;
    v7 = v185;
    if ( !v88 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc((char *)v164 - v128, v130, 16);
  }
  v131 = v189;
  v132 = v190;
  if ( v190 )
  {
    v133 = (_QWORD *)(v189 + 32);
    do
    {
      v134 = *(v133 - 4);
      if ( v134 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*(v133 - 3), v134, 1);
      v135 = *(v133 - 1);
      if ( v135 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*v133, v135, 1);
      v133 += 6;
      --v132;
    }
    while ( v132 );
  }
  if ( v188 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v131, 48 * v188, 8);
LABEL_150:
  core::ptr::drop_in_place$LT$codexmate_lib..core..codex_app_server..AppServerClient$GT$::h25d07d378344e8e2(&v137);
  return v7;
}

