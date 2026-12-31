// AiMaMi 1.2.8 macos-arm64 (fat; IDA-loaded slice) — B4 lane system/platform/run
// ea=0x1004e8ba0 size=845
// codexmate_lib::commands::system::set_api_proxy_config::h73eccaf6aa77b057
// source_binary_sha256=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// decompiled_at=2026-12-04T06:05:21Z

_QWORD *__fastcall codexmate_lib::commands::system::set_api_proxy_config::h73eccaf6aa77b057(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        double a6)
{
  unsigned __int8 v6; // r13
  __int64 v8; // rdi
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int64 v11; // rcx
  char v12; // r12
  __int64 *v13; // rbx
  __int64 v14; // r13
  char v15; // cl
  __int64 v16; // r12
  char v17; // bl
  int v18; // eax
  __int64 v19; // rsi
  _QWORD *v20; // rdi
  __int64 v21; // rax
  __int64 *v22; // rbx
  _QWORD v24[14]; // [rsp+0h] [rbp-150h] BYREF
  _QWORD v25[12]; // [rsp+70h] [rbp-E0h] BYREF
  _QWORD v26[3]; // [rsp+D0h] [rbp-80h] BYREF
  __int64 v27; // [rsp+E8h] [rbp-68h] BYREF
  __int64 v28; // [rsp+F0h] [rbp-60h]
  __int64 v29; // [rsp+F8h] [rbp-58h]
  __int64 v30; // [rsp+100h] [rbp-50h] BYREF
  __int64 v31; // [rsp+108h] [rbp-48h]
  __int64 v32; // [rsp+110h] [rbp-40h]
  __int64 *v33; // [rsp+118h] [rbp-38h]
  __int64 *v34; // [rsp+120h] [rbp-30h]

  v33 = a4;
  v6 = a3;
  v34 = a2;
  v8 = *a2;
  if ( !*a2 )
    v8 = std::sys::sync::once_box::OnceBox$LT$T$GT$::initialize::he2fefa240eedc85a(v34);
  std::sys::pal::unix::sync::mutex::Mutex::lock::h6b8bb4259dcc18d0(v8, a2, a3, a4, a5);
  v11 = 0x8000000000000000LL;
  if ( (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
  {
    v12 = std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v8) ^ 1;
    v13 = v34;
    if ( *((_BYTE *)v34 + 8) )
      goto LABEL_5;
LABEL_12:
    codexmate_lib::core::repository::Repository::set_api_proxy_config::hb4b41181da3b26b8(v24, v13 + 2, v6, v33);
    if ( v24[0] == 0x8000000000000000LL )
    {
      qmemcpy(v25, &v24[1], sizeof(v25));
      v30 = 0;
      v31 = 1;
      v32 = 0;
      v26[2] = 1610612768;
      v26[0] = &v30;
      v26[1] = &anon_3ec715d8327c237a7679239c56f55865_1123;
      if ( (unsigned __int8)_$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a(
                              v25,
                              v26) )
        core::result::unwrap_failed::h855bccc0ecc45c4f(
          "a Display implementation returned an error unexpectedly",
          55,
          &v27,
          &anon_3ec715d8327c237a7679239c56f55865_1144,
          &anon_3ec715d8327c237a7679239c56f55865_1126);
      v27 = v30;
      v28 = v31;
      v29 = v32;
      v20 = &v24[1];
      core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(&v24[1], a6);
      a1[3] = v29;
      v21 = v27;
      a1[2] = v28;
      a1[1] = v21;
      *a1 = 0x8000000000000000LL;
      v22 = v34;
      if ( v12 )
        goto LABEL_18;
    }
    else
    {
      qmemcpy(a1, v24, 0x70u);
      v20 = a1 + 14;
      v22 = v34;
      if ( v12 )
      {
LABEL_18:
        std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*v22);
        return a1;
      }
    }
    if ( (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
      && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v20) )
    {
      *((_BYTE *)v22 + 8) = 1;
    }
    goto LABEL_18;
  }
  v12 = 0;
  v13 = v34;
  if ( !*((_BYTE *)v34 + 8) )
    goto LABEL_12;
LABEL_5:
  v25[0] = 0;
  v25[1] = 1;
  v25[2] = 0;
  v24[2] = 1610612768;
  v24[0] = v25;
  v24[1] = &anon_3ec715d8327c237a7679239c56f55865_1123;
  if ( (unsigned __int8)_$LT$str$u20$as$u20$core..fmt..Display$GT$::fmt::had12e4ac7ffbdcef(
                          &anon_0764e059d250ad56a6f8d73067961683_1732,
                          41,
                          v24,
                          v11,
                          v9,
                          v10) )
    core::result::unwrap_failed::h855bccc0ecc45c4f(
      "a Display implementation returned an error unexpectedly",
      55,
      &v27,
      &anon_3ec715d8327c237a7679239c56f55865_1144,
      &anon_3ec715d8327c237a7679239c56f55865_1126);
  v14 = v25[0];
  v15 = v12;
  v16 = v25[1];
  v17 = v25[2];
  LODWORD(v26[0]) = *(_DWORD *)((char *)&v25[2] + 1);
  *(_DWORD *)((char *)v26 + 3) = HIDWORD(v25[2]);
  if ( !v15
    && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
    && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(&anon_0764e059d250ad56a6f8d73067961683_1732) )
  {
    *((_BYTE *)v34 + 8) = 1;
  }
  std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*v34);
  v18 = v26[0];
  *((_DWORD *)a1 + 7) = *(_DWORD *)((char *)v26 + 3);
  *(_DWORD *)((char *)a1 + 25) = v18;
  a1[1] = v14;
  a1[2] = v16;
  *((_BYTE *)a1 + 24) = v17;
  *a1 = 0x8000000000000000LL;
  v19 = *v33;
  if ( *v33 != 0x8000000000000000LL && v19 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v33[1], v19, 1);
  return a1;
}

