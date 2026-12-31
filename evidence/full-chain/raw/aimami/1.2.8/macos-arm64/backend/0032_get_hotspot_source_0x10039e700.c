// AiMaMi 1.2.8 macos-arm64 (fat; IDA-loaded slice) — B4 lane system/platform/run
// ea=0x10039e700 size=807
// codexmate_lib::commands::hotspot::get_hotspot_source::h7d2b6419dc870b11
// source_binary_sha256=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// decompiled_at=2026-12-04T06:05:18Z

__int64 __fastcall codexmate_lib::commands::hotspot::get_hotspot_source::h7d2b6419dc870b11(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  _QWORD *v7; // r14
  __int64 v8; // rdi
  char v9; // r13
  __int64 v10; // rbx
  __int64 v11; // r12
  char v12; // cl
  char v13; // r13
  int v14; // eax
  char v15; // r12
  _QWORD __src[19]; // [rsp+0h] [rbp-170h] BYREF
  _QWORD __dst[19]; // [rsp+98h] [rbp-D8h] BYREF
  __int64 v19; // [rsp+130h] [rbp-40h]
  __int64 v20; // [rsp+138h] [rbp-38h]
  _DWORD v21[12]; // [rsp+140h] [rbp-30h] BYREF

  v19 = a2;
  v3 = (_QWORD *)tauri::state::StateManager::try_get::h4379183cdf4588de(*(_QWORD *)(*(_QWORD *)(a2 + 136) + 4872LL) + 16LL);
  v7 = v3;
  if ( !v3 )
  {
    __dst[0] = &anon_502edd376a886383d31209a1efce1417_1462;
    __dst[1] = 76;
    __src[0] = __dst;
    __src[1] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    core::panicking::panic_fmt::h3a793735daf6e4ec(
      &anon_502edd376a886383d31209a1efce1417_1811,
      __src,
      &anon_502edd376a886383d31209a1efce1417_1812);
  }
  v8 = *v3;
  if ( !*v3 )
    v8 = std::sys::sync::once_box::OnceBox$LT$T$GT$::initialize::he2fefa240eedc85a(v3);
  std::sys::pal::unix::sync::mutex::Mutex::lock::h6b8bb4259dcc18d0(v8, a2, v4, v5, v6);
  v20 = 0x7FFFFFFFFFFFFFFFLL;
  if ( (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
  {
    v9 = std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v8) ^ 1;
    if ( *((_BYTE *)v7 + 8) )
      goto LABEL_6;
  }
  else
  {
    v9 = 0;
    if ( *((_BYTE *)v7 + 8) )
    {
LABEL_6:
      __dst[0] = 0;
      __dst[1] = 1;
      __dst[2] = 0;
      __src[2] = 1610612768;
      __src[0] = __dst;
      __src[1] = &off_101E28B98;
      if ( (unsigned __int8)((__int64 (__fastcall *)(void *, __int64, _QWORD *))_$LT$str$u20$as$u20$core..fmt..Display$GT$::fmt::had12e4ac7ffbdcef)(
                              &anon_0764e059d250ad56a6f8d73067961683_1732,
                              41,
                              __src) )
        core::result::unwrap_failed::h855bccc0ecc45c4f(&unk_1019B513D, 55, v21, &unk_101E28BE0, &off_101E28BC8);
      v10 = __dst[0];
      v11 = __dst[1];
      v12 = v9;
      v13 = __dst[2];
      v21[0] = *(_DWORD *)((char *)&__dst[2] + 1);
      *(_DWORD *)((char *)v21 + 3) = HIDWORD(__dst[2]);
      if ( !v12
        && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & v20) != 0
        && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(&anon_0764e059d250ad56a6f8d73067961683_1732) )
      {
        *((_BYTE *)v7 + 8) = 1;
      }
      std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*v7);
      v14 = v21[0];
      *(_DWORD *)(a1 + 20) = *(_DWORD *)((char *)v21 + 3);
      *(_DWORD *)(a1 + 17) = v14;
      *(_QWORD *)a1 = v10;
      *(_QWORD *)(a1 + 8) = v11;
      *(_BYTE *)(a1 + 16) = v13;
      goto LABEL_19;
    }
  }
  codexmate_lib::core::repository::Repository::read_settings::hcadf45c683072d33(__src);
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
    v15 = 2;
    core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(&__src[1], v7 + 2);
  }
  else
  {
    memcpy(__dst, __src, sizeof(__dst));
    v15 = 2;
    if ( LOBYTE(__dst[18]) )
      v15 = BYTE1(__dst[18]);
  }
  core::ptr::drop_in_place$LT$codexmate_lib..core..repository..CodexMateSettings$GT$::h72ee35f4e3672e98(__dst);
  *(_BYTE *)(a1 + 8) = v15;
  *(_QWORD *)a1 = 0x8000000000000000LL;
  if ( !v9
    && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & v20) != 0
    && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(__dst) )
  {
    *((_BYTE *)v7 + 8) = 1;
  }
  std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*v7);
LABEL_19:
  core::ptr::drop_in_place$LT$tauri..app..AppHandle$GT$::hcc881b17e0aaff9b(v19);
  return a1;
}

