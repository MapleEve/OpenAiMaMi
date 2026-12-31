/* command: quit_after_closing_router
platform: windows-x64
va: 0x140198570
matched_function: sub_140198570
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 quit_after_closing_router]
// 命令: quit_after_closing_router | 模块: shared-exit | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"wire_arguments":{},"validation":"No caller payload fields; only the injected state listed by the dispatcher is resolved","injected":["app","manager"]}
// 返回 DTO: {"transport":{"resolve":"Successful JSON value; no extra Tauri wrapper is added","reject":"JSON string (Tauri invoke rejection), not a success envelope","serialization_failure":"JSON encoder failure is formatted with Display and rejected via 0x140344ef0"},"type":"null","nullable":true,"success_literal":"null","encoder":"0x140991380 directly emits four bytes null before 0x140344ef0","fields":{}}
// 关键错误路径: [{"condition":"Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type","route":"0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm","wire":"Tauri rejection string; command/argument name included by native decoder","business_called":false},{"condition":"0x140ee7400 indicates transition in progress","message":"智能路由正在切换，请等待完成后再退出","wire":"String rejection; no close task / no exit"},{"condition":"Join result -3","result":"Pending poll, suspend; not an IPC error"},{"condition":"Join failure (-2 branch)","message_template":"blocking command task failed: {JoinError Display}","wire":"String rejection; no exit"},{"condition":"Close business failure (-1 branch)","wire":"Business error Display via 0x140f52790 -> string rejection; no successful exit; earlier part
//   ial effects/compensation are not rolled back by outer command","categories":["transition lock poison","mutation-gate failure","config/state/receipt reads or writes","process stop/elevation authorization/timeout","verified-write-window unavailable","reconcile/commit conflict or compensation failure"],"observed_messages":["Codex router transition lock is poisoned","NativeOff was not applied because no verified ChatGPT write window was available","CODEX_FORCE_KILL_AUTHORIZATION_TIMEOUT: Windows ...","ROUTER_STATE_CONFLICT: active route changes require a transition commit","ROUTER_STATE_CONFLICT: route changed after this state snapshot; retry from current state"]},{"condition":"Progress event emission fails","result":"Callback error cleaned up; close continues"},"JSON encoder failure is formatted with Display and rejected via 0x140344ef0"]
// 副作用（破坏性操作标 ⚠）: [{"warning":"⚠ config write","leaf":"0x140e42c20 -> 0x141815280 (file bytes) -> flush at 0x140e432c9 -> 0x140e437a0 -> 0x141a80640 MoveFileExW","flags":9,"flags_meaning":"MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH","failure_cleanup":"0x140e72d30 -> 0x140f48410 -> 0x141826320 -> 0x14182acf0 DeleteFileW; state 2 skips cleanup; otherwise file identity must match; access-denied deletion may use SetFileInformationByHandle","replace_retry":"OS errors 5/32/33/1224 retry at most 9 times with 500ms waits; other errors terminate retry","source":"nonrelay-settings-roots-evidence.jsonl lines 1-8; live command/helper decompilation closes reachability, validation and error propagation"},"⚠ Close business path may stop Codex/ChatGPT processes, request Windows elevation, restore/reconcile native configuration, persist state and compe
//   nsation receipts; these actions are only analyzed, never executed","⚠ On successful close set byte_14245d402=1 then request application exit0; post failure falls back to ExitProcess(0)","Progress event codex-router-toggle-progress: step:u8,total:u8,label:string; current and totalItems optional and omitted for preparing/stopping_codex; preparing step1,total8 and stopping_codex step2,total8 per byte-corrected evidence"]
// 业务终点: Await blocking close; error leaves reject and retain app; success ignores close DTO and requests exit0 then serializes null
__int64 __fastcall sub_140198570()
{
  __int64 v0; // rdx
  __m128i *v1; // rcx
  __int64 v2; // rax
  __m128i *v3; // rsi
  __m128i v5[29]; // [rsp+30h] [rbp-50h] BYREF
  __m128i v6[9]; // [rsp+200h] [rbp+180h] BYREF
  _QWORD v7[8]; // [rsp+298h] [rbp+218h] BYREF
  __m128i v8[13]; // [rsp+2D8h] [rbp+258h] BYREF
  __m128i v9[9]; // [rsp+3B0h] [rbp+330h] BYREF
  char v10; // [rsp+44Fh] [rbp+3CFh]
  __int64 v11; // [rsp+450h] [rbp+3D0h]

  v11 = -2;
  v2 = *(_QWORD *)v0;
  *(_QWORD *)v0 = -1;
  if ( v2 == -1 )
    sub_141AD8680(
      (__int64)"[internal exception] blocking task ran twice.<本地路径>\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
      45);
  v3 = v1;
  v8[0].m128i_i64[0] = v2;
  sub_141A86D50((__m128i *)&v8[0].m128i_u64[1], (const __m128i *)(v0 + 8), 0xD0u);
  v10 = 1;
  sub_14169D310();
  sub_141A86D50(v6, v8, 0xD8u);
  sub_141A86D50(v9, v8, 0x98u);
  sub_140EDBBC0((__int128 *)v5[0].m128i_i8, v7, 0, 0, (__int128 *)v9[0].m128i_i8);
  sub_14003A1C0();
  v10 = 0;
  sub_1400429E0();
  sub_141A86D50(v3, v5, 0x1D0u);
  return (__int64)v3->m128i_i64;
}

