/* command: remove_mcp_server
platform: windows-x64
va: 0x14016aaa0
matched_function: sub_14016AAA0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 remove_mcp_server]
// 命令: remove_mcp_server | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"request":{"name":"required string; missing/null/non-string rejects"},"state":"repo and mutationGate are Tauri managed-state parameters, not user request keys","validation":"Byte-exact name lookup in valid mcp_servers TOML table; missing named item is Not found, not an idempotent successful delete."}
// 返回 DTO: {"envelope":{"schemaVersion":"u32 = 1","success":"boolean = true","code":"string = ok","message":"string = success","warnings":"array = []","data":"command-specific object; see data_fields"},"data_fields":{"removedName":"string","total":"u32","sourcePath":"string"},"nullability":"All listed keys serialize, including null-valued Option fields; numeric widths describe native serializers, JSON carries numbers."}
// 关键错误路径: {"delivery":"Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.","business_discriminants":{"2":"IO error: {detail}","3":"JSON error: {detail}","4":"TOML parse error: {detail}","5":"TOML serialize error: {detail}","6":"HTTP error: {detail}","7":"{object} returned HTTP {status}","8":"Not found: {detail}","9":"Invalid data: {detail}","10":"Operation failed: {detail}"},"mutex":"poisoned lock: another task failed inside","serialization":"Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.","command_branches":["Invalid Codex config.toml; mcp_servers must be a TOML table.","MCP command
//   /url must be strings; MCP enabled must be a boolean; MCP args must be an array of strings; MCP headers/env must be a TOML table.","Missing config/root may produce an empty list at the reader boundary; IO/parse errors are propagated by the actual branch, not treated as absence.","Missing name/table lookup produces Not found: {formatted MCP item detail}.","Codex mutation gate is poisoned while removing an MCP server; repository poison string; candidate managed-marker change error; concurrent writer exhaustion; failed config write; post-write reread error all reject.","Core retry counter is initialized to 1 and tests >3 before a further attempt; preserve this observed guard instead of generalizing the upsert loop count."]}
// 副作用（破坏性操作标 ⚠）: ["⚠ Updates/deletes entries in configured config.toml only after mutation-gate and repository mutex acquisition and valid TOML/table checks.","⚠ Candidate edits are rejected if route-managed-block markers change. Re-read-before-commit compares full bytes; bounded loop retries when another writer changes them. Identical candidate skips replacement.","⚠ Changed bytes are written to a same-directory temporary file, synchronized/closed and atomically replaced by MoveFileExW(..., 9). Windows 5/32/33/1224 replacement errors have bounded retries with 500 ms intervals. Failed temporary files are cleaned best-effort.","A successful disk write is not rolled back on subsequent list reread or serialization rejection.","⚠ Deletes named server from editable configuration, including appropriate managed-section handling. Exact-name guard
//    must succeed."]
// 业务终点: Guarded config removal and atomic replacement -> reread count -> removedName response.
__int64 __fastcall sub_14016AAA0()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  _QWORD *v2; // r8
  __int64 v3; // r9
  __int64 v4; // r14
  __int64 v5; // rsi
  __int128 v6; // kr00_16
  char v7; // r14
  int v8; // eax
  __int64 *v9; // rbx
  char v10; // al
  __int128 v11; // kr10_16
  char v12; // r15
  unsigned __int8 *v13; // r12
  __int64 v14; // rax
  int v15; // eax
  int v16; // eax
  unsigned __int8 *v17; // rdx
  unsigned __int64 v18; // r8
  unsigned __int64 *v19; // r14
  unsigned __int64 v20; // rdi
  __int128 v21; // xmm0
  __int64 v22; // rdx
  __int64 v23; // r8
  unsigned __int8 *v24; // rdi
  __int64 v25; // rax
  unsigned __int8 *v26; // rdi
  __int64 v27; // rax
  __int64 v29; // r14
  __int64 v30; // r14
  __int64 v31; // rcx
  unsigned __int64 *v32; // rdi
  unsigned __int8 *v33; // rdi
  __int64 v34; // rax
  void *v35; // rcx
  __int64 v36; // rax
  __m128i v37; // [rsp+70h] [rbp-10h] BYREF
  __int128 v38; // [rsp+80h] [rbp+0h]
  __int128 v39; // [rsp+90h] [rbp+10h]
  __int128 v40; // [rsp+A0h] [rbp+20h]
  __int128 v41; // [rsp+B0h] [rbp+30h]
  __int128 v42; // [rsp+C0h] [rbp+40h]
  __int128 v43; // [rsp+100h] [rbp+80h]
  __int64 v44; // [rsp+110h] [rbp+90h]
  __int64 v45; // [rsp+118h] [rbp+98h]
  _BYTE v46[48]; // [rsp+120h] [rbp+A0h] BYREF
  __int128 v47; // [rsp+150h] [rbp+D0h]
  __int128 v48; // [rsp+160h] [rbp+E0h]
  __int128 v49; // [rsp+170h] [rbp+F0h]
  __int128 v50; // [rsp+180h] [rbp+100h]
  __int64 v51; // [rsp+190h] [rbp+110h]
  __int64 v52; // [rsp+1A0h] [rbp+120h]
  unsigned __int8 *Address; // [rsp+1A8h] [rbp+128h]
  __int64 v54; // [rsp+1B0h] [rbp+130h]
  __int128 v55; // [rsp+1B8h] [rbp+138h] BYREF
  __int64 v56; // [rsp+1C8h] [rbp+148h]
  PVOID v57; // [rsp+1D0h] [rbp+150h]
  unsigned __int64 *v58; // [rsp+1D8h] [rbp+158h]
  __int128 v59; // [rsp+1E0h] [rbp+160h] BYREF
  __int64 v60; // [rsp+1F0h] [rbp+170h]
  int v61; // [rsp+1FCh] [rbp+17Ch]
  char v62; // [rsp+203h] [rbp+183h]
  char v63; // [rsp+204h] [rbp+184h] BYREF
  char v64; // [rsp+205h] [rbp+185h]
  char v65; // [rsp+206h] [rbp+186h]
  char v66; // [rsp+207h] [rbp+187h]
  __int64 v67; // [rsp+208h] [rbp+188h]

  v67 = -2;
  v52 = v3;
  v4 = v0;
  v5 = v1;
  v64 = 1;
  sub_140344280((__int64)v46, v2, (__int64)&unk_141B8BA2E, 22);
  if ( *(_DWORD *)v46 != -1 )
  {
    v42 = v49;
    v41 = v48;
    v40 = v47;
    v39 = *(_OWORD *)&v46[32];
    v38 = *(_OWORD *)&v46[16];
    v37 = *(__m128i *)v46;
    *(_QWORD *)&v59 = 0;
    *((_QWORD *)&v59 + 1) = 1;
    v60 = 0;
    v56 = 1610612768;
    *(_QWORD *)&v55 = &v59;
    *((_QWORD *)&v55 + 1) = &off_141B8D8A8;
    if ( sub_140F52790(&v37, (__int64 *)&v55) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v63,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v6 = v59;
    v7 = v60;
    LODWORD(v50) = *(_DWORD *)((char *)&v60 + 1);
    *(_DWORD *)((char *)&v50 + 3) = HIDWORD(v60);
    v64 = 1;
    sub_140040080();
    v8 = v50;
    *(_DWORD *)(v5 + 28) = *(_DWORD *)((char *)&v50 + 3);
    *(_DWORD *)(v5 + 25) = v8;
    *(_OWORD *)(v5 + 8) = v6;
    *(_BYTE *)(v5 + 24) = v7;
    *(_QWORD *)v5 = -1;
LABEL_30:
    if ( *(_QWORD *)v52 )
      sub_140001660(*(void **)(v52 + 8), *(_QWORD *)v52, 1u);
    return v5;
  }
  Address = *(unsigned __int8 **)&v46[8];
  v62 = v46[16];
  if ( _InterlockedCompareExchange8((volatile signed __int8 *)v4, 1, 0) )
  {
    v66 = 1;
    sub_141AD6A90((signed __int8 *)v4);
  }
  v9 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    v66 = 1;
    LOBYTE(v16) = !sub_141AD7740();
    v61 = v16;
    LOBYTE(v16) = *(_BYTE *)(v4 + 1);
    v57 = (PVOID)v4;
    if ( (_BYTE)v16 )
      goto LABEL_8;
  }
  else
  {
    v61 = 0;
    v10 = *(_BYTE *)(v4 + 1);
    v57 = (PVOID)v4;
    if ( v10 )
    {
LABEL_8:
      *(_QWORD *)v46 = 0;
      *(_QWORD *)&v46[8] = 1;
      *(_QWORD *)&v46[16] = 0;
      *(_QWORD *)&v38 = 1610612768;
      v37.m128i_i64[0] = (__int64)v46;
      v37.m128i_i64[1] = (__int64)&off_141B8D8A8;
      if ( (unsigned __int8)sub_14184EC60(
                              (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[in"
                                       "ternal exception] blocking task ran twice.<本地路径>\\.cargo\\registr"
                                       "y\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                              41,
                              (__int64)&v37) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcd"
                   "f/library/alloc\\src\\string.rs",
          55,
          (__int64)&v63,
          (__int64)&unk_141B8AF00,
          (__int64)&off_141B8D960);
      v11 = *(_OWORD *)v46;
      v12 = v46[16];
      LODWORD(v55) = *(_DWORD *)&v46[17];
      *(_DWORD *)((char *)&v55 + 3) = *(_DWORD *)&v46[20];
      v13 = (unsigned __int8 *)v57;
      if ( !(_BYTE)v61 )
      {
        if ( 2 * *v9 )
        {
          v66 = 1;
          if ( !sub_141AD7740() )
            v13[1] = 1;
        }
      }
      v14 = *v13;
      *v13 = 0;
      if ( (_BYTE)v14 == 2 )
      {
        v66 = 1;
        WakeByAddressSingle(v13);
      }
      v15 = v55;
      *(_DWORD *)(v5 + 28) = *(_DWORD *)((char *)&v55 + 3);
      *(_DWORD *)(v5 + 25) = v15;
      *(_OWORD *)(v5 + 8) = v11;
      *(_BYTE *)(v5 + 24) = v12;
      *(_QWORD *)v5 = -1;
LABEL_26:
      v26 = Address;
      if ( !v62 )
      {
        if ( 2 * *v9 )
        {
          v64 = 1;
          if ( !sub_141AD7740() )
            v26[1] = 1;
        }
      }
      v27 = *v26;
      *v26 = 0;
      if ( (_BYTE)v27 == 2 )
      {
        v64 = 1;
        WakeByAddressSingle(v26);
      }
      goto LABEL_30;
    }
  }
  v17 = *(unsigned __int8 **)(v4 + 80);
  v18 = *(_QWORD *)(v4 + 88);
  v19 = *(unsigned __int64 **)(v52 + 8);
  v20 = *(_QWORD *)(v52 + 16);
  v65 = 1;
  sub_140CDFA60((__int64)v46, v17, v18, v19, v20);
  if ( *(_DWORD *)v46 != -1 )
  {
    v42 = v49;
    v41 = v48;
    v40 = v47;
    v39 = *(_OWORD *)&v46[32];
    v38 = *(_OWORD *)&v46[16];
    v37 = *(__m128i *)v46;
    *(_QWORD *)&v59 = 0;
    *((_QWORD *)&v59 + 1) = 1;
    v60 = 0;
    v56 = 1610612768;
    *(_QWORD *)&v55 = &v59;
    *((_QWORD *)&v55 + 1) = &off_141B8D8A8;
    if ( sub_140F52790(&v37, (__int64 *)&v55) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v63,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v51 = v60;
    v50 = v59;
    v65 = 1;
    sub_140040080();
    *(_QWORD *)(v5 + 24) = v51;
    v21 = v50;
LABEL_22:
    *(_OWORD *)(v5 + 8) = v21;
    *(_QWORD *)v5 = -1;
    v24 = (unsigned __int8 *)v57;
    if ( !(_BYTE)v61 )
    {
      if ( 2 * *v9 )
      {
        v66 = 1;
        if ( !sub_141AD7740() )
          v24[1] = 1;
      }
    }
    v25 = *v24;
    *v24 = 0;
    if ( (_BYTE)v25 == 2 )
    {
      v66 = 1;
      WakeByAddressSingle(v24);
    }
    goto LABEL_26;
  }
  v22 = *((_QWORD *)v57 + 10);
  v23 = *((_QWORD *)v57 + 11);
  v65 = 1;
  sub_140CDD8C0((__int64)v46, v22, v23);
  if ( *(_DWORD *)v46 != -1 )
  {
    v42 = v49;
    v41 = v48;
    v40 = v47;
    v39 = *(_OWORD *)&v46[32];
    v38 = *(_OWORD *)&v46[16];
    v37 = *(__m128i *)v46;
    *(_QWORD *)&v59 = 0;
    *((_QWORD *)&v59 + 1) = 1;
    v60 = 0;
    v56 = 1610612768;
    *(_QWORD *)&v55 = &v59;
    *((_QWORD *)&v55 + 1) = &off_141B8D8A8;
    if ( sub_140F52790(&v37, (__int64 *)&v55) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v63,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v51 = v60;
    v50 = v59;
    v65 = 1;
    sub_140040080();
    v21 = v50;
    *(_QWORD *)(v5 + 24) = v51;
    goto LABEL_22;
  }
  v58 = v19;
  v29 = *(_QWORD *)&v46[24];
  v43 = *(_OWORD *)&v46[8];
  v44 = *(_QWORD *)&v46[24];
  v54 = *(_QWORD *)v52;
  v59 = *((_OWORD *)v57 + 5);
  *(_QWORD *)&v55 = 0;
  *((_QWORD *)&v55 + 1) = 1;
  v56 = 0;
  *(_QWORD *)&v38 = 1610612768;
  v37.m128i_i64[0] = (__int64)&v55;
  v37.m128i_i64[1] = (__int64)&off_141B8D8A8;
  if ( (unsigned __int8)sub_141831C60(&v59, (__int64)&v37) )
    sub_141AD86E0(
      (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/li"
               "brary/alloc\\src\\string.rs",
      55,
      (__int64)&v63,
      (__int64)&unk_141B8AF00,
      (__int64)&off_141B8D960);
  *(_QWORD *)&v46[40] = v56;
  *(_OWORD *)&v46[24] = v55;
  *(_QWORD *)v46 = v54;
  *(_QWORD *)&v46[8] = v58;
  *(_QWORD *)&v46[16] = v20;
  LODWORD(v47) = v29;
  sub_140F0A3C0(&v37, v46);
  sub_141A86D50((__m128i *)v5, &v37, 0x88u);
  v58 = *((unsigned __int64 **)&v43 + 1);
  v45 = v29;
  if ( v29 )
  {
    v30 = -v45;
    v31 = 1;
    v32 = v58;
    do
    {
      v54 = v31;
      sub_14003FC10();
      v31 = v54 + 1;
      v32 += 28;
    }
    while ( v30 + v54 );
  }
  if ( (_QWORD)v43 )
    sub_140001660(v58, 224 * v43, 8u);
  v33 = (unsigned __int8 *)v57;
  if ( !(_BYTE)v61 )
  {
    if ( 2 * *v9 )
    {
      v66 = 0;
      if ( !sub_141AD7740() )
        v33[1] = 1;
    }
  }
  v34 = *v33;
  *v33 = 0;
  if ( (_BYTE)v34 == 2 )
  {
    v66 = 0;
    WakeByAddressSingle(v33);
  }
  if ( !v62 )
  {
    if ( 2 * *v9 )
    {
      v64 = 0;
      if ( !sub_141AD7740() )
        Address[1] = 1;
    }
  }
  v35 = Address;
  v36 = *Address;
  *Address = 0;
  if ( (_BYTE)v36 == 2 )
  {
    v64 = 0;
    WakeByAddressSingle(v35);
  }
  return v5;
}

