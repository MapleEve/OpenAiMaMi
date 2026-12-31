// codexmate_lib::core::skills::import_skill::h5200138b4cd66dea
// ea=0x100667cb0 end=0x100668d60 size=4272
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T05:26:03Z
_QWORD *__fastcall codexmate_lib::core::skills::import_skill::h5200138b4cd66dea(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void **a4,
        void **a5,
        void *a6,
        void *a7)
{
  _QWORD *v8; // r15
  void **v9; // r12
  unsigned __int8 v10; // r14
  void **v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rbx
  __int64 v16; // r13
  __int64 v17; // rax
  void *v18; // r15
  void **v19; // rbx
  __int64 v20; // rdx
  char *v21; // rax
  __int64 v22; // rsi
  __int64 v23; // rcx
  void *v24; // rsi
  __int64 v25; // rbx
  void **v26; // rbx
  void **v27; // rdi
  void *v28; // rsi
  void *v29; // rdi
  _QWORD *v30; // rax
  __int64 v31; // rdx
  __int64 v33; // rax
  void *v34; // rdx
  void *v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rcx
  void **v40; // rbx
  __int64 v41; // rbx
  __int64 v42; // r8
  __int64 v43; // r9
  void *v44; // r13
  void *v45; // r14
  void **v46; // r15
  void *v47; // rbx
  void **v48; // r14
  void **v49; // rbx
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // r8
  void **v53; // rax
  __int64 v54; // rbx
  __int64 v55; // r13
  __int64 v56; // r14
  __int64 v57; // rdi
  void ***v58; // rbx
  __int64 v59; // rax
  __int64 v60; // rdx
  __int64 v61; // r8
  void ***v62; // rdi
  __int64 v63; // rsi
  void *v64; // rax
  __int64 v65; // rcx
  void **v66; // r14
  void **v67; // rbx
  unsigned __int8 v68; // r14
  _BYTE v69[96]; // [rsp+18h] [rbp-438h] BYREF
  _QWORD v70[12]; // [rsp+78h] [rbp-3D8h] BYREF
  _BYTE v71[88]; // [rsp+D8h] [rbp-378h] BYREF
  void *__s1[12]; // [rsp+130h] [rbp-320h] BYREF
  __int64 v73; // [rsp+190h] [rbp-2C0h] BYREF
  void **v74; // [rsp+198h] [rbp-2B8h]
  __int64 v75; // [rsp+1A0h] [rbp-2B0h]
  __int64 v76; // [rsp+1A8h] [rbp-2A8h] BYREF
  void **v77; // [rsp+1B0h] [rbp-2A0h]
  __int64 v78; // [rsp+1B8h] [rbp-298h]
  __int64 v79; // [rsp+1C0h] [rbp-290h]
  void *__s2[12]; // [rsp+1C8h] [rbp-288h] BYREF
  _QWORD v81[3]; // [rsp+228h] [rbp-228h] BYREF
  void **v82; // [rsp+240h] [rbp-210h]
  _BYTE v83[152]; // [rsp+248h] [rbp-208h] BYREF
  void **v84; // [rsp+2E0h] [rbp-170h] BYREF
  __int128 v85; // [rsp+2E8h] [rbp-168h]
  void **v86; // [rsp+2F8h] [rbp-158h] BYREF
  _OWORD v87[6]; // [rsp+300h] [rbp-150h] BYREF
  _QWORD v88[11]; // [rsp+360h] [rbp-F0h] BYREF
  void **v89; // [rsp+3B8h] [rbp-98h] BYREF
  __int128 v90; // [rsp+3C0h] [rbp-90h]
  __int64 v91; // [rsp+3D0h] [rbp-80h]
  void **v92; // [rsp+3D8h] [rbp-78h]
  __int64 v93; // [rsp+3E0h] [rbp-70h]
  void **v94; // [rsp+3E8h] [rbp-68h]
  __int64 v95; // [rsp+3F0h] [rbp-60h]
  __int64 v96; // [rsp+3F8h] [rbp-58h]
  __int64 v97; // [rsp+400h] [rbp-50h]
  __int64 v98; // [rsp+408h] [rbp-48h]
  void **v99; // [rsp+410h] [rbp-40h]
  void *v100; // [rsp+418h] [rbp-38h]
  unsigned __int8 v101; // [rsp+427h] [rbp-29h]

  v100 = a6;
  v94 = a5;
  v99 = a4;
  v8 = (_QWORD *)a1;
  codexmate_lib::core::skills::lock_skill_mutations::h58db2d5b0f2d55e0(&v86);
  v9 = v86;
  v10 = BYTE8(v87[0]);
  if ( v86 != (void **)11 )
  {
    v15 = *(_QWORD *)&v87[0];
    memcpy((void *)(a1 + 25), (char *)v87 + 9, 0x4Fu);
    *(_QWORD *)(a1 + 8) = v9;
    *(_QWORD *)(a1 + 16) = v15;
    *(_BYTE *)(a1 + 24) = v10;
    *(_QWORD *)a1 = 2;
    return v8;
  }
  LOWORD(v86) = 511;
  BYTE2(v86) = 1;
  v12 = (void **)&v86;
  v96 = a2;
  v95 = a3;
  v98 = *(_QWORD *)&v87[0];
  v13 = std::fs::DirBuilder::_create::h099c6e2853c95452(&v86, a2, a3);
  if ( v13 )
  {
    v8[1] = 2;
    v8[2] = v13;
    *v8 = 2;
    v14 = v98;
    if ( (v10 & 1) != 0 )
    {
LABEL_32:
      std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*(_QWORD *)v14);
      return v8;
    }
LABEL_31:
    if ( (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
      && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v12) )
    {
      *(_BYTE *)(v14 + 8) = 1;
    }
    goto LABEL_32;
  }
  std::path::Path::_join::hb1a495d4f06b13b8(&v76, v99, v94, "skill-backupsreplace", 13);
  LOWORD(v86) = 511;
  BYTE2(v86) = 1;
  v16 = v78;
  v12 = (void **)&v86;
  v94 = v77;
  v17 = std::fs::DirBuilder::_create::h099c6e2853c95452(&v86, v77, v78);
  if ( v17 )
  {
    v8[1] = 2;
    v8[2] = v17;
LABEL_27:
    *(_QWORD *)a1 = 2;
    goto LABEL_28;
  }
  v18 = a7;
  std::sys::fs::metadata::h32fa16d3052ea535(&v86);
  v19 = v86;
  core::ptr::drop_in_place$LT$core..result..Result$LT$std..fs..Metadata$C$std..io..error..Error$GT$$GT$::hf3e27c0e166e5900(
    v86,
    *(_QWORD *)&v87[0]);
  if ( v19 )
  {
    __s2[0] = v100;
    __s2[1] = a7;
    v86 = __s2;
    *(_QWORD *)&v87[0] = _$LT$std..path..Display$u20$as$u20$core..fmt..Display$GT$::fmt::h93090e66e872583f;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(&v83[8], &unk_101C4A3CF, &v86);
    v20 = *(_QWORD *)&v83[8];
    v21 = *(char **)&v83[16];
    v22 = 8;
    v23 = *(_QWORD *)&v83[24];
LABEL_26:
    *(_QWORD *)(a1 + 96) = *(_QWORD *)&v83[88];
    *(_QWORD *)(a1 + 88) = *(_QWORD *)&v83[80];
    *(_QWORD *)(a1 + 80) = *(_QWORD *)&v83[72];
    *(_QWORD *)(a1 + 72) = *(_QWORD *)&v83[64];
    *(_QWORD *)(a1 + 64) = *(_QWORD *)&v83[56];
    *(_QWORD *)(a1 + 56) = *(_QWORD *)&v83[48];
    v12 = *(void ***)&v83[32];
    *(_QWORD *)(a1 + 48) = *(_QWORD *)&v83[40];
    *(_QWORD *)(a1 + 40) = v12;
    *(_QWORD *)(a1 + 16) = v20;
    *(_QWORD *)(a1 + 24) = v21;
    *(_QWORD *)(a1 + 32) = v23;
    *(_QWORD *)(a1 + 8) = v22;
    goto LABEL_27;
  }
  v24 = v100;
  v21 = (char *)std::sys::fs::symlink_metadata::hd69903fe66faddbd(&v86, v100, a7);
  v20 = *(_QWORD *)&v87[0];
  if ( (_BYTE)v86 )
  {
    v22 = 2;
    goto LABEL_26;
  }
  if ( (WORD2(v87[0]) & 0xF000) == 0x4000 )
  {
    std::path::Path::_join::hb1a495d4f06b13b8(__s2, v100, a7, "SKILL.mdResponseProjects", 8);
    v99 = (void **)__s2[1];
    std::sys::fs::metadata::h32fa16d3052ea535(&v86);
    v26 = v86;
    v27 = v86;
    core::ptr::drop_in_place$LT$core..result..Result$LT$std..fs..Metadata$C$std..io..error..Error$GT$$GT$::hf3e27c0e166e5900(
      v86,
      *(_QWORD *)&v87[0]);
    if ( v26 )
    {
      v28 = __s2[0];
      if ( __s2[0] )
      {
        v27 = v99;
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v99, __s2[0], 1);
      }
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v27, v28);
      v25 = 31;
      v21 = (char *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(31, 1);
      if ( v21 )
      {
        qmemcpy(v21, "Directory must contain SKILL.md", 31);
        v23 = 31;
        goto LABEL_25;
      }
LABEL_113:
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, v25);
    }
    if ( __s2[0] )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v99, __s2[0], 1);
  }
  else
  {
    if ( (WORD2(v87[0]) & 0xF000) == 0xA000 )
    {
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(&v86, v24);
      v25 = 40;
      v21 = (char *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(40, 1);
      if ( v21 )
      {
        qmemcpy(v21, "Skill source must not be a symbolic link", 40);
        v23 = 40;
LABEL_25:
        *(_QWORD *)v83 = 9;
        *(_QWORD *)&v83[8] = v23;
        v22 = 9;
        v20 = v23;
        goto LABEL_26;
      }
      goto LABEL_113;
    }
    v29 = v100;
    v30 = (_QWORD *)std::path::Path::file_name::hf6c2daad91e50ebf(v100, a7);
    if ( v30 == nullptr || v31 != 8 || *v30 != 0x646D2E4C4C494B53LL )
    {
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v29, a7);
      v25 = 52;
      v21 = (char *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(52, 1);
      if ( v21 )
      {
        qmemcpy(v21, "Must be a directory with SKILL.md or a SKILL.md file", 52);
        v23 = 52;
        goto LABEL_25;
      }
      goto LABEL_113;
    }
    v33 = std::path::Path::parent::h4c3ac26770731fbb(v100, a7);
    if ( v33 )
      v18 = v34;
    v35 = v100;
    if ( v33 )
      v35 = (void *)v33;
    v100 = v35;
  }
  std::path::Path::to_path_buf::h73855ce4b54f7174(&v83[8], v100, v18);
  v79 = v16;
  v93 = *(_QWORD *)&v83[8];
  v100 = *(void **)&v83[16];
  v91 = *(_QWORD *)&v83[24];
  v101 = v10;
  v36 = std::path::Path::file_name::hf6c2daad91e50ebf(*(_QWORD *)&v83[16], *(_QWORD *)&v83[24]);
  v38 = v37;
  if ( !v36 )
    v38 = 0;
  v39 = 1;
  if ( v36 )
    v39 = v36;
  std::path::Path::_join::hb1a495d4f06b13b8(v81, v96, v95, v39, v38);
  std::sys::fs::canonicalize::h06efd38dcb2724a4(&v86, v100, v91);
  if ( __OFSUB__(0, v86) )
  {
    codexmate_lib::core::skills::import_skill::_$u7b$$u7b$closure$u7d$$u7d$::h152ebf85539fea11(
      &v84,
      v100,
      v91,
      *(_QWORD *)&v87[0]);
  }
  else
  {
    v85 = v87[0];
    v84 = v86;
  }
  v99 = (void **)v81[1];
  v97 = v81[2];
  std::sys::fs::metadata::h32fa16d3052ea535(&v86);
  v40 = v86;
  core::ptr::drop_in_place$LT$core..result..Result$LT$std..fs..Metadata$C$std..io..error..Error$GT$$GT$::hf3e27c0e166e5900(
    v86,
    *(_QWORD *)&v87[0]);
  if ( v40 )
  {
    _$LT$alloc..vec..Vec$LT$T$C$A$GT$$u20$as$u20$core..clone..Clone$GT$::clone::h72b5c0ebede46845(&v86, v81);
LABEL_52:
    v90 = v87[0];
    v89 = v86;
    goto LABEL_53;
  }
  std::sys::fs::canonicalize::h06efd38dcb2724a4(&v86, v99, v97);
  if ( v86 != (void **)0x8000000000000000LL )
    goto LABEL_52;
  codexmate_lib::core::skills::import_skill::_$u7b$$u7b$closure$u7d$$u7d$::h152ebf85539fea11(
    &v89,
    v99,
    v97,
    *(_QWORD *)&v87[0]);
LABEL_53:
  v41 = *((_QWORD *)&v90 + 1);
  v92 = (void **)v90;
  v82 = (void **)v85;
  std::path::Path::components::he8b0f71a48373be5(__s1, v85, *((_QWORD *)&v85 + 1));
  std::path::Path::components::he8b0f71a48373be5(__s2, v92, v41);
  v44 = __s1[0];
  v45 = __s1[1];
  v46 = (void **)__s2[0];
  v47 = __s2[1];
  if ( __s1[1] == __s2[1]
    && LOBYTE(__s1[7]) == LOBYTE(__s2[7])
    && BYTE1(__s1[7]) == 2
    && BYTE1(__s2[7]) == 2
    && !memcmp(__s1[0], __s2[0], (size_t)__s1[1]) )
  {
    goto LABEL_63;
  }
  if ( LOBYTE(__s1[2]) != 6 )
  {
    *(void **)&v71[31] = __s1[6];
    *(void **)&v71[24] = *(void **)((char *)&__s1[5] + 1);
    *(void **)&v71[16] = *(void **)((char *)&__s1[4] + 1);
    *(_OWORD *)v71 = *(_OWORD *)((char *)&__s1[2] + 1);
  }
  *(_QWORD *)v83 = v44;
  *(_QWORD *)&v83[8] = v45;
  v83[16] = __s1[2];
  *(_OWORD *)&v83[17] = *(_OWORD *)v71;
  *(_OWORD *)&v83[33] = *(_OWORD *)&v71[16];
  *(_QWORD *)&v83[48] = *(_QWORD *)&v71[31];
  *(_WORD *)&v83[56] = __s1[7];
  v83[58] = BYTE2(__s1[7]);
  if ( LOBYTE(__s2[2]) != 6 )
  {
    *(void **)((char *)&v70[3] + 7) = __s2[6];
    v70[3] = *(void **)((char *)&__s2[5] + 1);
    v70[2] = *(void **)((char *)&__s2[4] + 1);
    v70[1] = *(void **)((char *)&__s2[3] + 1);
    v70[0] = *(void **)((char *)&__s2[2] + 1);
  }
  v86 = v46;
  *(_QWORD *)&v87[0] = v47;
  BYTE8(v87[0]) = __s2[2];
  *(_QWORD *)((char *)v87 + 9) = v70[0];
  *(_QWORD *)((char *)&v87[1] + 1) = v70[1];
  *(_QWORD *)((char *)&v87[1] + 9) = v70[2];
  *(_QWORD *)((char *)&v87[2] + 1) = v70[3];
  *((_QWORD *)&v87[2] + 1) = *(_QWORD *)((char *)&v70[3] + 7);
  LOWORD(v87[3]) = __s2[7];
  BYTE2(v87[3]) = BYTE2(__s2[7]);
  v10 = v101;
  if ( (unsigned __int8)core::iter::traits::iterator::Iterator::eq_by::h93924f6cd4166f39(
                          v83,
                          &v86,
                          LOWORD(__s2[7]),
                          BYTE2(__s2[7]),
                          v42,
                          v43) )
  {
LABEL_63:
    std::path::Path::_join::hb1a495d4f06b13b8(&v73, v99, v97, "SKILL.mdResponseProjects", 8);
    v48 = v74;
    codexmate_lib::core::skills::load_skill_summary::hd03db6724bb9793c(&v86, v74, v75, v96, v95);
    v49 = v86;
    if ( v86 == (void **)2 )
    {
      codexmate_lib::core::skills::import_skill::_$u7b$$u7b$closure$u7d$$u7d$::hdce2ba2d5646f0b9(v83);
      qmemcpy(__s2, v83, sizeof(__s2));
      qmemcpy(__s1, __s2, sizeof(__s1));
      qmemcpy((void *)(a1 + 8), __s1, 0x60u);
      v12 = (void **)(a1 + 104);
      *(_QWORD *)a1 = 2;
      if ( v73 )
      {
        v12 = v48;
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v48, v73, 1);
      }
      v10 = v101;
    }
    else
    {
      qmemcpy(__s2, v87, sizeof(__s2));
      qmemcpy(v71, v88, sizeof(v71));
      qmemcpy(__s1, __s2, sizeof(__s1));
      qmemcpy(v70, __s1, sizeof(v70));
      if ( v73 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v48, v73, 1);
      *(_QWORD *)a1 = v49;
      qmemcpy((void *)(a1 + 8), v70, 0x60u);
      qmemcpy((void *)(a1 + 104), v71, 0x58u);
      v12 = (void **)(a1 + 192);
      *(_QWORD *)(a1 + 192) = 0x8000000000000000LL;
      *(_BYTE *)(a1 + 344) = 0;
      v10 = v101;
    }
    goto LABEL_94;
  }
  v50 = std::path::Path::parent::h4c3ac26770731fbb(v99, v97);
  v52 = v51;
  if ( !v50 )
  {
    v50 = v96;
    v52 = v95;
  }
  v12 = (void **)&v86;
  codexmate_lib::core::skills::stage_skill_directory::hef417158818363c2(&v86, v100, v91, v50, v52);
  v53 = v86;
  *(_OWORD *)v83 = v87[0];
  *(_OWORD *)&v83[16] = v87[1];
  if ( v86 != (void **)11 )
  {
    *(_QWORD *)(a1 + 96) = *(_QWORD *)&v87[5];
    *(_OWORD *)(a1 + 80) = v87[4];
    *(_OWORD *)(a1 + 64) = v87[3];
    *(_OWORD *)(a1 + 48) = v87[2];
    *(_OWORD *)(a1 + 32) = *(_OWORD *)&v83[16];
    v65 = *(_QWORD *)v83;
    *(_QWORD *)(a1 + 24) = *(_QWORD *)&v83[8];
    *(_QWORD *)(a1 + 16) = v65;
    *(_QWORD *)(a1 + 8) = v53;
    *(_QWORD *)a1 = 2;
LABEL_94:
    if ( v89 )
    {
      v12 = v92;
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v92, v89, 1);
    }
    if ( v84 )
    {
      v12 = v82;
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v82, v84, 1);
    }
    if ( v81[0] )
    {
      v12 = v99;
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v99, v81[0], 1);
    }
    if ( v93 )
    {
      v12 = (void **)v100;
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v100, v93, 1);
    }
LABEL_28:
    if ( v76 )
    {
      v12 = v94;
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v94, v76, 1);
    }
    v8 = (_QWORD *)a1;
    v14 = v98;
    if ( (v10 & 1) != 0 )
      goto LABEL_32;
    goto LABEL_31;
  }
  v54 = *(_QWORD *)&v83[8];
  __s1[0] = *(void **)v83;
  __s1[1] = *(void **)&v83[8];
  v55 = *(_QWORD *)&v83[16];
  *(_OWORD *)&__s1[2] = *(_OWORD *)&v83[16];
  std::path::Path::_join::hb1a495d4f06b13b8(v83, *(_QWORD *)&v83[8], *(_QWORD *)&v83[16], "SKILL.mdResponseProjects", 8);
  v56 = *(_QWORD *)&v83[16];
  v57 = v54;
  v58 = *(void ****)&v83[8];
  v59 = std::path::Path::parent::h4c3ac26770731fbb(v57, v55);
  v61 = v60;
  if ( !v59 )
  {
    v59 = v96;
    v61 = v95;
  }
  v62 = &v86;
  codexmate_lib::core::skills::load_skill_summary::hd03db6724bb9793c(&v86, v58, v56, v59, v61);
  if ( (_DWORD)v86 == 2 )
  {
    v63 = *(_QWORD *)v83;
    v10 = v101;
    if ( *(_QWORD *)v83 )
    {
      v62 = v58;
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v58, *(_QWORD *)v83, 1);
    }
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v62, v63);
    v64 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(26, 1);
    if ( !v64 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 26);
    qmemcpy(v64, "Invalid skill after import", 26);
    *(_QWORD *)(a1 + 8) = 9;
    *(_QWORD *)(a1 + 16) = 26;
    *(_QWORD *)(a1 + 24) = v64;
    *(_QWORD *)(a1 + 32) = 26;
    *(_QWORD *)a1 = 2;
    goto LABEL_93;
  }
  core::ptr::drop_in_place$LT$codexmate_lib..core..models..InstalledSkillSummary$GT$::hc424fe61eb1088bb(&v86);
  if ( *(_QWORD *)v83 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v58, *(_QWORD *)v83, 1);
  *(_QWORD *)v83 = 0x8000000000000000LL;
  std::sys::fs::metadata::h32fa16d3052ea535(&v86);
  v66 = v86;
  core::ptr::drop_in_place$LT$core..result..Result$LT$std..fs..Metadata$C$std..io..error..Error$GT$$GT$::hf3e27c0e166e5900(
    v86,
    *(_QWORD *)&v87[0]);
  if ( !v66 )
  {
    codexmate_lib::core::skills::backup_skill_directory::hff2ddc2ce06b6d87(
      (unsigned int)&v86,
      (_DWORD)v99,
      v97,
      v96,
      v95,
      (_DWORD)v94,
      v79,
      (__int64)"replace",
      7);
    qmemcpy(v69, v87, sizeof(v69));
    if ( v86 == (void **)0x8000000000000000LL )
    {
      qmemcpy((void *)(a1 + 8), v69, 0x60u);
      *(_QWORD *)a1 = 2;
LABEL_92:
      v10 = v101;
LABEL_93:
      v12 = __s1;
      core::ptr::drop_in_place$LT$codexmate_lib..core..skills..StagedDirectory$GT$::h5368c3e17f39c095(__s1);
      goto LABEL_94;
    }
    *(_QWORD *)&v83[144] = v88[5];
    *(_QWORD *)&v83[136] = v88[4];
    *(_QWORD *)&v83[128] = v88[3];
    *(_QWORD *)&v83[120] = v88[2];
    *(_QWORD *)&v83[112] = v88[1];
    *(_QWORD *)&v83[104] = v88[0];
    *(_QWORD *)v83 = v86;
    qmemcpy(&v83[8], v69, 0x60u);
  }
  codexmate_lib::core::skills::publish_staged_skill::h22d91b177a4a61b6(&v86, __s1, v99, v97, v96, v95);
  v67 = v86;
  qmemcpy(__s2, v87, sizeof(__s2));
  if ( v86 == (void **)2 )
  {
    qmemcpy((void *)(a1 + 8), __s2, 0x60u);
    *(_QWORD *)a1 = 2;
    if ( !(_BYTE)v66 )
      core::ptr::drop_in_place$LT$codexmate_lib..core..models..SkillBackupSummary$GT$::hfedf0b3bc18c9650(v83);
    goto LABEL_92;
  }
  qmemcpy((void *)(a1 + 104), v88, 0x58u);
  qmemcpy((void *)(a1 + 8), __s2, 0x60u);
  memcpy((void *)(a1 + 192), v83, 0x98u);
  *(_QWORD *)a1 = v67;
  *(_BYTE *)(a1 + 344) = (unsigned __int8)v66 ^ 1;
  v68 = v101;
  core::ptr::drop_in_place$LT$codexmate_lib..core..skills..StagedDirectory$GT$::h5368c3e17f39c095(__s1);
  if ( v89 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v92, v89, 1);
  if ( v84 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v82, v84, 1);
  if ( v81[0] )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v99, v81[0], 1);
  if ( v93 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v100, v93, 1);
  if ( v76 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v94, v76, 1);
  core::ptr::drop_in_place$LT$std..sync..poison..mutex..MutexGuard$LT$alloc..vec..Vec$LT$$LP$tray_icon..tray_icon_id..TrayIconId$C$u32$RP$$GT$$GT$$GT$::h8dcd2bbbe48d2505(
    v98,
    v68);
  return (_QWORD *)a1;
}

