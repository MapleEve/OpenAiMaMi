// codexmate_lib::core::api_client::detect_api_proxy_config::h16dbbf68848f121c
// ea=0x100d27550 end=0x100d28312 size=3522
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T02:09:56Z
_QWORD *__fastcall codexmate_lib::core::api_client::detect_api_proxy_config::h16dbbf68848f121c(
        _QWORD *a1,
        __int64 a2,
        __m128i si128,
        double a4)
{
  __int64 v4; // r12
  const void *v5; // rbx
  __int64 v6; // r14
  size_t v7; // r15
  __int64 v8; // rax
  __int64 v9; // r13
  __int64 v10; // r13
  const void *v11; // rbx
  __int64 v12; // r14
  size_t v13; // r15
  __int64 v14; // r12
  const __m128i *v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rbx
  const __m128i *v18; // rax
  const __m128i *v19; // rdx
  __int64 v20; // r15
  const __m128i *v21; // r14
  __int64 v22; // r12
  __int64 v23; // r13
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // r15
  __int64 v28; // r14
  __int64 v29; // r12
  const __m128i *v30; // rbx
  unsigned __int64 v31; // rbx
  const __m128i **v32; // r13
  __int64 v33; // rsi
  __int64 v34; // rbx
  const __m128i *v35; // r13
  const __m128i *v37; // r14
  const __m128i *v38; // r15
  const __m128i *v39; // r12
  const __m128i *v41; // r13
  int v42; // ebx
  __int64 v43; // rax
  __int64 v44; // rsi
  unsigned __int64 v45; // rax
  __int8 *v46; // r14
  bool v47; // zf
  char *v48; // r14
  __int64 *v49; // r15
  const __m128i *v50; // r13
  unsigned __int64 v51; // r12
  __int64 v52; // rbx
  const __m128i *v53; // rax
  __int64 v54; // rcx
  const __m128i *v55; // rdx
  __int64 v56; // rax
  __int64 v57; // rdx
  unsigned __int64 v58; // rcx
  bool v59; // cf
  int v60; // ebx
  unsigned __int16 v61; // cx
  const __m128i *v62; // rsi
  __int64 v63; // rax
  const __m128i *v64; // rdx
  __int16 v65; // dx
  char v66; // al
  const __m128i *v67; // rcx
  const __m128i *v68; // rbx
  const __m128i *v69; // rax
  bool v70; // al
  __int64 v71; // rbx
  __int64 v72; // rsi
  __int64 v73; // rsi
  unsigned __int64 v74; // rbx
  const __m128i **v75; // r15
  __int64 v76; // rax
  __int64 v77; // rbx
  void *v78; // rax
  void *v79; // r14
  _QWORD *result; // rax
  _QWORD *v81; // rdx
  const __m128i *v82; // rax
  const __m128i *v83; // rcx
  unsigned __int64 v84; // rbx
  __int64 v85; // rsi
  const __m128i *v86; // [rsp+0h] [rbp-1C0h]
  __int64 v87; // [rsp+8h] [rbp-1B8h]
  const __m128i *v88; // [rsp+10h] [rbp-1B0h]
  __int64 v89; // [rsp+18h] [rbp-1A8h]
  __int64 v90; // [rsp+20h] [rbp-1A0h]
  __int64 v91; // [rsp+28h] [rbp-198h]
  const __m128i *v92; // [rsp+30h] [rbp-190h] BYREF
  __int64 *v93; // [rsp+38h] [rbp-188h]
  __int64 v94; // [rsp+40h] [rbp-180h]
  __int64 *v95; // [rsp+48h] [rbp-178h]
  _QWORD *v96; // [rsp+50h] [rbp-170h]
  _QWORD v97[11]; // [rsp+58h] [rbp-168h] BYREF
  const __m128i *v98[14]; // [rsp+B0h] [rbp-110h] BYREF
  __int64 v99; // [rsp+120h] [rbp-A0h]
  const __m128i *v100; // [rsp+128h] [rbp-98h] BYREF
  const __m128i *v101; // [rsp+130h] [rbp-90h]
  __int64 v102; // [rsp+138h] [rbp-88h]
  __int64 v103; // [rsp+140h] [rbp-80h] BYREF
  __int64 v104; // [rsp+148h] [rbp-78h]
  __int64 v105; // [rsp+150h] [rbp-70h]
  __int64 v106; // [rsp+158h] [rbp-68h]
  __int64 v107; // [rsp+160h] [rbp-60h]
  const __m128i *v108; // [rsp+168h] [rbp-58h] BYREF
  __int64 v109; // [rsp+170h] [rbp-50h]
  const __m128i *v110; // [rsp+178h] [rbp-48h]
  __int64 *v111; // [rsp+180h] [rbp-40h]
  const __m128i *v112; // [rsp+188h] [rbp-38h]
  const __m128i *v113; // [rsp+190h] [rbp-30h]

  v99 = a2;
  v96 = a1;
  v103 = 0;
  v104 = 8;
  v105 = 0;
  v98[0] = nullptr;
  v98[1] = (const __m128i *)6;
  v98[2] = (const __m128i *)"https_proxyHTTPS_PROXYhttp_proxyHTTP_PROXYall_proxyALL_PROXYsystem/environment network settingsokprimary_window/rate_limit_reset_credits/available_countRuntime.callFunctionOnRuntime.releaseObjectid";
  v98[3] = (const __m128i *)11;
  v98[4] = (const __m128i *)"HTTPS_PROXYhttp_proxyHTTP_PROXYall_proxyALL_PROXYsystem/environment network settingsokprimary_window/rate_limit_reset_credits/available_countRuntime.callFunctionOnRuntime.releaseObjectid";
  v98[5] = (const __m128i *)11;
  v98[6] = (const __m128i *)"http_proxyHTTP_PROXYall_proxyALL_PROXYsystem/environment network settingsokprimary_window/rate_limit_reset_credits/available_countRuntime.callFunctionOnRuntime.releaseObjectid";
  v98[7] = (const __m128i *)10;
  v98[8] = (const __m128i *)"HTTP_PROXYall_proxyALL_PROXYsystem/environment network settingsokprimary_window/rate_limit_reset_credits/available_countRuntime.callFunctionOnRuntime.releaseObjectid";
  v98[9] = (const __m128i *)10;
  v98[10] = (const __m128i *)"all_proxyALL_PROXYsystem/environment network settingsokprimary_window/rate_limit_reset_credits/available_countRuntime.callFunctionOnRuntime.releaseObjectid";
  v98[11] = (const __m128i *)9;
  v98[12] = (const __m128i *)"ALL_PROXYsystem/environment network settingsokprimary_window/rate_limit_reset_credits/available_countRuntime.callFunctionOnRuntime.releaseObjectid";
  v98[13] = (const __m128i *)9;
  _$LT$alloc..vec..Vec$LT$T$GT$$u20$as$u20$alloc..vec..spec_from_iter_nested..SpecFromIterNested$LT$T$C$I$GT$$GT$::from_iter::h771cd6db2e9a74ff(
    v97,
    v98);
  v4 = v97[0];
  v5 = (const void *)v97[1];
  v6 = v97[2];
  v7 = 24LL * v97[2];
  v98[0] = (const __m128i *)v97[1];
  v98[2] = (const __m128i *)v97[0];
  v98[1] = (const __m128i *)v97[1];
  v98[3] = (const __m128i *)(v97[1] + 24LL * v97[2]);
  if ( v97[2] )
  {
    alloc::raw_vec::RawVecInner$LT$A$GT$::reserve::do_reserve_and_handle::ha6a5a70d323ba773(&v103, 0, v97[2], 8, 24);
    v8 = v104;
    v9 = v105;
  }
  else
  {
    v8 = 8;
    v9 = 0;
  }
  memcpy((void *)(v8 + 24 * v9), v5, v7);
  v105 = v9 + v6;
  if ( v4 )
    *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v5, 24 * v4, 8);
  codexmate_lib::platform::proxy::detect_system_proxy_candidates::hdfe28006ce35c323(v97, *(double *)si128.i64, a4);
  v10 = v97[0];
  v11 = (const void *)v97[1];
  v12 = v97[2];
  v13 = 24LL * v97[2];
  v98[0] = (const __m128i *)v97[1];
  v98[2] = (const __m128i *)v97[0];
  v98[1] = (const __m128i *)v97[1];
  v98[3] = (const __m128i *)(v97[1] + 24LL * v97[2]);
  v14 = v105;
  if ( v97[2] > (unsigned __int64)(v103 - v105) )
  {
    alloc::raw_vec::RawVecInner$LT$A$GT$::reserve::do_reserve_and_handle::ha6a5a70d323ba773(&v103, v105, v97[2], 8, 24);
    v14 = v105;
  }
  memcpy((void *)(v104 + 24 * v14), v11, v13);
  v105 = v14 + v12;
  if ( v10 )
    *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v11, 24 * v10, 8);
  alloc::vec::Vec$LT$T$C$A$GT$::extend_trusted::hbeff1860d62864c5(
    &v103,
    &off_101E42708,
    &off_101E42848,
    *(double *)si128.i64);
  v91 = v105;
  v90 = v104;
  v89 = v103;
  v15 = (const __m128i *)&std::hash::random::RandomState::new::KEYS::_$u7b$$u7b$constant$u7d$$u7d$::_$u7b$$u7b$closure$u7d$$u7d$::__RUST_STD_INTERNAL_VAL::h546f1d4ea362e384;
  std::hash::random::RandomState::new::KEYS::_$u7b$$u7b$constant$u7d$$u7d$::_$u7b$$u7b$closure$u7d$$u7d$::__RUST_STD_INTERNAL_VAL::h546f1d4ea362e384();
  v17 = v16;
  if ( *(_BYTE *)(v16 + 16) == 1 )
  {
    v18 = *(const __m128i **)v16;
    v19 = *(const __m128i **)(v17 + 8);
  }
  else
  {
    v18 = (const __m128i *)std::sys::random::hashmap_random_keys::h0ea0c5485cd34a45(*(double *)si128.i64);
    *(_QWORD *)v17 = v18;
    *(_QWORD *)(v17 + 8) = v19;
    *(_BYTE *)(v17 + 16) = 1;
  }
  *(_QWORD *)v17 = (char *)v18->i64 + 1;
  memset(&v98[1], 0, 24);
  v98[0] = (const __m128i *)&xmmword_1019B5BB0;
  v98[4] = v18;
  v98[5] = v19;
  v108 = nullptr;
  v109 = 8;
  v110 = nullptr;
  v20 = v89;
  v21 = (const __m128i *)v90;
  v22 = v90 + 24 * v91;
  v97[0] = v90;
  v97[1] = v90;
  v97[2] = v89;
  v97[3] = v22;
  v23 = v90;
  if ( v91 )
  {
    v107 = v89;
    v106 = v90;
    v23 = v90 + 24;
    while ( 1 )
    {
      v27 = *(_QWORD *)(v23 - 24);
      v87 = *(_QWORD *)(v23 - 8);
      v86 = *(const __m128i **)(v23 - 16);
      if ( v27 == 0x8000000000000000LL )
        break;
      v100 = *(const __m128i **)(v23 - 24);
      v102 = v87;
      v101 = v86;
      _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(&v92, &v100);
      v15 = (const __m128i *)v98;
      if ( (unsigned __int8)hashbrown::map::HashMap$LT$K$C$V$C$S$C$A$GT$::insert::hb2e57a7d0956c414(v98, &v92) )
      {
        if ( v27 )
        {
          v15 = v101;
          *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v101, v27, 1);
        }
      }
      else
      {
        v28 = v22;
        v111 = (__int64 *)v101;
        v29 = v102;
        v30 = v110;
        if ( v110 == v108 )
        {
          v15 = (const __m128i *)&v108;
          *(double *)si128.i64 = alloc::raw_vec::RawVec$LT$T$C$A$GT$::grow_one::hbfe65ab6de98a449(&v108);
        }
        v24 = v109;
        v25 = 3LL * (_QWORD)v30;
        *(_QWORD *)(v109 + 8 * v25) = v27;
        *(_QWORD *)(v24 + 8 * v25 + 8) = v111;
        *(_QWORD *)(v24 + 8 * v25 + 16) = v29;
        v110 = (const __m128i *)&v30->i8[1];
        v22 = v28;
      }
      v26 = v23 - 24;
      v23 += 24;
      if ( v26 + 24 == v22 )
      {
        v23 = v22;
        break;
      }
    }
    v97[1] = v23;
    v21 = (const __m128i *)v106;
    v20 = v107;
  }
  if ( v22 != v23 )
  {
    v31 = (v22 - v23) / 0x18uLL;
    v32 = (const __m128i **)(v23 + 8);
    do
    {
      v33 = (__int64)*(v32 - 1);
      if ( v33 )
      {
        v15 = *v32;
        *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*v32, v33, 1);
      }
      v32 += 3;
      --v31;
    }
    while ( v31 );
  }
  if ( v20 )
  {
    v15 = v21;
    *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v21, 24 * v20, 8);
  }
  v34 = (__int64)v108;
  v35 = (const __m128i *)v109;
  HIDWORD(_RAX) = HIDWORD(v110);
  v113 = v110;
  v37 = v98[1];
  v107 = v109;
  v106 = (__int64)v108;
  if ( v98[1] )
  {
    v38 = v98[3];
    if ( v98[3] )
    {
      v39 = v98[0];
      si128 = _mm_load_si128(v98[0]);
      _EBX = ~_mm_movemask_epi8(si128);
      v41 = v98[0] + 1;
      do
      {
        if ( !(_WORD)_EBX )
        {
          do
          {
            si128 = _mm_load_si128(v41);
            v42 = _mm_movemask_epi8(si128);
            v39 -= 24;
            ++v41;
          }
          while ( v42 == 0xFFFF );
          _EBX = ~v42;
        }
        __asm { tzcnt   eax, ebx }
        v43 = -3 * _RAX;
        v44 = *((_QWORD *)&v39[-1] + v43 - 1);
        if ( v44 )
        {
          v15 = (const __m128i *)v39[-1].i64[v43];
          *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v15, v44, 1);
        }
        v38 = (const __m128i *)((char *)v38 - 1);
        _RAX = _EBX & (unsigned int)(_EBX - 1);
        _EBX &= _EBX - 1;
      }
      while ( v38 );
    }
    v45 = (24LL * (_QWORD)v37 + 39) & 0xFFFFFFFFFFFFFFF0LL;
    v46 = &v37->i8[v45];
    v47 = v46 + 17 == nullptr;
    v48 = v46 + 17;
    v35 = (const __m128i *)v107;
    v34 = v106;
    if ( !v47 )
    {
      v15 = (const __m128i *)((char *)v98[0] - v45);
      *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc((char *)v98[0] - v45, v48, 16);
    }
  }
  v92 = v35;
  v93 = (__int64 *)v35;
  v94 = v34;
  v111 = &v35->i64[3 * (_QWORD)v113];
  v95 = v111;
  v49 = (__int64 *)v35;
  if ( !v113 )
  {
LABEL_104:
    v73 = (__int64)v111;
    if ( v111 != v49 )
    {
      v74 = ((char *)v111 - (char *)v49) / 0x18uLL;
      v75 = (const __m128i **)(v49 + 1);
      do
      {
        v73 = (__int64)*(v75 - 1);
        if ( v73 )
        {
          v15 = *v75;
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*v75, v73, 1);
        }
        v75 += 3;
        --v74;
      }
      while ( v74 );
    }
    if ( v106 )
    {
      v73 = 24 * v106;
      v15 = v35;
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v35, 24 * v106, 8);
    }
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v15, v73);
    v76 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(9, 1);
    if ( !v76 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 9);
    v77 = v76;
    *(_QWORD *)v76 = 0x6E756F665F746F6ELL;
    *(_BYTE *)(v76 + 8) = 100;
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(9, 1);
    v78 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(118, 1);
    if ( !v78 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 118);
    v79 = v78;
    memcpy(
      v78,
      "No reachable proxy configuration was detected from environment variables, system proxy, PAC, or common local addre"
      "sseshttp://127.0.0.1:7890http://localhost:7890socks5://127.0.0.1:7891socks5://localhost:7891http://127.0.0.1:7892h"
      "ttp://localhost:7892socks5://127.0.0.1:10808socks5://localhost:10808http://127.0.0.1:10809http://localhost:10809ht"
      "tp://127.0.0.1:8080http://localhost:8080socks5://127.0.0.1:1080socks5://localhost:1080http://127.0.0.1:7893http://"
      "localhost:7893http://127.0.0.1:20171http://localhost:20171http://127.0.0.1:9090http://localhost:9090https_proxyHTT"
      "PS_PROXYhttp_proxyHTTP_PROXYall_proxyALL_PROXYsystem/environment network settingsokprimary_window/rate_limit_reset"
      "_credits/available_countRuntime.callFunctionOnRuntime.releaseObjectid",
      0x76u);
    result = v96;
    *v96 = 9;
    result[1] = v77;
    result[2] = 9;
    *((_WORD *)result + 44) = 512;
    result[8] = 0x8000000000000000LL;
    result[3] = 118;
    result[4] = v79;
    result[5] = 118;
    *((_DWORD *)result + 12) = 0;
    *((_BYTE *)result + 56) = 0;
    return result;
  }
  v49 = (__int64 *)v35;
  v50 = v35 + 2;
  v51 = 24LL * (_QWORD)v113 - 24;
  v52 = v99;
  while ( 1 )
  {
    v53 = (const __m128i *)*v49;
    v54 = v49[1];
    v55 = (const __m128i *)v49[2];
    v49 += 3;
    if ( v53 == (const __m128i *)0x8000000000000000LL )
      goto LABEL_103;
    v108 = v53;
    v110 = v55;
    v109 = v54;
    v97[4] = 0;
    v97[0] = 0;
    v97[2] = 0;
    url::ParseOptions::parse::h7da66aa6bebaf5b6(v98, v97, v54, v55);
    if ( v98[0] == (const __m128i *)0x8000000000000000LL )
      goto LABEL_60;
    qmemcpy(v97, v98, sizeof(v97));
    v56 = url::Url::host_str::h951633b861c322f2(v97);
    if ( !v56 )
      goto LABEL_52;
    if ( v57 == 3 )
    {
      v61 = __ROL2__(*(_WORD *)v56, 8);
      v59 = v61 < 0x3A3Au;
      if ( v61 == 14906 )
      {
        v60 = *(unsigned __int8 *)(v56 + 2) - 49;
        goto LABEL_57;
      }
LABEL_56:
      v60 = 2 * !v59 - 1;
LABEL_57:
      if ( v97[0] )
        *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v97[1], v97[0], 1);
      v47 = v60 == 0;
      v52 = v99;
      if ( !v47 )
        goto LABEL_60;
      goto LABEL_73;
    }
    if ( v57 != 9 )
    {
LABEL_52:
      if ( v97[0] )
        *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v97[1], v97[0], 1);
      goto LABEL_60;
    }
    if ( *(_QWORD *)v56 ^ 0x2E302E302E373231LL | *(unsigned __int8 *)(v56 + 8) ^ 0x31LL )
    {
      v58 = _byteswap_uint64(*(_QWORD *)v56);
      v59 = v58 < 0x6C6F63616C686F73LL;
      if ( v58 == 0x6C6F63616C686F73LL )
      {
        v60 = *(unsigned __int8 *)(v56 + 8) - 116;
        goto LABEL_57;
      }
      goto LABEL_56;
    }
    if ( v97[0] )
      *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v97[1], v97[0], 1);
LABEL_73:
    v97[4] = 0;
    v97[0] = 0;
    v97[2] = 0;
    v15 = (const __m128i *)v98;
    url::ParseOptions::parse::h7da66aa6bebaf5b6(v98, v97, v109, v110);
    if ( v98[0] == (const __m128i *)0x8000000000000000LL )
      goto LABEL_69;
    qmemcpy(v97, v98, sizeof(v97));
    v15 = (const __m128i *)v97;
    v63 = url::Url::host_str::h951633b861c322f2(v97);
    v113 = v64;
    v112 = (const __m128i *)v63;
    if ( !v63 )
      goto LABEL_100;
    if ( LOBYTE(v97[5]) == 1 )
    {
      v65 = WORD1(v97[5]);
      v66 = 1;
    }
    else
    {
      v15 = (const __m128i *)v97[1];
      if ( HIDWORD(v97[5]) )
      {
        if ( v97[2] <= (unsigned __int64)HIDWORD(v97[5]) )
        {
          if ( v97[2] != HIDWORD(v97[5]) )
          {
LABEL_126:
            v93 = v49;
            core::str::slice_error_fail::h480e51fbd8b15eba(v97[1], v97[2], 0, HIDWORD(v97[5]), &off_101E43F90);
          }
        }
        else if ( *(char *)(v97[1] + HIDWORD(v97[5])) <= -65 )
        {
          goto LABEL_126;
        }
      }
      v66 = url::parser::default_port::hb2861f8944662c79(v97[1], HIDWORD(v97[5]));
    }
    if ( (v66 & 1) == 0 )
      goto LABEL_100;
    v100 = v112;
    v101 = v113;
    LOWORD(v102) = v65;
    v15 = (const __m128i *)v98;
    _$LT$$LP$$RF$str$C$u16$RP$$u20$as$u20$std..net..socket_addr..ToSocketAddrs$GT$::to_socket_addrs::h8a413bfc8350fcfa(
      v98,
      &v100,
      *(double *)si128.i64);
    if ( !v98[0] )
    {
      if ( ((__int64)v98[1] & 3) == 1 )
      {
        v112 = (const __m128i *)((char *)v98[1] - 1);
        v113 = *(const __m128i **)((char *)&v98[1][-1].i64[1] + 7);
        v71 = *(__int64 *)((char *)v98[1]->i64 + 7);
        if ( *(_QWORD *)v71 )
          (*(void (__fastcall **)(const __m128i *))v71)(v113);
        v72 = *(_QWORD *)(v71 + 8);
        if ( v72 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v113, v72, *(_QWORD *)(v71 + 16));
        v15 = v112;
        *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v112, 24, 8);
        v52 = v99;
      }
LABEL_100:
      v62 = (const __m128i *)v97[0];
      if ( !v97[0] )
        goto LABEL_69;
      v15 = (const __m128i *)v97[1];
      goto LABEL_68;
    }
    v88 = v98[0];
    v67 = v98[1];
    v112 = v98[2];
    v113 = v98[3];
    do
    {
      v68 = v67;
      if ( v67 == v113 )
        break;
      v98[3] = (const __m128i *)v67[1].i64[1];
      v98[2] = (const __m128i *)v67[1].i64[0];
      v69 = (const __m128i *)v67->i64[0];
      v98[1] = (const __m128i *)v67->i64[1];
      v98[0] = v69;
      v15 = (const __m128i *)v98;
      v70 = codexmate_lib::core::api_client::try_connect_local_proxy::h6f05dcba74c3aeca(
              (__int64)v98,
              *(double *)si128.i64);
      v67 = v68 + 2;
    }
    while ( !v70 );
    if ( v97[0] )
    {
      v15 = (const __m128i *)v97[1];
      *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v97[1], v97[0], 1);
    }
    if ( v112 )
    {
      v15 = v88;
      *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v88, 32LL * (_QWORD)v112, 4);
    }
    v47 = v68 == v113;
    v52 = v99;
    if ( v47 )
      goto LABEL_69;
LABEL_60:
    _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(&v100, &v108);
    v97[2] = v102;
    v97[1] = v101;
    v97[0] = v100;
    LOBYTE(v97[3]) = 1;
    v15 = (const __m128i *)v98;
    codexmate_lib::core::api_client::test_api_connectivity::h7d20be8cefdcb3d8(
      (__int64)v98,
      (__int64)v97,
      v52,
      *(double *)si128.i64,
      a4);
    if ( v97[0] != 0x8000000000000000LL && v97[0] )
    {
      v15 = (const __m128i *)v97[1];
      *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v97[1], v97[0], 1);
    }
    if ( LOBYTE(v98[7]) )
      break;
    if ( v98[0] )
    {
      v15 = v98[1];
      *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v98[1], v98[0], 1);
    }
    v62 = v98[3];
    if ( !v98[3] )
      goto LABEL_69;
    v15 = v98[4];
LABEL_68:
    *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v15, v62, 1);
LABEL_69:
    if ( v108 )
    {
      v15 = (const __m128i *)v109;
      *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v109, v108, 1);
    }
    v50 = (const __m128i *)((char *)v50 + 24);
    v51 -= 24LL;
    if ( v49 == v111 )
    {
      v49 = v111;
LABEL_103:
      v93 = v49;
      v35 = (const __m128i *)v107;
      goto LABEL_104;
    }
  }
  v81 = v96;
  v96[10] = v110;
  v82 = v108;
  v81[9] = v109;
  v81[8] = v82;
  v83 = v98[1];
  *v81 = v98[0];
  v81[1] = v83;
  v81[2] = v98[2];
  v81[3] = v98[3];
  v81[4] = v98[4];
  v81[5] = v98[5];
  v81[6] = v98[6];
  v81[7] = v98[7];
  *((_WORD *)v81 + 44) = 257;
  if ( v111 != v49 )
  {
    v84 = v51 / 0x18;
    do
    {
      v85 = v50[-1].i64[1];
      if ( v85 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v50->i64[0], v85, 1);
      v50 = (const __m128i *)((char *)v50 + 24);
      --v84;
    }
    while ( v84 );
  }
  if ( v106 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v107, 24 * v106, 8);
  return v96;
}

