// codexmate_lib::commands::accounts::switch_account_and_restart_codex::_$u7b$$u7b$closure$u7d$$u7d$::hfa11394b61acd010
// ea=0x10011c2e0 end=0x10011c671 size=913
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T02:09:56Z
_BYTE *__fastcall codexmate_lib::commands::accounts::switch_account_and_restart_codex::_$u7b$$u7b$closure$u7d$$u7d$::hfa11394b61acd010(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rcx
  const void *v3; // r14
  __int64 v4; // r14
  unsigned __int64 v5; // r12
  _BYTE *result; // rax
  char v7; // r14
  __int64 v8; // r13
  __int64 *v9; // rax
  __int64 v10; // rcx
  _BYTE v11[488]; // [rsp+0h] [rbp-9A0h] BYREF
  _BYTE __src[184]; // [rsp+1E8h] [rbp-7B8h] BYREF
  _BYTE v13[176]; // [rsp+2A0h] [rbp-700h] BYREF
  _QWORD v14[60]; // [rsp+350h] [rbp-650h] BYREF
  unsigned __int64 v15; // [rsp+530h] [rbp-470h] BYREF
  _BYTE *v16; // [rsp+538h] [rbp-468h]
  __int64 (__fastcall *v17)(_QWORD, _QWORD); // [rsp+540h] [rbp-460h]
  _QWORD v18[61]; // [rsp+548h] [rbp-458h] BYREF
  _BYTE __dst[520]; // [rsp+730h] [rbp-270h] BYREF
  _QWORD v20[3]; // [rsp+938h] [rbp-68h] BYREF
  _BYTE *v21; // [rsp+950h] [rbp-50h] BYREF
  __int64 (__fastcall *v22)(_QWORD, _QWORD); // [rsp+958h] [rbp-48h]
  __int64 v23; // [rsp+960h] [rbp-40h]
  _BYTE *v24; // [rsp+968h] [rbp-38h]
  const void *v25; // [rsp+970h] [rbp-30h]

  switch ( *(_BYTE *)(a2 + 368) )
  {
    case 0:
      memcpy(__dst, (const void *)a2, 0x98u);
      v2 = *(_QWORD *)(a2 + 160);
      *(_QWORD *)&__dst[152] = *(_QWORD *)(a2 + 152);
      *(_QWORD *)&__dst[160] = v2;
      *(_QWORD *)&__dst[168] = *(_QWORD *)(a2 + 168);
      memcpy(__src, __dst, 0xB0u);
      v3 = (const void *)(a2 + 176);
      memcpy((void *)(a2 + 176), __src, 0xB8u);
      v24 = (_BYTE *)(a2 + 360);
      *(_BYTE *)(a2 + 360) = 0;
LABEL_4:
      memcpy(v13, v3, sizeof(v13));
      *(_QWORD *)(a2 + 352) = tauri::async_runtime::spawn_blocking::hfb2488c5c073040a(v13);
LABEL_5:
      v25 = v3;
      _$LT$tokio..runtime..task..join..JoinHandle$LT$T$GT$$u20$as$u20$core..future..future..Future$GT$::poll::h8e02f83b1c7802fb(__dst);
      v4 = *(_QWORD *)__dst;
      if ( *(_QWORD *)__dst == 4 )
      {
        result = v24;
        *v24 = 3;
        *a1 = 3;
        v7 = 3;
      }
      else
      {
        if ( *(_DWORD *)__dst == 3 )
        {
          v23 = *(_QWORD *)&__dst[24];
          v22 = *(__int64 (__fastcall **)(_QWORD, _QWORD))&__dst[16];
          v21 = *(_BYTE **)&__dst[8];
          v5 = 0x800000000000000CLL;
        }
        else
        {
          v5 = *(_QWORD *)&__dst[8];
          v21 = *(_BYTE **)&__dst[16];
          v22 = *(__int64 (__fastcall **)(_QWORD, _QWORD))&__dst[24];
          v23 = *(_QWORD *)&__dst[32];
          memcpy(v14, &__dst[40], sizeof(v14));
        }
        v15 = v5;
        v16 = v21;
        v17 = v22;
        v18[0] = v23;
        memcpy(&v18[1], v14, 0x1E0u);
        v8 = *(_QWORD *)(a2 + 352);
        if ( (unsigned __int8)tokio::runtime::task::state::State::drop_join_handle_fast::h261ebd480c6ca3c1(v8) )
          tokio::runtime::task::raw::RawTask::drop_join_handle_slow::h992aae8c362d2517(v8);
        if ( (_DWORD)v4 == 3 )
        {
          *(_QWORD *)&__dst[40] = v18[2];
          *(_QWORD *)&__dst[32] = v18[1];
          *(_QWORD *)&__dst[24] = v18[0];
          *(_QWORD *)&__dst[16] = v17;
          *(_QWORD *)&__dst[8] = v16;
          *(_QWORD *)__dst = v15;
          v21 = __dst;
          v22 = _$LT$tauri..error..Error$u20$as$u20$core..fmt..Display$GT$::fmt::h31de19ecd7d23d80;
          alloc::fmt::format::format_inner::h3c16c74008a310d4(v14, &unk_101C40A30, &v21);
          core::ptr::drop_in_place$LT$tauri..error..Error$GT$::h2ad364e0719ff97b(__dst);
          v20[0] = v14[0];
          v20[1] = v14[1];
          v20[2] = v14[2];
          v4 = 2;
          v9 = v20;
        }
        else
        {
          memcpy(v11, v18, sizeof(v11));
          v9 = (__int64 *)&v15;
        }
        a1[3] = v9[2];
        v10 = *v9;
        a1[2] = v9[1];
        a1[1] = v10;
        *a1 = v4;
        memcpy(a1 + 4, v11, 0x1E8u);
        *v24 = 1;
        v7 = 1;
        result = (_BYTE *)core::ptr::drop_in_place$LT$codexmate_lib..commands..accounts..<审计会话>locking_command$LT$codexmate_lib..core..models..CoreEnvelope$LT$codexmate_lib..core..models..SwitchPayload$GT$$C$codexmate_lib..commands..accounts..switch_account_and_restart_codex..$u7b$$u7b$closure$u7d$$u7d$..$u7b$$u7b$closure$u7d$$u7d$$GT$..$u7b$$u7b$closure$u7d$$u7d$$GT$::ha4e183d1b7f376ab(v25);
      }
      *(_BYTE *)(a2 + 368) = v7;
      return result;
    case 1:
      core::panicking::panic_const::panic_const_async_fn_resumed::h8f02a5f78cdcc4bb(&off_101E1C0F0);
    case 2:
      core::panicking::panic_const::panic_const_async_fn_resumed_panic::h51796ee0ce4d776a(&off_101E1C0F0);
    case 3:
      v24 = (_BYTE *)(a2 + 360);
      v3 = (const void *)(a2 + 176);
      switch ( *(_BYTE *)(a2 + 360) )
      {
        case 0:
          goto LABEL_4;
        case 1:
          v25 = (const void *)(a2 + 176);
          core::panicking::panic_const::panic_const_async_fn_resumed::h8f02a5f78cdcc4bb(&off_101E1C0A8);
        case 2:
          v25 = (const void *)(a2 + 176);
          core::panicking::panic_const::panic_const_async_fn_resumed_panic::h51796ee0ce4d776a(&off_101E1C0A8);
        case 3:
          goto LABEL_5;
      }
  }
}

