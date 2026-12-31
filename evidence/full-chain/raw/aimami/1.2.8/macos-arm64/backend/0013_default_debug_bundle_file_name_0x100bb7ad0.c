// codexmate_lib::core::debug_bundle::default_bundle_file_name::hf4aced6c9ea0ed36
// ea=0x100bb7ad0 end=0x100bb7c68 size=408
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T05:26:43Z
__int64 __fastcall codexmate_lib::core::debug_bundle::default_bundle_file_name::hf4aced6c9ea0ed36(__int64 a1)
{
  int v1; // r12d
  __m128 v3; // [rsp+0h] [rbp-E0h]
  __int64 v4; // [rsp+18h] [rbp-C8h] BYREF
  __int64 v5; // [rsp+20h] [rbp-C0h]
  __int64 v6; // [rsp+28h] [rbp-B8h]
  int v7; // [rsp+30h] [rbp-B0h]
  const char *v8; // [rsp+38h] [rbp-A8h]
  __int64 v9; // [rsp+40h] [rbp-A0h]
  __int64 v10; // [rsp+48h] [rbp-98h]
  __int64 v11; // [rsp+50h] [rbp-90h]
  char v12; // [rsp+58h] [rbp-88h]
  int v13; // [rsp+60h] [rbp-80h]
  __int64 v14; // [rsp+64h] [rbp-7Ch] BYREF
  int v15; // [rsp+6Ch] [rbp-74h]
  int v16; // [rsp+74h] [rbp-6Ch] BYREF
  unsigned __int64 v17; // [rsp+78h] [rbp-68h]
  __int64 *v18; // [rsp+80h] [rbp-60h] BYREF
  __int64 (__fastcall **v19)(); // [rsp+88h] [rbp-58h]
  __int64 v20; // [rsp+90h] [rbp-50h]
  __int64 v21; // [rsp+9Ch] [rbp-44h] BYREF
  int v22; // [rsp+A4h] [rbp-3Ch]
  __int64 v23; // [rsp+A8h] [rbp-38h] BYREF
  __int64 v24; // [rsp+B0h] [rbp-30h]
  __int64 v25; // [rsp+B8h] [rbp-28h]

  chrono::offset::utc::Utc::now::h937b24ab9cbcadf3(&v21);
  LODWORD(v5) = v22;
  v4 = v21;
  chrono::naive::datetime::NaiveDateTime::overflowing_add_offset::h60027b0c7aea670a(&v16, &v4, 0);
  v1 = v16;
  v3 = (__m128)v17;
  v23 = 0;
  v24 = 1;
  v25 = 0;
  v20 = 1610612768;
  v18 = &v23;
  v19 = &anon_1204a3d6559527ebc1e5be0cbe1103e5_1248;
  if ( (unsigned __int8)_$LT$chrono..offset..utc..Utc$u20$as$u20$core..fmt..Display$GT$::fmt::h848c142db475efa7(
                          &v23,
                          &v18) )
    core::result::unwrap_failed::h855bccc0ecc45c4f(
      &anon_1204a3d6559527ebc1e5be0cbe1103e5_1249,
      55,
      &v4,
      &anon_1204a3d6559527ebc1e5be0cbe1103e5_1259,
      &anon_1204a3d6559527ebc1e5be0cbe1103e5_1251);
  v4 = v23;
  v5 = v24;
  v6 = v25;
  v15 = v1;
  v13 = 1;
  _mm_storel_ps((double *)&v14, v3);
  v7 = 0;
  v8 = "%Y%m%d-%H%M%S";
  v9 = 13;
  v10 = 8;
  v11 = 0;
  v12 = 0;
  v18 = &v4;
  v19 = (__int64 (__fastcall **)())_$LT$chrono..format..formatting..DelayedFormat$LT$I$GT$$u20$as$u20$core..fmt..Display$GT$::fmt::h3d3a3e5b4627058d;
  alloc::fmt::format::format_inner::h3c16c74008a310d4(a1, &anon_2ffd14ea551a4d02bff37774e4e34031_453, &v18);
  if ( !__OFSUB__(-v4, 1) && v4 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v5, v4, 1);
  return a1;
}

