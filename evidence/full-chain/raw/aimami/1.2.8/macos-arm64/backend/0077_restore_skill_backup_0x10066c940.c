// codexmate_lib::core::skills::restore_skill_backup::hea4ee682392de600
// ea=0x10066c940 end=0x10066d700 size=3520
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T05:26:03Z
_QWORD *__fastcall codexmate_lib::core::skills::restore_skill_backup::hea4ee682392de600(
        _QWORD *a1,
        int *a2,
        void *a3,
        __int64 a4,
        __int64 a5,
        _BYTE *a6,
        _BYTE *a7)
{
  __int64 v8; // r15
  __int64 v9; // r13
  char v10; // r12
  __int64 v11; // r12
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbx
  __int64 v17; // r12
  char v18; // r15
  __int64 v19; // r15
  __int64 v20; // r15
  __int64 v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v24; // r8
  __int64 v25; // rcx
  _QWORD *v26; // rbx
  _QWORD *v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rdx
  _QWORD *v30; // rax
  __int64 v31; // rbx
  _QWORD *v32; // rdx
  __int64 v33; // rax
  __int128 v34; // kr00_16
  double v35; // xmm0_8
  __int64 v36; // rax
  __int64 v37; // r8
  __int64 v38; // rdi
  __int64 v39; // rsi
  int *v40; // rax
  void *v41; // rdx
  __int64 v42; // rax
  _QWORD *v43; // rcx
  _QWORD *v44; // r9
  __int64 v45; // rcx
  int *v46; // rax
  void *v47; // rdx
  void *v48; // r8
  __int64 v49; // rax
  __int64 v50; // rbx
  __int64 v51; // rsi
  __int64 v52; // rbx
  int *v53; // rax
  void *v54; // rdx
  void *v55; // r8
  double v56; // xmm0_8
  __int64 v57; // rsi
  unsigned __int64 v58; // rdi
  void *v59; // rax
  _QWORD *v60; // rcx
  _QWORD *v61; // rsi
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rbx
  _QWORD *v65; // rax
  _QWORD *v66; // rax
  __int64 v67; // r12
  __int64 v68; // r14
  __int64 v69; // rbx
  char *v70; // r13
  __int64 v71; // rax
  __int64 v72; // rbx
  __int64 v73; // r14
  void *v74; // r15
  _BYTE v75[96]; // [rsp+18h] [rbp-4E8h] BYREF
  _QWORD v76[12]; // [rsp+78h] [rbp-488h] BYREF
  _QWORD v77[19]; // [rsp+D8h] [rbp-428h] BYREF
  __int128 v78; // [rsp+170h] [rbp-390h]
  __int128 v79; // [rsp+180h] [rbp-380h]
  _QWORD v80[3]; // [rsp+198h] [rbp-368h] BYREF
  _QWORD v81[3]; // [rsp+1B0h] [rbp-350h] BYREF
  _QWORD v82[24]; // [rsp+1C8h] [rbp-338h] BYREF
  _QWORD v83[2]; // [rsp+288h] [rbp-278h] BYREF
  _OWORD v84[7]; // [rsp+298h] [rbp-268h] BYREF
  _QWORD v85[4]; // [rsp+308h] [rbp-1F8h] BYREF
  _QWORD v86[3]; // [rsp+328h] [rbp-1D8h] BYREF
  __int64 v87; // [rsp+340h] [rbp-1C0h] BYREF
  __int64 v88; // [rsp+348h] [rbp-1B8h]
  __int64 v89; // [rsp+350h] [rbp-1B0h]
  __int64 v90; // [rsp+358h] [rbp-1A8h]
  __int128 v91; // [rsp+360h] [rbp-1A0h]
  _BYTE *v92; // [rsp+370h] [rbp-190h] BYREF
  _BYTE *v93; // [rsp+378h] [rbp-188h]
  __int64 v94; // [rsp+380h] [rbp-180h]
  _BYTE **v95; // [rsp+388h] [rbp-178h] BYREF
  _BYTE v96[184]; // [rsp+390h] [rbp-170h] BYREF
  __int64 v97; // [rsp+448h] [rbp-B8h]
  __int64 v98; // [rsp+450h] [rbp-B0h]
  __int64 v99; // [rsp+458h] [rbp-A8h]
  __int64 v100; // [rsp+460h] [rbp-A0h]
  __int64 v101; // [rsp+468h] [rbp-98h]
  __int64 v102; // [rsp+470h] [rbp-90h]
  __int64 v103; // [rsp+478h] [rbp-88h]
  __int64 v104; // [rsp+480h] [rbp-80h]
  size_t v105; // [rsp+488h] [rbp-78h]
  __int64 v106; // [rsp+490h] [rbp-70h]
  void *v107; // [rsp+498h] [rbp-68h]
  int *v108; // [rsp+4A0h] [rbp-60h]
  __int64 v109; // [rsp+4A8h] [rbp-58h]
  void *v110; // [rsp+4B0h] [rbp-50h]
  unsigned __int64 v111; // [rsp+4B8h] [rbp-48h]
  __int64 v112; // [rsp+4C0h] [rbp-40h]
  void *__dst; // [rsp+4C8h] [rbp-38h]
  unsigned __int8 v114; // [rsp+4D7h] [rbp-29h]

  v112 = a5;
  v110 = a3;
  v108 = a2;
  v92 = a6;
  v93 = a7;
  codexmate_lib::core::skills::lock_skill_mutations::h58db2d5b0f2d55e0((__int64)&v95, (__int64)a2, (__int64)a3, a4, a5);
  v8 = (__int64)v95;
  v9 = *(_QWORD *)v96;
  v10 = v96[8];
  if ( v95 != (_BYTE **)11 )
  {
    memcpy((char *)a1 + 25, &v96[9], 0x4Fu);
    a1[1] = v8;
    a1[2] = v9;
    *((_BYTE *)a1 + 24) = v10;
    *a1 = 2;
    return a1;
  }
  __dst = a1;
  v114 = v96[8];
  std::path::Path::_join::hb1a495d4f06b13b8(&v87, a4, v112, "skill-backupsreplace", 13);
  v11 = v88;
  v12 = v89;
  codexmate_lib::core::skills::resolve_backup_path::h078671de640b088a(&v95, v88, v89, v92, v93);
  v13 = (__int64)v95;
  v14 = *(_QWORD *)v96;
  v15 = *(_QWORD *)&v96[8];
  v16 = *(_QWORD *)&v96[16];
  if ( v95 != (_BYTE **)11 )
  {
    v24 = __dst;
    *((_QWORD *)__dst + 12) = *(_QWORD *)&v96[80];
    v24[11] = *(_QWORD *)&v96[72];
    v24[10] = *(_QWORD *)&v96[64];
    v24[9] = *(_QWORD *)&v96[56];
    v24[8] = *(_QWORD *)&v96[48];
    v24[7] = *(_QWORD *)&v96[40];
    v25 = *(_QWORD *)&v96[24];
    v24[6] = *(_QWORD *)&v96[32];
    v24[5] = v25;
    v24[2] = v14;
    v24[3] = v15;
    v24[4] = v16;
    v24[1] = v13;
    *v24 = 2;
LABEL_45:
    if ( v87 )
    {
      v14 = v11;
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v11, v87, 1);
    }
    if ( (v114 & 1) == 0
      && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
      && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v14) )
    {
      *(_BYTE *)(v9 + 8) = 1;
    }
    std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*(_QWORD *)v9);
    return __dst;
  }
  v99 = *(_QWORD *)v96;
  v112 = *(_QWORD *)&v96[8];
  v106 = v9;
  v104 = v11;
  codexmate_lib::core::skills::is_regular_directory::h548cf53dde6e40ed(&v95, *(__int64 *)&v96[8], *(__int64 *)&v96[16]);
  v17 = (__int64)v95;
  v18 = v96[0];
  if ( v95 != (_BYTE **)11 )
  {
    v26 = __dst;
    memcpy((char *)__dst + 17, &v96[1], 0x57u);
    v26[1] = v17;
    *((_BYTE *)v26 + 16) = v18;
    *v26 = 2;
    v9 = v106;
    v11 = v104;
    goto LABEL_42;
  }
  if ( (v96[0] & 1) == 0 )
  {
    v95 = &v92;
    *(_QWORD *)v96 = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    v9 = v106;
    v11 = v104;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(v81, &unk_101C4A2B2, &v95);
    v27 = __dst;
    *((_QWORD *)__dst + 4) = v81[2];
    v28 = v81[0];
    v27[3] = v81[1];
    v27[2] = v28;
    v27[1] = 8;
    *v27 = 2;
    goto LABEL_42;
  }
  v11 = v104;
  std::path::Path::_join::hb1a495d4f06b13b8(&v95, v112, v16, "metadata.jsonskill", 13);
  v19 = *(_QWORD *)v96;
  std::fs::read_to_string::inner::hcce2334f4117b5b3(v82, *(_QWORD *)v96, *(_QWORD *)&v96[8]);
  if ( v95 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v19, v95, 1);
  v20 = v82[0];
  v21 = v82[1];
  if ( __OFSUB__(-v82[0], 1) )
  {
    v22 = __dst;
    *((_QWORD *)__dst + 1) = 2;
    v22[2] = v21;
    *v22 = 2;
    v14 = v112;
    v9 = v106;
    goto LABEL_43;
  }
  v82[0] = v82[1];
  v82[1] = v82[2];
  v82[2] = 0;
  v82[3] = 0;
  v97 = v21;
  v82[4] = v21;
  v82[5] = v82[1];
  serde_json::de::from_trait::h891c27d5d0a16556(&v95, v82);
  v29 = *(_QWORD *)v96;
  if ( v95 == (_BYTE **)0x8000000000000000LL )
  {
    v30 = __dst;
    *((_QWORD *)__dst + 1) = 3;
    v30[2] = v29;
    *v30 = 2;
LABEL_40:
    v14 = v112;
    v9 = v106;
    if ( !v20 )
      goto LABEL_43;
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v97, v20, 1);
LABEL_42:
    v14 = v112;
LABEL_43:
    if ( v99 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v14, v99, 1);
    goto LABEL_45;
  }
  qmemcpy(v84, &v96[8], sizeof(v84));
  v103 = (__int64)v95;
  v83[0] = v95;
  v98 = *(_QWORD *)v96;
  v83[1] = *(_QWORD *)v96;
  std::path::Path::_join::hb1a495d4f06b13b8(v86, v112, v16, "skill", 5);
  v101 = v86[1];
  v102 = v86[2];
  std::sys::fs::metadata::h32fa16d3052ea535(&v95);
  v31 = (__int64)v95;
  core::ptr::drop_in_place$LT$core..result..Result$LT$std..fs..Metadata$C$std..io..error..Error$GT$$GT$::hf3e27c0e166e5900(
    v95,
    *(_QWORD *)v96);
  if ( v31 )
  {
    v95 = &v92;
    *(_QWORD *)v96 = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(v80, &unk_101C4A3E2, &v95);
    v32 = __dst;
    *((_QWORD *)__dst + 4) = v80[2];
    v33 = v80[0];
    v32[3] = v80[1];
    v32[2] = v33;
    v32[1] = 9;
    *v32 = 2;
LABEL_37:
    if ( v86[0] )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v101, v86[0], 1);
    core::ptr::drop_in_place$LT$codexmate_lib..core..skills..SkillBackupMetadata$GT$::h8adac51e1624b453(v83);
    goto LABEL_40;
  }
  v34 = v84[4];
  v35 = codexmate_lib::core::skills::resolve_skill_target::h6670d89251879e73(
          &v95,
          v108,
          (__int64)v110,
          *(__int64 *)&v84[4],
          *((__int64 *)&v84[4] + 1));
  v36 = (__int64)v95;
  v37 = *(_QWORD *)v96;
  v38 = *(_QWORD *)&v96[8];
  v39 = *(_QWORD *)&v96[16];
  if ( v95 != (_BYTE **)11 )
  {
    v44 = __dst;
    *((_QWORD *)__dst + 12) = *(_QWORD *)&v96[80];
    v44[11] = *(_QWORD *)&v96[72];
    v44[10] = *(_QWORD *)&v96[64];
    v44[9] = *(_QWORD *)&v96[56];
    v44[8] = *(_QWORD *)&v96[48];
    v44[7] = *(_QWORD *)&v96[40];
    v45 = *(_QWORD *)&v96[24];
    v44[6] = *(_QWORD *)&v96[32];
    v44[5] = v45;
    v44[2] = v37;
    v44[3] = v38;
    v44[4] = v39;
    v44[1] = v36;
    *v44 = 2;
    goto LABEL_37;
  }
  v100 = *(_QWORD *)v96;
  LOBYTE(v36) = 1;
  LODWORD(v109) = v36;
  v107 = *(void **)&v96[8];
  v105 = *(_QWORD *)&v96[16];
  v40 = (int *)std::path::Path::parent::h4c3ac26770731fbb(*(_QWORD *)&v96[8], *(_QWORD *)&v96[16]);
  if ( !v40 )
  {
    v41 = v110;
    v40 = v108;
  }
  LOWORD(v95) = 511;
  BYTE2(v95) = 1;
  v42 = std::fs::DirBuilder::_create::h099c6e2853c95452(&v95, v40, v41);
  if ( v42 )
  {
    v43 = __dst;
    *((_QWORD *)__dst + 1) = 2;
    v43[2] = v42;
    *v43 = 2;
    goto LABEL_35;
  }
  v46 = (int *)std::path::Path::parent::h4c3ac26770731fbb(v107, v105);
  v48 = v47;
  if ( !v46 )
  {
    v46 = v108;
    v48 = v110;
  }
  codexmate_lib::core::skills::stage_skill_directory::hef417158818363c2(&v95, v101, v102, v46, v48);
  v49 = (__int64)v95;
  v82[0] = *(_QWORD *)v96;
  v82[1] = *(_QWORD *)&v96[8];
  v82[2] = *(_QWORD *)&v96[16];
  v82[3] = *(_QWORD *)&v96[24];
  if ( v95 != (_BYTE **)11 )
  {
    v61 = __dst;
    *((_QWORD *)__dst + 12) = *(_QWORD *)&v96[80];
    v61[11] = *(_QWORD *)&v96[72];
    v61[10] = *(_QWORD *)&v96[64];
    v61[9] = *(_QWORD *)&v96[56];
    v61[8] = *(_QWORD *)&v96[48];
    v62 = *(_QWORD *)&v96[32];
    v61[7] = *(_QWORD *)&v96[40];
    v61[6] = v62;
    v61[5] = v82[3];
    v61[4] = v82[2];
    v63 = v82[0];
    v61[3] = v82[1];
    v61[2] = v63;
    v61[1] = v49;
    *v61 = 2;
LABEL_35:
    if ( v100 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v107, v100, 1);
    goto LABEL_37;
  }
  v90 = *((_QWORD *)&v34 + 1);
  v85[0] = v82[0];
  v85[1] = v82[1];
  v50 = v82[2];
  v85[2] = v82[2];
  v85[3] = v82[3];
  v111 = v82[1];
  std::path::Path::_join::hb1a495d4f06b13b8(v82, v82[1], v82[2], "SKILL.mdResponseProjects", 8);
  *(_QWORD *)&v91 = v82[2];
  v51 = v50;
  v52 = v82[1];
  v53 = (int *)std::path::Path::parent::h4c3ac26770731fbb(v111, v51);
  v55 = v54;
  if ( !v53 )
  {
    v53 = v108;
    v55 = v110;
  }
  v56 = codexmate_lib::core::skills::load_skill_summary::hd03db6724bb9793c(
          (__int64 *)&v95,
          v52,
          v91,
          (unsigned __int64)v53,
          v55,
          v35);
  v111 = v52;
  if ( (_DWORD)v95 == 2 )
  {
    v57 = v82[0];
    v58 = v111;
    if ( v82[0] )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v111, v82[0], 1);
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v58, v57);
    v59 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(16, 1);
    if ( !v59 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 16);
    qmemcpy(v59, "Backup corrupted", 16);
    v60 = __dst;
    *((_QWORD *)__dst + 1) = 9;
    v60[2] = 16;
    v60[3] = v59;
    v60[4] = 16;
    *v60 = 2;
    goto LABEL_33;
  }
  core::ptr::drop_in_place$LT$codexmate_lib..core..models..InstalledSkillSummary$GT$::hc424fe61eb1088bb(&v95);
  if ( v82[0] )
    v56 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v111, v82[0], 1);
  v77[0] = 0x8000000000000000LL;
  v111 = 0x8000000000000000LL;
  std::sys::fs::metadata::h32fa16d3052ea535(&v95);
  v64 = (__int64)v95;
  v111 = 0x8000000000000000LL;
  core::ptr::drop_in_place$LT$core..result..Result$LT$std..fs..Metadata$C$std..io..error..Error$GT$$GT$::hf3e27c0e166e5900(
    v95,
    *(_QWORD *)v96);
  v111 = 0x8000000000000000LL;
  if ( !v64 )
  {
    v111 = 0x8000000000000000LL;
    codexmate_lib::core::skills::backup_skill_directory::hff2ddc2ce06b6d87(
      (unsigned int)&v95,
      (_DWORD)v107,
      v105,
      (_DWORD)v108,
      (_DWORD)v110,
      v11,
      v12,
      (__int64)&unk_1019BEBE0,
      16);
    qmemcpy(v75, v96, sizeof(v75));
    if ( v95 == (_BYTE **)0x8000000000000000LL )
    {
      v65 = __dst;
      qmemcpy((char *)__dst + 8, v75, 0x60u);
      *v65 = 2;
LABEL_33:
      core::ptr::drop_in_place$LT$codexmate_lib..core..skills..StagedDirectory$GT$::h5368c3e17f39c095(v85);
      goto LABEL_35;
    }
    v77[18] = *(_QWORD *)&v96[136];
    v77[17] = *(_QWORD *)&v96[128];
    v77[16] = *(_QWORD *)&v96[120];
    v77[15] = *(_QWORD *)&v96[112];
    v77[14] = *(_QWORD *)&v96[104];
    v77[13] = *(_QWORD *)&v96[96];
    v111 = (unsigned __int64)v95;
    v77[0] = v95;
    qmemcpy(&v77[1], v75, 0x60u);
  }
  codexmate_lib::core::skills::publish_staged_skill::h22d91b177a4a61b6(
    &v95,
    (__int64)v85,
    v107,
    v105,
    (unsigned __int64)v108,
    v110,
    v56);
  qmemcpy(v76, v96, sizeof(v76));
  if ( v95 == (_BYTE **)2 )
  {
    v66 = __dst;
    qmemcpy((char *)__dst + 8, v76, 0x60u);
    *v66 = 2;
    if ( v111 != 0x8000000000000000LL )
      core::ptr::drop_in_place$LT$codexmate_lib..core..models..SkillBackupSummary$GT$::hfedf0b3bc18c9650(v77);
    goto LABEL_33;
  }
  v108 = (int *)v34;
  qmemcpy(&v82[13], &v96[96], 0x58u);
  qmemcpy(&v82[1], v76, 0x60u);
  v82[0] = v95;
  v91 = v84[0];
  v67 = *(_QWORD *)&v84[1];
  v78 = *(_OWORD *)((char *)&v84[1] + 8);
  v68 = *((_QWORD *)&v84[2] + 1);
  v105 = *((_QWORD *)&v84[5] + 1);
  v110 = *(void **)&v84[5];
  v109 = *(_QWORD *)&v84[6];
  v94 = *((_QWORD *)&v84[3] + 1);
  v79 = v84[3];
  v76[0] = v101;
  v76[1] = v102;
  _$LT$T$u20$as$u20$alloc..string..SpecToString$GT$::spec_to_string::h24349f7637b48336(&v95, v76);
  v69 = *((_QWORD *)&v84[6] + 1);
  v70 = (char *)__dst;
  *((_QWORD *)__dst + 38) = *(_QWORD *)&v96[8];
  v71 = (__int64)v95;
  *((_QWORD *)v70 + 37) = *(_QWORD *)v96;
  *((_QWORD *)v70 + 36) = v71;
  memcpy(v70, v82, 0xC0u);
  memcpy(v70 + 344, v77, 0x98u);
  *((_QWORD *)v70 + 24) = v103;
  *((_QWORD *)v70 + 25) = v98;
  *((_OWORD *)v70 + 13) = v91;
  *((_QWORD *)v70 + 28) = v67;
  *(_OWORD *)(v70 + 232) = v78;
  *((_QWORD *)v70 + 31) = v68;
  *((_OWORD *)v70 + 16) = v79;
  *((_QWORD *)v70 + 34) = v108;
  *((_QWORD *)v70 + 35) = v90;
  *((_QWORD *)v70 + 39) = v110;
  *((_QWORD *)v70 + 40) = v105;
  *((_QWORD *)v70 + 41) = v109;
  *((_QWORD *)v70 + 42) = v69;
  LODWORD(v109) = 0;
  v72 = v106;
  v73 = v104;
  core::ptr::drop_in_place$LT$codexmate_lib..core..skills..StagedDirectory$GT$::h5368c3e17f39c095(v85);
  if ( v100 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v107, v100, 1);
  if ( v86[0] )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v101, v86[0], 1);
  if ( v20 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v97, v20, 1);
  v74 = __dst;
  if ( v99 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v112, v99, 1);
  if ( v87 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v73, v87, 1);
  core::ptr::drop_in_place$LT$std..sync..poison..mutex..MutexGuard$LT$alloc..vec..Vec$LT$$LP$tray_icon..tray_icon_id..TrayIconId$C$u32$RP$$GT$$GT$$GT$::h8dcd2bbbe48d2505(
    v72,
    v114);
  return v74;
}

