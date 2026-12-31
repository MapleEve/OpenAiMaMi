// AiMaMi 1.2.8 macos-arm64 (fat; IDA-loaded slice) — B4 lane system/platform/run
// ea=0x10039e580 size=330
// codexmate_lib::commands::hotspot::focus_main_window::h17e2824aadecfdb4
// source_binary_sha256=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// decompiled_at=2026-12-04T06:05:18Z

_QWORD *__fastcall codexmate_lib::commands::hotspot::focus_main_window::h17e2824aadecfdb4(_QWORD *a1, __int64 a2)
{
  char v2; // of
  volatile signed __int64 *v3; // r15
  __int64 v4; // rt0
  volatile signed __int64 *v5; // r12
  __int64 v6; // rt0
  void *v7; // rax
  void *v8; // r15
  _QWORD __dst[20]; // [rsp+8h] [rbp-188h] BYREF
  _QWORD __src[22]; // [rsp+A8h] [rbp-E8h] BYREF
  _QWORD v12[7]; // [rsp+158h] [rbp-38h] BYREF

  _$LT$tauri_runtime_wry..Context$LT$T$GT$$u20$as$u20$core..clone..Clone$GT$::clone::hc246517c5411e0e2(__src, a2);
  v3 = *(volatile signed __int64 **)(a2 + 136);
  v4 = _InterlockedIncrement64(v3);
  if ( (v4 < 0) ^ v2 | (v4 == 0)
    || (v5 = *(volatile signed __int64 **)(a2 + 144), v6 = _InterlockedIncrement64(v5), (v6 < 0) ^ v2 | (v6 == 0)) )
  {
    BUG();
  }
  memcpy(__dst, __src, 0x88u);
  __dst[17] = v3;
  __dst[18] = v5;
  LOBYTE(__dst[19]) = 1;
  _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(__dst, __src);
  v7 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(160, 8);
  if ( !v7 )
    alloc::alloc::handle_alloc_error::h450e44845847d219(8, 160);
  v8 = v7;
  memcpy(v7, __dst, 0xA0u);
  __src[1] = v8;
  __src[2] = &anon_502edd376a886383d31209a1efce1417_2166;
  LOBYTE(__src[0]) = 28;
  tauri_runtime_wry::send_user_message::hede1338db26187ca(v12, a2, __src);
  if ( LODWORD(v12[0]) != 19 )
  {
    __src[3] = v12[2];
    __src[2] = v12[1];
    __src[1] = v12[0];
    __src[0] = 0x8000000000000000LL;
    core::ptr::drop_in_place$LT$tauri..error..Error$GT$::h2ad364e0719ff97b(__src);
  }
  *a1 = 0x8000000000000000LL;
  core::ptr::drop_in_place$LT$tauri..app..AppHandle$GT$::hcc881b17e0aaff9b(a2);
  return a1;
}

