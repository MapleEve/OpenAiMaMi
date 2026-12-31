/* command: quit_keeping_router
platform: windows-x64
va: 0x14016e760
matched_function: sub_14016E760
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// 保留路由退出的同步处理。切换中返回「智能路由正在切换，请等待完成后再退出」。否则记录保留路由的选择，置位 0x14245D402，⚠ 请求以退出码 0 结束进程。
__int64 __fastcall sub_14016E760()
{
  __int64 v0; // rdx
  _QWORD *v1; // rcx
  _QWORD *v2; // rsi
  __int64 v3; // rax
  void *v4; // rax
  __int64 v6[3]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+48h] [rbp-8h]
  __int64 v8; // [rsp+50h] [rbp+0h]

  v8 = -2;
  v7 = v0;
  v2 = v1;
  if ( (unsigned __int8)sub_140EE7400() )
  {
    nullsub_1();
    v3 = sub_140001650(54, 1);
    if ( !v3 )
      sub_141AD838A(1, 54);
    *(_OWORD *)(v3 + 32) = xmmword_141B8BACF;
    *(_OWORD *)(v3 + 16) = xmmword_141B8BABF;
    *(_OWORD *)v3 = xmmword_141B8BAAF;
    *(_QWORD *)(v3 + 46) = 0xBA87E58080E98D86uLL;
    *v2 = 54;
    v2[1] = v3;
    v2[2] = 54;
  }
  else
  {
    nullsub_1();
    v4 = (void *)sub_140001650(47, 1);
    if ( !v4 )
      sub_141AD838A(1, 47);
    qmemcpy(v4, "user chose to quit while keeping router enabled", 47);
    v6[0] = 47;
    v6[1] = (__int64)v4;
    v6[2] = 47;
    sub_140768740((__int64)&unk_141AE25F5, 10, (__int64)&unk_141B8BA9F, 16, v6);
    byte_14245D402 = 1;
    sub_1406C0DC0(v7, 0);
    *v2 = -1;
  }
  sub_14003A1C0();
  return (__int64)v2;
}

