/* command: restart_codex
platform: windows-x64
va: 0x1401330e0
matched_function: sub_1401330E0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 restart_codex]
// 命令: restart_codex | 模块: system-run-platform | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"business_arguments":[],"injected":["app handle"],"validation":"resolve managed CodexMutationGate and acquire it before process stop/restart; failure returns formatted string"}
// 返回 DTO: {"wire_type":"null on success (unit)","serialization":"0x1409984f0..0x1409987f2 constructs literal null; errors use resolver flag 1","envelope":"Tauri direct unit result; no schemaVersion data wrapper"}
// 关键错误路径: {"envelope":"Tauri resolver flag 1 + JSON string; success flag 0 + serialized JSON result","argument":"invalid args `<key>` for command `<command>`: <serde error>; bytes payload rejected before business logic","serialization":"serializer Result error is formatted and sent as reject string via 0x140344ef0","business":["mutation gate acquire failure: reject formatted operation error","stop workflow 0x140F0EA90 failure: format and reject","launch/restart 0x140F10650 failure: format and reject; includes missing Microsoft Store app and no process observed after launch","worker join failure: formatted JoinError"],"pending":"0x14100EEC0 result 2 is Pending; unit success sentinel -1 emits null"}
// 副作用（破坏性操作标 ⚠）: ["⚠ stop/terminate selected native Codex/ChatGPT process and launch it again","refresh process/application path cache used by platform launcher","mutation gate released at worker completion"]
// 业务终点: guarded worker → stop workflow → Windows executable/Store launcher → launch verification → unit null or reject string
__int64 __fastcall sub_1401330E0()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rsi
  _QWORD *v3; // rax
  __int128 v4; // kr00_16
  char v5; // r14
  int v6; // eax
  unsigned __int8 *v7; // rsi
  __int64 v8; // rax
  __int128 v10; // [rsp+30h] [rbp-50h] BYREF
  __int128 v11; // [rsp+40h] [rbp-40h]
  __int128 v12; // [rsp+50h] [rbp-30h]
  __int128 v13; // [rsp+60h] [rbp-20h]
  __int128 v14; // [rsp+70h] [rbp-10h]
  __int128 v15; // [rsp+80h] [rbp+0h]
  __int128 v16; // [rsp+90h] [rbp+10h] BYREF
  __int128 v17; // [rsp+A0h] [rbp+20h]
  __int128 v18; // [rsp+B0h] [rbp+30h]
  __int128 v19; // [rsp+C0h] [rbp+40h]
  __int128 v20; // [rsp+D0h] [rbp+50h]
  __int128 v21; // [rsp+E0h] [rbp+60h]
  __int128 *v22; // [rsp+F8h] [rbp+78h] BYREF
  _UNKNOWN **v23; // [rsp+100h] [rbp+80h]
  __int64 v24; // [rsp+108h] [rbp+88h]
  __int128 v25; // [rsp+110h] [rbp+90h]
  __int64 v26; // [rsp+120h] [rbp+A0h]
  __int64 v27; // [rsp+128h] [rbp+A8h]
  unsigned __int8 *Address; // [rsp+130h] [rbp+B0h]
  __int128 v29; // [rsp+138h] [rbp+B8h] BYREF
  __int64 v30; // [rsp+148h] [rbp+C8h]
  char v31; // [rsp+156h] [rbp+D6h] BYREF
  char v32; // [rsp+157h] [rbp+D7h]
  __int64 v33; // [rsp+158h] [rbp+D8h]

  v33 = -2;
  v2 = v1;
  v27 = v0;
  v3 = (_QWORD *)sub_1400227B0((signed __int8 *)(*(_QWORD *)(*(_QWORD *)(v0 + 136) + 5016LL) + 16LL));
  if ( !v3 )
  {
    *(_QWORD *)&v16 = "codexmate_lib::core::relay::codex_mutation::CodexMutationGatecodexmate_lib::core::relay::manager::RelayManager";
    *((_QWORD *)&v16 + 1) = 61;
    *(_QWORD *)&v10 = &v16;
    *((_QWORD *)&v10 + 1) = sub_1401A7BB0;
    sub_141AD8940((__int64)&unk_141BBB018, (__int64)&v10, (__int64)&off_141BBB0A0);
  }
  sub_140344280(
    (__int64)&v16,
    v3,
    (__int64)"restarting the ChatGPT desktop appHOTSPOT_NOT_SUPPORTEDhotspot: could not restore preference after window creation failed",
    34);
  if ( (_DWORD)v16 != -1 )
  {
    v15 = v21;
    v14 = v20;
    v13 = v19;
    v12 = v18;
    v11 = v17;
    v10 = v16;
    *(_QWORD *)&v29 = 0;
    *((_QWORD *)&v29 + 1) = 1;
    v30 = 0;
    v24 = 1610612768;
    v22 = &v29;
    v23 = &off_141B8D8A8;
    if ( sub_140F52790(&v10, (__int64 *)&v22) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v31,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v4 = v29;
    v5 = v30;
    LODWORD(v25) = *(_DWORD *)((char *)&v30 + 1);
    *(_DWORD *)((char *)&v25 + 3) = HIDWORD(v30);
    sub_140040080();
    v6 = v25;
    *(_DWORD *)(v2 + 20) = *(_DWORD *)((char *)&v25 + 3);
    *(_DWORD *)(v2 + 17) = v6;
    *(_OWORD *)v2 = v4;
    *(_BYTE *)(v2 + 16) = v5;
    return sub_14003A1C0();
  }
  Address = *((unsigned __int8 **)&v16 + 1);
  v32 = v17;
  LOBYTE(v16) = 0;
  sub_140F0EA90((__int64)&v10, 5, 0, 0, (__int64)&v16);
  if ( (_DWORD)v10 == -1 )
  {
    sub_140F10650((__int64)&v16);
  }
  else
  {
    v21 = v15;
    v20 = v14;
    v19 = v13;
    v18 = v12;
    v17 = v11;
    v16 = v10;
  }
  if ( (_QWORD)v16 != -1 )
  {
    v15 = v21;
    v14 = v20;
    v13 = v19;
    v12 = v18;
    v11 = v17;
    v10 = v16;
    *(_QWORD *)&v29 = 0;
    *((_QWORD *)&v29 + 1) = 1;
    v30 = 0;
    v24 = 1610612768;
    v22 = &v29;
    v23 = &off_141B8D8A8;
    if ( sub_140F52790(&v10, (__int64 *)&v22) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v31,
        (__int64)&unk_141B8AF00,
        (__int64)&off_141B8D960);
    v26 = v30;
    v25 = v29;
    sub_140040080();
    *(_QWORD *)(v2 + 16) = v26;
    *(_OWORD *)v2 = v25;
    v7 = Address;
    if ( v32 )
      goto LABEL_14;
    goto LABEL_13;
  }
  *(_QWORD *)v2 = -1;
  v7 = Address;
  if ( !v32 )
  {
LABEL_13:
    if ( 2 * *off_14245D210 && !sub_141AD7740() )
      v7[1] = 1;
  }
LABEL_14:
  v8 = *v7;
  *v7 = 0;
  if ( (_BYTE)v8 == 2 )
    WakeByAddressSingle(v7);
  return sub_14003A1C0();
}

