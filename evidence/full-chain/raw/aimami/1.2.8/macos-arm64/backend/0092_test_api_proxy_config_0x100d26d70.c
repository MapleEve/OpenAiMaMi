// codexmate_lib::core::api_client::test_api_connectivity::h7d20be8cefdcb3d8
// ea=0x100d26d70 end=0x100d273e3 size=1651
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T02:09:56Z
__int64 __fastcall codexmate_lib::core::api_client::test_api_connectivity::h7d20be8cefdcb3d8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        double a4,
        double a5)
{
  void *v6; // rax
  void *v7; // r14
  __int64 v8; // rcx
  __int64 *v9; // r14
  void *v10; // rax
  void *v11; // r14
  __int64 v12; // rax
  void *v13; // rax
  void *v14; // r14
  __int64 v15; // rax
  unsigned __int16 v16; // r15
  char *v17; // rcx
  __int64 v18; // rdx
  _WORD *v19; // rax
  _WORD *v20; // r14
  __int64 v21; // rcx
  _BYTE __src[328]; // [rsp+8h] [rbp-4A8h] BYREF
  _QWORD __dst[41]; // [rsp+150h] [rbp-360h] BYREF
  _QWORD v25[41]; // [rsp+298h] [rbp-218h] BYREF
  _BYTE v26[24]; // [rsp+3E0h] [rbp-D0h] BYREF
  _QWORD v27[3]; // [rsp+3F8h] [rbp-B8h] BYREF
  _QWORD v28[2]; // [rsp+410h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+420h] [rbp-90h] BYREF
  __int64 v30; // [rsp+428h] [rbp-88h]
  __int64 v31; // [rsp+430h] [rbp-80h]
  __int64 v32; // [rsp+438h] [rbp-78h]
  volatile signed __int64 *v33[3]; // [rsp+440h] [rbp-70h] BYREF
  __int64 *v34; // [rsp+458h] [rbp-58h] BYREF
  __int64 (__fastcall **v35)(); // [rsp+460h] [rbp-50h]
  __int64 v36; // [rsp+468h] [rbp-48h]
  __int64 (__fastcall *v37)(); // [rsp+470h] [rbp-40h]
  __int64 v38; // [rsp+478h] [rbp-38h] BYREF
  __int64 v39; // [rsp+480h] [rbp-30h]
  __int64 v40; // [rsp+488h] [rbp-28h]
  unsigned __int16 v41; // [rsp+496h] [rbp-1Ah] BYREF

  codexmate_lib::core::api_client::sanitize_proxy_config::hc8acdd59ba4a7c7b((__int64)v25, a2);
  if ( LODWORD(v25[0]) == 11 )
  {
    v32 = v25[4];
    v31 = v25[3];
    v30 = v25[2];
    v29 = v25[1];
    codexmate_lib::core::api_client::http_client::hf7ac2d9fcc539d92((__int64)v25, (__int64)&v29, a4, a5);
    if ( LODWORD(v25[0]) == 11 )
    {
      v33[2] = (volatile signed __int64 *)v25[3];
      v33[1] = (volatile signed __int64 *)v25[2];
      v33[0] = (volatile signed __int64 *)v25[1];
      reqwest::blocking::client::Client::request::h0374c0e10e8b44d2(__dst);
      reqwest::blocking::request::RequestBuilder::header_sensitive::h07785b05b0ec1556(__src, __dst, 0);
      if ( a3 )
      {
        memcpy(__dst, __src, sizeof(__dst));
        v25[0] = a3;
        v25[1] = _$LT$alloc..string..String$u20$as$u20$core..fmt..Display$GT$::fmt::h31d6615ee8f7bc50;
        alloc::fmt::format::format_inner::h3c16c74008a310d4(v26, &unk_101C452DD, v25);
        reqwest::blocking::request::RequestBuilder::header_sensitive::h0d141d987a02bd1b(v25, __dst);
        reqwest::blocking::request::RequestBuilder::header_sensitive::h43a346bc9c0ee32d(__dst, v25);
        reqwest::blocking::request::RequestBuilder::header_sensitive::h07785b05b0ec1556(__src, __dst, 0);
      }
      reqwest::blocking::request::RequestBuilder::send::hcef8dd63d8ba20b3(v25, __src);
      if ( LODWORD(v25[0]) == 3 )
      {
        v34 = (__int64 *)v25[1];
        _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v25, __src);
        v6 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(13, 1);
        if ( !v6 )
          alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 13);
        v7 = v6;
        qmemcpy(v6, "network_error", 13);
        __dst[0] = &v34;
        __dst[1] = _$LT$reqwest..error..Error$u20$as$u20$core..fmt..Display$GT$::fmt::he447935bc3c7de11;
        alloc::fmt::format::format_inner::h3c16c74008a310d4(v27, &unk_101C59AEC, __dst);
        *(_QWORD *)a1 = 13;
        *(_QWORD *)(a1 + 8) = v7;
        *(_QWORD *)(a1 + 16) = 13;
        *(_BYTE *)(a1 + 56) = 0;
        *(_DWORD *)(a1 + 48) = 0;
        v8 = v27[1];
        *(_QWORD *)(a1 + 24) = v27[0];
        *(_QWORD *)(a1 + 32) = v8;
        *(_QWORD *)(a1 + 40) = v27[2];
        v9 = v34;
        core::ptr::drop_in_place$LT$reqwest..error..Inner$GT$::hf35eb2e9699b93cb(v34);
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v9, 144, 8);
      }
      else
      {
        memcpy(__dst, v25, 0xB0u);
        v16 = __dst[13];
        v17 = "system/environment network settingsokprimary_window/rate_limit_reset_credits/available_countRuntime.callFunctionOnRuntime.releaseObjectid";
        if ( (_BYTE)v32 )
          v17 = (char *)&unk_101A89140;
        v18 = 35;
        if ( (_BYTE)v32 )
          v18 = 16;
        v28[0] = v17;
        v28[1] = v18;
        _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(__dst, v25);
        v19 = (_WORD *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(2, 1);
        if ( !v19 )
          alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 2);
        v20 = v19;
        *v19 = 27503;
        v41 = v16;
        v34 = v28;
        v35 = (__int64 (__fastcall **)())_$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
        v36 = (__int64)&v41;
        v37 = core::fmt::num::imp::_$LT$impl$u20$core..fmt..Display$u20$for$u20$u16$GT$::fmt::hd07136c77530afc0;
        alloc::fmt::format::format_inner::h3c16c74008a310d4(&v38, &unk_101C59B07, &v34);
        *(_QWORD *)a1 = 2;
        *(_QWORD *)(a1 + 8) = v20;
        *(_QWORD *)(a1 + 16) = 2;
        *(_BYTE *)(a1 + 56) = 1;
        *(_DWORD *)(a1 + 48) = 1;
        *(_DWORD *)(a1 + 52) = v16;
        v21 = v39;
        *(_QWORD *)(a1 + 24) = v38;
        *(_QWORD *)(a1 + 32) = v21;
        *(_QWORD *)(a1 + 40) = v40;
        core::ptr::drop_in_place$LT$reqwest..blocking..response..Response$GT$::h9b4ebd5f3bc083c3(__dst);
      }
      if ( !_InterlockedDecrement64(v33[0]) )
        alloc::sync::Arc$LT$T$C$A$GT$::drop_slow::h47ee1b0b32217f4e(v33);
    }
    else
    {
      qmemcpy(__dst, v25, 0x60u);
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(&__dst[12], &v25[12]);
      v13 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(19, 1);
      if ( !v13 )
        alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 19);
      v14 = v13;
      qmemcpy(v13, "client_build_failed", 19);
      v38 = 0;
      v39 = 1;
      v40 = 0;
      v36 = 1610612768;
      v34 = &v38;
      v35 = &anon_0ab5b0657770a3f6f787ef91c766b9ee_699;
      if ( (unsigned __int8)_$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a(
                              __dst,
                              &v34) )
        core::result::unwrap_failed::h855bccc0ecc45c4f(
          "a Display implementation returned an error unexpectedly",
          55,
          v28,
          &anon_0ab5b0657770a3f6f787ef91c766b9ee_733,
          &anon_0ab5b0657770a3f6f787ef91c766b9ee_702);
      *(_QWORD *)(a1 + 40) = v40;
      v15 = v38;
      *(_QWORD *)(a1 + 32) = v39;
      *(_QWORD *)(a1 + 24) = v15;
      *(_QWORD *)a1 = 19;
      *(_QWORD *)(a1 + 8) = v14;
      *(_QWORD *)(a1 + 16) = 19;
      *(_BYTE *)(a1 + 56) = 0;
      *(_DWORD *)(a1 + 48) = 0;
      core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(v25);
    }
    if ( !__OFSUB__(-v29, 1) && v29 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v30, v29, 1);
  }
  else
  {
    qmemcpy(__dst, v25, 0x60u);
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(&__dst[12], &v25[12]);
    v10 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(14, 1);
    if ( !v10 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 14);
    v11 = v10;
    qmemcpy(v10, "invalid_config", 14);
    v38 = 0;
    v39 = 1;
    v40 = 0;
    v36 = 1610612768;
    v34 = &v38;
    v35 = &anon_0ab5b0657770a3f6f787ef91c766b9ee_699;
    if ( (unsigned __int8)_$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a(
                            __dst,
                            &v34) )
      core::result::unwrap_failed::h855bccc0ecc45c4f(
        "a Display implementation returned an error unexpectedly",
        55,
        v28,
        &anon_0ab5b0657770a3f6f787ef91c766b9ee_733,
        &anon_0ab5b0657770a3f6f787ef91c766b9ee_702);
    *(_QWORD *)(a1 + 40) = v40;
    v12 = v38;
    *(_QWORD *)(a1 + 32) = v39;
    *(_QWORD *)(a1 + 24) = v12;
    *(_QWORD *)a1 = 14;
    *(_QWORD *)(a1 + 8) = v11;
    *(_QWORD *)(a1 + 16) = 14;
    *(_BYTE *)(a1 + 56) = 0;
    *(_DWORD *)(a1 + 48) = 0;
    core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(v25);
  }
  return a1;
}

