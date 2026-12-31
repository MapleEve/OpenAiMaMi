// codexmate_lib::core::mcp::set_mcp_server_enabled::h2f5bf18125f90514
// ea=0x100659080 end=0x100659c7e size=3070
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T05:26:03Z
_QWORD *__fastcall codexmate_lib::core::mcp::set_mcp_server_enabled::h2f5bf18125f90514(
        _QWORD *a1,
        void *a2,
        __int64 a3,
        void *a4,
        size_t a5,
        int a6,
        double a7)
{
  _QWORD *v7; // r14
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rax
  _BYTE *v12; // rbx
  unsigned __int64 v13; // r13
  size_t v14; // r15
  void *v15; // r12
  __int64 v16; // r14
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // r15
  void *v20; // r12
  bool v21; // zf
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rax
  __int64 v26; // r12
  __int64 v27; // r15
  __int64 v28; // rbx
  __int64 v29; // r13
  __int64 v31; // rsi
  __int64 v32; // rsi
  __int64 v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rbx
  __int64 v37; // r15
  __int64 v38; // r14
  __int64 v39; // rsi
  _QWORD *v40; // [rsp+0h] [rbp-430h] BYREF
  _QWORD v41[12]; // [rsp+8h] [rbp-428h] BYREF
  _BYTE __dst[144]; // [rsp+68h] [rbp-3C8h] BYREF
  _QWORD v43[22]; // [rsp+F8h] [rbp-338h] BYREF
  _QWORD v44[2]; // [rsp+1A8h] [rbp-288h] BYREF
  __int64 v45[3]; // [rsp+1B8h] [rbp-278h] BYREF
  __int64 v46; // [rsp+1D0h] [rbp-260h] BYREF
  __int64 v47; // [rsp+1D8h] [rbp-258h]
  _QWORD v48[12]; // [rsp+1E0h] [rbp-250h] BYREF
  _QWORD v49[2]; // [rsp+240h] [rbp-1F0h] BYREF
  _BYTE v50[248]; // [rsp+250h] [rbp-1E0h] BYREF
  _QWORD v51[12]; // [rsp+348h] [rbp-E8h] BYREF
  int v52; // [rsp+3ACh] [rbp-84h]
  void *v53; // [rsp+3B0h] [rbp-80h]
  size_t v54; // [rsp+3B8h] [rbp-78h]
  __int64 v55; // [rsp+3C0h] [rbp-70h]
  void *v56; // [rsp+3C8h] [rbp-68h]
  __int64 v57; // [rsp+3D0h] [rbp-60h]
  _QWORD *v58; // [rsp+3D8h] [rbp-58h]
  void *v59; // [rsp+3E0h] [rbp-50h]
  void *__s2; // [rsp+3E8h] [rbp-48h]
  __int64 v61; // [rsp+3F0h] [rbp-40h]
  __int64 v62; // [rsp+3F8h] [rbp-38h]
  void *__s1; // [rsp+400h] [rbp-30h]

  v52 = a6;
  v7 = a1;
  v53 = a4;
  v44[0] = a4;
  v54 = a5;
  v44[1] = a5;
  v49[0] = &unk_1019BF3F8;
  v49[1] = 23;
  v56 = a2;
  v55 = a3;
  v8 = std::path::Path::parent::h4c3ac26770731fbb(a2, a3);
  if ( v8 )
  {
    *(_WORD *)v50 = 511;
    v50[2] = 1;
    v10 = std::fs::DirBuilder::_create::h099c6e2853c95452(v50, v8, v9);
    if ( v10 )
    {
      v51[0] = 2;
      v51[1] = v10;
LABEL_57:
      qmemcpy(v7 + 1, v51, 0x60u);
LABEL_58:
      *v7 = 0x8000000000000000LL;
      return v7;
    }
  }
  v11 = 1;
  v12 = v50;
  v58 = a1;
  while ( 1 )
  {
    v13 = v11 + 1;
    if ( v11 == 3 )
      v13 = 3;
    v47 = v11;
    v46 = v11;
    codexmate_lib::core::codex_config::read_text::h51c2706efe4d5aa2(v12, v56, v55);
    v57 = *(_QWORD *)&v50[8];
    v14 = *(_QWORD *)&v50[24];
    if ( *(_QWORD *)v50 != 11 )
    {
      v51[11] = *(_QWORD *)&v50[88];
      v51[10] = *(_QWORD *)&v50[80];
      v51[9] = *(_QWORD *)&v50[72];
      v51[8] = *(_QWORD *)&v50[64];
      v51[7] = *(_QWORD *)&v50[56];
      v51[6] = *(_QWORD *)&v50[48];
      v51[5] = *(_QWORD *)&v50[40];
      v51[4] = *(_QWORD *)&v50[32];
      v51[1] = v57;
      v51[2] = *(_QWORD *)&v50[16];
      v51[3] = *(_QWORD *)&v50[24];
      v51[0] = *(_QWORD *)v50;
      goto LABEL_57;
    }
    v15 = v12;
    __s2 = *(void **)&v50[16];
    codexmate_lib::core::mcp::prepare_existing_mcp_block::h5c36f16621c00bc7(
      v12,
      *(_QWORD *)&v50[16],
      *(_QWORD *)&v50[24],
      v53,
      v54);
    v16 = *(_QWORD *)v50;
    v62 = *(_QWORD *)&v50[8];
    v17 = *(_QWORD *)&v50[24];
    __s1 = *(void **)&v50[16];
    if ( *(_QWORD *)v50 != 11 )
    {
      v48[11] = *(_QWORD *)&v50[88];
      v48[10] = *(_QWORD *)&v50[80];
      v48[9] = *(_QWORD *)&v50[72];
      v48[8] = *(_QWORD *)&v50[64];
      v48[7] = *(_QWORD *)&v50[56];
      v48[6] = *(_QWORD *)&v50[48];
      v48[5] = *(_QWORD *)&v50[40];
      v48[4] = *(_QWORD *)&v50[32];
LABEL_39:
      v51[11] = v48[11];
      v51[10] = v48[10];
      v51[9] = v48[9];
      v51[8] = v48[8];
      v51[7] = v48[7];
      v51[6] = v48[6];
      v51[5] = v48[5];
      v51[4] = v48[4];
      v51[1] = v62;
      v51[2] = __s1;
      v51[3] = v17;
      v51[0] = v16;
      goto LABEL_45;
    }
    codexmate_lib::core::mcp::parse_editable_document::h8a66dcae42481038(v15);
    qmemcpy(v43, &v50[8], 0x60u);
    if ( *(_QWORD *)v50 == 2 )
    {
      qmemcpy(v48, v43, sizeof(v48));
    }
    else
    {
      memcpy(__dst, &v50[104], sizeof(__dst));
      qmemcpy(v41, v43, sizeof(v41));
      v40 = *(_QWORD **)v50;
      codexmate_lib::core::mcp::editable_mcp_server_table::h279ec0f585e3a852(v15, &v40, v53, v54, a7);
      v18 = *(_QWORD *)&v50[8];
      if ( *(_QWORD *)v50 == 11 )
      {
        *(_QWORD *)v50 = 5;
        *(_QWORD *)&v50[8] = 0x8000000000000003LL;
        *(_QWORD *)&v50[32] = 0x8000000000000003LL;
        *(_QWORD *)&v50[56] = 0x8000000000000003LL;
        v50[80] = v52;
        (*(void (__fastcall **)(_QWORD *, __int64, void *, __int64, void *))(*(_QWORD *)&v50[16] + 120LL))(
          v43,
          v18,
          &anon_0f6552a5df97ac91f0e8387a24c8f5c7_172,
          7,
          v15);
        if ( LODWORD(v43[0]) != 12 )
          core::ptr::drop_in_place$LT$toml_edit..item..Item$GT$::h16f362b638faf970(v43);
        v43[0] = 0;
        v43[1] = 1;
        v43[2] = 0;
        *(_QWORD *)&v50[16] = 1610612768;
        *(_QWORD *)v50 = v43;
        *(_QWORD *)&v50[8] = &off_101E2EA10;
        if ( (unsigned __int8)toml_edit::encode::_$LT$impl$u20$core..fmt..Display$u20$for$u20$toml_edit..document..Document$GT$::fmt::h4eb41f41630bb967(
                                &v40,
                                v15) )
          core::result::unwrap_failed::h855bccc0ecc45c4f(&unk_1019BFF84, 55, v45, &unk_101E2EB28, &off_101E2EA40);
        v45[0] = v43[0];
        v45[1] = v43[1];
        v45[2] = v43[2];
        codexmate_lib::core::mcp::validated_mcp_config::h6debf20f07eef26d(v48, (__int64)__s2, v14, v45, a7);
      }
      else
      {
        qmemcpy(&v48[3], &v50[24], 0x48u);
        v48[0] = *(_QWORD *)v50;
        v48[1] = *(_QWORD *)&v50[8];
        v48[2] = *(_QWORD *)&v50[16];
      }
      core::ptr::drop_in_place$LT$toml_edit..document..Document$GT$::h26502f58e26413a8(&v40);
    }
    if ( v62 )
      a7 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s1, v62, 1);
    v16 = v48[0];
    v62 = v48[1];
    __s1 = (void *)v48[2];
    v17 = v48[3];
    if ( v48[0] != 11 )
      goto LABEL_39;
    if ( v48[3] == v14 && !memcmp(__s1, __s2, v14) )
    {
      v51[0] = 11;
      v16 = 11;
      goto LABEL_42;
    }
    codexmate_lib::core::codex_config::read_text::h51c2706efe4d5aa2(v15, v56, v55);
    v16 = *(_QWORD *)v50;
    v61 = *(_QWORD *)&v50[8];
    v59 = *(void **)&v50[16];
    if ( *(_QWORD *)v50 != 11 )
    {
      v51[11] = *(_QWORD *)&v50[88];
      v51[10] = *(_QWORD *)&v50[80];
      v51[9] = *(_QWORD *)&v50[72];
      v51[8] = *(_QWORD *)&v50[64];
      v51[7] = *(_QWORD *)&v50[56];
      v51[6] = *(_QWORD *)&v50[48];
      v51[5] = *(_QWORD *)&v50[40];
      v51[4] = *(_QWORD *)&v50[32];
      v51[1] = v61;
      v51[2] = v59;
      v51[3] = *(_QWORD *)&v50[24];
      v51[0] = *(_QWORD *)v50;
LABEL_42:
      v20 = __s1;
      goto LABEL_43;
    }
    if ( *(_QWORD *)&v50[24] == v14 && !memcmp(v59, __s2, v14) )
      break;
    v7 = v58;
    v12 = v15;
    v19 = v61;
    if ( log::MAX_LOG_LEVEL_FILTER::hd46d17d60ca2fba8 > 1u )
    {
      v40 = v49;
      v41[0] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
      v41[1] = &v46;
      v41[2] = core::fmt::num::imp::_$LT$impl$u20$core..fmt..Display$u20$for$u20$usize$GT$::fmt::h2b6609ac037ea0d6;
      v41[3] = &unk_1019C0310;
      v41[4] = core::fmt::num::imp::_$LT$impl$u20$core..fmt..Display$u20$for$u20$usize$GT$::fmt::h2b6609ac037ea0d6;
      *(_QWORD *)&v50[48] = 2;
      *(_QWORD *)&v50[56] = &unk_1019BECC0;
      *(_QWORD *)&v50[64] = 33;
      *(_QWORD *)&v50[80] = &unk_101C494B5;
      *(_QWORD *)&v50[88] = &v40;
      *(_QWORD *)v50 = 0;
      *(_QWORD *)&v50[8] = &unk_1019BECC0;
      *(_QWORD *)&v50[16] = 33;
      *(_QWORD *)&v50[24] = 0;
      *(_QWORD *)&v50[32] = "src/core/codex_config.rs";
      *(_QWORD *)&v50[40] = 24;
      *(_QWORD *)&v50[72] = 0x2600000001LL;
      a7 = _$LT$log..__private_api..GlobalLogger$u20$as$u20$log..Log$GT$::log::h3cdc1ad4dece8a2d(v45, v15);
    }
    if ( v19 )
      a7 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v59, v19, 1);
    if ( v62 )
      a7 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s1, v62, 1);
    if ( v57 )
      a7 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s2, v57, 1);
    if ( v47 != 3 )
    {
      v11 = v13;
      if ( v13 <= 3 )
        continue;
    }
    *(_QWORD *)v50 = v49;
    *(_QWORD *)&v50[8] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(&v51[1], &unk_101C4946D, v50);
    v51[0] = 10;
    goto LABEL_57;
  }
  v32 = v55;
  v20 = __s1;
  v33 = v17;
  v34 = v61;
  if ( (codexmate_lib::core::relay::atomic_write::write_atomic_private_report::h1e525446250748ff(
          v56,
          v55,
          (__int64)__s1,
          v33,
          a7)
      & 1) != 0 )
  {
    v43[0] = v35;
    *(_QWORD *)v50 = v49;
    *(_QWORD *)&v50[8] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    *(_QWORD *)&v50[16] = v43;
    *(_QWORD *)&v50[24] = _$LT$std..io..error..Error$u20$as$u20$core..fmt..Display$GT$::fmt::h602465de5bc79da0;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(&v40, &unk_101C49514, v50);
    *(_QWORD *)v50 = v40;
    *(_QWORD *)&v50[8] = v41[0];
    *(_QWORD *)&v50[16] = v41[1];
    if ( (v43[0] & 3) == 1 )
    {
      v36 = v43[0] - 1LL;
      v37 = *(_QWORD *)(v43[0] - 1LL);
      v38 = *(_QWORD *)(v43[0] + 7LL);
      if ( *(_QWORD *)v38 )
        (*(void (__fastcall **)(__int64))v38)(v37);
      v39 = *(_QWORD *)(v38 + 8);
      if ( v39 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v37, v39, *(_QWORD *)(v38 + 16));
      a7 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v36, 24, 8);
      v34 = v61;
    }
    v51[1] = *(_QWORD *)v50;
    v51[2] = *(_QWORD *)&v50[8];
    v51[3] = *(_QWORD *)&v50[16];
    v16 = 10;
  }
  else
  {
    v16 = 11;
    a7 = codexmate_lib::core::relay::atomic_write::Publication::acknowledge::he160851b7a95428f(v35, v32);
  }
  v51[0] = v16;
  if ( v34 )
    a7 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v59, v34, 1);
LABEL_43:
  if ( v62 )
    a7 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v20, v62, 1);
LABEL_45:
  if ( v57 )
    a7 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s2, v57, 1);
  v21 = v16 == 11;
  v7 = v58;
  if ( !v21 )
    goto LABEL_57;
  codexmate_lib::core::mcp::load_mcp_servers::h8062fe51761b0999(v50, (__int64)v56, v55);
  v22 = *(_QWORD *)v50;
  v23 = *(_QWORD *)&v50[8];
  v24 = *(_QWORD *)&v50[16];
  v25 = *(_QWORD *)&v50[24];
  if ( *(_QWORD *)v50 != 11 )
  {
    v7[12] = *(_QWORD *)&v50[88];
    v7[11] = *(_QWORD *)&v50[80];
    v7[10] = *(_QWORD *)&v50[72];
    v7[9] = *(_QWORD *)&v50[64];
    v7[8] = *(_QWORD *)&v50[56];
    v7[7] = *(_QWORD *)&v50[48];
    v31 = *(_QWORD *)&v50[32];
    v7[6] = *(_QWORD *)&v50[40];
    v7[5] = v31;
    v7[1] = v22;
    v7[2] = v23;
    v7[3] = v24;
    v7[4] = v25;
    goto LABEL_58;
  }
  v26 = 224LL * *(_QWORD *)&v50[24];
  v27 = *(_QWORD *)&v50[16] + 224LL * *(_QWORD *)&v50[24];
  v40 = *(_QWORD **)&v50[16];
  v41[1] = *(_QWORD *)&v50[8];
  v41[0] = *(_QWORD *)&v50[16];
  v41[2] = v27;
  if ( *(_QWORD *)&v50[24] )
  {
    v28 = *(_QWORD *)&v50[16] + 224LL;
    do
    {
      memcpy(v50, (const void *)(v28 - 224), 0xE0u);
      if ( *(_QWORD *)&v50[16] == v54 && !memcmp(*(const void **)&v50[8], v53, v54) )
      {
        v29 = *(_QWORD *)v50;
        if ( *(_QWORD *)v50 != 0x8000000000000000LL )
        {
          v41[0] = v28;
          v7 = v58;
          memcpy(v58 + 1, (const void *)(v28 - 216), 0xD8u);
          *v7 = v29;
          goto LABEL_63;
        }
      }
      else
      {
        core::ptr::drop_in_place$LT$codexmate_lib..core..models..McpServerSummary$GT$::h400655fece8709e2(v50);
      }
      v28 += 224;
      v26 -= 224;
    }
    while ( v26 );
    v41[0] = v27;
    v7 = v58;
  }
  v43[0] = v44;
  v43[1] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
  alloc::fmt::format::format_inner::h3c16c74008a310d4(&v50[8], &unk_101C498DC, v43);
  *(_QWORD *)v50 = 8;
  qmemcpy(v7 + 1, v50, 0x60u);
  *v7 = 0x8000000000000000LL;
LABEL_63:
  _$LT$alloc..vec..into_iter..IntoIter$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h2514884ab3b74010(
    &v40,
    a7);
  return v7;
}

