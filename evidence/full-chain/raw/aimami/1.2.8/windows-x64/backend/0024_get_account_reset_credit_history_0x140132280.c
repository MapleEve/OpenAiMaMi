/* command: get_account_reset_credit_history
platform: windows-x64
va: 0x140132280
matched_function: sub_140132280
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 get_account_reset_credit_history]
// 命令: get_account_reset_credit_history | 模块: accounts | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"arguments":{"accountKey":{"type":"string","required":true,"nullable":false,"reader":"0x140e71a80","default":"none"},"cursor":{"type":"string","required":false,"nullable":true,"reader":"0x140e6fd80","default":"None","validation":"None is no query cursor; present cursor <=2048 UTF-8 bytes; reject control code points U+0000..001F and U+007F..009F. The returned next_cursor undergoes the same validation."}},"serialization":"camelCase keys are read in the Windows entry; no macOS backend extrapolation.","validation_evidence":["0x1401c3690","0x1401c3570","0x140e6fd80","0x140e71a80"]}
// 返回 DTO: {"transport":"Tauri invoke resolves a JSON object on success; business/request/JoinError failures reject a string, not a success=false fabricated object.","encoder":"0x140f59f30","fields":{"schemaVersion":{"type":"integer(i32)=1","nullable":false,"optional":false},"success":{"type":"boolean=true","nullable":false,"optional":false},"code":{"type":"string=\"ok\"","nullable":false,"optional":false},"message":{"type":"string=\"Success\"","nullable":false,"optional":false},"warnings":{"type":"Warning[]","nullable":false,"optional":false},"data":{"type":"command-specific object","nullable":false,"optional":false}},"data":{"type":"object","fields":{"events":{"type":"ResetCreditEvent[]","nullable":false,"optional":false},"nextCursor":{"type":"string|null","nullable":true,"optional":false}},"definitions":{"ResetCreditEvent":{"serializer":"0x1401c3570","fields":{"id
//   ":{"type":"string","nullable":false,"optional":false},"occurredAt":{"type":"integer(i64)|null","nullable":true,"optional":false}}}}},"definitions":{"Warning":{"serializer":"0x140eb13f0","fields":{"code":{"type":"string","nullable":false,"optional":false},"message":{"type":"string","nullable":false,"optional":false}}}}}
// 关键错误路径: {"request":{"condition":"missing required key, wrong JSON type or invalid managed State extraction","mapping":"Tauri InvokeError string; body is not executed; required readers: string 0x140e71a80, bool 0x140e71e00; optional readers accept absent/null only for their Option types."},"join":{"condition":"spawn_blocking join error / panic / cancellation","mapping":"JoinError formatted by sub_1415E8990 and the command-specific join format; invoke rejects string. Poll -3 is Pending, -2 JoinError, -1 business Err for string-niche Results, with ready completion and owned-state cleanup handled by the entry state machine."},"serialization":{"condition":"JSON encoding fails","mapping":"response encoder sets 0x8000000000000005 serialization error; wrapper formats and rejects it, never returns an invented success=false DTO."},"business":[{"condition":"account s
//   tate mutex poisoned","message":"Account state is busy"},{"condition":"account no longer in registry","message":"Account is no longer available"},{"condition":"session snapshot identity differs from requested account","message":"Session account identity does not match"},{"condition":"snapshot path/type/credential context fails validation","mapping":"repository error string; session-specific identity/context is checked before HTTP."},{"condition":"transport or HTTP status failure","mapping":"typed core error (6 transport, 7 HTTP with status, 2 read I/O); formatted by sub_140F52790 and rejected."},{"condition":"body exceeds 512 KiB, bad JSON, missing/wrong required response entries or malformed selected IDs","message":"Reset credit details returned an invalid response"},{"condition":"input/response cursor too long or contains controls","message":"Invalid reset credit h
//   istory cursor"}]}
// 副作用（破坏性操作标 ⚠）: ["Reads registry and account credential snapshot to obtain the account request context.","Authenticated HTTP GET to the reset-credit history endpoint; no account/credit mutation in the command body.","Filters events to type=granted, validates and deduplicates IDs, parses occurred_at, sorts accepted events."]
// 业务终点: {"http_method":"GET","url":"https://chatgpt.com/backend-api/wham/rate-limit-reset-credits/history","query":"cursor only when Some and nonempty; response next_cursor is mapped to nextCursor","accepted_events":"type=granted; id string <=256 bytes and trimmed nonempty; timestamp parse failure maps occurredAt to null"}
__int64 __fastcall sub_140132280()
{
  _QWORD *v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // r9
  __int64 v6; // rdx
  __int64 v7; // rax
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm2
  _QWORD *v11; // rdi
  __int128 v12; // [rsp+30h] [rbp-50h]
  __int64 v13; // [rsp+40h] [rbp-40h]
  __int64 v14; // [rsp+50h] [rbp-30h] BYREF
  __int128 v15; // [rsp+58h] [rbp-28h]
  __int64 v16; // [rsp+68h] [rbp-18h]
  __int128 v17; // [rsp+70h] [rbp-10h]
  __m512i v18; // [rsp+80h] [rbp+0h] BYREF
  __int128 v19; // [rsp+C0h] [rbp+40h]
  __int128 v20; // [rsp+D0h] [rbp+50h]
  _BYTE v21[104]; // [rsp+E0h] [rbp+60h] BYREF
  __int128 v22; // [rsp+148h] [rbp+C8h]
  __int64 v23; // [rsp+158h] [rbp+D8h]
  _OWORD v24[2]; // [rsp+160h] [rbp+E0h] BYREF
  __int128 v25; // [rsp+180h] [rbp+100h] BYREF
  __int128 v26; // [rsp+190h] [rbp+110h]
  __int128 v27; // [rsp+1A0h] [rbp+120h]
  __m512i v28; // [rsp+1B0h] [rbp+130h]
  __int128 v29; // [rsp+1F0h] [rbp+170h]
  __int128 v30; // [rsp+200h] [rbp+180h]
  _QWORD *v31; // [rsp+218h] [rbp+198h]
  char v32; // [rsp+227h] [rbp+1A7h] BYREF
  __int64 v33; // [rsp+228h] [rbp+1A8h]

  v33 = -2;
  v2 = v1;
  v31 = v0;
  sub_140169CB0();
  v3 = *(_QWORD *)v21;
  *(_OWORD *)v28.m512i_i8 = *(_OWORD *)&v21[8];
  v28.m512i_i64[2] = *(_QWORD *)&v21[24];
  if ( *(_QWORD *)v21 == -1 )
  {
    *(_QWORD *)(v2 + 24) = v28.m512i_i64[2];
    *(_OWORD *)(v2 + 8) = *(_OWORD *)v28.m512i_i8;
    *(_QWORD *)v2 = -1;
    return sub_1400377A0(v31);
  }
  *(_OWORD *)&v18.m512i_u64[4] = *(_OWORD *)&v21[64];
  *(_OWORD *)&v18.m512i_u64[2] = *(_OWORD *)&v21[48];
  *(_OWORD *)v18.m512i_i8 = *(_OWORD *)&v21[32];
  v16 = v28.m512i_i64[2];
  v15 = *(_OWORD *)v28.m512i_i8;
  v17 = *(_OWORD *)&v21[32];
  v24[1] = *(_OWORD *)&v21[64];
  v24[0] = *(_OWORD *)&v21[48];
  v14 = *(_QWORD *)v21;
  if ( v31[22] == -1 )
    LODWORD(v4) = 0;
  else
    v4 = v31[23];
  sub_1401FF080((unsigned int)&v18, (unsigned int)&v14, (unsigned int)v24, v4, v31[24]);
  if ( v18.m512i_i32[0] != -1 )
  {
    v30 = v20;
    v29 = v19;
    v28 = v18;
    *(_OWORD *)&v21[80] = v20;
    *(_OWORD *)&v21[64] = v19;
    *(__m512i *)v21 = v18;
    *(_QWORD *)&v25 = 0;
    *((_QWORD *)&v25 + 1) = 1;
    *(_QWORD *)&v26 = 0;
    v18.m512i_i64[2] = 1610612768;
    v18.m512i_i64[0] = (__int64)&v25;
    v18.m512i_i64[1] = (__int64)&off_141B8D8A8;
    if ( sub_140F52790(v21, v18.m512i_i64) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v32,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v13 = v26;
    v12 = v25;
    sub_140040080();
    *(_QWORD *)(v2 + 24) = v13;
    *(_OWORD *)(v2 + 8) = v12;
    *(_QWORD *)v2 = -1;
    v6 = *(_QWORD *)&v24[0];
    if ( *(_QWORD *)&v24[0] == -1 )
      goto LABEL_13;
    goto LABEL_11;
  }
  v27 = *(_OWORD *)&v18.m512i_u64[5];
  v26 = *(_OWORD *)&v18.m512i_u64[3];
  v25 = *(_OWORD *)&v18.m512i_u64[1];
  sub_140F0BA70(v21, &v25);
  v7 = *(_QWORD *)v21;
  v28 = *(__m512i *)&v21[8];
  v29 = *(_OWORD *)&v21[72];
  v30 = *(_OWORD *)&v21[88];
  *(_QWORD *)(v2 + 120) = v23;
  *(_OWORD *)(v2 + 104) = v22;
  *(_OWORD *)(v2 + 88) = v30;
  *(_OWORD *)(v2 + 72) = v29;
  v8 = *(_OWORD *)v28.m512i_i8;
  v9 = *(_OWORD *)&v28.m512i_u64[2];
  v10 = *(_OWORD *)&v28.m512i_u64[4];
  *(_OWORD *)(v2 + 56) = *(_OWORD *)&v28.m512i_u64[6];
  *(_OWORD *)(v2 + 40) = v10;
  *(_OWORD *)(v2 + 24) = v9;
  *(_OWORD *)(v2 + 8) = v8;
  *(_QWORD *)v2 = v7;
  v6 = *(_QWORD *)&v24[0];
  if ( *(_QWORD *)&v24[0] != -1 )
  {
LABEL_11:
    if ( v6 )
      sub_140001660(*((void **)&v24[0] + 1), v6, 1u);
  }
LABEL_13:
  v11 = v31;
  if ( v3 )
    sub_140001660((void *)v15, v3, 1u);
  if ( v16 )
    sub_140001660((void *)v17, v16, 1u);
  return sub_1400377A0(v11);
}

