/* command: set_mcp_server_enabled
platform: windows-x64
va: 0x14016ce80
matched_function: sub_14016CE80
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 set_mcp_server_enabled]
// 命令: set_mcp_server_enabled | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"request":{"name":"required string","enabled":"required boolean; null/missing/wrong type rejected"},"state":"repo and mutationGate are injected managed state","validation":"Valid TOML and correctly typed root/item tables; byte-exact name used in mutation and readback."}
// 返回 DTO: {"envelope":{"schemaVersion":"u32 = 1","success":"boolean = true","code":"string = ok","message":"string = success","warnings":"array = []","data":"command-specific object; see data_fields"},"data_fields":{"server":{"name":"string","transport":"stdio|http|sse|unknown (string enum)","enabled":"boolean","sourcePath":"string","command":"string|null; key always present","args":"string[]","url":"string|null; key always present","headers":"map<string,string>","environment":"map<string,string>"},"total":"u32","sourcePath":"string"},"nullability":"All listed keys serialize, including null-valued Option fields; numeric widths describe native serializers, JSON carries numbers."}
// 关键错误路径: {"delivery":"Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.","business_discriminants":{"2":"IO error: {detail}","3":"JSON error: {detail}","4":"TOML parse error: {detail}","5":"TOML serialize error: {detail}","6":"HTTP error: {detail}","7":"{object} returned HTTP {status}","8":"Not found: {detail}","9":"Invalid data: {detail}","10":"Operation failed: {detail}"},"mutex":"poisoned lock: another task failed inside","serialization":"Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.","command_branches":["Invalid Codex config.toml; mcp_servers must be a TOML table.","MCP command
//   /url must be strings; MCP enabled must be a boolean; MCP args must be an array of strings; MCP headers/env must be a TOML table.","Missing config/root may produce an empty list at the reader boundary; IO/parse errors are propagated by the actual branch, not treated as absence.","Mutation-gate poison, repository poison, invalid item-table type, managed-marker changes, concurrent-writer exhaustion and atomic-write failures reject.","After mutation, list read or exact-name lookup failure rejects; disk changes already made are not rolled back."]}
// 副作用（破坏性操作标 ⚠）: ["⚠ Updates/deletes entries in configured config.toml only after mutation-gate and repository mutex acquisition and valid TOML/table checks.","⚠ Candidate edits are rejected if route-managed-block markers change. Re-read-before-commit compares full bytes; bounded loop retries when another writer changes them. Identical candidate skips replacement.","⚠ Changed bytes are written to a same-directory temporary file, synchronized/closed and atomically replaced by MoveFileExW(..., 9). Windows 5/32/33/1224 replacement errors have bounded retries with 500 ms intervals. Failed temporary files are cleaned best-effort.","A successful disk write is not rolled back on subsequent list reread or serialization rejection.","⚠ Sets the enabled key; table-preparation helper can create missing table structure, followed by exact-name readback
//    validation."]
// 业务终点: Guarded enabled update -> atomic config commit -> exact server reread/count -> response.
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall sub_14016CE80(int a1, int a2, int a3, int a4, char a5)
{
  __int64 v5; // r14
  __int64 v6; // rsi
  __int128 v7; // kr00_16
  char v8; // r14
  int v9; // eax
  __int64 *v10; // rbx
  char v11; // al
  __int128 v12; // kr10_16
  __int8 v13; // r15
  unsigned __int8 *v14; // r12
  __int64 v15; // rax
  int v16; // eax
  int v17; // eax
  __int64 v18; // r14
  __int64 v19; // rdx
  __int64 v20; // r8
  __int128 v21; // xmm0
  __int128 v22; // xmm0
  PVOID v23; // rcx
  __int64 v24; // rax
  unsigned __int8 *v25; // rdi
  __int64 v26; // rax
  __int64 v28; // r14
  __int64 v29; // r14
  __int64 v30; // rcx
  char *v31; // rdi
  unsigned __int8 *v32; // rdi
  __int64 v33; // rax
  void *v34; // rcx
  __int64 v35; // rax
  __int64 v36; // [rsp+30h] [rbp-50h] BYREF
  __int128 v37; // [rsp+38h] [rbp-48h]
  __int64 v38; // [rsp+48h] [rbp-38h]
  __m128i v39[12]; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v40[312]; // [rsp+110h] [rbp+90h] BYREF
  __int128 v41; // [rsp+260h] [rbp+1E0h]
  __int64 v42; // [rsp+270h] [rbp+1F0h]
  __m256i v43; // [rsp+280h] [rbp+200h] BYREF
  __int128 v44; // [rsp+2A0h] [rbp+220h]
  __int128 v45; // [rsp+2B0h] [rbp+230h]
  __int128 v46; // [rsp+2C0h] [rbp+240h]
  __int128 v47; // [rsp+2D0h] [rbp+250h]
  __int128 v48; // [rsp+360h] [rbp+2E0h]
  __int64 v49; // [rsp+370h] [rbp+2F0h]
  int v50; // [rsp+378h] [rbp+2F8h]
  __int128 v51; // [rsp+380h] [rbp+300h]
  __int64 v52; // [rsp+390h] [rbp+310h]
  __int128 v53; // [rsp+3A0h] [rbp+320h]
  __int64 v54; // [rsp+3B0h] [rbp+330h]
  __int64 v55; // [rsp+3B8h] [rbp+338h]
  __int64 v56; // [rsp+3C0h] [rbp+340h]
  __int64 v57; // [rsp+3C8h] [rbp+348h]
  __int128 v58; // [rsp+3D0h] [rbp+350h]
  __int64 v59; // [rsp+3E0h] [rbp+360h]
  unsigned __int8 *Address; // [rsp+3E8h] [rbp+368h]
  char *v61; // [rsp+3F0h] [rbp+370h]
  __int128 v62; // [rsp+3F8h] [rbp+378h] BYREF
  __int64 v63; // [rsp+408h] [rbp+388h]
  PVOID v64; // [rsp+410h] [rbp+390h]
  __int128 v65; // [rsp+418h] [rbp+398h] BYREF
  __int64 v66; // [rsp+428h] [rbp+3A8h]
  int v67; // [rsp+430h] [rbp+3B0h]
  __int8 v68; // [rsp+435h] [rbp+3B5h]
  char v69; // [rsp+436h] [rbp+3B6h] BYREF
  char v70; // [rsp+437h] [rbp+3B7h]
  __int64 v71; // [rsp+438h] [rbp+3B8h]

  v71 = -2;
  v57 = *(_QWORD *)&a4;
  v5 = *(_QWORD *)&a2;
  v6 = *(_QWORD *)&a1;
  sub_140344280((__int64)&v43, *(_QWORD **)&a3, (__int64)&unk_141B8BA5A, 22);
  if ( v43.m256i_i32[0] != -1 )
  {
    *(_OWORD *)&v40[80] = v47;
    *(_OWORD *)&v40[64] = v46;
    *(_OWORD *)&v40[48] = v45;
    *(_OWORD *)&v40[32] = v44;
    *(__m256i *)v40 = v43;
    *(_QWORD *)&v65 = 0;
    *((_QWORD *)&v65 + 1) = 1;
    v66 = 0;
    v63 = 1610612768;
    *(_QWORD *)&v62 = &v65;
    *((_QWORD *)&v62 + 1) = &off_141B8D8A8;
    if ( sub_140F52790(v40, (__int64 *)&v62) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v69,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v7 = v65;
    v8 = v66;
    LODWORD(v58) = *(_DWORD *)((char *)&v66 + 1);
    *(_DWORD *)((char *)&v58 + 3) = HIDWORD(v66);
    sub_140040080();
    v9 = v58;
    *(_DWORD *)(v6 + 28) = *(_DWORD *)((char *)&v58 + 3);
    *(_DWORD *)(v6 + 25) = v9;
    *(_OWORD *)(v6 + 8) = v7;
    *(_BYTE *)(v6 + 24) = v8;
    *(_QWORD *)v6 = -1;
    goto LABEL_30;
  }
  Address = (unsigned __int8 *)v43.m256i_i64[1];
  v68 = v43.m256i_i8[16];
  if ( _InterlockedCompareExchange8((volatile signed __int8 *)v5, 1, 0) )
    sub_141AD6A90((signed __int8 *)v5);
  v10 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    LOBYTE(v17) = !sub_141AD7740();
    v67 = v17;
    LOBYTE(v17) = *(_BYTE *)(v5 + 1);
    v64 = (PVOID)v5;
    if ( (_BYTE)v17 )
      goto LABEL_8;
  }
  else
  {
    v67 = 0;
    v11 = *(_BYTE *)(v5 + 1);
    v64 = (PVOID)v5;
    if ( v11 )
    {
LABEL_8:
      v43.m256i_i64[0] = 0;
      *(_OWORD *)&v43.m256i_u64[1] = 1u;
      *(_QWORD *)&v40[16] = 1610612768;
      *(_QWORD *)v40 = &v43;
      *(_QWORD *)&v40[8] = &off_141B8D8A8;
      if ( (unsigned __int8)sub_14184EC60(
                              (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[in"
                                       "ternal exception] blocking task ran twice.<本地路径>\\.cargo\\registr"
                                       "y\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                              41,
                              (__int64)v40) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcd"
                   "f/library/alloc\\src\\string.rs",
          55,
          (__int64)&v69,
          (__int64)&unk_141B8AF00,
          (__int64)&off_141B8D960);
      v12 = *(_OWORD *)v43.m256i_i8;
      v13 = v43.m256i_i8[16];
      LODWORD(v62) = *(__int32 *)((char *)&v43.m256i_i32[4] + 1);
      *(_DWORD *)((char *)&v62 + 3) = v43.m256i_i32[5];
      v14 = (unsigned __int8 *)v64;
      if ( !(_BYTE)v67 && 2 * *v10 && !sub_141AD7740() )
        v14[1] = 1;
      v15 = *v14;
      *v14 = 0;
      if ( (_BYTE)v15 == 2 )
        WakeByAddressSingle(v14);
      v16 = v62;
      *(_DWORD *)(v6 + 28) = *(_DWORD *)((char *)&v62 + 3);
      *(_DWORD *)(v6 + 25) = v16;
      *(_OWORD *)(v6 + 8) = v12;
      *(_BYTE *)(v6 + 24) = v13;
      *(_QWORD *)v6 = -1;
LABEL_26:
      v25 = Address;
      if ( !v68 && 2 * *v10 && !sub_141AD7740() )
        v25[1] = 1;
      v26 = *v25;
      *v25 = 0;
      if ( (_BYTE)v26 == 2 )
        WakeByAddressSingle(v25);
      goto LABEL_30;
    }
  }
  sub_140CE4FE0(
    (unsigned int)v40,
    *(_QWORD *)(v5 + 80),
    *(_QWORD *)(v5 + 88),
    *(_QWORD *)(v57 + 8),
    *(_QWORD *)(v57 + 16),
    a5);
  v18 = *(_QWORD *)v40;
  if ( *(_QWORD *)v40 == -1 )
  {
    v47 = *(_OWORD *)&v40[88];
    v46 = *(_OWORD *)&v40[72];
    v45 = *(_OWORD *)&v40[56];
    v44 = *(_OWORD *)&v40[40];
    v43 = *(__m256i *)&v40[8];
    *(_QWORD *)&v65 = 0;
    *((_QWORD *)&v65 + 1) = 1;
    v66 = 0;
    v63 = 1610612768;
    *(_QWORD *)&v62 = &v65;
    *((_QWORD *)&v62 + 1) = &off_141B8D8A8;
    if ( sub_140F52790(&v43, (__int64 *)&v62) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v69,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v59 = v66;
    v58 = v65;
    sub_140040080();
    v22 = v58;
    v51 = v58;
    v52 = v59;
    *(_QWORD *)(v6 + 24) = v59;
    *(_OWORD *)(v6 + 8) = v22;
    *(_QWORD *)v6 = -1;
    if ( (_BYTE)v67 )
      goto LABEL_24;
LABEL_23:
    if ( 2 * *v10 && !sub_141AD7740() )
      *((_BYTE *)v64 + 1) = 1;
LABEL_24:
    v23 = v64;
    v24 = *(unsigned __int8 *)v64;
    *(_BYTE *)v64 = 0;
    if ( (_BYTE)v24 == 2 )
      WakeByAddressSingle(v23);
    goto LABEL_26;
  }
  v42 = *(_QWORD *)&v40[24];
  v41 = *(_OWORD *)&v40[8];
  sub_141A86D50(v39, (const __m128i *)&v40[32], 0xC0u);
  v52 = v42;
  v37 = v41;
  v38 = v42;
  v36 = v18;
  v19 = *((_QWORD *)v64 + 10);
  v20 = *((_QWORD *)v64 + 11);
  v70 = 1;
  sub_140CDD8C0((__int64)&v43, v19, v20);
  if ( v43.m256i_i32[0] != -1 )
  {
    *(_OWORD *)&v40[80] = v47;
    *(_OWORD *)&v40[64] = v46;
    *(_OWORD *)&v40[48] = v45;
    *(_OWORD *)&v40[32] = v44;
    *(__m256i *)v40 = v43;
    *(_QWORD *)&v65 = 0;
    *((_QWORD *)&v65 + 1) = 1;
    v66 = 0;
    v63 = 1610612768;
    *(_QWORD *)&v62 = &v65;
    *((_QWORD *)&v62 + 1) = &off_141B8D8A8;
    if ( sub_140F52790(v40, (__int64 *)&v62) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v69,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v59 = v66;
    v58 = v65;
    v70 = 1;
    sub_140040080();
    v21 = v58;
    v51 = v58;
    v52 = v59;
    *(_QWORD *)(v6 + 24) = v59;
    *(_OWORD *)(v6 + 8) = v21;
    *(_QWORD *)v6 = -1;
    sub_14003FC10();
    if ( (_BYTE)v67 )
      goto LABEL_24;
    goto LABEL_23;
  }
  v28 = v43.m256i_i64[3];
  v53 = *(_OWORD *)&v43.m256i_u64[1];
  v54 = v43.m256i_i64[3];
  v65 = *((_OWORD *)v64 + 5);
  *(_QWORD *)&v62 = 0;
  *((_QWORD *)&v62 + 1) = 1;
  v63 = 0;
  *(_QWORD *)&v40[16] = 1610612768;
  *(_QWORD *)v40 = &v62;
  *(_QWORD *)&v40[8] = &off_141B8D8A8;
  if ( (unsigned __int8)sub_141831C60(&v65, (__int64)v40) )
    sub_141AD86E0(
      (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/li"
               "brary/alloc\\src\\string.rs",
      55,
      (__int64)&v69,
      (__int64)&unk_141B8AF00,
      (__int64)&off_141B8D960);
  v49 = v63;
  v48 = v62;
  sub_141A86D50((__m128i *)&v43, (const __m128i *)&v36, 0xE0u);
  v50 = v28;
  sub_140F0AA00((__int64)v40, (const __m128i *)&v43);
  sub_141A86D50((__m128i *)v6, (const __m128i *)v40, 0x150u);
  v61 = *((char **)&v53 + 1);
  v56 = v28;
  if ( v28 )
  {
    v29 = -v56;
    v30 = 1;
    v31 = v61;
    do
    {
      v55 = v30;
      sub_14003FC10();
      v30 = v55 + 1;
      v31 += 224;
    }
    while ( v29 + v55 );
  }
  if ( (_QWORD)v53 )
    sub_140001660(v61, 224 * v53, 8u);
  v32 = (unsigned __int8 *)v64;
  if ( !(_BYTE)v67 && 2 * *v10 && !sub_141AD7740() )
    v32[1] = 1;
  v33 = *v32;
  *v32 = 0;
  if ( (_BYTE)v33 == 2 )
    WakeByAddressSingle(v32);
  if ( !v68 && 2 * *v10 && !sub_141AD7740() )
    Address[1] = 1;
  v34 = Address;
  v35 = *Address;
  *Address = 0;
  if ( (_BYTE)v35 == 2 )
    WakeByAddressSingle(v34);
LABEL_30:
  if ( *(_QWORD *)v57 )
    sub_140001660(*(void **)(v57 + 8), *(_QWORD *)v57, 1u);
  return v6;
}

