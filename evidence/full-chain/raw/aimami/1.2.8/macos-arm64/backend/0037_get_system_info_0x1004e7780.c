// AiMaMi 1.2.8 macos-arm64 (fat; IDA-loaded slice) — B4 lane system/platform/run
// ea=0x1004e7780 size=1164
// codexmate_lib::commands::system::get_system_info::h025d53345c923cb8
// source_binary_sha256=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// decompiled_at=2026-12-04T06:05:20Z

_QWORD *__fastcall codexmate_lib::commands::system::get_system_info::h025d53345c923cb8(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rax
  unsigned __int64 v5; // rbx
  __int64 v6; // r15
  _DWORD *v7; // rax
  __int64 v8; // r12
  __int64 v9; // rbx
  __int64 v10; // r14
  __int64 v11; // r15
  __int64 v12; // rsi
  __int64 v13; // rsi
  const void *v14; // r14
  __int64 v15; // r12
  __int64 v16; // rax
  unsigned __int64 *v17; // rdi
  __int64 v18; // rsi
  unsigned __int64 v19; // r15
  __int64 v20; // r12
  unsigned __int64 *v21; // rbx
  __int64 v22; // r14
  __int64 v23; // r15
  __int64 v24; // rsi
  __int64 v25; // r14
  __int64 v26; // rbx
  size_t v27; // rbx
  _DWORD *v28; // rax
  __int64 v29; // r14
  size_t v30; // rax
  unsigned __int64 *v32; // rdi
  const void *v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r15
  const void *v36; // r12
  __int64 v37; // rax
  _QWORD v38[2]; // [rsp+0h] [rbp-160h] BYREF
  signed __int64 v39; // [rsp+10h] [rbp-150h]
  unsigned __int64 v40; // [rsp+C8h] [rbp-98h] BYREF
  __int64 v41; // [rsp+D0h] [rbp-90h]
  __int64 v42; // [rsp+D8h] [rbp-88h]
  __int64 v43; // [rsp+E0h] [rbp-80h]
  unsigned __int64 *v44; // [rsp+E8h] [rbp-78h]
  __int64 v45; // [rsp+100h] [rbp-60h]
  __int64 v46; // [rsp+108h] [rbp-58h]
  unsigned __int64 *v47; // [rsp+110h] [rbp-50h]
  unsigned __int64 v48; // [rsp+118h] [rbp-48h]
  unsigned __int64 *v49; // [rsp+120h] [rbp-40h]
  size_t __n; // [rsp+128h] [rbp-38h]
  __int64 v51; // [rsp+130h] [rbp-30h]

  _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(a1, a2);
  v3 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(5, 1);
  if ( !v3 )
    alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 5);
  *(_BYTE *)(v3 + 4) = 115;
  v45 = v3;
  *(_DWORD *)v3 = 1868783981;
  _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(5, 1);
  v4 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(6, 1);
  if ( !v4 )
    alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 6);
  *(_WORD *)(v4 + 4) = 13366;
  v46 = v4;
  *(_DWORD *)v4 = 1597388920;
  hostname::get::hc653fae84de866de(&v40);
  v5 = v40;
  v6 = v41;
  if ( !__OFSUB__(-(__int64)v40, 1) )
  {
    v13 = v41;
    alloc::string::String::from_utf8_lossy::he2f4710de0078f8b(v38, v41, v42);
    v14 = (const void *)v38[1];
    __n = v39;
    if ( v39 < 0 )
    {
      v15 = 0;
      goto LABEL_14;
    }
    if ( v39 )
    {
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v38, v13);
      v15 = 1;
      v16 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(__n, 1);
      if ( !v16 )
LABEL_14:
        alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v15, __n);
      v8 = v16;
    }
    else
    {
      v8 = 1;
    }
    memcpy((void *)v8, v14, __n);
    if ( 2LL * v38[0] )
    {
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v14, v38[0], 1);
      if ( !v5 )
        goto LABEL_22;
    }
    else if ( !v5 )
    {
      goto LABEL_22;
    }
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v6, v5, 1);
    goto LABEL_22;
  }
  v38[0] = v41;
  _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(&v40, 1);
  v7 = (_DWORD *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(7, 1);
  if ( !v7 )
    alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 7);
  v8 = (__int64)v7;
  *(_DWORD *)((char *)v7 + 3) = 1853321070;
  *v7 = 1852534389;
  if ( (v6 & 3) == 1 )
  {
    v9 = v6 - 1;
    v10 = *(_QWORD *)(v6 - 1);
    v11 = *(_QWORD *)(v6 + 7);
    if ( *(_QWORD *)v11 )
      (*(void (__fastcall **)(__int64))v11)(v10);
    v12 = *(_QWORD *)(v11 + 8);
    if ( v12 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v10, v12, *(_QWORD *)(v11 + 16));
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v9, 24, 8);
  }
  __n = 7;
LABEL_22:
  std::sys::process::unix::common::Command::new::h3bc62b213fd56379(v38, "sw_vers-productVersion", 7);
  v51 = v8;
  std::sys::process::unix::common::Command::arg::he7ec6c16a2dd7ab0(v38, "-productVersion", 15);
  v17 = &v40;
  v18 = (__int64)v38;
  std::process::Command::output::h737eedd4de2ee22e(&v40, v38);
  v19 = v40;
  if ( v40 == 0x8000000000000000LL )
  {
    v20 = v51;
    if ( (v41 & 3) == 1 )
    {
      v21 = (unsigned __int64 *)(v41 - 1);
      v22 = *(_QWORD *)(v41 - 1);
      v23 = *(_QWORD *)(v41 + 7);
      if ( *(_QWORD *)v23 )
        (*(void (__fastcall **)(__int64))v23)(v22);
      v24 = *(_QWORD *)(v23 + 8);
      if ( v24 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v22, v24, *(_QWORD *)(v23 + 16));
      v18 = 24;
      v17 = v21;
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v21, 24, 8);
    }
LABEL_36:
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v17, v18);
    v27 = 7;
    v28 = (_DWORD *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(7, 1);
    if ( !v28 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 7);
    v29 = (__int64)v28;
    *(_DWORD *)((char *)v28 + 3) = 1853321070;
    *v28 = 1852534389;
    goto LABEL_38;
  }
  v18 = v41;
  v25 = v42;
  v26 = v43;
  v47 = v44;
  v17 = &v40;
  v49 = (unsigned __int64 *)v41;
  core::str::converts::from_utf8::hb32deb9559450f6e(&v40, v41, v42);
  if ( (_DWORD)v40 == 1 )
  {
    v48 = 0x8000000000000000LL;
    if ( v19 )
    {
      v17 = v49;
      v18 = v19;
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v49, v19, 1);
      v48 = 0x8000000000000000LL;
    }
  }
  else
  {
    v48 = v19;
  }
  if ( v26 )
  {
    v17 = v47;
    v18 = v26;
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v47, v26, 1);
  }
  v20 = v51;
  if ( v48 == 0x8000000000000000LL )
    goto LABEL_36;
  v32 = v49;
  v33 = (const void *)core::str::_$LT$impl$u20$str$GT$::trim_matches::h3996101ebdae7ad7(v49, v25);
  v27 = v34;
  if ( v34 < 0 )
  {
    v35 = 0;
    goto LABEL_41;
  }
  if ( v34 )
  {
    v36 = v33;
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v32, v25);
    v35 = 1;
    v37 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(v27, 1);
    if ( !v37 )
LABEL_41:
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v35, v27);
    v29 = v37;
    v33 = v36;
    v20 = v51;
  }
  else
  {
    v29 = 1;
  }
  memcpy((void *)v29, v33, v27);
  if ( v48 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v49, v48, 1);
LABEL_38:
  core::ptr::drop_in_place$LT$std..process..Command$GT$::h7a41a7bd69bca7c8(v38);
  *a1 = 5;
  a1[1] = v45;
  a1[2] = 5;
  a1[6] = 6;
  a1[7] = v46;
  a1[8] = 6;
  v30 = __n;
  a1[9] = __n;
  a1[10] = v20;
  a1[11] = v30;
  a1[3] = v27;
  a1[4] = v29;
  a1[5] = v27;
  return a1;
}

