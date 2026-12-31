// codexmate_lib::core::skills::load_installed_skills::h0ac5a252037bc006
// ea=0x10066da40 end=0x10066db4f size=271
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T05:26:03Z
_QWORD *__fastcall codexmate_lib::core::skills::load_installed_skills::h0ac5a252037bc006(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rax
  __int64 v6; // [rsp+0h] [rbp-C0h] BYREF
  __int64 v7; // [rsp+8h] [rbp-B8h]
  unsigned __int64 v8; // [rsp+10h] [rbp-B0h]
  char *v9; // [rsp+98h] [rbp-28h] BYREF
  char v10; // [rsp+A7h] [rbp-19h] BYREF

  std::sys::fs::metadata::h32fa16d3052ea535(&v6);
  if ( (_DWORD)v6 == 1 )
  {
    core::ptr::drop_in_place$LT$core..result..Result$LT$std..fs..Metadata$C$std..io..error..Error$GT$$GT$::hf3e27c0e166e5900(
      1,
      v7);
    a1[1] = 0;
    a1[2] = 8;
    a1[3] = 0;
  }
  else
  {
    core::ptr::drop_in_place$LT$core..result..Result$LT$std..fs..Metadata$C$std..io..error..Error$GT$$GT$::hf3e27c0e166e5900(
      0,
      v7);
    v6 = 0;
    v7 = 8;
    v8 = 0;
    codexmate_lib::core::skills::scan_skills_recursive::h4a39c46740739591(a2, a3, a2, a3, &v6);
    v9 = &v10;
    if ( v8 >= 2 )
    {
      if ( v8 >= 0x15 )
        core::slice::sort::stable::driftsort_main::h09465482e0bc3307(v7, v8, &v9);
      else
        core::slice::sort::shared::smallsort::insertion_sort_shift_left::h3c5dc6cc734c1095(v7, v8, 1, &v9);
    }
    a1[3] = v8;
    v4 = v6;
    a1[2] = v7;
    a1[1] = v4;
  }
  *a1 = 11;
  return a1;
}

