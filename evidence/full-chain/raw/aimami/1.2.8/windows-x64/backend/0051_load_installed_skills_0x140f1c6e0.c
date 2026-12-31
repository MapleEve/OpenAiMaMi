/* command: load_installed_skills
platform: windows-x64
va: 0x140f1c6e0
matched_function: sub_140F1C6E0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 load_installed_skills]
// 命令: load_installed_skills | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"request":{},"validation":"No user arguments. State/repository lookup and mutex acquisition may fail before scanning; invalid individual skills are skipped."}
// 返回 DTO: {"envelope":{"schemaVersion":"u32 = 1","success":"boolean = true","code":"string = ok","message":"string = success","warnings":"array = []","data":"command-specific object; see data_fields"},"data_fields":{"items":{"type":"InstalledSkillSummary[]","fields":{"id":"string","name":"string","title":"string|null; key always present","summary":"string|null; key always present","relativePath":"string","directoryPath":"string","skillFilePath":"string","updatedAt":"i64|null","managed":"boolean","source":"managed|user|project|plugin|system|admin|native (string enum)","enabled":"boolean|null"}},"total":"u32","rootPath":"string","lastScanAt":"i64 Unix seconds; 0 for pre-epoch conversion"},"nullability":"All listed keys serialize, including null-valued Option fields; numeric widths describe native serializers, JSON carries numbers."}
// 关键错误路径: {"delivery":"Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.","business_discriminants":{"2":"IO error: {detail}","3":"JSON error: {detail}","4":"TOML parse error: {detail}","5":"TOML serialize error: {detail}","6":"HTTP error: {detail}","7":"{object} returned HTTP {status}","8":"Not found: {detail}","9":"Invalid data: {detail}","10":"Operation failed: {detail}"},"mutex":"poisoned lock: another task failed inside","serialization":"Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.","join":"Spawned blocking-task cancellation or panic is formatted from JoinError and rejected; P
//   ending is not an error. Task messages include task {id} was cancelled, task {id} panicked, task {id} panicked with message {message}.","lifecycle":"Entry state machine acquires/clones repository configuration, releases its lock before blocking work, resumes to response/error formatting, and drops captured buffers on completion/cancellation; no scheduler internals treated as business leaves.","command_branches":["State lock poison rejects. Join cancellation/panic rejects; scanner missing-root probe produces an empty successful vector.","Directory initialization/per-entry IO or invalid SKILL.md entries are skipped at scanner boundaries.","Empty-list persistence error is logged and discarded; the list response still succeeds. Serialization error rejects."]}
// 副作用（破坏性操作标 ⚠）: ["Reads skills recursively, parses and sorts summaries; samples current system time.","⚠ Empty-list branch makes a best-effort state-file update through 0x140c9f250 -> 0x140044260 -> 0x14182f990 while holding repository state lock; this must not be described as completely side-effect-free. Guard: only when scanned vector length is zero; failures are logged and ignored."]
// 业务终点: Managed skill scan to full list DTO; empty-list best-effort state persistence does not replace scan result.
_QWORD *__fastcall sub_140F1C6E0(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v7; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v8; // [rsp+40h] [rbp-40h]
  char *v9; // [rsp+88h] [rbp+8h] BYREF
  char v10; // [rsp+97h] [rbp+17h] BYREF
  __int64 v11; // [rsp+98h] [rbp+18h]

  v11 = -2;
  sub_141826BE0(&v7, a2, a3);
  if ( (_DWORD)v7 == 2 )
  {
    if ( (BYTE8(v7) & 3u) - 2 >= 2 && (BYTE8(v7) & 3) != 0 )
    {
      --*((_QWORD *)&v7 + 1);
      LOBYTE(v7) = 3;
      sub_14184E560((__int64)&v7 + 8);
    }
    a1[1] = 0;
    a1[2] = 8;
    a1[3] = 0;
  }
  else
  {
    *(_QWORD *)&v7 = 0;
    *((_QWORD *)&v7 + 1) = 8;
    v8 = 0;
    sub_140F1C820(a2, a3, a2, a3, (__int64 *)&v7);
    v9 = &v10;
    if ( v8 >= 2 )
    {
      if ( v8 >= 0x15 )
        sub_140EA6220(*((_QWORD *)&v7 + 1), v8, &v9);
      else
        sub_140A384E0(*((_QWORD *)&v7 + 1), v8, 1, &v9);
    }
    a1[3] = v8;
    *(_OWORD *)(a1 + 1) = v7;
  }
  *a1 = -1;
  return a1;
}

