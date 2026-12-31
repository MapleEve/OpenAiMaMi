/* command: set_session_archived
platform: windows-x64
va: 0x140139820
matched_function: sub_140139820
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 set_session_archived]
// 命令: set_session_archived | 模块: sessions-analytics-models | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"parameters":[{"name":"id","type":"string","required":true,"nullable":false,"validation":"trim and UUID parse at 0x140c11170; invalid identity rejected before RPC; returns normalized UUID string"},{"name":"archived","type":"boolean","required":true,"nullable":false,"validation":"required bool; true=thread/archive, false=thread/unarchive"}],"injected_state":["managed Repo","managed MutationGate"],"decode_boundary":"required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution."}
// 返回 DTO: {"wire_type":"JSON object","envelope":{"schemaVersion":"i32; success constructor writes 1","success":"boolean; success constructor writes true","code":"string; success value ok","message":"string; success value Success","warnings":"Warning[]; success default []; load_sessions fallback may append warning","data":"ArchiveResult"},"definitions":{"ArchiveResult":{"serializer_va":"0x140EA98E0","fields":{"threadId":"string","archived":"boolean"}},"Warning":{"serializer_va":"0x140EB13F0","fields":{"code":"string","message":"string"}}},"serialization_ea":"0x140f56f00","nullability_rule":"All listed fields are serialized, including Option -> null; Messages.nextCursor alone is skipped when None. Arrays/maps serialize empty values; signed/unsigned widths reflect Windows field writer. f64 non-finite values serialize null."}
// 关键错误路径: {"delivery":"Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.","branches":["参数 missing/null/type 失败 → IPC reject。","mutation gate poison / invalid UUID → 格式化错误并释放持有资源。","RPC error codes -32602/-32601 → THREAD_METADATA_REJECTED；其它 RPC 失败 → THREAD_METADATA_UNCERTAIN；启动 app-server 失败也格式化错误。","join failure、Repo poison、序列化失败 → reject。"],"resource_boundary":"Repo lock released after cloning input; blocking closure owns captured resources. Completion sends one response; pending poll resumes; completed/poisoned futures are not valid re-entry states. Captured strings/Repo refs and join handles follow native cleanup paths."}
// 副作用（破坏性操作标 ⚠）: ["⚠ thread/archive / thread/unarchive 修改会话持久归档状态；不删除 rollout；失败可能为不确定写入状态。","创建/复用 app-server 子进程和线程，持 mutation gate 序列化操作；本轮仅静态读取，真实 RPC 写入 0 次。"]
// 业务终点: {"summary":"取得 mutation gate 后校验 thread UUID，通过 Codex app-server RPC 修改持久归档状态；成功回传 normalized threadId 与目标 archived。RPC 不确定状态不能按失败已回滚处理。","execution":"Static decompile/disasm/PE bytes only; no command invoked, no child process or business database touched by this task."}
__int64 __fastcall sub_140139820()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rdi
  volatile signed __int64 **v3; // rsi
  __int128 v4; // kr00_16
  char v5; // r15
  int v6; // eax
  __int128 v7; // xmm0
  unsigned __int8 *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rsi
  __int64 result; // rax
  __int64 v12; // rdx
  __int128 v13; // xmm0
  unsigned __int8 *v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rdx
  __m256i v18; // [rsp+50h] [rbp-30h] BYREF
  __int128 v19; // [rsp+70h] [rbp-10h]
  __int128 v20; // [rsp+80h] [rbp+0h]
  __int128 v21; // [rsp+90h] [rbp+10h]
  __int128 v22; // [rsp+A0h] [rbp+20h]
  __int128 v23; // [rsp+B0h] [rbp+30h]
  __int64 v24; // [rsp+C0h] [rbp+40h]
  __m256i v25; // [rsp+C8h] [rbp+48h] BYREF
  __int128 v26; // [rsp+E8h] [rbp+68h]
  __int128 v27; // [rsp+F8h] [rbp+78h]
  __int128 v28; // [rsp+108h] [rbp+88h]
  __int128 v29; // [rsp+118h] [rbp+98h]
  __int128 *v30; // [rsp+128h] [rbp+A8h] BYREF
  _UNKNOWN **v31; // [rsp+130h] [rbp+B0h]
  __int64 v32; // [rsp+138h] [rbp+B8h]
  __int128 v33; // [rsp+140h] [rbp+C0h]
  __int64 v34; // [rsp+150h] [rbp+D0h]
  __int64 Address; // [rsp+160h] [rbp+E0h]
  __int128 v36; // [rsp+168h] [rbp+E8h] BYREF
  __int64 v37; // [rsp+178h] [rbp+F8h]
  __int64 v38; // [rsp+180h] [rbp+100h]
  char v39; // [rsp+18Eh] [rbp+10Eh] BYREF
  __int8 v40; // [rsp+18Fh] [rbp+10Fh]
  __int64 v41; // [rsp+190h] [rbp+110h]

  v41 = -2;
  v2 = v1;
  v38 = v0;
  v3 = (volatile signed __int64 **)(v0 + 1016);
  sub_140344280((__int64)&v25, (_QWORD *)(v0 + 1016), (__int64)&unk_141AE19B3, 24);
  if ( v25.m256i_i32[0] != -1 )
  {
    v22 = v29;
    v21 = v28;
    v20 = v27;
    v19 = v26;
    v18 = v25;
    *(_QWORD *)&v36 = 0;
    *((_QWORD *)&v36 + 1) = 1;
    v37 = 0;
    v32 = 1610612768;
    v30 = &v36;
    v31 = &off_141B8D8A8;
    if ( sub_140F52790(&v18, (__int64 *)&v30) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v39,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v4 = v36;
    v5 = v37;
    LODWORD(v33) = *(_DWORD *)((char *)&v37 + 1);
    *(_DWORD *)((char *)&v33 + 3) = HIDWORD(v37);
    sub_140040080();
    v6 = v33;
    *(_DWORD *)(v2 + 28) = *(_DWORD *)((char *)&v33 + 3);
    *(_DWORD *)(v2 + 25) = v6;
    *(_OWORD *)(v2 + 8) = v4;
    *(_BYTE *)(v2 + 24) = v5;
    *(_QWORD *)v2 = -1;
LABEL_10:
    if ( !_InterlockedDecrement64(*v3) )
      sub_140B79B80(v3);
    v10 = v38;
    result = sub_140040490();
    v12 = *(_QWORD *)(v10 + 992);
    if ( v12 )
      LODWORD(result) = sub_140001660(*(void **)(v10 + 1000), v12, 1u);
    return result;
  }
  Address = v25.m256i_i64[1];
  v40 = v25.m256i_i8[16];
  sub_140C10860((unsigned int)&v25, v38, *(_QWORD *)(v38 + 1000), *(_QWORD *)(v38 + 1008), *(_BYTE *)(v38 + 1024));
  if ( v25.m256i_i32[0] != -1 )
  {
    v22 = v29;
    v21 = v28;
    v20 = v27;
    v19 = v26;
    v18 = v25;
    *(_QWORD *)&v36 = 0;
    *((_QWORD *)&v36 + 1) = 1;
    v37 = 0;
    v32 = 1610612768;
    v30 = &v36;
    v31 = &off_141B8D8A8;
    if ( sub_140F52790(&v18, (__int64 *)&v30) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v39,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v34 = v37;
    v33 = v36;
    sub_140040080();
    v7 = v33;
    v23 = v33;
    v24 = v34;
    *(_QWORD *)(v2 + 24) = v34;
    *(_OWORD *)(v2 + 8) = v7;
    *(_QWORD *)v2 = -1;
    v8 = (unsigned __int8 *)Address;
    if ( !v40 && 2 * *off_14245D210 && !sub_141AD7740() )
      v8[1] = 1;
    v9 = *v8;
    *v8 = 0;
    if ( (_BYTE)v9 == 2 )
      WakeByAddressSingle(v8);
    goto LABEL_10;
  }
  v13 = *(_OWORD *)&v25.m256i_u64[1];
  v23 = *(_OWORD *)&v25.m256i_u64[1];
  v24 = v25.m256i_i64[3];
  *(_QWORD *)(v2 + 16) = v25.m256i_i64[3];
  *(_OWORD *)v2 = v13;
  *(_BYTE *)(v2 + 24) = *(_BYTE *)(v38 + 1024);
  v14 = (unsigned __int8 *)Address;
  if ( !v40 && 2 * *off_14245D210 && !sub_141AD7740() )
    v14[1] = 1;
  v15 = *v14;
  *v14 = 0;
  if ( (_BYTE)v15 == 2 )
    WakeByAddressSingle(v14);
  if ( !_InterlockedDecrement64(*v3) )
    sub_140B79B80(v3);
  v16 = v38;
  result = sub_140040490();
  v17 = *(_QWORD *)(v16 + 992);
  if ( v17 )
    LODWORD(result) = sub_140001660(*(void **)(v16 + 1000), v17, 1u);
  return result;
}

