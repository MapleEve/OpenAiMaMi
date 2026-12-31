// codexmate_lib::core::repository::Repository::load_snapshot_local::h606149143f5ea12c
// ea=0x10028f4c0 end=0x10028f78f size=719
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T02:09:56Z
_QWORD *__fastcall codexmate_lib::core::repository::Repository::load_snapshot_local::h606149143f5ea12c(
        _QWORD *__dst,
        _QWORD *a2,
        double a3)
{
  __int64 v3; // r15
  _QWORD *v4; // r12
  __int64 v5; // rsi
  __int64 v6; // rsi
  _BYTE v8[736]; // [rsp+8h] [rbp-F68h] BYREF
  _BYTE v9[1136]; // [rsp+2E8h] [rbp-C88h] BYREF
  _BYTE v10[736]; // [rsp+758h] [rbp-818h] BYREF
  __int64 v11; // [rsp+A38h] [rbp-538h]
  __int64 v12; // [rsp+A40h] [rbp-530h]
  __int64 v13; // [rsp+A48h] [rbp-528h]
  _BYTE v14[120]; // [rsp+A50h] [rbp-520h] BYREF
  __int64 v15; // [rsp+AC8h] [rbp-4A8h] BYREF
  _BYTE v16[96]; // [rsp+AD0h] [rbp-4A0h] BYREF
  _QWORD __dsta[129]; // [rsp+B30h] [rbp-440h] BYREF
  __int64 v18[7]; // [rsp+F38h] [rbp-38h] BYREF

  codexmate_lib::core::repository::Repository::load_local_state_synced::ha66cc23d2a0c15b2(v9, a2, a3);
  qmemcpy(v10, &v9[8], 0x60u);
  if ( *(_QWORD *)v9 == 2 )
  {
    qmemcpy(__dst + 1, v10, 0x60u);
    *__dst = 3;
  }
  else
  {
    memcpy(__dsta, &v9[104], sizeof(__dsta));
    qmemcpy(v16, v10, sizeof(v16));
    v15 = *(_QWORD *)v9;
    codexmate_lib::core::repository::Repository::make_status_payload_with_service_state::hbf570a3250a50d6d(
      (__int64)v8,
      (__int64)a2,
      (__int64)&v15,
      4,
      a3);
    v13 = __dsta[98];
    v12 = __dsta[97];
    v11 = __dsta[96];
    qmemcpy(v14, &__dsta[112], sizeof(v14));
    memcpy(v10, v8, sizeof(v10));
    v18[2] = __dsta[101];
    v18[1] = __dsta[100];
    v18[0] = __dsta[99];
    codexmate_lib::core::models::CoreEnvelope$LT$T$GT$::ok_with_warnings::hd173362525ee0873(v9, v10, v18);
    memcpy(__dst, v9, 0x3C0u);
    if ( __dsta[54] )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__dsta[55], __dsta[54], 1);
    core::ptr::drop_in_place$LT$codexmate_lib..core..models..AppPathState$GT$::h233f3a3610d24568(&__dsta[58]);
    core::ptr::drop_in_place$LT$codexmate_lib..core..repository..CodexMateSettings$GT$::h72ee35f4e3672e98(&v15);
    core::ptr::drop_in_place$LT$codexmate_lib..core..repository..RegistryFile$GT$::h26993dc9a1ea8522(&__dsta[80]);
    v3 = __dsta[93];
    if ( __dsta[93] )
    {
      v4 = (_QWORD *)(__dsta[92] + 152LL);
      do
      {
        v5 = *(v4 - 1);
        if ( v5 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*v4, v5, 1);
        if ( *((_DWORD *)v4 - 14) != 2 )
        {
          v6 = *(v4 - 5);
          if ( v6 != 0x8000000000000000LL )
          {
            if ( v6 )
              _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*(v4 - 4), v6, 1);
          }
        }
        v4 += 24;
        --v3;
      }
      while ( v3 );
    }
    if ( __dsta[91] )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__dsta[92], 192LL * __dsta[91], 8);
    if ( LODWORD(__dsta[6]) != 2 )
      core::ptr::drop_in_place$LT$codexmate_lib..core..models..AccountSummary$GT$::hab892f92d572d9c7(&__dsta[6]);
    if ( __dsta[102] != 0x8000000000000000LL && __dsta[102] )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__dsta[103], __dsta[102], 1);
    if ( __dsta[105] != 0x8000000000000000LL && __dsta[105] )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__dsta[106], __dsta[105], 1);
    if ( __dsta[109] != 0x8000000000000000LL && __dsta[109] )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__dsta[110], __dsta[109], 1);
  }
  return __dst;
}

