// codexmate_lib::core::account_reset_credits::fetch_history::h74880964c90bd5c8
// ea=0x1005600b0 end=0x100560892 size=2018
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T02:09:56Z
_QWORD *__fastcall codexmate_lib::core::account_reset_credits::fetch_history::h74880964c90bd5c8(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 *a4,
        unsigned __int64 a5,
        double a6)
{
  __int64 v10; // rax
  char *v11; // rdi
  __int64 v12; // rsi
  _BYTE *v13; // rax
  _BYTE *v14; // r14
  __int64 v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // r15
  unsigned __int8 *v18; // rsi
  __int64 v19; // rcx
  __int64 v20; // rcx
  void *v21; // rax
  __int64 v23; // rax
  __int64 v24; // r12
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r13
  __int64 v28; // r15
  __int64 v29; // r13
  unsigned __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rsi
  __int16 *v34; // rdi
  __int64 v35; // rax
  __int64 v36; // rax
  __int16 *v37; // r12
  size_t v38; // r14
  __int64 v39; // rdx
  __int64 v40; // rax
  __int64 v41; // rax
  int v42; // esi
  int v43; // edx
  unsigned int v44; // ecx
  __int64 v45; // r12
  void *v46; // rax
  unsigned __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rdx
  unsigned __int64 v50; // rsi
  unsigned __int8 *v51; // rdi
  _QWORD v52[6]; // [rsp+10h] [rbp-150h] BYREF
  _QWORD v53[4]; // [rsp+40h] [rbp-120h] BYREF
  __int64 v54; // [rsp+60h] [rbp-100h]
  _QWORD v55[12]; // [rsp+68h] [rbp-F8h] BYREF
  __int64 v56; // [rsp+C8h] [rbp-98h]
  __int64 v57; // [rsp+D0h] [rbp-90h]
  __int64 v58; // [rsp+D8h] [rbp-88h]
  __int64 v59; // [rsp+E0h] [rbp-80h]
  __int64 v60; // [rsp+E8h] [rbp-78h]
  unsigned __int64 v61; // [rsp+F0h] [rbp-70h] BYREF
  unsigned __int8 *v62; // [rsp+F8h] [rbp-68h]
  unsigned __int64 v63; // [rsp+100h] [rbp-60h]
  __int64 v64; // [rsp+108h] [rbp-58h]
  __int64 v65; // [rsp+110h] [rbp-50h] BYREF
  __int64 v66; // [rsp+118h] [rbp-48h]
  unsigned __int64 v67; // [rsp+120h] [rbp-40h]
  unsigned __int64 v68; // [rsp+128h] [rbp-38h]
  char v69; // [rsp+137h] [rbp-29h] BYREF

  codexmate_lib::core::account_reset_credits::validate_cursor::hbaeddad88888f616((unsigned __int64)v55, a4, a5);
  if ( LODWORD(v55[0]) == 11 )
  {
    codexmate_lib::core::account_reset_credits::fetch_json::h2e8bdf754f4f0b3c(
      (__int64)v55,
      (__int64)&unk_1019BB284,
      69,
      a2,
      a3,
      (__int64)a4,
      a5);
    v10 = v55[0];
    v56 = v55[1];
    v57 = v55[2];
    v58 = v55[3];
    v59 = v55[4];
    if ( v55[0] == 11 )
    {
      v53[0] = v56;
      v53[1] = v57;
      v53[2] = v58;
      v53[3] = v59;
      v11 = "eventsnext_cursor";
      v12 = 6;
      v13 = (_BYTE *)_$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
                       "eventsnext_cursor",
                       6,
                       v53,
                       a6);
      v14 = v13;
      if ( v13 && *v13 == 4 )
      {
        v11 = "next_cursor";
        v12 = 11;
        v15 = _$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
                "next_cursor",
                11,
                v53);
        if ( !v15 || !*(_BYTE *)v15 )
          goto LABEL_17;
        if ( *(_BYTE *)v15 == 3 )
        {
          if ( *(_QWORD *)(v15 + 24) )
          {
            _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(&v61, v15 + 8);
            v17 = v61;
            if ( __OFSUB__(-(__int64)v61, 1) )
              v18 = nullptr;
            else
              v18 = v62;
            v16 = v63;
LABEL_18:
            codexmate_lib::core::account_reset_credits::validate_cursor::hbaeddad88888f616(
              (unsigned __int64)v55,
              v18,
              v16);
            if ( LODWORD(v55[0]) == 11 )
            {
              std::hash::random::RandomState::new::KEYS::_$u7b$$u7b$constant$u7d$$u7d$::_$u7b$$u7b$closure$u7d$$u7d$::__RUST_STD_INTERNAL_VAL::h546f1d4ea362e384();
              v24 = v23;
              if ( *(_BYTE *)(v23 + 16) == 1 )
              {
                v25 = *(_QWORD *)v23;
                v26 = *(_QWORD *)(v24 + 8);
              }
              else
              {
                v25 = std::sys::random::hashmap_random_keys::h0ea0c5485cd34a45(a6);
                *(_QWORD *)v24 = v25;
                *(_QWORD *)(v24 + 8) = v26;
                *(_BYTE *)(v24 + 16) = 1;
              }
              *(_QWORD *)v24 = v25 + 1;
              memset(&v52[1], 0, 24);
              v52[0] = anon_0764e059d250ad56a6f8d73067961683_13;
              v52[4] = v25;
              v52[5] = v26;
              v65 = 0;
              v66 = 8;
              v67 = 0;
              v27 = *((_QWORD *)v14 + 3);
              if ( !v27 )
              {
LABEL_55:
                v47 = v67;
                v55[2] = v67;
                v48 = v65;
                v49 = v66;
                v55[1] = v66;
                v55[0] = v65;
                v50 = v61;
                v51 = v62;
                v55[3] = v61;
                v55[4] = v62;
                v55[5] = v63;
                a1[6] = v63;
                a1[5] = v51;
                a1[4] = v50;
                a1[3] = v47;
                a1[2] = v49;
                a1[1] = v48;
                *a1 = 11;
                _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::hd318c812ef116350(v52);
                goto LABEL_15;
              }
              v28 = *((_QWORD *)v14 + 2);
              v29 = 32 * v27;
              v60 = 8;
              v68 = 0;
              while ( 1 )
              {
                v33 = 4;
                v34 = (__int16 *)"kindsavetrueuuidemitshowhide";
                v35 = _$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
                        "kindsavetrueuuidemitshowhide",
                        4,
                        v28);
                if ( !v35 || *(_BYTE *)v35 != 3 )
                  break;
                if ( *(_QWORD *)(v35 + 24) == 7
                  && !(**(_DWORD **)(v35 + 16) ^ 0x6E617267 | *(_DWORD *)(*(_QWORD *)(v35 + 16) + 3LL) ^ 0x6465746E) )
                {
                  v33 = 2;
                  v34 = &anon_0764e059d250ad56a6f8d73067961683_157;
                  v36 = _$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
                          (const char *)&anon_0764e059d250ad56a6f8d73067961683_157,
                          2,
                          v28);
                  if ( !v36 )
                    break;
                  if ( *(_BYTE *)v36 != 3 )
                    break;
                  v37 = *(__int16 **)(v36 + 16);
                  v38 = *(_QWORD *)(v36 + 24);
                  v34 = v37;
                  v33 = v38;
                  core::str::_$LT$impl$u20$str$GT$::trim_matches::h3996101ebdae7ad7(v37, v38);
                  if ( v38 > 0x100 || !v39 )
                    break;
                  if ( !(unsigned __int8)hashbrown::map::HashMap$LT$K$C$V$C$S$C$A$GT$::insert::h819053f05e6a8743(
                                           v52,
                                           v37,
                                           v38) )
                  {
                    if ( v38 )
                    {
                      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v52, v37);
                      v40 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(v38, 1);
                      if ( !v40 )
                        goto LABEL_62;
                    }
                    else
                    {
                      v40 = 1;
                    }
                    v64 = v40;
                    memcpy((void *)v40, v37, v38);
                    v41 = _$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
                            "occurred_at",
                            11,
                            v28);
                    if ( v41
                      && *(_BYTE *)v41 == 3
                      && (chrono::datetime::DateTime$LT$chrono..offset..fixed..FixedOffset$GT$::parse_from_rfc3339::hc448c6d5f9569cb5(
                            v55,
                            *(_QWORD *)(v41 + 16),
                            *(_QWORD *)(v41 + 24),
                            a6),
                          LODWORD(v55[0])) )
                    {
                      v42 = (SLODWORD(v55[0]) >> 13) - 1;
                      v43 = 0;
                      if ( SLODWORD(v55[0]) >> 13 <= 0 )
                      {
                        v44 = (1 - (SLODWORD(v55[0]) >> 13)) / 0x190u + 1;
                        v42 += 400 * v44;
                        v43 = -146097 * v44;
                      }
                      v54 = HIDWORD(v55[0])
                          + 86400LL
                          * (((v42 / 100) >> 2)
                           + ((1461 * v42) >> 2)
                           + v43
                           + ((LODWORD(v55[0]) >> 4) & 0x1FF)
                           - v42 / 100
                           - 719163);
                      v45 = 1;
                    }
                    else
                    {
                      v45 = 0;
                    }
                    if ( v68 == v65 )
                    {
                      alloc::raw_vec::RawVec$LT$T$C$A$GT$::grow_one::he8fdc3dd069519c4(&v65);
                      v60 = v66;
                    }
                    v30 = v68;
                    v31 = 5 * v68;
                    v32 = v60;
                    *(_QWORD *)(v60 + 8 * v31) = v45;
                    *(_QWORD *)(v32 + 8 * v31 + 8) = v54;
                    *(_QWORD *)(v32 + 8 * v31 + 16) = v38;
                    *(_QWORD *)(v32 + 8 * v31 + 24) = v64;
                    *(_QWORD *)(v32 + 8 * v31 + 32) = v38;
                    v68 = v30 + 1;
                    v67 = v30 + 1;
                  }
                }
                v28 += 32;
                v29 -= 32;
                if ( !v29 )
                {
                  v55[0] = &v69;
                  if ( v68 >= 2 )
                  {
                    if ( v68 >= 0x15 )
                      core::slice::sort::stable::driftsort_main::hfd6f6ba7c9ae45cb(v66, v68, v55);
                    else
                      core::slice::sort::shared::smallsort::insertion_sort_shift_left::h1fae296e8c325225(
                        v66,
                        v68,
                        1,
                        v55);
                  }
                  goto LABEL_55;
                }
              }
              _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v34, v33);
              v38 = 49;
              v46 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(49, 1);
              if ( !v46 )
LABEL_62:
                alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, v38);
              qmemcpy(v46, "Reset credit details returned an invalid response", 49);
              *a1 = 9;
              a1[1] = 49;
              a1[2] = v46;
              a1[3] = 49;
              _$LT$alloc..vec..Vec$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h836264b4797eee80(&v65);
              if ( v65 )
                _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v66, 40 * v65, 8);
              _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::hd318c812ef116350(v52);
              v17 = v61;
              if ( !(2 * v61) )
                goto LABEL_15;
            }
            else
            {
              qmemcpy(a1, v55, 0x60u);
              if ( !(2 * v17) )
              {
LABEL_15:
                core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(v53);
                return a1;
              }
            }
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v62, v17, 1);
            goto LABEL_15;
          }
LABEL_17:
          v17 = 0x8000000000000000LL;
          v61 = 0x8000000000000000LL;
          v18 = nullptr;
          goto LABEL_18;
        }
      }
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v11, v12);
      v21 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(49, 1);
      if ( !v21 )
        alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 49);
      qmemcpy(v21, "Reset credit details returned an invalid response", 49);
      *a1 = 9;
      a1[1] = 49;
      a1[2] = v21;
      a1[3] = 49;
      goto LABEL_15;
    }
    a1[11] = v55[11];
    a1[10] = v55[10];
    a1[9] = v55[9];
    a1[8] = v55[8];
    a1[7] = v55[7];
    v19 = v55[5];
    a1[6] = v55[6];
    a1[5] = v19;
    a1[4] = v59;
    a1[3] = v58;
    v20 = v56;
    a1[2] = v57;
    a1[1] = v20;
    *a1 = v10;
  }
  else
  {
    qmemcpy(a1, v55, 0x60u);
  }
  return a1;
}

