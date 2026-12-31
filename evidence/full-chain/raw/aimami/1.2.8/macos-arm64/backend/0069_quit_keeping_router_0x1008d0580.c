// AiMaMi 1.2.8 macos-arm64 (fat; IDA-loaded slice) — B4 lane system/platform/run
// ea=0x1008d0580 size=1060
// codexmate_lib::run::_$u7b$$u7b$closure$u7d$$u7d$::_$u7b$$u7b$closure$u7d$$u7d$::h9a65a30f6d14ae47
// source_binary_sha256=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// decompiled_at=2026-12-04T06:05:45Z

__int64 __fastcall codexmate_lib::run::_$u7b$$u7b$closure$u7d$$u7d$::_$u7b$$u7b$closure$u7d$$u7d$::h9a65a30f6d14ae47(
        char *__src)
{
  __int64 v1; // rax
  __int64 v2; // rsi
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // r14
  const void *v6; // r15
  size_t v7; // rbx
  __int64 v8; // r13
  __int64 v9; // rax
  __int64 v10; // r12
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 i; // r15
  _BYTE v15[360]; // [rsp+0h] [rbp-980h] BYREF
  _BYTE v16[360]; // [rsp+168h] [rbp-818h] BYREF
  _QWORD __dst[65]; // [rsp+2D0h] [rbp-6B0h] BYREF
  _QWORD v18[50]; // [rsp+4D8h] [rbp-4A8h] BYREF
  _QWORD v19[50]; // [rsp+668h] [rbp-318h] BYREF
  _QWORD v20[19]; // [rsp+7F8h] [rbp-188h] BYREF
  _QWORD v21[3]; // [rsp+890h] [rbp-F0h] BYREF
  _QWORD v22[3]; // [rsp+8A8h] [rbp-D8h] BYREF
  _QWORD v23[2]; // [rsp+8C0h] [rbp-C0h] BYREF
  size_t __n; // [rsp+8D0h] [rbp-B0h]
  __int64 v25; // [rsp+8D8h] [rbp-A8h] BYREF
  char *v26; // [rsp+8E0h] [rbp-A0h]
  __int64 v27; // [rsp+8E8h] [rbp-98h]
  _QWORD *v28; // [rsp+8F0h] [rbp-90h]
  __int64 v29; // [rsp+8F8h] [rbp-88h] BYREF
  __int64 v30; // [rsp+900h] [rbp-80h]
  char *v31; // [rsp+908h] [rbp-78h] BYREF
  __int64 v32; // [rsp+910h] [rbp-70h]
  _QWORD *v33; // [rsp+918h] [rbp-68h]
  __int64 *v34; // [rsp+920h] [rbp-60h]
  __int64 v35; // [rsp+928h] [rbp-58h]
  __int64 v36; // [rsp+938h] [rbp-48h] BYREF
  __int64 v37; // [rsp+940h] [rbp-40h]
  __int64 v38; // [rsp+948h] [rbp-38h]
  void *__srca; // [rsp+950h] [rbp-30h]

  memcpy(__dst, __src, sizeof(__dst));
  __srca = __src + 520;
  memcpy(v18, __src + 520, sizeof(v18));
  v38 = *((_QWORD *)__src + 117);
  v1 = *((_QWORD *)__src + 115);
  v37 = *((_QWORD *)__src + 116);
  v36 = v1;
  v35 = 0;
  v29 = (__int64)&unk_101A71A7C;
  v30 = 19;
  v31 = "appstarted";
  v32 = 3;
  v33 = __dst;
  v34 = &v36;
  _$LT$tauri..app..AppHandle$LT$R$GT$$u20$as$u20$tauri..ipc..command..CommandArg$LT$R$GT$$GT$::from_command::h257d2c2a077efaee(v19);
  if ( LODWORD(v19[0]) != 3 )
  {
    memcpy(v20, v19, sizeof(v20));
    v35 = 0;
    v29 = (__int64)&unk_101A71A7C;
    v30 = 19;
    v31 = (char *)&unk_101A71B37;
    v32 = 7;
    v33 = __dst;
    v34 = &v36;
    v4 = tauri::state::StateManager::try_get::h07dc2b24e2dc1f3c(__dst[64] + 16LL);
    if ( !v4 )
    {
      _$LT$tauri..state..State$LT$T$GT$$u20$as$u20$tauri..ipc..command..CommandArg$LT$R$GT$$GT$::from_command::_$u7b$$u7b$closure$u7d$$u7d$::hfaa5c1aed8c81aaa(
        &v25,
        &v29,
        &v31);
      if ( (_BYTE)v25 != 6 )
      {
        v33 = v28;
        v32 = v27;
        v31 = v26;
        v30 = v25;
        memcpy(v15, __srca, sizeof(v15));
        v2 = v18[48];
        v11 = *((_QWORD *)__src + 111);
        v21[0] = *((_QWORD *)__src + 110);
        v21[1] = v11;
        v21[2] = *((_QWORD *)__src + 112);
        v29 = 1;
        tauri::ipc::InvokeResolver$LT$R$GT$::return_result::h6ad0ba955b5e89e0(
          v15,
          v18[48],
          &v29,
          v21,
          LODWORD(v18[49]),
          HIDWORD(v18[49]));
        core::ptr::drop_in_place$LT$tauri..app..AppHandle$GT$::hcc881b17e0aaff9b(v20);
        goto LABEL_20;
      }
      v4 = (__int64)v26;
    }
    codexmate_lib::commands::relay::quit_keeping_router::hd38edf2cd1182b58(v23, v20, v4);
    memcpy(v19, __srca, sizeof(v19));
    v5 = v23[0];
    if ( v23[0] == 0x8000000000000000LL )
    {
      LOBYTE(v20[0]) = 6;
LABEL_19:
      v2 = (__int64)v20;
      tauri::ipc::InvokeResolver$LT$R$GT$::respond::h64816e7fe150b3d4(v19);
      goto LABEL_20;
    }
    v6 = (const void *)v23[1];
    v7 = __n;
    if ( (__n & 0x8000000000000000LL) != 0LL )
    {
      v8 = 0;
      goto LABEL_10;
    }
    if ( __n )
    {
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v19, __srca);
      v8 = 1;
      v9 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(v7, 1);
      if ( !v9 )
LABEL_10:
        alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v8, v7);
      v10 = v9;
    }
    else
    {
      v10 = 1;
    }
    memcpy((void *)v10, v6, v7);
    if ( v5 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v6, v5, 1);
    LOBYTE(v20[0]) = 3;
    v20[1] = v7;
    v20[2] = v10;
    v20[3] = v7;
    goto LABEL_19;
  }
  v33 = (_QWORD *)v19[4];
  v32 = v19[3];
  v31 = (char *)v19[2];
  v30 = v19[1];
  memcpy(v16, __srca, sizeof(v16));
  v2 = v18[48];
  v3 = *((_QWORD *)__src + 111);
  v22[0] = *((_QWORD *)__src + 110);
  v22[1] = v3;
  v22[2] = *((_QWORD *)__src + 112);
  v29 = 1;
  tauri::ipc::InvokeResolver$LT$R$GT$::return_result::h6ad0ba955b5e89e0(
    v16,
    v18[48],
    &v29,
    v22,
    LODWORD(v18[49]),
    HIDWORD(v18[49]));
LABEL_20:
  if ( v36 != 0x8000000000000000LL )
  {
    v12 = v37;
    for ( i = v38 + 1; i != 1; --i )
    {
      core::ptr::drop_in_place$LT$tauri_utils..acl..resolved..ResolvedCommand$GT$::h30178a62732b8aae(v12, v2);
      v12 += 96;
    }
    if ( v36 )
    {
      v2 = 96 * v36;
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v37, 96 * v36, 8);
    }
  }
  return core::ptr::drop_in_place$LT$tauri..ipc..InvokeMessage$GT$::h9329da1227cee68c(__dst, v2);
}

