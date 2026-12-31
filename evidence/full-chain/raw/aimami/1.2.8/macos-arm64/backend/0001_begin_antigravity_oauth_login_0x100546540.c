__int64 __fastcall codexmate_lib::core::antigravity::complete_oauth::h8f42e12e0df4fc11(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3,
        __m128i *a4,
        __int64 a5,
        double a6,
        __m128i a7)
{
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned __int32 v13; // r15d
  __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rsi
  __int64 v17; // rsi
  __int64 v18; // rsi
  __int64 v19; // rsi
  __m128i v21; // kr00_16
  __int64 v22; // r15
  const __m128i *v23; // rcx
  __int64 v24; // r13
  __int64 v25; // r15
  __m128i si128; // xmm0
  __int64 v27; // r13
  __m128i v28; // kr20_16
  __int64 v29; // rsi
  __int16 v30; // r15
  _QWORD *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // r15
  bool v34; // al
  _QWORD *v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  _QWORD *v38; // rax
  unsigned __int64 v39; // r13
  __int64 v40; // rdx
  _QWORD *v41; // rax
  const __m128i *v42; // rdi
  unsigned __int64 v43; // r13
  __int64 v44; // rdx
  __int64 v45; // r15
  void *v46; // rax
  __int64 (__fastcall *v47)(); // rax
  __m128i *v48; // rax
  __int64 v49; // r13
  void *v50; // rax
  void *v51; // rax
  void *v52; // rax
  void *v53; // rax
  void *v54; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  unsigned int v57; // edx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // r13
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rax
  __m128i v64; // kr40_16
  __int64 v65; // rdi
  __int64 v66; // r8
  __int64 v67; // rdi
  __int64 v68; // r15
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // r13
  __int64 v72; // rcx
  __int64 v73; // rdx
  unsigned __int128 v74; // [rsp+10h] [rbp-730h] BYREF
  __int64 v75; // [rsp+20h] [rbp-720h]
  __int64 v76; // [rsp+28h] [rbp-718h]
  _QWORD v77[13]; // [rsp+30h] [rbp-710h] BYREF
  _BYTE __dst[328]; // [rsp+98h] [rbp-6A8h] BYREF
  __m256i v79; // [rsp+1E0h] [rbp-560h] BYREF
  _WORD v80[72]; // [rsp+200h] [rbp-540h] BYREF
  _QWORD v81[4]; // [rsp+290h] [rbp-4B0h] BYREF
  __m128i v82; // [rsp+2B0h] [rbp-490h]
  __m128i v83; // [rsp+2C0h] [rbp-480h]
  __int64 v84; // [rsp+2D0h] [rbp-470h]
  _QWORD v85[3]; // [rsp+2D8h] [rbp-468h] BYREF
  _QWORD v86[2]; // [rsp+2F0h] [rbp-450h] BYREF
  _QWORD v87[2]; // [rsp+300h] [rbp-440h] BYREF
  __int64 v88; // [rsp+310h] [rbp-430h] BYREF
  __int64 v89; // [rsp+318h] [rbp-428h]
  __int64 v90; // [rsp+320h] [rbp-420h]
  __m128i v91; // [rsp+328h] [rbp-418h]
  __m128i v92; // [rsp+338h] [rbp-408h]
  __int64 v93; // [rsp+348h] [rbp-3F8h]
  __int64 v94; // [rsp+350h] [rbp-3F0h] BYREF
  __int64 v95; // [rsp+358h] [rbp-3E8h]
  __m128i v96; // [rsp+360h] [rbp-3E0h]
  _QWORD v97[2]; // [rsp+370h] [rbp-3D0h] BYREF
  __m128i v98; // [rsp+380h] [rbp-3C0h]
  __int128 v99; // [rsp+390h] [rbp-3B0h] BYREF
  __int64 v100; // [rsp+3A0h] [rbp-3A0h]
  unsigned __int128 v101; // [rsp+3A8h] [rbp-398h] BYREF
  __int64 v102; // [rsp+3B8h] [rbp-388h]
  volatile signed __int64 *v103; // [rsp+3C0h] [rbp-380h] BYREF
  __m128i v104; // [rsp+3C8h] [rbp-378h]
  __int32 v105; // [rsp+3DCh] [rbp-364h] BYREF
  __int64 v106; // [rsp+3E0h] [rbp-360h]
  __m256i v107; // [rsp+3E8h] [rbp-358h] BYREF
  __int64 v108; // [rsp+408h] [rbp-338h] BYREF
  __int64 v109; // [rsp+410h] [rbp-330h]
  __int64 v110; // [rsp+418h] [rbp-328h]
  __m128i v111; // [rsp+420h] [rbp-320h]
  __int64 v112; // [rsp+430h] [rbp-310h]
  const __m128i *v113; // [rsp+438h] [rbp-308h] BYREF
  __m128i v114; // [rsp+440h] [rbp-300h]
  __m128i v115; // [rsp+450h] [rbp-2F0h] BYREF
  __m128i v116; // [rsp+460h] [rbp-2E0h]
  void *v117; // [rsp+470h] [rbp-2D0h]
  __int64 v118; // [rsp+478h] [rbp-2C8h]
  void *v119; // [rsp+480h] [rbp-2C0h]
  __int64 v120; // [rsp+488h] [rbp-2B8h]
  void *v121; // [rsp+490h] [rbp-2B0h]
  __int64 v122; // [rsp+498h] [rbp-2A8h]
  __int64 v123; // [rsp+4A0h] [rbp-2A0h]
  __int64 v124; // [rsp+4A8h] [rbp-298h]
  int *v125; // [rsp+4B0h] [rbp-290h]
  __int64 v126; // [rsp+4B8h] [rbp-288h]
  __int64 v127; // [rsp+4C0h] [rbp-280h]
  __int64 v128; // [rsp+4C8h] [rbp-278h]
  void *v129; // [rsp+4D0h] [rbp-270h]
  __int64 v130; // [rsp+4D8h] [rbp-268h]
  __m128i v131; // [rsp+4E0h] [rbp-260h]
  void *v132; // [rsp+4F0h] [rbp-250h]
  __int64 v133; // [rsp+4F8h] [rbp-248h]
  const __m128i *v134; // [rsp+500h] [rbp-240h]
  __int64 v135; // [rsp+508h] [rbp-238h]
  __int64 v136; // [rsp+518h] [rbp-228h]
  __m128i __src[21]; // [rsp+520h] [rbp-220h] BYREF
  __m256i v138; // [rsp+670h] [rbp-D0h] BYREF
  __int64 v139; // [rsp+690h] [rbp-B0h]
  __int64 v140; // [rsp+698h] [rbp-A8h]
  __int64 v141; // [rsp+6A0h] [rbp-A0h]
  __int64 v142; // [rsp+6A8h] [rbp-98h]
  __int64 v143; // [rsp+6B0h] [rbp-90h]
  __m256i v144; // [rsp+6B8h] [rbp-88h] BYREF
  __int64 v145; // [rsp+6D8h] [rbp-68h]
  __int64 v146; // [rsp+6E0h] [rbp-60h]
  __int64 v147; // [rsp+6E8h] [rbp-58h]
  __int64 v148; // [rsp+6F0h] [rbp-50h] BYREF
  __int64 (__fastcall *v149)(); // [rsp+6F8h] [rbp-48h]
  __int64 v150; // [rsp+700h] [rbp-40h]
  unsigned __int32 v151; // [rsp+70Ch] [rbp-34h]
  __m128i *v152; // [rsp+710h] [rbp-30h]

  v110 = a2[2];
  v11 = *a2;
  v109 = a2[1];
  v108 = v11;
  codexmate_lib::core::antigravity::storage::Store$LT$V$GT$::lock::hb25f99cee74d6f40(__src, &v108);
  v12 = __src[0].i64[0];
  v13 = __src[0].u32[2];
  if ( !__OFSUB__(-__src[0].i64[0], 1) )
  {
    *(_DWORD *)(a1 + 28) = __src[1].i32[1];
    *(_QWORD *)(a1 + 20) = *(__int64 *)((char *)&__src[0].i64[1] + 4);
    *(_QWORD *)(a1 + 8) = v12;
    *(_DWORD *)(a1 + 16) = v13;
    *(_QWORD *)a1 = 2;
    v15 = v108;
    if ( !v108 )
      goto LABEL_6;
    goto LABEL_5;
  }
  codexmate_lib::core::antigravity::storage::Store$LT$V$GT$::load::hff948b88bee434e5(__src);
  *(_QWORD *)__dst = __src[0].i64[1];
  *(__m128i *)&__dst[8] = __src[1];
  if ( __src[0].i64[0] == 0x8000000000000000LL )
  {
    *(_QWORD *)(a1 + 24) = *(_QWORD *)&__dst[16];
    v14 = *(_QWORD *)__dst;
    *(_QWORD *)(a1 + 16) = *(_QWORD *)&__dst[8];
    *(_QWORD *)(a1 + 8) = v14;
    *(_QWORD *)a1 = 2;
    goto LABEL_25;
  }
  qmemcpy(v77, &__src[2], sizeof(v77));
  v75 = *(_QWORD *)&__dst[8];
  v76 = *(_QWORD *)&__dst[16];
  v74 = __PAIR128__(*(unsigned __int64 *)__dst, __src[0].u64[0]);
  if ( v77[2] != 0x8000000000000000LL )
  {
    v115.i64[0] = (__int64)&unk_1019BA16D;
    v115.i64[1] = 17;
    *(_QWORD *)__dst = &v115;
    *(_QWORD *)&__dst[8] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(__src, &anon_0764e059d250ad56a6f8d73067961683_138, __dst);
    *(_QWORD *)(a1 + 24) = __src[1].i64[0];
    v21 = __src[0];
    goto LABEL_23;
  }
  codexmate_lib::core::antigravity::client::Google::new::h6c107b6dad21259c(__src, a5, a3[7], a3[8]);
  *(_QWORD *)__dst = __src[0].i64[1];
  *(__m128i *)&__dst[8] = __src[1];
  if ( __src[0].i64[0] == 0x8000000000000000LL )
  {
    *(_QWORD *)(a1 + 24) = *(_QWORD *)&__dst[16];
    v21 = *(__m128i *)__dst;
LABEL_23:
    *(__m128i *)(a1 + 8) = v21;
    *(_QWORD *)a1 = 2;
LABEL_24:
    a6 = core::ptr::drop_in_place$LT$codexmate_lib..core..antigravity..models..Registry$GT$::h00f228f2c7262a4b(&v74);
    goto LABEL_25;
  }
  v151 = v13;
  v104 = __src[2];
  v102 = *(_QWORD *)&__dst[8];
  v103 = *(volatile signed __int64 **)&__dst[16];
  v101 = __PAIR128__(*(unsigned __int64 *)__dst, __src[0].u64[0]);
  v22 = a4->i64[1];
  v112 = a4[1].i64[0];
  v111 = a4[2];
  v152 = (__m128i *)a4[3].i64[1];
  v143 = a4[4].i64[0];
  codexmate_lib::core::antigravity::client::Google::client_secret::h6c712a3be802cde9(__src, &v101, a3);
  v24 = __src[1].i64[1];
  v23 = (const __m128i *)__src[1].i64[0];
  if ( __src[0].i8[0] )
  {
    v25 = __src[0].i64[1];
LABEL_123:
    *(_QWORD *)(a1 + 8) = v25;
    *(_QWORD *)(a1 + 16) = v23;
    *(_QWORD *)(a1 + 24) = v24;
    *(_QWORD *)a1 = 2;
LABEL_124:
    if ( !_InterlockedDecrement64(v103) )
      alloc::sync::Arc$LT$T$C$A$GT$::drop_slow::h47ee1b0b32217f4e(&v103);
    v13 = v151;
    if ( (_QWORD)v101 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*((_QWORD *)&v101 + 1), v101, 1);
    goto LABEL_24;
  }
  v142 = __src[1].i64[0];
  v136 = __src[0].i64[1];
  v116.i64[0] = 0x202020202020202LL;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1019B9830);
  v115 = si128;
  reqwest::blocking::client::Client::request::h0374c0e10e8b44d2(__src);
  v115.i64[0] = (__int64)&unk_1019BA8DB;
  v115.i64[1] = 10;
  v116.i64[0] = (__int64)&unk_1019BA8E5;
  v116.i64[1] = 18;
  v117 = &unk_1019BA404;
  v118 = 9;
  v119 = &unk_1019BA40D;
  v120 = 73;
  v121 = &unk_1019BA8F7;
  v122 = 13;
  v123 = v142;
  v124 = v24;
  v125 = &anon_0764e059d250ad56a6f8d73067961683_198;
  v126 = 4;
  v127 = v22;
  v128 = v112;
  v129 = &unk_1019BA467;
  v130 = 12;
  v131 = v111;
  v132 = &unk_1019BA904;
  v133 = 13;
  v134 = v152;
  v135 = v143;
  if ( __src[0].i32[0] != 2 )
  {
    serde_urlencoded::ser::to_string::hc5690c8c1d70c589(&v107, &v115);
    if ( v107.i32[0] == 1 )
    {
      v144.i16[0] = 0;
      v27 = reqwest::error::Error::new::h7ca42a59902c1862(&v144, &v107.u32[2]);
      core::ptr::drop_in_place$LT$core..result..Result$LT$reqwest..blocking..request..Request$C$reqwest..error..Error$GT$$GT$::ha2c3b874ac7dc273(__src);
      __src[0].i64[0] = 2;
      __src[0].i64[1] = v27;
    }
    else
    {
      v152 = (__m128i *)v107.i64[2];
      v138.i128[1] = 0u;
      v138.i64[1] = 29;
      v138.i64[0] = 0;
      http::header::map::HeaderMap$LT$T$GT$::try_entry2::haffe9ac0451caf91(&v144, &__src[2].u64[1], &v138);
      if ( BYTE2(v147) == 3 )
        core::result::unwrap_failed::h855bccc0ecc45c4f(
          &anon_0764e059d250ad56a6f8d73067961683_39,
          23,
          &v105,
          &anon_0764e059d250ad56a6f8d73067961683_1466,
          &off_101E2DB58);
      v141 = v147;
      v140 = v146;
      v139 = v145;
      v138 = v144;
      v144.i64[0] = (__int64)&off_101E2CF20;
      v144.i64[1] = (__int64)&unk_1019BE541;
      v144.i128[1] = 0x21u;
      LOBYTE(v145) = 0;
      if ( !http::header::map::Entry$LT$T$GT$::or_try_insert::h910fde316d0cd92e(&v138, &v144) )
        core::result::unwrap_failed::h855bccc0ecc45c4f(
          &anon_0764e059d250ad56a6f8d73067961683_39,
          23,
          &v105,
          &anon_0764e059d250ad56a6f8d73067961683_1466,
          &off_101E2DB70);
      _$LT$bytes..bytes..Bytes$u20$as$u20$core..convert..From$LT$alloc..vec..Vec$LT$u8$GT$$GT$$GT$::from::hb3f89e5123ac12e3(
        &v144,
        &v107.u32[2]);
      v138 = v144;
      if ( __src[16].i64[1] != 2 )
      {
        if ( __src[16].i64[1] )
        {
          (*(void (__fastcall **)(unsigned __int64 *, __int64, __int64))(__src[17].i64[0] + 32))(
            &__src[18].u64[1],
            __src[17].i64[1],
            __src[18].i64[0]);
        }
        else
        {
          v28 = __src[17];
          if ( *(_QWORD *)__src[17].i64[1] )
            (*(void (__fastcall **)(__int64))__src[17].i64[1])(__src[17].i64[0]);
          v29 = *(_QWORD *)(v28.i64[1] + 8);
          if ( v29 )
            *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(
                                     v28.i64[0],
                                     v29,
                                     *(_QWORD *)(v28.i64[1] + 16));
        }
      }
      __src[16].i64[1] = 1;
      __src[17] = *(__m128i *)v138.i8;
      __src[18] = (__m128i)v138.u128[1];
    }
  }
  memcpy(__dst, __src, sizeof(__dst));
  codexmate_lib::core::antigravity::client::Stage::send::h2d287cb2951bda3b(__src);
  if ( __src[0].i64[0] == 3 )
  {
    v152 = (__m128i *)__src[1].i64[0];
    v25 = __src[0].i64[1];
    v24 = __src[1].i64[1];
LABEL_120:
    if ( v136 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v142, v136, 1);
    v23 = v152;
    goto LABEL_123;
  }
  v143 = __src[0].i64[1];
  v152 = (__m128i *)__src[1].i64[1];
  memcpy(v80, &__src[2], sizeof(v80));
  *(__m128i *)v79.i8 = __src[0];
  v79.u128[1] = (unsigned __int128)__src[1];
  v30 = v80[36];
  codexmate_lib::core::antigravity::client::bounded_json::hda7c0cdd99ee0004(&v107, &v79);
  if ( v107.i8[0] == 6 )
  {
    __src[1] = (__m128i)v107.u128[1];
    __src[0].i64[1] = v107.i64[1];
    __src[0].i8[0] = 6;
    goto LABEL_116;
  }
  v138 = v107;
  if ( (unsigned __int16)(v30 - 200) >= 0x64u )
  {
    v35 = (_QWORD *)_$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
                      "error",
                      5,
                      &v138);
    if ( !v35 )
      v35 = &serde_json::value::index::_$LT$impl$u20$core..ops..index..Index$LT$I$GT$$u20$for$u20$serde_json..value..Value$GT$::index::NULL::h35e0e4ea67797e73;
    if ( *(_BYTE *)v35 != 3 )
      goto LABEL_111;
    v36 = v35[2];
    v37 = v35[3];
    if ( v37 == 19 )
    {
      a7 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)(v36 + 3)), (__m128i)xmmword_1019B9840);
      si128 = _mm_or_si128(_mm_xor_si128(_mm_loadu_si128((const __m128i *)v36), (__m128i)xmmword_1019B9850), a7);
      if ( !_mm_testz_si128(si128, si128) )
        goto LABEL_111;
    }
    else
    {
      if ( v37 != 14 )
      {
        if ( v37 == 13 && !(*(_QWORD *)v36 ^ 0x5F64696C61766E69LL | *(_QWORD *)(v36 + 5) ^ 0x746E6172675F6469LL) )
        {
          v144.i64[0] = (__int64)&unk_1019BA924;
          v144.i64[1] = 19;
          __src[0].i64[0] = (__int64)&v144;
          __src[0].i64[1] = (__int64)_$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
          alloc::fmt::format::format_inner::h3c16c74008a310d4(&v115, &anon_0764e059d250ad56a6f8d73067961683_138, __src);
LABEL_113:
          __src[1].i64[1] = v116.i64[0];
          *(__m128i *)((char *)__src + 8) = v115;
          goto LABEL_114;
        }
LABEL_111:
        v144.i16[0] = v30;
        v115.i64[0] = (__int64)&v144;
        v115.i64[1] = (__int64)core::fmt::num::imp::_$LT$impl$u20$core..fmt..Display$u20$for$u20$u16$GT$::fmt::hd07136c77530afc0;
        alloc::fmt::format::format_inner::h3c16c74008a310d4(__src, &unk_101C46C86, &v115);
        v64 = __src[0];
        *(__m128i *)v144.i8 = *(__m128i *)((char *)__src + 8);
        __src[0].i64[0] = (__int64)&v144;
        __src[0].i64[1] = (__int64)_$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
        alloc::fmt::format::format_inner::h3c16c74008a310d4(&v115, &anon_0764e059d250ad56a6f8d73067961683_138, __src);
        if ( v64.i64[0] )
          *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v64.i64[1], v64.i64[0], 1);
        goto LABEL_113;
      }
      if ( *(_QWORD *)v36 ^ 0x5F64696C61766E69LL | *(_QWORD *)(v36 + 6) ^ 0x746E65696C635F64LL )
        goto LABEL_111;
    }
    v144.i64[0] = (__int64)"OAUTH_CONFIGGOCSPX-response_or_validationuser_infooauth_configoauth_exchangetoken_refreshplan"
                           "quotaantigravityrequest_failed";
    v144.i64[1] = 12;
    __src[0].i64[0] = (__int64)&v144;
    __src[0].i64[1] = (__int64)_$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(&v115, &anon_0764e059d250ad56a6f8d73067961683_138, __src);
    goto LABEL_113;
  }
  v31 = (_QWORD *)_$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
                    aExpiresInauthR,
                    10,
                    &v138);
  if ( !v31 )
    v31 = &serde_json::value::index::_$LT$impl$u20$core..ops..index..Index$LT$I$GT$$u20$for$u20$serde_json..value..Value$GT$::index::NULL::h35e0e4ea67797e73;
  if ( *(_BYTE *)v31 != 2 )
    goto LABEL_109;
  v32 = v31[1];
  if ( v32 )
  {
    if ( (_DWORD)v32 != 1 )
    {
LABEL_109:
      v144.i64[0] = (__int64)&aExpiresInauthR[10];
      v144.i64[1] = 13;
      v115.i64[0] = (__int64)&v144;
      v115.i64[1] = (__int64)_$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
      alloc::fmt::format::format_inner::h3c16c74008a310d4(__src, &anon_0764e059d250ad56a6f8d73067961683_138, &v115);
      v63 = __src[1].i64[0];
      si128 = _mm_load_si128(__src);
      *(__m128i *)((char *)__src + 8) = si128;
      __src[1].i64[1] = v63;
      goto LABEL_114;
    }
    v33 = v31[2];
    v34 = 1;
  }
  else
  {
    v33 = v31[2];
    v34 = v33 >= 0;
  }
  if ( (unsigned __int64)(v33 - 1) >= 0x15180 || !v34 )
    goto LABEL_109;
  v38 = (_QWORD *)_$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
                    (const char *)&anon_0764e059d250ad56a6f8d73067961683_60,
                    8,
                    &v138);
  if ( !v38 )
    v38 = &serde_json::value::index::_$LT$impl$u20$core..ops..index..Index$LT$I$GT$$u20$for$u20$serde_json..value..Value$GT$::index::NULL::h35e0e4ea67797e73;
  if ( *(_BYTE *)v38 == 3
    && (v39 = v38[3],
        v152 = (__m128i *)v38[2],
        core::str::_$LT$impl$u20$str$GT$::trim_matches::h3996101ebdae7ad7(v152, v39),
        v39 <= 0x7FFF)
    && v40 )
  {
    v87[0] = v152;
    v87[1] = v39;
    v41 = (_QWORD *)_$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
                      (const char *)&anon_0764e059d250ad56a6f8d73067961683_62,
                      13,
                      &v138);
    if ( !v41 )
      v41 = &serde_json::value::index::_$LT$impl$u20$core..ops..index..Index$LT$I$GT$$u20$for$u20$serde_json..value..Value$GT$::index::NULL::h35e0e4ea67797e73;
    if ( *(_BYTE *)v41 == 3 )
    {
      v43 = v41[3];
      v152 = (__m128i *)v41[2];
      v42 = v152;
      core::str::_$LT$impl$u20$str$GT$::trim_matches::h3996101ebdae7ad7(v152, v43);
      if ( v43 <= 0x7FFF )
      {
        if ( v44 )
        {
          v143 = v33;
          v86[0] = v152;
          v86[1] = v43;
          *(_QWORD *)&v99 = 0;
          v100 = 0;
          _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v42, v43);
          v45 = 11;
          v46 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(11, 1);
          if ( !v46 )
            goto LABEL_155;
          qmemcpy(v46, "auth_method", 11);
          v148 = 11;
          v149 = (__int64 (__fastcall *)())v46;
          v150 = 11;
          serde_json::value::to_value::h3584afe05769cd67(__src, &off_101E2B628);
          if ( __src[0].i8[0] == 6 )
          {
            v115.i64[0] = __src[0].i64[1];
            core::result::unwrap_failed::h855bccc0ecc45c4f(
              "called `Result::unwrap()` on an `Err` valueaccept-charsetaccept-rangesaccess-control-allow-credentialsaccess-control-allow-headersaccess-control-allow-methodsaccess-control-allow-originaccess-control-expose-headersaccess-control-max-ageaccess-control-request-headersaccess-control-request-methodageallowalt-svccache-statuscdn-cache-controlcontent-dispositioncontent-rangecontent-security-policycontent-security-policy-report-onlydntexpiresif-modified-sinceif-none-matchif-unmodified-sincelast-modifiedmax-forwardspublic-key-pinspublic-key-pins-report-onlyrangereferrer-policyretry-aftersec-websocket-acceptsec-websocket-extensionssec-websocket-keysec-websocket-protocolsec-websocket-versionserverstrict-transport-securitytrailerupgrade-insecure-requestsx-content-type-optionsx-dns-prefetch-controlx-frame-options",
              43,
              &v115,
              &off_101E2D168,
              &off_101E2B638);
          }
          v116 = __src[1];
          v115 = __src[0];
          alloc::collections::btree::map::BTreeMap$LT$K$C$V$C$A$GT$::insert::h6e408d1135e4f519(
            __src,
            &v99,
            &v148,
            &v115);
          if ( __src[0].i8[0] != 6 )
            core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(__src);
          _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(__src, &v99);
          v45 = 8;
          v47 = (__int64 (__fastcall *)())_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(8, 1);
          if ( !v47 )
            goto LABEL_155;
          *(_QWORD *)v47 = 0x6E656B6F745F6469LL;
          v148 = 8;
          v149 = v47;
          v150 = 8;
          serde_json::value::to_value::h3584afe05769cd67(__src, v87);
          if ( __src[0].i8[0] == 6 )
          {
            v115.i64[0] = __src[0].i64[1];
            core::result::unwrap_failed::h855bccc0ecc45c4f(
              "called `Result::unwrap()` on an `Err` valueaccept-charsetaccept-rangesaccess-control-allow-credentialsaccess-control-allow-headersaccess-control-allow-methodsaccess-control-allow-originaccess-control-expose-headersaccess-control-max-ageaccess-control-request-headersaccess-control-request-methodageallowalt-svccache-statuscdn-cache-controlcontent-dispositioncontent-rangecontent-security-policycontent-security-policy-report-onlydntexpiresif-modified-sinceif-none-matchif-unmodified-sincelast-modifiedmax-forwardspublic-key-pinspublic-key-pins-report-onlyrangereferrer-policyretry-aftersec-websocket-acceptsec-websocket-extensionssec-websocket-keysec-websocket-protocolsec-websocket-versionserverstrict-transport-securitytrailerupgrade-insecure-requestsx-content-type-optionsx-dns-prefetch-controlx-frame-options",
              43,
              &v115,
              &off_101E2D168,
              &off_101E2B638);
          }
          v116 = __src[1];
          v115 = __src[0];
          alloc::collections::btree::map::BTreeMap$LT$K$C$V$C$A$GT$::insert::h6e408d1135e4f519(
            __src,
            &v99,
            &v148,
            &v115);
          if ( __src[0].i8[0] != 6 )
            core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(__src);
          _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(__src, &v99);
          v45 = 5;
          v152 = (__m128i *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(5, 1);
          if ( !v152 )
LABEL_155:
            alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, v45);
          v48 = v152;
          v152->i8[4] = 110;
          v48->i32[0] = 1701539700;
          v85[0] = 5;
          v85[1] = v48;
          v85[2] = 5;
          v113 = nullptr;
          v114.i64[1] = 0;
          _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(5, 1);
          v49 = 12;
          v50 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(12, 1);
          if ( !v50 )
            goto LABEL_154;
          qmemcpy(v50, "access_token", 12);
          v148 = 12;
          v149 = (__int64 (__fastcall *)())v50;
          v150 = 12;
          v51 = (void *)_$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
                          (const char *)&anon_0764e059d250ad56a6f8d73067961683_70,
                          12,
                          &v138);
          if ( !v51 )
            v51 = &serde_json::value::index::_$LT$impl$u20$core..ops..index..Index$LT$I$GT$$u20$for$u20$serde_json..value..Value$GT$::index::NULL::h35e0e4ea67797e73;
          serde_json::value::ser::_$LT$impl$u20$serde_core..ser..Serialize$u20$for$u20$serde_json..value..Value$GT$::serialize::h7aab401045350ac6(
            __src,
            v51);
          if ( __src[0].i8[0] == 6 )
          {
            v115.i64[0] = __src[0].i64[1];
            core::result::unwrap_failed::h855bccc0ecc45c4f(
              "called `Result::unwrap()` on an `Err` valueaccept-charsetaccept-rangesaccess-control-allow-credentialsaccess-control-allow-headersaccess-control-allow-methodsaccess-control-allow-originaccess-control-expose-headersaccess-control-max-ageaccess-control-request-headersaccess-control-request-methodageallowalt-svccache-statuscdn-cache-controlcontent-dispositioncontent-rangecontent-security-policycontent-security-policy-report-onlydntexpiresif-modified-sinceif-none-matchif-unmodified-sincelast-modifiedmax-forwardspublic-key-pinspublic-key-pins-report-onlyrangereferrer-policyretry-aftersec-websocket-acceptsec-websocket-extensionssec-websocket-keysec-websocket-protocolsec-websocket-versionserverstrict-transport-securitytrailerupgrade-insecure-requestsx-content-type-optionsx-dns-prefetch-controlx-frame-options",
              43,
              &v115,
              &off_101E2D168,
              &off_101E2B638);
          }
          v116 = __src[1];
          v115 = __src[0];
          alloc::collections::btree::map::BTreeMap$LT$K$C$V$C$A$GT$::insert::h6e408d1135e4f519(
            __src,
            &v113,
            &v148,
            &v115);
          if ( __src[0].i8[0] != 6 )
            core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(__src);
          _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(__src, &v113);
          v49 = 13;
          v52 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(13, 1);
          if ( !v52 )
            goto LABEL_154;
          qmemcpy(v52, "refresh_token", 13);
          v148 = 13;
          v149 = (__int64 (__fastcall *)())v52;
          v150 = 13;
          serde_json::value::to_value::h3584afe05769cd67(__src, v86);
          if ( __src[0].i8[0] == 6 )
          {
            v115.i64[0] = __src[0].i64[1];
            core::result::unwrap_failed::h855bccc0ecc45c4f(
              "called `Result::unwrap()` on an `Err` valueaccept-charsetaccept-rangesaccess-control-allow-credentialsaccess-control-allow-headersaccess-control-allow-methodsaccess-control-allow-originaccess-control-expose-headersaccess-control-max-ageaccess-control-request-headersaccess-control-request-methodageallowalt-svccache-statuscdn-cache-controlcontent-dispositioncontent-rangecontent-security-policycontent-security-policy-report-onlydntexpiresif-modified-sinceif-none-matchif-unmodified-sincelast-modifiedmax-forwardspublic-key-pinspublic-key-pins-report-onlyrangereferrer-policyretry-aftersec-websocket-acceptsec-websocket-extensionssec-websocket-keysec-websocket-protocolsec-websocket-versionserverstrict-transport-securitytrailerupgrade-insecure-requestsx-content-type-optionsx-dns-prefetch-controlx-frame-options",
              43,
              &v115,
              &off_101E2D168,
              &off_101E2B638);
          }
          v116 = __src[1];
          v115 = __src[0];
          alloc::collections::btree::map::BTreeMap$LT$K$C$V$C$A$GT$::insert::h6e408d1135e4f519(
            __src,
            &v113,
            &v148,
            &v115);
          if ( __src[0].i8[0] != 6 )
            core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(__src);
          _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(__src, &v113);
          v49 = 10;
          v53 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(10, 1);
          if ( !v53 )
            goto LABEL_154;
          qmemcpy(v53, "token_type", 10);
          v148 = 10;
          v149 = (__int64 (__fastcall *)())v53;
          v150 = 10;
          v54 = (void *)_$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
                          aTokenType,
                          10,
                          &v138);
          if ( !v54 )
            v54 = &serde_json::value::index::_$LT$impl$u20$core..ops..index..Index$LT$I$GT$$u20$for$u20$serde_json..value..Value$GT$::index::NULL::h35e0e4ea67797e73;
          serde_json::value::ser::_$LT$impl$u20$serde_core..ser..Serialize$u20$for$u20$serde_json..value..Value$GT$::serialize::h7aab401045350ac6(
            __src,
            v54);
          if ( __src[0].i8[0] == 6 )
          {
            v115.i64[0] = __src[0].i64[1];
            core::result::unwrap_failed::h855bccc0ecc45c4f(
              "called `Result::unwrap()` on an `Err` valueaccept-charsetaccept-rangesaccess-control-allow-credentialsaccess-control-allow-headersaccess-control-allow-methodsaccess-control-allow-originaccess-control-expose-headersaccess-control-max-ageaccess-control-request-headersaccess-control-request-methodageallowalt-svccache-statuscdn-cache-controlcontent-dispositioncontent-rangecontent-security-policycontent-security-policy-report-onlydntexpiresif-modified-sinceif-none-matchif-unmodified-sincelast-modifiedmax-forwardspublic-key-pinspublic-key-pins-report-onlyrangereferrer-policyretry-aftersec-websocket-acceptsec-websocket-extensionssec-websocket-keysec-websocket-protocolsec-websocket-versionserverstrict-transport-securitytrailerupgrade-insecure-requestsx-content-type-optionsx-dns-prefetch-controlx-frame-options",
              43,
              &v115,
              &off_101E2D168,
              &off_101E2B638);
          }
          v116 = __src[1];
          v115 = __src[0];
          alloc::collections::btree::map::BTreeMap$LT$K$C$V$C$A$GT$::insert::h6e408d1135e4f519(
            __src,
            &v113,
            &v148,
            &v115);
          if ( __src[0].i8[0] != 6 )
            core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(__src);
          _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(__src, &v113);
          v49 = 6;
          v55 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(6, 1);
          if ( !v55 )
LABEL_154:
            alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, v49);
          *(_WORD *)(v55 + 4) = 31090;
          *(_DWORD *)v55 = 1768978533;
          v88 = 6;
          v89 = v55;
          v90 = 6;
          chrono::offset::utc::Utc::now::h937b24ab9cbcadf3(&v148);
          __src[0].i64[1] = v143;
          __src[1].i32[0] = 0;
          __src[0].i64[0] = 1;
          v56 = chrono::expect::h1a8d7f591f0e86f6(__src, &unk_1019B9F3C, 32);
          __src[0].i32[2] = (int)v149;
          __src[0].i64[0] = v148;
          chrono::naive::datetime::NaiveDateTime::checked_add_signed::h9503170893aba6fe(&v115, __src, v56, v57);
          if ( !v115.i32[0] )
            core::option::expect_failed::ha75f8bdcbd673567(
              &unk_1019B9F5C,
              33,
              &off_101E2B650,
              v58,
              v59,
              *(double *)si128.i64,
              *(double *)a7.i64);
          v105 = v115.i32[0];
          v106 = *(__int64 *)((char *)v115.i64 + 4);
          chrono::datetime::DateTime$LT$Tz$GT$::to_rfc3339::h7dea3ae159332d77(&v148, &v105);
          serde_json::value::to_value::h30b9929c198f1d89(__src, &v148);
          if ( __src[0].i8[0] == 6 )
          {
            v115.i64[0] = __src[0].i64[1];
            core::result::unwrap_failed::h855bccc0ecc45c4f(
              "called `Result::unwrap()` on an `Err` valueaccept-charsetaccept-rangesaccess-control-allow-credentialsaccess-control-allow-headersaccess-control-allow-methodsaccess-control-allow-originaccess-control-expose-headersaccess-control-max-ageaccess-control-request-headersaccess-control-request-methodageallowalt-svccache-statuscdn-cache-controlcontent-dispositioncontent-rangecontent-security-policycontent-security-policy-report-onlydntexpiresif-modified-sinceif-none-matchif-unmodified-sincelast-modifiedmax-forwardspublic-key-pinspublic-key-pins-report-onlyrangereferrer-policyretry-aftersec-websocket-acceptsec-websocket-extensionssec-websocket-keysec-websocket-protocolsec-websocket-versionserverstrict-transport-securitytrailerupgrade-insecure-requestsx-content-type-optionsx-dns-prefetch-controlx-frame-options",
              43,
              &v115,
              &off_101E2D168,
              &off_101E2B638);
          }
          v116 = __src[1];
          v115 = __src[0];
          alloc::collections::btree::map::BTreeMap$LT$K$C$V$C$A$GT$::insert::h6e408d1135e4f519(
            __src,
            &v113,
            &v88,
            &v115);
          if ( __src[0].i8[0] != 6 )
            core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(__src);
          if ( v148 )
            *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v149, v148, 1);
          __src[0].i64[1] = (__int64)v113;
          __src[1] = v114;
          __src[0].i8[0] = 5;
          alloc::collections::btree::map::BTreeMap$LT$K$C$V$C$A$GT$::insert::h6e408d1135e4f519(&v115, &v99, v85, __src);
          if ( v115.i8[0] != 6 )
            core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(&v115);
          *(__int128 *)((char *)v144.i128 + 8) = v99;
          v144.i64[3] = v100;
          v144.i8[0] = 5;
          serde_json::ser::to_vec::h9d898a933e9f4794(&v115, &v144);
          v152 = (__m128i *)v115.i64[1];
          v60 = v115.i64[0];
          if ( v115.i64[0] == 0x8000000000000000LL )
          {
            v113 = v152;
            v88 = (__int64)&anon_0764e059d250ad56a6f8d73067961683_78;
            v89 = 17;
            v148 = (__int64)&v88;
            v149 = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
            alloc::fmt::format::format_inner::h3c16c74008a310d4(
              __src,
              &anon_0764e059d250ad56a6f8d73067961683_138,
              &v148);
            core::ptr::drop_in_place$LT$serde_json..error..Error$GT$::hb0070bddfa1a3e8c(&v113);
            v61 = __src[0].i64[1];
            v62 = __src[1].i64[0];
            __src[0].i64[1] = __src[0].i64[0];
            __src[1].i64[0] = v61;
            __src[1].i64[1] = v62;
            __src[0].i8[0] = 6;
            core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(&v144);
          }
          else
          {
            codexmate_lib::core::antigravity::credential::Credential::parse::hb73f78e78f65e9fd(
              (__int64)__src,
              v152,
              v116.u64[0]);
            core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(&v144);
            if ( v60 )
              *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v152, v60, 1);
          }
          goto LABEL_115;
        }
      }
    }
    v144.i64[0] = (__int64)&unk_1019B9C90;
    v144.i64[1] = 16;
    v115.i64[0] = (__int64)&v144;
    v115.i64[1] = (__int64)_$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(__src, &anon_0764e059d250ad56a6f8d73067961683_138, &v115);
  }
  else
  {
    v144.i64[0] = (__int64)&aExpiresInauthR[10];
    v144.i64[1] = 13;
    v115.i64[0] = (__int64)&v144;
    v115.i64[1] = (__int64)_$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(__src, &anon_0764e059d250ad56a6f8d73067961683_138, &v115);
  }
  v72 = __src[0].i64[1];
  v73 = __src[1].i64[0];
  __src[0].i64[1] = __src[0].i64[0];
  __src[1].i64[0] = v72;
  __src[1].i64[1] = v73;
LABEL_114:
  __src[0].i8[0] = 6;
LABEL_115:
  core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(&v138);
LABEL_116:
  codexmate_lib::core::antigravity::client::Stage::record::h0ea3b0a90b73369c(&v94, 2, __src);
  if ( (_BYTE)v94 == 6 )
  {
    v25 = v95;
    v24 = v96.i64[1];
    v152 = (__m128i *)v96.i64[0];
    goto LABEL_120;
  }
  v97[0] = v94;
  v143 = v95;
  v97[1] = v95;
  v111 = v96;
  v98 = v96;
  codexmate_lib::core::antigravity::client::Google::profile::h225f5362d1a17fcb(__src, &v101, v97);
  v25 = __src[0].i64[1];
  v65 = __src[0].i64[0];
  v24 = __src[1].i64[1];
  v152 = (__m128i *)__src[1].i64[0];
  if ( __src[0].i64[0] == 0x8000000000000000LL )
  {
    core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(v97);
    goto LABEL_120;
  }
  v93 = __src[4].i64[0];
  v92 = __src[3];
  v91 = __src[2];
  v66 = v97[0];
  if ( v136 )
  {
    v112 = __src[0].i64[0];
    v67 = v142;
    v142 = v97[0];
    *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v67, v136, 1);
    v66 = v142;
    v65 = v112;
  }
  v81[1] = v25;
  v81[2] = v152;
  v81[3] = v24;
  v82 = v91;
  v83 = v92;
  v84 = v93;
  v115.i64[0] = v66;
  v115.i64[1] = v143;
  v116 = v111;
  v81[0] = v65;
  __src[0].i64[1] = 0x8000000000000000LL;
  __src[0].i64[0] = 1;
  a6 = codexmate_lib::core::antigravity::save_login::h49977bb237457f8d(
         __dst,
         (__int64)&v108,
         &v74,
         (__int64)&v115,
         v81,
         __src[0].i64,
         *(double *)si128.i64,
         *(double *)a7.i64);
  v68 = *(_QWORD *)&__dst[8];
  v69 = *(_QWORD *)&__dst[16];
  v70 = *(_QWORD *)&__dst[24];
  if ( *(_DWORD *)__dst == 1 )
  {
    *(_QWORD *)(a1 + 8) = *(_QWORD *)&__dst[8];
    *(_QWORD *)(a1 + 16) = v69;
    *(_QWORD *)(a1 + 24) = v70;
    *(_QWORD *)a1 = 2;
LABEL_135:
    core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(&v115);
    goto LABEL_124;
  }
  v79.i64[0] = 0;
  v79.i8[8] = 0;
  v79.i64[2] = (__int64)&v74;
  v71 = *(_QWORD *)&__dst[16];
  codexmate_lib::core::antigravity::refresh::refresh_google::h34250ed39af44044(
    (unsigned int)__src,
    (unsigned int)&v108,
    (unsigned int)&v79,
    *(_DWORD *)&__dst[16],
    *(_DWORD *)&__dst[24],
    (unsigned int)&v101,
    (__int64)a3,
    0);
  v144.i64[0] = __src[0].i64[1];
  *(__m128i *)&v144.u32[2] = __src[1];
  if ( __src[0].i64[0] == 0x8000000000000001LL )
  {
    *(_QWORD *)(a1 + 24) = v144.i64[2];
    *(_OWORD *)(a1 + 8) = v144.i128[0];
    *(_QWORD *)a1 = 2;
    core::ptr::drop_in_place$LT$codexmate_lib..core..antigravity..refresh..RefreshRegistry$GT$::h445b6a45f03ac2b7(
      &v79,
      a6);
    if ( v68 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v71, v68, 1);
    goto LABEL_135;
  }
  *(_QWORD *)&__dst[48] = __src[3].i64[0];
  *(__m128i *)&__dst[32] = __src[2];
  *(_OWORD *)&__dst[8] = v144.i128[0];
  *(_QWORD *)&__dst[24] = v144.i64[2];
  *(_QWORD *)__dst = __src[0].i64[0];
  core::ptr::drop_in_place$LT$codexmate_lib..core..antigravity..refresh..RefreshRegistry$GT$::h445b6a45f03ac2b7(
    &v79,
    a6);
  v79.i64[0] = 0;
  *(__int128 *)((char *)v79.i128 + 8) = 8u;
  codexmate_lib::core::antigravity::RefreshStageOutcome::append_warnings::h570335b9302eda8f(__dst, &v79);
  __src[5] = *(__m128i *)&v79.u32[2];
  __src[4].i64[1] = v79.i64[0];
  *(_QWORD *)a1 = 0;
  qmemcpy((void *)(a1 + 8), __src, 0x60u);
  *(_QWORD *)(a1 + 104) = 0x8000000000000000LL;
  *(_QWORD *)(a1 + 128) = 0x8000000000000000LL;
  *(_QWORD *)(a1 + 152) = 0x8000000000000000LL;
  core::ptr::drop_in_place$LT$codexmate_lib..core..antigravity..RefreshStageOutcome$GT$::h38c19d21573b725c(__dst);
  if ( v68 )
    a6 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v71, v68, 1);
  core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(&v115);
  v13 = v151;
  core::ptr::drop_in_place$LT$codexmate_lib..core..antigravity..client..Google$GT$::hbd0ea569826dbbce(&v101, a6);
  core::ptr::drop_in_place$LT$codexmate_lib..core..antigravity..models..Registry$GT$::h00f228f2c7262a4b(&v74);
LABEL_25:
  close_NOCANCEL(v13, a6);
  v15 = v108;
  if ( v108 )
LABEL_5:
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v109, v15, 1);
LABEL_6:
  if ( a4->i64[0] )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(a4->i64[1], a4->i64[0], 1);
  v16 = a4[1].i64[1];
  if ( v16 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(a4[2].i64[0], v16, 1);
  v17 = a4[3].i64[0];
  if ( v17 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(a4[3].i64[1], v17, 1);
  if ( *a3 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(a3[1], *a3, 1);
  v18 = a3[3];
  if ( v18 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(a3[4], v18, 1);
  v19 = a3[6];
  if ( v19 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(a3[7], v19, 1);
  return a1;
}
