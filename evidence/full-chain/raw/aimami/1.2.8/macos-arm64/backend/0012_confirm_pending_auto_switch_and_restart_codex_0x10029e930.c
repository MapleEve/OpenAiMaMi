// codexmate_lib::core::repository::Repository::confirm_pending_auto_switch::hb689d3cd4fb19d7c
// ea=0x10029e930 end=0x10029f6a5 size=3445
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T02:09:56Z
_QWORD *__fastcall codexmate_lib::core::repository::Repository::confirm_pending_auto_switch::hb689d3cd4fb19d7c(
        _QWORD *__dst,
        __int64 *a2)
{
  __int64 *v2; // r12
  void *v3; // rax
  __m128i v4; // xmm0
  void *v5; // r14
  void *v6; // r15
  __int64 v7; // r14
  __int64 v8; // r14
  void *v9; // rax
  void *v10; // r15
  void *v11; // rax
  void *v12; // r15
  char *v13; // rax
  void *v14; // r14
  void *v15; // r15
  __int64 v16; // rax
  void *v17; // rax
  void *v18; // r15
  __int64 v19; // rax
  void *v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r14
  void *v25; // rax
  void *v26; // r14
  __int64 v27; // rax
  __int64 v28; // rax
  void *v29; // rax
  char v30; // r15
  char v32; // r15
  __int64 v33; // r14
  void *v34; // rax
  void *v35; // rax
  void *v36; // r15
  __int64 v37; // rax
  __int64 v38; // [rsp+28h] [rbp-DF8h] BYREF
  _BYTE v39[96]; // [rsp+30h] [rbp-DF0h] BYREF
  void *v40[129]; // [rsp+90h] [rbp-D90h] BYREF
  __int64 v41; // [rsp+498h] [rbp-988h] BYREF
  __int128 v42; // [rsp+4A0h] [rbp-980h]
  __int64 v43; // [rsp+4B0h] [rbp-970h]
  __int64 v44; // [rsp+4B8h] [rbp-968h]
  __int64 v45; // [rsp+4C0h] [rbp-960h]
  __int64 v46; // [rsp+4C8h] [rbp-958h]
  __int64 v47; // [rsp+4D0h] [rbp-950h]
  __int64 v48; // [rsp+4D8h] [rbp-948h]
  __int64 v49; // [rsp+4E0h] [rbp-940h]
  __int64 v50; // [rsp+4E8h] [rbp-938h]
  __int64 v51; // [rsp+4F0h] [rbp-930h]
  __int64 v52; // [rsp+4F8h] [rbp-928h]
  void *__dsta[86]; // [rsp+500h] [rbp-920h] BYREF
  _BYTE v54[1136]; // [rsp+7B0h] [rbp-670h] BYREF
  __int64 v55[22]; // [rsp+C20h] [rbp-200h] BYREF
  _QWORD v56[12]; // [rsp+CD0h] [rbp-150h] BYREF
  _QWORD v57[3]; // [rsp+D30h] [rbp-F0h] BYREF
  _QWORD v58[3]; // [rsp+D48h] [rbp-D8h] BYREF
  _QWORD v59[3]; // [rsp+D60h] [rbp-C0h] BYREF
  _QWORD v60[3]; // [rsp+D78h] [rbp-A8h] BYREF
  _QWORD v61[2]; // [rsp+D90h] [rbp-90h] BYREF
  __int64 v62; // [rsp+DA0h] [rbp-80h] BYREF
  __int64 v63; // [rsp+DA8h] [rbp-78h]
  void *v64; // [rsp+DC0h] [rbp-60h]
  __int64 v65; // [rsp+DC8h] [rbp-58h] BYREF
  __int64 v66; // [rsp+DD0h] [rbp-50h]
  __int128 v67; // [rsp+DE0h] [rbp-40h]
  void *v68; // [rsp+DF0h] [rbp-30h]

  v2 = a2;
  codexmate_lib::core::repository::Repository::load_pending_auto_switch::hb9012e79009a40ab(v54, (__int64)a2);
  if ( *(_QWORD *)v54 != 2 )
  {
    v45 = *(_QWORD *)&v54[40];
    v46 = *(_QWORD *)&v54[48];
    v47 = *(_QWORD *)&v54[56];
    v48 = *(_QWORD *)&v54[64];
    v49 = *(_QWORD *)&v54[72];
    v50 = *(_QWORD *)&v54[80];
    v51 = *(_QWORD *)&v54[88];
    v52 = *(_QWORD *)&v54[96];
    memcpy(__dsta, &v54[104], sizeof(__dsta));
    v4 = *(__m128i *)&v54[8];
    v41 = *(_QWORD *)v54;
    v42 = *(_OWORD *)&v54[8];
    v43 = *(_QWORD *)&v54[24];
    v44 = *(_QWORD *)&v54[32];
    codexmate_lib::core::repository::Repository::load_local_state_synced::ha66cc23d2a0c15b2(v54, a2, *(double *)&v54[8]);
    qmemcpy(v55, &v54[8], 0x60u);
    if ( *(_QWORD *)v54 == 2 )
    {
      qmemcpy(__dst + 1, v55, 0x60u);
      *__dst = 2;
LABEL_49:
      core::ptr::drop_in_place$LT$codexmate_lib..core..models..AccountSummary$GT$::hab892f92d572d9c7(&v41);
      core::ptr::drop_in_place$LT$codexmate_lib..core..models..AccountSummary$GT$::hab892f92d572d9c7(&__dsta[35]);
      return __dst;
    }
    memcpy(v40, &v54[104], sizeof(v40));
    qmemcpy(v39, v55, sizeof(v39));
    v38 = *(_QWORD *)v54;
    if ( LODWORD(v40[6]) == 2
      || (v5 = v40[34], v40[34] != __dsta[15])
      || (v6 = __dsta[14], memcmp(v40[33], __dsta[14], (size_t)v40[34])) )
    {
      codexmate_lib::core::repository::Repository::clear_pending_auto_switch_request_if_current::hcb81a72e2092a4f0(
        v54,
        (__int64)a2,
        (__int64)&v41);
      v7 = *(_QWORD *)v54;
      if ( *(_QWORD *)v54 == 11 )
      {
        _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v54, a2);
        v8 = 73;
        v9 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(73, 1);
        if ( v9 )
        {
          v10 = v9;
          memcpy(v9, "The automatic switch request is stale because the active account changed.", 0x49u);
          __dst[1] = 10;
          __dst[2] = 73;
          __dst[3] = v10;
          __dst[4] = 73;
LABEL_47:
          *__dst = 2;
          goto LABEL_48;
        }
        goto LABEL_76;
      }
LABEL_46:
      v30 = v54[8];
      memcpy((char *)__dst + 17, &v54[9], 0x57u);
      __dst[1] = v7;
      *((_BYTE *)__dst + 16) = v30;
      goto LABEL_47;
    }
    if ( LOBYTE(v40[88]) == 2
      || ((__int64)v40[88] & 1) == 0
      || (v64 = v40[86], v40[86] != __dsta[84])
      || !BYTE1(v40[52])
      || (LODWORD(v40[16]) == 2 || SLODWORD(v40[20]) > SLODWORD(v40[87]))
      && (LODWORD(v40[21]) == 2 || SLODWORD(v40[25]) > SHIDWORD(v40[87]))
      || (*(void **)&v67 = v40[97],
          v68 = v40[98],
          (v13 = codexmate_lib::core::repository::select_rotation_candidate::h66515c3cf65f5c2d(
                   (char *)v40[97],
                   (__int64)v40[98],
                   v6,
                   (size_t)v5,
                   (__int64)&v40[86],
                   nullptr)) == nullptr)
      || (v14 = *((void **)v13 + 28), v14 != __dsta[63])
      || (v15 = __dsta[62], memcmp(*((const void **)v13 + 27), __dsta[62], *((_QWORD *)v13 + 28))) )
    {
      codexmate_lib::core::repository::Repository::clear_pending_auto_switch_request_if_current::hcb81a72e2092a4f0(
        v55,
        (__int64)a2,
        (__int64)&v41);
      if ( LODWORD(v55[0]) == 11 )
      {
        _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v55, a2);
        v8 = 78;
        v11 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(78, 1);
        if ( v11 )
        {
          v12 = v11;
          memcpy(
            v11,
            "The automatic switch request no longer matches the current settings or quotas.The automatic switch request is stale because the active account changed.",
            0x4Eu);
          __dst[1] = 10;
          __dst[2] = 78;
          __dst[3] = v12;
          __dst[4] = 78;
          goto LABEL_47;
        }
LABEL_76:
        alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, v8);
      }
      qmemcpy(v54, v55, 0x60u);
      v56[0] = v54;
      v56[1] = _$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
      alloc::fmt::format::format_inner::h3c16c74008a310d4(v60, &unk_101C42688, v56);
      __dst[4] = v60[2];
      v19 = v60[0];
      __dst[3] = v60[1];
      __dst[2] = v19;
      __dst[1] = 10;
      *__dst = 2;
      core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(v54, &unk_101C42688);
LABEL_48:
      core::ptr::drop_in_place$LT$codexmate_lib..core..repository..LoadedState$GT$::h846b4dcc66065276(&v38);
      goto LABEL_49;
    }
    *(_QWORD *)v54 = v67;
    *(_QWORD *)&v54[8] = v67 + 384LL * (_QWORD)v68;
    v16 = _$LT$core..slice..iter..Iter$LT$T$GT$$u20$as$u20$core..iter..traits..iterator..Iterator$GT$::find::h059e9cb629048a21(
            v54,
            v15,
            v14);
    if ( !v16 )
    {
      codexmate_lib::core::repository::Repository::clear_pending_auto_switch_request_if_current::hcb81a72e2092a4f0(
        v55,
        (__int64)a2,
        (__int64)&v41);
      if ( LODWORD(v55[0]) == 11 )
      {
        _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v55, a2);
        v8 = 42;
        v20 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(42, 1);
        if ( v20 )
        {
          qmemcpy(v20, "Candidate account no longer exists locally", 42);
          __dst[1] = 8;
          __dst[2] = 42;
          __dst[3] = v20;
          __dst[4] = 42;
          goto LABEL_47;
        }
        goto LABEL_76;
      }
      qmemcpy(v54, v55, 0x60u);
      v56[0] = v54;
      v56[1] = _$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
      alloc::fmt::format::format_inner::h3c16c74008a310d4(v59, &unk_101C4259F, v56);
      __dst[4] = v59[2];
      v27 = v59[0];
      __dst[3] = v59[1];
      __dst[2] = v27;
      __dst[1] = 10;
      *__dst = 2;
      core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(v54, &unk_101C4259F);
      goto LABEL_48;
    }
    if ( *(_DWORD *)(v16 + 160) != 2 && (*(_BYTE *)(v16 + 200) & 0xFE) == 2 )
    {
      codexmate_lib::core::repository::Repository::clear_pending_auto_switch_request_if_current::hcb81a72e2092a4f0(
        v55,
        (__int64)a2,
        (__int64)&v41);
      if ( LODWORD(v55[0]) == 11 )
      {
        _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v55, a2);
        v8 = 72;
        v17 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(72, 1);
        if ( v17 )
        {
          v18 = v17;
          memcpy(
            v17,
            "Candidate account credentials have expired since the suggestion was madeThe automatic switch request no longer matches the current settings or quotas.The automatic switch request is stale because the active account changed.",
            0x48u);
          __dst[1] = 10;
          __dst[2] = 72;
          __dst[3] = v18;
          __dst[4] = 72;
          goto LABEL_47;
        }
        goto LABEL_76;
      }
      qmemcpy(v54, v55, 0x60u);
      v56[0] = v54;
      v56[1] = _$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
      alloc::fmt::format::format_inner::h3c16c74008a310d4(v58, &unk_101C4263B, v56);
      __dst[4] = v58[2];
      v28 = v58[0];
      __dst[3] = v58[1];
      __dst[2] = v28;
      __dst[1] = 10;
      *__dst = 2;
      core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(v54, &unk_101C4263B);
      goto LABEL_48;
    }
    v55[0] = (__int64)v40[81];
    v55[1] = (__int64)v40[81] + 424 * (__int64)v40[82];
    v21 = _$LT$core..slice..iter..Iter$LT$T$GT$$u20$as$u20$core..iter..traits..iterator..Iterator$GT$::find::h2334480c58096e2e(
            v55,
            v15,
            v14);
    if ( !v21 )
    {
      codexmate_lib::core::repository::Repository::clear_pending_auto_switch_request_if_current::hcb81a72e2092a4f0(
        v54,
        (__int64)a2,
        (__int64)&v41);
      v7 = *(_QWORD *)v54;
      if ( *(_QWORD *)v54 == 11 )
      {
        _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v54, a2);
        v8 = 50;
        v29 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(50, 1);
        if ( v29 )
        {
          qmemcpy(v29, "Candidate account snapshot is no longer registered", 50);
          __dst[1] = 8;
          __dst[2] = 50;
          __dst[3] = v29;
          __dst[4] = 50;
          goto LABEL_47;
        }
        goto LABEL_76;
      }
      goto LABEL_46;
    }
    codexmate_lib::core::repository::Repository::confirm_pending_auto_switch::_$u7b$$u7b$closure$u7d$$u7d$::h73fe5e87e4c500c6(
      (signed __int64 *)v54,
      *(const void **)(v21 + 224),
      *(_QWORD *)(v21 + 232));
    v68 = *(void **)v54;
    v22 = a2[31];
    v23 = a2[32];
    v67 = *(_OWORD *)&v54[8];
    codexmate_lib::core::repository::load_refreshable_account_auth::hfaecd7c7a5d96b45(
      (unsigned __int64 *)v54,
      *(_QWORD **)&v54[8],
      *(__int64 *)&v54[16],
      v22,
      v23,
      v15,
      (size_t)v14);
    if ( *(_QWORD *)v54 == 0x8000000000000001LL )
    {
      codexmate_lib::core::repository::Repository::clear_pending_auto_switch_request_if_current::hcb81a72e2092a4f0(
        v54,
        (__int64)a2,
        (__int64)&v41);
      v24 = *(_QWORD *)v54;
      if ( *(_QWORD *)v54 == 11 )
      {
        _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v54, a2);
        v25 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(88, 1);
        if ( !v25 )
          alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 88);
        v26 = v25;
        memcpy(
          v25,
          "Candidate account snapshot is missing, unsafe, unreadable, or belongs to another accountCandidate account credentials have expired since the suggestion was madeThe automatic switch request no longer matches the current settings or quotas.The automatic switch request is stale because the active account changed.",
          0x58u);
        __dst[1] = 9;
        __dst[2] = 88;
        __dst[3] = v26;
        __dst[4] = 88;
        *__dst = 2;
      }
      else
      {
        v32 = v54[8];
        memcpy((char *)__dst + 17, &v54[9], 0x57u);
        __dst[1] = v24;
        *((_BYTE *)__dst + 16) = v32;
        *__dst = 2;
      }
LABEL_73:
      if ( v68 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v67, v68, 1);
      goto LABEL_48;
    }
    memcpy(v55, v54, sizeof(v55));
    codexmate_lib::core::repository::Repository::api_proxy_config::h13fa16c5860370c7((__int64)&v62, (__int64)a2);
    codexmate_lib::core::oauth_refresh::refresh_token_with_policy::h1a723ab12c6bdd3b(
      (unsigned __int64 *)&v65,
      (void *)v67,
      *((unsigned __int16 **)&v67 + 1),
      v55,
      (__int64)&v62,
      a2[25],
      v4,
      a2[26],
      (void *)a2[4],
      (unsigned __int16 *)a2[5],
      0);
    codexmate_lib::core::repository::log_token_refresh_outcome::h6688e989150daf93(
      (__int64)"pending_auto_switch",
      19,
      (__int64)&v65);
    *((_QWORD *)&v67 + 1) = v65;
    if ( v65 >= (__int64)0x8000000000000002LL )
    {
      codexmate_lib::core::repository::Repository::clear_pending_auto_switch_request_if_current::hcb81a72e2092a4f0(
        v56,
        (__int64)a2,
        (__int64)&v41);
      if ( LODWORD(v56[0]) != 11 )
      {
        qmemcpy(v54, v56, 0x60u);
        v61[0] = v54;
        v61[1] = _$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
        alloc::fmt::format::format_inner::h3c16c74008a310d4(v57, &unk_101C425F1, v61);
        __dst[4] = v57[2];
        v37 = v57[0];
        __dst[3] = v57[1];
        __dst[2] = v37;
        __dst[1] = 10;
        *__dst = 2;
        core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(v54, &unk_101C425F1);
        goto LABEL_70;
      }
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v56, a2);
      v33 = 62;
      v34 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(62, 1);
      if ( v34 )
      {
        qmemcpy(v34, "Candidate token is no longer valid, please try another account", 62);
        __dst[1] = 10;
        __dst[2] = 62;
        __dst[3] = v34;
        __dst[4] = 62;
LABEL_68:
        *__dst = 2;
LABEL_70:
        core::ptr::drop_in_place$LT$codexmate_lib..core..oauth_refresh..TokenRefreshOutcome$GT$::h6e3ee724a53c02de(
          *((_QWORD *)&v67 + 1),
          v66);
        if ( 2 * v62 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v63, v62, 1);
        core::ptr::drop_in_place$LT$codexmate_lib..core..auth..AuthFile$GT$::hf6dd98b200f2d4e8(v55);
        goto LABEL_73;
      }
    }
    else
    {
      codexmate_lib::core::repository::Repository::auto_switch_config::hb0b6a16d2063b03a((__int64)v56, (__int64)a2);
      codexmate_lib::core::repository::Repository::load_pending_auto_switch::hb9012e79009a40ab(v54, (__int64)a2);
      if ( *(_DWORD *)v54 == 2
        || (a2 = &v41,
            !(unsigned __int8)_$LT$codexmate_lib..core..models..PendingAutoSwitchPayload$u20$as$u20$core..cmp..PartialEq$GT$::eq::hb90b846fd50930d6(
                                v54,
                                &v41)) )
      {
        core::ptr::drop_in_place$LT$core..option..Option$LT$codexmate_lib..core..models..PendingAutoSwitchPayload$GT$$GT$::h639b09e618811588(v54);
      }
      else
      {
        core::ptr::drop_in_place$LT$core..option..Option$LT$codexmate_lib..core..models..PendingAutoSwitchPayload$GT$$GT$::h639b09e618811588(v54);
        if ( LOBYTE(v56[2]) == 1 && (void *)v56[0] == v64 )
        {
          codexmate_lib::core::repository::Repository::switch_account::h9f26f3ded9d0e322(__dst, v2, v15, (size_t)v14);
          core::ptr::drop_in_place$LT$codexmate_lib..core..oauth_refresh..TokenRefreshOutcome$GT$::h6e3ee724a53c02de(
            *((_QWORD *)&v67 + 1),
            v66);
          if ( 2 * v62 )
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v63, v62, 1);
          core::ptr::drop_in_place$LT$codexmate_lib..core..auth..AuthFile$GT$::hf6dd98b200f2d4e8(v55);
          if ( v68 )
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v67, v68, 1);
          goto LABEL_48;
        }
      }
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v54, a2);
      v33 = 66;
      v35 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(66, 1);
      if ( v35 )
      {
        v36 = v35;
        memcpy(
          v35,
          "The automatic switch request changed while it was being confirmed.Candidate account snapshot is missing, unsaf"
          "e, unreadable, or belongs to another accountCandidate account credentials have expired since the suggestion wa"
          "s madeThe automatic switch request no longer matches the current settings or quotas.The automatic switch reque"
          "st is stale because the active account changed.",
          0x42u);
        __dst[1] = 10;
        __dst[2] = 66;
        __dst[3] = v36;
        __dst[4] = 66;
        goto LABEL_68;
      }
    }
    alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, v33);
  }
  _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v54, a2);
  v3 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(30, 1);
  if ( !v3 )
    alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 30);
  qmemcpy(v3, "No pending auto-switch request", 30);
  __dst[1] = 8;
  __dst[2] = 30;
  __dst[3] = v3;
  __dst[4] = 30;
  *__dst = 2;
  return __dst;
}

