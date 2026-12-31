// codexmate_lib::commands::autostart::set_autostart_enabled::h9c048a4e2b72be6e
// ea=0x1004eeff0 end=0x1004ef63c size=1612
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T05:52:13Z
// [S2 supplementary-deep] app.state::<AutoLaunchManager>()（缺失→panic）→ enabled ? AutoLaunchManager::enable() : disable() ⚠（系统登录项注册/注销）→ Err → format!("apply autostart failed: {}")；Ok → 锁 repo → read_settings → settings.autostart_preference(+144 BYTE3) = enabled as u8 → Repository::save_settings ⚠ → Err → CoreError 信封；Ok → 重新 read_enabled(app) → CoreEnvelope::ok(AutostartState{enabled: 回读值, userConfigured: true})。 ‖ ⚠ 系统登录项：AutoLaunchManager::enable()/disable()（macOS LaunchAgents/登录项）；⚠ 写设置：Repository::save_settings 持久化 autostart_preference ‖ Err: Err "apply autostart failed: {}" / save_settings CoreError / mutex poisoned
__int64 __fastcall codexmate_lib::commands::autostart::set_autostart_enabled::h9c048a4e2b72be6e(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        char a4,
        double a5)
{
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  int v17; // r12d
  char v18; // cl
  _QWORD *v19; // r12
  __int64 v20; // r13
  char v21; // bl
  int v22; // eax
  __int64 v23; // r15
  __int64 v24; // r12
  __int64 v25; // rbx
  __int64 v26; // rsi
  _QWORD *v27; // rax
  _QWORD **v29; // rdi
  _QWORD *v30; // rcx
  char v31; // al
  __int64 v32; // rax
  __int64 v33; // rdx
  _QWORD v34[12]; // [rsp+0h] [rbp-260h] BYREF
  _QWORD __dst[19]; // [rsp+60h] [rbp-200h] BYREF
  _QWORD v36[12]; // [rsp+F8h] [rbp-168h] BYREF
  _QWORD v37[3]; // [rsp+158h] [rbp-108h] BYREF
  _QWORD *v38; // [rsp+170h] [rbp-F0h] BYREF
  _QWORD v39[17]; // [rsp+178h] [rbp-E8h] BYREF
  __int64 v40; // [rsp+200h] [rbp-60h]
  __int64 v41; // [rsp+208h] [rbp-58h] BYREF
  __int64 v42; // [rsp+210h] [rbp-50h]
  __int64 v43; // [rsp+218h] [rbp-48h]
  __int64 v44; // [rsp+220h] [rbp-40h]
  __int64 v45; // [rsp+228h] [rbp-38h]
  int v46; // [rsp+234h] [rbp-2Ch]

  v44 = a2;
  v8 = tauri::state::StateManager::try_get::h87257d630d65a6b2(*(_QWORD *)(*(_QWORD *)(a2 + 136) + 4872LL) + 16LL);
  if ( !v8 )
  {
    v38 = &anon_502edd376a886383d31209a1efce1417_1820;
    v39[0] = 41;
    __dst[0] = &v38;
    __dst[1] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    core::panicking::panic_fmt::h3a793735daf6e4ec(
      &anon_502edd376a886383d31209a1efce1417_1811,
      __dst,
      &anon_502edd376a886383d31209a1efce1417_1812);
  }
  v9 = v8;
  if ( a4 )
    tauri_plugin_autostart::AutoLaunchManager::enable::h7cfc24bdcadcb496(v37, v8);
  else
    tauri_plugin_autostart::AutoLaunchManager::disable::hf6be777386cd8bbd(v37, v8);
  if ( v37[0] == 0x8000000000000001LL )
  {
    v13 = *a3;
    if ( !*a3 )
      v13 = std::sys::sync::once_box::OnceBox$LT$T$GT$::initialize::he2fefa240eedc85a(a3);
    std::sys::pal::unix::sync::mutex::Mutex::lock::h6b8bb4259dcc18d0(v13, v9, v10, v11, v12);
    v16 = 0x7FFFFFFFFFFFFFFFLL;
    v45 = 0x7FFFFFFFFFFFFFFFLL;
    if ( (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
    {
      v17 = std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v13);
      LOBYTE(v17) = v17 ^ 1;
      if ( *((_BYTE *)a3 + 8) )
        goto LABEL_10;
    }
    else
    {
      v17 = 0;
      if ( *((_BYTE *)a3 + 8) )
      {
LABEL_10:
        v38 = nullptr;
        v39[0] = 1;
        v39[1] = 0;
        __dst[2] = 1610612768;
        __dst[0] = &v38;
        __dst[1] = &anon_3ec715d8327c237a7679239c56f55865_1123;
        if ( (unsigned __int8)_$LT$str$u20$as$u20$core..fmt..Display$GT$::fmt::had12e4ac7ffbdcef(
                                &anon_0764e059d250ad56a6f8d73067961683_1732,
                                41,
                                __dst,
                                v16,
                                v14,
                                v15) )
          core::result::unwrap_failed::h855bccc0ecc45c4f(
            "a Display implementation returned an error unexpectedly",
            55,
            &v41,
            &anon_3ec715d8327c237a7679239c56f55865_1144,
            &anon_3ec715d8327c237a7679239c56f55865_1126);
        v18 = v17;
        v19 = v38;
        v20 = v39[0];
        v21 = v39[1];
        LODWORD(v36[0]) = *(_DWORD *)((char *)&v39[1] + 1);
        *(_DWORD *)((char *)v36 + 3) = HIDWORD(v39[1]);
        if ( !v18
          && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & v45) != 0
          && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(&anon_0764e059d250ad56a6f8d73067961683_1732) )
        {
          *((_BYTE *)a3 + 8) = 1;
        }
        std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*a3);
        v22 = v36[0];
        *(_DWORD *)(a1 + 28) = *(_DWORD *)((char *)v36 + 3);
        *(_DWORD *)(a1 + 25) = v22;
        *(_QWORD *)(a1 + 8) = v19;
        *(_QWORD *)(a1 + 16) = v20;
        *(_BYTE *)(a1 + 24) = v21;
        *(_QWORD *)a1 = 0x8000000000000000LL;
        goto LABEL_24;
      }
    }
    v46 = v17;
    codexmate_lib::core::repository::Repository::read_settings::hcadf45c683072d33(__dst, (__int64)(a3 + 2));
    qmemcpy(v36, &__dst[1], sizeof(v36));
    if ( __dst[0] == 2 )
    {
      qmemcpy(v34, v36, sizeof(v34));
      v29 = (_QWORD **)__dst;
    }
    else
    {
      v40 = __dst[18];
      v39[16] = __dst[17];
      v39[15] = __dst[16];
      v39[14] = __dst[15];
      v39[13] = __dst[14];
      v39[12] = __dst[13];
      qmemcpy(v39, v36, 0x60u);
      v38 = (_QWORD *)__dst[0];
      BYTE3(v40) = a4;
      a5 = codexmate_lib::core::repository::Repository::save_settings::h975f837cdaf7b37c(v34, a3 + 2, (__int64)&v38);
      v29 = &v38;
      core::ptr::drop_in_place$LT$codexmate_lib..core..repository..CodexMateSettings$GT$::h72ee35f4e3672e98(&v38);
    }
    if ( LODWORD(v34[0]) == 11 )
    {
      if ( !(_BYTE)v46
        && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & v45) != 0
        && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v29) )
      {
        *((_BYTE *)a3 + 8) = 1;
      }
      std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*a3);
      codexmate_lib::commands::autostart::read_enabled::hac698b16b96b9a6b((__int64)&v38, *(_QWORD *)(v44 + 136));
      v30 = v38;
      v31 = v39[0];
      if ( v38 == (_QWORD *)0x8000000000000000LL )
      {
        codexmate_lib::core::models::CoreEnvelope$LT$T$GT$::ok::h7ce70f1e3a3b4432((__int64)__dst, LOBYTE(v39[0]), 1);
        qmemcpy((void *)a1, __dst, 0x50u);
      }
      else
      {
        v33 = *(_QWORD *)((char *)v39 + 1);
        *(_QWORD *)(a1 + 24) = v39[1];
        *(_QWORD *)(a1 + 17) = v33;
        *(_QWORD *)(a1 + 8) = v30;
        *(_BYTE *)(a1 + 16) = v31;
        *(_QWORD *)a1 = 0x8000000000000000LL;
      }
    }
    else
    {
      qmemcpy(__dst, v34, 0x60u);
      v36[0] = 0;
      v36[1] = 1;
      v36[2] = 0;
      v39[1] = 1610612768;
      v38 = v36;
      v39[0] = &anon_3ec715d8327c237a7679239c56f55865_1123;
      if ( (unsigned __int8)_$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a(
                              __dst,
                              &v38) )
        core::result::unwrap_failed::h855bccc0ecc45c4f(
          "a Display implementation returned an error unexpectedly",
          55,
          &v41,
          &anon_3ec715d8327c237a7679239c56f55865_1144,
          &anon_3ec715d8327c237a7679239c56f55865_1126);
      v41 = v36[0];
      v42 = v36[1];
      v43 = v36[2];
      core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(v34, a5);
      *(_QWORD *)(a1 + 24) = v43;
      v32 = v41;
      *(_QWORD *)(a1 + 16) = v42;
      *(_QWORD *)(a1 + 8) = v32;
      *(_QWORD *)a1 = 0x8000000000000000LL;
      if ( !(_BYTE)v46
        && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & v45) != 0
        && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v34) )
      {
        *((_BYTE *)a3 + 8) = 1;
      }
      std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*a3);
    }
  }
  else
  {
    __dst[2] = v37[2];
    __dst[1] = v37[1];
    __dst[0] = v37[0];
    v36[0] = __dst;
    v36[1] = _$LT$tauri_plugin_autostart..Error$u20$as$u20$core..fmt..Display$GT$::fmt::h8e0129bcf871b870;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(&v38, &unk_101C45D34, v36);
    if ( __dst[0] == 0x8000000000000000LL )
    {
      if ( (__dst[1] & 3) == 1 )
      {
        v23 = __dst[1] - 1LL;
        v24 = *(_QWORD *)(__dst[1] - 1LL);
        v25 = *(_QWORD *)(__dst[1] + 7LL);
        if ( *(_QWORD *)v25 )
          (*(void (__fastcall **)(__int64))v25)(v24);
        v26 = *(_QWORD *)(v25 + 8);
        if ( v26 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v24, v26, *(_QWORD *)(v25 + 16));
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v23, 24, 8);
      }
    }
    else if ( __dst[0] )
    {
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__dst[1], __dst[0], 1);
    }
    *(_QWORD *)(a1 + 24) = v39[1];
    v27 = v38;
    *(_QWORD *)(a1 + 16) = v39[0];
    *(_QWORD *)(a1 + 8) = v27;
    *(_QWORD *)a1 = 0x8000000000000000LL;
  }
LABEL_24:
  core::ptr::drop_in_place$LT$tauri..app..AppHandle$GT$::hcc881b17e0aaff9b(v44);
  return a1;
}

