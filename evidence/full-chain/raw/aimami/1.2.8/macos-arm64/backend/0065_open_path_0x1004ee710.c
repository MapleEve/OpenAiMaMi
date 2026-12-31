// AiMaMi 1.2.8 macos-arm64 (fat; IDA-loaded slice) — B4 lane system/platform/run
// ea=0x1004ee710 size=480
// codexmate_lib::commands::system::open_path::ha0afb3e563040913
// source_binary_sha256=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// decompiled_at=2026-12-04T06:05:22Z

__int64 __fastcall codexmate_lib::commands::system::open_path::ha0afb3e563040913(__int64 a1, __int64 *a2, double a3)
{
  __int64 v4; // r15
  __int64 v5; // r13
  __int64 v6; // r12
  __int128 v7; // xmm0
  __int64 v8; // r13
  __int64 v9; // rsi
  __int64 v10; // rsi
  unsigned int v12; // r13d
  unsigned int v13; // r12d
  _BYTE v14[200]; // [rsp+8h] [rbp-168h] BYREF
  __int128 v15; // [rsp+D0h] [rbp-A0h]
  _QWORD v16[3]; // [rsp+E0h] [rbp-90h] BYREF
  int v17; // [rsp+F8h] [rbp-78h] BYREF
  __int64 v18; // [rsp+100h] [rbp-70h]
  unsigned int v19; // [rsp+108h] [rbp-68h]
  unsigned int v20; // [rsp+10Ch] [rbp-64h]
  __int64 v21; // [rsp+110h] [rbp-60h] BYREF
  __int128 v22; // [rsp+118h] [rbp-58h]
  __int64 v23; // [rsp+128h] [rbp-48h] BYREF
  __int64 v24; // [rsp+130h] [rbp-40h]
  __int64 v25; // [rsp+138h] [rbp-38h]
  _BYTE v26[41]; // [rsp+147h] [rbp-29h] BYREF

  std::sys::process::unix::common::Command::new::h3bc62b213fd56379(v14, "openwithkindsavetrueuuidemitshowhide", 4);
  v4 = a2[1];
  std::sys::process::unix::common::Command::arg::he7ec6c16a2dd7ab0(v14, a2[1], a2[2]);
  std::process::Command::spawn::hcb9dc323794e167a(&v17, v14);
  if ( v17 == 2 )
  {
    v5 = v18;
    v23 = v18;
    v21 = 0;
    v22 = 1u;
    v16[2] = 1610612768;
    v16[0] = &v21;
    v16[1] = &anon_3ec715d8327c237a7679239c56f55865_1123;
    if ( (unsigned __int8)_$LT$std..io..error..Error$u20$as$u20$core..fmt..Display$GT$::fmt::h602465de5bc79da0(
                            &v23,
                            v16,
                            a3) )
      core::result::unwrap_failed::h855bccc0ecc45c4f(
        "a Display implementation returned an error unexpectedly",
        55,
        v26,
        &anon_3ec715d8327c237a7679239c56f55865_1144,
        &anon_3ec715d8327c237a7679239c56f55865_1126);
    v6 = v21;
    v7 = v22;
    if ( (v5 & 3) == 1 )
    {
      v15 = v22;
      v24 = v5 - 1;
      v25 = *(_QWORD *)(v5 - 1);
      v8 = *(_QWORD *)(v5 + 7);
      if ( *(_QWORD *)v8 )
        (*(void (__fastcall **)(__int64, double))v8)(v25, *(double *)&v22);
      v9 = *(_QWORD *)(v8 + 8);
      if ( v9 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v25, v9, *(_QWORD *)(v8 + 16));
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v24, 24, 8);
      v7 = v15;
    }
    *(_QWORD *)a1 = v6;
    *(_OWORD *)(a1 + 8) = v7;
    core::ptr::drop_in_place$LT$std..process..Command$GT$::h7a41a7bd69bca7c8(v14);
    v10 = *a2;
    if ( *a2 )
LABEL_10:
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v4, v10, 1);
  }
  else
  {
    v12 = v19;
    v13 = v20;
    if ( HIDWORD(v18) != -1 )
      close_NOCANCEL(HIDWORD(v18), a3);
    if ( v12 != -1 )
      close_NOCANCEL(v12, a3);
    if ( v13 != -1 )
      close_NOCANCEL(v13, a3);
    core::ptr::drop_in_place$LT$std..process..Command$GT$::h7a41a7bd69bca7c8(v14);
    *(_QWORD *)a1 = 0x8000000000000000LL;
    v10 = *a2;
    if ( *a2 )
      goto LABEL_10;
  }
  return a1;
}

