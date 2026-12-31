// AiMaMi 1.2.8 macos-arm64 (fat; IDA-loaded slice) — B4 lane system/platform/run
// ea=0x1004eb2e0 size=469
// codexmate_lib::commands::system::get_usage_refresh_interval::h2e9c1fd03e9ac450
// source_binary_sha256=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// decompiled_at=2026-12-04T06:05:21Z

__int64 __fastcall codexmate_lib::commands::system::get_usage_refresh_interval::h2e9c1fd03e9ac450(
        __int64 a1,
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
  __int64 *v16; // rax
  __int64 *v18; // [rsp+0h] [rbp-60h] BYREF
  __int64 (__fastcall **v19)(); // [rsp+8h] [rbp-58h]
  __int64 v20; // [rsp+10h] [rbp-50h]
  __int64 v21; // [rsp+18h] [rbp-48h] BYREF
  __int64 v22; // [rsp+20h] [rbp-40h]
  __int64 v23; // [rsp+28h] [rbp-38h]
  _BYTE v24[7]; // [rsp+30h] [rbp-30h]
  _BYTE v25[41]; // [rsp+37h] [rbp-29h] BYREF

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
      v21 = 0;
      v22 = 1;
      v23 = 0;
      v20 = 1610612768;
      v18 = &v21;
      v19 = &anon_3ec715d8327c237a7679239c56f55865_1123;
      if ( (unsigned __int8)_$LT$str$u20$as$u20$core..fmt..Display$GT$::fmt::had12e4ac7ffbdcef(
                              &anon_0764e059d250ad56a6f8d73067961683_1732,
                              41,
                              &v18,
                              v7,
                              v8,
                              v9) )
        core::result::unwrap_failed::h855bccc0ecc45c4f(
          "a Display implementation returned an error unexpectedly",
          55,
          v25,
          &anon_3ec715d8327c237a7679239c56f55865_1144,
          &anon_3ec715d8327c237a7679239c56f55865_1126);
      v11 = v21;
      v12 = v22;
      v13 = v10;
      v14 = v23;
      *(_DWORD *)v24 = *(_DWORD *)((char *)&v23 + 1);
      *(_DWORD *)&v24[3] = HIDWORD(v23);
      if ( !v13
        && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
        && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(&anon_0764e059d250ad56a6f8d73067961683_1732) )
      {
        *((_BYTE *)a2 + 8) = 1;
      }
      std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*a2);
      *(_QWORD *)(a1 + 8) = v11;
      *(_QWORD *)(a1 + 16) = v12;
      *(_BYTE *)(a1 + 24) = v14;
      v15 = *(_DWORD *)&v24[3];
      *(_DWORD *)(a1 + 25) = *(_DWORD *)v24;
      *(_DWORD *)(a1 + 28) = v15;
      *(_QWORD *)a1 = 1;
      return a1;
    }
  }
  codexmate_lib::core::repository::Repository::get_usage_refresh_interval::h7bb86df98a70d4d1(&v18, a2 + 2);
  *(_QWORD *)(a1 + 24) = v20;
  v16 = v18;
  *(_QWORD *)(a1 + 16) = v19;
  *(_QWORD *)(a1 + 8) = v16;
  *(_QWORD *)a1 = 0;
  if ( !v10
    && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
    && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(&v18) )
  {
    *((_BYTE *)a2 + 8) = 1;
  }
  std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*a2);
  return a1;
}

