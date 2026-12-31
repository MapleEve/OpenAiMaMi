// codexmate_lib::core::repository::account_alias::_$LT$impl$u20$codexmate_lib..core..repository..Repository$GT$::set_account_alias::h4c432e24d83ee2d6
// ea=0x1002ac7f0 end=0x1002acf3f size=1871
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T02:09:56Z
_QWORD *__fastcall codexmate_lib::core::repository::account_alias::_$LT$impl$u20$codexmate_lib..core..repository..Repository$GT$::set_account_alias::h4c432e24d83ee2d6(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        size_t a4,
        __int64 a5,
        unsigned __int8 *a6,
        double a7,
        unsigned __int8 a8)
{
  _QWORD *v11; // r12
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rsi
  __int64 v16; // r12
  double v17; // xmm0_8
  __int64 v18; // r15
  int v19; // ebx
  _DWORD *v20; // rsi
  __int64 *v21; // rdi
  __int64 i; // rcx
  _DWORD *v23; // rdi
  __int64 *v24; // rsi
  __int64 j; // rcx
  _QWORD *v26; // rdi
  _QWORD *v27; // rsi
  __int64 v28; // r12
  __int64 v29; // rbx
  __int64 v30; // r15
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rbx
  _QWORD *v34; // r12
  __int64 v35; // r13
  int v36; // eax
  bool v37; // zf
  __int64 v38; // r12
  size_t v39; // r13
  __int64 v40; // r14
  __int64 v41; // rcx
  __int64 v42; // rsi
  __int64 v43; // rbx
  __int64 v44; // rsi
  __int64 v45; // rax
  __int64 v46; // rcx
  _QWORD *v47; // r15
  __int64 v48; // rbx
  __int64 v49; // r15
  void *v50; // rax
  double v51; // xmm0_8
  double v53; // xmm0_8
  _QWORD v54[110]; // [rsp+0h] [rbp-CD0h] BYREF
  _BYTE v55[1136]; // [rsp+370h] [rbp-960h] BYREF
  __int64 v56; // [rsp+7E0h] [rbp-4F0h] BYREF
  _BYTE v57[96]; // [rsp+7E8h] [rbp-4E8h] BYREF
  _QWORD __dst[129]; // [rsp+848h] [rbp-488h] BYREF
  __int64 v59[3]; // [rsp+C50h] [rbp-80h] BYREF
  __int64 v60; // [rsp+C68h] [rbp-68h]
  __int64 v61; // [rsp+C70h] [rbp-60h]
  void *__s2; // [rsp+C78h] [rbp-58h]
  __int64 v63; // [rsp+C80h] [rbp-50h]
  _QWORD *v64; // [rsp+C88h] [rbp-48h]
  size_t __n; // [rsp+C90h] [rbp-40h]
  void *v66; // [rsp+C98h] [rbp-38h]
  _DWORD v67[11]; // [rsp+CA4h] [rbp-2Ch] BYREF

  v11 = a1;
  codexmate_lib::core::repository::account_alias::normalize_alias::h5b85712e8e382ad4(v55, a5, a6);
  v12 = *(_QWORD *)v55;
  v13 = *(_QWORD *)&v55[8];
  v14 = *(_QWORD *)&v55[16];
  if ( *(_QWORD *)v55 == 11 )
  {
    __s2 = *(void **)&v55[8];
    __n = *(_QWORD *)&v55[16];
    v66 = a1;
    v15 = a2[25];
    v64 = a2;
    std::path::Path::_join::hb1a495d4f06b13b8(v54, v15, a2[26], &anon_0ab5b0657770a3f6f787ef91c766b9ee_460, 20);
    v16 = v54[1];
    v17 = codexmate_lib::core::account_coordination::FileLock::acquire::h47b3dbc534431e8f(
            (__int64)v55,
            v54[1],
            v54[2],
            (__int64)"account state.oauth-refresh.lock",
            13,
            a7);
    v18 = *(_QWORD *)v55;
    v19 = *(_DWORD *)&v55[8];
    if ( *(_QWORD *)v55 != 11 )
    {
      v20 = &v55[12];
      v21 = &v56;
      for ( i = 21; i; --i )
      {
        *(_DWORD *)v21 = *v20++;
        v21 = (__int64 *)((char *)v21 + 4);
      }
    }
    if ( v54[0] )
      v17 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v16, v54[0], 1);
    if ( (_DWORD)v18 == 11 )
    {
      v67[0] = v19;
      codexmate_lib::core::repository::Repository::load_local_state::h268df77b7c940a30(v55, v64);
      v11 = v66;
      qmemcpy(v54, &v55[8], 0x60u);
      if ( *(_QWORD *)v55 == 2 )
      {
        qmemcpy((char *)v66 + 8, v54, 0x60u);
        *v11 = 3;
LABEL_44:
        v51 = _$LT$codexmate_lib..core..account_coordination..FileLock$u20$as$u20$core..ops..drop..Drop$GT$::drop::hb105cfefe131174e(v67);
LABEL_45:
        close_NOCANCEL(v67[0], v51);
        return v11;
      }
      memcpy(__dst, &v55[104], sizeof(__dst));
      qmemcpy(v57, v54, sizeof(v57));
      v27 = &v54[12];
      v26 = __dst;
      v56 = *(_QWORD *)v55;
      if ( !__dst[98] )
        goto LABEL_41;
      v28 = __dst[97];
      v29 = 384LL * __dst[98];
      v30 = 0;
      while ( 1 )
      {
        if ( *(_QWORD *)(v28 + v30 + 224) == a4 )
        {
          v26 = *(_QWORD **)(v28 + v30 + 216);
          v27 = a3;
          if ( !memcmp(v26, a3, a4) )
            break;
        }
        v30 += 384;
        if ( v29 == v30 )
          goto LABEL_41;
      }
      if ( __dst[82] )
      {
        v31 = __dst[81];
        v32 = 424LL * __dst[82];
        v33 = 0;
        v63 = __dst[81];
        v60 = v28;
        while ( 1 )
        {
          if ( *(_QWORD *)(v31 + v33 + 208) == a4 )
          {
            v26 = *(_QWORD **)(v31 + v33 + 200);
            v27 = a3;
            v34 = a3;
            v35 = v32;
            v36 = memcmp(v26, v27, a4);
            v31 = v63;
            v37 = v36 == 0;
            v32 = v35;
            a3 = v34;
            v38 = v60;
            if ( v37 )
              break;
          }
          v33 += 424;
          if ( v32 == v33 )
            goto LABEL_41;
        }
        v39 = __n;
        if ( *(_QWORD *)(v63 + v33 + 280) == __n && !memcmp(*(const void **)(v63 + v33 + 272), __s2, __n) )
        {
LABEL_34:
          alloc::raw_vec::RawVecInner$LT$A$GT$::try_allocate_in::h5569264e3c664332(v55, v39, 0, 1, 1);
          v40 = *(_QWORD *)&v55[8];
          if ( !v55[0] )
          {
            v43 = *(_QWORD *)&v55[16];
            memcpy(*(void **)&v55[16], __s2, v39);
            v44 = *(_QWORD *)(v38 + v30 + 256);
            if ( v44 )
              v17 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*(_QWORD *)(v38 + v30 + 264), v44, 1);
            *(_QWORD *)(v38 + v30 + 256) = v40;
            *(_QWORD *)(v38 + v30 + 264) = v43;
            *(_QWORD *)(v38 + v30 + 272) = __n;
            v45 = __dst[97] - 384LL;
            v46 = 384LL * __dst[98];
            v47 = v64;
            while ( v46 )
            {
              v46 -= 384;
              v37 = *(_BYTE *)(v45 + 752) == 1;
              v45 += 384;
              if ( v37 )
              {
                _$LT$codexmate_lib..core..models..AccountSummary$u20$as$u20$core..clone..Clone$GT$::clone::h217e8dbed6deb720(v55);
                v48 = *(_QWORD *)v55;
                memcpy(v54, &v55[8], 0x178u);
                v47 = v64;
                goto LABEL_49;
              }
            }
            v48 = 2;
LABEL_49:
            if ( LODWORD(__dst[6]) != 2 )
              core::ptr::drop_in_place$LT$codexmate_lib..core..models..AccountSummary$GT$::hab892f92d572d9c7(&__dst[6]);
            __dst[6] = v48;
            memcpy(&__dst[7], v54, 0x178u);
            codexmate_lib::core::repository::Repository::make_status_payload_with_service_state::hbf570a3250a50d6d(
              (__int64)v55,
              (__int64)v47,
              (__int64)&v56,
              a8,
              v17);
            v54[94] = __dst[98];
            v54[93] = __dst[97];
            v54[92] = __dst[96];
            memcpy(v54, v55, 0x2E0u);
            v54[95] = 0x8000000000000000LL;
            v59[2] = __dst[101];
            v59[1] = __dst[100];
            v59[0] = __dst[99];
            codexmate_lib::core::models::CoreEnvelope$LT$T$GT$::ok_with_warnings::hd173362525ee0873(v55, v54, v59);
            memcpy(v66, v55, 0x3C0u);
            if ( __dst[54] )
              _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__dst[55], __dst[54], 1);
            core::ptr::drop_in_place$LT$codexmate_lib..core..models..AppPathState$GT$::h233f3a3610d24568(&__dst[58]);
            core::ptr::drop_in_place$LT$codexmate_lib..core..repository..CodexMateSettings$GT$::h72ee35f4e3672e98(&v56);
            v53 = core::ptr::drop_in_place$LT$codexmate_lib..core..repository..RegistryFile$GT$::h26993dc9a1ea8522(&__dst[80]);
            _$LT$alloc..vec..Vec$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h2a421c0c41492f2f(
              &__dst[91],
              v53);
            if ( __dst[91] )
              v53 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__dst[92], 192LL * __dst[91], 8);
            if ( LODWORD(__dst[6]) != 2 )
              core::ptr::drop_in_place$LT$codexmate_lib..core..models..AccountSummary$GT$::hab892f92d572d9c7(&__dst[6]);
            core::ptr::drop_in_place$LT$codexmate_lib..core..repository..ApiDiagnostics$GT$::heb6c914ec26c4fef(
              &__dst[102],
              v53);
            if ( __dst[109] != 0x8000000000000000LL && __dst[109] )
              v53 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__dst[110], __dst[109], 1);
            core::ptr::drop_in_place$LT$core..option..Option$LT$codexmate_lib..core..models..AccountRefreshReport$GT$$GT$::h7725f9714acc2c03(
              &__dst[112],
              v53);
            v51 = _$LT$codexmate_lib..core..account_coordination..FileLock$u20$as$u20$core..ops..drop..Drop$GT$::drop::hb105cfefe131174e(v67);
            v11 = v66;
            goto LABEL_45;
          }
          goto LABEL_61;
        }
        alloc::raw_vec::RawVecInner$LT$A$GT$::try_allocate_in::h5569264e3c664332(v55, v39, 0, 1, 1);
        v40 = *(_QWORD *)&v55[8];
        if ( *(_DWORD *)v55 == 1 )
        {
LABEL_61:
          v49 = *(_QWORD *)&v55[16];
LABEL_62:
          alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v40, v49);
        }
        v61 = *(_QWORD *)&v55[16];
        memcpy(*(void **)&v55[16], __s2, v39);
        v41 = v63;
        v42 = *(_QWORD *)(v63 + v33 + 264);
        if ( v42 )
        {
          v17 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*(_QWORD *)(v63 + v33 + 272), v42, 1);
          v41 = v63;
        }
        *(_QWORD *)(v41 + v33 + 264) = v40;
        *(_QWORD *)(v41 + v33 + 272) = v61;
        *(_QWORD *)(v41 + v33 + 280) = __n;
        codexmate_lib::core::repository::Repository::persist_registry::h230d42778b873fe0(
          v55,
          v64,
          (__int64)&__dst[80],
          1,
          v17);
        if ( *(_DWORD *)v55 == 11 )
        {
          v39 = __n;
          goto LABEL_34;
        }
        v11 = v66;
        qmemcpy((char *)v66 + 8, v55, 0x60u);
      }
      else
      {
LABEL_41:
        _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v26, v27);
        v49 = 30;
        v40 = 1;
        v50 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(30, 1);
        if ( !v50 )
          goto LABEL_62;
        qmemcpy(v50, "Account is no longer available", 30);
        v11 = v66;
        *((_QWORD *)v66 + 1) = 9;
        v11[2] = 30;
        v11[3] = v50;
        v11[4] = 30;
      }
      *v11 = 3;
      core::ptr::drop_in_place$LT$codexmate_lib..core..repository..LoadedState$GT$::h846b4dcc66065276(&v56);
      goto LABEL_44;
    }
    v11 = v66;
    v23 = (char *)v66 + 20;
    v24 = &v56;
    for ( j = 21; j; --j )
    {
      *v23 = *(_DWORD *)v24;
      v24 = (__int64 *)((char *)v24 + 4);
      ++v23;
    }
    v11[1] = v18;
    *((_DWORD *)v11 + 4) = v19;
  }
  else
  {
    qmemcpy(a1 + 4, &v55[24], 0x48u);
    a1[1] = v12;
    a1[2] = v13;
    a1[3] = v14;
  }
  *v11 = 3;
  return v11;
}

