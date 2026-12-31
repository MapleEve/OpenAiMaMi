// codexmate_lib::commands::debug_bundle::write_client_debug_log::h34531b577da6030d
// ea=0x100a1c9f0 end=0x100a1cb3e size=334
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T05:26:43Z
double __fastcall codexmate_lib::commands::debug_bundle::write_client_debug_log::h34531b577da6030d(
        __int64 *a1,
        double a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // r13
  __int64 v6; // r14
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r15
  __int64 v11; // r12
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 v15; // r10
  __int64 v16; // rsi
  double result; // xmm0_8
  _QWORD v18[3]; // [rsp+20h] [rbp-80h] BYREF
  _QWORD v19[3]; // [rsp+38h] [rbp-68h] BYREF
  _QWORD v20[4]; // [rsp+50h] [rbp-50h] BYREF
  __int64 v21; // [rsp+70h] [rbp-30h]

  v20[2] = a1[2];
  v2 = *a1;
  v20[1] = a1[1];
  v20[0] = v2;
  v19[2] = a1[5];
  v3 = a1[3];
  v19[1] = a1[4];
  v19[0] = v3;
  v18[2] = a1[8];
  v4 = a1[6];
  v18[1] = a1[7];
  v18[0] = v4;
  v5 = a1[9];
  v6 = a1[10];
  v7 = 0;
  v8 = v6;
  if ( __OFSUB__(-v5, 1) )
    v8 = 0;
  v9 = a1[11];
  v10 = a1[12];
  v11 = a1[13];
  v12 = v11;
  if ( __OFSUB__(-v10, 1) )
    v12 = 0;
  v13 = a1[14];
  v14 = a1[15];
  v15 = a1[16];
  v16 = a1[17];
  v21 = v15;
  if ( !__OFSUB__(-v14, 1) )
    v7 = v15;
  result = codexmate_lib::platform::debug_log::write_client_event::h5bfa9aad86cee40d(
             v20,
             v19,
             v18,
             v8,
             v9,
             v12,
             a2,
             v13,
             v7,
             v16);
  if ( 2 * v5 )
  {
    result = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v6, v5, 1);
    if ( !(2 * v10) )
    {
LABEL_9:
      if ( !(2 * v14) )
        return result;
      return _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v21, v14, 1);
    }
  }
  else if ( !(2 * v10) )
  {
    goto LABEL_9;
  }
  result = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v11, v10, 1);
  if ( 2 * v14 )
    return _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v21, v14, 1);
  return result;
}

