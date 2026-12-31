// AiMaMi 1.2.8 macos-arm64 (fat; IDA-loaded slice) — B4 lane system/platform/run
// ea=0x1004e8530 size=866
// codexmate_lib::commands::system::set_image_compat::h84e950acd2a421e7
// source_binary_sha256=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// decompiled_at=2026-12-04T06:05:20Z

_QWORD *__fastcall codexmate_lib::commands::system::set_image_compat::h84e950acd2a421e7(
        _QWORD *a1,
        __int64 a2,
        unsigned __int8 a3,
        double a4)
{
  __int64 v6; // r12
  void *v7; // r13
  __int64 v8; // rbx
  __int64 *v9; // rbx
  __int64 v10; // r15
  char v11; // r12
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // r15
  _QWORD v16[93]; // [rsp+0h] [rbp-410h] BYREF
  _QWORD v17[12]; // [rsp+2E8h] [rbp-128h] BYREF
  _QWORD v18[12]; // [rsp+348h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+3A8h] [rbp-68h] BYREF
  void *__src; // [rsp+3B0h] [rbp-60h]
  size_t __n; // [rsp+3B8h] [rbp-58h]
  __int64 *v22; // [rsp+3C0h] [rbp-50h] BYREF
  __int64 v23; // [rsp+3C8h] [rbp-48h]
  __int64 v24; // [rsp+3D0h] [rbp-40h]
  __int64 v25; // [rsp+3D8h] [rbp-38h]
  char v26; // [rsp+3E5h] [rbp-2Bh] BYREF
  unsigned __int8 v27; // [rsp+3E6h] [rbp-2Ah] BYREF
  char v28; // [rsp+3E7h] [rbp-29h]

  codexmate_lib::core::relay::codex_mutation::CodexMutationGate::lock::h27fc7000e80ac5cc(
    v18,
    a2,
    "updating image compatibilityososVersionupdate image compatibility[features]image_generation = false",
    28);
  if ( LODWORD(v18[0]) == 11 )
  {
    v25 = v18[1];
    v28 = v18[2];
    codexmate_lib::platform::paths::CodexPaths::resolve_codex_home::h4e8c260900607152(v18);
    codexmate_lib::platform::paths::CodexPaths::from_home::h2bc5fea6b061fd12(v16, v18);
    v27 = a3;
    codexmate_lib::core::codex_config::update_text::hc68681ed7a68bd7c(
      v17,
      v16[7],
      v16[8],
      "update image compatibility[features]image_generation = false",
      26,
      &v27);
    if ( LODWORD(v17[0]) == 11 )
      goto LABEL_5;
    qmemcpy(v18, v17, sizeof(v18));
    v19 = 0;
    __src = (void *)1;
    __n = 0;
    v24 = 1610612768;
    v22 = &v19;
    v23 = (__int64)&anon_3ec715d8327c237a7679239c56f55865_1123;
    if ( (unsigned __int8)_$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a(
                            v18,
                            &v22) )
      core::result::unwrap_failed::h855bccc0ecc45c4f(
        "a Display implementation returned an error unexpectedly",
        55,
        &v26,
        &anon_3ec715d8327c237a7679239c56f55865_1144,
        &anon_3ec715d8327c237a7679239c56f55865_1126);
    v6 = v19;
    v7 = __src;
    v8 = __n;
    core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(v17, a4);
    if ( __OFSUB__(-v6, 1) )
    {
LABEL_5:
      codexmate_lib::core::models::CoreEnvelope$LT$T$GT$::ok::hcd72b1b9c6ad63a6((__int64)v18, a3);
      qmemcpy(a1, v18, 0x50u);
      core::ptr::drop_in_place$LT$codexmate_lib..platform..paths..CodexPaths$GT$::h13d6b19667278566(v16);
      if ( v28 || (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) == 0 )
      {
LABEL_7:
        std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*(_QWORD *)v25);
        return a1;
      }
LABEL_22:
      if ( !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v16) )
        *(_BYTE *)(v25 + 8) = 1;
      goto LABEL_7;
    }
    if ( v8 < 0 )
    {
      v13 = 0;
      goto LABEL_13;
    }
    if ( v8 )
    {
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v17, &v22);
      v14 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(v8, 1);
      v13 = 1;
      if ( !v14 )
LABEL_13:
        alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v13, v8);
      v15 = v14;
    }
    else
    {
      v15 = 1;
    }
    memcpy((void *)v15, v7, v8);
    if ( v6 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v7, v6, 1);
    a1[1] = v8;
    a1[2] = v15;
    a1[3] = v8;
    *a1 = 0x8000000000000000LL;
    core::ptr::drop_in_place$LT$codexmate_lib..platform..paths..CodexPaths$GT$::h13d6b19667278566(v16);
    if ( v28 || (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) == 0 )
      goto LABEL_7;
    goto LABEL_22;
  }
  qmemcpy(v16, v18, 0x60u);
  v22 = nullptr;
  v23 = 1;
  v24 = 0;
  v17[2] = 1610612768;
  v17[0] = &v22;
  v17[1] = &anon_3ec715d8327c237a7679239c56f55865_1123;
  if ( (unsigned __int8)_$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a(
                          v16,
                          v17) )
    core::result::unwrap_failed::h855bccc0ecc45c4f(
      "a Display implementation returned an error unexpectedly",
      55,
      &v26,
      &anon_3ec715d8327c237a7679239c56f55865_1144,
      &anon_3ec715d8327c237a7679239c56f55865_1126);
  v9 = v22;
  v10 = v23;
  v11 = v24;
  *((_DWORD *)a1 + 7) = HIDWORD(v24);
  *(_DWORD *)((char *)a1 + 25) = *(_DWORD *)((char *)&v24 + 1);
  core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(v18, a4);
  a1[1] = v9;
  a1[2] = v10;
  *((_BYTE *)a1 + 24) = v11;
  *a1 = 0x8000000000000000LL;
  return a1;
}

