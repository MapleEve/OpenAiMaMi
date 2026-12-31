// AiMaMi 1.2.8 macos-arm64 (fat; IDA-loaded slice) — B4 lane system/platform/run
// ea=0x1004e8120 size=117
// codexmate_lib::commands::system::get_image_compat::hf43b4cf6621fea22
// source_binary_sha256=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// decompiled_at=2026-12-04T06:05:20Z

void *__fastcall codexmate_lib::commands::system::get_image_compat::hf43b4cf6621fea22(void *a1)
{
  unsigned __int8 v1; // al
  _BYTE v3[56]; // [rsp+8h] [rbp-348h] BYREF
  __int64 v4; // [rsp+40h] [rbp-310h]
  __int64 v5; // [rsp+48h] [rbp-308h]
  _BYTE v6[96]; // [rsp+2F0h] [rbp-60h] BYREF

  codexmate_lib::platform::paths::CodexPaths::resolve_codex_home::h4e8c260900607152(v6);
  codexmate_lib::platform::paths::CodexPaths::from_home::h2bc5fea6b061fd12(v3, v6);
  v1 = codexmate_lib::core::relay::image_compat::read_image_compat_enabled::hdf4c805dbf1470fc(v4, v5);
  codexmate_lib::core::models::CoreEnvelope$LT$T$GT$::ok::hcd72b1b9c6ad63a6((__int64)v6, v1);
  qmemcpy(a1, v6, 0x50u);
  core::ptr::drop_in_place$LT$codexmate_lib..platform..paths..CodexPaths$GT$::h13d6b19667278566(v3);
  return a1;
}

