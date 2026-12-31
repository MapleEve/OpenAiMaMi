// AiMaMi 1.2.8 macos-arm64 (fat; IDA-loaded slice) — B4 lane system/platform/run
// ea=0x1004ecf80 size=658
// codexmate_lib::commands::system::get_usage_refresh_all_accounts::h82672a2d5ab7e19f
// source_binary_sha256=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// decompiled_at=2026-12-04T06:05:22Z

__int64 __fastcall codexmate_lib::commands::system::get_usage_refresh_all_accounts::h82672a2d5ab7e19f(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v7; // rdi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  char v11; // r13
  __int64 v12; // r12
  __int64 v13; // r15
  char v14; // cl
  char v15; // r13
  int v16; // ecx
  _QWORD *v17; // rsi
  char v18; // r15
  _QWORD __src[19]; // [rsp+8h] [rbp-168h] BYREF
  _QWORD __dst[19]; // [rsp+A0h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+138h] [rbp-38h]
  _BYTE v23[7]; // [rsp+140h] [rbp-30h]
  _BYTE v24[41]; // [rsp+147h] [rbp-29h] BYREF

  v7 = *a2;
  if ( !*a2 )
    v7 = std::sys::sync::once_box::OnceBox$LT$T$GT$::initialize::he2fefa240eedc85a(a2);
  std::sys::pal::unix::sync::mutex::Mutex::lock::h6b8bb4259dcc18d0(v7, a2, a3, a4, a5);
  v10 = 0x7FFFFFFFFFFFFFFFLL;
  v22 = 0x7FFFFFFFFFFFFFFFLL;
  if ( (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
  {
    v11 = std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v7) ^ 1;
    if ( *((_BYTE *)a2 + 8) )
      goto LABEL_5;
  }
  else
  {
    v11 = 0;
    if ( *((_BYTE *)a2 + 8) )
    {
LABEL_5:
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
                              v10,
                              v8,
                              v9) )
        core::result::unwrap_failed::h855bccc0ecc45c4f(
          "a Display implementation returned an error unexpectedly",
          55,
          v24,
          &anon_3ec715d8327c237a7679239c56f55865_1144,
          &anon_3ec715d8327c237a7679239c56f55865_1126);
      v12 = __dst[0];
      v13 = __dst[1];
      v14 = v11;
      v15 = __dst[2];
      *(_DWORD *)v23 = *(_DWORD *)((char *)&__dst[2] + 1);
      *(_DWORD *)&v23[3] = HIDWORD(__dst[2]);
      if ( !v14
        && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & v22) != 0
        && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(&anon_0764e059d250ad56a6f8d73067961683_1732) )
      {
        *((_BYTE *)a2 + 8) = 1;
      }
      std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*a2);
      *(_QWORD *)a1 = v12;
      *(_QWORD *)(a1 + 8) = v13;
      *(_BYTE *)(a1 + 16) = v15;
      v16 = *(_DWORD *)&v23[3];
      *(_DWORD *)(a1 + 17) = *(_DWORD *)v23;
      *(_DWORD *)(a1 + 20) = v16;
      return a1;
    }
  }
  v17 = a2 + 2;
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
    core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(&__src[1], v17);
    v18 = 0;
  }
  else
  {
    memcpy(__dst, __src, sizeof(__dst));
    v18 = BYTE2(__dst[18]);
  }
  core::ptr::drop_in_place$LT$codexmate_lib..core..repository..CodexMateSettings$GT$::h72ee35f4e3672e98(__dst);
  *(_BYTE *)(a1 + 8) = v18;
  *(_QWORD *)a1 = 0x8000000000000000LL;
  if ( !v11
    && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & v22) != 0
    && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(__dst) )
  {
    *((_BYTE *)a2 + 8) = 1;
  }
  std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*a2);
  return a1;
}

