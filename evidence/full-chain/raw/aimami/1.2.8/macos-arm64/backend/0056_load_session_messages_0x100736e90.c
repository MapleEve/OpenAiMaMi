// ea=0x100736e90 size=6366
// codexmate_lib::core::sessions::detail::load_session_messages::hd952535624ecaf95
__int64 __fastcall codexmate_lib::core::sessions::detail::load_session_messages::hd952535624ecaf95(
        __int64 a1,
        _QWORD *a2,
        const void *a3,
        signed __int64 a4,
        __int64 a5,
        __int64 a6,
        __m128i a7)
{
  __int64 v10; // r15
  __int64 v11; // r8
  __int64 v12; // r14
  unsigned __int64 v13; // r11
  __int64 v14; // rcx
  unsigned __int64 v15; // r10
  __int64 v16; // rsi
  unsigned __int64 v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rbx
  __int64 v20; // r12
  unsigned int v21; // r9d
  unsigned __int64 v22; // r15
  __int64 v23; // r13
  __int64 v24; // rax
  __int64 v25; // rbx
  unsigned __int64 v26; // r12
  unsigned __int64 v27; // rdi
  __int64 v28; // r14
  __int64 v29; // r15
  __int64 v30; // rax
  __int64 v31; // r13
  __int64 v32; // r14
  int v33; // eax
  __int64 v34; // rdi
  __int64 j; // r14
  __int64 v36; // rcx
  unsigned __int64 v37; // r14
  __int64 v38; // r8
  __int64 v39; // r15
  __int64 v40; // r12
  __int64 v41; // rdx
  _QWORD *v42; // r14
  __int64 v43; // r13
  const char *v44; // rax
  __int64 v45; // rsi
  __int64 v46; // rax
  signed __int64 v47; // rdx
  signed __int64 v48; // r13
  const void *v49; // r12
  _QWORD *v50; // rax
  __int64 v52; // rax
  __int64 v53; // rdi
  _QWORD *v54; // rdi
  _QWORD *v55; // rsi
  __int64 v56; // r14
  __int64 v57; // rax
  __int64 v58; // r14
  __int64 v59; // r12
  unsigned __int8 v60; // r14
  unsigned __int64 v61; // r15
  int v62; // eax
  __int64 v63; // rax
  __int64 v64; // r14
  __int64 v65; // r15
  __int64 v66; // rdx
  __int64 v67; // rax
  char v68; // r15
  __int64 v69; // r14
  int v70; // r12d
  char v71; // al
  __int64 v72; // rax
  __int64 v73; // r13
  int v74; // eax
  __int64 v75; // r14
  __int64 v76; // rbx
  __int64 v77; // rax
  __int64 v78; // rdi
  __int64 i; // r13
  __int64 v80; // rcx
  __int64 v81[3]; // [rsp+8h] [rbp-678h] BYREF
  __int64 v82[3]; // [rsp+20h] [rbp-660h] BYREF
  _QWORD v83[12]; // [rsp+38h] [rbp-648h] BYREF
  __int64 v84[2]; // [rsp+98h] [rbp-5E8h] BYREF
  __int64 v85; // [rsp+A8h] [rbp-5D8h]
  __int64 v86; // [rsp+B0h] [rbp-5D0h]
  const char *v87; // [rsp+B8h] [rbp-5C8h] BYREF
  _QWORD v88[15]; // [rsp+C0h] [rbp-5C0h] BYREF
  const void *v89; // [rsp+138h] [rbp-548h] BYREF
  signed __int64 v90; // [rsp+140h] [rbp-540h]
  _BYTE v91[104]; // [rsp+148h] [rbp-538h] BYREF
  _QWORD __src[54]; // [rsp+1B0h] [rbp-4D0h] BYREF
  _QWORD v93[16]; // [rsp+360h] [rbp-320h] BYREF
  __int64 v94; // [rsp+3E0h] [rbp-2A0h] BYREF
  __int64 v95; // [rsp+3E8h] [rbp-298h]
  __int64 v96; // [rsp+3F0h] [rbp-290h]
  __int64 v97; // [rsp+3F8h] [rbp-288h]
  _QWORD v98[54]; // [rsp+400h] [rbp-280h] BYREF
  __int64 v99; // [rsp+5B0h] [rbp-D0h]
  _QWORD *v100; // [rsp+5B8h] [rbp-C8h]
  __int64 v101; // [rsp+5C0h] [rbp-C0h]
  unsigned __int64 v102; // [rsp+5C8h] [rbp-B8h]
  __int64 v103; // [rsp+5D0h] [rbp-B0h]
  unsigned int v104; // [rsp+5DCh] [rbp-A4h]
  __int64 v105; // [rsp+5E0h] [rbp-A0h]
  unsigned __int64 v106; // [rsp+5E8h] [rbp-98h]
  __int64 v107; // [rsp+5F0h] [rbp-90h]
  __int64 v108; // [rsp+5F8h] [rbp-88h]
  __int64 v109; // [rsp+600h] [rbp-80h]
  __int64 v110; // [rsp+608h] [rbp-78h]
  __int64 v111; // [rsp+610h] [rbp-70h]
  __int64 v112; // [rsp+618h] [rbp-68h]
  int v113; // [rsp+624h] [rbp-5Ch]
  __int64 v114; // [rsp+628h] [rbp-58h]
  unsigned __int64 v115; // [rsp+630h] [rbp-50h]
  __int64 v116; // [rsp+638h] [rbp-48h]
  __int64 v117; // [rsp+640h] [rbp-40h]
  __int64 v118; // [rsp+648h] [rbp-38h]
  unsigned __int64 v119; // [rsp+650h] [rbp-30h]

  v105 = a5;
  v89 = a3;
  v90 = a4;
  v100 = a2;
  codexmate_lib::core::codex_app_server::AppServerClient::connect::h33ca2c2b802dba43(v93, a2);
  qmemcpy(v83, &v93[1], sizeof(v83));
  v99 = a1;
  v109 = a6;
  if ( v93[0] == 3 )
  {
    qmemcpy(&v91[8], v83, 0x60u);
    v10 = 2;
  }
  else
  {
    v88[14] = v93[15];
    v88[13] = v93[14];
    v88[12] = v93[13];
    qmemcpy(v88, v83, 0x60u);
    v87 = (const char *)v93[0];
    codexmate_lib::core::codex_app_server::read_thread_with_client::h6300b69b7b89ba35(v91, &v87, a3, a4, 0);
    core::ptr::drop_in_place$LT$codexmate_lib..core..codex_app_server..AppServerClient$GT$::h25d07d378344e8e2(&v87);
    v10 = *(_QWORD *)v91;
  }
  v11 = *(_QWORD *)&v91[8];
  v12 = *(_QWORD *)&v91[16];
  v13 = *(_QWORD *)&v91[24];
  v14 = *(_QWORD *)&v91[32];
  v15 = *(_QWORD *)&v91[40];
  v16 = *(_QWORD *)&v91[64];
  v17 = *(_QWORD *)&v91[72];
  v18 = *(_QWORD *)&v91[80];
  v19 = *(_QWORD *)&v91[88];
  LODWORD(v20) = *(_DWORD *)&v91[96];
  v21 = *(_DWORD *)&v91[100];
  if ( v10 == 2 )
  {
    v22 = *(_QWORD *)&v91[56];
    v23 = *(_QWORD *)&v91[48];
    if ( v105 )
    {
LABEL_6:
      v24 = v99;
      *(_QWORD *)(v99 + 48) = v23;
      *(_QWORD *)(v24 + 56) = v22;
      *(_QWORD *)(v24 + 64) = v16;
      *(_QWORD *)(v24 + 8) = v11;
      *(_QWORD *)(v24 + 16) = v12;
      *(_QWORD *)(v24 + 24) = v13;
      *(_QWORD *)(v24 + 32) = v14;
      *(_QWORD *)(v24 + 40) = v15;
      *(_QWORD *)(v24 + 72) = v17;
      *(_QWORD *)(v24 + 80) = v18;
      *(_QWORD *)(v24 + 88) = v19;
      v25 = v24;
      *(_DWORD *)(v24 + 96) = v20;
      *(_DWORD *)(v24 + 100) = v21;
LABEL_77:
      *(_QWORD *)v25 = 0x8000000000000000LL;
      return v25;
    }
    goto LABEL_57;
  }
  v110 = *(_QWORD *)&v91[32];
  v117 = *(_QWORD *)&v91[40];
  v116 = *(_QWORD *)&v91[48];
  v111 = *(_QWORD *)&v91[8];
  v112 = *(unsigned int *)&v91[100];
  v115 = *(_QWORD *)&v91[24];
  v114 = *(unsigned int *)&v91[96];
  v26 = *(_QWORD *)&v91[64];
  v118 = *(_QWORD *)&v91[80];
  v119 = *(_QWORD *)&v91[72];
  memcpy(&v98[13], __src, 0x128u);
  v27 = *(_QWORD *)&v91[72];
  v98[1] = *(_QWORD *)&v91[8];
  v106 = *(_QWORD *)&v91[16];
  v98[2] = *(_QWORD *)&v91[16];
  v98[3] = *(_QWORD *)&v91[24];
  v98[4] = *(_QWORD *)&v91[32];
  v98[5] = *(_QWORD *)&v91[40];
  v98[6] = *(_QWORD *)&v91[48];
  v98[7] = *(_QWORD *)&v91[56];
  v101 = *(_QWORD *)&v91[64];
  v98[8] = *(_QWORD *)&v91[64];
  v98[9] = *(_QWORD *)&v91[72];
  v98[10] = *(_QWORD *)&v91[80];
  v107 = *(_QWORD *)&v91[88];
  v98[11] = *(_QWORD *)&v91[88];
  v98[12] = *(_QWORD *)&v91[96];
  v98[0] = v10;
  if ( v105 )
  {
    v28 = v117;
    if ( v98[38] == 0x8000000000000000LL
      || v98[40] != 9
      || *(_QWORD *)v98[39] ^ 0x6574616E69676170LL | *(unsigned __int8 *)(v98[39] + 8LL) ^ 0x64LL )
    {
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(*(_QWORD *)&v91[72], __src);
      v19 = 51;
      v29 = 1;
      v30 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(51, 1);
      v31 = v28;
      if ( v30 )
      {
        *(_QWORD *)(v30 + 40) = 0xB9AFE580BCE59389LL;
        *(_QWORD *)(v30 + 32) = 0xE6B096E68D87E9B7LL;
        *(_QWORD *)(v30 + 24) = 0xAFE88CBCEF968CE5LL;
        *(_QWORD *)(v30 + 16) = 0x988FE5B2B7E58FBCLL;
        *(_QWORD *)(v30 + 8) = 0xE5A1A8E6B28FE586LL;
        *(_QWORD *)v30 = 0x8EE58BA8E7BFBAE7LL;
        v115 = v30;
        *(_DWORD *)(v30 + 47) = -1649416007;
        v111 = 9;
        v32 = 51;
        v112 = 9;
        v33 = 51;
        v114 = 51;
        goto LABEL_13;
      }
LABEL_71:
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v29, v19);
    }
  }
  if ( v98[17] == 0x8000000000000000LL
    || (v45 = v98[19],
        v46 = core::str::_$LT$impl$u20$str$GT$::trim_matches::h3996101ebdae7ad7(v98[18], v98[19]),
        v27 = v119,
        !v47) )
  {
    v45 = v118;
    v46 = core::str::_$LT$impl$u20$str$GT$::trim_matches::h3996101ebdae7ad7(v27, v118);
    if ( !v47 )
      v46 = 0;
  }
  v48 = 16;
  if ( v46 )
    v48 = v47;
  v49 = &unk_1019C0960;
  if ( v46 )
    v49 = (const void *)v46;
  if ( v48 < 0 )
  {
    v29 = 0;
    goto LABEL_71;
  }
  if ( v48 )
  {
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v27, v45);
    v29 = 1;
    v52 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(v48, 1);
    if ( !v52 )
    {
      v19 = v48;
      goto LABEL_71;
    }
    v53 = v52;
  }
  else
  {
    v53 = 1;
  }
  v108 = v53;
  memcpy((void *)v53, v49, v48);
  v119 = v48;
  if ( v98[38] != 0x8000000000000000LL
    && v98[40] == 9
    && !(*(_QWORD *)v98[39] ^ 0x6574616E69676170LL | *(unsigned __int8 *)(v98[39] + 8LL) ^ 0x64LL)
    || v98[14] == 0x8000000000000000LL
    || (v58 = v98[15],
        v59 = v98[16],
        !(unsigned __int8)std::path::Path::is_file::h8e542e1d1cac781b((void *)v98[15], v98[16])) )
  {
LABEL_156:
    if ( v98[38] == 0x8000000000000000LL
      || v98[40] != 9
      || *(_QWORD *)v98[39] ^ 0x6574616E69676170LL | *(unsigned __int8 *)(v98[39] + 8LL) ^ 0x64LL )
    {
      codexmate_lib::core::codex_app_server::load_legacy_messages::h1bace4f903587e68(v91, v100, v98[3], v110, 300);
    }
    else
    {
      v93[0] = 300;
      v93[1] = 0x10000;
      v93[2] = 0x200000;
      codexmate_lib::core::codex_app_server::load_paginated_messages_from::h4e52373cdc9b8241(
        (unsigned int)v91,
        (_DWORD)v100,
        v98[3],
        v110,
        (unsigned int)v93,
        v105,
        v109);
    }
    v114 = *(_QWORD *)&v91[8];
    v115 = *(_QWORD *)&v91[16];
    v32 = *(_QWORD *)&v91[24];
    v116 = *(_QWORD *)&v91[40];
    v26 = *(_QWORD *)&v91[48];
    v33 = *(_DWORD *)&v91[56];
    v19 = *(_QWORD *)&v91[64];
    v103 = *(_QWORD *)&v91[72];
    v111 = *(_QWORD *)v91;
    if ( *(_QWORD *)v91 == 11 )
    {
      v109 = *(_QWORD *)&v91[64];
      v118 = *(_QWORD *)&v91[56];
      v73 = v117;
      v84[0] = *(_QWORD *)&v91[32];
      v84[1] = *(_QWORD *)&v91[32];
      v85 = *(_QWORD *)&v91[24];
      v86 = *(_QWORD *)&v91[32] + (v116 << 6);
      _$LT$alloc..vec..Vec$LT$T$GT$$u20$as$u20$alloc..vec..spec_from_iter_nested..SpecFromIterNested$LT$T$C$I$GT$$GT$::from_iter::hf58d64f49ae8d365(
        v81,
        v84);
      codexmate_lib::core::sessions::detail::bound_messages::hb2b05d3d9a8c90e7((__int64)v91, v81);
      v74 = 1;
      if ( (v103 & 1) == 0 )
        v74 = *(_DWORD *)&v91[24];
      v113 = v74;
      v75 = *(_QWORD *)v91;
      v116 = *(_QWORD *)&v91[8];
      v76 = *(_QWORD *)&v91[16];
      v111 = v98[3];
      v77 = 0x7FFFFFFF;
      if ( v115 < 0x7FFFFFFF )
        v77 = v115;
      v112 = v77;
      if ( v73 )
        *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v98[6], v73, 1);
      if ( v98[14] != 0x8000000000000000LL && v98[14] )
        *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v98[15], v98[14], 1);
      if ( v98[17] != 0x8000000000000000LL && v98[17] )
        *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v98[18], v98[17], 1);
      if ( v101 )
        *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v98[9], v101, 1);
      core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(&v98[44]);
      if ( v98[20] != 0x8000000000000000LL && v98[20] )
        *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v98[21], v98[20], 1);
      if ( v98[23] != 0x8000000000000000LL && v98[23] )
        *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v98[24], v98[23], 1);
      if ( v98[26] != 0x8000000000000000LL && v98[26] )
        *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v98[27], v98[26], 1);
      if ( v98[29] != 0x8000000000000000LL && v98[29] )
        *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v98[30], v98[29], 1);
      if ( v98[32] != 0x8000000000000000LL && v98[32] )
        *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v98[33], v98[32], 1);
      if ( v98[35] != 0x8000000000000000LL && v98[35] )
        *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v98[36], v98[35], 1);
      if ( v98[38] != 0x8000000000000000LL && v98[38] )
        *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v98[39], v98[38], 1);
      if ( v98[41] >= (__int64)0x8000000000000002LL && v98[41] )
        *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v98[42], v98[41], 1);
      v78 = v98[12];
      for ( i = v98[13] + 1LL; i != 1; --i )
      {
        core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(*(double *)a7.i64);
        v78 += 32;
      }
      v115 = v119;
      v18 = v118;
      v17 = v26;
      v23 = v75;
      v20 = v114;
      v22 = v116;
      v36 = v76;
      goto LABEL_53;
    }
    v29 = *(_QWORD *)&v91[32];
    v112 = *(unsigned int *)&v91[92];
    v31 = v117;
    v109 = *(_QWORD *)&v91[80];
    v104 = *(_DWORD *)&v91[88];
    v118 = *(_QWORD *)&v91[56];
    if ( v119 )
      *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v108, v119, 1);
LABEL_13:
    if ( v106 )
      *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v98[3], v106, 1);
    v119 = v29;
    v113 = v33;
    v102 = v19;
    v108 = v32;
    v110 = v114;
    v106 = 0x8000000000000000LL;
    if ( !v31 )
      goto LABEL_17;
    goto LABEL_16;
  }
  codexmate_lib::core::sessions::export::load_recent_export_messages::ha757deb1b96a01fa(v93, v58, v59);
  if ( LODWORD(v93[0]) != 11 )
  {
    qmemcpy(v91, v93, 0x60u);
    if ( log::MAX_LOG_LEVEL_FILTER::hd46d17d60ca2fba8 > 1u )
    {
      v83[0] = v91;
      v83[1] = _$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
      v87 = "codexmate_lib::core::sessions::detail";
      v88[0] = 37;
      v88[1] = "codexmate_lib::core::sessions::detail";
      v88[2] = 37;
      v88[3] = &off_101E2FF58;
      log::__private_api::log::h08121fa4d24c5ad0(&unk_101C4DE86, v83, 2, &v87);
    }
    *(double *)a7.i64 = core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(v91);
    goto LABEL_156;
  }
  v60 = v93[4];
  v94 = v93[2];
  v95 = v93[2];
  v96 = v93[1];
  v97 = v93[2] + (v93[3] << 6);
  _$LT$alloc..vec..Vec$LT$T$GT$$u20$as$u20$alloc..vec..spec_from_iter_nested..SpecFromIterNested$LT$T$C$I$GT$$GT$::from_iter::hadbddfdcff45d218(
    v82,
    &v94);
  v61 = v82[2];
  codexmate_lib::core::sessions::detail::bound_messages::hb2b05d3d9a8c90e7((__int64)v91, v82);
  v62 = 1;
  if ( !v60 )
    v62 = *(_DWORD *)&v91[24];
  v113 = v62;
  v116 = *(_QWORD *)v91;
  v26 = *(_QWORD *)&v91[8];
  v118 = *(_QWORD *)&v91[16];
  v111 = v98[3];
  v63 = 0x7FFFFFFF;
  if ( v61 < 0x7FFFFFFF )
    v63 = v61;
  v112 = v63;
  v104 = v60 ^ 1;
  v102 = 0x8000000000000000LL;
  v115 = v48;
  v31 = v117;
  if ( !v117 )
    goto LABEL_17;
LABEL_16:
  *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v98[6], v31, 1);
LABEL_17:
  if ( v98[14] != 0x8000000000000000LL && v98[14] )
    *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v98[15], v98[14], 1);
  v23 = v116;
  if ( v98[17] != 0x8000000000000000LL && v98[17] )
    *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v98[18], v98[17], 1);
  if ( v101 )
    *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v98[9], v101, 1);
  core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(&v98[44]);
  if ( v98[20] != 0x8000000000000000LL && v98[20] )
    *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v98[21], v98[20], 1);
  if ( v98[23] != 0x8000000000000000LL && v98[23] )
    *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v98[24], v98[23], 1);
  if ( v98[26] != 0x8000000000000000LL && v98[26] )
    *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v98[27], v98[26], 1);
  if ( v98[29] != 0x8000000000000000LL && v98[29] )
    *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v98[30], v98[29], 1);
  if ( v98[32] != 0x8000000000000000LL && v98[32] )
    *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v98[33], v98[32], 1);
  if ( v98[35] != 0x8000000000000000LL && v98[35] )
    *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v98[36], v98[35], 1);
  if ( v98[38] != 0x8000000000000000LL && v98[38] )
    *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v98[39], v98[38], 1);
  if ( v98[41] >= (__int64)0x8000000000000002LL && v98[41] )
    *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v98[42], v98[41], 1);
  v34 = v98[12];
  for ( j = v98[13] + 1LL; j != 1; --j )
  {
    core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(*(double *)a7.i64);
    v34 += 32;
  }
  v22 = v26;
  v36 = v118;
  v18 = v103;
  v20 = v104;
  v17 = v102;
LABEL_53:
  v37 = v106;
  v38 = v108;
  if ( v107 )
  {
    v116 = v22;
    v114 = v20;
    v118 = v18;
    v39 = v36;
    v20 = v108;
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v98[12], 32 * v107, 8);
    v38 = v20;
    v36 = v39;
    v18 = v118;
    LODWORD(v20) = v114;
    v22 = v116;
  }
  if ( v37 != 0x8000000000000000LL )
  {
    v25 = v99;
    *(_QWORD *)(v99 + 48) = v23;
    *(_QWORD *)(v25 + 56) = v22;
    *(_QWORD *)(v25 + 64) = v36;
    *(_QWORD *)v25 = v37;
    *(_QWORD *)(v25 + 8) = v111;
    *(_QWORD *)(v25 + 16) = v110;
    *(_QWORD *)(v25 + 24) = v115;
    *(_QWORD *)(v25 + 32) = v38;
    *(_QWORD *)(v25 + 40) = v119;
    *(_QWORD *)(v25 + 72) = v17;
    *(_QWORD *)(v25 + 80) = v18;
    *(_QWORD *)(v25 + 88) = v109;
    *(_DWORD *)(v25 + 96) = v20;
    *(_DWORD *)(v25 + 100) = v112;
    *(_BYTE *)(v25 + 104) = v113;
    return v25;
  }
  v16 = v36;
  v15 = v119;
  v12 = v110;
  v14 = v38;
  v19 = v109;
  v11 = v111;
  v21 = v112;
  v13 = v115;
  if ( v105 )
    goto LABEL_6;
LABEL_57:
  v98[0] = v11;
  v98[1] = v12;
  v98[2] = v13;
  v98[3] = v14;
  v98[4] = v15;
  v98[5] = v23;
  v98[6] = v22;
  v98[7] = v16;
  v98[8] = v17;
  v98[9] = v18;
  v98[10] = v19;
  v98[11] = __PAIR64__(v21, v20);
  v25 = v99;
  if ( log::MAX_LOG_LEVEL_FILTER::hd46d17d60ca2fba8 > 1u )
  {
    v93[0] = &v89;
    v93[1] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    v93[2] = v98;
    v93[3] = _$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
    *(_QWORD *)&v91[48] = 2;
    *(_QWORD *)&v91[56] = "codexmate_lib::core::sessions::detail";
    *(_QWORD *)&v91[64] = 37;
    *(_QWORD *)&v91[80] = &unk_101C4DEEB;
    *(_QWORD *)&v91[88] = v93;
    *(_QWORD *)v91 = 0;
    *(_QWORD *)&v91[8] = "codexmate_lib::core::sessions::detail";
    *(_QWORD *)&v91[16] = 37;
    *(_QWORD *)&v91[24] = 0;
    *(_QWORD *)&v91[32] = "src/core/sessions/detail.rs";
    *(_QWORD *)&v91[40] = 27;
    *(_QWORD *)&v91[72] = 0x1F00000001LL;
    _$LT$log..__private_api..GlobalLogger$u20$as$u20$log..Log$GT$::log::h3cdc1ad4dece8a2d(&v87, v91);
  }
  *(double *)a7.i64 = core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(v98);
  *(double *)a7.i64 = codexmate_lib::core::sessions::load_single_session_from_storage::hb94a4573bdce7528(
                        (__int64 *)v91,
                        v100,
                        v89,
                        v90,
                        a7);
  v40 = *(_QWORD *)&v91[8];
  v41 = *(_QWORD *)&v91[16];
  v42 = *(_QWORD **)&v91[24];
  v43 = *(_QWORD *)&v91[32];
  v87 = *(const char **)&v91[40];
  v88[0] = *(_QWORD *)&v91[48];
  v88[1] = *(_QWORD *)&v91[56];
  v88[2] = *(_QWORD *)&v91[64];
  v88[3] = *(_QWORD *)&v91[72];
  v88[4] = *(_QWORD *)&v91[80];
  v88[5] = *(_QWORD *)&v91[88];
  v88[6] = *(_QWORD *)&v91[96];
  if ( *(_QWORD *)v91 == 3 )
  {
    *(_QWORD *)(v25 + 96) = v88[6];
    *(_QWORD *)(v25 + 88) = v88[5];
    *(_QWORD *)(v25 + 80) = v88[4];
    *(_QWORD *)(v25 + 72) = v88[3];
    *(_QWORD *)(v25 + 64) = v88[2];
    *(_QWORD *)(v25 + 56) = v88[1];
    v44 = v87;
    *(_QWORD *)(v25 + 48) = v88[0];
    *(_QWORD *)(v25 + 40) = v44;
LABEL_76:
    *(_QWORD *)(v25 + 8) = v40;
    *(_QWORD *)(v25 + 16) = v41;
    *(_QWORD *)(v25 + 24) = v42;
    *(_QWORD *)(v25 + 32) = v43;
    goto LABEL_77;
  }
  v105 = *(_QWORD *)&v91[16];
  memcpy(v98, __src, sizeof(v98));
  if ( *(_DWORD *)v91 == 2 )
  {
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v98, __src);
    v50 = (_QWORD *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(21, 1);
    if ( !v50 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 21);
    v42 = v50;
    *(_QWORD *)((char *)v50 + 13) = 0x8BA8E7BFBAE794BALL;
    v50[1] = 0xE794BAE5B9AFE5B0LL;
    *v50 = 0x88E5BE89E6AA9CE6LL;
    v40 = 10;
    v43 = 21;
    v41 = 21;
    goto LABEL_76;
  }
  v54 = __src;
  v55 = v98;
  memcpy(__src, v98, sizeof(__src));
  *(_QWORD *)&v91[40] = v87;
  *(_QWORD *)&v91[48] = v88[0];
  *(_QWORD *)&v91[56] = v88[1];
  *(_QWORD *)&v91[64] = v88[2];
  *(_QWORD *)&v91[72] = v88[3];
  *(_QWORD *)&v91[80] = v88[4];
  *(_QWORD *)&v91[88] = v88[5];
  *(_QWORD *)&v91[96] = v88[6];
  *(_QWORD *)&v91[16] = v105;
  if ( HIBYTE(__src[53]) )
  {
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(__src, v98);
    v56 = 51;
    v57 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(51, 1);
    if ( v57 )
    {
      *(_QWORD *)(v57 + 40) = 0x8586E58B9CE7A59FLL;
      *(_QWORD *)(v57 + 32) = 0xE695B3E6A097E68CLL;
      *(_QWORD *)(v57 + 24) = 0xBCEFB6BBE48796E6LL;
      *(_QWORD *)(v57 + 16) = 0x2074756F6C6C6F72LL;
      *(_QWORD *)(v57 + 8) = 0x2091B0E5BABCE78BLL;
      *(_QWORD *)v57 = 0xA8E7BFBAE7A5AFE8LL;
      *(_DWORD *)(v57 + 47) = -1179720315;
      *(_QWORD *)(v25 + 8) = 10;
      *(_QWORD *)(v25 + 16) = 51;
      *(_QWORD *)(v25 + 24) = v57;
      *(_QWORD *)(v25 + 32) = 51;
LABEL_152:
      *(_QWORD *)v25 = 0x8000000000000000LL;
      core::ptr::drop_in_place$LT$codexmate_lib..core..models..CodexSession$GT$::ha03e75a60409d097(
        v91,
        *(double *)a7.i64);
      return v25;
    }
    goto LABEL_209;
  }
  if ( *(_QWORD *)&v91[80] == 0x8000000000000000LL
    || (v64 = *(_QWORD *)&v91[88],
        v65 = *(_QWORD *)&v91[96],
        v54 = *(_QWORD **)&v91[88],
        v55 = *(_QWORD **)&v91[96],
        core::str::_$LT$impl$u20$str$GT$::trim_matches::h3996101ebdae7ad7(*(_QWORD *)&v91[88], *(_QWORD *)&v91[96]),
        !v66) )
  {
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v54, v55);
    v56 = 36;
    v72 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(36, 1);
    if ( v72 )
    {
      *(_QWORD *)(v72 + 24) = 0xB7E8B6BBE48796E6LL;
      *(_QWORD *)(v72 + 16) = 0x2074756F6C6C6F72LL;
      *(_QWORD *)(v72 + 8) = 0x2095BDE5B0AEE8AALL;
      *(_QWORD *)v72 = 0x9CE68BA8E7BFBAE7LL;
      *(_DWORD *)(v72 + 32) = -2067864145;
      *(_QWORD *)(v25 + 8) = 10;
      *(_QWORD *)(v25 + 16) = 36;
      *(_QWORD *)(v25 + 24) = v72;
      *(_QWORD *)(v25 + 32) = 36;
      goto LABEL_152;
    }
LABEL_209:
    alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, v56);
  }
  codexmate_lib::core::sessions::export::load_recent_export_messages::ha757deb1b96a01fa(v93, v64, v65);
  v67 = v93[0];
  v83[0] = v93[1];
  v83[1] = v93[2];
  v83[2] = v93[3];
  v68 = v93[4];
  if ( v93[0] != 11 )
  {
    *(_QWORD *)(v25 + 96) = v93[11];
    *(_QWORD *)(v25 + 89) = *(_QWORD *)((char *)&v93[10] + 1);
    *(_QWORD *)(v25 + 81) = *(_QWORD *)((char *)&v93[9] + 1);
    *(_OWORD *)(v25 + 65) = *(_OWORD *)((char *)&v93[7] + 1);
    *(_QWORD *)(v25 + 57) = *(_QWORD *)((char *)&v93[6] + 1);
    *(_OWORD *)(v25 + 41) = *(_OWORD *)((char *)&v93[4] + 1);
    *(_QWORD *)(v25 + 32) = v83[2];
    v80 = v83[0];
    *(_QWORD *)(v25 + 24) = v83[1];
    *(_QWORD *)(v25 + 16) = v80;
    *(_QWORD *)(v25 + 8) = v67;
    *(_BYTE *)(v25 + 40) = v68;
    goto LABEL_152;
  }
  v96 = v83[2];
  v69 = v83[1];
  v95 = v83[1];
  v94 = v83[0];
  _$LT$alloc..vec..Vec$LT$T$GT$$u20$as$u20$alloc..vec..spec_from_iter_nested..SpecFromIterNested$LT$T$C$I$GT$$GT$::from_iter::h8bd061666cbaa3ff(
    v84,
    v83[1],
    v83[1] + (v83[2] << 6),
    *(double *)a7.i64);
  v70 = v85;
  codexmate_lib::core::sessions::detail::bound_messages::hb2b05d3d9a8c90e7((__int64)v83, v84);
  v93[8] = v83[2];
  v93[7] = v83[1];
  v93[6] = v83[0];
  v71 = 1;
  if ( (v68 & 1) == 0 )
    v71 = v83[3];
  v93[0] = *(_QWORD *)&v91[32];
  v93[1] = *(_QWORD *)&v91[40];
  v93[2] = *(_QWORD *)&v91[48];
  v93[3] = *(_QWORD *)&v91[56];
  v93[4] = *(_QWORD *)&v91[64];
  v93[5] = *(_QWORD *)&v91[72];
  qmemcpy((void *)v25, v93, 0x48u);
  *(_QWORD *)(v25 + 72) = 0x8000000000000000LL;
  *(_DWORD *)(v25 + 96) = (v68 & 1) == 0;
  *(_DWORD *)(v25 + 100) = v70;
  *(_BYTE *)(v25 + 104) = v71;
  _$LT$alloc..vec..Vec$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::hf14181a85b7ee15e(&v94);
  if ( v94 )
    *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v69, v94 << 6, 8);
  if ( *(_QWORD *)&v91[80] != 0x8000000000000000LL && *(_QWORD *)&v91[80] )
    *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*(_QWORD *)&v91[88], *(_QWORD *)&v91[80], 1);
  if ( __src[0] != 0x8000000000000000LL && __src[0] )
    *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__src[1], __src[0], 1);
  if ( __src[3] != 0x8000000000000000LL && __src[3] )
    *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__src[4], __src[3], 1);
  if ( __src[6] != 0x8000000000000000LL && __src[6] )
    *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__src[7], __src[6], 1);
  if ( __src[9] != 0x8000000000000000LL && __src[9] )
    *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__src[10], __src[9], 1);
  if ( __src[12] != 0x8000000000000000LL && __src[12] )
    *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__src[13], __src[12], 1);
  if ( __src[15] != 0x8000000000000000LL && __src[15] )
    *(double *)a7.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__src[16], __src[15], 1);
  core::ptr::drop_in_place$LT$core..option..Option$LT$codexmate_lib..core..models..SessionWorktreeMigrationInfo$GT$$GT$::h06091109b69bb1ce(
    &__src[18],
    *(double *)a7.i64);
  if ( __src[28] != 0x8000000000000000LL && __src[28] )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__src[29], __src[28], 1);
  if ( __src[31] != 0x8000000000000000LL && __src[31] )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__src[32], __src[31], 1);
  if ( __src[34] != 0x8000000000000000LL && __src[34] )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__src[35], __src[34], 1);
  if ( __src[37] != 0x8000000000000000LL && __src[37] )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__src[38], __src[37], 1);
  if ( __src[40] != 0x8000000000000000LL && __src[40] )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__src[41], __src[40], 1);
  if ( __src[43] != 0x8000000000000000LL && __src[43] )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__src[44], __src[43], 1);
  if ( __src[46] != 0x8000000000000000LL && __src[46] )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__src[47], __src[46], 1);
  if ( __src[49] != 0x8000000000000000LL && __src[49] )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__src[50], __src[49], 1);
  return v25;
}

