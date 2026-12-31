// ea=0x10073bc80 size=4291
// codexmate_lib::core::sessions::export::export_session_markdown::hd7b44a7d7f7d1144
__int64 *__fastcall codexmate_lib::core::sessions::export::export_session_markdown::hd7b44a7d7f7d1144(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        size_t a5,
        __int64 a6,
        __m128i si128)
{
  const void *v13; // rax
  signed __int64 v14; // rdx
  __int64 v15; // r15
  __int64 v16; // r12
  __int64 v17; // r14
  __int64 v18; // rdx
  __int64 v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // rdi
  _BYTE *v23; // rsi
  __int64 v24; // r15
  _QWORD *v25; // rax
  void *v26; // r14
  void *v27; // r12
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rdx
  size_t v31; // r13
  __int64 v32; // r15
  __int64 v33; // rax
  __int64 v35; // rax
  _WORD *v36; // r12
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // rcx
  __m128i v39; // xmm1
  __m128i v40; // xmm2
  __m128i v41; // xmm3
  __m128i v42; // xmm4
  __m128i v43; // xmm5
  __m128i v44; // xmm6
  unsigned __int64 v45; // rcx
  __m128i v46; // xmm1
  __m128i v47; // xmm2
  __m128i v48; // xmm3
  __m128i v49; // xmm4
  void *v50; // r13
  __int64 v51; // r12
  __int64 v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r14
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rax
  size_t v65; // rdx
  size_t v66; // r15
  const void *v67; // r12
  void *v68; // r14
  size_t v69; // r12
  __int64 v70; // r13
  _BYTE __dst[432]; // [rsp+0h] [rbp-740h] BYREF
  __int64 v72[13]; // [rsp+1B0h] [rbp-590h] BYREF
  _QWORD __src[54]; // [rsp+218h] [rbp-528h] BYREF
  _QWORD v74[6]; // [rsp+3C8h] [rbp-378h] BYREF
  __int64 v75; // [rsp+3F8h] [rbp-348h] BYREF
  __int64 v76; // [rsp+400h] [rbp-340h]
  __int64 v77; // [rsp+408h] [rbp-338h]
  _QWORD v78[3]; // [rsp+410h] [rbp-330h] BYREF
  _QWORD v79[5]; // [rsp+428h] [rbp-318h] BYREF
  __int64 v80; // [rsp+450h] [rbp-2F0h]
  __int64 v81; // [rsp+458h] [rbp-2E8h]
  __int64 v82; // [rsp+460h] [rbp-2E0h]
  __int64 v83; // [rsp+468h] [rbp-2D8h]
  __int64 v84; // [rsp+470h] [rbp-2D0h]
  __int64 v85; // [rsp+478h] [rbp-2C8h]
  void *v86; // [rsp+480h] [rbp-2C0h]
  size_t v87; // [rsp+488h] [rbp-2B8h]
  _QWORD v88[54]; // [rsp+490h] [rbp-2B0h] BYREF
  __int64 v89; // [rsp+640h] [rbp-100h]
  __int64 v90; // [rsp+648h] [rbp-F8h]
  _QWORD v91[3]; // [rsp+650h] [rbp-F0h] BYREF
  __int64 v92; // [rsp+668h] [rbp-D8h]
  __int64 v93; // [rsp+670h] [rbp-D0h]
  __int64 v94; // [rsp+678h] [rbp-C8h]
  __int64 v95; // [rsp+680h] [rbp-C0h]
  __int64 v96; // [rsp+688h] [rbp-B8h]
  __int64 v97; // [rsp+690h] [rbp-B0h]
  void *v98; // [rsp+698h] [rbp-A8h]
  size_t v99; // [rsp+6A0h] [rbp-A0h]
  void *v100; // [rsp+6A8h] [rbp-98h]
  void *v101; // [rsp+6B0h] [rbp-90h]
  __int64 v102; // [rsp+6B8h] [rbp-88h]
  __int64 v103; // [rsp+6C0h] [rbp-80h] BYREF
  void *v104; // [rsp+6C8h] [rbp-78h]
  size_t v105; // [rsp+6D0h] [rbp-70h]
  __int64 v106; // [rsp+6D8h] [rbp-68h]
  __int64 v107; // [rsp+6E0h] [rbp-60h]
  __int64 v108; // [rsp+6E8h] [rbp-58h]
  __int64 v109; // [rsp+6F0h] [rbp-50h]
  __int64 v110; // [rsp+6F8h] [rbp-48h]
  __int64 v111; // [rsp+700h] [rbp-40h]
  __int64 v112; // [rsp+708h] [rbp-38h]
  size_t v113; // [rsp+710h] [rbp-30h]

  v13 = (const void *)core::str::_$LT$impl$u20$str$GT$::trim_matches::h3996101ebdae7ad7(a3, a4);
  if ( v14 )
  {
    v113 = a5;
    v109 = a6;
    v110 = a2;
    codexmate_lib::core::sessions::load_single_session::h4914c9241f5d6534(v72, a2, v13, v14);
    v15 = v72[1];
    v16 = v72[2];
    v17 = v72[3];
    v18 = v72[4];
    v92 = v72[5];
    v93 = v72[6];
    v94 = v72[7];
    v95 = v72[8];
    v96 = v72[9];
    v97 = v72[10];
    v98 = (void *)v72[11];
    v99 = v72[12];
    if ( v72[0] == 3 )
    {
      a1[11] = v99;
      a1[10] = (__int64)v98;
      a1[9] = v97;
      a1[8] = v96;
      a1[7] = v95;
      a1[6] = v94;
      v19 = v92;
      a1[5] = v93;
      a1[4] = v19;
      *a1 = v15;
      a1[1] = v16;
      a1[2] = v17;
      a1[3] = v18;
      return a1;
    }
    v111 = v72[4];
    memcpy(__dst, __src, sizeof(__dst));
    if ( LODWORD(v72[0]) == 2 )
    {
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(__dst, __src);
      v21 = (_QWORD *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(21, 1);
      if ( !v21 )
        alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 21);
      *(_QWORD *)((char *)v21 + 13) = 0x8BA8E7BFBAE794BALL;
      v21[1] = 0xE794BAE5B9AFE5B0LL;
      *v21 = 0x88E5BE89E6AA9CE6LL;
      *a1 = 10;
      a1[1] = 21;
      a1[2] = (__int64)v21;
      a1[3] = 21;
      return a1;
    }
    v22 = v88;
    v23 = __dst;
    memcpy(v88, __dst, sizeof(v88));
    v80 = v92;
    v81 = v93;
    v82 = v94;
    v83 = v95;
    v84 = v96;
    v85 = v97;
    v86 = v98;
    v87 = v99;
    v79[0] = v72[0];
    v79[1] = v72[1];
    v79[2] = v72[2];
    v79[3] = v72[3];
    v79[4] = v111;
    if ( HIBYTE(v88[53]) )
    {
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v88, __dst);
      v24 = 54;
      v25 = (_QWORD *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(54, 1);
      if ( v25 )
      {
        *(_QWORD *)((char *)v25 + 46) = 0x6E776F646B72614DLL;
        v25[5] = 0x614D20BA87E5BCAFLL;
        v25[4] = 0xE595B3E6A097E68CLL;
        v25[3] = 0xBCEFB6BBE48796E6LL;
        v25[2] = 0x2074756F6C6C6F72LL;
        v25[1] = 0x2091B0E5BABCE78BLL;
        *v25 = 0xA8E7BFBAE7A5AFE8LL;
        *a1 = 10;
        a1[1] = 54;
        a1[2] = (__int64)v25;
        a1[3] = 54;
LABEL_23:
        core::ptr::drop_in_place$LT$codexmate_lib..core..models..CodexSession$GT$::ha03e75a60409d097(
          v79,
          *(double *)si128.i64);
        return a1;
      }
      goto LABEL_43;
    }
    if ( __OFSUB__(0, v85)
      || (v26 = v86,
          v27 = (void *)v87,
          v22 = v86,
          v23 = (_BYTE *)v87,
          core::str::_$LT$impl$u20$str$GT$::trim_matches::h3996101ebdae7ad7(v86, v87),
          !v28) )
    {
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v22, v23);
      v24 = 36;
      v33 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(36, 1);
      if ( v33 )
      {
        *(_QWORD *)(v33 + 24) = 0xB7E8B6BBE48796E6LL;
        *(_QWORD *)(v33 + 16) = 0x2074756F6C6C6F72LL;
        *(_QWORD *)(v33 + 8) = 0x2095BDE5B0AEE8AALL;
        *(_QWORD *)v33 = 0x9CE68BA8E7BFBAE7LL;
        *(_DWORD *)(v33 + 32) = -2067864145;
        *a1 = 10;
        a1[1] = 36;
        a1[2] = v33;
        a1[3] = 36;
        goto LABEL_23;
      }
LABEL_43:
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, v24);
    }
    if ( !(unsigned __int8)std::path::Path::is_file::h8e542e1d1cac781b(v26, (size_t)v27) )
    {
      v103 = (__int64)v26;
      v104 = v27;
      v72[0] = (__int64)&v103;
      v72[1] = (__int64)_$LT$std..path..Display$u20$as$u20$core..fmt..Display$GT$::fmt::h93090e66e872583f;
      alloc::fmt::format::format_inner::h3c16c74008a310d4(v78, &unk_101C4DF49, v72);
      a1[3] = v78[2];
      v35 = v78[0];
      a1[2] = v78[1];
      a1[1] = v35;
      *a1 = 10;
      goto LABEL_23;
    }
    std::path::Path::to_path_buf::h73855ce4b54f7174(&v103, v113, v109);
    v29 = std::path::Path::extension::hbb56a39ecf8d3771(v104, v105);
    if ( v29 )
    {
      core::str::converts::from_utf8::hb32deb9559450f6e(v72, v29, v30);
      v31 = 0;
      if ( !LOBYTE(v72[0]) )
        v31 = v72[2];
      v32 = 1;
      if ( !LOBYTE(v72[0]) )
        v32 = v72[1];
    }
    else
    {
      v32 = 1;
      v31 = 0;
    }
    v102 = (__int64)v27;
    alloc::raw_vec::RawVecInner$LT$A$GT$::try_allocate_in::h5569264e3c664332(v72, v31, 0, 1, 1);
    v112 = v72[1];
    if ( LODWORD(v72[0]) == 1 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v112, v72[2]);
    v36 = (_WORD *)v72[2];
    memcpy((void *)v72[2], (const void *)v32, v31);
    if ( !v31 )
      goto LABEL_51;
    if ( v31 < 8 )
    {
      v37 = 0;
      goto LABEL_44;
    }
    if ( v31 >= 0x20 )
    {
      v37 = v31 & 0xFFFFFFFFFFFFFFE0LL;
      v38 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_1019AF1D0);
      v39 = _mm_load_si128((const __m128i *)&xmmword_1019AF1E0);
      v40 = _mm_load_si128((const __m128i *)&xmmword_1019AF1F0);
      do
      {
        v41 = _mm_loadu_si128((const __m128i *)&v36[v38 / 2]);
        v42 = _mm_loadu_si128((const __m128i *)&v36[v38 / 2 + 8]);
        v43 = _mm_add_epi8(v41, si128);
        v44 = _mm_add_epi8(v42, si128);
        *(__m128i *)&v36[v38 / 2] = _mm_or_si128(_mm_and_si128(_mm_cmpeq_epi8(_mm_min_epu8(v43, v39), v43), v40), v41);
        *(__m128i *)&v36[v38 / 2 + 8] = _mm_or_si128(
                                          _mm_and_si128(_mm_cmpeq_epi8(_mm_min_epu8(v44, v39), v44), v40),
                                          v42);
        v38 += 32LL;
      }
      while ( v37 != v38 );
      if ( v31 == v37 )
        goto LABEL_46;
      if ( (v31 & 0x18) == 0 )
      {
        do
        {
LABEL_44:
          *((_BYTE *)v36 + v37) |= 32 * ((unsigned __int8)(*((_BYTE *)v36 + v37) - 65) < 0x1Au);
          ++v37;
LABEL_45:
          ;
        }
        while ( v31 != v37 );
LABEL_46:
        if ( v31 == 2 )
        {
          if ( *v36 == 25709 )
            goto LABEL_52;
        }
        else if ( v31 == 8 && *(_QWORD *)v36 == 0x6E776F646B72616DLL )
        {
LABEL_52:
          v109 = v103;
          v50 = v104;
          v113 = v105;
          if ( v112 )
            *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v36, v112, 1);
          v51 = v109;
          v52 = std::path::Path::parent::h4c3ac26770731fbb(v50, v113);
          if ( v52 != 0 && v53 != 0 )
          {
            LOWORD(v72[0]) = 511;
            BYTE2(v72[0]) = 1;
            v54 = std::fs::DirBuilder::_create::h099c6e2853c95452(v72, v52, v53);
            if ( v54 )
            {
              *a1 = 2;
              a1[1] = v54;
              goto LABEL_61;
            }
          }
          codexmate_lib::core::sessions::history::HistoryInventory::load::he07d192b21fa0610(v72, v110);
          v55 = v72[0];
          v103 = v72[1];
          v104 = (void *)v72[2];
          v105 = v72[3];
          v106 = v72[4];
          v107 = v72[5];
          v108 = v72[6];
          if ( v72[0] == 11 )
          {
            v74[0] = v103;
            v74[1] = v104;
            v74[2] = v105;
            v74[3] = v106;
            v74[4] = v107;
            v74[5] = v108;
            codexmate_lib::core::sessions::history::HistoryInventory::plan::hafce9574e98d1ace(
              &v75,
              v74,
              v26,
              v102,
              v80,
              v81,
              *(double *)si128.i64);
            v56 = v76;
            if ( v75 == 0x8000000000000000LL )
            {
              *a1 = 2;
              a1[1] = v56;
              *(double *)si128.i64 = _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::hea717f583e02a5be(
                                       &v103,
                                       *(double *)si128.i64);
              goto LABEL_61;
            }
            v91[0] = v75;
            v91[1] = v76;
            v91[2] = v77;
            *(double *)si128.i64 = _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::hea717f583e02a5be(
                                     &v103,
                                     *(double *)si128.i64);
            codexmate_lib::core::sessions::export::write_export_markdown_stream::hb47f9769189131ca(
              v72,
              v91,
              v50,
              v113,
              v83,
              v84);
            if ( LODWORD(v72[0]) == 11 )
            {
              std::sys::fs::metadata::h32fa16d3052ea535(v72);
              if ( LOBYTE(v72[0]) )
              {
                v72[0] = 1;
                core::ptr::drop_in_place$LT$std..io..error..Error$GT$::he3995abc6979e686(&v72[1], v50, v59, v60);
                v61 = 0;
              }
              else
              {
                v61 = __src[0];
              }
              v62 = std::path::Path::file_name::hf6c2daad91e50ebf(v50, v113);
              if ( v62 )
              {
                v64 = codexmate_lib::core::sessions::export::export_session_markdown::_$u7b$$u7b$closure$u7d$$u7d$::h33433cb297581285(
                        v62,
                        v63,
                        *(double *)si128.i64);
                v66 = v65;
                v67 = &unk_1019C0970;
                if ( v64 )
                  v67 = (const void *)v64;
                else
                  v66 = 16;
              }
              else
              {
                v66 = 16;
                v67 = &unk_1019C0970;
              }
              alloc::raw_vec::RawVecInner$LT$A$GT$::try_allocate_in::h5569264e3c664332(v72, v66, 0, 1, 1);
              v110 = v72[1];
              if ( LODWORD(v72[0]) == 1 )
                alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v110, v72[2]);
              v89 = v61;
              v112 = v72[2];
              memcpy((void *)v72[2], v67, v66);
              v102 = v80;
              v90 = v81;
              alloc::string::String::from_utf8_lossy::he2f4710de0078f8b(&v103, v50, v113);
              v100 = v50;
              v68 = v104;
              v69 = v105;
              alloc::raw_vec::RawVecInner$LT$A$GT$::try_allocate_in::h5569264e3c664332(v72, v105, 0, 1, 1);
              v113 = v72[1];
              v101 = v68;
              if ( LOBYTE(v72[0]) )
                alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v113, v72[2]);
              v70 = v72[2];
              memcpy((void *)v72[2], v68, v69);
              a1[7] = v110;
              a1[8] = v112;
              a1[9] = v66;
              a1[1] = v111;
              a1[2] = v102;
              a1[3] = v90;
              a1[4] = v113;
              a1[5] = v70;
              a1[6] = v69;
              a1[10] = v89;
              *a1 = 11;
              core::ptr::drop_in_place$LT$codexmate_lib..core..sessions..history..HistoryPlan$GT$::hdcd6710b77b3e35a(
                v91,
                *(double *)si128.i64);
              if ( v109 )
                *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v100, v109, 1);
              if ( v82 )
                *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v83, v82, 1);
              if ( v85 != 0x8000000000000000LL && v85 )
                *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v86, v85, 1);
              if ( v88[0] != 0x8000000000000000LL && v88[0] )
                *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v88[1], v88[0], 1);
              if ( v88[3] != 0x8000000000000000LL && v88[3] )
                *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v88[4], v88[3], 1);
              if ( v88[6] != 0x8000000000000000LL && v88[6] )
                *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v88[7], v88[6], 1);
              if ( v88[9] != 0x8000000000000000LL && v88[9] )
                *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v88[10], v88[9], 1);
              if ( v88[12] != 0x8000000000000000LL && v88[12] )
                *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v88[13], v88[12], 1);
              if ( v88[15] != 0x8000000000000000LL && v88[15] )
                *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v88[16], v88[15], 1);
              core::ptr::drop_in_place$LT$core..option..Option$LT$codexmate_lib..core..models..SessionWorktreeMigrationInfo$GT$$GT$::h06091109b69bb1ce(
                &v88[18],
                *(double *)si128.i64);
              if ( v88[28] != 0x8000000000000000LL && v88[28] )
                _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v88[29], v88[28], 1);
              if ( v88[31] != 0x8000000000000000LL && v88[31] )
                _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v88[32], v88[31], 1);
              if ( v88[34] != 0x8000000000000000LL && v88[34] )
                _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v88[35], v88[34], 1);
              if ( v88[37] != 0x8000000000000000LL && v88[37] )
                _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v88[38], v88[37], 1);
              if ( v88[40] != 0x8000000000000000LL && v88[40] )
                _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v88[41], v88[40], 1);
              if ( v88[43] != 0x8000000000000000LL && v88[43] )
                _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v88[44], v88[43], 1);
              if ( v88[46] != 0x8000000000000000LL && v88[46] )
                _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v88[47], v88[46], 1);
              if ( v88[49] != 0x8000000000000000LL && v88[49] )
                _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v88[50], v88[49], 1);
              if ( 2 * v103 )
                _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v101, v103, 1);
              return a1;
            }
            qmemcpy(a1, v72, 0x60u);
            core::ptr::drop_in_place$LT$codexmate_lib..core..sessions..history..HistoryPlan$GT$::hdcd6710b77b3e35a(
              v91,
              *(double *)si128.i64);
          }
          else
          {
            a1[11] = v72[11];
            a1[10] = v72[10];
            a1[9] = v72[9];
            v57 = v72[7];
            a1[8] = v72[8];
            a1[7] = v57;
            a1[6] = v108;
            a1[5] = v107;
            a1[4] = v106;
            a1[3] = v105;
            v58 = v103;
            a1[2] = (__int64)v104;
            a1[1] = v58;
            *a1 = v55;
          }
LABEL_61:
          if ( v51 )
            *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v50, v51, 1);
          goto LABEL_23;
        }
LABEL_51:
        std::path::PathBuf::_set_extension::h60d3d6a34fdfa6ec(&v103, &unk_1019C4CD5, 2);
        goto LABEL_52;
      }
    }
    else
    {
      v37 = 0;
    }
    v45 = v37;
    v37 = v31 & 0xFFFFFFFFFFFFFFF8LL;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1019AF200);
    v46 = _mm_load_si128((const __m128i *)&xmmword_1019AF210);
    v47 = _mm_load_si128((const __m128i *)&xmmword_1019AF220);
    do
    {
      v48 = _mm_loadl_epi64((const __m128i *)((char *)v36 + v45));
      v49 = _mm_add_epi8(v48, si128);
      *(_QWORD *)((char *)v36 + v45) = _mm_or_si128(
                                         _mm_andnot_si128(_mm_cmpeq_epi8(_mm_max_epu8(v49, v46), v49), v47),
                                         v48).u64[0];
      v45 += 8LL;
    }
    while ( v37 != v45 );
    goto LABEL_45;
  }
  _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(a3, a4);
  v20 = (_QWORD *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(22, 1);
  if ( !v20 )
    alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 22);
  *(_QWORD *)((char *)v20 + 14) = 0xBAA9E7BAB8E4BD83LL;
  v20[1] = 0xBD83E88DB8E42044LL;
  *v20 = 0x49208BA8E7BFBAE7LL;
  *a1 = 9;
  a1[1] = 22;
  a1[2] = (__int64)v20;
  a1[3] = 22;
  return a1;
}

