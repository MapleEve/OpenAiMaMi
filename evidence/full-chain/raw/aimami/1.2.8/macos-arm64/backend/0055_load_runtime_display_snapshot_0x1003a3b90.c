// codexmate_lib::commands::accounts::get_cached_display_snapshot::h69d3ae21c6f3d498
// ea=0x1003a3b90 end=0x1003a3cf7 size=359
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T02:09:56Z
_QWORD *__fastcall codexmate_lib::commands::accounts::get_cached_display_snapshot::h69d3ae21c6f3d498(
        _QWORD *__dst,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD *v6; // rdi
  char v7; // r14
  _BYTE __src[912]; // [rsp+0h] [rbp-390h] BYREF

  if ( qword_101ED1E88 )
  {
    std::sync::once_lock::OnceLock$LT$T$GT$::initialize::hdcec8811de6ef961(&codexmate_lib::commands::accounts::DISPLAY_SNAPSHOT_CACHE::h81ade7a705eac107);
    v6 = (_QWORD *)codexmate_lib::commands::accounts::DISPLAY_SNAPSHOT_CACHE::h81ade7a705eac107;
    if ( codexmate_lib::commands::accounts::DISPLAY_SNAPSHOT_CACHE::h81ade7a705eac107 )
      goto LABEL_3;
  }
  else
  {
    v6 = (_QWORD *)codexmate_lib::commands::accounts::DISPLAY_SNAPSHOT_CACHE::h81ade7a705eac107;
    if ( codexmate_lib::commands::accounts::DISPLAY_SNAPSHOT_CACHE::h81ade7a705eac107 )
      goto LABEL_3;
  }
  v6 = (_QWORD *)std::sys::sync::once_box::OnceBox$LT$T$GT$::initialize::he2fefa240eedc85a(&codexmate_lib::commands::accounts::DISPLAY_SNAPSHOT_CACHE::h81ade7a705eac107);
LABEL_3:
  std::sys::pal::unix::sync::mutex::Mutex::lock::h6b8bb4259dcc18d0(v6, a2, a3, a4, a5);
  if ( !(2 * std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6) )
  {
    v7 = 0;
    if ( byte_101ED1B10 )
      goto LABEL_5;
LABEL_11:
    if ( dword_101ED1B18 == 3 )
    {
      *__dst = 3;
      if ( v7 )
        goto LABEL_16;
    }
    else
    {
      _$LT$codexmate_lib..core..models..CoreSnapshotPayload$u20$as$u20$core..clone..Clone$GT$::clone::h04e7d51983899601(__src);
      v6 = __dst;
      memcpy(__dst, __src, 0x370u);
      if ( v7 )
      {
LABEL_16:
        std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(codexmate_lib::commands::accounts::DISPLAY_SNAPSHOT_CACHE::h81ade7a705eac107);
        return __dst;
      }
    }
    if ( (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
      && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v6) )
    {
      byte_101ED1B10 = 1;
    }
    goto LABEL_16;
  }
  v7 = std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v6) ^ 1;
  if ( !byte_101ED1B10 )
    goto LABEL_11;
LABEL_5:
  if ( !v7
    && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
    && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v6) )
  {
    byte_101ED1B10 = 1;
  }
  std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(codexmate_lib::commands::accounts::DISPLAY_SNAPSHOT_CACHE::h81ade7a705eac107);
  *__dst = 3;
  return __dst;
}

