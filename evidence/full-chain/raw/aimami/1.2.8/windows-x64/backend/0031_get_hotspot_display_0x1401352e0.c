/* command: get_hotspot_display
platform: windows-x64
va: 0x1401352e0
matched_function: sub_1401352E0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// win 1.2.8 | module commands/hotspot | attributed via panic-Location xref (win-native); src/commands/hotspot.rs:1:46
// [S3 system-platform-run] module=commands/hotspot；行为=Windows hotspot 状态/窗口运行 helper；输入为窗口或设置状态，输出为状态/错误；副作用为窗口或线程状态更新，失败传播为错误/默认分支；边界仅限 Windows IDA 证据。
__int64 __fastcall sub_1401352E0()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rsi
  char v3; // of
  volatile signed __int64 *v4; // r14
  __int64 v5; // rt0
  volatile signed __int64 *v6; // r15
  __int64 v7; // rt0
  unsigned int v8; // ecx
  __int64 v9; // rax
  char v10; // bl
  __int64 v11; // rcx
  unsigned int v12; // eax
  __m128i v14; // [rsp+20h] [rbp-60h] BYREF
  __int64 v15; // [rsp+30h] [rbp-50h]
  __m128i v16; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v17; // [rsp+C0h] [rbp+40h]
  __int64 v18; // [rsp+C8h] [rbp+48h]
  const char *v19; // [rsp+D0h] [rbp+50h]
  __int64 v20; // [rsp+D8h] [rbp+58h]
  __int64 v21; // [rsp+E0h] [rbp+60h]
  void *v22; // [rsp+E8h] [rbp+68h]
  __int64 v23; // [rsp+F0h] [rbp+70h]
  __int64 v24; // [rsp+F8h] [rbp+78h]
  void *v25; // [rsp+100h] [rbp+80h]
  _QWORD *v26; // [rsp+108h] [rbp+88h]
  volatile signed __int64 *v27; // [rsp+138h] [rbp+B8h]
  volatile signed __int64 *v28; // [rsp+140h] [rbp+C0h]
  _QWORD v29[2]; // [rsp+148h] [rbp+C8h] BYREF
  _BYTE v30[24]; // [rsp+158h] [rbp+D8h]
  __int64 v31; // [rsp+178h] [rbp+F8h]
  __int64 v32; // [rsp+180h] [rbp+100h]

  v32 = -2;
  v2 = v1;
  v31 = v0;
  sub_1401A31A0();
  v4 = *(volatile signed __int64 **)(v31 + 136);
  v5 = _InterlockedIncrement64(v4);
  if ( (v5 < 0) ^ v3 | (v5 == 0)
    || (v6 = *(volatile signed __int64 **)(v31 + 144), v7 = _InterlockedIncrement64(v6), (v7 < 0) ^ v3 | (v7 == 0)) )
  {
    BUG();
  }
  sub_141A86D50(&v16, &v14, 0x88u);
  v27 = v4;
  v28 = v6;
  sub_1401718C0();
  v9 = *(_QWORD *)v30;
  v10 = v30[8];
  if ( *(_QWORD *)v30 == -1 )
  {
    if ( v30[8] == 1 )
    {
      sub_140172E20();
      if ( *(_QWORD *)v30 == -1 )
      {
        v12 = *(_DWORD *)&v30[8];
      }
      else
      {
        v15 = *(_QWORD *)&v30[16];
        v14 = *(__m128i *)v30;
        if ( *(_QWORD *)off_14245CE70 > 1u )
        {
          v29[0] = &v14;
          v29[1] = sub_1400015F0;
          v21 = 2;
          v22 = &unk_141AE1587;
          v23 = 32;
          v25 = &unk_141AE1542;
          v26 = v29;
          v16.m128i_i64[0] = 0;
          v16.m128i_i64[1] = (__int64)&unk_141AE1587;
          v17 = 32;
          v18 = 0;
          v19 = "src\\commands\\hotspot.rs";
          v20 = 23;
          v24 = 0x2E00000001LL;
          sub_1416679C0();
        }
        if ( v14.m128i_i64[0] )
          sub_140001660((void *)v14.m128i_i64[1], v14.m128i_i64[0], 1u);
        v12 = 0;
      }
      v8 = v12 >> 8;
    }
    else
    {
      LOBYTE(v12) = 2;
    }
    *(_BYTE *)(v2 + 8) = v10;
    *(_BYTE *)(v2 + 9) = v12;
    *(_WORD *)(v2 + 10) = v8;
    *(_BYTE *)(v2 + 12) = BYTE2(v8);
    *(_QWORD *)v2 = -1;
  }
  else
  {
    v11 = *(_QWORD *)&v30[9];
    *(_QWORD *)(v2 + 16) = *(_QWORD *)&v30[16];
    *(_QWORD *)(v2 + 9) = v11;
    *(_QWORD *)v2 = v9;
    *(_BYTE *)(v2 + 8) = v10;
  }
  return sub_14003A1C0();
}

