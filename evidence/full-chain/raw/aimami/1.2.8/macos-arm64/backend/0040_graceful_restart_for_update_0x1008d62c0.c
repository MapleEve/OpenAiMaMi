// AiMaMi 1.2.8 macos-arm64 (fat; IDA-loaded slice) — B4 lane system/platform/run
// ea=0x1008d62c0 size=612
// codexmate_lib::run::_$u7b$$u7b$closure$u7d$$u7d$::_$u7b$$u7b$closure$u7d$$u7d$::he8bb28917f6d709c
// source_binary_sha256=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// decompiled_at=2026-12-04T06:05:47Z

__int64 __fastcall codexmate_lib::run::_$u7b$$u7b$closure$u7d$$u7d$::_$u7b$$u7b$closure$u7d$$u7d$::he8bb28917f6d709c(
        char *__src)
{
  __int64 v1; // rax
  __int64 v2; // rsi
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 i; // r15
  _BYTE v7[360]; // [rsp+0h] [rbp-7C0h] BYREF
  _BYTE __dst[520]; // [rsp+168h] [rbp-658h] BYREF
  _QWORD v9[50]; // [rsp+370h] [rbp-450h] BYREF
  _QWORD __srca[50]; // [rsp+500h] [rbp-2C0h] BYREF
  _BYTE v11[152]; // [rsp+690h] [rbp-130h] BYREF
  _QWORD v12[3]; // [rsp+728h] [rbp-98h] BYREF
  __int64 v13; // [rsp+740h] [rbp-80h] BYREF
  __int64 v14; // [rsp+748h] [rbp-78h]
  char *v15; // [rsp+750h] [rbp-70h]
  __int64 v16; // [rsp+758h] [rbp-68h]
  _BYTE *v17; // [rsp+760h] [rbp-60h]
  __int64 *v18; // [rsp+768h] [rbp-58h]
  __int64 v19; // [rsp+770h] [rbp-50h]
  __int64 v20; // [rsp+780h] [rbp-40h] BYREF
  __int64 v21; // [rsp+788h] [rbp-38h]
  __int64 v22; // [rsp+790h] [rbp-30h]

  memcpy(__dst, __src, sizeof(__dst));
  memcpy(v9, __src + 520, sizeof(v9));
  v22 = *((_QWORD *)__src + 117);
  v1 = *((_QWORD *)__src + 115);
  v21 = *((_QWORD *)__src + 116);
  v20 = v1;
  v19 = 0;
  v13 = (__int64)"graceful_restart_for_updateset_update_relaunch_reveal";
  v14 = 27;
  v15 = "appstarted";
  v16 = 3;
  v17 = __dst;
  v18 = &v20;
  _$LT$tauri..app..AppHandle$LT$R$GT$$u20$as$u20$tauri..ipc..command..CommandArg$LT$R$GT$$GT$::from_command::h257d2c2a077efaee(__srca);
  if ( LODWORD(__srca[0]) == 3 )
  {
    v17 = (_BYTE *)__srca[4];
    v16 = __srca[3];
    v15 = (char *)__srca[2];
    v14 = __srca[1];
    memcpy(v7, __src + 520, sizeof(v7));
    v2 = v9[48];
    v3 = *((_QWORD *)__src + 111);
    v12[0] = *((_QWORD *)__src + 110);
    v12[1] = v3;
    v12[2] = *((_QWORD *)__src + 112);
    v13 = 1;
    tauri::ipc::InvokeResolver$LT$R$GT$::return_result::h6ad0ba955b5e89e0(
      v7,
      v9[48],
      &v13,
      v12,
      LODWORD(v9[49]),
      HIDWORD(v9[49]));
  }
  else
  {
    memcpy(v11, __srca, sizeof(v11));
    codexmate_lib::platform::update::set_update_relaunch_reveal::h96e34501c0f7a218(&v13, 1);
    if ( v13 != 0x8000000000000000LL && v13 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v14, v13, 1);
    tauri::app::AppHandle$LT$R$GT$::request_restart::h713a9b89856dae8c(v11);
    core::ptr::drop_in_place$LT$tauri..app..AppHandle$GT$::hcc881b17e0aaff9b(v11);
    memcpy(__srca, __src + 520, sizeof(__srca));
    LOBYTE(v13) = 6;
    v2 = (__int64)&v13;
    tauri::ipc::InvokeResolver$LT$R$GT$::respond::h64816e7fe150b3d4(__srca);
  }
  if ( v20 != 0x8000000000000000LL )
  {
    v4 = v21;
    for ( i = v22 + 1; i != 1; --i )
    {
      core::ptr::drop_in_place$LT$tauri_utils..acl..resolved..ResolvedCommand$GT$::h30178a62732b8aae(v4, v2);
      v4 += 96;
    }
    if ( v20 )
    {
      v2 = 96 * v20;
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v21, 96 * v20, 8);
    }
  }
  return core::ptr::drop_in_place$LT$tauri..ipc..InvokeMessage$GT$::h9329da1227cee68c(__dst, v2);
}

