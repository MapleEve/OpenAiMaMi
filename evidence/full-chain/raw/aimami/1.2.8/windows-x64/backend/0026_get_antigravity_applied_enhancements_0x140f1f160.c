/* command: get_antigravity_applied_enhancements
platform: windows-x64
va: 0x140f1f160
matched_function: sub_140F1F160
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 get_antigravity_applied_enhancements]
// 命令: get_antigravity_applied_enhancements | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"wire_arguments":{},"validation":"No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used"}
// 返回 DTO: {"transport":"Tauri invoke resolves JSON on success and rejects a string for request, business or serialization errors","encoder":"0x140f5ae90","fields":{"schemaVersion":{"type":"integer(i32)=1","nullable":false,"optional":false},"success":{"type":"boolean=true","nullable":false,"optional":false},"code":{"type":"string=\"ok\"","nullable":false,"optional":false},"message":{"type":"string=\"Success\"","nullable":false,"optional":false},"warnings":{"type":"Warning[]","nullable":false,"optional":false},"data":{"type":"command-specific object","nullable":false,"optional":false}},"data":{"type":"object","nullable":false,"fields":{"mode":{"type":"enum(off,connecting,connected)","nullable":false,"optional":false},"applied":{"type":"AppliedEnhancements","nullable":false,"optional":false}}},"definitions":{"Warning":{"serializer":"0x140eb13f0","fields":{"code":{"type
//   ":"string","nullable":false,"optional":false},"message":{"type":"string","nullable":false,"optional":false}}},"AppliedEnhancements":{"serializer":"0x140c5fa80","fields":{"chinese":{"type":"boolean","nullable":false,"optional":false},"composer":{"type":"boolean","nullable":false,"optional":false},"composerStyle":{"type":"enum(crystal,spotlight)","nullable":false,"optional":false}}}}}
// 关键错误路径: {"transport":"reject string","branches":[{"condition":"missing state","path":"0x141a878e0 -> 0x140344ef0"},{"condition":"outer/inner mutex poisoned","message":"BUSY"},{"condition":"JSON encoder failure","path":"0x140f5ae90 -> 0x14030abd0"}]}
// 副作用（破坏性操作标 ⚠）: ["Read-only in-memory snapshot; no persistent write; unlock/wake cleanup"]
// 业务终点: Success envelope data={mode,applied}; absent manager produces off/zero flags; applied flags require <15s freshness; connecting status considers <45s
__int64 __fastcall sub_140F1F160(__int64 a1)
{
  int v2; // edi
  _WORD *v3; // rax
  _WORD *v4; // rbx
  _DWORD *v5; // rax
  __int128 v7; // [rsp+20h] [rbp-20h] BYREF
  __int64 v8; // [rsp+30h] [rbp-10h]
  _WORD *v9; // [rsp+38h] [rbp-8h]
  __int64 v10; // [rsp+40h] [rbp+0h]

  v10 = -2;
  sub_1403A05D0(&v7);
  if ( (_QWORD)v7 == -1 )
  {
    v2 = DWORD2(v7);
    nullsub_1();
    v3 = (_WORD *)sub_140001650(2, 1);
    if ( !v3 )
      sub_141AD838A(1, 2);
    v4 = v3;
    *v3 = 27503;
    nullsub_1();
    v5 = (_DWORD *)sub_140001650(7, 1);
    if ( !v5 )
    {
      v9 = v4;
      sub_141AD838A(1, 7);
    }
    *(_DWORD *)((char *)v5 + 3) = 1936942435;
    *v5 = 1667462483;
    *(_QWORD *)a1 = 2;
    *(_QWORD *)(a1 + 8) = v4;
    *(_QWORD *)(a1 + 16) = 2;
    *(_QWORD *)(a1 + 24) = 7;
    *(_QWORD *)(a1 + 32) = v5;
    *(_QWORD *)(a1 + 40) = 7;
    *(_QWORD *)(a1 + 48) = 0;
    *(_QWORD *)(a1 + 56) = 8;
    *(_QWORD *)(a1 + 64) = 0;
    *(_DWORD *)(a1 + 72) = v2;
    *(_DWORD *)(a1 + 76) = 1;
    *(_BYTE *)(a1 + 80) = 1;
  }
  else
  {
    *(_QWORD *)(a1 + 24) = v8;
    *(_OWORD *)(a1 + 8) = v7;
    *(_QWORD *)a1 = -1;
  }
  return a1;
}

