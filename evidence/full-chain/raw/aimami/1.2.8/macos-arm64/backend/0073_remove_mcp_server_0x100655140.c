// codexmate_lib::core::mcp::remove_mcp_server::h6117243816d71015
// ea=0x100655140 end=0x1006561f5 size=4277
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T05:26:03Z
__int64 *__fastcall codexmate_lib::core::mcp::remove_mcp_server::h6117243816d71015(
        __int64 *a1,
        void *a2,
        __int64 a3,
        void *a4,
        size_t a5,
        __m128i a6)
{
  size_t v6; // r15
  __int64 *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // r14
  void *v15; // r13
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rdi
  __int64 v21; // rax
  char v22; // bl
  __int64 v23; // r15
  unsigned __int64 v24; // rax
  const __m128i *v26; // rsi
  unsigned __int64 v27; // rdx
  __m128i v28; // xmm1
  __int64 v29; // r14
  unsigned __int64 v30; // rdi
  unsigned __int64 v31; // rax
  __m128i si128; // xmm2
  __int64 v34; // r12
  int v35; // eax
  bool v36; // zf
  unsigned __int64 *v37; // rax
  unsigned __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 (__fastcall **v40)(); // r8
  __int64 v41; // rdx
  __int64 v42; // rbx
  __int64 v43; // r14
  void *v44; // rax
  _QWORD *v45; // r12
  __int64 v46; // rsi
  __int64 v48; // rbx
  __int64 v49; // r14
  const __m128i *v51; // r12
  int v52; // r13d
  __int64 v53; // rax
  __int64 v54; // rsi
  unsigned __int64 v55; // rax
  __int64 v56; // rbx
  __int8 *v57; // rdi
  __int64 v58; // rsi
  __int64 v59; // rax
  __int64 v60; // r13
  __int64 v61; // r15
  _QWORD *v62; // rax
  __int64 v63; // rbx
  __int64 v64; // r14
  __int64 v65; // rcx
  __int8 *v66; // rax
  unsigned __int64 v67; // rsi
  __int64 v68; // r8
  unsigned __int64 v69; // rbx
  unsigned __int64 v70; // r12
  __int64 v71; // r9
  __int64 v72; // rcx
  void *v73; // r14
  void *v74; // r13
  unsigned __int64 v75; // r13
  _QWORD *v76; // r14
  __int64 v77; // rsi
  _QWORD *v78; // rbx
  __int64 v79; // rdx
  __int64 v80; // rdx
  __int64 v81; // rsi
  __int64 v82; // rbx
  __int64 v83; // rax
  unsigned __int64 v84; // rcx
  _QWORD *v85; // rbx
  __int64 v86; // rsi
  __int64 v87; // rbx
  __int64 v88; // r14
  _QWORD *v89; // r12
  __int64 v90; // rsi
  const __m128i *v92; // r14
  const __m128i *v94; // rbx
  int v95; // r12d
  __int64 v96; // rax
  __int64 v97; // rsi
  unsigned __int64 v98; // rax
  __int64 v99; // r13
  __int64 v100; // rcx
  __int64 *v101; // rsi
  __int64 v102; // rcx
  __int64 *v103; // rdi
  __int64 v104; // rdx
  __int64 v105; // rsi
  __int64 v106; // rdx
  __int64 v107; // r12
  __int64 v108; // r15
  __int64 v109; // rsi
  __int64 *v110; // rdx
  _QWORD *v111; // rax
  __int64 v112; // r15
  _QWORD *v114; // [rsp+8h] [rbp-3C8h] BYREF
  _QWORD v115[12]; // [rsp+10h] [rbp-3C0h] BYREF
  _BYTE __dst[144]; // [rsp+70h] [rbp-360h] BYREF
  _QWORD v117[2]; // [rsp+100h] [rbp-2D0h] BYREF
  _QWORD v118[12]; // [rsp+110h] [rbp-2C0h] BYREF
  _QWORD v119[12]; // [rsp+170h] [rbp-260h] BYREF
  __int64 v120; // [rsp+1D0h] [rbp-200h] BYREF
  __int64 v121; // [rsp+1D8h] [rbp-1F8h]
  unsigned __int64 v122; // [rsp+1E0h] [rbp-1F0h]
  void *v123; // [rsp+1E8h] [rbp-1E8h]
  __m128i v124; // [rsp+1F0h] [rbp-1E0h] BYREF
  void *v125[2]; // [rsp+200h] [rbp-1D0h] BYREF
  _QWORD v126[2]; // [rsp+210h] [rbp-1C0h] BYREF
  _QWORD *v127; // [rsp+220h] [rbp-1B0h] BYREF
  _QWORD v128[12]; // [rsp+228h] [rbp-1A8h] BYREF
  _BYTE __src[144]; // [rsp+288h] [rbp-148h] BYREF
  void *v130; // [rsp+318h] [rbp-B8h]
  unsigned __int64 v131; // [rsp+320h] [rbp-B0h]
  _QWORD *v132; // [rsp+328h] [rbp-A8h] BYREF
  __int64 v133; // [rsp+330h] [rbp-A0h]
  unsigned __int64 v134; // [rsp+338h] [rbp-98h]
  size_t __n; // [rsp+340h] [rbp-90h]
  void *__s1; // [rsp+348h] [rbp-88h]
  const __m128i *i; // [rsp+350h] [rbp-80h]
  __int64 v138; // [rsp+358h] [rbp-78h]
  _QWORD *v139; // [rsp+360h] [rbp-70h] BYREF
  __int64 v140; // [rsp+368h] [rbp-68h]
  unsigned __int64 v141; // [rsp+370h] [rbp-60h]
  unsigned __int64 v142; // [rsp+378h] [rbp-58h]
  size_t v143; // [rsp+380h] [rbp-50h]
  __int64 *v144; // [rsp+388h] [rbp-48h]
  void *__s2; // [rsp+390h] [rbp-40h]
  void *v146; // [rsp+398h] [rbp-38h]
  __int64 v147; // [rsp+3A0h] [rbp-30h]

  v6 = a5;
  v7 = a1;
  __s1 = a4;
  v117[0] = a4;
  v117[1] = a5;
  v126[0] = "remove MCP server\n# >>> aimami-relay managed start (DO NOT EDIT MANUALLY)no entry found for key";
  v126[1] = 17;
  v130 = a2;
  v147 = a3;
  v8 = std::path::Path::parent::h4c3ac26770731fbb(a2, a3);
  if ( v8 )
  {
    LOWORD(v127) = 511;
    BYTE2(v127) = 1;
    v10 = std::fs::DirBuilder::_create::h099c6e2853c95452(&v127, v8, v9);
    if ( v10 )
    {
      *a1 = 2;
      a1[1] = v10;
      return v7;
    }
  }
  v144 = a1;
  v11 = 1;
  __n = v6;
  while ( 1 )
  {
    v12 = v11 + 1;
    if ( v11 == 3 )
      v12 = 3;
    v122 = v12;
    v121 = v11;
    v120 = v11;
    codexmate_lib::core::codex_config::read_text::h51c2706efe4d5aa2(&v127, v130, v147);
    v13 = v127;
    v14 = v128[0];
    v15 = (void *)v128[1];
    v16 = v128[2];
    if ( v127 != (_QWORD *)11 )
    {
      v7 = v144;
      v144[11] = v128[10];
      v7[10] = v128[9];
      v7[9] = v128[8];
      v7[8] = v128[7];
      v7[7] = v128[6];
      v7[6] = v128[5];
      v100 = v128[3];
      v7[5] = v128[4];
      v7[4] = v100;
      v7[1] = v14;
      v7[2] = (__int64)v15;
      v7[3] = v16;
      *v7 = (__int64)v13;
      return v7;
    }
    v143 = v128[2];
    v138 = v128[0];
    __s2 = (void *)v128[1];
    codexmate_lib::core::mcp::parse_editable_document::h8a66dcae42481038(&v127);
    qmemcpy(v119, v128, sizeof(v119));
    if ( v127 == (_QWORD *)2 )
    {
      qmemcpy(v118, v119, sizeof(v118));
      goto LABEL_60;
    }
    memcpy(__dst, __src, sizeof(__dst));
    qmemcpy(v115, v119, sizeof(v115));
    v114 = v127;
    v17 = _$LT$toml_edit..document..Document$u20$as$u20$core..ops..deref..Deref$GT$::deref::h0396e46c313c7aac(&v114);
    v18 = toml_edit::table::Table::get::h8d72dbeb59a334fd(
            v17,
            "mcp_serversupdate MCP servercommandurlhttp_headersenv",
            11);
    if ( v18 )
    {
      v20 = toml_edit::item::Item::as_table_like::hd552d23fdba9e3a5(v18);
      if ( v20 )
      {
        v21 = (*(__int64 (__fastcall **)(__int64, void *, size_t))(v19 + 80))(v20, __s1, v6);
        if ( v21 )
        {
          v22 = 1;
          if ( *(_DWORD *)v21 == 10 )
            v22 = *(_BYTE *)(v21 + 169);
          codexmate_lib::core::mcp::parse_mcp_document::h89869710c11a26e8(v119, v15, v143);
          v23 = v119[6];
          if ( !v119[6] )
            goto LABEL_26;
          v24 = core::hash::BuildHasher::hash_one::hce308977bb06e83d(&v119[7], __s1, __n);
          _RCX = v24 >> 57;
          v26 = (const __m128i *)v119[3];
          v27 = v119[4];
          v28 = _mm_shuffle_epi8(_mm_cvtsi32_si128(v24 >> 57), (__m128i)0LL);
          v29 = v119[3] - 40LL;
          v30 = 0;
          v146 = (void *)v119[4];
          for ( i = (const __m128i *)v119[3]; ; v26 = i )
          {
            v31 = v27 & v24;
            si128 = _mm_loadu_si128((const __m128i *)((char *)v26 + v31));
            a6 = _mm_cmpeq_epi8(si128, v28);
            _R13D = _mm_movemask_epi8(a6);
            if ( _R13D )
              break;
LABEL_22:
            a6.i64[0] = -1;
            _RCX = (unsigned int)_mm_movemask_epi8(_mm_cmpeq_epi8(si128, (__m128i)-1LL));
            v15 = __s2;
            if ( (_DWORD)_RCX )
              goto LABEL_26;
            v24 = v31 + v30 + 16;
            v30 += 16LL;
            v27 = (unsigned __int64)v146;
          }
          v142 = v31;
          v124 = v28;
          v131 = v30;
          *(__m128i *)v125 = si128;
          while ( 1 )
          {
            __asm { tzcnt   ecx, r13d }
            _RCX = -(__int64)((unsigned __int64)v146 & (v31 + _RCX));
            v34 = 5 * _RCX;
            if ( __n == *(_QWORD *)(v29 + 40 * _RCX + 16) && !memcmp(__s1, *(const void **)(v29 + 40 * _RCX + 8), __n) )
              break;
            v35 = _R13D - 1;
            LOWORD(v35) = _R13D & (_R13D - 1);
            v36 = (_WORD)v35 == 0;
            _R13D = v35;
            v31 = v142;
            v28 = _mm_load_si128(&v124);
            v30 = v131;
            si128 = _mm_load_si128((const __m128i *)v125);
            if ( v36 )
              goto LABEL_22;
          }
          v15 = __s2;
          if ( v22 )
          {
LABEL_26:
            v37 = (unsigned __int64 *)toml_edit::index::_$LT$impl$u20$core..ops..index..IndexMut$LT$$RF$str$GT$$u20$for$u20$toml_edit..document..Document$GT$::index_mut::h2cf84eeafb311ab2(
                                        &v114,
                                        "mcp_serversupdate MCP servercommandurlhttp_headersenv",
                                        11,
                                        &off_101E2E5C0);
            v38 = *v37;
            v39 = *v37 - 8;
            if ( *v37 < 8 )
              v39 = 1;
            if ( v39 == 1 )
            {
              if ( v38 <= 8 )
              {
                v41 = 259;
                v40 = &off_101E2E5D8;
                if ( _bittest64(&v41, v38) )
                {
LABEL_33:
                  ((void (__fastcall *)(_QWORD **, unsigned __int64 *, void *, size_t))v40[16])(&v127, v37, __s1, __n);
                  if ( (_DWORD)v127 != 12 )
                    core::ptr::drop_in_place$LT$toml_edit..item..Item$GT$::h16f362b638faf970(&v127);
                  v139 = nullptr;
                  v140 = 1;
                  v141 = 0;
                  v128[1] = 1610612768;
                  v127 = &v139;
                  v128[0] = &off_101E2EA10;
                  if ( (unsigned __int8)toml_edit::encode::_$LT$impl$u20$core..fmt..Display$u20$for$u20$toml_edit..document..Document$GT$::fmt::h4eb41f41630bb967(
                                          &v114,
                                          &v127) )
                    core::result::unwrap_failed::h855bccc0ecc45c4f(
                      &unk_1019BFF84,
                      55,
                      &v132,
                      &unk_101E2EB28,
                      &off_101E2EA40);
                  v132 = v139;
                  v133 = v140;
                  v134 = v141;
                  codexmate_lib::core::mcp::validated_mcp_config::h6debf20f07eef26d(v118, v15, v143, &v132);
                  v42 = v119[1];
                  v43 = v119[2];
                  if ( !v119[2] )
                    goto LABEL_44;
                  goto LABEL_40;
                }
              }
            }
            else if ( v39 == 2 )
            {
              ++v37;
              v40 = &off_101E2E500;
              goto LABEL_33;
            }
            _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(&v114, 1);
            v44 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(32, 1);
            if ( !v44 )
              alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 32);
            qmemcpy(v44, "mcp_servers must be a TOML table", 32);
            v118[0] = 9;
            v118[1] = 32;
            v118[2] = v44;
            v118[3] = 32;
            v42 = v119[1];
            v43 = v119[2];
            if ( !v119[2] )
              goto LABEL_44;
LABEL_40:
            v45 = (_QWORD *)(v42 + 8);
            do
            {
              v46 = *(v45 - 1);
              if ( v46 )
                *(double *)a6.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*v45, v46, 1);
              v45 += 3;
              --v43;
            }
            while ( v43 );
LABEL_44:
            HIDWORD(_RAX) = HIDWORD(v119[0]);
            if ( v119[0] )
              *(double *)a6.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v42, 24LL * v119[0], 8);
            v48 = v119[4];
            if ( !v119[4] )
              goto LABEL_58;
            if ( v23 )
            {
              v49 = v119[3];
              a6 = _mm_load_si128((const __m128i *)v119[3]);
              _R13D = ~_mm_movemask_epi8(a6);
              v51 = (const __m128i *)(v119[3] + 16LL);
              do
              {
                if ( !(_WORD)_R13D )
                {
                  do
                  {
                    a6 = _mm_load_si128(v51);
                    v52 = _mm_movemask_epi8(a6);
                    v49 -= 640;
                    ++v51;
                  }
                  while ( v52 == 0xFFFF );
                  _R13D = ~v52;
                }
                __asm { tzcnt   eax, r13d }
                v53 = -5 * _RAX;
                v54 = *(_QWORD *)(v49 + 8 * v53 - 40);
                if ( v54 )
                  *(double *)a6.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(
                                        *(_QWORD *)(v49 + 8 * v53 - 32),
                                        v54,
                                        1);
                --v23;
                _RAX = _R13D & (unsigned int)(_R13D - 1);
                _R13D &= _R13D - 1;
              }
              while ( v23 );
            }
            v55 = (40 * v48 + 55) & 0xFFFFFFFFFFFFFFF0LL;
            v56 = v55 + v48 + 17;
            if ( !v56 )
              goto LABEL_58;
            v57 = (__int8 *)(v119[3] - v55);
            v58 = v56;
LABEL_57:
            *(double *)a6.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v57, v58, 16);
LABEL_58:
            v14 = v138;
            goto LABEL_59;
          }
          _$LT$alloc..vec..Vec$LT$T$C$A$GT$$u20$as$u20$core..clone..Clone$GT$::clone::he3ed115a6f200e19(&v132, v119);
          v66 = &i->i8[8 * v34];
          v67 = *((_QWORD *)v66 - 1);
          v68 = v134;
          v69 = v134 - v67;
          if ( v134 < v67 )
          {
            v70 = 0;
LABEL_152:
            core::slice::index::slice_index_fail::ha8cca78aa5d38c2d(
              v70,
              v67,
              v134,
              &anon_3ec715d8327c237a7679239c56f55865_1272);
          }
          v70 = *((_QWORD *)v66 - 2);
          if ( v70 > v67 )
            goto LABEL_152;
          v134 = *((_QWORD *)v66 - 2);
          v71 = v133;
          v72 = 24 * v70;
          v142 = v133;
          if ( v67 == v70 )
          {
            v73 = __s2;
            v74 = v146;
            if ( v68 != v70 )
            {
LABEL_96:
              v70 += v69;
              v134 = v70;
              if ( v70 < 2 )
              {
LABEL_100:
                alloc::str::join_generic_copy::h99080f9e54a0d5ef(
                  &v127,
                  v71,
                  v70,
                  "\n# >>> aimami-relay managed start (DO NOT EDIT MANUALLY)no entry found for key",
                  1,
                  *(double *)a6.i64);
                v82 = v128[1];
                v141 = v128[1];
                v140 = v128[0];
                v139 = v127;
                if ( v128[1] )
                {
                  v83 = v140;
                  if ( *(_BYTE *)(v140 + v128[1] - 1) != 10 )
                  {
                    v84 = v128[1];
                    if ( v139 == (_QWORD *)v128[1] )
                    {
                      alloc::raw_vec::RawVecInner$LT$A$GT$::reserve::do_reserve_and_handle::ha6a5a70d323ba773(
                        &v139,
                        v128[1],
                        1,
                        1,
                        1);
                      v83 = v140;
                      v84 = v141;
                      v73 = __s2;
                      v74 = v146;
                    }
                    *(_BYTE *)(v83 + v84) = 10;
                    v141 = v82 + 1;
                  }
                }
                v128[1] = v141;
                v128[0] = v140;
                v127 = v139;
                codexmate_lib::core::mcp::validated_mcp_config::h6debf20f07eef26d(v118, v73, v143, &v127);
                if ( v70 )
                {
                  v85 = (_QWORD *)(v142 + 8);
                  do
                  {
                    v86 = *(v85 - 1);
                    if ( v86 )
                      *(double *)a6.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*v85, v86, 1);
                    v85 += 3;
                    --v70;
                  }
                  while ( v70 );
                }
                if ( v132 )
                  *(double *)a6.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v142, 24LL * (_QWORD)v132, 8);
                v87 = v119[1];
                v88 = v119[2];
                if ( v119[2] )
                {
                  v89 = (_QWORD *)(v119[1] + 8LL);
                  do
                  {
                    v90 = *(v89 - 1);
                    if ( v90 )
                      *(double *)a6.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*v89, v90, 1);
                    v89 += 3;
                    --v88;
                  }
                  while ( v88 );
                }
                HIDWORD(_RAX) = HIDWORD(v119[0]);
                if ( v119[0] )
                  *(double *)a6.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v87, 24LL * v119[0], 8);
                if ( !v74 )
                  goto LABEL_58;
                v92 = i;
                a6 = _mm_load_si128(i);
                _R12D = ~_mm_movemask_epi8(a6);
                v94 = i + 1;
                do
                {
                  if ( !(_WORD)_R12D )
                  {
                    do
                    {
                      a6 = _mm_load_si128(v94);
                      v95 = _mm_movemask_epi8(a6);
                      v92 -= 40;
                      ++v94;
                    }
                    while ( v95 == 0xFFFF );
                    _R12D = ~v95;
                  }
                  __asm { tzcnt   eax, r12d }
                  v96 = -5 * _RAX;
                  v97 = *((_QWORD *)&v92[-2] + v96 - 1);
                  if ( v97 )
                    *(double *)a6.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v92[-2].i64[v96], v97, 1);
                  --v23;
                  _RAX = _R12D & (unsigned int)(_R12D - 1);
                  _R12D &= _R12D - 1;
                }
                while ( v23 );
                v98 = (40LL * (_QWORD)v74 + 55) & 0xFFFFFFFFFFFFFFF0LL;
                v99 = (__int64)v74 + v98 + 17;
                if ( !v99 )
                  goto LABEL_58;
                v57 = &i->i8[-v98];
                v58 = v99;
                goto LABEL_57;
              }
LABEL_89:
              v78 = (_QWORD *)(v71 + 24 * v70 - 8);
              while ( 1 )
              {
                core::str::_$LT$impl$u20$str$GT$::trim_matches::h3996101ebdae7ad7(*(v78 - 1), *v78);
                if ( v79 )
                  break;
                core::str::_$LT$impl$u20$str$GT$::trim_matches::h3996101ebdae7ad7(*(v78 - 4), *(v78 - 3));
                if ( v80 )
                  break;
                v81 = *(v78 - 2);
                if ( 2 * v81 )
                  *(double *)a6.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*(v78 - 1), v81, 1);
                --v70;
                v78 -= 3;
                if ( v70 <= 1 )
                {
                  v70 = 1;
                  break;
                }
              }
              v134 = v70;
              v71 = v142;
              goto LABEL_100;
            }
          }
          else
          {
            v131 = v67;
            v124.i64[0] = v68;
            v123 = (void *)(v133 + v72);
            v125[0] = (void *)(v133 + 24 * v67);
            v75 = (24 * v67 - 24 * v70) / 0x18;
            v76 = (_QWORD *)(v133 + v72 + 8);
            do
            {
              v77 = *(v76 - 1);
              if ( v77 )
                *(double *)a6.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*v76, v77, 1);
              v76 += 3;
              --v75;
            }
            while ( v75 );
            if ( v124.i64[0] != v131 )
            {
              memmove(v123, v125[0], 24 * v69);
              v73 = __s2;
              v74 = v146;
              v71 = v142;
              goto LABEL_96;
            }
            v73 = __s2;
            v74 = v146;
            v71 = v142;
          }
          if ( v70 < 2 )
            goto LABEL_100;
          goto LABEL_89;
        }
      }
    }
    v119[0] = v117;
    v119[1] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(v128, &unk_101C498C3, v119);
    qmemcpy(&v118[2], &v128[1], 0x50u);
    v118[0] = 8;
    v118[1] = v128[0];
LABEL_59:
    core::ptr::drop_in_place$LT$toml_edit..document..Document$GT$::h26502f58e26413a8(&v114);
LABEL_60:
    v59 = v118[0];
    v60 = v118[1];
    v146 = (void *)v118[2];
    v61 = v118[3];
    if ( v118[0] != 11 )
    {
      v101 = v144;
      v144[11] = v118[11];
      v101[10] = v118[10];
      v101[9] = v118[9];
      v101[8] = v118[8];
      v101[7] = v118[7];
      v101[6] = v118[6];
      v102 = v118[4];
      v101[5] = v118[5];
      v101[4] = v102;
      v101[1] = v60;
      v101[2] = (__int64)v146;
      v101[3] = v61;
      *v101 = v59;
      goto LABEL_147;
    }
    if ( v118[3] == v143 && !memcmp(v146, __s2, v143) )
    {
      *v144 = 11;
      goto LABEL_145;
    }
    codexmate_lib::core::codex_config::read_text::h51c2706efe4d5aa2(&v127, v130, v147);
    v62 = v127;
    v63 = v128[0];
    v64 = v128[1];
    v65 = v128[2];
    if ( v127 != (_QWORD *)11 )
    {
      v103 = v144;
      v144[11] = v128[10];
      v103[10] = v128[9];
      v103[9] = v128[8];
      v103[8] = v128[7];
      v103[7] = v128[6];
      v103[6] = v128[5];
      v104 = v128[3];
      v103[5] = v128[4];
      v103[4] = v104;
      v103[1] = v63;
      v103[2] = v64;
      v103[3] = v65;
      *v103 = (__int64)v62;
      goto LABEL_145;
    }
    if ( v128[2] == v143 && !memcmp((const void *)v128[1], __s2, v143) )
      break;
    v6 = __n;
    if ( log::MAX_LOG_LEVEL_FILTER::hd46d17d60ca2fba8 > 1u )
    {
      v114 = v126;
      v115[0] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
      v115[1] = &v120;
      v115[2] = core::fmt::num::imp::_$LT$impl$u20$core..fmt..Display$u20$for$u20$usize$GT$::fmt::h2b6609ac037ea0d6;
      v115[3] = &unk_1019C0310;
      v115[4] = core::fmt::num::imp::_$LT$impl$u20$core..fmt..Display$u20$for$u20$usize$GT$::fmt::h2b6609ac037ea0d6;
      v128[5] = 2;
      v128[6] = &unk_1019BECC0;
      v128[7] = 33;
      v128[9] = &unk_101C494B5;
      v128[10] = &v114;
      v127 = nullptr;
      v128[0] = &unk_1019BECC0;
      v128[1] = 33;
      v128[2] = 0;
      v128[3] = "src/core/codex_config.rs";
      v128[4] = 24;
      v128[8] = 0x2600000001LL;
      *(double *)a6.i64 = _$LT$log..__private_api..GlobalLogger$u20$as$u20$log..Log$GT$::log::h3cdc1ad4dece8a2d(
                            &v132,
                            &v127);
    }
    if ( v63 )
      *(double *)a6.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v64, v63, 1);
    if ( v60 )
      *(double *)a6.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v146, v60, 1);
    if ( v138 )
      *(double *)a6.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s2, v138, 1);
    if ( v121 != 3 )
    {
      v11 = v122;
      if ( v122 <= 3 )
        continue;
    }
    v127 = v126;
    v128[0] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    v7 = v144;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(v144 + 1, &unk_101C4946D, &v127);
    *v7 = 10;
    return v7;
  }
  v105 = v147;
  if ( (codexmate_lib::core::relay::atomic_write::write_atomic_private_report::h1e525446250748ff(
          v130,
          v147,
          (__int64)v146,
          v61,
          *(double *)a6.i64)
      & 1) != 0 )
  {
    v119[0] = v106;
    v127 = v126;
    v128[0] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    v128[1] = v119;
    v128[2] = _$LT$std..io..error..Error$u20$as$u20$core..fmt..Display$GT$::fmt::h602465de5bc79da0;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(&v114, &unk_101C49514, &v127);
    v127 = v114;
    v128[0] = v115[0];
    v128[1] = v115[1];
    if ( (v119[0] & 3) == 1 )
    {
      v143 = v119[0] - 1LL;
      v107 = *(_QWORD *)(v119[0] - 1LL);
      v108 = *(_QWORD *)(v119[0] + 7LL);
      if ( *(_QWORD *)v108 )
        (*(void (__fastcall **)(_QWORD))v108)(*(_QWORD *)(v119[0] - 1LL));
      v109 = *(_QWORD *)(v108 + 8);
      if ( v109 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v107, v109, *(_QWORD *)(v108 + 16));
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v143, 24, 8);
    }
    v110 = v144;
    v144[3] = v128[1];
    v111 = v127;
    v110[2] = v128[0];
    v110[1] = (__int64)v111;
    v112 = 10;
  }
  else
  {
    v112 = 11;
    codexmate_lib::core::relay::atomic_write::Publication::acknowledge::he160851b7a95428f(v106, v105);
  }
  *v144 = v112;
  if ( v63 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v64, v63, 1);
LABEL_145:
  v14 = v138;
  if ( v60 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v146, v60, 1);
LABEL_147:
  v7 = v144;
  if ( v14 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s2, v14, 1);
  return v7;
}

