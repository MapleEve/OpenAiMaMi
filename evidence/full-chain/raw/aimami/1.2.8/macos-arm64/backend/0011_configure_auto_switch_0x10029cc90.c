// codexmate_lib::core::repository::Repository::update_auto_switch_config::h2aaaab5af768cded
// ea=0x10029cc90 end=0x10029d5ab size=2331
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T02:09:56Z
double __fastcall codexmate_lib::core::repository::Repository::update_auto_switch_config::h2aaaab5af768cded(
        _QWORD *a1,
        __int64 *a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        unsigned int a6,
        double a7,
        unsigned __int8 a8)
{
  __int64 v10; // r12
  double result; // xmm0_8
  __int64 v12; // rbx
  int v13; // r15d
  _DWORD *v14; // rsi
  _DWORD *v15; // rdi
  __int64 i; // rcx
  __int64 v17; // rax
  int v18; // ecx
  int v19; // edx
  __int64 v20; // r8
  __int64 v21; // r12
  __int64 v22; // rdi
  _QWORD *v23; // rdx
  _DWORD *v24; // rdi
  _DWORD *v25; // rsi
  __int64 j; // rcx
  _QWORD *v27; // rdx
  int v28; // r13d
  unsigned __int8 v29; // r15
  unsigned __int64 v30; // rsi
  char v31; // bl
  int v32; // r12d
  _QWORD *v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rcx
  double v36; // xmm0_8
  bool v37; // of
  __int64 v38; // r12
  __int64 v39; // rax
  int v40; // edx
  __int64 v41; // rax
  void *v42; // rax
  __int64 v43; // rbx
  __int64 v44; // rdi
  __int64 v45; // rsi
  char v46; // bl
  void *v47; // rax
  _QWORD *v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  _QWORD *v52; // rdx
  __int64 v53; // rcx
  _QWORD v54[3]; // [rsp+8h] [rbp-2E8h] BYREF
  _QWORD v55[3]; // [rsp+20h] [rbp-2D0h] BYREF
  _QWORD v56[3]; // [rsp+38h] [rbp-2B8h] BYREF
  _QWORD v57[3]; // [rsp+50h] [rbp-2A0h] BYREF
  _QWORD v58[3]; // [rsp+68h] [rbp-288h] BYREF
  _QWORD v59[15]; // [rsp+80h] [rbp-270h] BYREF
  _QWORD v60[11]; // [rsp+F8h] [rbp-1F8h] BYREF
  _QWORD v61[12]; // [rsp+150h] [rbp-1A0h] BYREF
  __int64 v62[12]; // [rsp+1B0h] [rbp-140h] BYREF
  __int64 *v63; // [rsp+210h] [rbp-E0h] BYREF
  __int64 (__fastcall *v64)(_QWORD, _QWORD); // [rsp+218h] [rbp-D8h]
  _QWORD *v65; // [rsp+220h] [rbp-D0h]
  __int64 (__fastcall *v66)(_QWORD, _QWORD); // [rsp+228h] [rbp-C8h]
  __int64 v67; // [rsp+230h] [rbp-C0h]
  _QWORD v68[12]; // [rsp+238h] [rbp-B8h] BYREF
  unsigned int v69; // [rsp+29Ch] [rbp-54h] BYREF
  unsigned int v70; // [rsp+2A0h] [rbp-50h] BYREF
  int v71; // [rsp+2A4h] [rbp-4Ch]
  unsigned int v72; // [rsp+2A8h] [rbp-48h]
  _DWORD v73[2]; // [rsp+2ACh] [rbp-44h]
  unsigned int v74; // [rsp+2B4h] [rbp-3Ch]
  _QWORD *v75; // [rsp+2B8h] [rbp-38h]
  _DWORD v76[11]; // [rsp+2C4h] [rbp-2Ch] BYREF

  v72 = a6;
  v71 = a5;
  v74 = a3;
  v75 = a1;
  std::path::Path::_join::hb1a495d4f06b13b8(v62, a2[25], a2[26], &anon_0ab5b0657770a3f6f787ef91c766b9ee_460, 20);
  v10 = v62[1];
  result = codexmate_lib::core::account_coordination::FileLock::acquire::h47b3dbc534431e8f(
             (__int64)v59,
             v62[1],
             v62[2],
             (__int64)"account state.oauth-refresh.lock",
             13,
             a7);
  v12 = v59[0];
  v13 = v59[1];
  if ( v59[0] != 11 )
  {
    v14 = (_DWORD *)&v59[1] + 1;
    v15 = v61;
    for ( i = 21; i; --i )
      *v15++ = *v14++;
  }
  if ( v62[0] )
    result = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v10, v62[0], 1);
  if ( (_DWORD)v12 == 11 )
  {
    v76[0] = v13;
    codexmate_lib::core::repository::Repository::load_registry_for_mutation::h7682d5e635d1d93b(
      (__int64)v59,
      (__int64)a2);
    v17 = v59[0];
    qmemcpy(v61, &v59[1], 0x58u);
    if ( v59[0] != 11 )
    {
      v27 = v75;
      qmemcpy(v75 + 2, v61, 0x58u);
      v27[1] = v17;
      *v27 = 0x8000000000000000LL;
LABEL_31:
      v36 = _$LT$codexmate_lib..core..account_coordination..FileLock$u20$as$u20$core..ops..drop..Drop$GT$::drop::hb105cfefe131174e(v76);
      return close_NOCANCEL(v76[0], v36);
    }
    qmemcpy(v60, v61, sizeof(v60));
    if ( LOBYTE(v60[8]) == 2 )
    {
      v18 = 15;
      v19 = 10;
      v20 = 0;
      v21 = 0;
      v22 = 15;
      if ( (v74 & 1) == 0 )
        goto LABEL_19;
    }
    else
    {
      v21 = v60[6];
      v18 = v60[7];
      v19 = HIDWORD(v60[7]);
      v73[0] = *(_DWORD *)((char *)&v60[8] + 1);
      *(_DWORD *)((char *)v73 + 3) = HIDWORD(v60[8]);
      v20 = LOBYTE(v60[8]);
      v22 = LODWORD(v60[7]);
      if ( (v74 & 1) == 0 )
        goto LABEL_19;
    }
    v70 = a4;
    v22 = a4;
    if ( a4 > 0x64 )
    {
      v59[0] = &v70;
      v59[1] = core::fmt::num::imp::_$LT$impl$u20$core..fmt..Display$u20$for$u20$i32$GT$::fmt::h0a1a131519661e4d;
      alloc::fmt::format::format_inner::h3c16c74008a310d4(v58, &unk_101C423A6, v59);
      v33 = v75;
      v75[4] = v58[2];
      v34 = v58[0];
      v35 = v58[1];
      goto LABEL_28;
    }
LABEL_19:
    v28 = v19;
    if ( (v71 & 1) == 0 || (v69 = v72, v28 = v72, v72 <= 0x64) )
    {
      v29 = a8;
      v30 = (unsigned int)v20;
      v67 = v20;
      if ( a8 != 2 )
      {
        if ( a8 != (_BYTE)v20 )
        {
          v74 = v22;
          v30 = (unsigned __int64)a2;
          codexmate_lib::core::repository::Repository::restore_auto_switch_service::h980ce730ee715acf(
            v68,
            a2,
            a8,
            result);
          if ( LODWORD(v68[0]) != 11 )
          {
            qmemcpy(v62, v68, sizeof(v62));
            codexmate_lib::core::repository::Repository::restore_auto_switch_service::h980ce730ee715acf(
              v61,
              a2,
              (unsigned __int8)v67,
              result);
            if ( LODWORD(v61[0]) != 11 )
            {
              qmemcpy(v59, v61, 0x60u);
              v63 = v62;
              v64 = _$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
              v65 = v59;
              v66 = _$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
              alloc::fmt::format::format_inner::h3c16c74008a310d4(v56, &unk_101C423F0, &v63);
              core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(
                v59,
                &unk_101C423F0);
              v48 = v75;
              v75[1] = 10;
              v49 = v56[1];
              v48[2] = v56[0];
              v48[3] = v49;
              v48[4] = v56[2];
              *v48 = 0x8000000000000000LL;
              core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(
                v62,
                &unk_101C423F0);
              goto LABEL_30;
            }
            goto LABEL_53;
          }
          v31 = 0;
          v22 = v74;
LABEL_35:
          v37 = __OFADD__(1, v21);
          v38 = v21 + 1;
          v39 = 0x7FFFFFFFFFFFFFFFLL;
          if ( !v37 )
            v39 = v38;
          HIDWORD(v60[8]) = *(_DWORD *)((char *)v73 + 3);
          *(_DWORD *)((char *)&v60[8] + 1) = v73[0];
          v60[6] = v39;
          v32 = v22;
          v60[7] = __PAIR64__(v28, v22);
          LOBYTE(v60[8]) = v29;
          v61[0] = std::time::SystemTime::now::h1fe79e41f9d5677f(v22, v30);
          LODWORD(v61[1]) = v40;
          std::time::SystemTime::duration_since::had059553cab94f96(v59, v61, 0, 0);
          if ( LOBYTE(v59[0]) )
            v41 = 0;
          else
            v41 = v59[1];
          v60[9] = v41;
          codexmate_lib::core::repository::Repository::persist_registry::h230d42778b873fe0(
            v68,
            a2,
            (__int64)v60,
            1,
            result);
          if ( LODWORD(v68[0]) == 11 )
          {
            v68[0] = 0;
            v68[1] = 8;
            v68[2] = 0;
            codexmate_lib::core::repository::Repository::clear_auto_switch_transient_state::haae4ae4ee4fc0654(
              v61,
              (__int64)a2);
            if ( LODWORD(v61[0]) != 11 )
            {
              qmemcpy(v59, v61, 0x60u);
              _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(&v59[12], v62);
              v42 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(36, 1);
              if ( !v42 )
                alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 36);
              v43 = (__int64)v42;
              qmemcpy(v42, "AUTO_SWITCH_TRANSIENT_CLEANUP_FAILED", 36);
              v62[0] = (__int64)v59;
              v62[1] = (__int64)_$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
              alloc::fmt::format::format_inner::h3c16c74008a310d4(v54, &unk_101C424B1, v62);
              v62[0] = 36;
              v62[1] = v43;
              v62[2] = 36;
              v62[3] = v54[0];
              v62[4] = v54[1];
              v62[5] = v54[2];
              alloc::vec::Vec$LT$T$C$A$GT$::push_mut::hbd0bbd2d928505c5(v68, v62);
              result = core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(
                         v59,
                         v62);
            }
            goto LABEL_44;
          }
          qmemcpy(v62, v68, sizeof(v62));
          if ( v31 )
          {
            v33 = v75;
            qmemcpy(v75 + 1, v68, 0x60u);
            goto LABEL_29;
          }
          codexmate_lib::core::repository::Repository::restore_auto_switch_service::h980ce730ee715acf(
            v61,
            a2,
            (unsigned __int8)v67,
            result);
          if ( LODWORD(v61[0]) != 11 )
          {
            qmemcpy(v59, v61, 0x60u);
            v63 = v62;
            v64 = _$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
            v65 = v59;
            v66 = _$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
            alloc::fmt::format::format_inner::h3c16c74008a310d4(v55, &unk_101C42450, &v63);
            core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(
              v59,
              &unk_101C42450);
            v52 = v75;
            v75[1] = 10;
            v53 = v55[1];
            v52[2] = v55[0];
            v52[3] = v53;
            v52[4] = v55[2];
            *v52 = 0x8000000000000000LL;
            core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(
              v62,
              &unk_101C42450);
            goto LABEL_30;
          }
LABEL_53:
          v33 = v75;
          v75[1] = v62[0];
          v50 = v68[2];
          v33[2] = v68[1];
          v33[3] = v50;
          v33[4] = v68[3];
          v51 = v68[5];
          v33[5] = v68[4];
          v33[6] = v51;
          v33[7] = v68[6];
          v33[8] = v68[7];
          v33[9] = v68[8];
          v33[10] = v68[9];
          v33[11] = v68[10];
          v33[12] = v68[11];
          goto LABEL_29;
        }
        v30 = a8;
      }
      v31 = 1;
      v29 = v30;
      if ( !((unsigned int)v22 ^ v18 | v28 ^ v19) )
      {
        v68[0] = 0;
        v68[1] = 8;
        v68[2] = 0;
        v32 = v60[7];
        v28 = HIDWORD(v60[7]);
        v29 = v60[8];
LABEL_44:
        v44 = a2[79];
        v45 = a2[80];
        v46 = codexmate_lib::platform::daemon::check_daemon_state::hf581eb229e27114b(v44, v45, result);
        _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v44, v45);
        v47 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(22, 1);
        if ( !v47 )
          alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 22);
        if ( v29 == 2 )
        {
          v28 = 10;
          v32 = 15;
        }
        qmemcpy(v47, "dev.aimami.auto-switch", 22);
        v61[0] = 22;
        v61[1] = v47;
        v61[2] = 22;
        v61[3] = __PAIR64__(v28, v32);
        LOBYTE(v61[4]) = v29 & 1;
        BYTE1(v61[4]) = v46;
        v62[2] = v68[2];
        v62[1] = v68[1];
        v62[0] = v68[0];
        codexmate_lib::core::models::CoreEnvelope$LT$T$GT$::ok_with_warnings::h3c2386c5afb83d8a((__int64)v59, v61, v62);
        qmemcpy(v75, v59, 0x78u);
        core::ptr::drop_in_place$LT$codexmate_lib..core..repository..RegistryFile$GT$::h26993dc9a1ea8522(v60);
        v36 = _$LT$codexmate_lib..core..account_coordination..FileLock$u20$as$u20$core..ops..drop..Drop$GT$::drop::hb105cfefe131174e(v76);
        return close_NOCANCEL(v76[0], v36);
      }
      goto LABEL_35;
    }
    v59[0] = &v69;
    v59[1] = core::fmt::num::imp::_$LT$impl$u20$core..fmt..Display$u20$for$u20$i32$GT$::fmt::h0a1a131519661e4d;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(v57, &unk_101C423C9, v59);
    v33 = v75;
    v75[4] = v57[2];
    v34 = v57[0];
    v35 = v57[1];
LABEL_28:
    v33[3] = v35;
    v33[2] = v34;
    v33[1] = 9;
LABEL_29:
    *v33 = 0x8000000000000000LL;
LABEL_30:
    core::ptr::drop_in_place$LT$codexmate_lib..core..repository..RegistryFile$GT$::h26993dc9a1ea8522(v60);
    goto LABEL_31;
  }
  v23 = v75;
  v24 = (_DWORD *)v75 + 5;
  v25 = v61;
  for ( j = 21; j; --j )
    *v24++ = *v25++;
  v23[1] = v12;
  *((_DWORD *)v23 + 4) = v13;
  *v23 = 0x8000000000000000LL;
  return result;
}

