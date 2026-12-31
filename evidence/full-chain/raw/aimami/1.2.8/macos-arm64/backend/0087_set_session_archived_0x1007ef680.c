// ea=0x1007ef680 size=1551
// codexmate_lib::core::codex_app_server::mutation::set_thread_archived::hd9f9a0d2b46cf60d
_QWORD *__fastcall codexmate_lib::core::codex_app_server::mutation::set_thread_archived::hd9f9a0d2b46cf60d(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        double a6)
{
  __int64 v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rdi
  signed __int64 v12; // r12
  __int64 v13; // rcx
  const char *v15; // r13
  _QWORD *v16; // rax
  unsigned __int8 v17; // r14
  __int64 v18; // rdi
  __int64 v19; // rax
  __int64 v20; // r13
  __int64 v21; // rbx
  void *v22; // r13
  size_t v23; // r14
  void *v24; // rsi
  __int64 v25; // rax
  __int128 v26; // kr00_16
  __int64 v27; // [rsp+40h] [rbp-2A0h]
  __int64 v28; // [rsp+48h] [rbp-298h] BYREF
  _OWORD v29[6]; // [rsp+50h] [rbp-290h] BYREF
  _QWORD v30[3]; // [rsp+B0h] [rbp-230h] BYREF
  _QWORD v31[12]; // [rsp+C8h] [rbp-218h] BYREF
  __int64 v32; // [rsp+128h] [rbp-1B8h] BYREF
  _QWORD v33[12]; // [rsp+130h] [rbp-1B0h] BYREF
  _QWORD v34[3]; // [rsp+190h] [rbp-150h] BYREF
  _QWORD v35[2]; // [rsp+1A8h] [rbp-138h] BYREF
  _QWORD v36[2]; // [rsp+1B8h] [rbp-128h] BYREF
  _BYTE v37[31]; // [rsp+1C9h] [rbp-117h]
  __int128 v38; // [rsp+1E8h] [rbp-F8h] BYREF
  __int128 v39; // [rsp+1F8h] [rbp-E8h]
  _OWORD v40[6]; // [rsp+208h] [rbp-D8h] BYREF
  char *v41; // [rsp+268h] [rbp-78h]
  __int64 v42; // [rsp+270h] [rbp-70h] BYREF
  __int128 v43; // [rsp+278h] [rbp-68h]
  __int64 (__fastcall *v44)(_QWORD, _QWORD); // [rsp+288h] [rbp-58h]
  __int128 v45; // [rsp+290h] [rbp-50h] BYREF
  __int64 v46; // [rsp+2A0h] [rbp-40h]
  __int64 v47; // [rsp+2A8h] [rbp-38h]
  void *__src; // [rsp+2B0h] [rbp-30h]

  codexmate_lib::core::codex_app_server::mutation::validated_thread_id::h3c4375cf51bec716(&v32, a3, a4);
  v9 = v32;
  v10 = v33[0];
  v11 = v33[1];
  v12 = v33[2];
  if ( v32 != 11 )
  {
    a1[11] = v33[10];
    a1[10] = v33[9];
    a1[9] = v33[8];
    a1[8] = v33[7];
    a1[7] = v33[6];
    a1[6] = v33[5];
    v13 = v33[3];
    a1[5] = v33[4];
    a1[4] = v13;
    a1[1] = v10;
    a1[2] = v11;
    a1[3] = v12;
    *a1 = v9;
    return a1;
  }
  __src = (void *)v33[1];
  v47 = v33[0];
  codexmate_lib::core::codex_app_server::AppServerClient::connect::h33ca2c2b802dba43((__int64)&v28, a2, a6);
  if ( v28 != 3 )
  {
    v34[2] = v30[2];
    v34[1] = v30[1];
    v34[0] = v30[0];
    qmemcpy(v33, v29, sizeof(v33));
    v32 = v28;
    v15 = "thread/unarchivecontentProtectedacceptFirstMouseallowLinkPreviewconnection errorTauri-Channel-IdPngEncodingError";
    if ( a5 )
      v15 = (const char *)&unk_1019C7F38;
    *(_QWORD *)&v45 = 0;
    v46 = 0;
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v34, v30);
    v16 = (_QWORD *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(8, 1);
    if ( !v16 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 8);
    v17 = a5 ^ 1;
    *v16 = 0x6449646165726874LL;
    v42 = 8;
    *(_QWORD *)&v43 = v16;
    *((_QWORD *)&v43 + 1) = 8;
    if ( v12 < 0 )
    {
      v18 = 0;
      goto LABEL_13;
    }
    v41 = (char *)v15;
    if ( v12 )
    {
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(8, 1);
      v19 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(v12, 1);
      v18 = 1;
      if ( !v19 )
LABEL_13:
        alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v18, v12);
      v20 = v19;
    }
    else
    {
      v20 = 1;
    }
    memcpy((void *)v20, __src, v12);
    LOBYTE(v40[0]) = 3;
    *((_QWORD *)&v40[0] + 1) = v12;
    *(_QWORD *)&v40[1] = v20;
    *((_QWORD *)&v40[1] + 1) = v12;
    alloc::collections::btree::map::BTreeMap$LT$K$C$V$C$A$GT$::insert::h6e408d1135e4f519(v31, &v45, &v42, v40);
    v21 = v47;
    v22 = __src;
    if ( LOBYTE(v31[0]) != 6 )
      a6 = core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(v31);
    v23 = 2LL * v17 + 14;
    *(_OWORD *)&v37[7] = v45;
    *(_QWORD *)&v37[23] = v46;
    *(_QWORD *)&v40[0] = v41;
    *((_QWORD *)&v40[0] + 1) = v23;
    LOBYTE(v40[1]) = 5;
    *(_OWORD *)((char *)&v40[1] + 1) = *(_OWORD *)v37;
    *(_QWORD *)((char *)&v40[2] + 1) = *(_QWORD *)&v37[16];
    *((_QWORD *)&v40[2] + 1) = v46;
    codexmate_lib::core::codex_app_server::AppServerClient::request_rpc_with_timeout::hb02381f144b23c83(
      v31,
      &v32,
      v41,
      v23,
      (__int64)&v40[1],
      120,
      a6,
      0);
    if ( v31[0] == 12 )
    {
      v38 = *(_OWORD *)&v31[1];
      v39 = *(_OWORD *)&v31[3];
      core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(&v38);
      a1[1] = v21;
      a1[2] = v22;
      a1[3] = v12;
      *a1 = 11;
      core::ptr::drop_in_place$LT$codexmate_lib..core..codex_app_server..AppServerClient$GT$::h25d07d378344e8e2(&v32);
      return a1;
    }
    v24 = &unk_1019C7F1F;
    if ( ((v31[0] == 11) & v31[1] & ((v31[2] & 0xFFFFFFFFFFFFFFFELL) == -32602)) != 0 )
      v24 = &unk_1019C7F07;
    v36[0] = v24;
    v36[1] = (unsigned __int8)((v31[0] == 11) & v31[1]) & ((v31[2] & 0xFFFFFFFFFFFFFFFELL) == -32602) ^ 0x19LL;
    v35[0] = v41;
    v35[1] = v23;
    if ( LODWORD(v31[0]) == 11 )
    {
      v46 = v31[5];
      v45 = *(_OWORD *)&v31[3];
      *(_QWORD *)&v40[0] = v35;
      *((_QWORD *)&v40[0] + 1) = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
      *(_QWORD *)&v40[1] = &v45;
      *((_QWORD *)&v40[1] + 1) = _$LT$alloc..string..String$u20$as$u20$core..fmt..Display$GT$::fmt::h31d6615ee8f7bc50;
      alloc::fmt::format::format_inner::h3c16c74008a310d4(&v42, &anon_3ec715d8327c237a7679239c56f55865_143, v40);
      *((_QWORD *)&v40[0] + 1) = v42;
      v40[1] = v43;
      *(_QWORD *)&v40[0] = 10;
      if ( (_QWORD)v45 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*((_QWORD *)&v45 + 1), v45, 1);
    }
    else
    {
      qmemcpy(v40, v31, sizeof(v40));
    }
    v42 = (__int64)v36;
    *(_QWORD *)&v43 = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    *((_QWORD *)&v43 + 1) = v40;
    v44 = _$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(&v45, &unk_101C473E3, &v42);
    core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(v40);
    v25 = v46;
    v26 = v45;
    v38 = v45;
    *(_QWORD *)&v39 = v46;
    *((_QWORD *)&v39 + 1) = v27;
    a1[4] = v27;
    a1[3] = v25;
    *(_OWORD *)(a1 + 1) = v26;
    *a1 = 10;
    core::ptr::drop_in_place$LT$codexmate_lib..core..codex_app_server..AppServerClient$GT$::h25d07d378344e8e2(&v32);
    goto LABEL_4;
  }
  qmemcpy(v40, v29, sizeof(v40));
  v42 = (__int64)v40;
  *(_QWORD *)&v43 = _$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
  alloc::fmt::format::format_inner::h3c16c74008a310d4(v31, &unk_101C4EEB7, &v42);
  v42 = v31[0];
  v43 = *(_OWORD *)&v31[1];
  core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(v40);
  *(_QWORD *)&v29[0] = 10;
  *((_QWORD *)&v29[0] + 1) = v42;
  v29[1] = v43;
  qmemcpy(a1, v29, 0x60u);
LABEL_4:
  if ( v47 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__src, v47, 1);
  return a1;
}

