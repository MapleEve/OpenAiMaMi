// AiMaMi 1.2.8 macos-arm64 (fat; IDA-loaded slice) — B4 lane system/platform/run
// ea=0x1004eb500 size=1649
// codexmate_lib::commands::system::set_usage_refresh_interval::hd471eae5cc30d799
// source_binary_sha256=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// decompiled_at=2026-12-04T06:05:22Z

__int64 __fastcall codexmate_lib::commands::system::set_usage_refresh_interval::hd471eae5cc30d799(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        _QWORD *a4,
        __int64 a5,
        double a6)
{
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // r14d
  __int64 v13; // rbx
  char v14; // dl
  __int64 v15; // r14
  char v16; // r12
  int v17; // eax
  _QWORD *v18; // rax
  __int64 v19; // rsi
  __int64 v20; // rbx
  _QWORD *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  _QWORD *v25; // r12
  __int64 v26; // rdi
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rcx
  char v30; // bl
  char v31; // al
  char v32; // r9
  __int64 v33; // rbx
  __int64 v34; // r14
  char v35; // r13
  int v36; // eax
  __int64 v37; // rbx
  __int64 v38; // r14
  __int64 v39; // r12
  __int64 v41; // r13
  __int64 v42; // rdi
  __int64 v43; // rdx
  _QWORD v44[12]; // [rsp+8h] [rbp-158h] BYREF
  __int64 v45; // [rsp+68h] [rbp-F8h]
  __int64 v46; // [rsp+70h] [rbp-F0h]
  __int64 v47; // [rsp+78h] [rbp-E8h]
  _QWORD v48[12]; // [rsp+80h] [rbp-E0h] BYREF
  __int64 v49; // [rsp+E0h] [rbp-80h] BYREF
  __int64 v50; // [rsp+E8h] [rbp-78h]
  __int64 v51; // [rsp+F0h] [rbp-70h]
  _QWORD v52[3]; // [rsp+F8h] [rbp-68h] BYREF
  _QWORD *v53; // [rsp+110h] [rbp-50h]
  __int64 v54; // [rsp+118h] [rbp-48h]
  __int64 v55; // [rsp+120h] [rbp-40h]
  __int64 v56; // [rsp+128h] [rbp-38h]
  _BYTE v57[41]; // [rsp+137h] [rbp-29h] BYREF

  v53 = a4;
  v54 = a2;
  v8 = *a3;
  if ( !*a3 )
    v8 = std::sys::sync::once_box::OnceBox$LT$T$GT$::initialize::he2fefa240eedc85a(a3);
  std::sys::pal::unix::sync::mutex::Mutex::lock::h6b8bb4259dcc18d0(v8, a2, a3, a4, a5);
  if ( 2 * std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 )
  {
    v12 = std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v8);
    LOBYTE(v12) = v12 ^ 1;
    if ( *((_BYTE *)a3 + 8) )
    {
LABEL_5:
      v48[0] = 0;
      v48[1] = 1;
      v48[2] = 0;
      v44[2] = 1610612768;
      v44[0] = v48;
      v44[1] = &anon_3ec715d8327c237a7679239c56f55865_1123;
      if ( (unsigned __int8)_$LT$str$u20$as$u20$core..fmt..Display$GT$::fmt::had12e4ac7ffbdcef(
                              &anon_0764e059d250ad56a6f8d73067961683_1732,
                              41,
                              v44,
                              v9,
                              v10,
                              v11) )
        core::result::unwrap_failed::h855bccc0ecc45c4f(
          "a Display implementation returned an error unexpectedly",
          55,
          v57,
          &anon_3ec715d8327c237a7679239c56f55865_1144,
          &anon_3ec715d8327c237a7679239c56f55865_1126);
      v13 = v48[0];
      v14 = v12;
      v15 = v48[1];
      v16 = v48[2];
      LODWORD(v52[0]) = *(_DWORD *)((char *)&v48[2] + 1);
      *(_DWORD *)((char *)v52 + 3) = HIDWORD(v48[2]);
      if ( !v14
        && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
        && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(&anon_0764e059d250ad56a6f8d73067961683_1732) )
      {
        *((_BYTE *)a3 + 8) = 1;
      }
      std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*a3);
      v17 = v52[0];
      *(_DWORD *)(a1 + 28) = *(_DWORD *)((char *)v52 + 3);
      *(_DWORD *)(a1 + 25) = v17;
      *(_QWORD *)(a1 + 8) = v13;
      *(_QWORD *)(a1 + 16) = v15;
      *(_BYTE *)(a1 + 24) = v16;
      *(_QWORD *)a1 = 1;
      v18 = v53;
      v19 = *v53;
      if ( !*v53 )
        goto LABEL_31;
LABEL_30:
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v18[1], v19, 1);
      goto LABEL_31;
    }
  }
  else
  {
    v12 = 0;
    if ( *((_BYTE *)a3 + 8) )
      goto LABEL_5;
  }
  LODWORD(v56) = v12;
  codexmate_lib::core::repository::Repository::set_usage_refresh_interval::h84e7c57532639eda(
    v48,
    a3 + 2,
    v53[1],
    v53[2]);
  if ( LODWORD(v48[0]) != 11 )
  {
    qmemcpy(v44, v48, sizeof(v44));
    v49 = 0;
    v50 = 1;
    v51 = 0;
    v52[2] = 1610612768;
    v52[0] = &v49;
    v52[1] = &anon_3ec715d8327c237a7679239c56f55865_1123;
    if ( (unsigned __int8)_$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a(
                            v44,
                            v52) )
      core::result::unwrap_failed::h855bccc0ecc45c4f(
        "a Display implementation returned an error unexpectedly",
        55,
        v57,
        &anon_3ec715d8327c237a7679239c56f55865_1144,
        &anon_3ec715d8327c237a7679239c56f55865_1126);
    v37 = v49;
    v38 = v50;
    v39 = v51;
    core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(v48, a6);
    *(_QWORD *)(a1 + 8) = v37;
    *(_QWORD *)(a1 + 16) = v38;
    *(_QWORD *)(a1 + 24) = v39;
    *(_QWORD *)a1 = 1;
    if ( !(_BYTE)v56
      && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
      && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v48) )
    {
      *((_BYTE *)a3 + 8) = 1;
    }
    std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*a3);
LABEL_29:
    v18 = v53;
    v19 = *v53;
    if ( !*v53 )
      goto LABEL_31;
    goto LABEL_30;
  }
  v20 = v48[1];
  v55 = v48[2];
  v45 = v48[3];
  if ( !(_BYTE)v56
    && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
    && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v48) )
  {
    *((_BYTE *)a3 + 8) = 1;
  }
  std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*a3);
  v56 = v20;
  v21 = (_QWORD *)tauri::state::StateManager::try_get::h4379183cdf4588de(*(_QWORD *)(*(_QWORD *)(v54 + 136) + 4872LL) + 16LL);
  v25 = v21;
  if ( !v21 )
  {
    v48[0] = &anon_502edd376a886383d31209a1efce1417_1462;
    v48[1] = 76;
    v44[0] = v48;
    v44[1] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    core::panicking::panic_fmt::h3a793735daf6e4ec(
      &anon_502edd376a886383d31209a1efce1417_1811,
      v44,
      &anon_502edd376a886383d31209a1efce1417_1812);
  }
  v26 = *v21;
  if ( !*v21 )
    v26 = std::sys::sync::once_box::OnceBox$LT$T$GT$::initialize::he2fefa240eedc85a(v21);
  std::sys::pal::unix::sync::mutex::Mutex::lock::h6b8bb4259dcc18d0(v26, a3 + 2, v22, v23, v24);
  v29 = 0x7FFFFFFFFFFFFFFFLL;
  if ( (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
  {
    v30 = std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v26) ^ 1;
    if ( *((_BYTE *)v25 + 8) )
    {
LABEL_19:
      v48[0] = 0;
      v48[1] = 1;
      v48[2] = 0;
      v44[2] = 1610612768;
      v44[0] = v48;
      v44[1] = &anon_3ec715d8327c237a7679239c56f55865_1123;
      v31 = _$LT$str$u20$as$u20$core..fmt..Display$GT$::fmt::had12e4ac7ffbdcef(
              &anon_0764e059d250ad56a6f8d73067961683_1732,
              41,
              v44,
              v29,
              v27,
              v28);
      v32 = v30;
      if ( v31 )
        core::result::unwrap_failed::h855bccc0ecc45c4f(
          "a Display implementation returned an error unexpectedly",
          55,
          v57,
          &anon_3ec715d8327c237a7679239c56f55865_1144,
          &anon_3ec715d8327c237a7679239c56f55865_1126);
      v33 = v48[0];
      v34 = v48[1];
      v35 = v48[2];
      LODWORD(v52[0]) = *(_DWORD *)((char *)&v48[2] + 1);
      *(_DWORD *)((char *)v52 + 3) = HIDWORD(v48[2]);
      if ( !v32
        && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
        && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(&anon_0764e059d250ad56a6f8d73067961683_1732) )
      {
        *((_BYTE *)v25 + 8) = 1;
      }
      std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*v25);
      v36 = v52[0];
      *(_DWORD *)(a1 + 28) = *(_DWORD *)((char *)v52 + 3);
      *(_DWORD *)(a1 + 25) = v36;
      *(_QWORD *)(a1 + 8) = v33;
      *(_QWORD *)(a1 + 16) = v34;
      *(_BYTE *)(a1 + 24) = v35;
      *(_QWORD *)a1 = 1;
      if ( v56 )
      {
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v55, v56, 1);
        v18 = v53;
        v19 = *v53;
        if ( !*v53 )
          goto LABEL_31;
        goto LABEL_30;
      }
      goto LABEL_29;
    }
  }
  else
  {
    v30 = 0;
    if ( *((_BYTE *)v25 + 8) )
      goto LABEL_19;
  }
  codexmate_lib::core::repository::Repository::get_usage_refresh_interval::h7bb86df98a70d4d1(v44, v25 + 2);
  v41 = v44[1];
  v42 = v44[1];
  v46 = codexmate_lib::core::repository::usage_refresh_interval_seconds::h3ab42ab73e44c297(v44[1], v44[2]);
  v47 = v43;
  if ( !v30
    && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
    && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v42) )
  {
    *((_BYTE *)v25 + 8) = 1;
  }
  std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*v25);
  if ( v44[0] )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v41, v44[0], 1);
  codexmate_lib::commands::system::update_usage_refresh_schedule::ha859a9895731916c(v46, v47);
  *(_QWORD *)(a1 + 8) = v56;
  *(_QWORD *)(a1 + 16) = v55;
  *(_QWORD *)(a1 + 24) = v45;
  *(_QWORD *)a1 = 0;
  v18 = v53;
  v19 = *v53;
  if ( *v53 )
    goto LABEL_30;
LABEL_31:
  core::ptr::drop_in_place$LT$tauri..app..AppHandle$GT$::hcc881b17e0aaff9b(v54);
  return a1;
}

