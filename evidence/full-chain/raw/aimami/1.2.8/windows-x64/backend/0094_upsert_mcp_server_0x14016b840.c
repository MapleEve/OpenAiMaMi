/* command: upsert_mcp_server
platform: windows-x64
va: 0x14016b840
matched_function: sub_14016B840
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 upsert_mcp_server]
// 命令: upsert_mcp_server | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"request":{"name":"required string","transport":"required string: stdio=>0, http=>1, sse=>2, other=>3 (unknown)","enabled":"required boolean","command":"optional string|null; missing accepted","args":"required array<string>","url":"optional string|null; missing accepted","headers":"required map<string,string>","environment":"required map<string,string>"},"decode_errors":"Missing required fields: command upsert_mcp_server missing required key {field}; null/wrong types: invalid args `{field}` for command `upsert_mcp_server`: invalid type: {actual}, expected {string|boolean|sequence|map}. String elements/map values decoded individually.","business":"Exact name; command/url whitespace check determines omit versus preserve original string, not validation of executable existence or URL connectivity."}
// 返回 DTO: {"envelope":{"schemaVersion":"u32 = 1","success":"boolean = true","code":"string = ok","message":"string = success","warnings":"array = []","data":"command-specific object; see data_fields"},"data_fields":{"server":{"name":"string","transport":"stdio|http|sse|unknown (string enum)","enabled":"boolean","sourcePath":"string","command":"string|null; key always present","args":"string[]","url":"string|null; key always present","headers":"map<string,string>","environment":"map<string,string>"},"total":"u32 = low 32 bits of second successful list length","sourcePath":"string"},"nullability":"All listed keys serialize, including null-valued Option fields; numeric widths describe native serializers, JSON carries numbers."}
// 关键错误路径: {"delivery":"Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.","business_discriminants":{"2":"IO error: {detail}","3":"JSON error: {detail}","4":"TOML parse error: {detail}","5":"TOML serialize error: {detail}","6":"HTTP error: {detail}","7":"{object} returned HTTP {status}","8":"Not found: {detail}","9":"Invalid data: {detail}","10":"Operation failed: {detail}"},"mutex":"poisoned lock: another task failed inside","serialization":"Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.","command_branches":["Invalid Codex config.toml; mcp_servers must be a TOML table.","MCP command
//   /url must be strings; MCP enabled must be a boolean; MCP args must be an array of strings; MCP headers/env must be a TOML table.","Missing config/root may produce an empty list at the reader boundary; IO/parse errors are propagated by the actual branch, not treated as absence.","Invalid data: mcp_servers.<name> must be a TOML table.","Operation failed: MCP 编辑会改变路由受管块标记，未修改配置.","Operation failed: update MCP server could not update config.toml because another writer kept changing it after four conflicting rounds.","Operation failed: Codex mutation gate is poisoned while updating an MCP server; repository poison; Operation failed: update MCP server failed to write config.toml: {error}.","First read failure or second read failure rejects; no success with a fabricated total. If first read succeeds but finds no name, submitted server is
//    used only if second read also succeeds."]}
// 副作用（破坏性操作标 ⚠）: ["⚠ Updates/deletes entries in configured config.toml only after mutation-gate and repository mutex acquisition and valid TOML/table checks.","⚠ Candidate edits are rejected if route-managed-block markers change. Re-read-before-commit compares full bytes; bounded loop retries when another writer changes them. Identical candidate skips replacement.","⚠ Changed bytes are written to a same-directory temporary file, synchronized/closed and atomically replaced by MoveFileExW(..., 9). Windows 5/32/33/1224 replacement errors have bounded retries with 500 ms intervals. Failed temporary files are cleaned best-effort.","A successful disk write is not rolled back on subsequent list reread or serialization rejection.","⚠ Always sets enabled and removes old transport/headers keys. stdio/unknown removes url; writes nonblank command or 
//   removes it, writes nonempty args or removes them. http/sse removes command/args; writes nonblank url or removes it.","⚠ Rebuilds or removes env from environment, and http_headers from headers; preserves fields not targeted by these edits.","Returned command/url are explicit null for missing optionals; re-read transport can differ from submitted sse."]
// 业务终点: Guarded create/update and atomic disk commit -> two successful rereads -> matched/fallback server and real total.
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall sub_14016B840(
        int a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  __int64 v11; // r12
  __int64 v12; // rsi
  __int128 v13; // kr00_16
  char v14; // r14
  int v15; // eax
  __int64 *v16; // r15
  int v17; // ecx
  char v18; // al
  __int128 v19; // kr10_16
  __int8 v20; // r14
  unsigned __int8 *v21; // r12
  __int64 v22; // rax
  int v23; // eax
  unsigned __int8 *v24; // rdi
  __int64 v25; // rax
  __int64 v26; // rdx
  void **v27; // rdi
  __int64 v28; // rbx
  void **v29; // r14
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rdx
  unsigned __int8 *v33; // rcx
  unsigned __int8 *v35; // rdi
  __int64 v36; // rax
  char v37; // r14
  __int64 v38; // r13
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int64 v43; // r13
  __int64 v44; // rdx
  __int64 v45; // r8
  __int128 v46; // xmm0
  __int128 v47; // xmm0
  PVOID v48; // rcx
  __int64 v49; // rax
  void *v50; // rcx
  __int64 v51; // rax
  __int64 v52; // r14
  __int64 v53; // r14
  __int64 v54; // rcx
  char *v55; // rbx
  PVOID v56; // rcx
  __int64 v57; // rax
  void *v58; // rcx
  __int64 v59; // rax
  int v60; // eax
  __int64 v61; // [rsp+30h] [rbp-50h] BYREF
  __int128 v62; // [rsp+38h] [rbp-48h]
  __int64 v63; // [rsp+48h] [rbp-38h]
  __m128i v64[12]; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v65[312]; // [rsp+110h] [rbp+90h] BYREF
  __int128 *v66; // [rsp+260h] [rbp+1E0h] BYREF
  _UNKNOWN **v67; // [rsp+268h] [rbp+1E8h]
  __int64 v68; // [rsp+270h] [rbp+1F0h]
  __int128 v69; // [rsp+278h] [rbp+1F8h]
  __int64 v70; // [rsp+288h] [rbp+208h]
  __int128 v71; // [rsp+290h] [rbp+210h]
  __int64 v72; // [rsp+2A0h] [rbp+220h]
  __int128 v73; // [rsp+2A8h] [rbp+228h]
  __int64 v74; // [rsp+2B8h] [rbp+238h]
  __int128 v75; // [rsp+2C0h] [rbp+240h]
  __int64 v76; // [rsp+2D0h] [rbp+250h]
  __int128 v77; // [rsp+2D8h] [rbp+258h]
  __int128 v78; // [rsp+2E8h] [rbp+268h]
  __int128 v79; // [rsp+2F8h] [rbp+278h]
  __int128 v80; // [rsp+308h] [rbp+288h]
  __int128 v81; // [rsp+318h] [rbp+298h]
  __int128 v82; // [rsp+328h] [rbp+2A8h]
  char v83; // [rsp+338h] [rbp+2B8h]
  char v84; // [rsp+339h] [rbp+2B9h]
  __int128 v85; // [rsp+340h] [rbp+2C0h]
  __int64 v86; // [rsp+350h] [rbp+2D0h]
  __m256i v87; // [rsp+360h] [rbp+2E0h] BYREF
  __int128 v88; // [rsp+380h] [rbp+300h]
  __int128 v89; // [rsp+390h] [rbp+310h]
  __int128 v90; // [rsp+3A0h] [rbp+320h]
  __int128 v91; // [rsp+3B0h] [rbp+330h]
  __int128 v92; // [rsp+440h] [rbp+3C0h]
  __int64 v93; // [rsp+450h] [rbp+3D0h]
  int v94; // [rsp+458h] [rbp+3D8h]
  __int128 v95; // [rsp+460h] [rbp+3E0h]
  __int64 v96; // [rsp+470h] [rbp+3F0h]
  __int128 v97; // [rsp+480h] [rbp+400h]
  __int64 v98; // [rsp+490h] [rbp+410h]
  __int128 v99; // [rsp+4A0h] [rbp+420h]
  __int64 v100; // [rsp+4B0h] [rbp+430h]
  __int64 v101; // [rsp+4B8h] [rbp+438h]
  __int64 *v102; // [rsp+4C0h] [rbp+440h]
  unsigned __int8 *Address; // [rsp+4C8h] [rbp+448h]
  __int128 v104; // [rsp+4D0h] [rbp+450h] BYREF
  __int64 v105; // [rsp+4E0h] [rbp+460h]
  _UNKNOWN **v106; // [rsp+4E8h] [rbp+468h]
  __int128 v107; // [rsp+4F0h] [rbp+470h] BYREF
  __int64 v108; // [rsp+500h] [rbp+480h]
  __int64 v109; // [rsp+508h] [rbp+488h]
  int v110; // [rsp+514h] [rbp+494h]
  PVOID v111; // [rsp+518h] [rbp+498h]
  char v112; // [rsp+524h] [rbp+4A4h]
  char v113; // [rsp+525h] [rbp+4A5h]
  char v114; // [rsp+526h] [rbp+4A6h]
  char v115; // [rsp+527h] [rbp+4A7h]
  char v116; // [rsp+528h] [rbp+4A8h]
  __int8 v117; // [rsp+529h] [rbp+4A9h]
  char v118; // [rsp+52Ah] [rbp+4AAh] BYREF
  char v119; // [rsp+52Bh] [rbp+4ABh]
  char v120; // [rsp+52Ch] [rbp+4ACh]
  char v121; // [rsp+52Dh] [rbp+4ADh]
  char v122; // [rsp+52Eh] [rbp+4AEh]
  char v123; // [rsp+52Fh] [rbp+4AFh]
  __int64 v124; // [rsp+530h] [rbp+4B0h]

  v124 = -2;
  v102 = *(__int64 **)&a4;
  v11 = *(_QWORD *)&a2;
  v12 = *(_QWORD *)&a1;
  v123 = 1;
  v122 = 1;
  sub_140344280((__int64)&v87, *(_QWORD **)&a3, (__int64)&unk_141B8BA44, 22);
  if ( v87.m256i_i32[0] != -1 )
  {
    *(_OWORD *)&v65[80] = v91;
    *(_OWORD *)&v65[64] = v90;
    *(_OWORD *)&v65[48] = v89;
    *(_OWORD *)&v65[32] = v88;
    *(__m256i *)v65 = v87;
    *(_QWORD *)&v107 = 0;
    *((_QWORD *)&v107 + 1) = 1;
    v108 = 0;
    v68 = 1610612768;
    v66 = &v107;
    v67 = &off_141B8D8A8;
    if ( sub_140F52790(v65, (__int64 *)&v66) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v118,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v13 = v107;
    v14 = v108;
    LODWORD(v104) = *(_DWORD *)((char *)&v108 + 1);
    *(_DWORD *)((char *)&v104 + 3) = HIDWORD(v108);
    v123 = 1;
    v122 = 1;
    sub_140040080();
    v15 = v104;
    *(_DWORD *)(v12 + 28) = *(_DWORD *)((char *)&v104 + 3);
    *(_DWORD *)(v12 + 25) = v15;
    *(_OWORD *)(v12 + 8) = v13;
    *(_BYTE *)(v12 + 24) = v14;
    *(_QWORD *)v12 = -1;
    v115 = 1;
    v114 = 1;
    sub_140AD4CF0((const __m128i **)a11);
    goto LABEL_19;
  }
  Address = (unsigned __int8 *)v87.m256i_i64[1];
  v117 = v87.m256i_i8[16];
  if ( _InterlockedCompareExchange8((volatile signed __int8 *)v11, 1, 0) )
  {
    v121 = 1;
    v120 = 1;
    sub_141AD6A90((signed __int8 *)v11);
  }
  v16 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    v121 = 1;
    v120 = 1;
    LOBYTE(v60) = sub_141AD7740();
    v17 = v60;
    LOBYTE(v17) = v60 ^ 1;
  }
  else
  {
    v17 = 0;
  }
  v18 = *(_BYTE *)(v11 + 1);
  v111 = (PVOID)v11;
  v110 = v17;
  if ( !v18 )
  {
    v35 = *(unsigned __int8 **)(a5 + 8);
    v36 = *(_QWORD *)(a5 + 16);
    if ( v36 == 3 )
    {
      if ( !(*(_WORD *)v35 ^ 0x7373 | v35[2] ^ 0x65) )
      {
        v37 = 2;
LABEL_47:
        v109 = *v102;
        v106 = (_UNKNOWN **)v102[1];
        v38 = v102[2];
        v107 = *(_OWORD *)(v11 + 80);
        v87.m256i_i64[0] = 0;
        *(_OWORD *)&v87.m256i_u64[1] = 1u;
        *(_QWORD *)&v65[16] = 1610612768;
        *(_QWORD *)v65 = &v87;
        *(_QWORD *)&v65[8] = &off_141B8D8A8;
        if ( (unsigned __int8)sub_141831C60(&v107, (__int64)v65) )
          sub_141AD86E0(
            (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15b"
                     "cdf/library/alloc\\src\\string.rs",
            55,
            (__int64)&v118,
            (__int64)&unk_141B8AF00,
            (__int64)&off_141B8D960);
        v70 = v87.m256i_i64[2];
        v69 = *(_OWORD *)v87.m256i_i8;
        v74 = *(_QWORD *)(a7 + 16);
        v73 = *(_OWORD *)a7;
        v72 = *(_QWORD *)(a8 + 16);
        v71 = *(_OWORD *)a8;
        v76 = *(_QWORD *)(a9 + 16);
        v75 = *(_OWORD *)a9;
        v39 = *(_OWORD *)a10;
        v40 = *(_OWORD *)(a10 + 16);
        v79 = *(_OWORD *)(a10 + 32);
        v78 = v40;
        v77 = v39;
        v41 = *(_OWORD *)a11;
        v42 = *(_OWORD *)(a11 + 16);
        v82 = *(_OWORD *)(a11 + 32);
        v81 = v42;
        v80 = v41;
        v66 = (__int128 *)v109;
        v67 = v106;
        v68 = v38;
        v84 = v37;
        v83 = a6;
        sub_140CE1180(v65, *((_QWORD *)v111 + 10), *((_QWORD *)v111 + 11), &v66);
        v43 = *(_QWORD *)v65;
        if ( *(_QWORD *)v65 == -1 )
        {
          v91 = *(_OWORD *)&v65[88];
          v90 = *(_OWORD *)&v65[72];
          v89 = *(_OWORD *)&v65[56];
          v88 = *(_OWORD *)&v65[40];
          v87 = *(__m256i *)&v65[8];
          *(_QWORD *)&v104 = 0;
          *((_QWORD *)&v104 + 1) = 1;
          v105 = 0;
          v108 = 1610612768;
          *(_QWORD *)&v107 = &v104;
          *((_QWORD *)&v107 + 1) = &off_141B8D8A8;
          if ( sub_140F52790(&v87, (__int64 *)&v107) )
            sub_141AD86E0(
              (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc1"
                       "5bcdf/library/alloc\\src\\string.rs",
              55,
              (__int64)&v118,
              (__int64)&unk_141B8AF00,
              (__int64)&off_141B8D960);
          v100 = v105;
          v99 = v104;
          sub_140040080();
          v47 = v99;
          v95 = v99;
          v96 = v100;
          *(_QWORD *)(v12 + 24) = v100;
          *(_OWORD *)(v12 + 8) = v47;
          *(_QWORD *)v12 = -1;
        }
        else
        {
          v86 = *(_QWORD *)&v65[24];
          v85 = *(_OWORD *)&v65[8];
          sub_141A86D50(v64, (const __m128i *)&v65[32], 0xC0u);
          v96 = v86;
          v62 = v85;
          v63 = v86;
          v61 = v43;
          v44 = *((_QWORD *)v111 + 10);
          v45 = *((_QWORD *)v111 + 11);
          v119 = 1;
          sub_140CDD8C0(&v87, v44, v45);
          if ( v87.m256i_i32[0] == -1 )
          {
            v52 = v87.m256i_i64[3];
            v97 = *(_OWORD *)&v87.m256i_u64[1];
            v98 = v87.m256i_i64[3];
            v104 = *((_OWORD *)v111 + 5);
            *(_QWORD *)&v107 = 0;
            *((_QWORD *)&v107 + 1) = 1;
            v108 = 0;
            *(_QWORD *)&v65[16] = 1610612768;
            *(_QWORD *)v65 = &v107;
            *(_QWORD *)&v65[8] = &off_141B8D8A8;
            if ( (unsigned __int8)sub_141831C60(&v104, (__int64)v65) )
              sub_141AD86E0(
                (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4ab"
                         "c15bcdf/library/alloc\\src\\string.rs",
                55,
                (__int64)&v118,
                (__int64)&unk_141B8AF00,
                (__int64)&off_141B8D960);
            v93 = v108;
            v92 = v107;
            sub_141A86D50((__m128i *)&v87, (const __m128i *)&v61, 0xE0u);
            v94 = v52;
            sub_140F0AA00(v65, &v87);
            sub_141A86D50((__m128i *)v12, (const __m128i *)v65, 0x150u);
            v106 = *((_UNKNOWN ***)&v97 + 1);
            v101 = v52;
            if ( v52 )
            {
              v53 = -v101;
              v54 = 1;
              v55 = (char *)v106;
              do
              {
                v109 = v54;
                sub_14003FC10();
                v54 = v109 + 1;
                v55 += 224;
              }
              while ( v53 + v109 );
            }
            if ( (_QWORD)v97 )
              sub_140001660(v106, 224 * v97, 8u);
            v116 = 0;
            sub_14003FC10();
            if ( !(_BYTE)v110 )
            {
              if ( 2 * *v16 )
              {
                v121 = 0;
                v120 = 0;
                if ( !sub_141AD7740() )
                  *((_BYTE *)v111 + 1) = 1;
              }
            }
            v56 = v111;
            v57 = *(unsigned __int8 *)v111;
            *(_BYTE *)v111 = 0;
            if ( (_BYTE)v57 == 2 )
            {
              v121 = 0;
              v120 = 0;
              WakeByAddressSingle(v56);
            }
            if ( !v117 )
            {
              if ( 2 * *v16 )
              {
                v123 = 0;
                v122 = 0;
                if ( !sub_141AD7740() )
                  Address[1] = 1;
              }
            }
            v58 = Address;
            v59 = *Address;
            *Address = 0;
            if ( (_BYTE)v59 == 2 )
            {
              v123 = 0;
              v122 = 0;
              WakeByAddressSingle(v58);
            }
            goto LABEL_76;
          }
          *(_OWORD *)&v65[80] = v91;
          *(_OWORD *)&v65[64] = v90;
          *(_OWORD *)&v65[48] = v89;
          *(_OWORD *)&v65[32] = v88;
          *(__m256i *)v65 = v87;
          *(_QWORD *)&v104 = 0;
          *((_QWORD *)&v104 + 1) = 1;
          v105 = 0;
          v108 = 1610612768;
          *(_QWORD *)&v107 = &v104;
          *((_QWORD *)&v107 + 1) = &off_141B8D8A8;
          if ( sub_140F52790(v65, (__int64 *)&v107) )
            sub_141AD86E0(
              (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc1"
                       "5bcdf/library/alloc\\src\\string.rs",
              55,
              (__int64)&v118,
              (__int64)&unk_141B8AF00,
              (__int64)&off_141B8D960);
          v100 = v105;
          v99 = v104;
          v119 = 1;
          sub_140040080();
          v46 = v99;
          v95 = v99;
          v96 = v100;
          *(_QWORD *)(v12 + 24) = v100;
          *(_OWORD *)(v12 + 8) = v46;
          *(_QWORD *)v12 = -1;
          sub_14003FC10();
        }
        v116 = 0;
        sub_14003FC10();
        if ( !(_BYTE)v110 )
        {
          if ( 2 * *v16 )
          {
            v121 = 0;
            v120 = 0;
            if ( !sub_141AD7740() )
              *((_BYTE *)v111 + 1) = 1;
          }
        }
        v48 = v111;
        v49 = *(unsigned __int8 *)v111;
        *(_BYTE *)v111 = 0;
        if ( (_BYTE)v49 == 2 )
        {
          v121 = 0;
          v120 = 0;
          WakeByAddressSingle(v48);
        }
        if ( !v117 )
        {
          if ( 2 * *v16 )
          {
            v123 = 0;
            v122 = 0;
            if ( !sub_141AD7740() )
              Address[1] = 1;
          }
        }
        v50 = Address;
        v51 = *Address;
        *Address = 0;
        if ( (_BYTE)v51 == 2 )
        {
          v123 = 0;
          v122 = 0;
          WakeByAddressSingle(v50);
        }
LABEL_76:
        v32 = *(_QWORD *)a5;
        if ( !*(_QWORD *)a5 )
          return v12;
        v33 = v35;
        goto LABEL_36;
      }
    }
    else if ( v36 == 4 )
    {
      if ( *(_DWORD *)v35 == 1886680168 )
      {
        v37 = 1;
        goto LABEL_47;
      }
    }
    else if ( v36 == 5 && !(*(_DWORD *)v35 ^ 0x69647473 | v35[4] ^ 0x6F) )
    {
      v37 = 0;
      goto LABEL_47;
    }
    v37 = 3;
    goto LABEL_47;
  }
  v87.m256i_i64[0] = 0;
  *(_OWORD *)&v87.m256i_u64[1] = 1u;
  *(_QWORD *)&v65[16] = 1610612768;
  *(_QWORD *)v65 = &v87;
  *(_QWORD *)&v65[8] = &off_141B8D8A8;
  if ( (unsigned __int8)sub_14184EC60(
                          (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[intern"
                                   "al exception] blocking task ran twice.<本地路径>\\.cargo\\registry\\src\\"
                                   "index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                          41,
                          (__int64)v65) )
    sub_141AD86E0(
      (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/li"
               "brary/alloc\\src\\string.rs",
      55,
      (__int64)&v118,
      (__int64)&unk_141B8AF00,
      (__int64)&off_141B8D960);
  v19 = *(_OWORD *)v87.m256i_i8;
  v20 = v87.m256i_i8[16];
  LODWORD(v66) = *(__int32 *)((char *)&v87.m256i_i32[4] + 1);
  *(_DWORD *)((char *)&v66 + 3) = v87.m256i_i32[5];
  v21 = (unsigned __int8 *)v111;
  if ( !(_BYTE)v110 )
  {
    if ( 2 * *v16 )
    {
      v121 = 1;
      v120 = 1;
      if ( !sub_141AD7740() )
        v21[1] = 1;
    }
  }
  v22 = *v21;
  *v21 = 0;
  if ( (_BYTE)v22 == 2 )
  {
    v121 = 1;
    v120 = 1;
    WakeByAddressSingle(v21);
  }
  v23 = (int)v66;
  *(_DWORD *)(v12 + 28) = *(_DWORD *)((char *)&v66 + 3);
  *(_DWORD *)(v12 + 25) = v23;
  *(_OWORD *)(v12 + 8) = v19;
  *(_BYTE *)(v12 + 24) = v20;
  *(_QWORD *)v12 = -1;
  v24 = Address;
  if ( !v117 )
  {
    if ( 2 * *v16 )
    {
      v123 = 1;
      v122 = 1;
      if ( !sub_141AD7740() )
        v24[1] = 1;
    }
  }
  v25 = *v24;
  *v24 = 0;
  if ( (_BYTE)v25 == 2 )
  {
    v123 = 1;
    v122 = 1;
    WakeByAddressSingle(v24);
  }
  v115 = 1;
  v114 = 1;
  sub_140AD4CF0((const __m128i **)a11);
LABEL_19:
  v113 = 1;
  v112 = 1;
  sub_140AD4CF0((const __m128i **)a10);
  v26 = *(_QWORD *)a9;
  if ( *(_QWORD *)a9 != -1 && v26 )
    sub_140001660(*(void **)(a9 + 8), v26, 1u);
  v27 = *(void ***)(a8 + 8);
  v28 = *(_QWORD *)(a8 + 16);
  if ( v28 )
  {
    v29 = v27 + 1;
    do
    {
      v30 = (__int64)*(v29 - 1);
      if ( v30 )
        sub_140001660(*v29, v30, 1u);
      v29 += 3;
      --v28;
    }
    while ( v28 );
  }
  if ( *(_QWORD *)a8 )
    sub_140001660(v27, 24LL * *(_QWORD *)a8, 8u);
  v31 = *(_QWORD *)a7;
  if ( *(_QWORD *)a7 != -1 && v31 )
    sub_140001660(*(void **)(a7 + 8), v31, 1u);
  if ( *(_QWORD *)a5 )
    sub_140001660(*(void **)(a5 + 8), *(_QWORD *)a5, 1u);
  v32 = *v102;
  if ( *v102 )
  {
    v33 = (unsigned __int8 *)v102[1];
LABEL_36:
    sub_140001660(v33, v32, 1u);
  }
  return v12;
}

