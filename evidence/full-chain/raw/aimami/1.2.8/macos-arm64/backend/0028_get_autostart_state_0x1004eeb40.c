// codexmate_lib::commands::autostart::get_autostart_state::h946bdd9201b1e857
// ea=0x1004eeb40 end=0x1004eee7b size=827
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T05:52:13Z
// [S2 supplementary-deep] read_enabled(app) Err → 原样透传；锁 repo（poisoned → Err(format! 类型名)）→ Repository::read_settings() Err → 默认设置（userConfigured=false）；Ok → userConfigured = settings.autostart_preference(+144 BYTE3) != 2（2=未配置）；→ CoreEnvelope::ok(AutostartState{enabled, userConfigured})。只读。 ‖ Err: read_enabled Err / mutex poisoned / read_settings Err(降级为默认)
char *__fastcall codexmate_lib::commands::autostart::get_autostart_state::h946bdd9201b1e857(
        char *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int8 v9; // r12
  __int64 v10; // rdi
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  char v14; // r13
  __int64 v15; // r12
  char v16; // cl
  __int64 v17; // r13
  char v18; // bl
  int v19; // eax
  __int64 v20; // rcx
  char v21; // bl
  _QWORD __src[19]; // [rsp+0h] [rbp-170h] BYREF
  _QWORD __dst[19]; // [rsp+98h] [rbp-D8h] BYREF
  __int64 v25; // [rsp+130h] [rbp-40h]
  __int64 v26; // [rsp+138h] [rbp-38h]
  _DWORD v27[12]; // [rsp+140h] [rbp-30h] BYREF

  v25 = a2;
  codexmate_lib::commands::autostart::read_enabled::hac698b16b96b9a6b((__int64)__src, *(_QWORD *)(a2 + 136));
  v7 = __src[0];
  v8 = -__src[0];
  v9 = __src[1];
  if ( !__OFSUB__(-__src[0], 1) )
  {
    v20 = *(_QWORD *)((char *)&__src[1] + 1);
    *((_QWORD *)a1 + 3) = __src[2];
    *(_QWORD *)(a1 + 17) = v20;
    *((_QWORD *)a1 + 1) = v7;
    a1[16] = v9;
    *(_QWORD *)a1 = 0x8000000000000000LL;
    goto LABEL_18;
  }
  v10 = *a3;
  if ( !*a3 )
    v10 = std::sys::sync::once_box::OnceBox$LT$T$GT$::initialize::he2fefa240eedc85a(a3);
  std::sys::pal::unix::sync::mutex::Mutex::lock::h6b8bb4259dcc18d0(v10, 0x8000000000000000LL, v5, v8, v6);
  v13 = 0x7FFFFFFFFFFFFFFFLL;
  v26 = 0x7FFFFFFFFFFFFFFFLL;
  if ( (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
  {
    v14 = std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v10) ^ 1;
    if ( *((_BYTE *)a3 + 8) )
      goto LABEL_6;
  }
  else
  {
    v14 = 0;
    if ( *((_BYTE *)a3 + 8) )
    {
LABEL_6:
      __dst[0] = 0;
      __dst[1] = 1;
      __dst[2] = 0;
      __src[2] = 1610612768;
      __src[0] = __dst;
      __src[1] = &anon_3ec715d8327c237a7679239c56f55865_1123;
      if ( (unsigned __int8)_$LT$str$u20$as$u20$core..fmt..Display$GT$::fmt::had12e4ac7ffbdcef(
                              &anon_0764e059d250ad56a6f8d73067961683_1732,
                              41,
                              __src,
                              v13,
                              v11,
                              v12) )
        core::result::unwrap_failed::h855bccc0ecc45c4f(
          "a Display implementation returned an error unexpectedly",
          55,
          v27,
          &anon_3ec715d8327c237a7679239c56f55865_1144,
          &anon_3ec715d8327c237a7679239c56f55865_1126);
      v15 = __dst[0];
      v16 = v14;
      v17 = __dst[1];
      v18 = __dst[2];
      v27[0] = *(_DWORD *)((char *)&__dst[2] + 1);
      *(_DWORD *)((char *)v27 + 3) = HIDWORD(__dst[2]);
      if ( !v16
        && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & v26) != 0
        && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(&anon_0764e059d250ad56a6f8d73067961683_1732) )
      {
        *((_BYTE *)a3 + 8) = 1;
      }
      std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*a3);
      v19 = v27[0];
      *((_DWORD *)a1 + 7) = *(_DWORD *)((char *)v27 + 3);
      *(_DWORD *)(a1 + 25) = v19;
      *((_QWORD *)a1 + 1) = v15;
      *((_QWORD *)a1 + 2) = v17;
      a1[24] = v18;
      *(_QWORD *)a1 = 0x8000000000000000LL;
      goto LABEL_18;
    }
  }
  codexmate_lib::core::repository::Repository::read_settings::hcadf45c683072d33(__src, (__int64)(a3 + 2));
  if ( LODWORD(__src[0]) == 2 )
  {
    __dst[2] = 0;
    __dst[3] = 1;
    __dst[4] = 0;
    __dst[8] = 0x8000000000000000LL;
    __dst[11] = 0x8000000000000000LL;
    __dst[0] = 0;
    __dst[14] = 0x8000000000000000LL;
    LOBYTE(__dst[17]) = 0;
    __dst[5] = 0;
    __dst[6] = 8;
    __dst[7] = 0;
    LODWORD(__dst[18]) = 0x2000000;
    core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(&__src[1], a3 + 2);
    v21 = 0;
  }
  else
  {
    memcpy(__dst, __src, sizeof(__dst));
    v21 = BYTE3(__dst[18]) != 2;
  }
  core::ptr::drop_in_place$LT$codexmate_lib..core..repository..CodexMateSettings$GT$::h72ee35f4e3672e98(__dst);
  if ( !v14
    && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & v26) != 0
    && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(__dst) )
  {
    *((_BYTE *)a3 + 8) = 1;
  }
  std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*a3);
  codexmate_lib::core::models::CoreEnvelope$LT$T$GT$::ok::h7ce70f1e3a3b4432((__int64)__src, v9, v21);
  qmemcpy(a1, __src, 0x50u);
LABEL_18:
  core::ptr::drop_in_place$LT$tauri..app..AppHandle$GT$::hcc881b17e0aaff9b(v25);
  return a1;
}

