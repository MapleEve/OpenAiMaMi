// codexmate_lib::core::account_reset_credits::fetch_credits::hc50fef863ff39987
// ea=0x10055f9a0 end=0x100560055 size=1717
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T02:09:56Z
_QWORD *__fastcall codexmate_lib::core::account_reset_credits::fetch_credits::hc50fef863ff39987(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        double a4)
{
  char *v5; // rax
  _BYTE *v6; // rax
  _BYTE *v7; // r14
  __int64 v8; // rax
  __int64 v9; // r15
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r13
  __int64 v13; // r15
  __int64 v14; // r13
  unsigned __int64 v15; // r14
  __int64 v16; // rcx
  __int64 v17; // rcx
  void *v18; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  size_t v22; // rdx
  __int64 v23; // rsi
  __int16 *v24; // rdi
  __int64 v25; // rax
  __int64 v26; // rax
  size_t v27; // r12
  __int64 v28; // rdx
  void *v29; // rsi
  char v30; // al
  size_t v31; // rdx
  size_t v32; // r12
  __int64 v33; // rax
  __int64 v34; // rax
  int v35; // esi
  int v36; // edx
  unsigned int v37; // ecx
  __int64 v38; // r12
  size_t v39; // r15
  void *v40; // rax
  __int64 v41; // r15
  _QWORD *v42; // r12
  __int64 v43; // rsi
  __int64 v44; // rax
  __int64 v45; // [rsp+0h] [rbp-120h]
  _QWORD v46[4]; // [rsp+8h] [rbp-118h] BYREF
  char *v47; // [rsp+28h] [rbp-F8h] BYREF
  __int64 v48; // [rsp+30h] [rbp-F0h]
  __int64 v49; // [rsp+38h] [rbp-E8h]
  __int64 v50; // [rsp+40h] [rbp-E0h]
  __int64 v51; // [rsp+48h] [rbp-D8h]
  __int64 v52; // [rsp+50h] [rbp-D0h]
  __int64 v53; // [rsp+58h] [rbp-C8h]
  __int64 v54; // [rsp+60h] [rbp-C0h]
  __int64 v55; // [rsp+68h] [rbp-B8h]
  __int64 v56; // [rsp+70h] [rbp-B0h]
  __int64 v57; // [rsp+78h] [rbp-A8h]
  __int64 v58; // [rsp+80h] [rbp-A0h]
  int v59[4]; // [rsp+88h] [rbp-98h] BYREF
  __int64 v60; // [rsp+98h] [rbp-88h]
  __int64 v61; // [rsp+A0h] [rbp-80h]
  __int64 v62; // [rsp+A8h] [rbp-78h]
  __int64 v63; // [rsp+B0h] [rbp-70h]
  __int64 v64; // [rsp+B8h] [rbp-68h]
  __int64 v65; // [rsp+C0h] [rbp-60h]
  __int64 v66; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v67; // [rsp+D0h] [rbp-50h]
  unsigned __int64 v68; // [rsp+D8h] [rbp-48h]
  void *__src; // [rsp+E0h] [rbp-40h]
  char v70; // [rsp+EFh] [rbp-31h] BYREF
  size_t __n; // [rsp+F0h] [rbp-30h]

  codexmate_lib::core::account_reset_credits::fetch_json::h2e8bdf754f4f0b3c(
    (__int64)&v47,
    (__int64)&unk_1019BB247,
    61,
    a2,
    a3,
    0,
    v45);
  v5 = v47;
  v60 = v48;
  v61 = v49;
  v62 = v50;
  v63 = v51;
  if ( v47 == (char *)11 )
  {
    v46[0] = v60;
    v46[1] = v61;
    v46[2] = v62;
    v46[3] = v63;
    v6 = (_BYTE *)_$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
                    anon_0764e059d250ad56a6f8d73067961683_394,
                    7,
                    v46,
                    a4);
    v7 = v6;
    if ( v6 && *v6 == 4 )
    {
      std::hash::random::RandomState::new::KEYS::_$u7b$$u7b$constant$u7d$$u7d$::_$u7b$$u7b$closure$u7d$$u7d$::__RUST_STD_INTERNAL_VAL::h546f1d4ea362e384();
      v9 = v8;
      if ( *(_BYTE *)(v8 + 16) == 1 )
      {
        v10 = *(_QWORD *)v8;
        v11 = *(_QWORD *)(v9 + 8);
      }
      else
      {
        v10 = std::sys::random::hashmap_random_keys::h0ea0c5485cd34a45(a4);
        *(_QWORD *)v9 = v10;
        *(_QWORD *)(v9 + 8) = v11;
        *(_BYTE *)(v9 + 16) = 1;
      }
      *(_QWORD *)v9 = v10 + 1;
      v50 = 0;
      v49 = 0;
      v48 = 0;
      v47 = (char *)anon_0764e059d250ad56a6f8d73067961683_13;
      v51 = v10;
      v52 = v11;
      v66 = 0;
      v67 = 8;
      v68 = 0;
      v12 = *((_QWORD *)v7 + 3);
      if ( v12 )
      {
        v13 = *((_QWORD *)v7 + 2);
        v14 = 32 * v12;
        v64 = 8;
        v15 = 0;
        while ( 1 )
        {
          v23 = 6;
          v24 = (__int16 *)anon_0764e059d250ad56a6f8d73067961683_395;
          v25 = _$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
                  anon_0764e059d250ad56a6f8d73067961683_395,
                  6,
                  v13);
          if ( !v25 || *(_BYTE *)v25 != 3 )
            break;
          if ( *(_QWORD *)(v25 + 24) == 9
            && !(**(_QWORD **)(v25 + 16) ^ 0x6C62616C69617661LL
               | *(unsigned __int8 *)(*(_QWORD *)(v25 + 16) + 8LL) ^ 0x65LL) )
          {
            v23 = 2;
            v24 = &anon_0764e059d250ad56a6f8d73067961683_157;
            v26 = _$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
                    (const char *)&anon_0764e059d250ad56a6f8d73067961683_157,
                    2,
                    v13);
            if ( !v26 )
              break;
            if ( *(_BYTE *)v26 != 3 )
              break;
            v27 = *(_QWORD *)(v26 + 24);
            __src = *(void **)(v26 + 16);
            v24 = (__int16 *)__src;
            v23 = v27;
            core::str::_$LT$impl$u20$str$GT$::trim_matches::h3996101ebdae7ad7(__src, v27);
            if ( v27 > 0x100 || !v28 )
              break;
            v29 = __src;
            v30 = hashbrown::map::HashMap$LT$K$C$V$C$S$C$A$GT$::insert::h819053f05e6a8743(&v47, __src, v27);
            __n = v27;
            if ( !v30 )
            {
              v31 = __n;
              if ( __n )
              {
                v32 = __n;
                _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(&v47, v29);
                v33 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(v32, 1);
                if ( !v33 )
                {
                  v39 = __n;
LABEL_55:
                  alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, v39);
                }
                v31 = __n;
              }
              else
              {
                v33 = 1;
              }
              v65 = v33;
              memcpy((void *)v33, __src, v31);
              v34 = _$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
                      aExpiresAt,
                      10,
                      v13);
              if ( v34
                && *(_BYTE *)v34 == 3
                && (chrono::datetime::DateTime$LT$chrono..offset..fixed..FixedOffset$GT$::parse_from_rfc3339::hc448c6d5f9569cb5(
                      v59,
                      *(_QWORD *)(v34 + 16),
                      *(_QWORD *)(v34 + 24),
                      a4),
                    v59[0]) )
              {
                v35 = (v59[0] >> 13) - 1;
                v36 = 0;
                if ( v59[0] >> 13 <= 0 )
                {
                  v37 = (1 - (v59[0] >> 13)) / 0x190u + 1;
                  v35 += 400 * v37;
                  v36 = -146097 * v37;
                }
                __src = (void *)((unsigned int)v59[1]
                               + 86400LL
                               * (int)(((v35 / 100) >> 2)
                                     + ((1461 * v35) >> 2)
                                     + v36
                                     + (((unsigned int)v59[0] >> 4) & 0x1FF)
                                     - v35 / 100
                                     - 719163));
                v38 = 1;
              }
              else
              {
                v38 = 0;
              }
              if ( v15 == v66 )
              {
                alloc::raw_vec::RawVec$LT$T$C$A$GT$::grow_one::he8fdc3dd069519c4(&v66);
                v64 = v67;
              }
              v20 = 5 * v15;
              v21 = v64;
              *(_QWORD *)(v64 + 8 * v20) = v38;
              *(_QWORD *)(v21 + 8 * v20 + 8) = __src;
              v22 = __n;
              *(_QWORD *)(v21 + 8 * v20 + 16) = __n;
              *(_QWORD *)(v21 + 8 * v20 + 24) = v65;
              *(_QWORD *)(v21 + 8 * v20 + 32) = v22;
              v68 = ++v15;
            }
          }
          v13 += 32;
          v14 -= 32;
          if ( !v14 )
          {
            *(_QWORD *)v59 = &v70;
            if ( v15 >= 2 )
            {
              if ( v15 >= 0x15 )
                core::slice::sort::stable::driftsort_main::h8143f4e5994db1dc(v67, v15, v59);
              else
                core::slice::sort::shared::smallsort::insertion_sort_shift_left::h1a9190891b081763(v67, v15, 1, v59);
            }
            goto LABEL_46;
          }
        }
        _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v24, v23);
        v39 = 49;
        v40 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(49, 1);
        if ( !v40 )
          goto LABEL_55;
        qmemcpy(v40, "Reset credit details returned an invalid response", 49);
        *a1 = 9;
        a1[1] = 49;
        a1[2] = v40;
        a1[3] = 49;
        v41 = v67;
        if ( v15 )
        {
          v42 = (_QWORD *)(v67 + 24);
          do
          {
            v43 = *(v42 - 1);
            if ( v43 )
              _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*v42, v43, 1);
            v42 += 5;
            --v15;
          }
          while ( v15 );
        }
        if ( v66 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v41, 40 * v66, 8);
      }
      else
      {
LABEL_46:
        a1[3] = v68;
        v44 = v66;
        a1[2] = v67;
        a1[1] = v44;
        *a1 = 11;
      }
      if ( v48 && 17 * v48 != -33 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(&v47[-16 * v48 - 16], 17 * v48 + 33, 16);
    }
    else
    {
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(anon_0764e059d250ad56a6f8d73067961683_394, 7);
      v18 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(49, 1);
      if ( !v18 )
        alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 49);
      qmemcpy(v18, "Reset credit details returned an invalid response", 49);
      *a1 = 9;
      a1[1] = 49;
      a1[2] = v18;
      a1[3] = 49;
    }
    core::ptr::drop_in_place$LT$serde_json..value..Value$GT$::h129c49679121655c(v46);
  }
  else
  {
    a1[11] = v58;
    a1[10] = v57;
    a1[9] = v56;
    a1[8] = v55;
    a1[7] = v54;
    v16 = v52;
    a1[6] = v53;
    a1[5] = v16;
    a1[4] = v63;
    a1[3] = v62;
    v17 = v60;
    a1[2] = v61;
    a1[1] = v17;
    *a1 = v5;
  }
  return a1;
}

