// ea=0x1007254d0 size=1264
// codexmate_lib::core::sessions::load_sessions::h0f537124e7c19c80
__int64 *__fastcall codexmate_lib::core::sessions::load_sessions::h0f537124e7c19c80(__int64 *a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rax
  char *v5; // rax
  const char *v6; // r14
  __int64 v7; // r15
  _QWORD *v8; // r14
  __int64 v9; // rax
  __int64 v10; // rax
  const char *v11; // rcx
  __int64 (__fastcall *v12)(); // rdx
  const char *v13; // rsi
  void *v14; // rdi
  const char *v15; // rcx
  const char *v16; // rcx
  _QWORD v18[12]; // [rsp+0h] [rbp-1B0h] BYREF
  _QWORD v19[3]; // [rsp+60h] [rbp-150h] BYREF
  _QWORD v20[12]; // [rsp+78h] [rbp-138h] BYREF
  const char *v21; // [rsp+D8h] [rbp-D8h]
  __int64 (__fastcall *v22)(); // [rsp+E0h] [rbp-D0h]
  __int64 v23; // [rsp+E8h] [rbp-C8h]
  const char *v24; // [rsp+F0h] [rbp-C0h] BYREF
  void *__src; // [rsp+F8h] [rbp-B8h]
  __int64 v26; // [rsp+100h] [rbp-B0h]
  const char *v27; // [rsp+108h] [rbp-A8h] BYREF
  __int64 (__fastcall *v28)(); // [rsp+110h] [rbp-A0h]
  __int64 v29; // [rsp+118h] [rbp-98h]
  const char *v30; // [rsp+120h] [rbp-90h]
  void *v31; // [rsp+128h] [rbp-88h]
  __int64 v32; // [rsp+130h] [rbp-80h]
  __int64 v33; // [rsp+138h] [rbp-78h] BYREF
  const char *v34; // [rsp+140h] [rbp-70h]
  __int64 v35; // [rsp+148h] [rbp-68h]
  const char *v36; // [rsp+150h] [rbp-60h]
  const char *v37; // [rsp+158h] [rbp-58h]
  __int64 v38; // [rsp+160h] [rbp-50h]
  __int64 v39; // [rsp+168h] [rbp-48h]
  const char *v40; // [rsp+170h] [rbp-40h]
  __int64 v41; // [rsp+178h] [rbp-38h]
  __int64 v42; // [rsp+180h] [rbp-30h]
  void *v43; // [rsp+188h] [rbp-28h]
  const char **v44; // [rsp+190h] [rbp-20h]

  codexmate_lib::core::codex_app_server::list_main_threads::hb071f7ae82feb54f(&v33);
  v27 = v34;
  v28 = (__int64 (__fastcall *)())v35;
  v29 = (__int64)v36;
  if ( v33 == 11 )
  {
    v18[0] = v27;
    v18[1] = v28;
    v18[2] = v29;
    ((void (__fastcall *)(_QWORD *, __int64, _QWORD *, _QWORD))codexmate_lib::core::sessions::assemble_app_server_sessions::h6cba81c963128772)(
      v20,
      a2,
      v18,
      0);
    if ( v20[0] == 11 )
    {
      a1[3] = v20[3];
      v3 = v20[1];
      a1[2] = v20[2];
      a1[1] = v3;
      a1[4] = 0;
      a1[5] = 8;
      a1[6] = 0;
      *a1 = 11;
      return a1;
    }
  }
  else
  {
    v20[11] = v44;
    v20[10] = v43;
    v20[9] = v42;
    v20[8] = v41;
    v20[7] = v40;
    v20[6] = v39;
    v20[5] = v38;
    v20[4] = v37;
    v20[1] = v27;
    v20[2] = v28;
    v20[3] = v29;
    v20[0] = v33;
  }
  qmemcpy(v18, v20, sizeof(v18));
  if ( log::MAX_LOG_LEVEL_FILTER::hd46d17d60ca2fba8 > 1u )
  {
    v27 = (const char *)v18;
    v28 = _$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
    v39 = 2;
    v40 = "codexmate_lib::core::sessions";
    v41 = 29;
    v43 = &unk_101C4D9B3;
    v44 = &v27;
    v33 = 0;
    v34 = "codexmate_lib::core::sessions";
    v35 = 29;
    v36 = nullptr;
    v37 = "src/core/sessions.rs";
    v38 = 20;
    v42 = 0x4000000001LL;
    _$LT$log..__private_api..GlobalLogger$u20$as$u20$log..Log$GT$::log::h3cdc1ad4dece8a2d(&v24, &v33);
  }
  codexmate_lib::core::sessions::load_sessions_internal::hfe090d50729ba1d9(&v33, a2, 0);
  v4 = v33;
  v27 = v34;
  v28 = (__int64 (__fastcall *)())v35;
  v29 = (__int64)v36;
  v30 = v37;
  v31 = (void *)v38;
  v32 = v39;
  if ( v33 == 11 )
  {
    v23 = v29;
    v22 = v28;
    v21 = v27;
    v26 = v32;
    __src = v31;
    v24 = v30;
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(&v33, a2);
    v5 = (char *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(28, 1);
    if ( !v5 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 28);
    v6 = v5;
    qmemcpy(v5, "CODEX_APP_SERVER_UNAVAILABLE", 28);
    v33 = (__int64)v18;
    v34 = (const char *)_$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(v19, &unk_101C4DA22, &v33);
    v33 = 28;
    v34 = v6;
    v35 = 28;
    v36 = (const char *)v19[0];
    v37 = (const char *)v19[1];
    v38 = v19[2];
    v7 = v26;
    if ( (const char *)v26 == v24 )
      alloc::raw_vec::RawVec$LT$T$C$A$GT$::grow_one::hff7b2ec096977ab7(&v24);
    v8 = __src;
    if ( v7 )
      memmove((char *)__src + 48, __src, 48 * v7);
    v8[5] = v38;
    v8[4] = v37;
    v8[3] = v36;
    v8[2] = v35;
    v9 = v33;
    v8[1] = v34;
    *v8 = v9;
    v26 = v7 + 1;
    v10 = v23;
    v35 = v23;
    v11 = v21;
    v12 = v22;
    v34 = (const char *)v22;
    v33 = (__int64)v21;
    v13 = v24;
    v14 = __src;
    v36 = v24;
    v37 = (const char *)__src;
    v38 = v7 + 1;
    a1[6] = v7 + 1;
    a1[5] = (__int64)v14;
    a1[4] = (__int64)v13;
    a1[3] = v10;
    a1[2] = (__int64)v12;
    a1[1] = (__int64)v11;
    *a1 = 11;
  }
  else
  {
    a1[11] = (__int64)v44;
    a1[10] = (__int64)v43;
    a1[9] = v42;
    v15 = v40;
    a1[8] = v41;
    a1[7] = (__int64)v15;
    a1[6] = v32;
    a1[5] = (__int64)v31;
    a1[4] = (__int64)v30;
    a1[3] = v29;
    v16 = v27;
    a1[2] = (__int64)v28;
    a1[1] = (__int64)v16;
    *a1 = v4;
  }
  core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(v18);
  return a1;
}

