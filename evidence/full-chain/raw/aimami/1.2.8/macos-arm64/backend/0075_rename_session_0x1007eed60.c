// ea=0x1007eed60 size=2083
// codexmate_lib::core::codex_app_server::mutation::rename_thread::h263c22e317fb9b98
_QWORD *__fastcall codexmate_lib::core::codex_app_server::mutation::rename_thread::h263c22e317fb9b98(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        double a7)
{
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 v13; // rdi
  signed __int64 v14; // r12
  __int64 v15; // rax
  unsigned __int64 v16; // rdx
  void *v17; // r14
  signed __int64 v18; // r13
  __int64 v19; // rdi
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v25; // r14
  _QWORD *v26; // rax
  __int64 v27; // rdi
  __int64 v28; // rax
  __int64 v29; // r14
  _DWORD *v30; // rax
  __int64 v31; // rdi
  __int64 v32; // rax
  __int64 v33; // r14
  char *v34; // rbx
  void *v35; // r14
  __int64 v36; // rsi
  char *v37; // rax
  unsigned __int64 v38; // rax
  void *v39; // rsi
  __int64 v40; // rax
  __int128 v41; // kr00_16
  __int64 v42; // [rsp+40h] [rbp-2A0h]
  __int64 v43; // [rsp+48h] [rbp-298h] BYREF
  _OWORD v44[6]; // [rsp+50h] [rbp-290h] BYREF
  _QWORD v45[3]; // [rsp+B0h] [rbp-230h] BYREF
  __int64 v46; // [rsp+C8h] [rbp-218h] BYREF
  _QWORD v47[12]; // [rsp+D0h] [rbp-210h] BYREF
  _QWORD v48[3]; // [rsp+130h] [rbp-1B0h] BYREF
  _QWORD v49[2]; // [rsp+148h] [rbp-198h] BYREF
  _QWORD v50[2]; // [rsp+158h] [rbp-188h] BYREF
  _BYTE v51[31]; // [rsp+169h] [rbp-177h]
  _QWORD v52[12]; // [rsp+188h] [rbp-158h] BYREF
  __int128 v53; // [rsp+1E8h] [rbp-F8h] BYREF
  __int128 v54; // [rsp+1F8h] [rbp-E8h]
  _OWORD v55[6]; // [rsp+208h] [rbp-D8h] BYREF
  void *v56; // [rsp+268h] [rbp-78h]
  void *__src; // [rsp+270h] [rbp-70h]
  __int64 v58; // [rsp+278h] [rbp-68h] BYREF
  __int128 v59; // [rsp+280h] [rbp-60h]
  __int64 (__fastcall *v60)(_QWORD, _QWORD); // [rsp+290h] [rbp-50h]
  __int128 v61; // [rsp+298h] [rbp-48h] BYREF
  __int64 v62; // [rsp+2A8h] [rbp-38h]
  __int64 v63; // [rsp+2B0h] [rbp-30h]

  codexmate_lib::core::codex_app_server::mutation::validated_thread_id::h3c4375cf51bec716(&v46, a3, a4);
  v11 = v46;
  v12 = v47[0];
  v13 = v47[1];
  v14 = v47[2];
  if ( v46 != 11 )
  {
    a1[11] = v47[10];
    a1[10] = v47[9];
    a1[9] = v47[8];
    a1[8] = v47[7];
    a1[7] = v47[6];
    a1[6] = v47[5];
    v22 = v47[3];
    a1[5] = v47[4];
    a1[4] = v22;
    a1[1] = v12;
    a1[2] = v13;
    a1[3] = v14;
    *a1 = v11;
    return a1;
  }
  __src = (void *)v47[1];
  v63 = v47[0];
  v15 = core::str::_$LT$impl$u20$str$GT$::trim_matches::h3996101ebdae7ad7(a5, a6);
  v17 = (void *)v15;
  v18 = v16;
  v19 = v15;
  v20 = v16;
  if ( v16 >= 0x20 )
    v21 = core::str::count::do_count_chars::h4875767a8f682eeb(v15, v16, a7);
  else
    v21 = core::str::count::char_count_general_case::h35f326d7c82e4f55(v15, v16, a7);
  if ( v21 > 0x200 )
  {
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v19, v20);
    v23 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(51, 1);
    if ( !v23 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 51);
    *(_QWORD *)(v23 + 40) = 0x97ADE5AAB8E42032LL;
    *(_QWORD *)(v23 + 32) = 0x31352087BFE885B6LL;
    *(_QWORD *)(v23 + 24) = 0xE88D90E58BA8E7BFLL;
    *(_QWORD *)(v23 + 16) = 0xBAE7203A474E4F4CLL;
    qmemcpy((void *)v23, "THREAD_NAME_TOO_", 16);
    *(_DWORD *)(v23 + 47) = -1498617961;
    *a1 = 9;
    a1[1] = 51;
    a1[2] = v23;
    a1[3] = 51;
    goto LABEL_11;
  }
  codexmate_lib::core::codex_app_server::AppServerClient::connect::h33ca2c2b802dba43((__int64)&v43, a2, a7);
  if ( v43 == 3 )
  {
    qmemcpy(v55, v44, sizeof(v55));
    v58 = (__int64)v55;
    *(_QWORD *)&v59 = _$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(v52, &unk_101C4EE5D, &v58);
    v58 = v52[0];
    v59 = *(_OWORD *)&v52[1];
    core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(v55);
    *(_QWORD *)&v44[0] = 10;
    *((_QWORD *)&v44[0] + 1) = v58;
    v44[1] = v59;
    qmemcpy(a1, v44, 0x60u);
LABEL_11:
    if ( v63 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__src, v63, 1);
    return a1;
  }
  v56 = v17;
  v48[2] = v45[2];
  v48[1] = v45[1];
  v48[0] = v45[0];
  qmemcpy(v47, v44, sizeof(v47));
  v46 = v43;
  *(_QWORD *)&v61 = 0;
  v62 = 0;
  _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v48, v45);
  v25 = 8;
  v26 = (_QWORD *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(8, 1);
  if ( !v26 )
    goto LABEL_48;
  *v26 = 0x6449646165726874LL;
  v58 = 8;
  *(_QWORD *)&v59 = v26;
  *((_QWORD *)&v59 + 1) = 8;
  if ( v14 < 0 )
  {
    v27 = 0;
    goto LABEL_17;
  }
  if ( v14 )
  {
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(8, 1);
    v28 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(v14, 1);
    v27 = 1;
    if ( !v28 )
LABEL_17:
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v27, v14);
    v29 = v28;
  }
  else
  {
    v29 = 1;
  }
  memcpy((void *)v29, __src, v14);
  LOBYTE(v55[0]) = 3;
  *((_QWORD *)&v55[0] + 1) = v14;
  *(_QWORD *)&v55[1] = v29;
  *((_QWORD *)&v55[1] + 1) = v14;
  alloc::collections::btree::map::BTreeMap$LT$K$C$V$C$A$GT$::insert::h6e408d1135e4f519(v52, &v61, &v58, v55);
  if ( LOBYTE(v52[0]) != 6 )
    core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(v52);
  _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v52, &v61);
  v25 = 4;
  v30 = (_DWORD *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(4, 1);
  if ( !v30 )
LABEL_48:
    alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, v25);
  *v30 = 1701667182;
  v58 = 4;
  *(_QWORD *)&v59 = v30;
  *((_QWORD *)&v59 + 1) = 4;
  if ( v18 < 0 )
  {
    v31 = 0;
    goto LABEL_27;
  }
  if ( v18 )
  {
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(4, 1);
    v32 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(v18, 1);
    v31 = 1;
    if ( !v32 )
LABEL_27:
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v31, v18);
    v33 = v32;
  }
  else
  {
    v33 = 1;
  }
  memcpy((void *)v33, v56, v18);
  LOBYTE(v55[0]) = 3;
  *((_QWORD *)&v55[0] + 1) = v18;
  *(_QWORD *)&v55[1] = v33;
  *((_QWORD *)&v55[1] + 1) = v18;
  alloc::collections::btree::map::BTreeMap$LT$K$C$V$C$A$GT$::insert::h6e408d1135e4f519(v52, &v61, &v58, v55);
  if ( LOBYTE(v52[0]) != 6 )
    a7 = core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(v52);
  *(_OWORD *)&v51[7] = v61;
  *(_QWORD *)&v51[23] = v62;
  v34 = "thread/name/set";
  *(_QWORD *)&v55[0] = "thread/name/set";
  *((_QWORD *)&v55[0] + 1) = 15;
  LOBYTE(v55[1]) = 5;
  *(_OWORD *)((char *)&v55[1] + 1) = *(_OWORD *)v51;
  *(_QWORD *)((char *)&v55[2] + 1) = *(_QWORD *)&v51[16];
  *((_QWORD *)&v55[2] + 1) = v62;
  codexmate_lib::core::codex_app_server::AppServerClient::request_rpc_with_timeout::hb02381f144b23c83(
    v52,
    &v46,
    "thread/name/set",
    0xFu,
    (__int64)&v55[1],
    120,
    a7,
    0);
  v35 = v56;
  if ( v52[0] != 12 )
  {
    v39 = &unk_1019C7F1F;
    if ( ((v52[0] == 11) & v52[1] & ((v52[2] & 0xFFFFFFFFFFFFFFFELL) == -32602)) != 0 )
      v39 = &unk_1019C7F07;
    v50[0] = v39;
    v50[1] = (unsigned __int8)((v52[0] == 11) & v52[1]) & ((v52[2] & 0xFFFFFFFFFFFFFFFELL) == -32602) ^ 0x19LL;
    v49[0] = "thread/name/set";
    v49[1] = 15;
    if ( LODWORD(v52[0]) == 11 )
    {
      v62 = v52[5];
      v61 = *(_OWORD *)&v52[3];
      *(_QWORD *)&v55[0] = v49;
      *((_QWORD *)&v55[0] + 1) = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
      *(_QWORD *)&v55[1] = &v61;
      *((_QWORD *)&v55[1] + 1) = _$LT$alloc..string..String$u20$as$u20$core..fmt..Display$GT$::fmt::h31d6615ee8f7bc50;
      alloc::fmt::format::format_inner::h3c16c74008a310d4(&v58, &anon_3ec715d8327c237a7679239c56f55865_143, v55);
      *((_QWORD *)&v55[0] + 1) = v58;
      v55[1] = v59;
      *(_QWORD *)&v55[0] = 10;
      if ( (_QWORD)v61 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*((_QWORD *)&v61 + 1), v61, 1);
    }
    else
    {
      qmemcpy(v55, v52, sizeof(v55));
    }
    v58 = (__int64)v50;
    *(_QWORD *)&v59 = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    *((_QWORD *)&v59 + 1) = v55;
    v60 = _$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(&v61, &unk_101C473E3, &v58);
    core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(v55);
    v40 = v62;
    v41 = v61;
    v53 = v61;
    *(_QWORD *)&v54 = v62;
    *((_QWORD *)&v54 + 1) = v42;
    a1[4] = v42;
    a1[3] = v40;
    *(_OWORD *)(a1 + 1) = v41;
    *a1 = 10;
    core::ptr::drop_in_place$LT$codexmate_lib..core..codex_app_server..AppServerClient$GT$::h25d07d378344e8e2(&v46);
    goto LABEL_11;
  }
  v36 = v52[1];
  v53 = *(_OWORD *)&v52[1];
  v54 = *(_OWORD *)&v52[3];
  core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(&v53);
  if ( v18 )
  {
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(&v53, v36);
    v37 = (char *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(v18, 1);
    if ( !v37 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, v18);
    v34 = v37;
    memcpy(v37, v35, v18);
    v38 = v18;
  }
  else
  {
    v38 = 0x8000000000000000LL;
  }
  a1[1] = v63;
  a1[2] = __src;
  a1[3] = v14;
  a1[4] = v38;
  a1[5] = v34;
  a1[6] = v18;
  *a1 = 11;
  core::ptr::drop_in_place$LT$codexmate_lib..core..codex_app_server..AppServerClient$GT$::h25d07d378344e8e2(&v46);
  return a1;
}

