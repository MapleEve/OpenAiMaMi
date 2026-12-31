/* command: export_session_markdown
platform: windows-x64
va: 0x140139ff0
matched_function: sub_140139FF0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 export_session_markdown]
// 命令: export_session_markdown | 模块: sessions-analytics-models | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"request_fields":{"sessionId":{"type":"string","nullable":false,"required":true,"default":"none"},"targetPath":{"type":"string","nullable":false,"required":true,"default":"none"}},"injected_states":["repo"],"validation":["Both fields use required String reader 0x140e71a80; missing/null/nonstrings rejected.","sessionId trimmed and must be nonempty; target session must exist, have a nonempty recorded rollout path, and have an existing exportable rollout.","Target extension normalized to md unless already md/markdown; create parent path when needed; validated history projection/render precedes write."]}
// 返回 DTO: {"ipc_success":"resolved JSON object","fields":{"schemaVersion":{"type":"i32 / JSON integer","nullable":false,"value":1},"success":{"type":"boolean","nullable":false,"value":true},"code":{"type":"string","nullable":false,"value":"ok"},"message":{"type":"string","nullable":false,"value":"Success"},"warnings":{"type":"array<{code:string,message:string}>","nullable":false,"empty_except":"delete_sessions may carry post-delete catalog warnings"},"data":{"type":"object","nullable":false,"fields":{"sessionId":{"type":"string","nullable":false},"targetPath":{"type":"string","nullable":false},"fileName":{"type":"string","nullable":false},"bytes":{"type":"i64 / JSON integer","nullable":false}}}},"serializer_eas":["0x140f09c70","0x140f564e0","0x140eab600"],"integer_note":"i32/i64 are observed signed formatter widths; JSON carries numbers. All listed keys emitted; nul
//   lable fields emit null rather than omission.","error_return":"IPC rejected string, distinct from resolved success envelope"}
// 关键错误路径: [{"condition":"Injected state missing, required argument missing/null/wrong type","mapping":"Native argument/state extraction rejects before task submission; 0xff is extraction success and tag 3 is formatted invocation error."},{"condition":"Business Result Err, join failure or JSON serialization failure","mapping":"Format error through 0x140f52790 or 0x1415e8990; 0x140344ef0 delivers IPC rejection. Success serializes concrete envelope and resolves; business errors are not fabricated success=false DTOs."},{"condition":"Command-specific business or per-item failure","details":["线程 ID 不能为空; 未找到对应线程; 该线程缺少 rollout 文件，无法导出 Markdown; 线程未记录 rollout 文件路径; rollout 文件不存在：<path>.","History projection acquisition/render failures, invalid output/parent path, tmp create/write/flush,
//    identity mismatch and replacement failures propagate as IPC rejection strings."],"partial_failure":"Array members retained with successful members; resolved envelope remains success=true on Result Ok even if failed array nonempty."}]
// 副作用（破坏性操作标 ⚠）: ["Create parent directory and export staged Markdown.","⚠ 0x140d718e0 writer may replace existing target via 0x140e437a0 MoveFileExW flags 9; buffered write, FlushFileBuffers, close, saved file-identity match at 0x140f48580 precede replacement.","⚠ On failure, 0x140e72d30 -> 0x140f48410 removes only the temporary path whose current identity matches saved identity; type 2 marks consumed temp and skips cleanup.","No separate backup, transaction journal or dry-run branch observed; this file-export path has no SQLite DELETE or WAL checkpoint requirement."]
// 业务终点: 0x14029fa10 -> validated projection -> 0x1402a1d70 Markdown preparation -> 0x140d718e0 staged writer -> FlushFileBuffers -> identity validation -> MoveFileExW; stat written bytes and return normalized target path/file name.
__int64 __fastcall sub_140139FF0()
{
  __int64 *v0; // rdx
  int v1; // ecx
  __int64 result; // rax
  __int64 v3; // rdx
  void *v4; // [rsp+38h] [rbp-18h]
  __int64 *v5; // [rsp+40h] [rbp-10h]
  __int64 v6; // [rsp+48h] [rbp-8h]

  v6 = v0[127];
  v4 = (void *)v0[128];
  v5 = v0;
  sub_14029FA10(v1, (_DWORD)v0, v0[125], v0[126]);
  if ( v6 )
    sub_140001660(v4, v6, 1u);
  result = sub_140040490();
  v3 = v5[124];
  if ( v3 )
    LODWORD(result) = sub_140001660((void *)v5[125], v3, 1u);
  return result;
}

