/* command: detect_api_proxy_config
platform: windows-x64
va: 0x1401343a0
matched_function: sub_1401343A0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 detect_api_proxy_config]
// 命令: detect_api_proxy_config | 模块: system-run-platform | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"business_arguments":[],"injected":["app handle"],"validation":"load saved API client config under settings lock; no IPC URL or filesystem path accepted"}
// 返回 DTO: {"envelope":{"schemaVersion":"u32; non-null; constructors use 1","success":"bool; non-null","code":"String; non-null","message":"String; non-null","warnings":"Vec<String>; non-null","data":"per-command type; non-null on successful business result"},"data":{"found":"bool","mode":"enum string direct | manual","url":"Option<String>; null","probe":{"code":"String","reachable":"bool","statusCode":"Option<u16>; null","message":"String"}},"serialization_eas":["0x140f569f0","0x140eae210","0x140eae0c0"]}
// 关键错误路径: {"envelope":"Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result","argument":"invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic","serialization":"serializer Result error is formatted and sent as reject string via 0x140344ef0","business":["settings read/poison error rejects before detector","candidate probe invalid_config / client_build_failed / network_error are structured probe results","no reachable candidate produces found=false plus explanatory probe rather than IPC transport success implying candidate found"],"http":"Any received HTTP status makes reachable=true, including authorization/rate-limit/server errors; statusCode is preserved"}
// 副作用（破坏性操作标 ⚠）: ["statically observed candidate collection and HTTP probe behavior; may initialize API client cache when invoked","no saved configuration commit in detector path"]
// 业务终点: saved config read → candidate detector 0x140b7e5a0 → normalized client + HTTP status probe → found/mode/url/probe response
__int64 __fastcall sub_1401343A0()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 *v5; // rdx
  __int64 v6; // [rsp+20h] [rbp-60h] BYREF
  __int128 v7; // [rsp+28h] [rbp-58h]
  __int64 v8; // [rsp+38h] [rbp-48h]
  __int128 v9; // [rsp+40h] [rbp-40h]
  __int128 v10; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v11; // [rsp+E0h] [rbp+60h]
  __int64 v12; // [rsp+130h] [rbp+B0h] BYREF
  __int128 v13; // [rsp+138h] [rbp+B8h]
  __int64 v14; // [rsp+148h] [rbp+C8h]
  __int128 v15; // [rsp+150h] [rbp+D0h]
  __int64 v16; // [rsp+160h] [rbp+E0h]
  __int64 v17; // [rsp+168h] [rbp+E8h]

  v17 = -2;
  v2 = v1;
  v16 = v0;
  sub_1407E2A20(&v6);
  v3 = v6;
  v10 = v7;
  v11 = v8;
  if ( v6 == -2 )
  {
    *(_QWORD *)(v2 + 24) = v11;
    *(_OWORD *)(v2 + 8) = v10;
    *(_QWORD *)v2 = -1;
    return sub_14003A1C0();
  }
  else
  {
    v15 = v9;
    v13 = v10;
    v14 = v11;
    v12 = v6;
    v5 = &v12;
    if ( v6 == -1 )
      v5 = nullptr;
    sub_140B7E5A0(&v10, (__int64)v5);
    sub_140F09F60(&v6, &v10);
    sub_141A86D50((__m128i *)v2, (const __m128i *)&v6, 0xB0u);
    if ( v3 != -1 )
    {
      if ( v3 )
        sub_140001660((void *)v13, v3, 1u);
      if ( v14 )
        sub_140001660((void *)v15, v14, 1u);
    }
    return sub_14003A1C0();
  }
}

