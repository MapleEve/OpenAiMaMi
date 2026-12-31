// AiMaMi 1.2.8 macos-arm64 (fat; IDA-loaded slice) — B4 lane system/platform/run
// ea=0x1004e8fa0 size=479
// codexmate_lib::commands::system::load_pending_auto_switch::h56a10df73ad1d63b
// source_binary_sha256=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// decompiled_at=2026-12-04T06:05:21Z

char *__fastcall codexmate_lib::commands::system::load_pending_auto_switch::h56a10df73ad1d63b(
        char *__dst,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  char v10; // r15
  __int64 v11; // r13
  __int64 v12; // r12
  char v13; // cl
  char v14; // r15
  int v15; // ecx
  _QWORD __src[99]; // [rsp+0h] [rbp-360h] BYREF
  __int64 v18; // [rsp+318h] [rbp-48h] BYREF
  __int64 v19; // [rsp+320h] [rbp-40h]
  __int64 v20; // [rsp+328h] [rbp-38h]
  _BYTE v21[7]; // [rsp+330h] [rbp-30h]
  _BYTE v22[41]; // [rsp+337h] [rbp-29h] BYREF

  v6 = *a2;
  if ( !*a2 )
    v6 = std::sys::sync::once_box::OnceBox$LT$T$GT$::initialize::he2fefa240eedc85a(a2);
  std::sys::pal::unix::sync::mutex::Mutex::lock::h6b8bb4259dcc18d0(v6, a2, a3, a4, a5);
  if ( 2 * std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 )
  {
    v10 = std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v6) ^ 1;
    if ( *((_BYTE *)a2 + 8) )
      goto LABEL_5;
  }
  else
  {
    v10 = 0;
    if ( *((_BYTE *)a2 + 8) )
    {
LABEL_5:
      v18 = 0;
      v19 = 1;
      v20 = 0;
      __src[2] = 1610612768;
      __src[0] = &v18;
      __src[1] = &anon_3ec715d8327c237a7679239c56f55865_1123;
      if ( (unsigned __int8)_$LT$str$u20$as$u20$core..fmt..Display$GT$::fmt::had12e4ac7ffbdcef(
                              &anon_0764e059d250ad56a6f8d73067961683_1732,
                              41,
                              __src,
                              v7,
                              v8,
                              v9) )
        core::result::unwrap_failed::h855bccc0ecc45c4f(
          "a Display implementation returned an error unexpectedly",
          55,
          v22,
          &anon_3ec715d8327c237a7679239c56f55865_1144,
          &anon_3ec715d8327c237a7679239c56f55865_1126);
      v11 = v18;
      v12 = v19;
      v13 = v10;
      v14 = v20;
      *(_DWORD *)v21 = *(_DWORD *)((char *)&v20 + 1);
      *(_DWORD *)&v21[3] = HIDWORD(v20);
      if ( !v13
        && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
        && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(&anon_0764e059d250ad56a6f8d73067961683_1732) )
      {
        *((_BYTE *)a2 + 8) = 1;
      }
      std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*a2);
      *((_QWORD *)__dst + 1) = v11;
      *((_QWORD *)__dst + 2) = v12;
      __dst[24] = v14;
      v15 = *(_DWORD *)&v21[3];
      *(_DWORD *)(__dst + 25) = *(_DWORD *)v21;
      *((_DWORD *)__dst + 7) = v15;
      *(_QWORD *)__dst = 3;
      return __dst;
    }
  }
  codexmate_lib::core::repository::Repository::load_pending_auto_switch::hb9012e79009a40ab(__src);
  memcpy(__dst, __src, 0x318u);
  if ( !v10
    && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
    && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(__dst) )
  {
    *((_BYTE *)a2 + 8) = 1;
  }
  std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*a2);
  return __dst;
}

