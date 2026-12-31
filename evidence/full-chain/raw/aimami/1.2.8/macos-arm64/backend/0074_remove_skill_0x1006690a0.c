// codexmate_lib::core::skills::remove_skill::h26cdcd17c407541c
// ea=0x1006690a0 end=0x10066992c size=2188
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T05:26:03Z
__int64 __fastcall codexmate_lib::core::skills::remove_skill::h26cdcd17c407541c(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        size_t a4,
        void *a5,
        const void *a6,
        size_t __n)
{
  void *v12; // rax
  __int64 v13; // rbx
  __int64 v14; // r13
  char v15; // r15
  __int64 *v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // r15
  signed __int64 v20; // rcx
  __int64 v21; // r15
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rbx
  void *v27; // rsi
  __int64 v28; // rax
  __int64 v29; // rdi
  size_t v30; // r15
  __int64 v31; // r15
  __int64 v32; // rax
  __int64 v33; // rax
  int v34; // ebx
  __int64 v35; // rbx
  __int64 v36; // r15
  __int64 v37; // rcx
  __int64 v38; // rcx
  _QWORD v39[12]; // [rsp+18h] [rbp-238h] BYREF
  _QWORD v40[19]; // [rsp+78h] [rbp-1D8h] BYREF
  _QWORD v41[2]; // [rsp+110h] [rbp-140h] BYREF
  __int64 v42; // [rsp+120h] [rbp-130h] BYREF
  __int64 v43; // [rsp+128h] [rbp-128h]
  __int64 v44; // [rsp+130h] [rbp-120h]
  _QWORD v45[3]; // [rsp+138h] [rbp-118h] BYREF
  __int64 v46; // [rsp+150h] [rbp-100h] BYREF
  _QWORD v47[18]; // [rsp+158h] [rbp-F8h] BYREF
  __int64 v48; // [rsp+1E8h] [rbp-68h]
  __int64 v49; // [rsp+1F0h] [rbp-60h]
  __int64 v50; // [rsp+1F8h] [rbp-58h]
  __int64 *v51; // [rsp+200h] [rbp-50h]
  __int64 v52; // [rsp+208h] [rbp-48h]
  void *v53; // [rsp+210h] [rbp-40h]
  size_t v54; // [rsp+218h] [rbp-38h]
  unsigned __int8 v55; // [rsp+227h] [rbp-29h]

  v54 = a4;
  v41[0] = a6;
  v41[1] = __n;
  if ( (unsigned __int8)std::path::Path::is_absolute::hc49e17bd8982fd90(a6, __n) )
  {
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(a6, __n);
    v12 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(29, 1);
    if ( !v12 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 29);
    qmemcpy(v12, "External Skills are read-only", 29);
    *(_QWORD *)(a1 + 8) = 9;
    *(_QWORD *)(a1 + 16) = 29;
    *(_QWORD *)(a1 + 24) = v12;
    *(_QWORD *)(a1 + 32) = 29;
    goto LABEL_15;
  }
  v53 = a5;
  v50 = a2;
  v49 = a3;
  codexmate_lib::core::skills::lock_skill_mutations::h58db2d5b0f2d55e0(&v46);
  v13 = v46;
  v14 = v47[0];
  v15 = v47[1];
  if ( v46 != 11 )
  {
    memcpy((void *)(a1 + 25), (char *)&v47[1] + 1, 0x4Fu);
    *(_QWORD *)(a1 + 8) = v13;
    *(_QWORD *)(a1 + 16) = v14;
    *(_BYTE *)(a1 + 24) = v15;
LABEL_15:
    *(_QWORD *)a1 = 0x8000000000000000LL;
    return a1;
  }
  v55 = v47[1];
  v16 = &v46;
  codexmate_lib::core::skills::load_installed_skills::h0ac5a252037bc006(&v46, v50, v49);
  v17 = v46;
  v40[0] = v47[0];
  v40[1] = v47[1];
  v40[2] = v47[2];
  if ( v46 != 11 )
  {
    *(_QWORD *)(a1 + 96) = v47[10];
    *(_QWORD *)(a1 + 88) = v47[9];
    *(_QWORD *)(a1 + 80) = v47[8];
    *(_QWORD *)(a1 + 72) = v47[7];
    *(_QWORD *)(a1 + 64) = v47[6];
    *(_QWORD *)(a1 + 56) = v47[5];
    v22 = v47[3];
    *(_QWORD *)(a1 + 48) = v47[4];
    *(_QWORD *)(a1 + 40) = v22;
    *(_QWORD *)(a1 + 32) = v40[2];
    v23 = v40[0];
    *(_QWORD *)(a1 + 24) = v40[1];
    *(_QWORD *)(a1 + 16) = v23;
    *(_QWORD *)(a1 + 8) = v17;
    *(_QWORD *)a1 = 0x8000000000000000LL;
LABEL_23:
    if ( (v55 & 1) == 0
      && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
      && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v16) )
    {
      *(_BYTE *)(v14 + 8) = 1;
    }
    std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*(_QWORD *)v14);
    return a1;
  }
  v52 = v14;
  v45[0] = v40[0];
  v51 = (__int64 *)v40[1];
  v45[1] = v40[1];
  v18 = v40[2];
  v45[2] = v40[2];
  if ( !v40[2] )
  {
LABEL_17:
    v40[0] = v41;
    v40[1] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(v47, &unk_101C4A29E, v40);
    v46 = 8;
    v24 = v47[0];
    qmemcpy((void *)(a1 + 24), &v47[1], 0x50u);
    *(_QWORD *)(a1 + 8) = 8;
    *(_QWORD *)(a1 + 16) = v24;
    *(_QWORD *)a1 = 0x8000000000000000LL;
    v14 = v52;
LABEL_18:
    v25 = v18 + 1;
    v16 = v51;
    while ( v25 != 1 )
    {
      --v25;
      core::ptr::drop_in_place$LT$codexmate_lib..core..models..InstalledSkillSummary$GT$::hc424fe61eb1088bb();
      v16 += 24;
    }
    if ( v45[0] )
    {
      v16 = v51;
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v51, 192LL * v45[0], 8);
    }
    goto LABEL_23;
  }
  v19 = 0;
  while ( v51[v19 + 4] != __n || memcmp((const void *)v51[v19 + 3], a6, __n) )
  {
    v19 += 24;
    if ( 24LL * v40[2] == v19 )
      goto LABEL_17;
  }
  std::path::Path::_join::hb1a495d4f06b13b8(&v42, v54, v53, "skill-backupsreplace", 13);
  v20 = v51[v19 + 13];
  v54 = v20;
  if ( v20 < 0 )
  {
    v21 = 0;
    goto LABEL_13;
  }
  v27 = (void *)v51[v19 + 12];
  v14 = v52;
  if ( v20 )
  {
    v53 = (void *)v51[v19 + 12];
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(&v42, v27);
    v21 = 1;
    v28 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(v54, 1);
    if ( !v28 )
LABEL_13:
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v21, v54);
    v29 = v28;
    v27 = v53;
  }
  else
  {
    v29 = 1;
  }
  memcpy((void *)v29, v27, v54);
  v53 = (void *)v29;
  v30 = v54;
  v48 = v43;
  codexmate_lib::core::skills::backup_skill_directory::hff2ddc2ce06b6d87(
    (unsigned int)&v46,
    v29,
    v54,
    v50,
    v49,
    v43,
    v44,
    (__int64)"remove",
    6);
  qmemcpy(v39, v47, sizeof(v39));
  if ( v46 == 0x8000000000000000LL )
  {
    qmemcpy((void *)(a1 + 8), v39, 0x60u);
    *(_QWORD *)a1 = 0x8000000000000000LL;
LABEL_45:
    if ( v30 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v53, v30, 1);
    if ( v42 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v48, v42, 1);
    goto LABEL_18;
  }
  v40[18] = v47[17];
  v40[17] = v47[16];
  v40[16] = v47[15];
  v40[15] = v47[14];
  v40[14] = v47[13];
  v40[13] = v47[12];
  qmemcpy(&v40[1], v39, 0x60u);
  v40[0] = v46;
  std::sys::fs::metadata::h32fa16d3052ea535(&v46);
  v31 = v46;
  core::ptr::drop_in_place$LT$core..result..Result$LT$std..fs..Metadata$C$std..io..error..Error$GT$$GT$::hf3e27c0e166e5900(
    v46,
    v47[0]);
  if ( !v31 )
  {
    v32 = std::sys::fs::remove_dir_all::h50b3bc76069a86c9(v53, v54);
    if ( v32 )
    {
      *(_QWORD *)(a1 + 8) = 2;
      *(_QWORD *)(a1 + 16) = v32;
LABEL_44:
      *(_QWORD *)a1 = 0x8000000000000000LL;
      core::ptr::drop_in_place$LT$codexmate_lib..core..models..SkillBackupSummary$GT$::hfedf0b3bc18c9650(v40);
      v30 = v54;
      goto LABEL_45;
    }
  }
  codexmate_lib::core::skills::load_installed_skills::h0ac5a252037bc006(&v46, v50, v49);
  v33 = v46;
  v39[0] = v47[0];
  v39[1] = v47[1];
  v39[2] = v47[2];
  if ( v46 != 11 )
  {
    *(_QWORD *)(a1 + 96) = v47[10];
    *(_QWORD *)(a1 + 88) = v47[9];
    *(_QWORD *)(a1 + 80) = v47[8];
    *(_QWORD *)(a1 + 72) = v47[7];
    *(_QWORD *)(a1 + 64) = v47[6];
    *(_QWORD *)(a1 + 56) = v47[5];
    v37 = v47[3];
    *(_QWORD *)(a1 + 48) = v47[4];
    *(_QWORD *)(a1 + 40) = v37;
    *(_QWORD *)(a1 + 32) = v39[2];
    v38 = v39[0];
    *(_QWORD *)(a1 + 24) = v39[1];
    *(_QWORD *)(a1 + 16) = v38;
    *(_QWORD *)(a1 + 8) = v33;
    goto LABEL_44;
  }
  v34 = v39[2];
  core::ptr::drop_in_place$LT$alloc..vec..Vec$LT$codexmate_lib..core..models..InstalledSkillSummary$GT$$GT$::h78624b738452c8ce(v39);
  LODWORD(v51) = v34;
  alloc::raw_vec::RawVecInner$LT$A$GT$::try_allocate_in::h5569264e3c664332(&v46, __n, 0, 1, 1);
  v35 = v47[0];
  if ( (_DWORD)v46 == 1 )
    alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v47[0], v47[1]);
  v36 = v47[1];
  memcpy((void *)v47[1], a6, __n);
  memcpy((void *)(a1 + 24), v40, 0x98u);
  *(_QWORD *)a1 = v35;
  *(_QWORD *)(a1 + 8) = v36;
  *(_QWORD *)(a1 + 16) = __n;
  *(_DWORD *)(a1 + 176) = (_DWORD)v51;
  if ( v54 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v53, v54, 1);
  if ( v42 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v48, v42, 1);
  core::ptr::drop_in_place$LT$alloc..vec..Vec$LT$codexmate_lib..core..models..InstalledSkillSummary$GT$$GT$::h78624b738452c8ce(v45);
  core::ptr::drop_in_place$LT$std..sync..poison..mutex..MutexGuard$LT$alloc..vec..Vec$LT$$LP$tray_icon..tray_icon_id..TrayIconId$C$u32$RP$$GT$$GT$$GT$::h8dcd2bbbe48d2505(
    v14,
    v55);
  return a1;
}

