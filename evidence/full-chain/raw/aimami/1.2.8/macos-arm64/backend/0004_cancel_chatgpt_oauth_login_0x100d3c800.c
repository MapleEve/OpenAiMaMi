// codexmate_lib::commands::account_oauth::cancel_chatgpt_oauth_login::h25e3d72f93812697
// ea=0x100d3c800 end=0x100d3ca33 size=563
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T02:09:56Z
__int64 __fastcall codexmate_lib::commands::account_oauth::cancel_chatgpt_oauth_login::h25e3d72f93812697(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  char v10; // r14
  __int64 v11; // r13
  __int64 v12; // r12
  char v13; // r15
  int v14; // ecx
  char v15; // al
  _QWORD v17[3]; // [rsp+0h] [rbp-60h] BYREF
  __int64 v18; // [rsp+18h] [rbp-48h] BYREF
  __int64 v19; // [rsp+20h] [rbp-40h]
  __int64 v20; // [rsp+28h] [rbp-38h]
  _BYTE v21[7]; // [rsp+30h] [rbp-30h]
  _BYTE v22[41]; // [rsp+37h] [rbp-29h] BYREF

  if ( qword_101ED2298 )
  {
    std::sync::once_lock::OnceLock$LT$T$GT$::initialize::h9ea6177af99278fe(a1, a2, a3, a4, a5);
    v6 = codexmate_lib::commands::account_oauth::OAUTH_OPERATION::ha956ee0e6c970c0b;
    if ( codexmate_lib::commands::account_oauth::OAUTH_OPERATION::ha956ee0e6c970c0b )
      goto LABEL_3;
  }
  else
  {
    v6 = codexmate_lib::commands::account_oauth::OAUTH_OPERATION::ha956ee0e6c970c0b;
    if ( codexmate_lib::commands::account_oauth::OAUTH_OPERATION::ha956ee0e6c970c0b )
      goto LABEL_3;
  }
  v6 = std::sys::sync::once_box::OnceBox$LT$T$GT$::initialize::he2fefa240eedc85a(&codexmate_lib::commands::account_oauth::OAUTH_OPERATION::ha956ee0e6c970c0b);
LABEL_3:
  std::sys::pal::unix::sync::mutex::Mutex::lock::h6b8bb4259dcc18d0(v6, a2, a3, a4, a5);
  if ( 2 * std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 )
  {
    v10 = std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v6) ^ 1;
    if ( byte_101ED2270 )
      goto LABEL_5;
LABEL_12:
    v15 = qword_101ED2278;
    if ( qword_101ED2278 == 2 || byte_101ED2291 == 2 )
    {
      *(_BYTE *)(a1 + 8) = 0;
      *(_QWORD *)a1 = 0x8000000000000000LL;
      if ( v10 )
      {
LABEL_20:
        std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(codexmate_lib::commands::account_oauth::OAUTH_OPERATION::ha956ee0e6c970c0b);
        return a1;
      }
    }
    else
    {
      byte_101ED2290 = 1;
      v6 = qword_101ED2280;
      qword_101ED2278 = 0;
      if ( (v15 & 1) != 0 )
        tokio::sync::oneshot::Sender$LT$T$GT$::send::h9f8c9eee88ba1bc6(qword_101ED2280);
      *(_BYTE *)(a1 + 8) = 1;
      *(_QWORD *)a1 = 0x8000000000000000LL;
      if ( v10 )
        goto LABEL_20;
    }
    if ( (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
      && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v6) )
    {
      byte_101ED2270 = 1;
    }
    goto LABEL_20;
  }
  v10 = 0;
  if ( !byte_101ED2270 )
    goto LABEL_12;
LABEL_5:
  v18 = 0;
  v19 = 1;
  v20 = 0;
  v17[2] = 1610612768;
  v17[0] = &v18;
  v17[1] = &anon_0ab5b0657770a3f6f787ef91c766b9ee_699;
  if ( (unsigned __int8)_$LT$str$u20$as$u20$core..fmt..Display$GT$::fmt::had12e4ac7ffbdcef(
                          &anon_0764e059d250ad56a6f8d73067961683_1732,
                          41,
                          v17,
                          v7,
                          v8,
                          v9) )
    core::result::unwrap_failed::h855bccc0ecc45c4f(
      "a Display implementation returned an error unexpectedly",
      55,
      v22,
      &anon_0ab5b0657770a3f6f787ef91c766b9ee_733,
      &anon_0ab5b0657770a3f6f787ef91c766b9ee_702);
  v11 = v18;
  v12 = v19;
  v13 = v20;
  *(_DWORD *)v21 = *(_DWORD *)((char *)&v20 + 1);
  *(_DWORD *)&v21[3] = HIDWORD(v20);
  if ( !v10
    && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
    && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(&anon_0764e059d250ad56a6f8d73067961683_1732) )
  {
    byte_101ED2270 = 1;
  }
  std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(codexmate_lib::commands::account_oauth::OAUTH_OPERATION::ha956ee0e6c970c0b);
  *(_QWORD *)a1 = v11;
  *(_QWORD *)(a1 + 8) = v12;
  *(_BYTE *)(a1 + 16) = v13;
  v14 = *(_DWORD *)&v21[3];
  *(_DWORD *)(a1 + 17) = *(_DWORD *)v21;
  *(_DWORD *)(a1 + 20) = v14;
  return a1;
}

