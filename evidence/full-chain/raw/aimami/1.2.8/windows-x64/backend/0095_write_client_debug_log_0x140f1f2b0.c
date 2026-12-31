/* command: write_client_debug_log
platform: windows-x64
va: 0x140f1f2b0
matched_function: sub_140F1F2B0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 write_client_debug_log]
// 命令: write_client_debug_log | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"request":{"event":{"type":"required object","fields":{"level":"required string","source":"required string","message":"required string","stack":"optional string|null","windowLabel":"optional string|null","href":"optional string|null"}}},"validation":["Deserialize event from JSON/object; required fields and string types checked by native serde decoder.","Level normalized case-insensitively: warn/warning -> warning sink, error -> error sink, others -> default/info.","Sanitization caps source=96, message=4000, windowLabel=64, href=300, stack=8000 characters; missing/empty windowLabel/href becomes unknown; absent stack omitted from formatted tail."]}
// 返回 DTO: {"type":"null","nullable":true,"envelope":"Unit success serializes JSON null; no application success envelope"}
// 关键错误路径: {"delivery":"Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.","business_discriminants":{"2":"IO error: {detail}","3":"JSON error: {detail}","4":"TOML parse error: {detail}","5":"TOML serialize error: {detail}","6":"HTTP error: {detail}","7":"{object} returned HTTP {status}","8":"Not found: {detail}","9":"Invalid data: {detail}","10":"Operation failed: {detail}"},"mutex":"poisoned lock: another task failed inside","serialization":"Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.","command_branches":["Missing event, required field/type errors reject before logging via Tauri 
//   argument error.","Valid event path has no Result check after 0x140f1f2b0; filesystem logging failure is handled/logged or retained internally by sink and does not turn the command response into an error."]}
// 副作用（破坏性操作标 ⚠）: ["Appends sanitized client diagnostics through configured debug-log sink when logging is enabled (global disable flag checked).","Reads clock, serializes writes with a mutex, opens/appends Windows log file and closes its handle; last sink write error can be retained in process state.","No remote message/HTTP call on this command path; static examination only, no actual log-write invocation performed."]
// 业务终点: Validated client event -> bounded/sanitized debug-log append -> unconditional unit/null success.
int __fastcall sub_140F1F2B0(__int128 *a1)
{
  void *v1; // r9
  __int64 v2; // rax
  __int64 v3; // rdx
  void *v4; // r10
  __int64 v5; // r8
  void *v6; // r11
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx
  int result; // eax
  __int128 v11; // [rsp+50h] [rbp-30h] BYREF
  __int64 v12; // [rsp+60h] [rbp-20h]
  __int128 v13; // [rsp+70h] [rbp-10h] BYREF
  __int64 v14; // [rsp+80h] [rbp+0h]
  __int128 v15; // [rsp+90h] [rbp+10h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+20h]
  void *v17; // [rsp+A8h] [rbp+28h]
  void *v18; // [rsp+B0h] [rbp+30h]
  void *v19; // [rsp+B8h] [rbp+38h]
  __int64 v20; // [rsp+C0h] [rbp+40h]
  __int64 v21; // [rsp+C8h] [rbp+48h]
  __int64 v22; // [rsp+D0h] [rbp+50h]
  __int64 v23; // [rsp+D8h] [rbp+58h]

  v23 = -2;
  v16 = *((_QWORD *)a1 + 2);
  v15 = *a1;
  v14 = *((_QWORD *)a1 + 5);
  v13 = *(__int128 *)((char *)a1 + 24);
  v12 = *((_QWORD *)a1 + 8);
  v11 = a1[3];
  v1 = *((void **)a1 + 10);
  v2 = 0;
  v22 = *((_QWORD *)a1 + 9);
  v3 = *((_QWORD *)a1 + 11);
  v19 = v1;
  if ( v22 == -1 )
    LODWORD(v1) = 0;
  v21 = *((_QWORD *)a1 + 12);
  v4 = *((void **)a1 + 13);
  v5 = *((_QWORD *)a1 + 14);
  v18 = v4;
  if ( v21 == -1 )
    v4 = nullptr;
  v20 = *((_QWORD *)a1 + 15);
  v6 = *((void **)a1 + 16);
  v7 = *((_QWORD *)a1 + 17);
  v17 = v6;
  if ( v20 != -1 )
    v2 = (__int64)v6;
  sub_140767E20((unsigned int)&v15, (unsigned int)&v13, (unsigned int)&v11, (_DWORD)v1, v3, (__int64)v4, v5, v2, v7);
  if ( (unsigned __int64)(v22 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v8 = v21;
    if ( (unsigned __int64)(v21 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
LABEL_9:
      v9 = v20;
      result = v20 - 1;
      if ( (unsigned __int64)(v20 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
        return result;
      return sub_140001660(v17, v9, 1u);
    }
  }
  else
  {
    sub_140001660(v19, v22, 1u);
    v8 = v21;
    if ( (unsigned __int64)(v21 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
      goto LABEL_9;
  }
  sub_140001660(v18, v8, 1u);
  v9 = v20;
  result = v20 - 1;
  if ( (unsigned __int64)(v20 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return sub_140001660(v17, v9, 1u);
  return result;
}

