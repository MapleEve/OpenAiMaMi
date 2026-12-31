/* command: set_hotspot_source
platform: windows-x64
va: 0x140134a90
matched_function: sub_140134A90
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// win 1.2.8 | module commands/hotspot | attributed via panic-Location xref (win-native); src/commands/hotspot.rs:148:21
// [S3 system-platform-run] module=commands/hotspot；行为=Windows hotspot 状态/窗口运行 helper；输入为窗口或设置状态，输出为状态/错误；副作用为窗口或线程状态更新，失败传播为错误/默认分支；边界仅限 Windows IDA 证据。
__int64 __fastcall sub_140134A90()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  int v2; // ebx
  __int64 v3; // rsi
  __int64 *v4; // r12
  void *v5; // rax
  void *v6; // rdi
  char v7; // al
  int v9; // eax
  char v10; // of
  volatile signed __int64 *v11; // rbx
  __int64 v12; // rt0
  volatile signed __int64 *v13; // r15
  __int64 v14; // rt0
  __int64 v15; // rax
  char v16; // bl
  __int64 v17; // rcx
  char v18; // al
  int v19; // ecx
  char v20; // al
  char v21; // di
  char v22; // of
  __int64 v23; // rax
  volatile signed __int64 *v24; // r13
  __int64 v25; // rt0
  volatile signed __int64 *v26; // r15
  __int64 v27; // rt0
  __int64 v28; // rcx
  char v29; // al
  __int64 v30; // rdx
  bool v31; // r13
  signed __int8 *v32; // rax
  signed __int8 *v33; // r15
  char v34; // r14
  void *v35; // rax
  void *v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  char v39; // dl
  _BYTE v40[24]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v41; // [rsp+38h] [rbp-48h]
  char **v42; // [rsp+40h] [rbp-40h]
  volatile signed __int64 *v43; // [rsp+A8h] [rbp+28h]
  volatile signed __int64 *v44; // [rsp+B0h] [rbp+30h]
  __m128i v45[8]; // [rsp+3A0h] [rbp+320h] BYREF
  __int64 v46; // [rsp+428h] [rbp+3A8h]
  char v47; // [rsp+430h] [rbp+3B0h]
  _BYTE v48[15]; // [rsp+431h] [rbp+3B1h]
  __int64 v49; // [rsp+440h] [rbp+3C0h]
  int v50; // [rsp+44Ch] [rbp+3CCh]
  __int64 v51; // [rsp+450h] [rbp+3D0h]

  v51 = -2;
  v3 = v1;
  LOBYTE(v2) = 2;
  v49 = v0;
  if ( _InterlockedCompareExchange8(&byte_14245D400, 1, 0) )
    goto LABEL_4;
  v4 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    LOBYTE(v9) = sub_141AD7740();
    v2 = v9;
    LOBYTE(v2) = v9 ^ 1;
    if ( byte_14245D401 )
      goto LABEL_4;
  }
  else
  {
    v2 = 0;
    if ( byte_14245D401 )
    {
LABEL_4:
      nullsub_1();
      v5 = (void *)sub_140001650(12, 1);
      if ( !v5 )
      {
        v50 = v2;
        sub_141AD838A(1, 12);
      }
      v6 = v5;
      qmemcpy(v5, "HOTSPOT_BUSY", 12);
      if ( (_BYTE)v2 != 2 )
      {
        if ( !(_BYTE)v2 && 2 * *off_14245D210 && !sub_141AD7740() )
          byte_14245D401 = 1;
        v7 = byte_14245D400;
        byte_14245D400 = 0;
        if ( v7 == 2 )
          WakeByAddressSingle(&byte_14245D400);
      }
      *(_QWORD *)v3 = 12;
      *(_QWORD *)(v3 + 8) = v6;
      *(_BYTE *)(v3 + 16) = 12;
      *(_BYTE *)(v3 + 23) = 0;
      *(_WORD *)(v3 + 21) = 0;
      *(_DWORD *)(v3 + 17) = 0;
      return sub_14003A1C0();
    }
  }
  v50 = v2;
  sub_1401A31A0();
  v11 = *(volatile signed __int64 **)(v49 + 136);
  v12 = _InterlockedIncrement64(v11);
  if ( (v12 < 0) ^ v10 | (v12 == 0)
    || (v13 = *(volatile signed __int64 **)(v49 + 144), v14 = _InterlockedIncrement64(v13), (v14 < 0) ^ v10 | (v14 == 0)) )
  {
LABEL_81:
    BUG();
  }
  sub_141A86D50((__m128i *)v40, v45, 0x88u);
  v43 = v11;
  v44 = v13;
  sub_1401718C0();
  v15 = v46;
  v16 = v47;
  if ( v46 != -1 )
  {
    v17 = *(_QWORD *)v48;
    *(_QWORD *)(v3 + 16) = *(_QWORD *)&v48[7];
    *(_QWORD *)(v3 + 9) = v17;
    *(_QWORD *)v3 = v15;
    *(_BYTE *)(v3 + 8) = v16;
    if ( !(_BYTE)v50 )
      goto LABEL_17;
    goto LABEL_18;
  }
  v19 = *(_DWORD *)(v49 + 152);
  v20 = *(_BYTE *)(v49 + 153);
  v21 = 2;
  if ( (((unsigned __int8)v47 ^ (unsigned __int8)v19) & 1) != 0 )
    v21 = v47;
  if ( v20 )
    v21 = v19;
  if ( v21 == 2 )
  {
    if ( v47 != 2 )
      goto LABEL_42;
    goto LABEL_32;
  }
  if ( v21 == v47 )
  {
LABEL_32:
    if ( !v20 )
      goto LABEL_35;
    sub_1406D16F0(v40, v49);
    if ( *(_DWORD *)v40 != -1 )
    {
      sub_14003B320();
      sub_14003B590();
LABEL_35:
      *(_BYTE *)(v3 + 8) = v16;
      *(_QWORD *)v3 = -1;
      if ( !(_BYTE)v50 )
        goto LABEL_17;
      goto LABEL_18;
    }
    sub_1400279B0((volatile signed __int64 **)v40);
    if ( v21 != 2 )
      goto LABEL_26;
LABEL_42:
    v31 = v16 == 2;
    goto LABEL_43;
  }
LABEL_26:
  sub_1401A31A0();
  v23 = v49;
  v24 = *(volatile signed __int64 **)(v49 + 136);
  v25 = _InterlockedIncrement64(v24);
  if ( (v25 < 0) ^ v22 | (v25 == 0) )
    goto LABEL_81;
  v26 = *(volatile signed __int64 **)(v23 + 144);
  v27 = _InterlockedIncrement64(v26);
  if ( (v27 < 0) ^ v22 | (v27 == 0) )
    goto LABEL_81;
  sub_141A86D50((__m128i *)v40, v45, 0x88u);
  v43 = v24;
  v44 = v26;
  sub_1401739B0();
  v28 = v46;
  v29 = v47;
  if ( v46 != -1 )
  {
    v30 = *(_QWORD *)v48;
    *(_QWORD *)(v3 + 16) = *(_QWORD *)&v48[7];
    *(_QWORD *)(v3 + 9) = v30;
    *(_QWORD *)v3 = v28;
    *(_BYTE *)(v3 + 8) = v29;
    if ( !(_BYTE)v50 )
      goto LABEL_17;
    goto LABEL_18;
  }
  if ( (v47 & 1) == 0 )
  {
    nullsub_1();
    v38 = sub_140001650(21, 1);
    v39 = v50;
    if ( !v38 )
      sub_141AD838A(1, 21);
    *(_OWORD *)v38 = *(_OWORD *)"HOTSPOT_NOT_SUPPORTEDhotspot: could not restore preference after window creation failed";
    *(_QWORD *)(v38 + 13) = 0x444554524F505055LL;
    *(_QWORD *)v3 = 21;
    *(_QWORD *)(v3 + 8) = v38;
    *(_QWORD *)(v3 + 16) = 21;
    if ( v39 )
      goto LABEL_18;
    goto LABEL_17;
  }
  v31 = v16 == 2;
  if ( v16 == 2 )
  {
    sub_1401728C0();
    if ( *(_QWORD *)v40 != -1 )
      goto LABEL_51;
    v31 = 1;
  }
LABEL_43:
  v32 = (signed __int8 *)sub_140021780((_QWORD *)(*(_QWORD *)(*(_QWORD *)(v49 + 136) + 5016LL) + 16LL));
  v33 = v32;
  if ( !v32 )
  {
    v45[0].m128i_i64[0] = (__int64)&unk_141BB7010;
    v45[0].m128i_i64[1] = 76;
    *(_QWORD *)v40 = v45;
    *(_QWORD *)&v40[8] = sub_1401A7BB0;
    sub_141AD8940((__int64)&unk_141BBB018, (__int64)v40, (__int64)&off_141BBB0A0);
  }
  if ( v21 == 2 )
  {
    if ( v31 )
      goto LABEL_64;
    v34 = 0;
  }
  else
  {
    v34 = 1;
    if ( !v31 )
    {
      v34 = 0;
      if ( v21 == v16 )
      {
LABEL_54:
        v35 = (void *)sub_140171CF0();
        if ( !v35 )
        {
          sub_140172CB0();
          *(_BYTE *)(v3 + 8) = v21;
          *(_QWORD *)v3 = -1;
          sub_1400307F0(&byte_14245D400, v50);
          return sub_14003A1C0();
        }
        sub_1400282F0(v35);
        if ( (((unsigned __int8)v34 ^ 1) & (v21 == v16)) == 0 )
        {
          sub_14012CDE0((__int64)v40, v33, v16);
          if ( *(_QWORD *)v40 != -1 )
          {
            if ( *(_QWORD *)v40 )
              sub_140001660(*(void **)&v40[8], *(__int64 *)v40, 1u);
            if ( *(_QWORD *)off_14245CE70 >= 2u )
            {
              *(_QWORD *)v40 = &unk_141AE1587;
              *(_QWORD *)&v40[8] = 32;
              *(_QWORD *)&v40[16] = &unk_141AE1587;
              v41 = 32;
              v42 = &off_141AE1878;
              sub_14036F5C0();
            }
          }
        }
        sub_140172CB0();
        nullsub_1();
        v36 = (void *)sub_140001650(19, 1);
        if ( !v36 )
          sub_141AD838A(1, 19);
        qmemcpy(v36, "HOTSPOT_OPEN_FAILED", 19);
        *(_QWORD *)v3 = 19;
        *(_QWORD *)(v3 + 8) = v36;
        *(_QWORD *)(v3 + 16) = 19;
        if ( (_BYTE)v50 )
          goto LABEL_18;
        goto LABEL_17;
      }
    }
  }
  sub_14012CDE0((__int64)v40, v32, v21);
  if ( *(_QWORD *)v40 != -1 )
  {
LABEL_51:
    *(_QWORD *)(v3 + 16) = *(_QWORD *)&v40[16];
    *(_OWORD *)v3 = *(_OWORD *)v40;
    if ( !(_BYTE)v50 )
      goto LABEL_17;
    goto LABEL_18;
  }
  if ( v21 != 2 )
    goto LABEL_54;
LABEL_64:
  sub_1401728C0();
  sub_140172CB0();
  v37 = *(_QWORD *)v40;
  if ( *(_QWORD *)v40 == -1 )
    *(_BYTE *)(v3 + 8) = 2;
  else
    *(_OWORD *)(v3 + 8) = *(_OWORD *)&v40[8];
  *(_QWORD *)v3 = v37;
  if ( !(_BYTE)v50 )
  {
LABEL_17:
    if ( 2 * *v4 && !sub_141AD7740() )
      byte_14245D401 = 1;
  }
LABEL_18:
  v18 = byte_14245D400;
  byte_14245D400 = 0;
  if ( v18 == 2 )
    WakeByAddressSingle(&byte_14245D400);
  return sub_14003A1C0();
}

