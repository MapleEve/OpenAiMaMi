// ea=0x100b20ab0 size=3257
// codexmate_lib::core::sessions::health::clean_global_state_tmp_files::he1f85a4dc31ef9bd
__m128i *__fastcall codexmate_lib::core::sessions::health::clean_global_state_tmp_files::he1f85a4dc31ef9bd(
        __m128i *a1,
        __int64 a2)
{
  __int64 v2; // rsi
  char v3; // r14
  __int64 v4; // rbx
  __m128i *v5; // rax
  int v6; // edx
  const char **v7; // r14
  __int64 v8; // rbx
  const char **v9; // r13
  volatile signed __int64 ****v10; // r14
  __m128i v11; // xmm0
  __m128i v12; // xmm1
  const char **v13; // rdi
  volatile signed __int64 **v14; // rsi
  const char **v15; // r12
  char *v16; // rax
  const char *v17; // r12
  __int64 v18; // r14
  __int64 v19; // rax
  __int64 v20; // rcx
  volatile signed __int64 ****v21; // rdx
  __int64 v22; // r12
  __int64 v23; // r14
  __int64 v24; // rsi
  volatile signed __int64 ****v25; // rdi
  volatile signed __int64 ***v26; // rsi
  size_t v27; // r14
  volatile signed __int64 ****v28; // r12
  char *v29; // rax
  __int64 v30; // r14
  __int64 v31; // rax
  __int64 v32; // rcx
  const char *v33; // rdx
  __int64 v34; // r15
  __int64 v35; // r12
  __int64 v36; // r14
  __int64 v37; // rsi
  __int64 v38; // rax
  __int64 v39; // r12
  size_t v40; // r12
  __int64 v41; // r14
  __int64 v42; // rax
  __int64 v43; // rcx
  const char *v44; // rdx
  __int64 v45; // r15
  __int64 v46; // r12
  __int64 v47; // r14
  __int64 v48; // rsi
  __m128i *v49; // rdx
  __int64 v50; // rax
  _QWORD __src[132]; // [rsp+8h] [rbp-1338h] BYREF
  __int64 v53; // [rsp+428h] [rbp-F18h] BYREF
  char v54; // [rsp+430h] [rbp-F10h]
  __int64 v55; // [rsp+850h] [rbp-AF0h]
  __int64 v56; // [rsp+C78h] [rbp-6C8h]
  char v57; // [rsp+C80h] [rbp-6C0h]
  volatile signed __int64 *__dst[132]; // [rsp+C88h] [rbp-6B8h] BYREF
  int v59; // [rsp+10A8h] [rbp-298h] BYREF
  __int16 v60; // [rsp+10ACh] [rbp-294h]
  _BYTE v61[90]; // [rsp+10AEh] [rbp-292h] BYREF
  signed __int64 v62; // [rsp+1108h] [rbp-238h]
  __int64 v63; // [rsp+1110h] [rbp-230h]
  __int64 v64; // [rsp+1118h] [rbp-228h]
  __int64 v65; // [rsp+1120h] [rbp-220h]
  __int64 v66; // [rsp+1128h] [rbp-218h]
  __int64 v67; // [rsp+1130h] [rbp-210h]
  __int64 v68; // [rsp+1138h] [rbp-208h]
  char v69; // [rsp+1140h] [rbp-200h]
  __int64 v70; // [rsp+1148h] [rbp-1F8h]
  __m128i v71; // [rsp+1150h] [rbp-1F0h] BYREF
  __int64 v72; // [rsp+1168h] [rbp-1D8h] BYREF
  __int64 v73; // [rsp+1170h] [rbp-1D0h]
  __int64 v74; // [rsp+1178h] [rbp-1C8h]
  const char *v75; // [rsp+1180h] [rbp-1C0h] BYREF
  _BYTE v76[96]; // [rsp+1188h] [rbp-1B8h] BYREF
  signed __int64 v77; // [rsp+11E8h] [rbp-158h]
  __int64 v78; // [rsp+11F0h] [rbp-150h]
  __int64 v79; // [rsp+11F8h] [rbp-148h]
  __int64 v80; // [rsp+1200h] [rbp-140h]
  __int64 v81; // [rsp+1208h] [rbp-138h]
  __int64 v82; // [rsp+1210h] [rbp-130h]
  void *v83; // [rsp+1218h] [rbp-128h]
  int v84; // [rsp+1224h] [rbp-11Ch]
  __m128i *v85; // [rsp+1228h] [rbp-118h]
  volatile signed __int64 ****v86; // [rsp+1230h] [rbp-110h] BYREF
  const char *v87; // [rsp+1238h] [rbp-108h]
  void *v88; // [rsp+1240h] [rbp-100h]
  volatile signed __int64 **v89; // [rsp+1248h] [rbp-F8h]
  const char *v90; // [rsp+1250h] [rbp-F0h]
  __int64 v91; // [rsp+1258h] [rbp-E8h]
  __int64 v92; // [rsp+1260h] [rbp-E0h]
  const char *v93; // [rsp+1268h] [rbp-D8h]
  __int64 v94; // [rsp+1270h] [rbp-D0h]
  __int64 v95; // [rsp+1278h] [rbp-C8h]
  void *v96; // [rsp+1280h] [rbp-C0h]
  volatile signed __int64 ****v97; // [rsp+1288h] [rbp-B8h]
  __int64 v98; // [rsp+1290h] [rbp-B0h] BYREF
  size_t v99; // [rsp+1298h] [rbp-A8h]
  _QWORD v100[2]; // [rsp+12A0h] [rbp-A0h] BYREF
  volatile signed __int64 **v101; // [rsp+12B0h] [rbp-90h] BYREF
  __int64 v102; // [rsp+12B8h] [rbp-88h]
  __int64 v103; // [rsp+12C0h] [rbp-80h]
  void *v104; // [rsp+12C8h] [rbp-78h]
  __int64 v105; // [rsp+12D0h] [rbp-70h] BYREF
  __int64 v106; // [rsp+12D8h] [rbp-68h]
  __int64 v107; // [rsp+12E0h] [rbp-60h]
  volatile signed __int64 ***v108; // [rsp+12E8h] [rbp-58h] BYREF
  __int64 v109; // [rsp+12F0h] [rbp-50h]
  __int64 v110; // [rsp+12F8h] [rbp-48h]
  __int64 (__fastcall *v111)(_QWORD, _QWORD, double); // [rsp+1300h] [rbp-40h]
  const char *v112; // [rsp+1308h] [rbp-38h]
  _BYTE v113[41]; // [rsp+1317h] [rbp-29h] BYREF

  __src[98] = 0;
  v85 = a1;
  v2 = *(_QWORD *)(a2 + 8);
  std::sys::fs::read_dir::h768dda1fe4336014(&v53);
  v3 = v54;
  v4 = v53;
  if ( v54 != 2 )
  {
    v68 = v53;
    v69 = v54;
    v70 = std::time::SystemTime::now::h1fe79e41f9d5677f(&v53, v2);
    v84 = v6;
    v105 = 0;
    v106 = 8;
    v107 = 0;
    v53 = 0;
    v55 = 0;
    v56 = v4;
    v57 = v3;
    v71 = 0;
    v7 = &v75;
    while ( 1 )
    {
      _$LT$core..iter..adapters..flatten..FlattenCompat$LT$I$C$U$GT$$u20$as$u20$core..iter..traits..iterator..Iterator$GT$::next::h02d1d5aeb3da52e6(
        __src,
        &v53);
      if ( !__src[0] )
      {
        core::ptr::drop_in_place$LT$core..iter..adapters..flatten..Flatten$LT$std..fs..ReadDir$GT$$GT$::hc5901a0609974571(&v53);
        v49 = v85;
        v85[1].i64[1] = v107;
        v50 = v105;
        v49[1].i64[0] = v106;
        v49->i64[1] = v50;
        v49[2] = v71;
        v49->i64[0] = 11;
        return v85;
      }
      memcpy(__dst, __src, sizeof(__dst));
      std::fs::DirEntry::file_name::h82e3a94f480fbff7(&v72, __dst);
      v8 = v73;
      v9 = v7;
      core::str::converts::from_utf8::hb32deb9559450f6e(v7, v73, v74);
      if ( (_DWORD)v75 == 1 )
        goto LABEL_8;
      v10 = *(volatile signed __int64 *****)&v76[8];
      if ( *(_QWORD *)&v76[8] < 0x1Eu )
        goto LABEL_8;
      v11 = _mm_xor_si128(_mm_loadu_si128(*(const __m128i **)v76), (__m128i)xmmword_101A7BC70);
      v12 = _mm_or_si128(
              _mm_xor_si128(_mm_loadu_si128((const __m128i *)(*(_QWORD *)v76 + 14LL)), (__m128i)xmmword_101A7BC60),
              v11);
      if ( !_mm_testz_si128(v12, v12) )
        goto LABEL_8;
      v104 = *(void **)v76;
      v13 = v9;
      v14 = __dst;
      std::fs::DirEntry::metadata::hcca7f11ed9733fc8(v9, __dst);
      if ( (_BYTE)v75 )
        break;
      v99 = (size_t)v10;
      memcpy(v61, &v76[6], sizeof(v61));
      v63 = v78;
      v64 = v79;
      v65 = v80;
      v66 = v81;
      v67 = v82;
      v59 = *(_DWORD *)v76;
      v60 = *(_WORD *)&v76[4];
      v112 = (const char *)v77;
      v62 = v77;
      if ( *(__int16 *)&v76[4] > -28673 )
        goto LABEL_8;
      v25 = &v108;
      v26 = (volatile signed __int64 ***)&v59;
      std::fs::Metadata::modified::h0e075817eaa8c909(&v108, &v59);
      v27 = v99;
      v86 = (volatile signed __int64 ****)v70;
      LODWORD(v87) = v84;
      if ( (_DWORD)v109 == 1000000000 )
      {
        v100[0] = v108;
        if ( log::MAX_LOG_LEVEL_FILTER::hd46d17d60ca2fba8 > 1u )
        {
          std::fs::DirEntry::path::h1f82b6d8ef0530d7(&v108, __dst);
          v28 = (volatile signed __int64 ****)v109;
          v101 = (volatile signed __int64 **)v109;
          v102 = v110;
          v86 = (volatile signed __int64 ****)&v101;
          v87 = (const char *)_$LT$std..path..Display$u20$as$u20$core..fmt..Display$GT$::fmt::h93090e66e872583f;
          v88 = v100;
          v89 = (volatile signed __int64 **)_$LT$std..io..error..Error$u20$as$u20$core..fmt..Display$GT$::fmt::h602465de5bc79da0;
          *(_QWORD *)&v76[40] = 2;
          *(_QWORD *)&v76[48] = "codexmate_lib::core::sessions::health";
          *(_QWORD *)&v76[56] = 37;
          *(_QWORD *)&v76[72] = &unk_101C54277;
          *(_QWORD *)&v76[80] = &v86;
          v75 = nullptr;
          *(_QWORD *)v76 = "codexmate_lib::core::sessions::health";
          *(_QWORD *)&v76[8] = 37;
          *(_QWORD *)&v76[16] = 0;
          *(_QWORD *)&v76[24] = "src/core/sessions/health.rs";
          *(_QWORD *)&v76[32] = 27;
          *(_QWORD *)&v76[64] = 0x13F00000001LL;
          v25 = (volatile signed __int64 ****)v113;
          _$LT$log..__private_api..GlobalLogger$u20$as$u20$log..Log$GT$::log::h3cdc1ad4dece8a2d(v113, v9);
          v26 = v108;
          if ( v108 )
          {
            v25 = v28;
            *(double *)v11.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v28, v108, 1);
          }
        }
        _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v25, v26);
        v29 = (char *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(v27, 1);
        if ( !v29 )
          alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, v27);
        v112 = v29;
        memcpy(v29, v104, v27);
        v108 = nullptr;
        v109 = 1;
        v110 = 0;
        v88 = (void *)1610612768;
        v86 = &v108;
        v87 = (const char *)&anon_19241724af011dcc4412da37b6cbde7b_684;
        if ( (unsigned __int8)_$LT$std..io..error..Error$u20$as$u20$core..fmt..Display$GT$::fmt::h602465de5bc79da0(
                                v100,
                                &v86,
                                *(double *)v11.i64) )
          core::result::unwrap_failed::h855bccc0ecc45c4f(
            &anon_19241724af011dcc4412da37b6cbde7b_685,
            55,
            v113,
            &anon_19241724af011dcc4412da37b6cbde7b_695,
            &anon_19241724af011dcc4412da37b6cbde7b_687);
        *(_QWORD *)&v76[32] = v110;
        *(_QWORD *)&v76[24] = v109;
        *(_QWORD *)&v76[16] = v108;
        v75 = (const char *)v27;
        *(_QWORD *)v76 = v112;
        *(_QWORD *)&v76[8] = v27;
        v30 = v107;
        if ( v107 == v105 )
          alloc::raw_vec::RawVec$LT$T$C$A$GT$::grow_one::hff7b2ec096977ab7(&v105);
        v31 = v106;
        v32 = 48 * v30;
        *(_QWORD *)(v106 + v32 + 40) = *(_QWORD *)&v76[32];
        *(_QWORD *)(v31 + v32 + 32) = *(_QWORD *)&v76[24];
        *(_QWORD *)(v31 + v32 + 24) = *(_QWORD *)&v76[16];
        *(_QWORD *)(v31 + v32 + 16) = *(_QWORD *)&v76[8];
        v33 = v75;
        *(_QWORD *)(v31 + v32 + 8) = *(_QWORD *)v76;
        *(_QWORD *)(v31 + v32) = v33;
        v107 = v30 + 1;
        if ( (v100[0] & 3) == 1 )
        {
          v34 = v100[0] - 1LL;
          v35 = *(_QWORD *)(v100[0] - 1LL);
          v36 = *(_QWORD *)(v100[0] + 7LL);
          if ( *(_QWORD *)v36 )
            (*(void (__fastcall **)(__int64))v36)(v35);
          v37 = *(_QWORD *)(v36 + 8);
          if ( v37 )
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v35, v37, *(_QWORD *)(v36 + 16));
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v34, 24, 8);
        }
        goto LABEL_8;
      }
      std::time::SystemTime::duration_since::had059553cab94f96(v9, &v86, v108, (unsigned int)v109);
      if ( (_DWORD)v75 == 1 || *(_QWORD *)v76 < 0x384u )
      {
LABEL_8:
        if ( v72 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v8, v72, 1);
        v7 = v9;
        if ( !_InterlockedDecrement64(__dst[0]) )
          goto LABEL_11;
      }
      else
      {
        std::fs::DirEntry::path::h1f82b6d8ef0530d7(v9, __dst);
        v38 = std::fs::remove_file::hfac14fd404e0de43(v9);
        if ( v38 )
        {
          v100[0] = v38;
          if ( log::MAX_LOG_LEVEL_FILTER::hd46d17d60ca2fba8 > 1u )
          {
            std::fs::DirEntry::path::h1f82b6d8ef0530d7(&v108, __dst);
            v39 = v109;
            v101 = (volatile signed __int64 **)v109;
            v102 = v110;
            v86 = (volatile signed __int64 ****)&v101;
            v87 = (const char *)_$LT$std..path..Display$u20$as$u20$core..fmt..Display$GT$::fmt::h93090e66e872583f;
            v88 = v100;
            v89 = (volatile signed __int64 **)_$LT$std..io..error..Error$u20$as$u20$core..fmt..Display$GT$::fmt::h602465de5bc79da0;
            v75 = "codexmate_lib::core::sessions::health";
            *(_QWORD *)v76 = 37;
            *(_QWORD *)&v76[8] = "codexmate_lib::core::sessions::health";
            *(_QWORD *)&v76[16] = 37;
            *(_QWORD *)&v76[24] = &off_101E3CDF0;
            log::__private_api::log::h08121fa4d24c5ad0(&unk_101C54236, &v86, 2, v9);
            if ( v108 )
              *(double *)v11.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v39, v108, 1);
          }
          v40 = v99;
          alloc::raw_vec::RawVecInner$LT$A$GT$::try_allocate_in::h5569264e3c664332(&v86, v99, 0, 1, 1);
          v112 = v87;
          if ( (_BYTE)v86 )
            alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v112, v88);
          v83 = v88;
          memcpy(v88, v104, v40);
          v108 = nullptr;
          v109 = 1;
          v110 = 0;
          v88 = (void *)1610612768;
          v86 = &v108;
          v87 = (const char *)&anon_19241724af011dcc4412da37b6cbde7b_684;
          if ( (unsigned __int8)_$LT$std..io..error..Error$u20$as$u20$core..fmt..Display$GT$::fmt::h602465de5bc79da0(
                                  v100,
                                  &v86,
                                  *(double *)v11.i64) )
            core::result::unwrap_failed::h855bccc0ecc45c4f(
              &anon_19241724af011dcc4412da37b6cbde7b_685,
              55,
              v113,
              &anon_19241724af011dcc4412da37b6cbde7b_695,
              &anon_19241724af011dcc4412da37b6cbde7b_687);
          *(_QWORD *)&v76[32] = v110;
          *(_QWORD *)&v76[24] = v109;
          *(_QWORD *)&v76[16] = v108;
          v75 = v112;
          *(_QWORD *)v76 = v83;
          *(_QWORD *)&v76[8] = v99;
          v41 = v107;
          if ( v107 == v105 )
            alloc::raw_vec::RawVec$LT$T$C$A$GT$::grow_one::hff7b2ec096977ab7(&v105);
          v42 = v106;
          v43 = 48 * v41;
          *(_QWORD *)(v106 + v43 + 40) = *(_QWORD *)&v76[32];
          *(_QWORD *)(v42 + v43 + 32) = *(_QWORD *)&v76[24];
          *(_QWORD *)(v42 + v43 + 24) = *(_QWORD *)&v76[16];
          *(_QWORD *)(v42 + v43 + 16) = *(_QWORD *)&v76[8];
          v44 = v75;
          *(_QWORD *)(v42 + v43 + 8) = *(_QWORD *)v76;
          *(_QWORD *)(v42 + v43) = v44;
          v107 = v41 + 1;
          if ( (v100[0] & 3) == 1 )
          {
            v45 = v100[0] - 1LL;
            v46 = *(_QWORD *)(v100[0] - 1LL);
            v47 = *(_QWORD *)(v100[0] + 7LL);
            if ( *(_QWORD *)v47 )
              (*(void (__fastcall **)(__int64))v47)(v46);
            v48 = *(_QWORD *)(v47 + 8);
            if ( v48 )
              _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v46, v48, *(_QWORD *)(v47 + 16));
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v45, 24, 8);
          }
        }
        else
        {
          v71 = _mm_add_epi64(
                  _mm_load_si128(&v71),
                  _mm_insert_epi64(_mm_load_si128((const __m128i *)&xmmword_1019C07A0), (signed __int64)v112, 1));
        }
        v7 = v9;
        if ( v72 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v8, v72, 1);
        if ( !_InterlockedDecrement64(__dst[0]) )
LABEL_11:
          alloc::sync::Arc$LT$T$C$A$GT$::drop_slow::h249d13c4a2ea6196(__dst);
      }
    }
    v98 = *(_QWORD *)v76;
    if ( log::MAX_LOG_LEVEL_FILTER::hd46d17d60ca2fba8 > 1u )
    {
      std::fs::DirEntry::path::h1f82b6d8ef0530d7(&v101, __dst);
      v15 = (const char **)v102;
      v100[0] = v102;
      v100[1] = v103;
      v108 = (volatile signed __int64 ***)v100;
      v109 = (__int64)_$LT$std..path..Display$u20$as$u20$core..fmt..Display$GT$::fmt::h93090e66e872583f;
      v110 = (__int64)&v98;
      v111 = _$LT$std..io..error..Error$u20$as$u20$core..fmt..Display$GT$::fmt::h602465de5bc79da0;
      v92 = 2;
      v93 = "codexmate_lib::core::sessions::health";
      v94 = 37;
      v96 = &unk_101C542B7;
      v97 = &v108;
      v86 = nullptr;
      v87 = "codexmate_lib::core::sessions::health";
      v88 = (void *)37;
      v89 = nullptr;
      v90 = "src/core/sessions/health.rs";
      v91 = 27;
      v95 = 0x12D00000001LL;
      v13 = (const char **)v113;
      _$LT$log..__private_api..GlobalLogger$u20$as$u20$log..Log$GT$::log::h3cdc1ad4dece8a2d(v113, &v86);
      v14 = v101;
      if ( v101 )
      {
        v13 = v15;
        *(double *)v11.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v15, v101, 1);
      }
    }
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v13, v14);
    v16 = (char *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(v10, 1);
    if ( !v16 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, v10);
    v17 = v16;
    memcpy(v16, v104, (size_t)v10);
    v101 = nullptr;
    v102 = 1;
    v103 = 0;
    v110 = 1610612768;
    v108 = &v101;
    v109 = (__int64)&anon_19241724af011dcc4412da37b6cbde7b_684;
    if ( (unsigned __int8)_$LT$std..io..error..Error$u20$as$u20$core..fmt..Display$GT$::fmt::h602465de5bc79da0(
                            &v98,
                            &v108,
                            *(double *)v11.i64) )
      core::result::unwrap_failed::h855bccc0ecc45c4f(
        &anon_19241724af011dcc4412da37b6cbde7b_685,
        55,
        v113,
        &anon_19241724af011dcc4412da37b6cbde7b_695,
        &anon_19241724af011dcc4412da37b6cbde7b_687);
    v91 = v103;
    v90 = (const char *)v102;
    v89 = v101;
    v86 = v10;
    v87 = v17;
    v88 = v10;
    v18 = v107;
    if ( v107 == v105 )
      alloc::raw_vec::RawVec$LT$T$C$A$GT$::grow_one::hff7b2ec096977ab7(&v105);
    v19 = v106;
    v20 = 48 * v18;
    *(_QWORD *)(v106 + v20 + 40) = v91;
    *(_QWORD *)(v19 + v20 + 32) = v90;
    *(_QWORD *)(v19 + v20 + 24) = v89;
    *(_QWORD *)(v19 + v20 + 16) = v88;
    v21 = v86;
    *(_QWORD *)(v19 + v20 + 8) = v87;
    *(_QWORD *)(v19 + v20) = v21;
    v107 = v18 + 1;
    if ( (v98 & 3) == 1 )
    {
      v104 = (void *)(v98 - 1);
      v22 = *(_QWORD *)(v98 - 1);
      v23 = *(_QWORD *)(v98 + 7);
      if ( *(_QWORD *)v23 )
        (*(void (__fastcall **)(__int64))v23)(v22);
      v24 = *(_QWORD *)(v23 + 8);
      if ( v24 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v22, v24, *(_QWORD *)(v23 + 16));
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v104, 24, 8);
    }
    goto LABEL_8;
  }
  v5 = v85;
  v85->i64[0] = 2;
  v5->i64[1] = v4;
  return v85;
}

