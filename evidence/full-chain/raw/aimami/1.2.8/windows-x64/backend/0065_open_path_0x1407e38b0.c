/* command: open_path
platform: windows-x64
va: 0x1407e38b0
matched_function: open_path
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// win 1.2.8 | tauri command handler = open_path | module commands (handler; owning source module not resolved) | attributed via dispatcher-arm-callee-after-generic-lookup (win-native, ground-truth)
// 职责：按传入路径启动打开操作。结果标记为 2 时格式化错误写入输出，格式化失败触发 panic。
// 成功时依次关闭进程句柄和线程句柄（0x1407E3A88），另三组句柄按各自标记非零时关闭，输出首字置 -1。两路均清理命令对象并按需释放路径。
_QWORD *__fastcall open_path(_QWORD *a1, __int64 *a2)
{
  __m128i *v3; // r13
  __int64 v4; // rdi
  HWND v5; // rbx
  __int64 v6; // r14
  __int64 v7; // r15
  __int64 v8; // r12
  __int64 v9; // rdx
  __int64 v11; // r14
  __int64 v12; // r13
  HWND v13; // r12
  _QWORD v14[24]; // [rsp+30h] [rbp-50h] BYREF
  int v15; // [rsp+F4h] [rbp+74h]
  __int64 v16; // [rsp+100h] [rbp+80h] BYREF
  HWND v17; // [rsp+108h] [rbp+88h]
  __int64 v18; // [rsp+110h] [rbp+90h]
  HWND v19; // [rsp+118h] [rbp+98h]
  __int64 v20; // [rsp+120h] [rbp+A0h]
  HWND v21; // [rsp+128h] [rbp+A8h]
  HWND hObject; // [rsp+130h] [rbp+B0h]
  HWND v23; // [rsp+138h] [rbp+B8h]
  __m128i *v24; // [rsp+140h] [rbp+C0h]
  HWND v25; // [rsp+148h] [rbp+C8h]
  HWND v26; // [rsp+150h] [rbp+D0h]
  __int64 *v27; // [rsp+158h] [rbp+D8h] BYREF
  _QWORD v28[2]; // [rsp+160h] [rbp+E0h] BYREF
  __int64 v29; // [rsp+170h] [rbp+F0h] BYREF
  __int64 v30; // [rsp+178h] [rbp+F8h]
  __int64 v31; // [rsp+180h] [rbp+100h]
  HWND v32; // [rsp+188h] [rbp+108h] BYREF
  __int64 *v33; // [rsp+190h] [rbp+110h]
  char v34; // [rsp+19Fh] [rbp+11Fh] BYREF
  __int64 v35; // [rsp+1A0h] [rbp+120h]

  v35 = -2;
  v33 = a2;
  sub_14181B140((__int64)v14, (const __m128i *)&unk_141BCD588, 8u);
  v15 = 0x8000000;
  v3 = (__m128i *)v33[1];
  sub_14181B030(v14, v3, v33[2]);
  sub_14181E8B0(&v16, (__int64)v14);
  v4 = v16;
  v5 = v17;
  if ( v16 == 2 )
  {
    v32 = v17;
    v29 = 0;
    v30 = 1;
    v31 = 0;
    v28[1] = 1610612768;
    v27 = &v29;
    v28[0] = &off_141BCEA90;
    if ( sub_14184C810((unsigned __int64 *)&v32, (__int64 *)&v27) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/library/alloc\\src\\string.rs",
        55,
        (__int64)&v34,
        (__int64)&unk_141BCB478,
        (__int64)&off_141BD0878);
    v6 = v29;
    v7 = v30;
    v8 = v31;
    if ( ((unsigned __int8)v5 & 3u) - 2 >= 2 && ((unsigned __int8)v5 & 3) != 0 )
    {
      v28[0] = (char *)v5 - 1;
      LOBYTE(v27) = 3;
      sub_14184E560((__int64)v28);
    }
    *a1 = v6;
    a1[1] = v7;
    a1[2] = v8;
    sub_140735B80((__int64)v14);
    v9 = *v33;
    if ( *v33 )
LABEL_7:
      sub_140001660(v3, v9, 1u);
  }
  else
  {
    v24 = v3;
    v11 = v18;
    v26 = v19;
    v12 = v20;
    v25 = v21;
    v13 = v23;
    CloseHandle(hObject);
    CloseHandle(v13);
    if ( v4 )
      CloseHandle(v5);
    if ( v11 )
      CloseHandle(v26);
    if ( v12 )
      CloseHandle(v25);
    sub_140735B80((__int64)v14);
    v3 = v24;
    *a1 = -1;
    v9 = *v33;
    if ( *v33 )
      goto LABEL_7;
  }
  return a1;
}

