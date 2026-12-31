/* command: load_sessions
platform: windows-x64
va: 0x140199e90
matched_function: sub_140199E90
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 load_sessions]
// 命令: load_sessions | 模块: sessions-analytics-models | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"parameters":[],"injected_state":["managed Repo"],"decode_boundary":"required String 0x140e71a80; required bool 0x140e71e00; Option<String> 0x140e6fd80; Option<bool> 0x140e711b0. Decode failures become InvokeError/reject via 0x140344ef0 before business execution."}
// 返回 DTO: {"wire_type":"JSON object","envelope":{"schemaVersion":"i32; success constructor writes 1","success":"boolean; success constructor writes true","code":"string; success value ok","message":"string; success value Success","warnings":"Warning[]; success default []; load_sessions fallback may append warning","data":"Sessions"},"definitions":{"Sessions":{"serializer_va":"0x140EA9580","fields":{"items":"Session[]","total":"i32"}},"Session":{"serializer_va":"0x140EA8E80","fields":{"id":"string","threadName":"string","updatedAt":"f64 (non-finite serializes null)","fileSize":"i64|null","filePath":"string|null","projectName":"string|null","projectPath":"string|null","parentSessionId":"string|null","depth":"i32","agentNickname":"string|null","agentRole":"string|null","isArchived":"boolean","excerpt":"string|null","projectPathMissing":"boolean","isConversationThread":
//   "boolean","rolloutMissing":"boolean","displayName":"string|null","preview":"string|null","tokensUsed":"i64|null","model":"string|null","reasoningEffort":"string|null","memoryMode":"string|null","historyMode":"string|null","projectId":"string|null","gitBranch":"string|null","worktreeMigration":"WorktreeMigration|null"}},"WorktreeMigration":{"serializer_va":"0x140EA9400","fields":{"sourcePath":"string","targetPath":"string","sourceDirty":"boolean","canMigrate":"boolean","blockedReason":"string|null"}},"Warning":{"serializer_va":"0x140EB13F0","fields":{"code":"string","message":"string"}}},"serialization_ea":"0x140f54b40","nullability_rule":"All listed fields are serialized, including Option -> null; Messages.nextCursor alone is skipped when None. Arrays/maps serialize empty values; signed/unsigned widths reflect Windows field writer. f64 non-finite values serialize nu
//   ll."}
// 关键错误路径: {"delivery":"Argument, managed-state, join and business failures are IPC reject strings; serializer failure becomes Tauri serialization error. Success uses typed envelope except the direct unit command.","branches":["Repo lock poisoned、join failure、序列化失败均 IPC reject。","app-server 不可用不等于整个命令失败：0x1402015f0 明确附 CODEX_APP_SERVER_UNAVAILABLE warning 并继续本地枚举；本地枚举失败按 native Result 传播。"],"resource_boundary":"Repo lock released after cloning input; blocking closure owns captured resources. Completion sends one response; pending poll resumes; completed/poisoned futures are not valid re-entry states. Captured strings/Repo refs and join handles follow native cleanup paths."}
// 副作用（破坏性操作标 ⚠）: ["读取本地目录和会话元数据；可启动/连接 Codex app-server --stdio；无归档/删除 RPC。"]
// 业务终点: {"summary":"先读取 app-server 会话列表并映射；不可用时记录日志并读取本地会话目录/索引，向成功 envelope 附带 CODEX_APP_SERVER_UNAVAILABLE warning；total 与 items 分开编码。 原生 thread/list 使用 recency_at 排序并分页，包含 useStateDbOnly/sourceKinds/modelProviders 等请求项。","execution":"Static decompile/disasm/PE bytes only; no command invoked, no child process or business database touched by this task."}
__int64 __fastcall sub_140199E90()
{
  __int64 v0; // rdx
  _OWORD *v1; // rcx
  __int64 v2; // rax
  _OWORD *v3; // rsi
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm2
  __m128i v8[62]; // [rsp+20h] [rbp-60h] BYREF
  __m128i v9[62]; // [rsp+400h] [rbp+380h] BYREF
  _OWORD v10[6]; // [rsp+7E0h] [rbp+760h] BYREF
  char v11; // [rsp+847h] [rbp+7C7h]
  __int64 v12; // [rsp+848h] [rbp+7C8h]

  v12 = -2;
  v2 = *(_QWORD *)v0;
  *(_QWORD *)v0 = -1;
  if ( v2 == -1 )
    sub_141AD8680(
      (__int64)"[internal exception] blocking task ran twice.<本地路径>\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
      45);
  v3 = v1;
  v9[0].m128i_i64[0] = v2;
  sub_141A86D50((__m128i *)&v9[0].m128i_u64[1], (const __m128i *)(v0 + 8), 0x3D8u);
  v11 = 1;
  sub_14169D310();
  sub_141A86D50(v8, v9, 0x3E0u);
  sub_1402015F0((__int64)v10, (__int64)v8);
  sub_140040490();
  v3[5] = v10[5];
  v3[4] = v10[4];
  v4 = v10[0];
  v5 = v10[1];
  v6 = v10[2];
  v3[3] = v10[3];
  v3[2] = v6;
  v3[1] = v5;
  *v3 = v4;
  return (__int64)v3;
}

