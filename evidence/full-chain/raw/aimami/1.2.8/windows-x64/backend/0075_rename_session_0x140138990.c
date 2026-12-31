/* command: rename_session
platform: windows-x64
va: 0x140138990
matched_function: sub_140138990
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 rename_session]
// 命令: rename_session | 模块: sessions-analytics-models | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"request_fields":{"id":{"type":"string","nullable":false,"required":true,"default":"none"},"name":{"type":"string","nullable":false,"required":true,"default":"none"}},"injected_states":["repo","mutationGate"],"validation":["Both required nonnullable strings; missing/null/wrong type rejected.","Mutation gate required; id trimmed and parsed by 0x140c11170 UUID validator; name trimmed, Unicode scalar count <=512; empty trimmed name allowed and returned as null.","Connect initialized official service; no fallback direct rollout/catalog title write on unavailable service."]}
// 返回 DTO: {"ipc_success":"resolved JSON object","fields":{"schemaVersion":{"type":"i32 / JSON integer","nullable":false,"value":1},"success":{"type":"boolean","nullable":false,"value":true},"code":{"type":"string","nullable":false,"value":"ok"},"message":{"type":"string","nullable":false,"value":"Success"},"warnings":{"type":"array<{code:string,message:string}>","nullable":false,"empty_except":"delete_sessions may carry post-delete catalog warnings"},"data":{"type":"object","nullable":false,"fields":{"threadId":{"type":"string","nullable":false},"name":{"type":"string","nullable":true}}}},"serializer_eas":["0x140f09df0","0x140f56770","0x140ea97c0"],"integer_note":"i32/i64 are observed signed formatter widths; JSON carries numbers. All listed keys emitted; nullable fields emit null rather than omission.","error_return":"IPC rejected string, distinct from resolved suc
//   cess envelope"}
// 关键错误路径: [{"condition":"Injected state missing, required argument missing/null/wrong type","mapping":"Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error."},{"condition":"Business Result Err, join failure or JSON serialization failure","mapping":"Format error through 0x140f52790 or 0x1415e8990; 0x140344ef0 delivers IPC rejection. Success serializes concrete envelope and resolves; business errors are not fabricated success=false DTOs."},{"condition":"Command-specific business or per-item failure","details":["THREAD_NAME_TOO_LONG: 线程名超过 512 个字符; UUID validation error for invalid id.","THREAD_RENAME_UNAVAILABLE: 无法连接 ChatGPT 官方线程服务，未修改名称。","THREAD_METADATA_REJECTED when RPC method/params rejected (-32601/-32602 comparison); otherwis
//   e THREAD_METADATA_UNCERTAIN for transport/other errors; preserve formatted service error, never report a successful local fallback."],"partial_failure":"Array members retained with successful members; resolved envelope remains success=true on Result Ok even if failed array nonempty."}]
// 副作用（破坏性操作标 ⚠）: ["⚠ Overwrites/clears official thread name through thread/name/set {threadId,name}, timeout 120; this is metadata mutation, not a local file rename.","No local backup, rollback journal, direct SQLite DELETE, explicit WAL checkpoint or dry-run argument observed; gate, UUID, length and service error handling are evidenced."]
// 业务终点: 0x140c0fa40 -> UUID validation -> trimmed Unicode name validation -> official thread/name/set request -> result/error discriminator -> canonical threadId plus optional trimmed name, empty name serialized null.
__int64 __fastcall sub_140138990()
{
  _QWORD *v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rsi
  __int128 v3; // kr00_16
  char v4; // r14
  int v5; // eax
  __int128 v6; // xmm0
  unsigned __int8 *v7; // rsi
  __int64 v8; // rax
  __int64 v10; // rax
  unsigned __int8 *v11; // rsi
  __int64 v12; // rax
  __int128 v13; // [rsp+50h] [rbp-30h] BYREF
  __int128 v14; // [rsp+60h] [rbp-20h]
  __m256i v15; // [rsp+70h] [rbp-10h]
  __int128 v16; // [rsp+90h] [rbp+10h]
  __int128 v17; // [rsp+A0h] [rbp+20h]
  __int128 v18; // [rsp+B0h] [rbp+30h]
  __int64 v19; // [rsp+C0h] [rbp+40h]
  __int128 v20; // [rsp+C8h] [rbp+48h]
  __int128 v21; // [rsp+D8h] [rbp+58h] BYREF
  __int128 v22; // [rsp+E8h] [rbp+68h]
  __m256i v23; // [rsp+F8h] [rbp+78h]
  __int128 v24; // [rsp+118h] [rbp+98h]
  __int128 v25; // [rsp+128h] [rbp+A8h]
  __int128 *v26; // [rsp+138h] [rbp+B8h] BYREF
  _UNKNOWN **v27; // [rsp+140h] [rbp+C0h]
  __int64 v28; // [rsp+148h] [rbp+C8h]
  __int128 v29; // [rsp+150h] [rbp+D0h]
  __int64 v30; // [rsp+160h] [rbp+E0h]
  unsigned __int8 *Address; // [rsp+168h] [rbp+E8h]
  _QWORD *v32; // [rsp+170h] [rbp+F0h]
  __int128 v33; // [rsp+178h] [rbp+F8h] BYREF
  __int64 v34; // [rsp+188h] [rbp+108h]
  char v35; // [rsp+196h] [rbp+116h] BYREF
  char v36; // [rsp+197h] [rbp+117h]
  __int64 v37; // [rsp+198h] [rbp+118h]

  v37 = -2;
  v2 = v1;
  v32 = v0;
  sub_140344280((__int64)&v21, v0 + 130, (__int64)&unk_141AE1937, 23);
  if ( (_DWORD)v21 != -1 )
  {
    v17 = v25;
    v16 = v24;
    v15 = v23;
    v14 = v22;
    v13 = v21;
    *(_QWORD *)&v33 = 0;
    *((_QWORD *)&v33 + 1) = 1;
    v34 = 0;
    v28 = 1610612768;
    v26 = &v33;
    v27 = &off_141B8D8A8;
    if ( sub_140F52790(&v13, (__int64 *)&v26) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v35,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v3 = v33;
    v4 = v34;
    LODWORD(v29) = *(_DWORD *)((char *)&v34 + 1);
    *(_DWORD *)((char *)&v29 + 3) = HIDWORD(v34);
    sub_140040080();
    v5 = v29;
    *(_DWORD *)(v2 + 28) = *(_DWORD *)((char *)&v29 + 3);
    *(_DWORD *)(v2 + 25) = v5;
    *(_OWORD *)(v2 + 8) = v3;
    *(_BYTE *)(v2 + 24) = v4;
    *(_QWORD *)v2 = -1;
    return sub_140037B80(v32);
  }
  Address = *((unsigned __int8 **)&v21 + 1);
  v36 = v22;
  sub_140C0FA40((unsigned int)&v21, (_DWORD)v32, v32[125], v32[126], v32[128], v32[129]);
  if ( (_DWORD)v21 != -1 )
  {
    v17 = v25;
    v16 = v24;
    v15 = v23;
    v14 = v22;
    v13 = v21;
    *(_QWORD *)&v33 = 0;
    *((_QWORD *)&v33 + 1) = 1;
    v34 = 0;
    v28 = 1610612768;
    v26 = &v33;
    v27 = &off_141B8D8A8;
    if ( sub_140F52790(&v13, (__int64 *)&v26) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v35,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v30 = v34;
    v29 = v33;
    sub_140040080();
    v6 = v29;
    v18 = v29;
    v19 = v30;
    *(_QWORD *)(v2 + 24) = v30;
    *(_OWORD *)(v2 + 8) = v6;
    *(_QWORD *)v2 = -1;
    v7 = Address;
    if ( !v36 && 2 * *off_14245D210 && !sub_141AD7740() )
      v7[1] = 1;
    v8 = *v7;
    *v7 = 0;
    if ( (_BYTE)v8 == 2 )
      WakeByAddressSingle(v7);
    return sub_140037B80(v32);
  }
  v10 = *((_QWORD *)&v21 + 1);
  v20 = *(_OWORD *)&v23.m256i_u64[1];
  v18 = v22;
  v19 = v23.m256i_i64[0];
  *(_OWORD *)(v2 + 8) = v22;
  *(_QWORD *)(v2 + 24) = v19;
  *(_OWORD *)(v2 + 32) = v20;
  *(_QWORD *)v2 = v10;
  v11 = Address;
  if ( !v36 && 2 * *off_14245D210 && !sub_141AD7740() )
    v11[1] = 1;
  v12 = *v11;
  *v11 = 0;
  if ( (_BYTE)v12 == 2 )
    WakeByAddressSingle(v11);
  return sub_140037B80(v32);
}

