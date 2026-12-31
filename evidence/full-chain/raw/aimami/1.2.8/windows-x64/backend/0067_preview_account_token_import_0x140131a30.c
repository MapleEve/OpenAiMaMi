/* command: preview_account_token_import
platform: windows-x64
va: 0x140131a30
matched_function: sub_140131A30
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 preview_account_token_import]
// 命令: preview_account_token_import | 模块: accounts | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"arguments":{"content":{"type":"string","required":true,"nullable":false,"reader":"0x140e71a80","default":"none","validation":["content is a required string; max 0x40000 UTF-8 bytes; trim/empty check precedes parsing.","Accepts raw token text or JSON; unwraps session/session_json containers with a bounded loop; rejects incompatible top-level key/auth-mode forms.","Reads credential token variants with exact per-variant parsers, checks consistent account identity and expiry, validates derived accountKey/email fields (email length <=1024), and computes fingerprint from the original supplied content.","The preview path only produces kind, email, accountKey, expiry and fingerprint; credential payload itself is not returned."]}},"serialization":"camelCase keys are read in the Windows entry; no macOS backend extrapolation.","validation_evidence":["0x140c5d9
//   50","0x140e71a80"]}
// 返回 DTO: {"transport":"Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.","encoder":"0x140f59a20","fields":{"schemaVersion":{"type":"integer(i32)=1","nullable":false,"optional":false},"success":{"type":"boolean=true","nullable":false,"optional":false},"code":{"type":"string=\"ok\"","nullable":false,"optional":false},"message":{"type":"string=\"Success\"","nullable":false,"optional":false},"warnings":{"type":"Warning[]","nullable":false,"optional":false},"data":{"type":"command-specific object","nullable":false,"optional":false}},"data":{"type":"object","fields":{"kind":{"type":"string enum(oauth,session)","nullable":false,"optional":false},"email":{"type":"string","nullable":false,"optional":false},"accountKey":{"type":"string","nullable":false,"optional":false},"expiresAt":{"
//   type":"integer(i64)","nullable":false,"optional":false},"fingerprint":{"type":"string","nullable":false,"optional":false}}},"definitions":{"Warning":{"serializer":"0x140eb13f0","fields":{"code":{"type":"string","nullable":false,"optional":false},"message":{"type":"string","nullable":false,"optional":false}}}}}
// 关键错误路径: {"request":{"condition":"missing required key, wrong JSON type or invalid managed State extraction","mapping":"Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."},"join":{"condition":"spawn_blocking join error / panic / cancellation","mapping":"JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine."},"serialization":{"condition":"JSON encoding fails","mapping":"response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO."},"business":[{"condition":"oversized
//   /empty/malformed content, incompatible credentials, identity/expiry failures","messages":["TOKEN_IMPORT_TOO_LARGE","TOKEN_IMPORT_INVALID","TOKEN_IMPORT_IDENTITY","TOKEN_IMPORT_FULL_CREDENTIAL_REQUIRED","TOKEN_IMPORT_EXPIRED"],"mapping":"0x140f1f470 maps recognized token-import codes; other errors become TOKEN_IMPORT_SAVE_FAILED. No raw token is returned in the error."}]}
// 副作用（破坏性操作标 ⚠）: ["Pure parse/identity/expiry/fingerprint preview; no repository or credential writes and no HTTP request in this body."]
// 业务终点: {"description":"Parse supplied content with 0x140cd0330, dispose parsed credential payload, return sanitized metadata and content fingerprint for subsequent import."}
__int64 __fastcall sub_140131A30()
{
  __int64 *v0; // rdx
  __int64 v1; // rcx
  __int64 *v2; // rax
  __int64 v3; // rsi
  void *v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rax
  __m128i v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm2
  __int64 result; // rax
  __int64 v11; // rdx
  __m128i v12; // [rsp+20h] [rbp-60h] BYREF
  __int128 v13; // [rsp+30h] [rbp-50h]
  __int128 v14; // [rsp+40h] [rbp-40h]
  __int128 v15; // [rsp+50h] [rbp-30h]
  __int128 v16; // [rsp+60h] [rbp-20h]
  __int128 v17; // [rsp+70h] [rbp-10h]
  __m128i v18; // [rsp+D0h] [rbp+50h]
  __int128 v19; // [rsp+E0h] [rbp+60h]
  __int128 v20; // [rsp+F0h] [rbp+70h]
  __int128 v21; // [rsp+100h] [rbp+80h]
  __int128 v22; // [rsp+110h] [rbp+90h]
  __int128 v23; // [rsp+120h] [rbp+A0h]
  _BYTE v24[104]; // [rsp+130h] [rbp+B0h] BYREF
  __int128 v25; // [rsp+198h] [rbp+118h]
  __int128 v26; // [rsp+1A8h] [rbp+128h]
  __int128 v27; // [rsp+1B8h] [rbp+138h]
  __int128 v28; // [rsp+1C8h] [rbp+148h]
  __int64 v29; // [rsp+1D8h] [rbp+158h]
  __m128i v30; // [rsp+240h] [rbp+1C0h]
  __int128 v31; // [rsp+250h] [rbp+1D0h]
  __int128 v32; // [rsp+260h] [rbp+1E0h]
  __int128 v33; // [rsp+270h] [rbp+1F0h]
  __int128 v34; // [rsp+280h] [rbp+200h]
  __int128 v35; // [rsp+290h] [rbp+210h]
  __m128i v36; // [rsp+2A0h] [rbp+220h]
  __int128 v37; // [rsp+2B0h] [rbp+230h]
  __int128 v38; // [rsp+2C0h] [rbp+240h]
  __int128 v39; // [rsp+2D0h] [rbp+250h]
  __int128 v40; // [rsp+2E0h] [rbp+260h]
  __int128 v41; // [rsp+2F0h] [rbp+270h]
  __int64 *v42; // [rsp+300h] [rbp+280h]
  void *v43; // [rsp+308h] [rbp+288h]
  __int64 v44; // [rsp+310h] [rbp+290h]

  v44 = -2;
  v2 = v0;
  v3 = v1;
  v4 = (void *)v0[1];
  v42 = v2;
  v5 = v2[2];
  v43 = v4;
  sub_140CD0330(&v12, v4, v5);
  if ( v18.m128i_i64[0] == -1 )
  {
    v35 = v17;
    v34 = v16;
    v33 = v15;
    v36 = v12;
    v37 = v13;
    v38 = v14;
    v39 = v15;
    v40 = v16;
    v41 = v17;
    *(_OWORD *)&v24[80] = v17;
    *(_OWORD *)&v24[64] = v16;
    *(_OWORD *)&v24[48] = v15;
    *(_OWORD *)&v24[32] = v14;
    *(_OWORD *)&v24[16] = v13;
    *(__m128i *)v24 = v12;
    sub_140F1F470(&v12, v24);
    *(_QWORD *)(v3 + 24) = v13;
    *(__m128i *)(v3 + 8) = v12;
    *(_QWORD *)v3 = -1;
    result = (__int64)v42;
    v11 = *v42;
    if ( !*v42 )
      return result;
  }
  else
  {
    sub_141A86D50((__m128i *)v24, &v12, 0x110u);
    v30 = v18;
    v31 = v19;
    v32 = v20;
    v33 = v21;
    v34 = v22;
    v35 = v23;
    sub_14003F8D0();
    v17 = v35;
    v16 = v34;
    v15 = v33;
    v14 = v32;
    v13 = v31;
    v12 = v30;
    sub_140F0B780(v24, &v12);
    v6 = *(_QWORD *)v24;
    v36 = *(__m128i *)&v24[8];
    v37 = *(_OWORD *)&v24[24];
    v38 = *(_OWORD *)&v24[40];
    v39 = *(_OWORD *)&v24[56];
    v40 = *(_OWORD *)&v24[72];
    v41 = *(_OWORD *)&v24[88];
    *(_QWORD *)(v3 + 168) = v29;
    *(_OWORD *)(v3 + 152) = v28;
    *(_OWORD *)(v3 + 136) = v27;
    *(_OWORD *)(v3 + 120) = v26;
    *(_OWORD *)(v3 + 104) = v25;
    *(_OWORD *)(v3 + 88) = v41;
    *(_OWORD *)(v3 + 72) = v40;
    v7 = v36;
    v8 = v37;
    v9 = v38;
    *(_OWORD *)(v3 + 56) = v39;
    *(_OWORD *)(v3 + 40) = v9;
    *(_OWORD *)(v3 + 24) = v8;
    *(__m128i *)(v3 + 8) = v7;
    *(_QWORD *)v3 = v6;
    result = (__int64)v42;
    v11 = *v42;
    if ( !*v42 )
      return result;
  }
  LODWORD(result) = sub_140001660(v43, v11, 1u);
  return result;
}

