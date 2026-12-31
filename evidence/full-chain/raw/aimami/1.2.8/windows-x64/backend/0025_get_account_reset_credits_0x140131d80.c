/* command: get_account_reset_credits
platform: windows-x64
va: 0x140131d80
matched_function: sub_140131D80
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 get_account_reset_credits]
// 命令: get_account_reset_credits | 模块: accounts | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"arguments":{"accountKey":{"type":"string","required":true,"nullable":false,"reader":"0x140e71a80","default":"none"}},"serialization":"camelCase keys are read in the Windows entry; no macOS backend extrapolation.","validation_evidence":["0x1401c37b0","0x1401c3450","0x140e71a80"]}
// 返回 DTO: {"transport":"Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.","encoder":"0x140f59cb0","fields":{"schemaVersion":{"type":"integer(i32)=1","nullable":false,"optional":false},"success":{"type":"boolean=true","nullable":false,"optional":false},"code":{"type":"string=\"ok\"","nullable":false,"optional":false},"message":{"type":"string=\"Success\"","nullable":false,"optional":false},"warnings":{"type":"Warning[]","nullable":false,"optional":false},"data":{"type":"command-specific object","nullable":false,"optional":false}},"data":{"type":"object","fields":{"credits":{"type":"ResetCredit[]","nullable":false,"optional":false}},"definitions":{"ResetCredit":{"serializer":"0x1401c3450","fields":{"id":{"type":"string","nullable":false,"optional":false},"expiresAt":{"type":"int
//   eger(i64)|null","nullable":true,"optional":false}}}}},"definitions":{"Warning":{"serializer":"0x140eb13f0","fields":{"code":{"type":"string","nullable":false,"optional":false},"message":{"type":"string","nullable":false,"optional":false}}}}}
// 关键错误路径: {"request":{"condition":"missing required key, wrong JSON type or invalid managed State extraction","mapping":"Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."},"join":{"condition":"spawn_blocking join error / panic / cancellation","mapping":"JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine."},"serialization":{"condition":"JSON encoding fails","mapping":"response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO."},"business":[{"condition":"account s
//   tate mutex poisoned","message":"Account state is busy"},{"condition":"account no longer in registry","message":"Account is no longer available"},{"condition":"session snapshot identity differs from requested account","message":"Session account identity does not match"},{"condition":"snapshot path/type/credential context fails validation","mapping":"repository error string; session-specific identity/context is checked before HTTP."},{"condition":"transport or HTTP status failure","mapping":"typed core error (6 transport, 7 HTTP with status, 2 read I/O); formatted by sub_140F52790 and rejected."},{"condition":"body exceeds 512 KiB, bad JSON, missing/wrong required response entries or malformed selected IDs","message":"Reset credit details returned an invalid response"}]}
// 副作用（破坏性操作标 ⚠）: ["Reads registry and credential context; performs authenticated read-only HTTP GET.","Filters credits to status=available, validates/deduplicates IDs, parses expires_at (invalid/missing becomes null), sorts entries; no credit-spending operation."]
// 业务终点: {"http_method":"GET","url":"https://chatgpt.com/backend-api/wham/rate-limit-reset-credits","accepted_credits":"status=available; id string <=256 bytes and trimmed nonempty"}
__int64 __fastcall sub_140131D80()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // rdx
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm2
  __int128 v11; // xmm3
  __int128 v12; // xmm4
  __int64 v13; // rdx
  __int128 v14; // [rsp+30h] [rbp-50h]
  __int64 v15; // [rsp+40h] [rbp-40h]
  __m256i v16; // [rsp+50h] [rbp-30h] BYREF
  __int128 v17; // [rsp+70h] [rbp-10h]
  __int128 v18; // [rsp+80h] [rbp+0h]
  __int128 v19; // [rsp+90h] [rbp+10h]
  __int128 v20; // [rsp+A0h] [rbp+20h]
  __int64 v21; // [rsp+B0h] [rbp+30h] BYREF
  __int128 v22; // [rsp+B8h] [rbp+38h]
  __int64 v23; // [rsp+C8h] [rbp+48h]
  __int128 v24; // [rsp+D0h] [rbp+50h]
  __m256i v25; // [rsp+E0h] [rbp+60h]
  __int128 v26; // [rsp+100h] [rbp+80h]
  __int128 v27; // [rsp+110h] [rbp+90h]
  __int128 v28; // [rsp+120h] [rbp+A0h]
  __int128 v29; // [rsp+130h] [rbp+B0h]
  _OWORD v30[2]; // [rsp+140h] [rbp+C0h] BYREF
  _BYTE v31[104]; // [rsp+160h] [rbp+E0h] BYREF
  __int128 v32; // [rsp+1D0h] [rbp+150h] BYREF
  __int64 v33; // [rsp+1E0h] [rbp+160h]
  char v34; // [rsp+1EFh] [rbp+16Fh] BYREF
  __int64 v35; // [rsp+1F0h] [rbp+170h]
  __int64 v36; // [rsp+1F8h] [rbp+178h]

  v36 = -2;
  v2 = v1;
  v35 = v0;
  sub_140169CB0();
  v3 = *(_QWORD *)v31;
  *(_OWORD *)v25.m256i_i8 = *(_OWORD *)&v31[8];
  v25.m256i_i64[2] = *(_QWORD *)&v31[24];
  if ( *(_QWORD *)v31 != -1 )
  {
    v17 = *(_OWORD *)&v31[64];
    v16 = *(__m256i *)&v31[32];
    v23 = v25.m256i_i64[2];
    v22 = *(_OWORD *)v25.m256i_i8;
    v24 = *(_OWORD *)&v31[32];
    v30[1] = *(_OWORD *)&v31[64];
    v30[0] = *(_OWORD *)&v31[48];
    v21 = *(_QWORD *)v31;
    sub_1401FE950(&v16, &v21, v30);
    if ( v16.m256i_i32[0] == -1 )
    {
      v33 = v16.m256i_i64[3];
      v32 = *(_OWORD *)&v16.m256i_u64[1];
      sub_140F0B910(v31, &v32);
      v7 = *(_QWORD *)v31;
      v8 = *(_OWORD *)&v31[8];
      v25 = *(__m256i *)&v31[8];
      v9 = *(_OWORD *)&v31[24];
      v10 = *(_OWORD *)&v31[40];
      v26 = *(_OWORD *)&v31[40];
      v11 = *(_OWORD *)&v31[56];
      v27 = *(_OWORD *)&v31[56];
      v12 = *(_OWORD *)&v31[72];
      v28 = *(_OWORD *)&v31[72];
      v29 = *(_OWORD *)&v31[88];
      *(_OWORD *)(v2 + 88) = *(_OWORD *)&v31[88];
      *(_OWORD *)(v2 + 72) = v12;
      *(_OWORD *)(v2 + 56) = v11;
      *(_OWORD *)(v2 + 40) = v10;
      *(_OWORD *)(v2 + 24) = v9;
      *(_OWORD *)(v2 + 8) = v8;
      *(_QWORD *)v2 = v7;
      v4 = *(_QWORD *)&v30[0];
      if ( *(_QWORD *)&v30[0] == -1 )
      {
LABEL_11:
        if ( v3 )
          sub_140001660((void *)v22, v3, 1u);
        if ( v23 )
          sub_140001660((void *)v24, v23, 1u);
        sub_14003A1C0();
        result = v35;
        v13 = *(_QWORD *)(v35 + 152);
        if ( v13 )
          LODWORD(result) = sub_140001660(*(void **)(v35 + 160), v13, 1u);
        return result;
      }
    }
    else
    {
      v29 = v20;
      v28 = v19;
      v27 = v18;
      v26 = v17;
      v25 = v16;
      *(_OWORD *)&v31[80] = v20;
      *(_OWORD *)&v31[64] = v19;
      *(_OWORD *)&v31[48] = v18;
      *(_OWORD *)&v31[32] = v17;
      *(__m256i *)v31 = v16;
      *(_QWORD *)&v32 = 0;
      *((_QWORD *)&v32 + 1) = 1;
      v33 = 0;
      v16.m256i_i64[2] = 1610612768;
      v16.m256i_i64[0] = (__int64)&v32;
      v16.m256i_i64[1] = (__int64)&off_141B8D8A8;
      if ( sub_140F52790(v31, v16.m256i_i64) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcd"
                   "f/library/alloc\\src\\string.rs",
          55,
          (__int64)&v34,
          (__int64)&unk_141B8AF00,
          (__int64)&off_141B8D960);
      v15 = v33;
      v14 = v32;
      sub_140040080();
      *(_QWORD *)(v2 + 24) = v15;
      *(_OWORD *)(v2 + 8) = v14;
      *(_QWORD *)v2 = -1;
      v4 = *(_QWORD *)&v30[0];
      if ( *(_QWORD *)&v30[0] == -1 )
        goto LABEL_11;
    }
    if ( v4 )
      sub_140001660(*((void **)&v30[0] + 1), v4, 1u);
    goto LABEL_11;
  }
  *(_QWORD *)(v2 + 24) = v25.m256i_i64[2];
  *(_OWORD *)(v2 + 8) = *(_OWORD *)v25.m256i_i8;
  *(_QWORD *)v2 = -1;
  sub_14003A1C0();
  result = v35;
  v6 = *(_QWORD *)(v35 + 152);
  if ( v6 )
    LODWORD(result) = sub_140001660(*(void **)(v35 + 160), v6, 1u);
  return result;
}

