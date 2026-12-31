/* command: test_api_proxy_config
platform: windows-x64
va: 0x140134090
matched_function: sub_140134090
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 test_api_proxy_config]
// 命令: test_api_proxy_config | 模块: system-run-platform | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"mode":"required enum direct | manual; 0x140F4A560 and string table 0x141C68D58","url":"Option<String>; missing/null allowed by IPC; manual mode then requires a nonempty trimmed URL","validation":"manual URL normalization and allowed schemes http/https/socks5/socks5h; direct ignores manual URL; optional saved credential context is loaded before probe"}
// 返回 DTO: {"envelope":{"schemaVersion":"u32; non-null; constructors use 1","success":"bool; non-null","code":"String; non-null","message":"String; non-null","warnings":"Vec<String>; non-null","data":"per-command type; non-null on successful business result"},"data":{"code":"String","reachable":"bool","statusCode":"Option<u16>; null","message":"String"},"serialization_eas":["0x140f552e0","0x140eae0c0"]}
// 关键错误路径: {"envelope":"Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result","argument":"invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic","serialization":"serializer Result error is formatted and sent as reject string via 0x140344ef0","business":["invalid mode / wrong URL type rejects in argument parser","settings read/poison failure rejects","manual URL absent/empty/invalid scheme produces probe code invalid_config","client construction/cache lock failure produces client_build_failed","request execution failure produces network_error","any received status produces code ok / reachable=true / statusCode=received status; no successful-auth inference"],"request":{"url":"https://chatgpt.com/backend-api/accounts/check/v4-2023-04-27","headers":"User-Agent AiMaMi/1.2.8; optional Autho
//   rization/ChatGPT-Account-Id/Accept from saved account context; no credential values read by analysis"}}
// 副作用（破坏性操作标 ⚠）: ["when invoked, performs configured probe and may populate reusable API client cache","no persistent configuration save on test path"]
// 业务终点: normalize direct/manual input → build/cache HTTP client → execute account-check request → preserve HTTP status or structured probe failure
__int64 __fastcall sub_140134090()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rsi
  __int64 v3; // rax
  __int64 result; // rax
  __int64 v5; // rdx
  char v6; // cl
  __int64 *v7; // r8
  _OWORD v8[4]; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v9[24]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v10; // [rsp+78h] [rbp-8h]
  __int128 v11; // [rsp+80h] [rbp+0h]
  __int128 v12; // [rsp+F0h] [rbp+70h] BYREF
  __int128 v13; // [rsp+100h] [rbp+80h]
  __int128 v14; // [rsp+110h] [rbp+90h]
  __int128 v15; // [rsp+120h] [rbp+A0h]
  __int64 v16; // [rsp+138h] [rbp+B8h] BYREF
  __int128 v17; // [rsp+140h] [rbp+C0h]
  __int64 v18; // [rsp+150h] [rbp+D0h]
  __int128 v19; // [rsp+158h] [rbp+D8h]
  __int64 v20; // [rsp+168h] [rbp+E8h]
  char v21; // [rsp+177h] [rbp+F7h]
  __int64 v22; // [rsp+178h] [rbp+F8h]

  v22 = -2;
  v2 = v1;
  v21 = 1;
  v20 = v0;
  sub_1407E2A20(v9);
  v3 = *(_QWORD *)v9;
  v12 = *(_OWORD *)&v9[8];
  *(_QWORD *)&v13 = v10;
  if ( *(_QWORD *)v9 == -2 )
  {
    *(_QWORD *)(v2 + 24) = v13;
    *(_OWORD *)(v2 + 8) = v12;
    *(_QWORD *)v2 = -1;
    sub_14003A1C0();
    result = v20;
    v5 = *(_QWORD *)(v20 + 152);
    if ( v5 != -1 )
    {
      if ( v5 )
        LODWORD(result) = sub_140001660(*(void **)(v20 + 160), v5, 1u);
    }
  }
  else
  {
    v19 = v11;
    v17 = v12;
    v18 = v13;
    v16 = *(_QWORD *)v9;
    v6 = *(_BYTE *)(v20 + 176);
    *(_QWORD *)&v9[16] = *(_QWORD *)(v20 + 168);
    *(_OWORD *)v9 = *(_OWORD *)(v20 + 152);
    LOBYTE(v10) = v6;
    v7 = &v16;
    if ( v3 == -1 )
      v7 = nullptr;
    sub_140B7DAB0(v8, v9, v7);
    if ( *(_QWORD *)v9 != -1 && *(_QWORD *)v9 )
      sub_140001660(*(void **)&v9[8], *(__int64 *)v9, 1u);
    v15 = v8[3];
    v14 = v8[2];
    v13 = v8[1];
    v12 = v8[0];
    sub_140F09180(v9, &v12);
    sub_141A86D50((__m128i *)v2, (const __m128i *)v9, 0x90u);
    if ( v16 != -1 )
    {
      if ( v16 )
        sub_140001660((void *)v17, v16, 1u);
      if ( v18 )
        sub_140001660((void *)v19, v18, 1u);
    }
    return sub_14003A1C0();
  }
  return result;
}

