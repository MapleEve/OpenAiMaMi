/* command: get_image_compat
platform: windows-x64
va: 0x1402325e0
matched_function: sub_1402325E0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 get_image_compat]
// 命令: get_image_compat | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"wire_arguments":{},"validation":"No caller payload fields; only the injected state listed by the dispatcher is resolved"}
// 返回 DTO: {"transport":{"resolve":"Successful JSON value; no extra Tauri wrapper is added","reject":"JSON string (Tauri invoke rejection), not a success envelope","serialization_failure":"JSON encoder failure is formatted with Display and rejected via 0x140344ef0"},"encoder":"0x140f548c0","data_encoder":"0x140eab0a0","fields":{"schemaVersion":{"type":"i32","nullable":false,"optional":false,"value":1},"success":{"type":"boolean","nullable":false,"optional":false,"value":true},"code":{"type":"string","nullable":false,"optional":false,"value":"ok"},"message":{"type":"string","nullable":false,"optional":false,"value":"Success"},"warnings":{"type":"Warning[]","nullable":false,"optional":false,"value":[]},"data":{"type":"object","nullable":false,"optional":false,"fields":{"enabled":{"type":"boolean","nullable":false,"optional":false}}}},"definitions":{"Warning":{"serializ
//   er":"0x140eb13f0","fields":{"code":{"type":"string","nullable":false,"optional":false},"message":{"type":"string","nullable":false,"optional":false}}}},"nullability":"All six outer keys emitted, none nullable; data keys as declared"}
// 关键错误路径: [{"condition":"Read failure/missing file, missing features section/key, or value other than exact false","result":"Successful data.enabled=false, no read error rejection"},{"condition":"[features] contains image_generation = false after whitespace trimming","result":"Successful data.enabled=true"},"JSON encoder failure is formatted with Display and rejected via 0x140344ef0"]
// 副作用（破坏性操作标 ⚠）: ["Read config.toml only; no persistent modification"]
// 业务终点: Return compatibility state: enabled means native image_generation explicitly false in the features section
char __fastcall sub_1402325E0(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // r12
  __m128i si128; // xmm6
  bool v5; // r15
  unsigned __int64 v6; // rdi
  char v7; // r13
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // r8
  char *v10; // rsi
  __int64 v11; // rdx
  char v12; // si
  unsigned __int64 v13; // rax
  char *v14; // rcx
  __int64 v15; // rdx
  const __m128i *v16; // rax
  unsigned __int64 v17; // rdx
  _BYTE *v18; // rax
  __int64 v19; // rdx
  _BYTE *v20; // rax
  __int64 v21; // rdx
  char result; // al
  char *v23; // [rsp+28h] [rbp-48h] BYREF
  __int64 v24; // [rsp+30h] [rbp-40h] BYREF
  char *v25; // [rsp+38h] [rbp-38h]
  unsigned __int64 v26; // [rsp+40h] [rbp-30h]
  __int64 v27; // [rsp+48h] [rbp-28h]
  char *v28; // [rsp+50h] [rbp-20h]
  __int64 v29; // [rsp+58h] [rbp-18h]

  v29 = -2;
  sub_14182F4D0((__int64)&v24, a1, a2);
  if ( v24 == -1 )
  {
    if ( ((unsigned __int8)v25 & 3u) - 2 >= 2 && ((unsigned __int8)v25 & 3) != 0 )
    {
      v23 = v25 - 1;
      sub_14184E560((__int64)&v23);
    }
    return 0;
  }
  v27 = v24;
  v28 = v25;
  v2 = v26;
  v3 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_141B8F0E0);
  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
    v7 = 0;
    while ( 2 )
    {
      v8 = v6;
      if ( v2 < v3 )
      {
        v6 = v3;
        goto LABEL_19;
      }
      while ( 1 )
      {
        v9 = v2 - v3;
        v10 = &v28[v3];
        if ( v2 - v3 > 0xF )
          break;
        if ( v2 == v3 )
          goto LABEL_18;
        v11 = 0;
        while ( v10[v11] != 10 )
        {
          if ( v9 == ++v11 )
            goto LABEL_18;
        }
LABEL_15:
        v6 = v11 + v3 + 1;
        if ( v11 + v3 < v2 && v10[v11] == 10 )
        {
          v12 = 0;
          v3 += v11 + 1;
          v13 = v6;
          goto LABEL_20;
        }
        v3 += v11 + 1;
        if ( v6 > v2 )
          goto LABEL_19;
      }
      if ( (sub_141845870(0xAu, (__int64)&v28[v3], v9) & 1) != 0 )
        goto LABEL_15;
LABEL_18:
      v6 = v2;
LABEL_19:
      v7 = 1;
      v3 = v6;
      v6 = v8;
      v12 = 1;
      v13 = v2;
      if ( v2 == v8 )
        goto LABEL_42;
LABEL_20:
      v14 = &v28[v8];
      v15 = v13 - v8;
      if ( v13 == v8 || v28[v13 - 1] != 10 )
        goto LABEL_27;
      if ( v15 == 1 )
      {
        v15 = 0;
LABEL_27:
        v16 = (const __m128i *)sub_140E7D8D0(v14, v15);
        if ( !v17 )
          goto LABEL_4;
        goto LABEL_28;
      }
      if ( v28[v13 - 2] != 13 )
      {
        v16 = (const __m128i *)sub_140E7D8D0(v14, v15 - 1);
        if ( v17 )
          goto LABEL_28;
LABEL_4:
        if ( v12 )
          goto LABEL_42;
        continue;
      }
      break;
    }
    v16 = (const __m128i *)sub_140E7D8D0(v14, v15 - 2);
    if ( !v17 )
      goto LABEL_4;
LABEL_28:
    if ( v16->m128i_i8[0] != 91 )
      break;
    if ( v17 == 10 )
    {
      v5 = (v16->m128i_i64[0] ^ 0x657275746165665BLL | v16->m128i_u16[4] ^ 0x5D73LL) == 0;
      if ( (v7 & 1) != 0 )
        goto LABEL_42;
      continue;
    }
    v5 = 0;
    if ( (v7 & 1) != 0 )
    {
LABEL_42:
      if ( v27 )
        sub_140001660(v28, v27, 1u);
      return 0;
    }
  }
  if ( v17 < 0x10 || !v5 )
    goto LABEL_4;
  if ( _mm_movemask_epi8(_mm_cmpeq_epi8(_mm_loadu_si128(v16), si128)) != 0xFFFF )
    goto LABEL_4;
  v18 = sub_140E7DFC0((const __m128i *)v16[1].m128i_i8, (_BYTE *)(v17 - 16));
  if ( !v19 )
    goto LABEL_4;
  if ( *v18 != 61 )
    goto LABEL_4;
  v20 = sub_140E7D8D0(v18 + 1, v19 - 1);
  if ( v20 == nullptr || v21 != 5 || *(_DWORD *)v20 ^ 0x736C6166 | (unsigned __int8)v20[4] ^ 0x65 )
    goto LABEL_4;
  result = 1;
  if ( v27 )
  {
    sub_140001660(v28, v27, 1u);
    return 1;
  }
  return result;
}

