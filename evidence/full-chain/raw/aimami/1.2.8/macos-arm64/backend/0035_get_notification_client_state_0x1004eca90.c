// AiMaMi 1.2.8 macos-arm64 (fat; IDA-loaded slice) — B4 lane system/platform/run
// ea=0x1004eca90 size=791
// codexmate_lib::commands::system::get_notification_client_state::hf35c842fd7b5f9c1
// source_binary_sha256=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// decompiled_at=2026-12-04T06:05:22Z

__int64 __fastcall codexmate_lib::commands::system::get_notification_client_state::hf35c842fd7b5f9c1(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        double a6)
{
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // r15
  __int64 v12; // r13
  char v13; // cl
  __int64 v14; // r15
  char v15; // r12
  int v16; // ecx
  __int64 v17; // rax
  __int64 v18; // rax
  _QWORD v20[12]; // [rsp+8h] [rbp-138h] BYREF
  _QWORD v21[3]; // [rsp+68h] [rbp-D8h] BYREF
  _QWORD v22[12]; // [rsp+80h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v24; // [rsp+E8h] [rbp-58h]
  __int64 v25; // [rsp+F0h] [rbp-50h]
  __int64 v26; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v27; // [rsp+100h] [rbp-40h]
  __int64 v28; // [rsp+108h] [rbp-38h]
  _DWORD v29[12]; // [rsp+110h] [rbp-30h]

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
    codexmate_lib::core::repository::Repository::get_or_create_notification_client_state::h9438401de3292fb9(v22, a2 + 2);
    if ( LODWORD(v22[0]) == 11 )
    {
      *(_QWORD *)(a1 + 24) = v22[4];
      *(_QWORD *)(a1 + 16) = v22[3];
      v17 = v22[1];
      *(_QWORD *)(a1 + 8) = v22[2];
      *(_QWORD *)a1 = v17;
      if ( v11 )
      {
LABEL_16:
        std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*a2);
        return a1;
      }
    }
    else
    {
      qmemcpy(v20, v22, sizeof(v20));
      v26 = 0;
      v27 = 1;
      v28 = 0;
      v21[2] = 1610612768;
      v21[0] = &v26;
      v21[1] = &anon_3ec715d8327c237a7679239c56f55865_1123;
      if ( (unsigned __int8)_$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a(
                              v20,
                              v21) )
        core::result::unwrap_failed::h855bccc0ecc45c4f(
          "a Display implementation returned an error unexpectedly",
          55,
          &v23,
          &anon_3ec715d8327c237a7679239c56f55865_1144,
          &anon_3ec715d8327c237a7679239c56f55865_1126);
      v23 = v26;
      v24 = v27;
      v25 = v28;
      core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(v22, a6);
      *(_QWORD *)(a1 + 24) = v25;
      v18 = v23;
      *(_QWORD *)(a1 + 16) = v24;
      *(_QWORD *)(a1 + 8) = v18;
      *(_QWORD *)a1 = 0x8000000000000000LL;
      if ( v11 )
        goto LABEL_16;
    }
    if ( (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
      && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v22) )
    {
      *((_BYTE *)a2 + 8) = 1;
    }
    goto LABEL_16;
  }
  v11 = 0;
  if ( !*((_BYTE *)a2 + 8) )
    goto LABEL_10;
LABEL_5:
  v22[0] = 0;
  v22[1] = 1;
  v22[2] = 0;
  v20[2] = 1610612768;
  v20[0] = v22;
  v20[1] = &anon_3ec715d8327c237a7679239c56f55865_1123;
  if ( (unsigned __int8)_$LT$str$u20$as$u20$core..fmt..Display$GT$::fmt::had12e4ac7ffbdcef(
                          &anon_0764e059d250ad56a6f8d73067961683_1732,
                          41,
                          v20,
                          v8,
                          v9,
                          v10) )
    core::result::unwrap_failed::h855bccc0ecc45c4f(
      "a Display implementation returned an error unexpectedly",
      55,
      &v23,
      &anon_3ec715d8327c237a7679239c56f55865_1144,
      &anon_3ec715d8327c237a7679239c56f55865_1126);
  v12 = v22[0];
  v13 = v11;
  v14 = v22[1];
  v15 = v22[2];
  v29[0] = *(_DWORD *)((char *)&v22[2] + 1);
  *(_DWORD *)((char *)v29 + 3) = HIDWORD(v22[2]);
  if ( !v13
    && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
    && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(&anon_0764e059d250ad56a6f8d73067961683_1732) )
  {
    *((_BYTE *)a2 + 8) = 1;
  }
  std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*a2);
  *(_QWORD *)(a1 + 8) = v12;
  *(_QWORD *)(a1 + 16) = v14;
  *(_BYTE *)(a1 + 24) = v15;
  v16 = *(_DWORD *)((char *)v29 + 3);
  *(_DWORD *)(a1 + 25) = v29[0];
  *(_DWORD *)(a1 + 28) = v16;
  *(_QWORD *)a1 = 0x8000000000000000LL;
  return a1;
}

