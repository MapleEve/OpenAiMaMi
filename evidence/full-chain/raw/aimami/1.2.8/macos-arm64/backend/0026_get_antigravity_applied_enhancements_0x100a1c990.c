_QWORD *__fastcall codexmate_lib::commands::antigravity::get_antigravity_applied_enhancements::h4c8e8fdede1322b4(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rcx
  __int64 v7; // [rsp+0h] [rbp-20h] BYREF
  __int64 v8; // [rsp+8h] [rbp-18h]
  __int64 v9; // [rsp+10h] [rbp-10h]

  codexmate_lib::core::antigravity::enhancements::Controller::mode_state::h7d8ecd54bdf68bdb(
    (__int64)&v7,
    a2,
    a3,
    a4,
    a5);
  if ( __OFSUB__(0, v7) )
  {
    codexmate_lib::core::models::CoreEnvelope$LT$T$GT$::ok::h4d6f09dc41c2609b((__int64)a1, (unsigned int)v8);
  }
  else
  {
    a1[3] = v9;
    v5 = v7;
    a1[2] = v8;
    a1[1] = v5;
    *a1 = 0x8000000000000000LL;
  }
  return a1;
}
