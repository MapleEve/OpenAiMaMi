/* command: export_debug_bundle
platform: windows-x64
va: 0x1401978f0
matched_function: sub_1401978F0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 export_debug_bundle]
// 命令: export_debug_bundle | 模块: system-run-platform | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"targetPath":"required String; decoded by 0x140E71A80","injected":["autostart manager state"],"validation":"target path is decoded before worker; worker captures selected output path plus settings/runtime snapshot; destination errors are returned"}
// 返回 DTO: {"envelope":{"schemaVersion":"u32; non-null; constructors use 1","success":"bool; non-null","code":"String; non-null","message":"String; non-null","warnings":"Vec<String>; non-null","data":"per-command type; non-null on successful business result"},"data":{"targetPath":"String","fileName":"String","bytes":"u64","summary":"String","targetMode":"String","hasIssues":"bool"},"serialization_eas":["0x140f59000","0x140dab6f0"]}
// 关键错误路径: {"envelope":"Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result","argument":"invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic","serialization":"serializer Result error is formatted and sent as reject string via 0x140344ef0","business":["state resolution/targetPath decode failure rejects","worker join failure is formatted","runtime/settings snapshot errors are recorded as diagnostic data where handled","ZIP construction/serialization/output-file creation/write/finalization errors propagate as formatted export failure"],"collection":"transitioning snapshots annotate snapshotState/transitionTarget/transitionPhase/stableStateChecksSkipped; no empty-success interpretation on collection failure"}
// 副作用（破坏性操作标 ⚠）: ["read and redact diagnostic/settings/runtime/log/database metadata","⚠ create/write selected ZIP destination; may replace existing destination according to file-create semantics","collection body explicitly avoids stopping Codex, repairs, probe writes or opening Codex DBs read-write; output ZIP is a write"]
// 业务终点: 0x140dd3170 collects/redacts snapshot, creates summary.md + manifest.json + fixture/router-fixture.json, writes ZIP and returns path/name/bytecount/summary/mode/issues
__int64 __fastcall sub_1401978F0()
{
  __int64 v0; // rdx
  _OWORD *v1; // rcx
  __int64 v2; // rax
  _OWORD *v3; // rsi
  __int128 v4; // xmm1
  __int128 v5; // xmm2
  __int128 v6; // xmm3
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm2
  _OWORD v11[8]; // [rsp+20h] [rbp-60h] BYREF
  _OWORD v12[4]; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v13; // [rsp+E0h] [rbp+60h]
  _BYTE v14[88]; // [rsp+F0h] [rbp+70h]
  void *v15; // [rsp+148h] [rbp+C8h]
  __int64 v16; // [rsp+150h] [rbp+D0h]
  char v17; // [rsp+15Fh] [rbp+DFh]
  __int64 v18; // [rsp+160h] [rbp+E0h]

  v18 = -2;
  v2 = *(_QWORD *)v0;
  *(_QWORD *)v0 = -1;
  if ( v2 == -1 )
    sub_141AD8680(
      (__int64)"[internal exception] blocking task ran twice.<本地路径>\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
      45);
  v3 = v1;
  v16 = v2;
  *(_QWORD *)v14 = v2;
  v4 = *(_OWORD *)(v0 + 24);
  v5 = *(_OWORD *)(v0 + 40);
  v6 = *(_OWORD *)(v0 + 56);
  *(_OWORD *)&v14[8] = *(_OWORD *)(v0 + 8);
  *(_OWORD *)&v14[24] = v4;
  *(_OWORD *)&v14[40] = v5;
  *(_OWORD *)&v14[56] = v6;
  *(_OWORD *)&v14[72] = *(_OWORD *)(v0 + 72);
  v17 = 1;
  sub_14169D310();
  v13 = *(_QWORD *)&v14[80];
  v12[3] = *(_OWORD *)&v14[64];
  v12[2] = *(_OWORD *)&v14[48];
  v12[1] = *(_OWORD *)&v14[32];
  v12[0] = *(_OWORD *)&v14[16];
  v11[7] = *(_OWORD *)v14;
  v15 = *(void **)&v14[8];
  sub_140DD3170((__int64)v11, *(__int64 *)&v14[8], *(__int64 *)&v14[16], (__int64)v12 + 8);
  if ( v16 )
    sub_140001660(v15, v16, 1u);
  v17 = 0;
  sub_1400429E0();
  v3[6] = v11[6];
  v3[5] = v11[5];
  v3[4] = v11[4];
  v7 = v11[0];
  v8 = v11[1];
  v9 = v11[2];
  v3[3] = v11[3];
  v3[2] = v9;
  v3[1] = v8;
  *v3 = v7;
  return (__int64)v3;
}

