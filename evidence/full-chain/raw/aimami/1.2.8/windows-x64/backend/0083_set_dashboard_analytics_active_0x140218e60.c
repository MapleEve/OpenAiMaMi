/* command: set_dashboard_analytics_active
platform: windows-x64
va: 0x140218e60
matched_function: sub_140218E60
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// 写入分析启用标志 +0x60。启用时以当前秒级时间刷新 +0x20 并清零 +0x28。停用时跳过这两次写入，保留运行标志 +0x61。
int __fastcall sub_140218E60(__int64 a1, char a2)
{
  __int64 v3; // rax
  __int64 v4; // rsi
  int v5; // edx
  int v6; // ecx
  unsigned int v7; // ecx
  _DWORD v9[3]; // [rsp+24h] [rbp-1Ch] BYREF
  __int64 v10[4]; // [rsp+30h] [rbp-10h] BYREF

  v10[1] = -2;
  v3 = sub_1402C8560(a1);
  v4 = v3;
  v10[0] = v3;
  *(_BYTE *)(v3 + 96) = a2;
  if ( a2 )
  {
    sub_1415985E0(v9);
    v5 = (v9[0] >> 13) - 1;
    v6 = 0;
    if ( v9[0] >> 13 <= 0 )
    {
      v7 = (1 - (v9[0] >> 13)) / 0x190u + 1;
      v5 += 400 * v7;
      v6 = -146097 * v7;
    }
    v3 = v9[1] + 86400LL * (((v5 / 100) >> 2) + ((1461 * v5) >> 2) + v6 + ((v9[0] >> 4) & 0x1FF) - v5 / 100 - 719163);
    *(_QWORD *)(v4 + 32) = v3;
    v4 = v10[0];
    *(_QWORD *)(v10[0] + 40) = 0;
  }
  if ( !_InterlockedDecrement64((volatile signed __int64 *)v4) )
    LODWORD(v3) = sub_140B7BF70(v10);
  return v3;
}

