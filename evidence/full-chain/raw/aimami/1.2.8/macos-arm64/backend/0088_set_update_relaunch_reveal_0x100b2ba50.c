// AiMaMi 1.2.8 macos-arm64 (fat; IDA-loaded slice) — B4 lane system/platform/run
// ea=0x100b2ba50 size=3340
// codexmate_lib::platform::update::set_update_relaunch_reveal::h96e34501c0f7a218
// source_binary_sha256=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// decompiled_at=2026-12-04T06:05:48Z

_QWORD *__fastcall codexmate_lib::platform::update::set_update_relaunch_reveal::h96e34501c0f7a218(__int64 *a1, char a2)
{
  double v3; // xmm0_8
  __int64 *v4; // rdi
  __int64 v5; // r13
  __int64 v6; // rsi
  int v7; // edx
  void *v8; // r15
  __int64 v9; // r14
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // r12
  char v13; // al
  _QWORD *v14; // r13
  __int64 v15; // rbx
  __int64 v16; // r14
  __int64 v17; // r12
  __int64 v18; // rsi
  __int64 v19; // rdi
  __int64 *v20; // rax
  __int64 v21; // rax
  size_t v22; // rsi
  __int64 v23; // rax
  __int64 *v24; // r12
  char v25; // al
  __int64 v26; // rax
  char *v27; // rbx
  __int64 v28; // r14
  __int64 v29; // r12
  _BYTE *v30; // rax
  __int64 *v31; // r13
  __int64 v32; // rsi
  __int64 v33; // rbx
  __int64 v34; // rsi
  __int64 v35; // r12
  __int64 v36; // rbx
  __int64 v37; // r14
  __int64 v38; // r15
  __int64 v39; // rsi
  __int64 v40; // r12
  __int64 v41; // r14
  __int64 v42; // r13
  __int64 v43; // rsi
  __int64 v44; // rsi
  void *v45; // rdi
  void *v47; // r14
  __int64 v48; // rbx
  char v49; // al
  __int64 v50; // r12
  __int64 v51; // r14
  __int64 v52; // rbx
  __int64 v53; // rsi
  size_t v54; // rbx
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // r13
  void *v58; // r15
  __int64 v59; // r14
  __int64 v60; // r12
  __int64 v61; // rsi
  unsigned __int64 v62; // rax
  void *v63; // r13
  __int64 v64; // rbx
  __int64 v65; // r14
  __int64 v66; // r12
  __int64 v67; // rsi
  __int64 v68; // [rsp+8h] [rbp-3B8h] BYREF
  void *__buf; // [rsp+10h] [rbp-3B0h]
  size_t __nbyte; // [rsp+18h] [rbp-3A8h]
  __int64 v71; // [rsp+20h] [rbp-3A0h]
  __int64 *v72; // [rsp+28h] [rbp-398h]
  __int64 v73; // [rsp+38h] [rbp-388h]
  __int64 *v74; // [rsp+40h] [rbp-380h]
  __int64 v75; // [rsp+50h] [rbp-370h]
  __int64 *v76; // [rsp+58h] [rbp-368h]
  __int64 v77; // [rsp+68h] [rbp-358h]
  __int64 *v78; // [rsp+70h] [rbp-350h]
  __int64 v79; // [rsp+80h] [rbp-340h]
  __int64 *v80; // [rsp+88h] [rbp-338h]
  __int64 v81; // [rsp+98h] [rbp-328h]
  __int64 *v82; // [rsp+A0h] [rbp-320h]
  __int64 v83; // [rsp+B0h] [rbp-310h]
  __int64 *v84; // [rsp+B8h] [rbp-308h]
  __int64 v85; // [rsp+C8h] [rbp-2F8h]
  __int64 *v86; // [rsp+D0h] [rbp-2F0h]
  __int64 v87; // [rsp+E0h] [rbp-2E0h]
  __int64 *v88; // [rsp+E8h] [rbp-2D8h]
  __int64 v89; // [rsp+F8h] [rbp-2C8h]
  __int64 *v90; // [rsp+100h] [rbp-2C0h]
  __int64 v91; // [rsp+110h] [rbp-2B0h]
  __int64 *v92; // [rsp+118h] [rbp-2A8h]
  __int64 v93; // [rsp+128h] [rbp-298h]
  __int64 *v94; // [rsp+130h] [rbp-290h]
  __int64 v95; // [rsp+140h] [rbp-280h]
  __int64 *v96; // [rsp+148h] [rbp-278h]
  __int64 v97; // [rsp+158h] [rbp-268h]
  __int64 v98; // [rsp+160h] [rbp-260h]
  __int64 v99; // [rsp+168h] [rbp-258h]
  __int64 v100; // [rsp+170h] [rbp-250h]
  __int64 *v101; // [rsp+178h] [rbp-248h]
  __int64 v102; // [rsp+188h] [rbp-238h]
  __int64 *v103; // [rsp+190h] [rbp-230h]
  __int64 v104; // [rsp+1A0h] [rbp-220h]
  __int64 *v105; // [rsp+1A8h] [rbp-218h]
  __int64 v106; // [rsp+1B8h] [rbp-208h]
  __int64 *v107; // [rsp+1C0h] [rbp-200h]
  __int64 v108; // [rsp+1D0h] [rbp-1F0h]
  __int64 *v109; // [rsp+1D8h] [rbp-1E8h]
  __int64 v110; // [rsp+1E8h] [rbp-1D8h]
  __int64 *v111; // [rsp+1F0h] [rbp-1D0h]
  __int64 v112; // [rsp+200h] [rbp-1C0h]
  __int64 *v113; // [rsp+208h] [rbp-1B8h]
  __int64 v114; // [rsp+218h] [rbp-1A8h]
  __int64 *v115; // [rsp+220h] [rbp-1A0h]
  __int64 v116; // [rsp+230h] [rbp-190h]
  __int64 *v117; // [rsp+238h] [rbp-188h]
  __int64 v118; // [rsp+248h] [rbp-178h]
  __int64 *v119; // [rsp+250h] [rbp-170h]
  __int64 v120; // [rsp+260h] [rbp-160h]
  __int64 *v121; // [rsp+268h] [rbp-158h]
  __int64 v122; // [rsp+278h] [rbp-148h]
  __int64 *v123; // [rsp+280h] [rbp-140h]
  __int64 v124; // [rsp+290h] [rbp-130h]
  __int64 *v125; // [rsp+298h] [rbp-128h]
  __int64 v126; // [rsp+2A8h] [rbp-118h]
  __int64 *v127; // [rsp+2B0h] [rbp-110h]
  __int64 v128; // [rsp+2C0h] [rbp-100h]
  __int64 *v129; // [rsp+2C8h] [rbp-F8h]
  __int64 v130; // [rsp+2D8h] [rbp-E8h]
  __int64 *v131; // [rsp+2E0h] [rbp-E0h]
  __int64 v132; // [rsp+2F0h] [rbp-D0h] BYREF
  __int64 v133; // [rsp+2F8h] [rbp-C8h]
  __int64 v134; // [rsp+300h] [rbp-C0h]
  __int64 v135; // [rsp+308h] [rbp-B8h] BYREF
  void *v136; // [rsp+310h] [rbp-B0h]
  size_t v137; // [rsp+318h] [rbp-A8h]
  __int64 v138; // [rsp+320h] [rbp-A0h]
  size_t v139; // [rsp+328h] [rbp-98h]
  __int64 v140; // [rsp+330h] [rbp-90h] BYREF
  void *__src; // [rsp+338h] [rbp-88h]
  size_t __n; // [rsp+340h] [rbp-80h]
  __int64 v143; // [rsp+348h] [rbp-78h]
  __int64 *v144; // [rsp+350h] [rbp-70h]
  __int64 *v145; // [rsp+358h] [rbp-68h] BYREF
  __int64 v146; // [rsp+360h] [rbp-60h]
  __int64 v147; // [rsp+368h] [rbp-58h]
  __int64 v148; // [rsp+370h] [rbp-50h] BYREF
  __int64 v149; // [rsp+378h] [rbp-48h] BYREF
  __int64 v150; // [rsp+380h] [rbp-40h]
  __int64 v151; // [rsp+388h] [rbp-38h]
  _BYTE v152[41]; // [rsp+397h] [rbp-29h] BYREF

  v144 = a1;
  v3 = codexmate_lib::platform::paths::CodexPaths::resolve_codex_home::h4e8c260900607152(&v149);
  v4 = &v68;
  codexmate_lib::platform::paths::CodexPaths::from_home::h2bc5fea6b061fd12(&v68, &v149);
  v138 = v97;
  v143 = v98;
  v5 = v99;
  if ( v68 )
  {
    v4 = (__int64 *)__buf;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__buf, v68, 1);
  }
  if ( v71 )
  {
    v4 = v72;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v72, v71, 1);
  }
  if ( v73 )
  {
    v4 = v74;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v74, v73, 1);
  }
  if ( v75 )
  {
    v4 = v76;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v76, v75, 1);
  }
  if ( v77 )
  {
    v4 = v78;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v78, v77, 1);
  }
  if ( !__OFSUB__(-v130, 1) && v130 )
  {
    v4 = v131;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v131, v130, 1);
  }
  if ( v79 )
  {
    v4 = v80;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v80, v79, 1);
  }
  if ( v81 )
  {
    v4 = v82;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v82, v81, 1);
  }
  if ( v83 )
  {
    v4 = v84;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v84, v83, 1);
  }
  if ( v85 )
  {
    v4 = v86;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v86, v85, 1);
  }
  if ( v87 )
  {
    v4 = v88;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v88, v87, 1);
  }
  if ( v89 )
  {
    v4 = v90;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v90, v89, 1);
  }
  if ( v91 )
  {
    v4 = v92;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v92, v91, 1);
  }
  if ( v93 )
  {
    v4 = v94;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v94, v93, 1);
  }
  if ( v95 )
  {
    v4 = v96;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v96, v95, 1);
  }
  if ( v100 )
  {
    v4 = v101;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v101, v100, 1);
  }
  if ( v102 )
  {
    v4 = v103;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v103, v102, 1);
  }
  if ( v104 )
  {
    v4 = v105;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v105, v104, 1);
  }
  if ( v106 )
  {
    v4 = v107;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v107, v106, 1);
  }
  if ( v108 )
  {
    v4 = v109;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v109, v108, 1);
  }
  if ( v110 )
  {
    v4 = v111;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v111, v110, 1);
  }
  if ( v112 )
  {
    v4 = v113;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v113, v112, 1);
  }
  if ( v114 )
  {
    v4 = v115;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v115, v114, 1);
  }
  if ( v116 )
  {
    v4 = v117;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v117, v116, 1);
  }
  if ( v118 )
  {
    v4 = v119;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v119, v118, 1);
  }
  if ( v120 )
  {
    v4 = v121;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v121, v120, 1);
  }
  if ( v122 )
  {
    v4 = v123;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v123, v122, 1);
  }
  if ( v124 )
  {
    v4 = v125;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v125, v124, 1);
  }
  if ( v126 )
  {
    v4 = v127;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v127, v126, 1);
  }
  v6 = v128;
  if ( v128 )
  {
    v4 = v129;
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v129, v128, 1);
  }
  v149 = std::time::SystemTime::now::h1fe79e41f9d5677f(v4, v6);
  LODWORD(v150) = v7;
  std::time::SystemTime::duration_since::had059553cab94f96(&v68, &v149, 0, 0);
  if ( (_BYTE)v68 )
    v8 = nullptr;
  else
    v8 = __buf;
  std::path::Path::_join::hb1a495d4f06b13b8(&v135, v143, v5, "update-relaunch-reveal.json", 27);
  v68 = (__int64)&off_101E3CEE8;
  __buf = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
  alloc::fmt::format::format_inner::h3c16c74008a310d4(&v132, &unk_101C54401, &v68);
  v9 = v133;
  std::path::Path::_join::hb1a495d4f06b13b8(&v140, v143, v5, v133, v134);
  if ( v132 )
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v9, v132, 1);
  if ( !a2 )
  {
    v21 = std::sys::fs::remove_file::hd3c2fb9b7e0710ac(__src, __n);
    if ( (v21 & 3) == 1 )
    {
      v40 = v21 - 1;
      v41 = *(_QWORD *)(v21 - 1);
      v42 = *(_QWORD *)(v21 + 7);
      if ( *(_QWORD *)v42 )
        (*(void (__fastcall **)(__int64, double))v42)(v41, v3);
      v43 = *(_QWORD *)(v42 + 8);
      if ( v43 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v41, v43, *(_QWORD *)(v42 + 16));
      v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v40, 24, 8);
    }
    v22 = v137;
    v23 = std::sys::fs::remove_file::hd3c2fb9b7e0710ac(v136, v137);
    v24 = (__int64 *)v23;
    if ( v23 )
    {
      v25 = std::io::error::Error::kind::hbe3dd139aa56fd1b(v23, v22);
      v14 = v144;
      if ( v25 )
      {
        v145 = v24;
        v149 = 0;
        v150 = 1;
        v151 = 0;
        __nbyte = 1610612768;
        v68 = (__int64)&v149;
        __buf = &anon_19241724af011dcc4412da37b6cbde7b_684;
        if ( (unsigned __int8)_$LT$std..io..error..Error$u20$as$u20$core..fmt..Display$GT$::fmt::h602465de5bc79da0(
                                &v145,
                                &v68,
                                v3) )
          core::result::unwrap_failed::h855bccc0ecc45c4f(
            &anon_19241724af011dcc4412da37b6cbde7b_685,
            55,
            v152,
            &anon_19241724af011dcc4412da37b6cbde7b_695,
            &anon_19241724af011dcc4412da37b6cbde7b_687);
        v14[2] = v151;
        v26 = v149;
        v14[1] = v150;
        *v14 = v26;
        if ( ((unsigned __int8)v24 & 3) != 1 )
          goto LABEL_114;
        v27 = (char *)v24 - 1;
        v28 = *(__int64 *)((char *)v24 - 1);
        v29 = *(__int64 *)((char *)v24 + 7);
        if ( *(_QWORD *)v29 )
          (*(void (__fastcall **)(__int64))v29)(v28);
      }
      else
      {
        *v144 = 0x8000000000000000LL;
        if ( ((unsigned __int8)v24 & 3) != 1 )
          goto LABEL_114;
        v27 = (char *)v24 - 1;
        v28 = *(__int64 *)((char *)v24 - 1);
        v29 = *(__int64 *)((char *)v24 + 7);
        if ( *(_QWORD *)v29 )
          (*(void (__fastcall **)(__int64, double))v29)(v28, v3);
      }
      v32 = *(_QWORD *)(v29 + 8);
      if ( v32 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v28, v32, *(_QWORD *)(v29 + 16));
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v27, 24, 8);
      goto LABEL_114;
    }
    v14 = v144;
    *v144 = 0x8000000000000000LL;
LABEL_114:
    v44 = v140;
    if ( !v140 )
      goto LABEL_117;
    v45 = __src;
    goto LABEL_116;
  }
  LOWORD(v68) = 511;
  BYTE2(v68) = 1;
  v10 = v143;
  v11 = std::fs::DirBuilder::_create::h099c6e2853c95452(&v68, v143, v5);
  v12 = v11;
  if ( v11 )
  {
    v148 = v11;
    v149 = 0;
    v150 = 1;
    v151 = 0;
    __nbyte = 1610612768;
    v68 = (__int64)&v149;
    __buf = &anon_19241724af011dcc4412da37b6cbde7b_684;
    v13 = _$LT$std..io..error..Error$u20$as$u20$core..fmt..Display$GT$::fmt::h602465de5bc79da0(&v148, &v68, v3);
    v14 = v144;
    if ( v13 )
      core::result::unwrap_failed::h855bccc0ecc45c4f(
        &anon_19241724af011dcc4412da37b6cbde7b_685,
        55,
        v152,
        &anon_19241724af011dcc4412da37b6cbde7b_695,
        &anon_19241724af011dcc4412da37b6cbde7b_687);
    v145 = (__int64 *)v149;
    v146 = v150;
    v147 = v151;
    if ( (v12 & 3) != 1 )
      goto LABEL_77;
    v15 = v12 - 1;
    v16 = *(_QWORD *)(v12 - 1);
    v17 = *(_QWORD *)(v12 + 7);
    if ( *(_QWORD *)v17 )
      (*(void (__fastcall **)(__int64))v17)(v16);
    v18 = *(_QWORD *)(v17 + 8);
    if ( v18 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v16, v18, *(_QWORD *)(v17 + 16));
    v19 = v15;
LABEL_76:
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v19, 24, 8);
LABEL_77:
    v14[2] = v147;
    v20 = v145;
    v14[1] = v146;
    *v14 = v20;
    goto LABEL_114;
  }
  v148 = (__int64)v8;
  _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(&v68, v10);
  v30 = (_BYTE *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(128, 1);
  if ( !v30 )
    alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 128);
  v68 = 128;
  __buf = v30;
  v145 = &v68;
  *v30 = 123;
  __nbyte = 1;
  LOWORD(v149) = 256;
  v150 = (__int64)&v145;
  v31 = (__int64 *)serde_core::ser::SerializeMap::serialize_entry::hcf3089e2899740ae(
                     &v149,
                     &anon_19241724af011dcc4412da37b6cbde7b_660,
                     18,
                     &v148);
  if ( v31 )
  {
    if ( v68 )
      v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__buf, v68, 1);
LABEL_102:
    v145 = v31;
    v149 = 0;
    v150 = 1;
    v151 = 0;
    __nbyte = 1610612768;
    v68 = (__int64)&v149;
    __buf = &anon_19241724af011dcc4412da37b6cbde7b_684;
    if ( (unsigned __int8)_$LT$serde_json..error..Error$u20$as$u20$core..fmt..Display$GT$::fmt::hc7b53c91fb83d10d(
                            &v145,
                            &v68,
                            v3) )
      core::result::unwrap_failed::h855bccc0ecc45c4f(
        &anon_19241724af011dcc4412da37b6cbde7b_685,
        55,
        v152,
        &anon_19241724af011dcc4412da37b6cbde7b_695,
        &anon_19241724af011dcc4412da37b6cbde7b_687);
    v36 = v149;
    v37 = v150;
    v38 = v151;
    if ( *v31 == 1 )
    {
      core::ptr::drop_in_place$LT$std..io..error..Error$GT$::he3995abc6979e686(v31 + 1);
    }
    else if ( !*v31 )
    {
      v39 = v31[2];
      if ( v39 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v31[1], v39, 1);
    }
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v31, 40, 8);
    v14 = v144;
    *v144 = v36;
    v14[1] = v37;
    v14[2] = v38;
    goto LABEL_114;
  }
  if ( (v149 & 1) == 0 && BYTE1(v149) )
  {
    v33 = *(_QWORD *)v150;
    v34 = *(_QWORD *)(*(_QWORD *)v150 + 16LL);
    if ( **(_QWORD **)v150 == v34 )
    {
      alloc::raw_vec::RawVecInner$LT$A$GT$::reserve::do_reserve_and_handle::ha6a5a70d323ba773(
        *(_QWORD *)v150,
        v34,
        1,
        1,
        1);
      v34 = *(_QWORD *)(v33 + 16);
    }
    *(_BYTE *)(*(_QWORD *)(v33 + 8) + v34) = 125;
    *(_QWORD *)(v33 + 16) = v34 + 1;
  }
  v35 = v68;
  v31 = (__int64 *)__buf;
  if ( v68 == 0x8000000000000000LL )
    goto LABEL_102;
  v47 = __src;
  v139 = __n;
  v48 = std::fs::write::inner::had0c1bee0a2c1e21(__src, __n, __buf, __nbyte);
  if ( v35 )
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v31, v35, 1);
  if ( v48 )
  {
    v148 = v48;
    v149 = 0;
    v150 = 1;
    v151 = 0;
    __nbyte = 1610612768;
    v68 = (__int64)&v149;
    __buf = &anon_19241724af011dcc4412da37b6cbde7b_684;
    v49 = _$LT$std..io..error..Error$u20$as$u20$core..fmt..Display$GT$::fmt::h602465de5bc79da0(&v148, &v68, v3);
    v14 = v144;
    if ( v49 )
      core::result::unwrap_failed::h855bccc0ecc45c4f(
        &anon_19241724af011dcc4412da37b6cbde7b_685,
        55,
        v152,
        &anon_19241724af011dcc4412da37b6cbde7b_695,
        &anon_19241724af011dcc4412da37b6cbde7b_687);
    v145 = (__int64 *)v149;
    v146 = v150;
    v147 = v151;
    if ( (v48 & 3) != 1 )
      goto LABEL_77;
    v50 = v48 - 1;
    v51 = *(_QWORD *)(v48 - 1);
    v52 = *(_QWORD *)(v48 + 7);
    if ( *(_QWORD *)v52 )
      (*(void (__fastcall **)(__int64))v52)(v51);
    v53 = *(_QWORD *)(v52 + 8);
    if ( v53 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v51, v53, *(_QWORD *)(v52 + 16));
    v19 = v50;
    goto LABEL_76;
  }
  v54 = v139;
  v55 = std::sys::fs::set_permissions::hfb7e5143e400282f(v47, v139);
  if ( (v55 & 3) == 1 )
  {
    v63 = v47;
    v64 = v55 - 1;
    v65 = *(_QWORD *)(v55 - 1);
    v66 = *(_QWORD *)(v55 + 7);
    if ( *(_QWORD *)v66 )
      (*(void (__fastcall **)(__int64, double))v66)(v65, v3);
    v67 = *(_QWORD *)(v66 + 8);
    if ( v67 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v65, v67, *(_QWORD *)(v66 + 16));
    v3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v64, 24, 8);
    v47 = v63;
    v54 = v139;
  }
  v56 = std::sys::fs::rename::h7934e6142c921014(v47, v54, v136, v137);
  v57 = v56;
  if ( v56 )
  {
    v148 = v56;
    v149 = 0;
    v150 = 1;
    v151 = 0;
    __nbyte = 1610612768;
    v68 = (__int64)&v149;
    __buf = &anon_19241724af011dcc4412da37b6cbde7b_684;
    if ( (unsigned __int8)_$LT$std..io..error..Error$u20$as$u20$core..fmt..Display$GT$::fmt::h602465de5bc79da0(
                            &v148,
                            &v68,
                            v3) )
      core::result::unwrap_failed::h855bccc0ecc45c4f(
        &anon_19241724af011dcc4412da37b6cbde7b_685,
        55,
        v152,
        &anon_19241724af011dcc4412da37b6cbde7b_695,
        &anon_19241724af011dcc4412da37b6cbde7b_687);
    v145 = (__int64 *)v149;
    v146 = v150;
    v147 = v151;
    if ( (v57 & 3) == 1 )
    {
      v58 = v47;
      v59 = *(_QWORD *)(v57 - 1);
      v60 = *(_QWORD *)(v57 + 7);
      if ( *(_QWORD *)v60 )
        (*(void (__fastcall **)(_QWORD))v60)(*(_QWORD *)(v57 - 1));
      v61 = *(_QWORD *)(v60 + 8);
      if ( v61 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v59, v61, *(_QWORD *)(v60 + 16));
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v57 - 1, 24, 8);
      v47 = v58;
    }
    v14 = v144;
    v144[2] = v147;
    v62 = (unsigned __int64)v145;
    v14[1] = v146;
  }
  else
  {
    v14 = v144;
    v62 = 0x8000000000000000LL;
  }
  *v14 = v62;
  v44 = v140;
  if ( v140 )
  {
    v45 = v47;
LABEL_116:
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v45, v44, 1);
  }
LABEL_117:
  if ( v135 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v136, v135, 1);
  if ( v138 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v143, v138, 1);
  return v14;
}

