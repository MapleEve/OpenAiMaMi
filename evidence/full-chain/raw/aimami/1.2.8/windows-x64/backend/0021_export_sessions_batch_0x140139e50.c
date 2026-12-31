/* command: export_sessions_batch
platform: windows-x64
va: 0x140139e50
matched_function: sub_140139E50
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 export_sessions_batch]
// 命令: export_sessions_batch | 模块: sessions-analytics-models | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"request_fields":{"ids":{"type":"array<string>","nullable":false,"required":true,"default":"none"},"targetDir":{"type":"string","nullable":false,"required":true,"default":"none"},"format":{"type":"string","nullable":false,"required":true,"default":"none"}},"injected_states":["repo"],"validation":["Required ids:String[], targetDir:String and format:String; native readers reject null/missing/wrong types.","Reject empty selection; format must match supported markdown or json branch (not jsonl request format); destination directory created before iteration.","Reduce chosen IDs against session/state index, validate per-session rollout/projection; sanitize stem and disambiguate destination names, checking existence and reserved names within batch."]}
// 返回 DTO: {"ipc_success":"resolved JSON object","fields":{"schemaVersion":{"type":"i32 / JSON integer","nullable":false,"value":1},"success":{"type":"boolean","nullable":false,"value":true},"code":{"type":"string","nullable":false,"value":"ok"},"message":{"type":"string","nullable":false,"value":"Success"},"warnings":{"type":"array<{code:string,message:string}>","nullable":false,"empty_except":"delete_sessions may carry post-delete catalog warnings"},"data":{"type":"object","nullable":false,"fields":{"directory":{"type":"string","nullable":false},"exported":{"type":"array<{sessionId:string,fileName:string,path:string,bytes:i64}>","nullable":false},"failed":{"type":"array<{id:string,reason:string}>","nullable":false}}}},"serializer_eas":["0x140f0ab80","0x140f58340","0x140eaa4f0"],"integer_note":"i32/i64 are observed signed formatter widths; JSON carries numbers. All 
//   listed keys emitted; nullable fields emit null rather than omission.","error_return":"IPC rejected string, distinct from resolved success envelope"}
// 关键错误路径: [{"condition":"Injected state missing, required argument missing/null/wrong type","mapping":"Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error."},{"condition":"Business Result Err, join failure or JSON serialization failure","mapping":"Format error through 0x140f52790 or 0x1415e8990; 0x140344ef0 delivers IPC rejection. Success serializes concrete envelope and resolves; business errors are not fabricated success=false DTOs."},{"condition":"Command-specific business or per-item failure","details":["未选择要导出的线程; 不支持的导出格式（仅 markdown / json）.","Unknown session, missing rollout path/file, incomplete history projection and per-file writer errors become failed records; successes retained in exported. Destination setup/source discovery err
//   ors reject whole command."],"partial_failure":"Array members retained with successful members; resolved envelope remains success=true on Result Ok even if failed array nonempty."}]
// 副作用（破坏性操作标 ⚠）: ["Create destination directory; write each selected session in Markdown or JSON branch with output-specific writer.","⚠ Writers 0x140d718e0/0x140d70da0 can replace a target via shared MoveFileExW(flags=9); name-collision search precedes writer and does not constitute an unconditional no-overwrite OS guarantee.","⚠ Failed staged files are deleted only after file-identity match; buffered flush, FlushFileBuffers, close, identity recheck, then rename; no separate backup/journal or dry-run argument observed; no direct SQLite DELETE/WAL guard."]
// 业务终点: 0x14029c900 maps selected IDs to source records, renders project-backed Markdown or serializes JSON, chooses unique filenames and runs shared atomic file writers; aggregate exported entries and per-ID failures.
__int64 __fastcall sub_140139E50()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rsi
  void **v3; // rdi
  __int64 v4; // rdx
  __int64 result; // rax
  __int64 v6; // rdx
  __m128i *v7; // [rsp+48h] [rbp-18h]
  __int64 v8; // [rsp+50h] [rbp-10h]
  __int64 v9; // [rsp+58h] [rbp-8h]

  v9 = *(_QWORD *)(v0 + 1016);
  v7 = *(__m128i **)(v0 + 1024);
  v8 = v0;
  sub_14029C900(
    v1,
    v0,
    *(_QWORD *)(v0 + 1000),
    *(_QWORD *)(v0 + 1008),
    v7,
    *(_QWORD *)(v0 + 1032),
    *(_DWORD **)(v0 + 1048),
    *(_QWORD *)(v0 + 1056));
  if ( v9 )
    sub_140001660(v7, v9, 1u);
  sub_140040490();
  v2 = *(_QWORD *)(v8 + 1008);
  if ( v2 )
  {
    v3 = (void **)(*(_QWORD *)(v8 + 1000) + 8LL);
    do
    {
      v4 = (__int64)*(v3 - 1);
      if ( v4 )
        sub_140001660(*v3, v4, 1u);
      v3 += 3;
      --v2;
    }
    while ( v2 );
  }
  result = *(_QWORD *)(v8 + 992);
  if ( result )
    LODWORD(result) = sub_140001660(*(void **)(v8 + 1000), 24 * result, 8u);
  v6 = *(_QWORD *)(v8 + 1040);
  if ( v6 )
    LODWORD(result) = sub_140001660(*(void **)(v8 + 1048), v6, 1u);
  return result;
}

