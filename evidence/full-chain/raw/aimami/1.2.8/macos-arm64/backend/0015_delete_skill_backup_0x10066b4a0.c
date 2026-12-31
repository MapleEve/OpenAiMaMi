// codexmate_lib::core::skills::delete_skill_backup::h07d31ea99c61611b
// ea=0x10066b4a0 end=0x10066b941 size=1185
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T05:26:03Z
_QWORD *__fastcall codexmate_lib::core::skills::delete_skill_backup::h07d31ea99c61611b(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        void *a4,
        size_t a5)
{
  _QWORD *v5; // r15
  __int64 v6; // r12
  char v7; // r14
  __int64 v8; // r15
  _QWORD *v9; // rax
  _QWORD *v10; // r14
  _QWORD *v11; // rsi
  size_t v12; // r13
  _QWORD *v13; // rbx
  char v14; // r15
  _QWORD **v15; // rdi
  __int64 v16; // rax
  _QWORD *v17; // rcx
  _QWORD *v19; // rcx
  _QWORD *v20; // r13
  _QWORD *v21; // r14
  _QWORD *v22; // rdx
  __int64 v23; // rax
  _QWORD *v24; // rax
  int v25; // r12d
  size_t v26; // rbx
  __int64 v27; // r13
  _QWORD *v28; // rax
  _QWORD *v29; // rsi
  __int64 v30; // rcx
  __int64 v31; // rcx
  _QWORD v32[3]; // [rsp+0h] [rbp-120h] BYREF
  _QWORD v33[2]; // [rsp+18h] [rbp-108h] BYREF
  __int64 v34; // [rsp+28h] [rbp-F8h] BYREF
  _BYTE *v35; // [rsp+30h] [rbp-F0h]
  __int64 v36; // [rsp+38h] [rbp-E8h]
  __int64 v37; // [rsp+40h] [rbp-E0h] BYREF
  __int64 v38; // [rsp+48h] [rbp-D8h]
  __int64 v39; // [rsp+50h] [rbp-D0h]
  size_t __n; // [rsp+58h] [rbp-C8h]
  void *v41; // [rsp+60h] [rbp-C0h]
  __int64 v42; // [rsp+68h] [rbp-B8h]
  _QWORD *v43; // [rsp+70h] [rbp-B0h] BYREF
  _BYTE v44[88]; // [rsp+78h] [rbp-A8h] BYREF
  void *v45; // [rsp+D0h] [rbp-50h]
  __int64 v46; // [rsp+D8h] [rbp-48h]
  _BYTE *v47; // [rsp+E0h] [rbp-40h]
  _QWORD *v48; // [rsp+E8h] [rbp-38h]
  unsigned __int8 v49; // [rsp+F7h] [rbp-29h]

  v47 = a3;
  v41 = a4;
  v33[0] = a4;
  __n = a5;
  v33[1] = a5;
  codexmate_lib::core::skills::lock_skill_mutations::h58db2d5b0f2d55e0(&v43);
  v5 = v43;
  v6 = *(_QWORD *)v44;
  v7 = v44[8];
  if ( v43 != (_QWORD *)11 )
  {
    memcpy((void *)(a1 + 17), &v44[9], 0x4Fu);
    *(_QWORD *)a1 = v5;
    *(_QWORD *)(a1 + 8) = v6;
    *(_BYTE *)(a1 + 16) = v7;
    return (_QWORD *)a1;
  }
  v48 = (_QWORD *)a1;
  v49 = v44[8];
  v46 = *(_QWORD *)v44;
  std::path::Path::_join::hb1a495d4f06b13b8(&v34, a2, v47, "skill-backupsreplace", 13);
  v47 = v35;
  v8 = v46;
  codexmate_lib::core::skills::resolve_backup_path::h078671de640b088a(&v43, v35, v36, v41, __n);
  v9 = v43;
  v10 = *(_QWORD **)v44;
  v11 = *(_QWORD **)&v44[8];
  v12 = *(_QWORD *)&v44[16];
  if ( v43 != (_QWORD *)11 )
  {
    v15 = (_QWORD **)v48;
    v48[11] = *(_QWORD *)&v44[80];
    v15[10] = *(_QWORD **)&v44[72];
    v15[9] = *(_QWORD **)&v44[64];
    v15[8] = *(_QWORD **)&v44[56];
    v15[7] = *(_QWORD **)&v44[48];
    v15[6] = *(_QWORD **)&v44[40];
    v19 = *(_QWORD **)&v44[24];
    v15[5] = *(_QWORD **)&v44[32];
    v15[4] = v19;
    v15[1] = v10;
    v15[2] = v11;
    v15[3] = (_QWORD *)v12;
    *v15 = v9;
    goto LABEL_14;
  }
  v45 = *(void **)&v44[8];
  codexmate_lib::core::skills::is_regular_directory::h548cf53dde6e40ed(&v43, *(_QWORD *)&v44[8], *(_QWORD *)&v44[16]);
  v13 = v43;
  v14 = v44[0];
  if ( v43 != (_QWORD *)11 )
  {
    v20 = v10;
    v21 = v48;
    v15 = (_QWORD **)((char *)v48 + 9);
    memcpy((char *)v48 + 9, &v44[1], 0x57u);
    *v21 = v13;
    *((_BYTE *)v21 + 8) = v14;
    v10 = v20;
    v8 = v46;
    if ( !v20 )
      goto LABEL_14;
    goto LABEL_13;
  }
  if ( (v44[0] & 1) == 0 )
  {
    v43 = v33;
    *(_QWORD *)v44 = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    v15 = (_QWORD **)v32;
    v8 = v46;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(v32, &unk_101C4A2B2, &v43);
    v22 = v48;
    v48[3] = v32[2];
    v23 = v32[0];
    v22[2] = v32[1];
    v22[1] = v23;
    *v22 = 8;
    if ( !v10 )
      goto LABEL_14;
LABEL_13:
    v15 = (_QWORD **)v45;
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v45, v10, 1);
    goto LABEL_14;
  }
  v15 = (_QWORD **)v45;
  v8 = v46;
  v16 = std::sys::fs::remove_dir_all::h50b3bc76069a86c9(v45, v12);
  if ( v16 )
  {
    v17 = v48;
    *v48 = 2;
    v17[1] = v16;
    if ( !v10 )
      goto LABEL_14;
    goto LABEL_13;
  }
  v15 = &v43;
  codexmate_lib::core::skills::load_skill_backups::h82c19c245515114e(&v43, v47);
  v24 = v43;
  v37 = *(_QWORD *)v44;
  v38 = *(_QWORD *)&v44[8];
  v39 = *(_QWORD *)&v44[16];
  if ( v43 == (_QWORD *)11 )
  {
    v25 = v39;
    core::ptr::drop_in_place$LT$alloc..vec..Vec$LT$codexmate_lib..core..models..SkillBackupSummary$GT$$GT$::h2931ffbd90664bb2(&v37);
    v26 = __n;
    alloc::raw_vec::RawVecInner$LT$A$GT$::try_allocate_in::h5569264e3c664332(&v43, __n, 0, 1, 1);
    v42 = *(_QWORD *)v44;
    if ( (_DWORD)v43 == 1 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v42, *(_QWORD *)&v44[8]);
    v27 = *(_QWORD *)&v44[8];
    memcpy(*(void **)&v44[8], v41, v26);
    v28 = v48;
    v48[1] = v42;
    v28[2] = v27;
    v28[3] = v26;
    *((_DWORD *)v28 + 8) = v25;
    *v28 = 11;
    if ( v10 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v45, v10, 1);
    if ( v34 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v47, v34, 1);
    core::ptr::drop_in_place$LT$std..sync..poison..mutex..MutexGuard$LT$alloc..vec..Vec$LT$$LP$tray_icon..tray_icon_id..TrayIconId$C$u32$RP$$GT$$GT$$GT$::h8dcd2bbbe48d2505(
      v8,
      v49);
    return v48;
  }
  v29 = v48;
  v48[11] = *(_QWORD *)&v44[80];
  v29[10] = *(_QWORD *)&v44[72];
  v29[9] = *(_QWORD *)&v44[64];
  v29[8] = *(_QWORD *)&v44[56];
  v29[7] = *(_QWORD *)&v44[48];
  v29[6] = *(_QWORD *)&v44[40];
  v30 = *(_QWORD *)&v44[24];
  v29[5] = *(_QWORD *)&v44[32];
  v29[4] = v30;
  v29[3] = v39;
  v31 = v37;
  v29[2] = v38;
  v29[1] = v31;
  *v29 = v24;
  if ( v10 )
    goto LABEL_13;
LABEL_14:
  if ( v34 )
  {
    v15 = (_QWORD **)v47;
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v47, v34, 1);
  }
  if ( (v49 & 1) == 0
    && 2 * std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6
    && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v15) )
  {
    *(_BYTE *)(v8 + 8) = 1;
  }
  std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*(_QWORD *)v8);
  return v48;
}

