// codexmate_lib::commands::analytics::set_dashboard_analytics_active::h5c2369417e28831d
// ea=0x100d3cf80 end=0x100d3d17b size=507
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T05:26:43Z
__int64 __fastcall codexmate_lib::commands::analytics::set_dashboard_analytics_active::h5c2369417e28831d(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  unsigned __int8 v5; // r13
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // r15
  __int64 v12; // r12
  char v13; // cl
  __int64 v14; // r15
  char v15; // r13
  int v16; // ecx
  _QWORD v18[93]; // [rsp+0h] [rbp-330h] BYREF
  __int64 v19; // [rsp+2E8h] [rbp-48h] BYREF
  __int64 v20; // [rsp+2F0h] [rbp-40h]
  __int64 v21; // [rsp+2F8h] [rbp-38h]
  _BYTE v22[7]; // [rsp+300h] [rbp-30h]
  _BYTE v23[41]; // [rsp+307h] [rbp-29h] BYREF

  v5 = a3;
  v7 = *a2;
  if ( !*a2 )
    v7 = std::sys::sync::once_box::OnceBox$LT$T$GT$::initialize::he2fefa240eedc85a(a2);
  std::sys::pal::unix::sync::mutex::Mutex::lock::h6b8bb4259dcc18d0(v7, a2, a3, a4, a5);
  if ( 2 * std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 )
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
      v19 = 0;
      v20 = 1;
      v21 = 0;
      v18[2] = 1610612768;
      v18[0] = &v19;
      v18[1] = &anon_0ab5b0657770a3f6f787ef91c766b9ee_699;
      if ( (unsigned __int8)_$LT$str$u20$as$u20$core..fmt..Display$GT$::fmt::had12e4ac7ffbdcef(
                              &anon_0764e059d250ad56a6f8d73067961683_1732,
                              41,
                              v18,
                              v8,
                              v9,
                              v10) )
        core::result::unwrap_failed::h855bccc0ecc45c4f(
          "a Display implementation returned an error unexpectedly",
          55,
          v23,
          &anon_0ab5b0657770a3f6f787ef91c766b9ee_733,
          &anon_0ab5b0657770a3f6f787ef91c766b9ee_702);
      v12 = v19;
      v13 = v11;
      v14 = v20;
      v15 = v21;
      *(_DWORD *)v22 = *(_DWORD *)((char *)&v21 + 1);
      *(_DWORD *)&v22[3] = HIDWORD(v21);
      if ( !v13
        && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
        && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(&anon_0764e059d250ad56a6f8d73067961683_1732) )
      {
        *((_BYTE *)a2 + 8) = 1;
      }
      std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*a2);
      *(_QWORD *)a1 = v12;
      *(_QWORD *)(a1 + 8) = v14;
      *(_BYTE *)(a1 + 16) = v15;
      v16 = *(_DWORD *)&v22[3];
      *(_DWORD *)(a1 + 17) = *(_DWORD *)v22;
      *(_DWORD *)(a1 + 20) = v16;
      return a1;
    }
  }
  _$LT$codexmate_lib..platform..paths..CodexPaths$u20$as$u20$core..clone..Clone$GT$::clone::h580db3f4d3a6b26a(
    v18,
    a2 + 2);
  if ( !v11
    && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
    && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v18) )
  {
    *((_BYTE *)a2 + 8) = 1;
  }
  std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*a2);
  codexmate_lib::core::analytics::index::set_active::hd84c71becf34cb03((__int64)v18, v5);
  *(_QWORD *)a1 = 0x8000000000000000LL;
  core::ptr::drop_in_place$LT$codexmate_lib..platform..paths..CodexPaths$GT$::h13d6b19667278566(v18);
  return a1;
}

