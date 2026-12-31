/* command: default_debug_bundle_file_name
platform: windows-x64
va: 0x140df4910
matched_function: sub_140DF4910
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 default_debug_bundle_file_name]
// 命令: default_debug_bundle_file_name | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"request":{},"validation":"No user arguments; current UTC timestamp formatted to %Y%m%d-%H%M%S."}
// 返回 DTO: {"type":"string","nullable":false,"format":"AiMaMi-debug-bundle-{UTC %Y%m%d-%H%M%S}.zip","envelope":"Plain JSON string, no schemaVersion/success/data wrapper"}
// 关键错误路径: {"delivery":"Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.","business_discriminants":{"2":"IO error: {detail}","3":"JSON error: {detail}","4":"TOML parse error: {detail}","5":"TOML serialize error: {detail}","6":"HTTP error: {detail}","7":"{object} returned HTTP {status}","8":"Not found: {detail}","9":"Invalid data: {detail}","10":"Operation failed: {detail}"},"mutex":"poisoned lock: another task failed inside","serialization":"Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.","command_branches":["No Result business-error branch in filename body. Allocation/format panics
//    are runtime exceptional paths, not a defined application error DTO."]}
// 副作用（破坏性操作标 ⚠）: ["Reads current system clock and allocates a filename; does not create a ZIP/file or perform an upload."]
// 业务终点: Plain filename string returned through string response writer.
__int64 __fastcall sub_140DF4910(__int64 a1)
{
  int v2; // r14d
  __m128 v3; // xmm6
  __int128 v5; // [rsp+30h] [rbp-50h] BYREF
  __int64 v6; // [rsp+40h] [rbp-40h]
  int v7; // [rsp+48h] [rbp-38h]
  void *v8; // [rsp+50h] [rbp-30h]
  __int64 v9; // [rsp+58h] [rbp-28h]
  __int64 v10; // [rsp+60h] [rbp-20h]
  __int64 v11; // [rsp+68h] [rbp-18h]
  char v12; // [rsp+70h] [rbp-10h]
  int v13; // [rsp+78h] [rbp-8h]
  __int64 v14; // [rsp+7Ch] [rbp-4h] BYREF
  int v15; // [rsp+84h] [rbp+4h]
  int v16; // [rsp+94h] [rbp+14h] BYREF
  unsigned __int64 v17; // [rsp+98h] [rbp+18h]
  __int128 *v18; // [rsp+A0h] [rbp+20h] BYREF
  __int64 (__fastcall *v19)(); // [rsp+A8h] [rbp+28h]
  __int64 v20; // [rsp+B0h] [rbp+30h]
  __int64 v21; // [rsp+BCh] [rbp+3Ch] BYREF
  int v22; // [rsp+C4h] [rbp+44h]
  __int128 v23; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v24; // [rsp+D8h] [rbp+58h]
  char v25; // [rsp+E7h] [rbp+67h] BYREF
  __int64 v26; // [rsp+E8h] [rbp+68h]

  v26 = -2;
  sub_1415985E0(&v21);
  DWORD2(v5) = v22;
  *(_QWORD *)&v5 = v21;
  sub_14159A440(&v16, (int *)&v5, 0);
  v2 = v16;
  v3 = (__m128)v17;
  *(_QWORD *)&v23 = 0;
  *((_QWORD *)&v23 + 1) = 1;
  v24 = 0;
  v20 = 1610612768;
  v18 = &v23;
  v19 = (__int64 (__fastcall *)())&off_141BEA318;
  if ( (unsigned __int8)sub_1415986F0((__int64)&v23, &v18) )
    sub_141AD86E0(
      (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/li"
               "brary/alloc\\src\\string.rs",
      55,
      (__int64)&v25,
      (__int64)&unk_141BE7D48,
      (__int64)&off_141BEA3D0);
  v6 = v24;
  v5 = v23;
  v15 = v2;
  v13 = 1;
  _mm_storel_ps((double *)&v14, v3);
  v7 = 0;
  v8 = &unk_141C6043B;
  v9 = 13;
  v10 = 8;
  v11 = 0;
  v12 = 0;
  v18 = &v5;
  v19 = sub_140ACC490;
  sub_14183E520(a1, byte_141C60448, (unsigned __int64)&v18);
  if ( (_QWORD)v5 != -1 && (_QWORD)v5 )
    sub_140001660(*((void **)&v5 + 1), v5, 1u);
  return a1;
}

