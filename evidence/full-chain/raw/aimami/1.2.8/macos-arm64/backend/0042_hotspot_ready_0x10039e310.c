// AiMaMi 1.2.8 macos-arm64 (fat; IDA-loaded slice) — B4 lane system/platform/run
// ea=0x10039e310 size=333
// codexmate_lib::commands::hotspot::hotspot_ready::h1c1bec5356a95719
// source_binary_sha256=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// decompiled_at=2026-12-04T06:05:18Z

__int64 __fastcall codexmate_lib::commands::hotspot::hotspot_ready::h1c1bec5356a95719(__int64 a1, __int64 a2)
{
  char v2; // of
  volatile signed __int64 *v3; // r12
  __int64 v4; // rt0
  volatile signed __int64 *v5; // r13
  __int64 v6; // rt0
  __int64 v7; // rcx
  char v8; // al
  __int64 v9; // rdx
  _DWORD __src[224]; // [rsp+0h] [rbp-740h] BYREF
  _QWORD __dst[112]; // [rsp+380h] [rbp-3C0h] BYREF
  __int64 v13; // [rsp+700h] [rbp-40h] BYREF
  char v14; // [rsp+708h] [rbp-38h]
  _QWORD v15[6]; // [rsp+709h] [rbp-37h]

  _$LT$tauri_runtime_wry..Context$LT$T$GT$$u20$as$u20$core..clone..Clone$GT$::clone::hc246517c5411e0e2(__src, a2);
  v3 = *(volatile signed __int64 **)(a2 + 136);
  v4 = _InterlockedIncrement64(v3);
  if ( (v4 < 0) ^ v2 | (v4 == 0)
    || (v5 = *(volatile signed __int64 **)(a2 + 144), v6 = _InterlockedIncrement64(v5), (v6 < 0) ^ v2 | (v6 == 0)) )
  {
    BUG();
  }
  memcpy(__dst, __src, 0x88u);
  __dst[17] = v3;
  __dst[18] = v5;
  codexmate_lib::commands::hotspot::get_hotspot_source::h7d2b6419dc870b11(&v13, __dst);
  v7 = v13;
  v8 = v14;
  if ( __OFSUB__(-v13, 1) )
  {
    if ( v14 != 2 )
    {
      tauri::Manager::get_webview_window::h36e5181597572d67(__src);
      if ( __src[0] != 3 )
      {
        memcpy(__dst, __src, sizeof(__dst));
        codexmate_lib::commands::hotspot::apply_native_hotspot_properties::hfc7b71556447298c(__dst, 1);
        codexmate_lib::commands::hotspot::set_window_alpha::h2fcfdb91a666bf79(__dst, 1.0);
        core::ptr::drop_in_place$LT$tauri..window..Window$GT$::hd428442e035a2a97(__dst);
        core::ptr::drop_in_place$LT$tauri..webview..Webview$GT$::h07a994c3ce198183(&__dst[67]);
      }
    }
    *(_QWORD *)a1 = 0x8000000000000000LL;
  }
  else
  {
    v9 = v15[0];
    *(_QWORD *)(a1 + 16) = *(_QWORD *)((char *)v15 + 7);
    *(_QWORD *)(a1 + 9) = v9;
    *(_QWORD *)a1 = v7;
    *(_BYTE *)(a1 + 8) = v8;
  }
  core::ptr::drop_in_place$LT$tauri..app..AppHandle$GT$::hcc881b17e0aaff9b(a2);
  return a1;
}

