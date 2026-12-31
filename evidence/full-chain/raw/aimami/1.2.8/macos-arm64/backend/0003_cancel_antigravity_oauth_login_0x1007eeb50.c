__int64 __fastcall codexmate_lib::core::antigravity::oauth::LoginSlot::cancel::h10c48c44bed91a02(
        __int64 a1,
        _QWORD *a2,
        void *a3,
        size_t a4,
        __int64 a5)
{
  const void *v7; // rdi
  char v8; // r15
  __int64 v9; // rax
  __int64 v10; // rcx
  char v11; // dl
  __int64 v12; // r13
  char v13; // r12
  _QWORD v15[2]; // [rsp+8h] [rbp-68h] BYREF
  _QWORD v16[2]; // [rsp+18h] [rbp-58h] BYREF
  _QWORD v17[2]; // [rsp+28h] [rbp-48h] BYREF
  char v18; // [rsp+38h] [rbp-38h]
  _BYTE v19[7]; // [rsp+39h] [rbp-37h]
  void *__s2; // [rsp+40h] [rbp-30h]

  __s2 = a3;
  v7 = (const void *)*a2;
  if ( !*a2 )
    v7 = (const void *)std::sys::sync::once_box::OnceBox$LT$T$GT$::initialize::he2fefa240eedc85a(a2);
  std::sys::pal::unix::sync::mutex::Mutex::lock::h6b8bb4259dcc18d0(v7, a2, a3, a4, a5);
  if ( 2 * std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 )
  {
    v8 = std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v7) ^ 1;
    if ( *((_BYTE *)a2 + 8) )
    {
LABEL_5:
      v16[0] = &anon_9b8f6024025d5519e64ab2f84578d854_65;
      v16[1] = 4;
      v15[0] = v16;
      v15[1] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
      alloc::fmt::format::format_inner::h3c16c74008a310d4(v17, &anon_0764e059d250ad56a6f8d73067961683_138, v15);
      if ( !v8
        && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
        && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v17) )
      {
        *((_BYTE *)a2 + 8) = 1;
      }
      std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*a2);
      v9 = v17[0];
      v10 = v17[1];
      v11 = v18;
      *(_DWORD *)(a1 + 20) = *(_DWORD *)&v19[3];
      *(_DWORD *)(a1 + 17) = *(_DWORD *)v19;
      *(_QWORD *)a1 = v9;
      *(_QWORD *)(a1 + 8) = v10;
      *(_BYTE *)(a1 + 16) = v11;
      return a1;
    }
  }
  else
  {
    v8 = 0;
    if ( *((_BYTE *)a2 + 8) )
      goto LABEL_5;
  }
  v12 = a2[2];
  if ( v12 == 2 || a2[6] != a4 )
  {
    v13 = 0;
  }
  else
  {
    v7 = (const void *)a2[5];
    if ( !memcmp(v7, __s2, a4) && (v7 = (const void *)a2[3], a2[2] = 0, (v12 & 1) != 0) )
    {
      v13 = 1;
      tokio::sync::oneshot::Sender$LT$T$GT$::send::h9f8c9eee88ba1bc6(v7);
    }
    else
    {
      v13 = 0;
    }
  }
  *(_BYTE *)(a1 + 8) = v13;
  *(_QWORD *)a1 = 0x8000000000000000LL;
  if ( !v8
    && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
    && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v7) )
  {
    *((_BYTE *)a2 + 8) = 1;
  }
  std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*a2);
  return a1;
}
