/* command: search_sessions
platform: windows-x64
va: 0x140139610
matched_function: sub_140139610
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 search_sessions]
// 命令: search_sessions | 模块: sessions-analytics-models | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"parameters":[{"name":"query","type":"string","required":true,"nullable":false,"validation":"trim Unicode whitespace before search; empty query returns empty array"},{"name":"includeArchived","type":"boolean","required":false,"nullable":true,"default":false,"validation":"Option None tag 2 → false via low bit"}],"injected_state":["managed Repo"],"decode_boundary":"required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution."}
// 返回 DTO: {"wire_type":"JSON object","envelope":{"schemaVersion":"i32; success constructor writes 1","success":"boolean; success constructor writes true","code":"string; success value ok","message":"string; success value Success","warnings":"Warning[]; success default []; load_sessions fallback may append warning","data":"SearchHit[]"},"definitions":{"SearchHit":{"serializer_va":"0x140EA9CE0","fields":{"threadId":"string","snippet":"string"}},"Warning":{"serializer_va":"0x140EB13F0","fields":{"code":"string","message":"string"}}},"serialization_ea":"0x140f52cc0","nullability_rule":"All listed fields are serialized, including Option -> null; Messages.nextCursor alone is skipped when None. Arrays/maps serialize empty values; signed/unsigned widths reflect Windows field writer. f64 non-finite values serialize null."}
// 关键错误路径: {"delivery":"Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.","branches":["query 缺失/类型错误、includeArchived 类型错误 → IPC reject。","app-server 建立、thread/search RPC、response decode 失败按原生 Result 格式化 reject；无把错误当空结果。","Repo poison、join failure、response serialization failure → reject。"],"resource_boundary":"Repo lock released after cloning input; blocking closure owns captured resources. Completion sends one response; pending poll resumes; completed/poisoned futures are not valid re-entry states. Captured strings/Repo refs and join handles follow native cleanup paths."}
// 副作用（破坏性操作标 ⚠）: ["可建立 Codex app-server --stdio 并执行搜索 RPC；读取会话，不发送归档/删除写入。"]
// 业务终点: {"summary":"trim 后空查询返回 []；非空走 Codex app-server thread/search，带 searchTerm、分页/归档等请求数据，解析 ThreadSearchPage data/nextCursor，汇总 threadId/snippet。","execution":"Static decompile/disasm/PE bytes only; no command invoked, no child process or business database touched by this task."}
__int64 __fastcall sub_140139610()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rsi
  _BYTE *v3; // r8
  __int64 v4; // r9
  char v5; // al
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm2
  __int64 v9; // rdi
  __int64 v10; // rax
  __int128 v11; // kr00_16
  __int128 *v12; // rdx
  __int128 *v13; // r9
  __int64 result; // rax
  __int64 v15; // rdx
  __int128 v16; // [rsp+30h] [rbp-50h] BYREF
  __int128 v17; // [rsp+40h] [rbp-40h]
  __int128 v18; // [rsp+50h] [rbp-30h]
  __int128 v19; // [rsp+60h] [rbp-20h]
  __int128 v20; // [rsp+70h] [rbp-10h]
  __int128 v21; // [rsp+80h] [rbp+0h]
  __int128 v22; // [rsp+90h] [rbp+10h]
  __int64 v23; // [rsp+A0h] [rbp+20h]
  _BYTE v24[24]; // [rsp+A8h] [rbp+28h]
  __int64 v25; // [rsp+C0h] [rbp+40h]
  __int64 v26; // [rsp+C8h] [rbp+48h]

  v26 = -2;
  v2 = v1;
  v3 = *(_BYTE **)(v0 + 1000);
  v4 = *(_QWORD *)(v0 + 1008);
  v5 = *(_BYTE *)(v0 + 1016);
  v25 = v0;
  sub_140AA7420((__int64)&v16, v0, v3, v4, v5 & 1);
  if ( (_DWORD)v16 == -1 )
  {
    v10 = *((_QWORD *)&v16 + 1);
    v11 = v17;
    v12 = (__int128 *)v17;
    v9 = v25;
    if ( *((_QWORD *)&v17 + 1) )
    {
      v13 = (__int128 *)v17;
      if ( (BYTE8(v17) & 1) != 0 )
      {
        v13 = (__int128 *)(v17 + 48);
        *(_QWORD *)&v24[16] = *(_QWORD *)(v17 + 40);
        *(_OWORD *)v24 = *(_OWORD *)(v17 + 24);
        v23 = *(_QWORD *)(v17 + 16);
        v22 = *(_OWORD *)v17;
        *(_OWORD *)(v17 + 32) = *(_OWORD *)&v24[8];
        *(_QWORD *)(v11 + 16) = v23;
        *(_QWORD *)(v11 + 24) = *(_QWORD *)v24;
      }
      v12 = (__int128 *)(v11 + 48LL * *((_QWORD *)&v11 + 1));
      if ( *((_QWORD *)&v11 + 1) != 1 )
      {
        do
        {
          *(_QWORD *)&v24[16] = *((_QWORD *)v13 + 5);
          *(_OWORD *)v24 = *(__int128 *)((char *)v13 + 24);
          v23 = *((_QWORD *)v13 + 2);
          v22 = *v13;
          v13[2] = *(_OWORD *)&v24[8];
          *((_QWORD *)v13 + 2) = v23;
          *((_QWORD *)v13 + 3) = *(_QWORD *)v24;
          *(_QWORD *)&v24[16] = *((_QWORD *)v13 + 11);
          *(_OWORD *)v24 = *(__int128 *)((char *)v13 + 72);
          v23 = *((_QWORD *)v13 + 8);
          v22 = v13[3];
          v13[5] = *(_OWORD *)&v24[8];
          *((_QWORD *)v13 + 8) = v23;
          *((_QWORD *)v13 + 9) = *(_QWORD *)v24;
          v13 += 6;
        }
        while ( v13 != v12 );
      }
    }
    *(_QWORD *)(v2 + 8) = v10;
    *(_QWORD *)(v2 + 16) = v11;
    *(_QWORD *)(v2 + 24) = 0xAAAAAAAAAAAAAAABuLL * ((unsigned __int64)((unsigned __int64)v12 - v11) >> 4);
    *(_QWORD *)v2 = -1;
  }
  else
  {
    *(_OWORD *)(v2 + 80) = v21;
    *(_OWORD *)(v2 + 64) = v20;
    v6 = v16;
    v7 = v17;
    v8 = v18;
    *(_OWORD *)(v2 + 48) = v19;
    *(_OWORD *)(v2 + 32) = v8;
    *(_OWORD *)(v2 + 16) = v7;
    *(_OWORD *)v2 = v6;
    v9 = v25;
  }
  result = sub_140040490();
  v15 = *(_QWORD *)(v9 + 992);
  if ( v15 )
    LODWORD(result) = sub_140001660(*(void **)(v9 + 1000), v15, 1u);
  return result;
}

