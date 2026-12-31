// AiMaMi 1.2.8 macos-arm64 (fat; IDA-loaded slice) — B4 lane system/platform/run
// ea=0x100b2c9b0 size=2078
// codexmate_lib::platform::update::check_update_installability::hca52c355b5ea9037
// source_binary_sha256=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// decompiled_at=2026-12-04T06:05:48Z

__int64 __fastcall codexmate_lib::platform::update::check_update_installability::hca52c355b5ea9037(
        __int64 a1,
        __int64 a2,
        double a3)
{
  size_t v3; // r13
  size_t v4; // r14
  unsigned __int64 v5; // r12
  void **v6; // rdi
  int v7; // r15d
  void **v8; // rbx
  __int64 v9; // r14
  __int64 v10; // r15
  __int64 v11; // rsi
  char *v12; // rbx
  size_t v13; // r15
  void *v14; // rax
  void *v15; // r14
  size_t v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rax
  size_t v22; // rdx
  __int64 v23; // rbx
  __int64 v24; // rax
  __int64 v25; // rdx
  unsigned __int16 v26; // cx
  void *v27; // rbx
  char v28; // al
  void *v29; // rsi
  __int64 v30; // r12
  __int64 v31; // rax
  __int64 v32; // rdi
  void *v33; // rdi
  char v34; // bl
  void *v35; // rbx
  bool v36; // bl
  char *v37; // rax
  __int64 v38; // rsi
  void *v39; // rsi
  void *v40; // rsi
  __int64 v41; // r12
  __int64 v42; // rax
  void *v43; // r12
  unsigned __int64 v44; // rsi
  char v45; // cl
  char v46; // dl
  __int64 result; // rax
  size_t v48; // rcx
  int v49; // eax
  unsigned __int64 v50; // r13
  __int64 v51; // rbx
  __int64 v52; // r15
  int v53; // r12d
  char *v54; // rax
  int v55; // ebx
  __int64 v56; // r12
  __int64 v57; // r14
  __int64 v58; // r15
  __int64 v59; // rsi
  __int64 v60; // [rsp+0h] [rbp-180h] BYREF
  __int64 v61; // [rsp+8h] [rbp-178h]
  __int64 v62; // [rsp+18h] [rbp-168h]
  __int64 v63; // [rsp+20h] [rbp-160h]
  int v64; // [rsp+30h] [rbp-150h]
  __int64 v65; // [rsp+38h] [rbp-148h] BYREF
  void *__src; // [rsp+40h] [rbp-140h]
  size_t __n; // [rsp+48h] [rbp-138h]
  __int64 v68; // [rsp+100h] [rbp-80h]
  __int64 v69; // [rsp+108h] [rbp-78h]
  size_t v70; // [rsp+110h] [rbp-70h]
  size_t v71; // [rsp+118h] [rbp-68h]
  void *v72; // [rsp+120h] [rbp-60h]
  void *v73; // [rsp+128h] [rbp-58h]
  int v74; // [rsp+134h] [rbp-4Ch]
  void *v75; // [rsp+138h] [rbp-48h]
  int v76; // [rsp+144h] [rbp-3Ch]
  unsigned __int64 v77; // [rsp+148h] [rbp-38h]
  int v78; // [rsp+154h] [rbp-2Ch]

  v68 = a1;
  v5 = 0x8000000000000000LL;
  v6 = (void **)&v65;
  std::env::current_exe::h29d0ba355065eb9c(&v65);
  v7 = v65;
  v71 = 0x8000000000000000LL;
  v75 = (void *)v65;
  if ( __OFSUB__(-v65, 1) )
  {
    if ( ((unsigned __int8)__src & 3) == 1 )
    {
      v8 = (void **)((char *)__src - 1);
      v9 = *(_QWORD *)((char *)__src - 1);
      v10 = *(_QWORD *)((char *)__src + 7);
      if ( *(_QWORD *)v10 )
        (*(void (__fastcall **)(__int64))v10)(v9);
      v11 = *(_QWORD *)(v10 + 8);
      if ( v11 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v9, v11, *(_QWORD *)(v10 + 16));
      a2 = 24;
      v6 = v8;
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v8, 24, 8);
    }
    v12 = "okread_only_locationapp_translocationupdate-relaunch-reveal.json";
    v13 = 2;
    v76 = 0;
    LODWORD(v4) = 0;
    goto LABEL_9;
  }
  v3 = __n;
  v72 = __src;
  v17 = std::path::Path::parent::h4c3ac26770731fbb(__src, __n);
  if ( v17 )
  {
    v19 = std::path::Path::parent::h4c3ac26770731fbb(v17, v18);
    if ( v19 )
    {
      v21 = std::path::Path::parent::h4c3ac26770731fbb(v19, v20);
      v23 = v21;
      if ( v21 )
      {
        v4 = v22;
        v24 = std::path::Path::extension::hbb56a39ecf8d3771(v21, v22);
        if ( v24 != 0 && v25 == 3 )
        {
          v26 = __ROL2__(*(_WORD *)v24, 8);
          if ( v26 == 24944 )
          {
            if ( *(_BYTE *)(v24 + 2) != 112 )
              goto LABEL_20;
          }
          else if ( 2 * (v26 >= 0x6170u) != 1 )
          {
            goto LABEL_20;
          }
          std::path::Path::to_path_buf::h73855ce4b54f7174(&v65, v23, v4);
          v5 = v65;
          v73 = __src;
          v70 = __n;
        }
      }
    }
  }
LABEL_20:
  alloc::string::String::from_utf8_lossy::he2f4710de0078f8b(&v65, v72, v3);
  v27 = __src;
  v28 = _$LT$$RF$str$u20$as$u20$core..str..pattern..Pattern$GT$::is_contained_in::h62e4a94c27d2c698(
          "/AppTranslocation/okread_only_locationapp_translocationupdate-relaunch-reveal.json",
          0x12u,
          __src);
  if ( 2 * v65 )
  {
    v33 = v27;
    v34 = v28;
    a3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v33, v65, 1);
    LOBYTE(v7) = 1;
    if ( v34 )
      goto LABEL_34;
  }
  else
  {
    LOBYTE(v7) = 1;
    if ( v28 )
      goto LABEL_34;
  }
  if ( v5 == 0x8000000000000000LL )
  {
    v7 = 0;
  }
  else
  {
    alloc::string::String::from_utf8_lossy::he2f4710de0078f8b(&v65, v73, v70);
    v35 = __src;
    v7 = _$LT$$RF$str$u20$as$u20$core..str..pattern..Pattern$GT$::is_contained_in::h62e4a94c27d2c698(
           "/AppTranslocation/okread_only_locationapp_translocationupdate-relaunch-reveal.json",
           0x12u,
           __src);
    if ( 2 * v65 )
      a3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v35, v65, 1);
  }
LABEL_34:
  alloc::string::String::from_utf8_lossy::he2f4710de0078f8b(&v65, v72, v3);
  v6 = (void **)__src;
  if ( __n < 9 )
  {
    v36 = 0;
    a2 = v65;
    if ( 2 * v65 )
      goto LABEL_36;
LABEL_40:
    if ( !v36 )
      goto LABEL_37;
LABEL_41:
    LOBYTE(v4) = 1;
    if ( v5 == 0x8000000000000000LL )
      goto LABEL_42;
    goto LABEL_72;
  }
  v36 = (*(_QWORD *)__src ^ 0x73656D756C6F562FLL | *((unsigned __int8 *)__src + 8) ^ 0x2FLL) == 0;
  a2 = v65;
  if ( !(2 * v65) )
    goto LABEL_40;
LABEL_36:
  a3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__src, a2, 1);
  if ( v36 )
    goto LABEL_41;
LABEL_37:
  if ( v5 == 0x8000000000000000LL )
  {
    LODWORD(v4) = 0;
LABEL_42:
    v37 = "read_only_locationapp_translocationupdate-relaunch-reveal.json";
    v12 = "okread_only_locationapp_translocationupdate-relaunch-reveal.json";
    if ( (_BYTE)v4 )
      v12 = "read_only_locationapp_translocationupdate-relaunch-reveal.json";
    v76 = 0;
    if ( (_BYTE)v7 )
    {
      v74 = v4;
      v13 = 17;
      LOBYTE(v37) = 1;
      v78 = (int)v37;
      v12 = "app_translocationupdate-relaunch-reveal.json";
      v5 = 0x8000000000000000LL;
      goto LABEL_10;
    }
    v13 = (16 * (unsigned int)(unsigned __int8)v4) | 2LL;
    v5 = 0x8000000000000000LL;
LABEL_9:
    v74 = v4;
    v78 = 0;
    goto LABEL_10;
  }
  alloc::string::String::from_utf8_lossy::he2f4710de0078f8b(&v65, v73, v70);
  if ( __n >= 9 )
  {
    LOBYTE(v4) = (*(_QWORD *)__src ^ 0x73656D756C6F562FLL | *((unsigned __int8 *)__src + 8) ^ 0x2FLL) == 0;
    v38 = v65;
    if ( !(2 * v65) )
      goto LABEL_72;
  }
  else
  {
    LODWORD(v4) = 0;
    v38 = v65;
    if ( !(2 * v65) )
      goto LABEL_72;
  }
  a3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__src, v38, 1);
LABEL_72:
  std::sys::process::unix::common::Command::new::h3bc62b213fd56379(&v65, "xattr-pcom.apple.quarantine", 5);
  std::sys::process::unix::common::Command::arg::he7ec6c16a2dd7ab0(&v65, "-pcom.apple.quarantine", 2);
  std::sys::process::unix::common::Command::arg::he7ec6c16a2dd7ab0(&v65, "com.apple.quarantine", 20);
  std::sys::process::unix::common::Command::arg::he7ec6c16a2dd7ab0(&v65, v73, v70);
  std::process::Command::output::h737eedd4de2ee22e(&v60, &v65);
  a2 = v60;
  v49 = 0;
  v74 = v4;
  if ( v60 == 0x8000000000000000LL )
  {
    if ( (v61 & 3) != 1 )
    {
      v76 = 0;
      goto LABEL_81;
    }
    v78 = v7;
    v55 = v4;
    v77 = v5;
    v56 = v61 - 1;
    v57 = *(_QWORD *)(v61 - 1);
    v58 = *(_QWORD *)(v61 + 7);
    if ( *(_QWORD *)v58 )
      (*(void (__fastcall **)(__int64, double))v58)(v57, a3);
    v59 = *(_QWORD *)(v58 + 8);
    if ( v59 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v57, v59, *(_QWORD *)(v58 + 16));
    a2 = 24;
    a3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v56, 24, 8);
    v76 = 0;
    v5 = v77;
    LODWORD(v4) = v55;
  }
  else
  {
    v78 = v7;
    v4 = v3;
    v50 = v5;
    v51 = v62;
    v52 = v63;
    v53 = v64;
    if ( v60 )
      a3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v61, v60, 1);
    if ( v51 )
    {
      a2 = v51;
      a3 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v52, v51, 1);
    }
    LOBYTE(v49) = v53 == 0;
    v76 = v49;
    v5 = v50;
    v3 = v4;
    LODWORD(v4) = v74;
  }
  LOBYTE(v7) = v78;
LABEL_81:
  v6 = (void **)&v65;
  core::ptr::drop_in_place$LT$std..process..Command$GT$::h7a41a7bd69bca7c8(&v65, a3);
  v54 = "read_only_locationapp_translocationupdate-relaunch-reveal.json";
  v12 = "okread_only_locationapp_translocationupdate-relaunch-reveal.json";
  if ( (_BYTE)v4 )
    v12 = "read_only_locationapp_translocationupdate-relaunch-reveal.json";
  if ( !(_BYTE)v7 )
  {
    v13 = (16 * (unsigned int)(unsigned __int8)v4) | 2LL;
    goto LABEL_9;
  }
  v13 = 17;
  LOBYTE(v54) = 1;
  v78 = (int)v54;
  v12 = "app_translocationupdate-relaunch-reveal.json";
LABEL_10:
  _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v6, a2);
  v14 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(v13, 1);
  if ( !v14 )
    alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, v13);
  v15 = v14;
  memcpy(v14, v12, v13);
  if ( v75 != (void *)0x8000000000000000LL )
  {
    v77 = v5;
    v29 = v72;
    alloc::string::String::from_utf8_lossy::he2f4710de0078f8b(&v65, v72, v3);
    v3 = (size_t)__src;
    v16 = __n;
    if ( (__n & 0x8000000000000000LL) != 0LL )
    {
      v30 = 0;
      goto LABEL_25;
    }
    if ( __n )
    {
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(&v65, v29);
      v30 = 1;
      v31 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(v16, 1);
      if ( !v31 )
LABEL_25:
        alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v30, v16);
      v32 = v31;
    }
    else
    {
      v32 = 1;
    }
    v69 = v32;
    memcpy((void *)v32, (const void *)v3, v16);
    if ( 2 * v65 )
    {
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v3, v65, 1);
      v39 = v75;
      if ( !v75 )
      {
LABEL_54:
        v5 = v77;
        if ( v77 == 0x8000000000000000LL )
          goto LABEL_67;
        goto LABEL_55;
      }
    }
    else
    {
      v39 = v75;
      if ( !v75 )
        goto LABEL_54;
    }
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v72, v39, 1);
    goto LABEL_54;
  }
  v16 = 0x8000000000000000LL;
  if ( v5 == 0x8000000000000000LL )
    goto LABEL_67;
LABEL_55:
  v40 = v73;
  alloc::string::String::from_utf8_lossy::he2f4710de0078f8b(&v65, v73, v70);
  v75 = __src;
  v71 = __n;
  v77 = v5;
  if ( (__n & 0x8000000000000000LL) != 0LL )
  {
    v41 = 0;
    goto LABEL_57;
  }
  if ( __n )
  {
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(&v65, v40);
    v41 = 1;
    v42 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(v71, 1);
    if ( !v42 )
LABEL_57:
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v41, v71);
    v3 = v42;
  }
  else
  {
    v3 = 1;
  }
  v43 = v75;
  memcpy((void *)v3, v75, v71);
  if ( !(2 * v65) )
  {
    v44 = v77;
    if ( !v77 )
      goto LABEL_67;
    goto LABEL_66;
  }
  _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v43, v65, 1);
  v44 = v77;
  if ( v77 )
LABEL_66:
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v73, v44, 1);
LABEL_67:
  v45 = 0;
  v46 = v78;
  if ( !(_BYTE)v78 )
    v45 = v74 ^ 1;
  result = v68;
  *(_BYTE *)(v68 + 72) = v45;
  *(_QWORD *)result = v13;
  *(_QWORD *)(result + 8) = v15;
  *(_QWORD *)(result + 16) = v13;
  *(_QWORD *)(result + 24) = v16;
  *(_QWORD *)(result + 32) = v69;
  *(_QWORD *)(result + 40) = v16;
  v48 = v71;
  *(_QWORD *)(result + 48) = v71;
  *(_QWORD *)(result + 56) = v3;
  *(_QWORD *)(result + 64) = v48;
  *(_BYTE *)(result + 73) = v46;
  *(_BYTE *)(result + 74) = v76;
  return result;
}

