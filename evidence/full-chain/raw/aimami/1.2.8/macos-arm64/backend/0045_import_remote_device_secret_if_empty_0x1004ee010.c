// AiMaMi 1.2.8 macos-arm64 (fat; IDA-loaded slice) — B4 lane system/platform/run
// ea=0x1004ee010 size=753
// codexmate_lib::commands::system::import_remote_device_secret_if_empty::h17e268688614b112
// source_binary_sha256=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// decompiled_at=2026-12-04T06:05:22Z

__int64 __fastcall codexmate_lib::commands::system::import_remote_device_secret_if_empty::h17e268688614b112(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        double a6)
{
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // bl
  __int64 v12; // r13
  __int64 v13; // r12
  char v14; // cl
  char v15; // bl
  int v16; // eax
  __int64 v17; // rax
  _QWORD v19[12]; // [rsp+8h] [rbp-138h] BYREF
  _QWORD v20[12]; // [rsp+68h] [rbp-D8h] BYREF
  _QWORD v21[3]; // [rsp+C8h] [rbp-78h] BYREF
  __int64 v22; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v23; // [rsp+E8h] [rbp-58h]
  __int64 v24; // [rsp+F0h] [rbp-50h]
  __int64 v25; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v26; // [rsp+100h] [rbp-40h]
  __int64 v27; // [rsp+108h] [rbp-38h]
  _QWORD *v28; // [rsp+110h] [rbp-30h]

  v28 = a3;
  v7 = *a2;
  if ( !*a2 )
    v7 = std::sys::sync::once_box::OnceBox$LT$T$GT$::initialize::he2fefa240eedc85a(a2);
  std::sys::pal::unix::sync::mutex::Mutex::lock::h6b8bb4259dcc18d0(v7, a2, a3, a4, a5);
  if ( 2 * std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 )
  {
    v11 = std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v7) ^ 1;
    if ( *((_BYTE *)a2 + 8) )
      goto LABEL_5;
LABEL_10:
    codexmate_lib::core::repository::Repository::import_remote_device_secret_if_empty::h02c934c296eb5d57(
      v20,
      a2 + 2,
      v28[1],
      v28[2]);
    if ( LODWORD(v20[0]) == 11 )
    {
      *(_QWORD *)a1 = 0x8000000000000000LL;
      if ( v11 )
      {
LABEL_16:
        std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*a2);
        goto LABEL_17;
      }
    }
    else
    {
      qmemcpy(v19, v20, sizeof(v19));
      v25 = 0;
      v26 = 1;
      v27 = 0;
      v21[2] = 1610612768;
      v21[0] = &v25;
      v21[1] = &anon_3ec715d8327c237a7679239c56f55865_1123;
      if ( (unsigned __int8)_$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a(
                              v19,
                              v21) )
        core::result::unwrap_failed::h855bccc0ecc45c4f(
          "a Display implementation returned an error unexpectedly",
          55,
          &v22,
          &anon_3ec715d8327c237a7679239c56f55865_1144,
          &anon_3ec715d8327c237a7679239c56f55865_1126);
      v22 = v25;
      v23 = v26;
      v24 = v27;
      core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(v20, a6);
      *(_QWORD *)(a1 + 16) = v24;
      v17 = v22;
      *(_QWORD *)(a1 + 8) = v23;
      *(_QWORD *)a1 = v17;
      if ( v11 )
        goto LABEL_16;
    }
    if ( (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
      && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v20) )
    {
      *((_BYTE *)a2 + 8) = 1;
    }
    goto LABEL_16;
  }
  v11 = 0;
  if ( !*((_BYTE *)a2 + 8) )
    goto LABEL_10;
LABEL_5:
  v20[0] = 0;
  v20[1] = 1;
  v20[2] = 0;
  v19[2] = 1610612768;
  v19[0] = v20;
  v19[1] = &anon_3ec715d8327c237a7679239c56f55865_1123;
  if ( (unsigned __int8)_$LT$str$u20$as$u20$core..fmt..Display$GT$::fmt::had12e4ac7ffbdcef(
                          &anon_0764e059d250ad56a6f8d73067961683_1732,
                          41,
                          v19,
                          v8,
                          v9,
                          v10) )
    core::result::unwrap_failed::h855bccc0ecc45c4f(
      "a Display implementation returned an error unexpectedly",
      55,
      &v22,
      &anon_3ec715d8327c237a7679239c56f55865_1144,
      &anon_3ec715d8327c237a7679239c56f55865_1126);
  v12 = v20[0];
  v13 = v20[1];
  v14 = v11;
  v15 = v20[2];
  LODWORD(v21[0]) = *(_DWORD *)((char *)&v20[2] + 1);
  *(_DWORD *)((char *)v21 + 3) = HIDWORD(v20[2]);
  if ( !v14
    && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
    && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(&anon_0764e059d250ad56a6f8d73067961683_1732) )
  {
    *((_BYTE *)a2 + 8) = 1;
  }
  std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*a2);
  v16 = v21[0];
  *(_DWORD *)(a1 + 20) = *(_DWORD *)((char *)v21 + 3);
  *(_DWORD *)(a1 + 17) = v16;
  *(_QWORD *)a1 = v12;
  *(_QWORD *)(a1 + 8) = v13;
  *(_BYTE *)(a1 + 16) = v15;
LABEL_17:
  if ( *v28 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v28[1], *v28, 1);
  return a1;
}

