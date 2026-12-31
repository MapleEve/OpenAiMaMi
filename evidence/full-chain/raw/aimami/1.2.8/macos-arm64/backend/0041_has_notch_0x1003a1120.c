// AiMaMi 1.2.8 macos-arm64 (fat; IDA-loaded slice) — B4 lane system/platform/run
// ea=0x1003a1120 size=862
// codexmate_lib::commands::hotspot::has_notch::h7afeb49cfe368463
// source_binary_sha256=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// decompiled_at=2026-12-04T06:05:18Z

__int64 __fastcall codexmate_lib::commands::hotspot::has_notch::h7afeb49cfe368463(__int64 a1, __int64 a2)
{
  void *v3; // rax
  void *v4; // r15
  void *v5; // rdi
  _QWORD *v6; // rax
  char v7; // dl
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int64 *v11; // [rsp+28h] [rbp-2F8h] BYREF
  __int128 v12; // [rsp+30h] [rbp-2F0h]
  unsigned __int64 v13; // [rsp+40h] [rbp-2E0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-2D8h]
  __int64 v15; // [rsp+50h] [rbp-2D0h]
  unsigned __int64 v16; // [rsp+58h] [rbp-2C8h] BYREF
  __int64 v17; // [rsp+60h] [rbp-2C0h]
  __int64 v18; // [rsp+68h] [rbp-2B8h]
  _QWORD v19[2]; // [rsp+70h] [rbp-2B0h] BYREF
  _OWORD __src[42]; // [rsp+80h] [rbp-2A0h] BYREF

  *(_QWORD *)&__src[24] = 1;
  *((_QWORD *)&__src[24] + 1) = 1;
  LOBYTE(__src[25]) = 0;
  *(_QWORD *)&__src[16] = 0;
  BYTE8(__src[16]) = 0;
  *(_QWORD *)&__src[17] = 0;
  __src[0] = 0;
  __src[8] = 0;
  *((_QWORD *)&__src[17] + 1) = 8;
  __src[18] = 0;
  __src[19] = 8u;
  LOBYTE(__src[20]) = 1;
  _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(a1, a2);
  v3 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(512, 128);
  if ( !v3 )
    alloc::alloc::handle_alloc_error::h450e44845847d219(128, 512);
  v4 = v3;
  v5 = v3;
  memcpy(v3, __src, 0x200u);
  v19[0] = 1;
  v19[1] = v4;
  *(_QWORD *)&__src[0] = 1;
  *((_QWORD *)&__src[0] + 1) = v4;
  _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v5, __src);
  v6 = (_QWORD *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(16, 8);
  if ( !v6 )
    alloc::alloc::handle_alloc_error::h450e44845847d219(8, 16);
  *v6 = 1;
  v6[1] = v4;
  *((_QWORD *)&__src[0] + 1) = v6;
  *(_QWORD *)&__src[1] = &anon_502edd376a886383d31209a1efce1417_2162;
  LOBYTE(__src[0]) = 28;
  tauri_runtime_wry::send_user_message::hede1338db26187ca(&v11, a2, __src);
  if ( (_DWORD)v11 == 19 )
  {
    if ( (std::sync::mpmc::list::Channel$LT$T$GT$::recv::hcfb6b96516e2c6c1(v4, a2, 1000000000) & 1) == 0 )
    {
      *(_BYTE *)(a1 + 8) = v7 & 1;
      v8 = 0x8000000000000000LL;
      goto LABEL_11;
    }
    v11 = nullptr;
    v12 = 1u;
    *(_QWORD *)&__src[1] = 1610612768;
    *(_QWORD *)&__src[0] = &v11;
    *((_QWORD *)&__src[0] + 1) = &off_101E28B98;
    if ( (unsigned __int8)_$LT$std..sync..mpsc..RecvError$u20$as$u20$core..fmt..Display$GT$::fmt::hcd82020675edb4c1(
                            &v13,
                            __src) )
      core::result::unwrap_failed::h855bccc0ecc45c4f(&unk_1019B513D, 55, &v13, &unk_101E28BE0, &off_101E28BC8);
    *(_QWORD *)(a1 + 16) = *((_QWORD *)&v12 + 1);
    v8 = (unsigned __int64)v11;
    v9 = v12;
  }
  else
  {
    __src[1] = v12;
    *((_QWORD *)&__src[0] + 1) = v11;
    *(_QWORD *)&__src[0] = 0x8000000000000000LL;
    v16 = 0;
    v17 = 1;
    v18 = 0;
    *((_QWORD *)&v12 + 1) = 1610612768;
    v11 = &v16;
    *(_QWORD *)&v12 = &off_101E28B98;
    if ( (unsigned __int8)_$LT$tauri..error..Error$u20$as$u20$core..fmt..Display$GT$::fmt::h31de19ecd7d23d80(
                            __src,
                            &v11) )
      core::result::unwrap_failed::h855bccc0ecc45c4f(&unk_1019B513D, 55, &v13, &unk_101E28BE0, &off_101E28BC8);
    v13 = v16;
    v14 = v17;
    v15 = v18;
    core::ptr::drop_in_place$LT$tauri..error..Error$GT$::h2ad364e0719ff97b(__src);
    *(_QWORD *)(a1 + 16) = v15;
    v8 = v13;
    v9 = v14;
  }
  *(_QWORD *)(a1 + 8) = v9;
LABEL_11:
  *(_QWORD *)a1 = v8;
  _$LT$std..sync..mpmc..Receiver$LT$T$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h4f9ddab9e84b7473(v19);
  core::ptr::drop_in_place$LT$tauri..app..AppHandle$GT$::hcc881b17e0aaff9b(a2);
  return a1;
}

