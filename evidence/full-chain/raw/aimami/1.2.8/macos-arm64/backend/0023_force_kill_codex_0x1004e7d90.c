// AiMaMi 1.2.8 macos-arm64 (fat; IDA-loaded slice) — B4 lane system/platform/run
// ea=0x1004e7d90 size=780
// codexmate_lib::commands::system::force_kill_codex::h286942bfcdc103a1
// source_binary_sha256=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// decompiled_at=2026-12-04T06:05:20Z

_QWORD *__fastcall codexmate_lib::commands::system::force_kill_codex::h286942bfcdc103a1(
        _QWORD *a1,
        __int64 a2,
        double a3)
{
  __int64 v4; // r14
  char v5; // r15
  int v6; // eax
  __int64 *v7; // rdi
  __int128 v8; // kr00_16
  char v9; // r12
  int v10; // r12d
  __int128 v11; // kr10_16
  _BYTE v13[112]; // [rsp+8h] [rbp-178h] BYREF
  _QWORD v14[3]; // [rsp+78h] [rbp-108h] BYREF
  _QWORD v15[2]; // [rsp+90h] [rbp-F0h] BYREF
  __int64 v16; // [rsp+A0h] [rbp-E0h]
  __int64 v17[12]; // [rsp+B0h] [rbp-D0h] BYREF
  __int128 v18; // [rsp+110h] [rbp-70h] BYREF
  int v19; // [rsp+120h] [rbp-60h]
  _BYTE v20[24]; // [rsp+128h] [rbp-58h] BYREF
  _OWORD v21[4]; // [rsp+140h] [rbp-40h] BYREF

  codexmate_lib::core::relay::codex_mutation::CodexMutationGate::lock::h27fc7000e80ac5cc(
    v17,
    a2,
    "force closing the ChatGPT desktop appupdating image compatibilityososVersionupdate image compatibility[features]imag"
    "e_generation = false",
    37);
  if ( LODWORD(v17[0]) == 11 )
  {
    v4 = v17[1];
    v5 = v17[2];
    codexmate_lib::platform::process::CodexProcessLifecycle::force_close_all::ha237c531a75c2eb1(v17);
    if ( LODWORD(v17[0]) == 11 )
    {
      v6 = v17[1];
      v16 = *(__int64 *)((char *)&v17[3] + 4);
      v21[0] = *(_OWORD *)((char *)&v17[1] + 4);
      *(_QWORD *)&v21[1] = *(__int64 *)((char *)&v17[3] + 4);
      DWORD2(v21[1]) = HIDWORD(v17[4]);
      *(_OWORD *)&v17[1] = *(_OWORD *)((char *)v21 + 12);
      v17[0] = *(_QWORD *)((char *)v21 + 4);
      LODWORD(v17[3]) = v6;
      codexmate_lib::core::models::CoreEnvelope$LT$T$GT$::ok::h3fd527643da4c0b0((__int64)v13, v17);
      qmemcpy(a1, v13, 0x70u);
      v7 = a1 + 14;
      if ( v5 || !(2 * std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6) )
      {
LABEL_11:
        std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*(_QWORD *)v4);
        return a1;
      }
    }
    else
    {
      qmemcpy(v13, v17, 0x60u);
      *(_QWORD *)v20 = 0;
      *(_QWORD *)&v20[8] = 1;
      *(_QWORD *)&v20[16] = 0;
      v14[2] = 1610612768;
      v14[0] = v20;
      v14[1] = &anon_3ec715d8327c237a7679239c56f55865_1123;
      if ( (unsigned __int8)_$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a(
                              v13,
                              v14) )
        core::result::unwrap_failed::h855bccc0ecc45c4f(
          "a Display implementation returned an error unexpectedly",
          55,
          &v18,
          &anon_3ec715d8327c237a7679239c56f55865_1144,
          &anon_3ec715d8327c237a7679239c56f55865_1126);
      v10 = *(_DWORD *)v20;
      v18 = *(_OWORD *)&v20[4];
      v19 = *(_DWORD *)&v20[20];
      v7 = v17;
      core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(v17, a3);
      v11 = v18;
      v21[0] = v18;
      LODWORD(v21[1]) = v19;
      *((_DWORD *)a1 + 7) = v19;
      *(_OWORD *)((char *)a1 + 12) = v11;
      *((_DWORD *)a1 + 2) = v10;
      *a1 = 0x8000000000000000LL;
      if ( v5 || (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) == 0 )
        goto LABEL_11;
    }
    if ( !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v7) )
      *(_BYTE *)(v4 + 8) = 1;
    goto LABEL_11;
  }
  qmemcpy(v13, v17, 0x60u);
  *(_QWORD *)&v21[0] = 0;
  *((_QWORD *)&v21[0] + 1) = 1;
  *(_QWORD *)&v21[1] = 0;
  v16 = 1610612768;
  v15[0] = v21;
  v15[1] = &anon_3ec715d8327c237a7679239c56f55865_1123;
  if ( (unsigned __int8)_$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a(
                          v13,
                          v15) )
    core::result::unwrap_failed::h855bccc0ecc45c4f(
      "a Display implementation returned an error unexpectedly",
      55,
      &v18,
      &anon_3ec715d8327c237a7679239c56f55865_1144,
      &anon_3ec715d8327c237a7679239c56f55865_1126);
  v8 = v21[0];
  v9 = v21[1];
  *((_DWORD *)a1 + 7) = DWORD1(v21[1]);
  *(_DWORD *)((char *)a1 + 25) = *(_DWORD *)((char *)&v21[1] + 1);
  core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(v17, a3);
  *(_OWORD *)(a1 + 1) = v8;
  *((_BYTE *)a1 + 24) = v9;
  *a1 = 0x8000000000000000LL;
  return a1;
}

