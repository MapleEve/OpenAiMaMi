// codexmate_lib::core::repository::Repository::dismiss_pending_auto_switch::hcce9f28f523c0818
// ea=0x10029f820 end=0x1002a030c size=2796
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T02:09:56Z
_BYTE *__fastcall codexmate_lib::core::repository::Repository::dismiss_pending_auto_switch::hcce9f28f523c0818(
        _BYTE *a1,
        _QWORD *a2,
        double a3)
{
  __int64 v5; // rbx
  double v6; // xmm0_8
  __int64 v7; // r13
  unsigned int v8; // r14d
  _DWORD *v9; // rsi
  __int64 **v10; // rdi
  __int64 i; // rcx
  _DWORD *v12; // rdi
  __int64 **v13; // rsi
  __int64 j; // rcx
  __int64 v15; // r14
  __int64 v16; // r13
  int v17; // edx
  void *v18; // rax
  __int64 v19; // r14
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // r15
  _BYTE *v23; // rax
  __int64 v24; // r14
  __int64 v25; // rsi
  __int64 v26; // rsi
  __int64 v27; // rsi
  __int64 v28; // rsi
  __int64 v29; // rsi
  double v30; // xmm0_8
  __int64 **v32; // r13
  __int64 v33; // rbx
  __int64 *v34; // r14
  __int64 *v35; // r13
  __int64 v36; // r13
  __int64 v37; // rbx
  __int64 v38; // rsi
  char v39; // al
  __int64 v40; // rdx
  __int64 v41; // r14
  __int64 v42; // rsi
  __int64 v43; // rsi
  __int64 v44; // rsi
  __int64 v45; // rsi
  _QWORD __dst[99]; // [rsp+0h] [rbp-4C0h] BYREF
  __int64 *v47; // [rsp+318h] [rbp-1A8h] BYREF
  void *v48; // [rsp+320h] [rbp-1A0h]
  __int64 v49; // [rsp+328h] [rbp-198h]
  __int64 v50; // [rsp+330h] [rbp-190h]
  char v51; // [rsp+338h] [rbp-188h]
  __int64 v52; // [rsp+370h] [rbp-150h]
  __int64 v53; // [rsp+378h] [rbp-148h]
  __int64 v54; // [rsp+380h] [rbp-140h]
  __int64 v55; // [rsp+388h] [rbp-138h]
  __int64 v56; // [rsp+390h] [rbp-130h]
  __int64 v57; // [rsp+398h] [rbp-128h]
  __int64 v58; // [rsp+3A0h] [rbp-120h]
  __int64 v59; // [rsp+3A8h] [rbp-118h]
  __int64 v60; // [rsp+3B0h] [rbp-110h]
  __int64 v61; // [rsp+3B8h] [rbp-108h]
  __int64 v62; // [rsp+3C0h] [rbp-100h]
  __int64 v63; // [rsp+3C8h] [rbp-F8h]
  __int64 v64; // [rsp+3D0h] [rbp-F0h]
  __int64 v65; // [rsp+3D8h] [rbp-E8h]
  __int64 v66; // [rsp+3E0h] [rbp-E0h]
  __int64 v67; // [rsp+3E8h] [rbp-D8h]
  __int64 *v68; // [rsp+3F0h] [rbp-D0h]
  __int16 v69; // [rsp+3F8h] [rbp-C8h] BYREF
  __int64 **v70; // [rsp+400h] [rbp-C0h]
  __int64 v71; // [rsp+408h] [rbp-B8h]
  __int64 v72; // [rsp+410h] [rbp-B0h]
  __int64 v73; // [rsp+418h] [rbp-A8h]
  __int64 v74; // [rsp+420h] [rbp-A0h]
  __int64 v75; // [rsp+428h] [rbp-98h]
  __int64 v76; // [rsp+430h] [rbp-90h]
  __int64 v77; // [rsp+438h] [rbp-88h]
  __int64 v78; // [rsp+440h] [rbp-80h]
  __int64 v79; // [rsp+448h] [rbp-78h]
  __int64 v80; // [rsp+450h] [rbp-70h]
  __int64 v81; // [rsp+458h] [rbp-68h]
  __int64 v82; // [rsp+460h] [rbp-60h]
  __int64 v83; // [rsp+468h] [rbp-58h] BYREF
  _BYTE *v84; // [rsp+470h] [rbp-50h]
  __int64 v85; // [rsp+478h] [rbp-48h]
  __int64 v86; // [rsp+480h] [rbp-40h]
  __int64 v87; // [rsp+488h] [rbp-38h]
  unsigned int v88[11]; // [rsp+494h] [rbp-2Ch] BYREF

  std::path::Path::_join::hb1a495d4f06b13b8(&v83, a2[25], a2[26], &anon_0ab5b0657770a3f6f787ef91c766b9ee_460, 20);
  v5 = (__int64)v84;
  v6 = codexmate_lib::core::account_coordination::FileLock::acquire::h47b3dbc534431e8f(
         (__int64)__dst,
         (__int64)v84,
         v85,
         (__int64)"account state.oauth-refresh.lock",
         13,
         a3);
  v7 = __dst[0];
  v8 = __dst[1];
  if ( __dst[0] != 11 )
  {
    v9 = (_DWORD *)&__dst[1] + 1;
    v10 = &v47;
    for ( i = 21; i; --i )
    {
      *(_DWORD *)v10 = *v9++;
      v10 = (__int64 **)((char *)v10 + 4);
    }
  }
  if ( v83 )
    v6 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v5, v83, 1);
  if ( (_DWORD)v7 == 11 )
  {
    v88[0] = v8;
    codexmate_lib::core::repository::Repository::load_pending_auto_switch::hb9012e79009a40ab(__dst, (__int64)a2);
    if ( LODWORD(__dst[0]) == 2 )
    {
      a1[8] = 0;
      *(_QWORD *)a1 = 11;
LABEL_49:
      v30 = _$LT$codexmate_lib..core..account_coordination..FileLock$u20$as$u20$core..ops..drop..Drop$GT$::drop::hb105cfefe131174e(v88);
      close_NOCANCEL(v88[0], v30);
      return a1;
    }
    v55 = __dst[20];
    v74 = __dst[22];
    v61 = __dst[23];
    v86 = __dst[26];
    v52 = __dst[27];
    v15 = __dst[28];
    v76 = __dst[29];
    v59 = __dst[30];
    v75 = __dst[32];
    v58 = __dst[33];
    v82 = __dst[35];
    v67 = __dst[36];
    v81 = __dst[38];
    v66 = __dst[39];
    v80 = __dst[41];
    v65 = __dst[42];
    v54 = __dst[68];
    v71 = __dst[70];
    v60 = __dst[71];
    v87 = __dst[74];
    v53 = __dst[75];
    v16 = __dst[76];
    v73 = __dst[77];
    v57 = __dst[78];
    v72 = __dst[80];
    v56 = __dst[81];
    v79 = __dst[83];
    v64 = __dst[84];
    v78 = __dst[86];
    v63 = __dst[87];
    v77 = __dst[89];
    v62 = __dst[90];
    v83 = std::time::SystemTime::now::h1fe79e41f9d5677f(__dst, a2);
    LODWORD(v84) = v17;
    std::time::SystemTime::duration_since::had059553cab94f96(&v47, &v83, 0, 0);
    if ( (_BYTE)v47 )
      v18 = nullptr;
    else
      v18 = v48;
    __dst[0] = v86;
    __dst[1] = v52;
    __dst[2] = v15;
    __dst[3] = v87;
    __dst[4] = v53;
    __dst[5] = v16;
    __dst[6] = v18;
    v19 = codexmate_lib::platform::paths::CodexPaths::ensure_directories::h18ef2b32f267cd78(a2);
    v20 = 2;
    if ( v19 )
    {
LABEL_18:
      v21 = v86;
      v22 = v87;
      *(_QWORD *)a1 = v20;
      *((_QWORD *)a1 + 1) = v19;
      if ( !v21 )
        goto LABEL_29;
LABEL_28:
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v52, v21, 1);
      goto LABEL_29;
    }
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(a2, &v83);
    v23 = (_BYTE *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(128, 1);
    if ( !v23 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 128);
    v83 = 128;
    v84 = v23;
    v47 = &v83;
    v48 = &unk_1019AFA30;
    v49 = 2;
    v50 = 1;
    v51 = 0;
    *v23 = 123;
    v85 = 1;
    v69 = 256;
    v70 = &v47;
    v24 = serde_core::ser::SerializeMap::serialize_entry::he759f497ad85b83c(
            &v69,
            &anon_1204a3d6559527ebc1e5be0cbe1103e5_298,
            17,
            __dst);
    if ( v24 )
      goto LABEL_25;
    if ( (_BYTE)v69 )
      goto LABEL_23;
    v24 = serde_core::ser::SerializeMap::serialize_entry::he759f497ad85b83c(
            &v69,
            &anon_1204a3d6559527ebc1e5be0cbe1103e5_299,
            19,
            &__dst[3]);
    if ( v24 )
      goto LABEL_25;
    if ( (_BYTE)v69 )
    {
LABEL_23:
      v24 = serde_json::ser::invalid_raw_value::hd0c8797395d11416(v6);
      goto LABEL_25;
    }
    v24 = serde_core::ser::SerializeMap::serialize_entry::hf91e06de40ec7075(
            &v69,
            "dismissedAt[AiMaMi][accounts] Account details: live credentials unreadable; using validated saved credential"
            "scodexmate_lib::core::repository::account_read_context",
            11,
            &__dst[6]);
    if ( v24 )
    {
LABEL_25:
      v21 = v86;
      v22 = v87;
      if ( v83 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v84, v83, 1);
      *(_QWORD *)a1 = 3;
      *((_QWORD *)a1 + 1) = v24;
      if ( v21 )
        goto LABEL_28;
LABEL_29:
      if ( v22 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v53, v22, 1);
      v25 = v76;
      if ( v76 )
        goto LABEL_32;
      goto LABEL_33;
    }
    if ( (v69 & 1) == 0 && HIBYTE(v69) )
    {
      v32 = v70;
      v68 = *v70;
      v33 = (__int64)v70[3] - 1;
      v70[3] = (__int64 *)v33;
      if ( *((_BYTE *)v32 + 32) == 1 )
      {
        alloc::vec::Vec$LT$T$C$A$GT$::extend_from_slice::h061b24a652878dc0(v68, "\n", 1);
        if ( v33 )
        {
          v34 = v32[1];
          v35 = v32[2];
          do
          {
            alloc::vec::Vec$LT$T$C$A$GT$::extend_from_slice::h061b24a652878dc0(v68, v34, v35);
            --v33;
          }
          while ( v33 );
        }
      }
      alloc::vec::Vec$LT$T$C$A$GT$::extend_from_slice::h061b24a652878dc0(
        v68,
        &anon_1204a3d6559527ebc1e5be0cbe1103e5_9,
        1);
    }
    v36 = v83;
    v37 = (__int64)v84;
    if ( v83 == 0x8000000000000000LL )
    {
      v19 = (__int64)v84;
      v20 = 3;
      goto LABEL_18;
    }
    v38 = a2[65];
    v39 = codexmate_lib::core::relay::atomic_write::write_atomic_private_report::h1e525446250748ff(
            (void *)a2[64],
            v38,
            (__int64)v84,
            v85,
            v6);
    v41 = v40;
    if ( (v39 & 1) != 0 )
    {
      if ( v36 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v37, v36, 1);
      v21 = v86;
      v22 = v87;
      *(_QWORD *)a1 = 2;
      *((_QWORD *)a1 + 1) = v41;
      if ( v21 )
        goto LABEL_28;
      goto LABEL_29;
    }
    codexmate_lib::core::relay::atomic_write::Publication::acknowledge::he160851b7a95428f(v40, v38);
    if ( v36 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v37, v36, 1);
    core::ptr::drop_in_place$LT$codexmate_lib..core..repository..AutoSwitchSnoozeRecord$GT$::hb464a54ba27750dd(__dst);
    codexmate_lib::core::repository::Repository::clear_pending_auto_switch_request::hf8bf6cd398bfa0bd(
      __dst,
      (void *)a2[61],
      a2[62]);
    if ( LODWORD(__dst[0]) != 11 )
    {
      qmemcpy(a1, __dst, 0x60u);
      v25 = v76;
      if ( v76 )
LABEL_32:
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v59, v25, 1);
LABEL_33:
      if ( v75 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v58, v75, 1);
      if ( 2 * v82 )
      {
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v67, v82, 1);
        v26 = v81;
        if ( !(2 * v81) )
        {
LABEL_37:
          v27 = v80;
          if ( !(2 * v80) )
            goto LABEL_38;
LABEL_53:
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v65, v27, 1);
LABEL_38:
          if ( v55 != 2 && (v74 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v61, v74, 1);
          if ( v73 )
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v57, v73, 1);
          if ( v72 )
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v56, v72, 1);
          if ( 2 * v79 )
          {
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v64, v79, 1);
            v28 = v78;
            if ( !(2 * v78) )
            {
LABEL_46:
              v29 = v77;
              if ( !(2 * v77) )
                goto LABEL_47;
LABEL_56:
              _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v62, v29, 1);
LABEL_47:
              if ( v54 != 2 && (v71 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
                _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v60, v71, 1);
              goto LABEL_49;
            }
          }
          else
          {
            v28 = v78;
            if ( !(2 * v78) )
              goto LABEL_46;
          }
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v63, v28, 1);
          v29 = v77;
          if ( !(2 * v77) )
            goto LABEL_47;
          goto LABEL_56;
        }
      }
      else
      {
        v26 = v81;
        if ( !(2 * v81) )
          goto LABEL_37;
      }
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v66, v26, 1);
      v27 = v80;
      if ( !(2 * v80) )
        goto LABEL_38;
      goto LABEL_53;
    }
    a1[8] = 1;
    *(_QWORD *)a1 = 11;
    if ( v76 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v59, v76, 1);
    if ( v75 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v58, v75, 1);
    if ( 2 * v82 )
    {
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v67, v82, 1);
      v42 = v81;
      if ( !(2 * v81) )
      {
LABEL_82:
        v43 = v80;
        if ( !(2 * v80) )
          goto LABEL_83;
LABEL_99:
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v65, v43, 1);
LABEL_83:
        if ( v55 != 2 && (v74 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v61, v74, 1);
        if ( v73 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v57, v73, 1);
        if ( v72 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v56, v72, 1);
        if ( 2 * v79 )
        {
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v64, v79, 1);
          v44 = v78;
          if ( !(2 * v78) )
          {
LABEL_91:
            v45 = v77;
            if ( !(2 * v77) )
              goto LABEL_92;
LABEL_102:
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v62, v45, 1);
LABEL_92:
            if ( v54 != 2 && (v71 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
              _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v60, v71, 1);
            goto LABEL_49;
          }
        }
        else
        {
          v44 = v78;
          if ( !(2 * v78) )
            goto LABEL_91;
        }
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v63, v44, 1);
        v45 = v77;
        if ( !(2 * v77) )
          goto LABEL_92;
        goto LABEL_102;
      }
    }
    else
    {
      v42 = v81;
      if ( !(2 * v81) )
        goto LABEL_82;
    }
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v66, v42, 1);
    v43 = v80;
    if ( !(2 * v80) )
      goto LABEL_83;
    goto LABEL_99;
  }
  v12 = a1 + 12;
  v13 = &v47;
  for ( j = 21; j; --j )
  {
    *v12 = *(_DWORD *)v13;
    v13 = (__int64 **)((char *)v13 + 4);
    ++v12;
  }
  *(_QWORD *)a1 = v7;
  *((_DWORD *)a1 + 2) = v8;
  return a1;
}

