/* command: load_quota_history
platform: windows-x64
va: 0x14013a9e0
matched_function: sub_14013A9E0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 load_quota_history]
// 命令: load_quota_history | 模块: sessions-analytics-models | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"parameters":[{"name":"accountKey","type":"string","required":false,"nullable":true,"default":null,"validation":"None or trim-empty returns points=[] without loading history; nonempty retains original account key for filtering"},{"name":"range","type":"string","required":false,"nullable":true,"default":"week","validation":"today|week|month; validated only on nonempty-account path"}],"injected_state":["managed Repo"],"decode_boundary":"required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution."}
// 返回 DTO: {"wire_type":"JSON object","envelope":{"schemaVersion":"i32; success constructor writes 1","success":"boolean; success constructor writes true","code":"string; success value ok","message":"string; success value Success","warnings":"Warning[]; success default []; load_sessions fallback may append warning","data":"QuotaHistory"},"definitions":{"QuotaHistory":{"serializer_va":"0x1401C3370","fields":{"points":"QuotaPoint[]"}},"QuotaPoint":{"serializer_va":"0x1401C3220","fields":{"timestamp":"i64","accountKey":"string","primaryUsedPercent":"f64|null","secondaryUsedPercent":"f64|null"}},"Warning":{"serializer_va":"0x140EB13F0","fields":{"code":"string","message":"string"}}},"serialization_ea":"0x140f59290","nullability_rule":"All listed fields are serialized, including Option -> null; Messages.nextCursor alone is skipped when None. Arrays/maps serialize empty va
//   lues; signed/unsigned widths reflect Windows field writer. f64 non-finite values serialize null."}
// 关键错误路径: {"delivery":"Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.","branches":["invalid optional string types → IPC reject。","Quota history range must be today, week, or month；Quota history date is out of range。","历史文件 open/read/parse 路径由 0x1401fc640 分类；解析记录的日志/跳过分支保留，未把失败全当缺失。","join failure 前缀 analytics worker failed:；Repo lock poisoned → 格式化错误。"],"resource_boundary":"Repo lock released after cloning input; blocking closure owns captured resources. Completion sends one response; pending poll resumes; completed/poisoned futures are not valid re-entry states. Captured strings/Repo refs and join handles follow native clean
//   up paths."}
// 副作用（破坏性操作标 ⚠）: ["只读历史文件和账号筛选；无历史文件写入。"]
// 业务终点: {"summary":"无有效账号直接空列表；默认 week，计算本地日期窗、读取历史内容，按账号键和日期过滤为 points。文件/JSON 失败走原生处理分支，不外推为文件不存在。","execution":"Static decompile/disasm/PE bytes only; no command invoked, no child process or business database touched by this task."}
__int64 __fastcall sub_14013A9E0()
{
  __int64 *v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rsi
  __int64 v3; // rax
  unsigned __int64 v4; // r14
  __int64 v5; // rdx
  void *v6; // rbx
  __int64 v7; // rdi
  void *v8; // r9
  __int64 v9; // rax
  __int64 result; // rax
  __int64 v11; // rdx
  __int64 *v12; // rsi
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm2
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm2
  __int128 v19; // xmm3
  __int128 v20; // xmm4
  __int128 v21; // [rsp+A0h] [rbp+20h]
  __int64 v22; // [rsp+B0h] [rbp+30h]
  __m256i v23; // [rsp+C0h] [rbp+40h] BYREF
  __int128 v24; // [rsp+E0h] [rbp+60h]
  __int128 v25; // [rsp+F0h] [rbp+70h]
  __int128 v26; // [rsp+100h] [rbp+80h]
  __int128 v27; // [rsp+110h] [rbp+90h]
  _BYTE v28[104]; // [rsp+120h] [rbp+A0h] BYREF
  __int128 v29; // [rsp+190h] [rbp+110h] BYREF
  __int64 v30; // [rsp+1A0h] [rbp+120h]
  __int64 *v31; // [rsp+1A8h] [rbp+128h]
  _BYTE *v32; // [rsp+1B0h] [rbp+130h]
  __int64 v33; // [rsp+1B8h] [rbp+138h]
  char v34; // [rsp+1C7h] [rbp+147h] BYREF
  __int64 v35; // [rsp+1C8h] [rbp+148h]

  v35 = -2;
  v2 = v1;
  v3 = v0[4];
  v31 = v0;
  if ( v3 != -1 )
  {
    v33 = v3;
    v4 = v0[6];
    v32 = (_BYTE *)v0[5];
    sub_140E7D8D0(v32, v4);
    if ( v5 )
    {
      v6 = (void *)v31[1];
      v7 = v31[7];
      v8 = &unk_141AE1A61;
      if ( v7 != -1 )
        v8 = (void *)v31[8];
      v9 = 4;
      if ( v7 != -1 )
        v9 = v31[9];
      sub_1401FC640(&v23, (__int64)v6, v31[2], (__int64)v8, v9, (__int64)v32, v4);
      if ( v23.m256i_i32[0] == -1 )
      {
        v30 = v23.m256i_i64[3];
        v29 = *(_OWORD *)&v23.m256i_u64[1];
        sub_140F0B480(v28, &v29);
        result = *(_QWORD *)v28;
        v16 = *(_OWORD *)&v28[8];
        v17 = *(_OWORD *)&v28[24];
        v18 = *(_OWORD *)&v28[40];
        v19 = *(_OWORD *)&v28[56];
        v20 = *(_OWORD *)&v28[72];
        *(_OWORD *)(v2 + 88) = *(_OWORD *)&v28[88];
        *(_OWORD *)(v2 + 72) = v20;
        *(_OWORD *)(v2 + 56) = v19;
        *(_OWORD *)(v2 + 40) = v18;
        *(_OWORD *)(v2 + 24) = v17;
        *(_OWORD *)(v2 + 8) = v16;
        *(_QWORD *)v2 = result;
        v11 = v33;
        v12 = v31;
        if ( !v33 )
        {
LABEL_11:
          if ( *v12 )
            LODWORD(result) = sub_140001660(v6, *v12, 1u);
          goto LABEL_18;
        }
      }
      else
      {
        *(_OWORD *)&v28[80] = v27;
        *(_OWORD *)&v28[64] = v26;
        *(_OWORD *)&v28[48] = v25;
        *(_OWORD *)&v28[32] = v24;
        *(__m256i *)v28 = v23;
        *(_QWORD *)&v29 = 0;
        *((_QWORD *)&v29 + 1) = 1;
        v30 = 0;
        v23.m256i_i64[2] = 1610612768;
        v23.m256i_i64[0] = (__int64)&v29;
        v23.m256i_i64[1] = (__int64)&off_141B8D8A8;
        if ( sub_140F52790(v28, v23.m256i_i64) )
          sub_141AD86E0(
            (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15b"
                     "cdf/library/alloc\\src\\string.rs",
            55,
            (__int64)&v34,
            (__int64)&unk_141B8AF00,
            (__int64)&off_141B8D960);
        v22 = v30;
        v21 = v29;
        sub_140040080();
        result = v22;
        *(_QWORD *)(v2 + 24) = v22;
        *(_OWORD *)(v2 + 8) = v21;
        *(_QWORD *)v2 = -1;
        v11 = v33;
        v12 = v31;
        if ( !v33 )
          goto LABEL_11;
      }
      LODWORD(result) = sub_140001660(v32, v11, 1u);
      goto LABEL_11;
    }
    if ( v33 )
      sub_140001660(v32, v33, 1u);
  }
  v23.m256i_i64[0] = 0;
  *(_OWORD *)&v23.m256i_u64[1] = 8u;
  sub_140F0B480(v28, &v23);
  result = *(_QWORD *)&v28[96];
  *(_QWORD *)(v2 + 96) = *(_QWORD *)&v28[96];
  *(_OWORD *)(v2 + 80) = *(_OWORD *)&v28[80];
  *(_OWORD *)(v2 + 64) = *(_OWORD *)&v28[64];
  v13 = *(_OWORD *)v28;
  v14 = *(_OWORD *)&v28[16];
  v15 = *(_OWORD *)&v28[32];
  *(_OWORD *)(v2 + 48) = *(_OWORD *)&v28[48];
  *(_OWORD *)(v2 + 32) = v15;
  *(_OWORD *)(v2 + 16) = v14;
  *(_OWORD *)v2 = v13;
  v12 = v31;
  if ( *v31 )
    LODWORD(result) = sub_140001660((void *)v31[1], *v31, 1u);
  v7 = v12[7];
LABEL_18:
  if ( v7 != -1 )
  {
    if ( v7 )
      LODWORD(result) = sub_140001660((void *)v12[8], v7, 1u);
  }
  return result;
}

