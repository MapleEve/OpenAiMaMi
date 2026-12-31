// codexmate_lib::core::account_token_import::parse::h15559ff57d7dc2e6
// ea=0x100c74ed0 end=0x100c77375 size=9381
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T02:09:56Z
__int64 __fastcall codexmate_lib::core::account_token_import::parse::h15559ff57d7dc2e6(
        __int64 *__dst,
        __int64 a2,
        unsigned __int64 a3,
        __m128i a4)
{
  unsigned __int8 *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // r15
  __int64 v10; // r14
  _QWORD *v11; // rax
  int v12; // ecx
  __int64 v13; // rsi
  void *v14; // rax
  size_t v15; // r14
  __int64 v16; // r13
  __int64 v18; // rcx
  __int64 v19; // rax
  void *v20; // rax
  void *v21; // r15
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 *v25; // rdx
  char v26; // r13
  unsigned __int8 *v27; // rax
  int v28; // ecx
  __int64 v29; // rcx
  __int64 v30; // rax
  unsigned __int8 *v31; // rax
  int v32; // ecx
  __int64 v33; // rcx
  __int64 v34; // rax
  unsigned __int8 *v35; // rax
  int v36; // ecx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  const char *v41; // r15
  _BYTE *v42; // rax
  __int64 v43; // rax
  __int64 v44; // rcx
  double v45; // xmm0_8
  unsigned __int64 v46; // r8
  __int64 v47; // rax
  __int64 v48; // rsi
  __int64 v49; // rdi
  __int64 v50; // r14
  bool v51; // r12
  void *v52; // r13
  __int64 v53; // rcx
  _BYTE *v54; // r14
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rsi
  __int64 v58; // rdi
  __int64 v59; // r8
  __int64 v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rsi
  __int64 v63; // rcx
  int v64; // eax
  __int64 v65; // rax
  __int64 v66; // rax
  char v67; // bl
  __int64 v68; // rcx
  __int64 v69; // rcx
  bool v70; // zf
  __int64 v71; // rax
  __int64 v72; // rax
  __int64 v73; // r13
  __int64 v74; // r12
  __int64 v75; // rax
  const void *v76; // r14
  __int64 v77; // rcx
  __int64 v78; // rax
  __int64 v79; // r13
  __int64 v80; // rcx
  __int64 v81; // r12
  int v82; // eax
  __int64 v83; // rdx
  __int64 v84; // rsi
  __int64 v85; // rcx
  char v86; // r14
  __int64 v87; // rax
  __int64 v88; // rcx
  __int64 v89; // rsi
  __int64 v90; // rdx
  __int64 v91; // rdi
  _QWORD *v92; // rax
  __int64 v93; // rdx
  __int64 v94; // rax
  _DWORD *v95; // rax
  int v96; // ecx
  unsigned __int64 v97; // rcx
  unsigned __int64 v98; // rdx
  __int64 v99; // r12
  const char *v100; // r13
  __int64 v101; // r14
  __int64 v102; // rax
  _QWORD v103[3]; // [rsp+0h] [rbp-400h] BYREF
  unsigned __int64 v104; // [rsp+18h] [rbp-3E8h]
  __int64 v105; // [rsp+20h] [rbp-3E0h]
  __int64 v106; // [rsp+28h] [rbp-3D8h] BYREF
  __int64 v107; // [rsp+30h] [rbp-3D0h]
  __int64 v108; // [rsp+38h] [rbp-3C8h]
  _QWORD v109[22]; // [rsp+40h] [rbp-3C0h] BYREF
  __int64 v110; // [rsp+F0h] [rbp-310h]
  _QWORD v111[12]; // [rsp+F8h] [rbp-308h] BYREF
  _QWORD v112[2]; // [rsp+158h] [rbp-2A8h] BYREF
  __int64 v113; // [rsp+168h] [rbp-298h]
  void *v114; // [rsp+170h] [rbp-290h]
  size_t v115; // [rsp+178h] [rbp-288h]
  void *__s2; // [rsp+180h] [rbp-280h]
  _QWORD *v117; // [rsp+188h] [rbp-278h] BYREF
  _QWORD v118[12]; // [rsp+190h] [rbp-270h] BYREF
  _QWORD v119[9]; // [rsp+1F0h] [rbp-210h] BYREF
  __int64 *v120; // [rsp+238h] [rbp-1C8h] BYREF
  __int64 v121; // [rsp+240h] [rbp-1C0h]
  void *v122; // [rsp+248h] [rbp-1B8h]
  size_t v123; // [rsp+250h] [rbp-1B0h]
  __int64 v124; // [rsp+258h] [rbp-1A8h]
  __int64 v125; // [rsp+260h] [rbp-1A0h]
  unsigned __int8 *v126; // [rsp+268h] [rbp-198h]
  size_t v127; // [rsp+270h] [rbp-190h]
  unsigned __int64 v128; // [rsp+278h] [rbp-188h]
  __int64 v129; // [rsp+280h] [rbp-180h]
  size_t v130; // [rsp+288h] [rbp-178h]
  void *__s1; // [rsp+290h] [rbp-170h]
  void *v132; // [rsp+298h] [rbp-168h]
  unsigned __int64 v133; // [rsp+2A0h] [rbp-160h]
  __int64 v134; // [rsp+2A8h] [rbp-158h]
  size_t __n; // [rsp+2B0h] [rbp-150h]
  void *v136; // [rsp+2B8h] [rbp-148h]
  _QWORD *v137; // [rsp+2C0h] [rbp-140h]
  __int64 v138; // [rsp+2C8h] [rbp-138h] BYREF
  __int64 v139; // [rsp+2D0h] [rbp-130h]
  __int64 v140; // [rsp+2D8h] [rbp-128h]
  _BYTE v141[104]; // [rsp+2E0h] [rbp-120h] BYREF
  _BYTE v142[72]; // [rsp+348h] [rbp-B8h] BYREF
  __int64 v143; // [rsp+390h] [rbp-70h]
  __int64 v144; // [rsp+398h] [rbp-68h]
  __int64 v145; // [rsp+3A0h] [rbp-60h]
  _QWORD *v146; // [rsp+3A8h] [rbp-58h] BYREF
  __int64 v147; // [rsp+3B0h] [rbp-50h]
  __int64 v148; // [rsp+3B8h] [rbp-48h]
  __int64 v149; // [rsp+3C0h] [rbp-40h]
  void *__src; // [rsp+3C8h] [rbp-38h]
  _BOOL4 v151; // [rsp+3D4h] [rbp-2Ch]

  if ( a3 > 0x40000 )
  {
    v109[0] = &unk_101A85E36;
    v109[1] = 9;
LABEL_30:
    v117 = v109;
    v118[0] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(&v141[8], &unk_101C543BE, &v117);
    *(_QWORD *)v141 = 9;
    qmemcpy(__dst, v141, 0x60u);
    goto LABEL_31;
  }
  v105 = a2;
  v104 = a3;
  v5 = (unsigned __int8 *)core::str::_$LT$impl$u20$str$GT$::trim_matches::h3996101ebdae7ad7(a2, a3);
  if ( !v6 )
  {
    v109[0] = &unk_101A85D06;
    v109[1] = 7;
    goto LABEL_30;
  }
  if ( (*v5 | 0x20) != 0x7B )
  {
    *(_QWORD *)v141 = 0;
    *(_QWORD *)&v141[8] = v6;
    __src = v5;
    *(_QWORD *)&v141[16] = v5;
    *(_QWORD *)&v141[24] = v6;
    *(_QWORD *)&v141[32] = 0;
    v9 = v6;
    *(_QWORD *)&v141[40] = v6;
    *(_QWORD *)&v141[48] = 0x2E0000002ELL;
    v141[56] = 1;
    *(_WORD *)&v141[64] = 1;
    v10 = 0;
    while ( 1 )
    {
      _$LT$core..str..pattern..CharSearcher$u20$as$u20$core..str..pattern..Searcher$GT$::next_match::hb964a2350606f792(
        &v117,
        &v141[16]);
      if ( !(_BYTE)v117 )
        break;
      *(_QWORD *)v141 = v118[1];
      ++v10;
      if ( v141[65] == 1 )
        goto LABEL_24;
    }
    if ( !v141[65] && (v141[64] || *(_QWORD *)&v141[8] != *(_QWORD *)v141) )
      ++v10;
LABEL_24:
    if ( v10 != 3 )
    {
      v109[0] = &unk_101A85D18;
      v109[1] = 24;
      goto LABEL_30;
    }
    v112[0] = 0;
    v113 = 0;
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(&v117, &v141[16]);
    v14 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(11, 1);
    if ( !v14 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 11);
    qmemcpy(v14, "accessToken", 11);
    v106 = 11;
    v107 = (__int64)v14;
    v108 = 11;
    if ( v9 >= 0 )
    {
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(11, 1);
      v16 = 1;
      v20 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(v9, 1);
      v15 = v9;
      if ( v20 )
      {
        v21 = v20;
        memcpy(v20, __src, v15);
        LOBYTE(v120) = 3;
        v121 = v15;
        v122 = v21;
        v123 = v15;
        alloc::collections::btree::map::BTreeMap$LT$K$C$V$C$A$GT$::entry::h9ee40d974b108727(&v117, v112, &v106);
        if ( __OFSUB__(0, v117) )
        {
          v22 = v118[0];
          v23 = 32LL * v118[2];
          v109[3] = *(_QWORD *)(v118[0] + 32LL * v118[2] + 24);
          v109[2] = *(_QWORD *)(v118[0] + 32LL * v118[2] + 16);
          v24 = *(_QWORD *)(v118[0] + 32LL * v118[2]);
          v109[1] = *(_QWORD *)(v118[0] + 32LL * v118[2] + 8);
          v109[0] = v24;
          *(_QWORD *)(v118[0] + v23 + 24) = v123;
          *(_QWORD *)(v22 + v23 + 16) = v122;
          v25 = v120;
          *(_QWORD *)(v22 + v23 + 8) = v121;
          *(_QWORD *)(v22 + v23) = v25;
          if ( LOBYTE(v109[0]) != 6 )
            core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(v109);
        }
        else
        {
          *(_QWORD *)&v141[48] = v118[5];
          *(_QWORD *)&v141[40] = v118[4];
          *(_QWORD *)&v141[32] = v118[3];
          *(_QWORD *)&v141[24] = v118[2];
          *(_QWORD *)&v141[16] = v118[1];
          *(_QWORD *)&v141[8] = v118[0];
          *(_QWORD *)v141 = v117;
          v111[3] = v123;
          v111[2] = v122;
          v111[1] = v121;
          v111[0] = v120;
          *(double *)a4.i64 = alloc::collections::btree::map::entry::VacantEntry$LT$K$C$V$C$A$GT$::insert_entry::h8019ff672fb476ed(
                                v109,
                                v141,
                                v111);
        }
        v147 = v112[0];
        v148 = v112[1];
        v149 = v113;
        LOBYTE(v146) = 5;
        goto LABEL_13;
      }
    }
    else
    {
      v15 = v9;
      v16 = 0;
    }
    alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v16, v15);
  }
  *(_QWORD *)v141 = v5;
  *(_QWORD *)&v141[8] = v6;
  *(_QWORD *)&v141[16] = 0;
  *(_QWORD *)&v141[24] = 0;
  *(_QWORD *)&v141[32] = v5;
  *(_QWORD *)&v141[40] = v6;
  serde_json::de::from_trait::h3c0e456081387667(&v117, v141);
  if ( (_BYTE)v117 == 6 )
  {
    v112[0] = v118[0];
    v106 = (__int64)&unk_101A85D06;
    v107 = 7;
    v120 = &v106;
    v121 = (__int64)_$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(&v141[8], &unk_101C543BE, &v120);
    core::ptr::drop_in_place$LT$serde_json..error..Error$GT$::hb0070bddfa1a3e8c(v112);
    v109[0] = *(_QWORD *)&v141[8];
    v109[1] = *(_QWORD *)&v141[16];
    v109[2] = *(_QWORD *)&v141[24];
    v109[3] = *(_QWORD *)&v141[32];
    __dst[11] = *(_QWORD *)&v141[88];
    __dst[10] = *(_QWORD *)&v141[80];
    __dst[9] = *(_QWORD *)&v141[72];
    __dst[8] = *(_QWORD *)&v141[64];
    __dst[7] = *(_QWORD *)&v141[56];
    v7 = *(_QWORD *)&v141[40];
    __dst[6] = *(_QWORD *)&v141[48];
    __dst[5] = v7;
    v111[0] = v109[0];
    v111[1] = v109[1];
    v111[2] = v109[2];
    v111[3] = v109[3];
    __dst[4] = v109[3];
    __dst[3] = v111[2];
    v8 = v111[0];
    __dst[2] = v111[1];
    __dst[1] = v8;
    *__dst = 9;
LABEL_31:
    __dst[22] = 0x8000000000000000LL;
    return 0x8000000000000000LL;
  }
  v111[0] = v117;
  v111[1] = v118[0];
  v149 = v118[2];
  v148 = v118[1];
  v147 = v118[0];
  v146 = v117;
LABEL_13:
  v11 = (_QWORD *)_$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
                    aSessionsession,
                    7,
                    &v146,
                    *(double *)a4.i64);
  if ( !v11 )
  {
    v11 = (_QWORD *)_$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
                      &aSessionsession[7],
                      12,
                      &v146);
    if ( !v11 )
    {
      v26 = 0;
      goto LABEL_68;
    }
  }
  v12 = *(unsigned __int8 *)v11;
  if ( v12 == 3 )
  {
    v18 = v11[2];
    v19 = v11[3];
    *(_QWORD *)v141 = v18;
    *(_QWORD *)&v141[8] = v19;
    *(_QWORD *)&v141[24] = 0;
    *(_QWORD *)&v141[16] = 0;
    *(_QWORD *)&v141[32] = v18;
    *(_QWORD *)&v141[40] = v19;
    serde_json::de::from_trait::h3c0e456081387667(&v117, v141);
    if ( (_BYTE)v117 == 6 )
      goto LABEL_64;
    v111[0] = v117;
    v111[1] = v118[0];
    v140 = v118[2];
    v139 = v118[1];
    v138 = v118[0];
    v137 = v117;
  }
  else
  {
    if ( v12 != 5 )
      goto LABEL_71;
    if ( v11[3] )
    {
      v13 = v11[1];
      if ( !v13 )
        core::option::unwrap_failed::h44626cade04bbf1e(&anon_0f6552a5df97ac91f0e8387a24c8f5c7_639);
      _$LT$alloc..collections..btree..map..BTreeMap$LT$K$C$V$C$A$GT$$u20$as$u20$core..clone..Clone$GT$::clone::clone_subtree::hc44704961d074ea0(
        &v138,
        v13,
        v11[2]);
    }
    else
    {
      v138 = 0;
      v140 = 0;
    }
    LOBYTE(v137) = 5;
  }
  core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(&v146);
  v149 = v140;
  v148 = v139;
  v147 = v138;
  v146 = v137;
  v27 = (unsigned __int8 *)_$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
                             aSessionsession,
                             7,
                             &v146);
  if ( !v27 )
  {
    v27 = (unsigned __int8 *)_$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
                               &aSessionsession[7],
                               12,
                               &v146);
    if ( !v27 )
      goto LABEL_67;
  }
  v28 = *v27;
  if ( v28 == 3 )
  {
    v29 = *((_QWORD *)v27 + 2);
    v30 = *((_QWORD *)v27 + 3);
    *(_QWORD *)v141 = v29;
    *(_QWORD *)&v141[8] = v30;
    *(_QWORD *)&v141[24] = 0;
    *(_QWORD *)&v141[16] = 0;
    *(_QWORD *)&v141[32] = v29;
    *(_QWORD *)&v141[40] = v30;
    serde_json::de::from_trait::h3c0e456081387667(&v117, v141);
    if ( (_BYTE)v117 == 6 )
      goto LABEL_64;
    v111[0] = v117;
    v111[1] = v118[0];
    v140 = v118[2];
    v139 = v118[1];
    v138 = v118[0];
    v137 = v117;
  }
  else
  {
    if ( v28 != 5 )
      goto LABEL_71;
    _$LT$alloc..collections..btree..map..BTreeMap$LT$K$C$V$C$A$GT$$u20$as$u20$core..clone..Clone$GT$::clone::hdce85a397aa3ed78(
      &v138,
      v27 + 8);
    LOBYTE(v137) = 5;
  }
  core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(&v146);
  v149 = v140;
  v148 = v139;
  v147 = v138;
  v146 = v137;
  v31 = (unsigned __int8 *)_$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
                             aSessionsession,
                             7,
                             &v146);
  if ( !v31 )
  {
    v31 = (unsigned __int8 *)_$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
                               &aSessionsession[7],
                               12,
                               &v146);
    if ( !v31 )
      goto LABEL_67;
  }
  v32 = *v31;
  if ( v32 != 3 )
  {
    if ( v32 == 5 )
    {
      _$LT$alloc..collections..btree..map..BTreeMap$LT$K$C$V$C$A$GT$$u20$as$u20$core..clone..Clone$GT$::clone::hdce85a397aa3ed78(
        &v138,
        v31 + 8);
      LOBYTE(v137) = 5;
      goto LABEL_57;
    }
LABEL_71:
    v109[0] = &unk_101A85D06;
    v109[1] = 7;
    v117 = v109;
    v118[0] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(&v141[8], &unk_101C543BE, &v117);
    *(_QWORD *)v141 = 9;
    qmemcpy(__dst, v141, 0x60u);
    goto LABEL_72;
  }
  v33 = *((_QWORD *)v31 + 2);
  v34 = *((_QWORD *)v31 + 3);
  *(_QWORD *)v141 = v33;
  *(_QWORD *)&v141[8] = v34;
  *(_QWORD *)&v141[24] = 0;
  *(_QWORD *)&v141[16] = 0;
  *(_QWORD *)&v141[32] = v33;
  *(_QWORD *)&v141[40] = v34;
  serde_json::de::from_trait::h3c0e456081387667(&v117, v141);
  if ( (_BYTE)v117 == 6 )
    goto LABEL_64;
  v111[0] = v117;
  v111[1] = v118[0];
  v140 = v118[2];
  v139 = v118[1];
  v138 = v118[0];
  v137 = v117;
LABEL_57:
  core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(&v146);
  v149 = v140;
  v148 = v139;
  v147 = v138;
  v146 = v137;
  v35 = (unsigned __int8 *)_$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
                             aSessionsession,
                             7,
                             &v146);
  if ( !v35 )
  {
    v35 = (unsigned __int8 *)_$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
                               &aSessionsession[7],
                               12,
                               &v146);
    if ( !v35 )
      goto LABEL_67;
  }
  v36 = *v35;
  if ( v36 == 3 )
  {
    v37 = *((_QWORD *)v35 + 2);
    v38 = *((_QWORD *)v35 + 3);
    *(_QWORD *)v141 = v37;
    *(_QWORD *)&v141[8] = v38;
    *(_QWORD *)&v141[24] = 0;
    *(_QWORD *)&v141[16] = 0;
    *(_QWORD *)&v141[32] = v37;
    *(_QWORD *)&v141[40] = v38;
    serde_json::de::from_trait::h3c0e456081387667(&v117, v141);
    if ( (_BYTE)v117 != 6 )
    {
      v111[0] = v117;
      v111[1] = v118[0];
      v140 = v118[2];
      v139 = v118[1];
      v138 = v118[0];
      v137 = v117;
      goto LABEL_66;
    }
LABEL_64:
    v112[0] = v118[0];
    v106 = (__int64)&unk_101A85D06;
    v107 = 7;
    v120 = &v106;
    v121 = (__int64)_$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(&v141[8], &unk_101C543BE, &v120);
    core::ptr::drop_in_place$LT$serde_json..error..Error$GT$::hb0070bddfa1a3e8c(v112);
    v109[0] = *(_QWORD *)&v141[8];
    v109[1] = *(_QWORD *)&v141[16];
    v109[2] = *(_QWORD *)&v141[24];
    v109[3] = *(_QWORD *)&v141[32];
    __dst[11] = *(_QWORD *)&v141[88];
    __dst[10] = *(_QWORD *)&v141[80];
    __dst[9] = *(_QWORD *)&v141[72];
    __dst[8] = *(_QWORD *)&v141[64];
    __dst[7] = *(_QWORD *)&v141[56];
    v39 = *(_QWORD *)&v141[40];
    __dst[6] = *(_QWORD *)&v141[48];
    __dst[5] = v39;
    v111[0] = v109[0];
    v111[1] = v109[1];
    v111[2] = v109[2];
    v111[3] = v109[3];
    __dst[4] = v109[3];
    __dst[3] = v111[2];
    v40 = v111[0];
    __dst[2] = v111[1];
    __dst[1] = v40;
    *__dst = 9;
LABEL_72:
    __dst[22] = 0x8000000000000000LL;
    return core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(&v146);
  }
  if ( v36 != 5 )
    goto LABEL_71;
  _$LT$alloc..collections..btree..map..BTreeMap$LT$K$C$V$C$A$GT$$u20$as$u20$core..clone..Clone$GT$::clone::hdce85a397aa3ed78(
    &v138,
    v35 + 8);
  LOBYTE(v137) = 5;
LABEL_66:
  core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(&v146);
  v149 = v140;
  v148 = v139;
  v147 = v138;
  v146 = v137;
LABEL_67:
  v26 = 1;
LABEL_68:
  if ( (_BYTE)v146 != 5 )
    goto LABEL_71;
  v41 = aSessionsession;
  if ( _$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(aSessionsession, 7, &v146) )
    goto LABEL_71;
  if ( _$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
         &aSessionsession[7],
         12,
         &v146) )
  {
    goto LABEL_71;
  }
  v42 = (_BYTE *)_$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
                   anon_6f559fcfacac873e3a7258315dcd456d_203,
                   14,
                   &v146);
  if ( v42 )
  {
    if ( *v42 )
      goto LABEL_71;
  }
  v43 = _$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
          "aimami_router_unlock_auth",
          25,
          &v146);
  if ( v43 )
  {
    if ( (unsigned __int8)_$LT$serde_json..value..Value$u20$as$u20$core..cmp..PartialEq$GT$::eq::hca7ee7f56546a007(
                            v43,
                            &unk_101A85D70) )
      goto LABEL_71;
  }
  v45 = codexmate_lib::core::account_token_import::string::hc8107f1eecdf838f(
          v141,
          (__int64)&v146,
          (__int64)&off_101E40030,
          2);
  v46 = 0x8000000000000000LL;
  v47 = *(_QWORD *)v141;
  v48 = *(_QWORD *)&v141[8];
  v49 = *(_QWORD *)&v141[16];
  v50 = *(_QWORD *)&v141[24];
  if ( *(_QWORD *)v141 != 11 )
  {
    __dst[11] = *(_QWORD *)&v141[88];
    __dst[10] = *(_QWORD *)&v141[80];
    __dst[9] = *(_QWORD *)&v141[72];
    __dst[8] = *(_QWORD *)&v141[64];
    __dst[7] = *(_QWORD *)&v141[56];
    __dst[6] = *(_QWORD *)&v141[48];
    v53 = *(_QWORD *)&v141[32];
    __dst[5] = *(_QWORD *)&v141[40];
    __dst[4] = v53;
    __dst[1] = v48;
    __dst[2] = v49;
    __dst[3] = v50;
    *__dst = v47;
    __dst[22] = 0x8000000000000000LL;
    return core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(&v146);
  }
  __src = *(void **)&v141[16];
  v124 = *(_QWORD *)&v141[8];
  if ( *(_QWORD *)&v141[8] == 0x8000000000000000LL )
  {
    v51 = 1;
    v70 = v26 == 0;
    v52 = __src;
    if ( !v70 )
      goto LABEL_91;
  }
  else
  {
    *(_QWORD *)v141 = &off_101E40050;
    *(_QWORD *)&v141[8] = &off_101E40070;
    if ( !(unsigned __int8)_$LT$core..slice..iter..Iter$LT$T$GT$$u20$as$u20$core..iter..traits..iterator..Iterator$GT$::any::h64763e3a81fc79b3(
                             v141,
                             __src,
                             *(_QWORD *)&v141[24],
                             v44,
                             0x8000000000000000LL) )
    {
      v109[0] = &unk_101A85D06;
      v109[1] = 7;
      v117 = v109;
      v118[0] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
      v52 = __src;
      alloc::fmt::format::format_inner::h3c16c74008a310d4(&v141[8], &unk_101C543BE, &v117);
      *(_QWORD *)v141 = 9;
      qmemcpy(__dst, v141, 0x60u);
      __dst[22] = 0x8000000000000000LL;
      v62 = v124;
      if ( v124 )
        goto LABEL_104;
      return core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(&v146);
    }
    v51 = 1;
    if ( v26 )
      goto LABEL_90;
    v52 = __src;
    if ( v50 == 7 )
    {
      v64 = *(_DWORD *)__src ^ 0x73736573;
      v44 = v64 | *(_DWORD *)((char *)__src + 3) ^ 0x6E6F6973u;
      if ( !(v64 | *(_DWORD *)((char *)__src + 3) ^ 0x6E6F6973) )
        goto LABEL_91;
    }
  }
  if ( _$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
         "usertypetextmisscodeitemdataunitfulljsonargsopenwithkindsavetrueuuidemitshowhide",
         4,
         &v146,
         v44,
         v46,
         v45)
    || _$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(aAccountexpires, 7, &v146) )
  {
    goto LABEL_91;
  }
  if ( _$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
         &aAccountexpires[7],
         7,
         &v146) )
  {
LABEL_90:
    v52 = __src;
    goto LABEL_91;
  }
  v52 = __src;
  if ( !_$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
          &aAccountexpires[14],
          12,
          &v146) )
    v51 = _$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
            &aAccountexpires[26],
            12,
            &v146) != 0;
LABEL_91:
  v54 = &v146;
  v55 = _$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
          anon_6f559fcfacac873e3a7258315dcd456d_217,
          6,
          &v146,
          v44,
          v46,
          v45);
  if ( v55 )
    v54 = (_BYTE *)v55;
  if ( *v54 != 5 )
  {
    v109[0] = &unk_101A85D06;
    v109[1] = 7;
    v117 = v109;
    v118[0] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(&v141[8], &unk_101C543BE, &v117);
    *(_QWORD *)v141 = 9;
    qmemcpy(__dst, v141, 0x60u);
LABEL_102:
    __dst[22] = 0x8000000000000000LL;
    goto LABEL_103;
  }
  codexmate_lib::core::account_token_import::string::hc8107f1eecdf838f(v141, (__int64)v54, (__int64)&off_101E40070, 2);
  v56 = *(_QWORD *)v141;
  v57 = *(_QWORD *)&v141[8];
  v58 = *(_QWORD *)&v141[16];
  v59 = *(_QWORD *)&v141[24];
  if ( *(_QWORD *)v141 != 11 )
  {
    __dst[11] = *(_QWORD *)&v141[88];
    __dst[10] = *(_QWORD *)&v141[80];
    __dst[9] = *(_QWORD *)&v141[72];
    __dst[8] = *(_QWORD *)&v141[64];
    __dst[7] = *(_QWORD *)&v141[56];
    __dst[6] = *(_QWORD *)&v141[48];
    v63 = *(_QWORD *)&v141[32];
    __dst[5] = *(_QWORD *)&v141[40];
    __dst[4] = v63;
    __dst[2] = v58;
    __dst[3] = v59;
    goto LABEL_101;
  }
  v127 = *(_QWORD *)&v141[24];
  v114 = *(void **)&v141[16];
  v125 = *(_QWORD *)&v141[8];
  if ( *(_QWORD *)&v141[8] == 0x8000000000000000LL )
  {
    v109[0] = &unk_101A85D18;
    v109[1] = 24;
    v117 = v109;
    v118[0] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(&v141[8], &unk_101C543BE, &v117);
    v57 = *(_QWORD *)&v141[8];
    v60 = *(_QWORD *)&v141[16];
    __dst[3] = *(_QWORD *)&v141[24];
    __dst[2] = v60;
    v61 = *(_QWORD *)&v141[40];
    __dst[4] = *(_QWORD *)&v141[32];
    __dst[5] = v61;
    __dst[6] = *(_QWORD *)&v141[48];
    __dst[7] = *(_QWORD *)&v141[56];
    __dst[8] = *(_QWORD *)&v141[64];
    __dst[9] = *(_QWORD *)&v141[72];
    __dst[10] = *(_QWORD *)&v141[80];
    __dst[11] = *(_QWORD *)&v141[88];
    v56 = 9;
LABEL_101:
    *__dst = v56;
    __dst[1] = v57;
    goto LABEL_102;
  }
  codexmate_lib::core::account_token_import::string::hc8107f1eecdf838f(v141, (__int64)v54, (__int64)&off_101E40090, 2);
  v65 = *(_QWORD *)v141;
  v143 = *(_QWORD *)&v141[8];
  v132 = *(void **)&v141[16];
  v133 = *(_QWORD *)&v141[24];
  if ( *(_QWORD *)v141 != 11 )
  {
    __dst[11] = *(_QWORD *)&v141[88];
    __dst[10] = *(_QWORD *)&v141[80];
    __dst[9] = *(_QWORD *)&v141[72];
    __dst[8] = *(_QWORD *)&v141[64];
    __dst[7] = *(_QWORD *)&v141[56];
    __dst[6] = *(_QWORD *)&v141[48];
    v68 = *(_QWORD *)&v141[32];
    __dst[5] = *(_QWORD *)&v141[40];
    __dst[4] = v68;
    __dst[1] = v143;
    __dst[2] = (__int64)v132;
    __dst[3] = v133;
    *__dst = v65;
    __dst[22] = 0x8000000000000000LL;
LABEL_117:
    v70 = v125 == 0;
    goto LABEL_151;
  }
  *(double *)a4.i64 = codexmate_lib::core::account_token_import::string::hc8107f1eecdf838f(
                        v141,
                        (__int64)v54,
                        (__int64)&off_101E400B0,
                        2);
  v66 = *(_QWORD *)v141;
  v144 = *(_QWORD *)&v141[8];
  v126 = *(unsigned __int8 **)&v141[16];
  v128 = *(_QWORD *)&v141[24];
  if ( *(_QWORD *)v141 != 11 )
  {
    __dst[11] = *(_QWORD *)&v141[88];
    __dst[10] = *(_QWORD *)&v141[80];
    __dst[9] = *(_QWORD *)&v141[72];
    __dst[8] = *(_QWORD *)&v141[64];
    __dst[7] = *(_QWORD *)&v141[56];
    __dst[6] = *(_QWORD *)&v141[48];
    v69 = *(_QWORD *)&v141[32];
    __dst[5] = *(_QWORD *)&v141[40];
    __dst[4] = v69;
    __dst[1] = v144;
    __dst[2] = (__int64)v126;
    __dst[3] = v128;
    *__dst = v66;
    __dst[22] = 0x8000000000000000LL;
    if ( 2 * v143 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v132, v143, 1);
    goto LABEL_117;
  }
  if ( v144 != 0x8000000000000000LL
    && codexmate_lib::core::account_token_import::parse::_$u7b$$u7b$closure$u7d$$u7d$::hf15e612bc8e07968(v126, v128) )
  {
    v109[0] = &unk_101A85D06;
    v109[1] = 7;
    v117 = v109;
    v118[0] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(&v141[8], &unk_101C543BE, &v117);
    *(_QWORD *)v141 = 9;
    qmemcpy(__dst, v141, 0x60u);
    __dst[22] = 0x8000000000000000LL;
    v67 = 1;
    if ( v144 )
      goto LABEL_147;
    goto LABEL_148;
  }
  codexmate_lib::core::account_token_import::identity::h3a5689aad7f046a1(v141, (unsigned __int8 *)v114, v127, a4);
  v71 = *(_QWORD *)v141;
  v129 = *(_QWORD *)&v141[8];
  __s2 = *(void **)&v141[16];
  v130 = *(_QWORD *)&v141[24];
  v134 = *(_QWORD *)&v141[32];
  v136 = *(void **)&v141[40];
  v115 = *(_QWORD *)&v141[48];
  v110 = *(_QWORD *)&v141[56];
  if ( *(_QWORD *)v141 != 11 )
  {
    __dst[11] = *(_QWORD *)&v141[88];
    __dst[10] = *(_QWORD *)&v141[80];
    v77 = *(_QWORD *)&v141[64];
    __dst[9] = *(_QWORD *)&v141[72];
    __dst[8] = v77;
    __dst[1] = v129;
    __dst[2] = (__int64)__s2;
    __dst[3] = v130;
    __dst[4] = v134;
    __dst[5] = (__int64)v136;
    __dst[6] = v115;
    *__dst = v71;
    __dst[7] = v110;
    __dst[22] = 0x8000000000000000LL;
    v67 = 1;
    goto LABEL_146;
  }
  if ( v143 == 0x8000000000000000LL || v51 )
  {
    v151 = 0;
    if ( v143 == 0x8000000000000000LL )
      goto LABEL_122;
  }
  else
  {
    v151 = v144 != 0x8000000000000000LL;
  }
  codexmate_lib::core::account_token_import::identity::h3a5689aad7f046a1(v141, (unsigned __int8 *)v132, v133, a4);
  v78 = *(_QWORD *)v141;
  v79 = *(_QWORD *)&v141[8];
  __n = *(_QWORD *)&v141[16];
  v80 = *(_QWORD *)&v141[24];
  v145 = *(_QWORD *)&v141[32];
  __s1 = *(void **)&v141[40];
  v81 = *(_QWORD *)&v141[48];
  if ( *(_QWORD *)v141 != 11 )
  {
    v83 = *(_QWORD *)&v141[56];
    v84 = *(_QWORD *)&v141[64];
    __dst[11] = *(_QWORD *)&v141[88];
    __dst[10] = *(_QWORD *)&v141[80];
    __dst[9] = *(_QWORD *)&v141[72];
    __dst[8] = v84;
    __dst[1] = v79;
    __dst[2] = __n;
    __dst[3] = v80;
    __dst[4] = v145;
    __dst[5] = (__int64)__s1;
    __dst[6] = v81;
    *__dst = v78;
    __dst[7] = v83;
LABEL_140:
    __dst[22] = 0x8000000000000000LL;
    goto LABEL_141;
  }
  if ( *(_QWORD *)&v141[24] != v130
    || (v82 = memcmp((const void *)__n, __s2, v130), v81 != v115 || v82 != 0)
    || memcmp(__s1, v136, v115) )
  {
    v109[0] = "IDENTITYcodex.dbteamtierfreeplus$refthenelse";
    v109[1] = 8;
    v117 = v109;
    v118[0] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(&v141[8], &unk_101C543BE, &v117);
LABEL_134:
    *(_QWORD *)v141 = 9;
    qmemcpy(__dst, v141, 0x60u);
    __dst[22] = 0x8000000000000000LL;
    if ( v145 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s1, v145, 1);
    if ( v79 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__n, v79, 1);
LABEL_141:
    v86 = 1;
    if ( v134 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v136, v134, 1);
    v67 = 1;
    if ( !v129 )
      goto LABEL_145;
    goto LABEL_144;
  }
  if ( v133 == v127 && v151 && !memcmp(v132, v114, v127) )
  {
    v109[0] = &unk_101A85D18;
    v109[1] = 24;
    v117 = v109;
    v118[0] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(&v141[8], &unk_101C543BE, &v117);
    goto LABEL_134;
  }
  if ( v145 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s1, v145, 1);
  if ( v79 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__n, v79, 1);
LABEL_122:
  *(double *)a4.i64 = codexmate_lib::core::account_token_import::string::hc8107f1eecdf838f(
                        v141,
                        (__int64)v54,
                        (__int64)&off_101E400D0,
                        2);
  v72 = *(_QWORD *)v141;
  v73 = *(_QWORD *)&v141[8];
  v130 = *(_QWORD *)&v141[16];
  v74 = *(_QWORD *)&v141[24];
  if ( *(_QWORD *)v141 != 11 )
  {
    __dst[11] = *(_QWORD *)&v141[88];
    __dst[10] = *(_QWORD *)&v141[80];
    __dst[9] = *(_QWORD *)&v141[72];
    __dst[8] = *(_QWORD *)&v141[64];
    __dst[7] = *(_QWORD *)&v141[56];
    __dst[6] = *(_QWORD *)&v141[48];
    v85 = *(_QWORD *)&v141[32];
    __dst[5] = *(_QWORD *)&v141[40];
    __dst[4] = v85;
    __dst[1] = v73;
    __dst[2] = v130;
    __dst[3] = v74;
    *__dst = v72;
    goto LABEL_140;
  }
  v75 = serde_json::value::Value::pointer::hda2ad138ba9a0c27(&v146, &unk_101A85E13, 11);
  if ( v75 && *(_BYTE *)v75 == 3 )
  {
    v76 = *(const void **)(v75 + 16);
    __n = *(_QWORD *)(v75 + 24);
    alloc::raw_vec::RawVecInner$LT$A$GT$::try_allocate_in::h5569264e3c664332(v141, __n, 0, 1, 1);
    v145 = *(_QWORD *)&v141[8];
    if ( *(_DWORD *)v141 == 1 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v145, *(_QWORD *)&v141[16]);
    __s1 = *(void **)&v141[16];
    memcpy(*(void **)&v141[16], v76, __n);
  }
  else
  {
    v145 = 0x8000000000000000LL;
  }
  v118[1] = v73;
  v118[2] = v130;
  v118[3] = v74;
  v118[0] = 2;
  v118[4] = v145;
  v118[5] = __s1;
  v118[6] = __n;
  v87 = 2;
  v88 = 0;
  while ( 1 )
  {
    v89 = v88 + 1;
    v117 = (_QWORD *)(v88 + 1);
    v91 = 3 * v88;
    v88 = v118[3 * v88 + 1];
    if ( !__OFSUB__(-v88, 1) )
      break;
LABEL_156:
    v88 = v89;
    v90 = v89;
    if ( v87 == v89 )
      goto LABEL_161;
  }
  v90 = v87;
  if ( v88 != 0x8000000000000001LL )
  {
    v92 = &v118[v91 + 1];
    v93 = v92[1];
    *(_QWORD *)&v141[16] = v92[2];
    *(_QWORD *)&v141[8] = v93;
    *(_QWORD *)v141 = v88;
    if ( (unsigned __int8)codexmate_lib::core::account_token_import::parse::_$u7b$$u7b$closure$u7d$$u7d$::h01e86688a7c195a9(
                            v136,
                            v115,
                            (__int64)v141) )
    {
      v111[0] = "IDENTITYcodex.dbteamtierfreeplus$refthenelse";
      v111[1] = 8;
      v109[0] = v111;
      v109[1] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
      alloc::fmt::format::format_inner::h3c16c74008a310d4(&v141[8], &unk_101C543BE, v109);
      *(_QWORD *)v141 = 9;
      qmemcpy(__dst, v141, 0x60u);
      __dst[22] = 0x8000000000000000LL;
      _$LT$$u5b$core..mem..maybe_uninit..MaybeUninit$LT$T$GT$$u3b$$u20$N$u5d$$u20$as$u20$core..array..iter..iter_inner..PartialDrop$GT$::partial_drop::hb9d110e84cc1c404(
        &v118[1],
        v117,
        v118[0],
        0);
      goto LABEL_141;
    }
    v89 = (__int64)v117;
    v87 = v118[0];
    goto LABEL_156;
  }
LABEL_161:
  _$LT$$u5b$core..mem..maybe_uninit..MaybeUninit$LT$T$GT$$u3b$$u20$N$u5d$$u20$as$u20$core..array..iter..iter_inner..PartialDrop$GT$::partial_drop::hb9d110e84cc1c404(
    &v118[1],
    v89,
    v90,
    v88);
  if ( v151 )
  {
    v41 = (const char *)&unk_101A85D99;
    goto LABEL_164;
  }
  v94 = codexmate_lib::core::auth::current_timestamp::ha2710419cb61d683((__int64)&v118[1], v89);
  if ( v110 <= v94 )
  {
    v109[0] = &unk_101A85E1E;
    v109[1] = 7;
    v117 = v109;
    v118[0] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(&v141[8], &unk_101C543BE, &v117);
    *(_QWORD *)v141 = 9;
    qmemcpy(__dst, v141, 0x60u);
    goto LABEL_140;
  }
LABEL_164:
  _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(&v118[1], v89);
  v95 = (_DWORD *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(7, 1);
  if ( !v95 )
    alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 7);
  v96 = *(_DWORD *)v41;
  *(_DWORD *)((char *)v95 + 3) = *(_DWORD *)(v41 + 3);
  *v95 = v96;
  if ( v151 )
  {
    v97 = v143;
    v98 = v144;
  }
  else
  {
    v98 = 0x8000000000000000LL;
    v97 = 0x8000000000000000LL;
  }
  v109[15] = v134;
  v109[16] = v136;
  v109[17] = v115;
  v109[7] = v132;
  v109[8] = v133;
  v109[9] = v125;
  v109[10] = v114;
  v109[11] = v127;
  v109[13] = v126;
  v109[14] = v128;
  v109[0] = 7;
  v109[1] = v95;
  v109[2] = 7;
  v109[3] = 0x8000000000000000LL;
  LOBYTE(v109[21]) = 0;
  v109[6] = v97;
  v109[12] = v98;
  v86 = !v151;
  v109[18] = 0x8000000000000000LL;
  codexmate_lib::core::auth::make_auth_snapshot::hefacbf26314f6e2e(
    v141,
    (__int64 (__fastcall *)())v109,
    (__int64)&unk_101A85E25,
    (unsigned __int16 *)0xC,
    a4);
  qmemcpy(v111, &v141[8], sizeof(v111));
  if ( *(_QWORD *)v141 == 2 )
  {
    qmemcpy(__dst, v111, 0x60u);
    __dst[22] = 0x8000000000000000LL;
    goto LABEL_173;
  }
  qmemcpy(v119, v142, sizeof(v119));
  qmemcpy(v118, v111, sizeof(v118));
  v117 = *(_QWORD **)v141;
  v99 = v118[9];
  if ( v118[9] <= 0x400u )
  {
    v127 = v118[8];
    *(_QWORD *)v141 = v118[8];
    *(_QWORD *)&v141[8] = v118[8] + v118[9];
    if ( !(unsigned __int8)core::iter::traits::iterator::Iterator::try_fold::hd1331fe7c6e04359(v141) )
    {
      *(_QWORD *)v141 = &v118[10];
      *(_QWORD *)&v141[8] = &v119[1];
      *(_QWORD *)&v141[16] = &v119[4];
      v111[0] = v141;
      v111[1] = &v141[24];
      if ( !(unsigned __int8)core::iter::traits::iterator::Iterator::try_fold::h58ce4d96751ebcf0(v111) )
      {
        v100 = aSessionsession;
        if ( v151 )
          v100 = (const char *)&unk_101A85E31;
        v133 = v118[7];
        v128 = v118[4];
        v136 = (void *)v118[5];
        v134 = v118[6];
        _$LT$D$u20$as$u20$digest..digest..Digest$GT$::digest::h23f4e861cd4adecb(v141, v105, v104);
        v111[0] = v141;
        v111[1] = generic_array::hex::_$LT$impl$u20$core..fmt..LowerHex$u20$for$u20$generic_array..GenericArray$LT$u8$C$T$GT$$GT$::fmt::h2319b494f18a3d5c;
        alloc::fmt::format::format_inner::h3c16c74008a310d4(v103, &unk_101C42138, v111);
        v101 = 2LL * !v151 + 5;
        __dst[30] = v103[2];
        v102 = v103[0];
        __dst[29] = v103[1];
        __dst[28] = v102;
        memcpy(__dst, v109, 0xB0u);
        __dst[22] = v133;
        __dst[23] = v127;
        __dst[24] = v99;
        __dst[25] = v128;
        __dst[26] = (__int64)v136;
        __dst[27] = v134;
        __dst[31] = (__int64)v100;
        __dst[32] = v101;
        __dst[33] = v110;
        if ( v118[1] )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v118[2], v118[1], 1);
        if ( v118[10] != 0x8000000000000000LL && v118[10] )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v118[11], v118[10], 1);
        if ( v119[1] != 0x8000000000000000LL && v119[1] )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v119[2], v119[1], 1);
        if ( v119[4] != 0x8000000000000000LL && v119[4] )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v119[5], v119[4], 1);
        if ( v129 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s2, v129, 1);
        if ( !v151 )
        {
          if ( 2 * v144 )
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v126, v144, 1);
          if ( 2 * v143 )
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v132, v143, 1);
        }
        if ( 2 * v124 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__src, v124, 1);
        return core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(&v146);
      }
    }
  }
  v120 = (__int64 *)&unk_101A85D06;
  v121 = 7;
  v111[0] = &v120;
  v111[1] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
  alloc::fmt::format::format_inner::h3c16c74008a310d4(&v141[8], &unk_101C543BE, v111);
  *(_QWORD *)v141 = 9;
  qmemcpy(__dst, v141, 0x60u);
  __dst[22] = 0x8000000000000000LL;
  core::ptr::drop_in_place$LT$codexmate_lib..core..auth..AuthSnapshot$GT$::h251b0783ce3387f8(&v117);
LABEL_173:
  core::ptr::drop_in_place$LT$codexmate_lib..core..auth..AuthFile$GT$::hf6dd98b200f2d4e8(v109);
  v67 = 0;
  if ( v129 )
LABEL_144:
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s2, v129, 1);
LABEL_145:
  if ( v86 )
  {
LABEL_146:
    if ( 2 * v144 )
LABEL_147:
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v126, v144, 1);
LABEL_148:
    if ( 2 * v143 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v132, v143, 1);
  }
  v70 = ((v125 != 0) & (unsigned __int8)v67) == 0;
LABEL_151:
  v52 = __src;
  if ( !v70 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v114, v125, 1);
LABEL_103:
  v62 = v124;
  if ( 2 * v124 )
LABEL_104:
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v52, v62, 1);
  return core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(&v146);
}

