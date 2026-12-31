// AiMaMi 1.2.8 macos-arm64 (fat; IDA-loaded slice) — B4 lane system/platform/run
// ea=0x100a1f630 size=761
// codexmate_lib::commands::hotspot::set_hotspot_source::_$u7b$$u7b$closure$u7d$$u7d$::_$u7b$$u7b$closure$u7d$$u7d$::_$u7b$$u7b$closure$u7d$$u7d$::hfa00004098dfb597
// source_binary_sha256=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// decompiled_at=2026-12-04T06:05:47Z

__int64 __fastcall codexmate_lib::commands::hotspot::set_hotspot_source::_$u7b$$u7b$closure$u7d$$u7d$::_$u7b$$u7b$closure$u7d$$u7d$::_$u7b$$u7b$closure$u7d$$u7d$::hfa00004098dfb597(
        __int64 a1,
        __int64 **a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  char v5; // r12
  __int64 *v7; // rbx
  __int64 v8; // rdi
  char v9; // r14
  void *v10; // rax
  void *v11; // r12
  __int64 result; // rax
  __int64 *p_dst; // rdi
  _DWORD *v14; // rsi
  char v15; // cl
  void *v16; // rax
  void *v17; // r12
  _BYTE v18[96]; // [rsp+8h] [rbp-218h] BYREF
  _DWORD v19[24]; // [rsp+68h] [rbp-1B8h] BYREF
  __int64 __dst; // [rsp+C8h] [rbp-158h] BYREF
  _BYTE v21[96]; // [rsp+D0h] [rbp-150h] BYREF
  __int64 v22; // [rsp+130h] [rbp-F0h]
  __int64 v23; // [rsp+138h] [rbp-E8h]
  __int64 v24; // [rsp+140h] [rbp-E0h]
  __int64 v25; // [rsp+148h] [rbp-D8h]
  __int64 v26; // [rsp+150h] [rbp-D0h]
  __int64 v27; // [rsp+158h] [rbp-C8h]
  __int64 v28; // [rsp+160h] [rbp-C0h] BYREF
  _BYTE v29[96]; // [rsp+168h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+1C8h] [rbp-58h]
  __int64 v31; // [rsp+1D0h] [rbp-50h]
  __int64 v32; // [rsp+1D8h] [rbp-48h]
  __int64 v33; // [rsp+1E0h] [rbp-40h]
  __int64 v34; // [rsp+1E8h] [rbp-38h]
  __int64 v35; // [rsp+1F0h] [rbp-30h]

  v5 = a3;
  v7 = *a2;
  v8 = **a2;
  if ( !v8 )
    v8 = std::sys::sync::once_box::OnceBox$LT$T$GT$::initialize::he2fefa240eedc85a(*a2);
  std::sys::pal::unix::sync::mutex::Mutex::lock::h6b8bb4259dcc18d0(v8, a2, a3, a4, a5);
  if ( 2 * std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 )
  {
    v9 = std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v8) ^ 1;
    if ( *((_BYTE *)v7 + 8) )
      goto LABEL_5;
LABEL_10:
    codexmate_lib::core::repository::Repository::read_settings::hcadf45c683072d33(&__dst);
    qmemcpy(v18, v21, sizeof(v18));
    if ( __dst == 2 )
    {
      qmemcpy(v19, v18, sizeof(v19));
      v14 = v19;
      p_dst = &__dst;
    }
    else
    {
      v35 = v27;
      v34 = v26;
      v33 = v25;
      v32 = v24;
      v31 = v23;
      v30 = v22;
      qmemcpy(v29, v18, sizeof(v29));
      v28 = __dst;
      v15 = v5;
      if ( v5 == 2 )
        v15 = 0;
      LOBYTE(v35) = v5 != 2;
      BYTE1(v35) = v15;
      v14 = v7 + 2;
      codexmate_lib::core::repository::Repository::save_settings::h975f837cdaf7b37c(v19, v7 + 2, &v28);
      p_dst = &v28;
      core::ptr::drop_in_place$LT$codexmate_lib..core..repository..CodexMateSettings$GT$::h72ee35f4e3672e98(&v28);
    }
    if ( v19[0] == 11 )
    {
      *(_QWORD *)a1 = 0x8000000000000000LL;
      if ( v9 )
        return std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*v7);
    }
    else
    {
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(p_dst, v14);
      v16 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(19, 1);
      if ( !v16 )
        alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 19);
      v17 = v16;
      qmemcpy(v16, "HOTSPOT_SAVE_FAILED", 19);
      p_dst = (__int64 *)v19;
      core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(v19);
      *(_QWORD *)a1 = 19;
      *(_QWORD *)(a1 + 8) = v17;
      *(_QWORD *)(a1 + 16) = 19;
      if ( v9 )
        return std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*v7);
    }
    if ( (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
      && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(p_dst) )
    {
      *((_BYTE *)v7 + 8) = 1;
    }
    return std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*v7);
  }
  v9 = 0;
  if ( !*((_BYTE *)v7 + 8) )
    goto LABEL_10;
LABEL_5:
  _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v8, a2);
  v10 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(12, 1);
  if ( !v10 )
    alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 12);
  v11 = v10;
  qmemcpy(v10, "HOTSPOT_BUSY", 12);
  if ( !v9
    && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
    && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(12) )
  {
    *((_BYTE *)v7 + 8) = 1;
  }
  result = std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*v7);
  *(_QWORD *)a1 = 12;
  *(_QWORD *)(a1 + 8) = v11;
  *(_BYTE *)(a1 + 16) = 12;
  *(_BYTE *)(a1 + 23) = 0;
  *(_WORD *)(a1 + 21) = 0;
  *(_DWORD *)(a1 + 17) = 0;
  return result;
}

