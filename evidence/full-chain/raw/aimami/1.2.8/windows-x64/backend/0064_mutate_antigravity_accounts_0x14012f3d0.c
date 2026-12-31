/* command: mutate_antigravity_accounts
platform: windows-x64
va: 0x14012f3d0
matched_function: sub_14012F3D0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// win 1.2.8 | module commands/antigravity | attributed via panic-Location xref (win-native); src/commands/antigravity.rs:1:181
// 异步命令状态机入口，取得 Antigravity/relay 共享状态并串联互斥、取消与错误包装，向调用方返回结果或错误信封。边界包含状态未初始化、并发等待、资源释放和 WakeByAddressSingle 唤醒，源证据为 src\\commands\\antigravity.rs 与反编译调用链。
__int64 __fastcall sub_14012F3D0()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rdi
  void *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rsi
  bool v6; // zf
  int v7; // eax
  __int64 *v8; // r15
  __int64 v9; // rax
  __m128i v10; // xmm0
  char v11; // al
  __int64 v12; // rdi
  __int64 v13; // rdx
  unsigned __int64 v14; // rax
  __int64 result; // rax
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rdx
  _QWORD *v19; // rcx
  signed __int8 *v20; // rax
  signed __int8 *v21; // rbx
  signed __int8 v22; // al
  PVOID v23; // rcx
  __int64 v24; // rax
  __m128i v25; // xmm0
  char v26; // al
  __int64 v27; // rax
  int v28; // eax
  PVOID v29; // rcx
  __int64 v30; // rax
  __int64 v31; // r13
  __int64 v32; // r12
  __int64 v33; // rcx
  unsigned __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // r14
  unsigned __int64 v37; // rbx
  __m128i *v38; // rax
  __m128i *v39; // r14
  __int64 v40; // r8
  char v41; // cl
  unsigned __int64 v42; // rax
  __int64 v43; // rcx
  char v44; // bl
  __int64 v45; // rax
  __int128 v46; // xmm0
  __m128i v47; // xmm0
  __int128 v48; // xmm1
  unsigned int v49; // eax
  __int64 v50; // rax
  __m256i v51; // [rsp+30h] [rbp-50h] BYREF
  char v52[144]; // [rsp+50h] [rbp-30h] BYREF
  __m128i v53; // [rsp+E0h] [rbp+60h] BYREF
  __int128 v54; // [rsp+F0h] [rbp+70h]
  __int128 v55; // [rsp+100h] [rbp+80h]
  __int64 v56; // [rsp+110h] [rbp+90h]
  void *v57; // [rsp+118h] [rbp+98h]
  __int64 v58; // [rsp+120h] [rbp+A0h]
  __int64 v59; // [rsp+128h] [rbp+A8h]
  void *v60; // [rsp+130h] [rbp+B0h]
  _QWORD *v61; // [rsp+138h] [rbp+B8h]
  __m256i v62; // [rsp+1E0h] [rbp+160h] BYREF
  char v63[152]; // [rsp+200h] [rbp+180h] BYREF
  _QWORD v64[2]; // [rsp+298h] [rbp+218h] BYREF
  __int64 v65[3]; // [rsp+2A8h] [rbp+228h] BYREF
  char v66; // [rsp+2C0h] [rbp+240h]
  __int64 v67[5]; // [rsp+2C8h] [rbp+248h] BYREF
  __int128 v68; // [rsp+2F0h] [rbp+270h] BYREF
  __int64 v69; // [rsp+300h] [rbp+280h]
  __int64 v70; // [rsp+308h] [rbp+288h]
  volatile signed __int64 *v71; // [rsp+310h] [rbp+290h] BYREF
  _BYTE *Address; // [rsp+320h] [rbp+2A0h]
  __int64 v73; // [rsp+328h] [rbp+2A8h]
  __int64 v74; // [rsp+330h] [rbp+2B0h]
  int v75; // [rsp+33Ch] [rbp+2BCh]
  PVOID v76; // [rsp+340h] [rbp+2C0h]
  char v77; // [rsp+348h] [rbp+2C8h]
  char v78; // [rsp+349h] [rbp+2C9h]
  char v79; // [rsp+34Ah] [rbp+2CAh]
  char v80; // [rsp+34Bh] [rbp+2CBh]
  char v81; // [rsp+34Ch] [rbp+2CCh]
  char v82; // [rsp+34Dh] [rbp+2CDh]
  char v83; // [rsp+34Eh] [rbp+2CEh]
  char v84; // [rsp+34Fh] [rbp+2CFh]
  __int64 v85; // [rsp+350h] [rbp+2D0h]

  v85 = -2;
  v2 = v1;
  v74 = v0;
  v3 = (void *)(*(_QWORD *)(*(_QWORD *)(v0 + 136) + 5016LL) + 16LL);
  v84 = 1;
  v4 = sub_140022560(v3);
  v5 = v4;
  if ( !v4 )
  {
    v62.m256i_i64[0] = (__int64)"codexmate_lib::core::antigravity::Statecodexmate_lib::core::relay::codex_mutation::Codex"
                                "MutationGatecodexmate_lib::core::relay::manager::RelayManager";
    v62.m256i_i64[1] = 39;
    v53.m128i_i64[0] = (__int64)&v62;
    v53.m128i_i64[1] = (__int64)sub_1401A7BB0;
    v84 = 1;
    sub_141AD8940((__int64)&unk_141BBB018, (__int64)&v53, (__int64)&off_141BBB0A0);
  }
  Address = (_BYTE *)(v4 + 200);
  v7 = (unsigned __int8)_InterlockedCompareExchange8((volatile signed __int8 *)(v4 + 200), 1, 0);
  v6 = (_BYTE)v7 == 0;
  LOBYTE(v7) = 2;
  if ( !v6 )
    goto LABEL_5;
  v8 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    v84 = 1;
    LOBYTE(v7) = !sub_141AD7740();
    if ( *(_BYTE *)(v5 + 201) )
      goto LABEL_5;
  }
  else
  {
    v7 = 0;
    if ( *(_BYTE *)(v5 + 201) )
    {
LABEL_5:
      v75 = v7;
      v51.m256i_i64[0] = (__int64)&unk_141AE15B2;
      v51.m256i_i64[1] = 4;
      v62.m256i_i64[0] = (__int64)&v51;
      v62.m256i_i64[1] = (__int64)sub_1401A7BB0;
      sub_14183E520((__int64)&v53, byte_141C495B8, (unsigned __int64)&v62);
      if ( (_BYTE)v75 != 2 )
      {
        if ( (v75 & 1) == 0 )
        {
          if ( 2 * *off_14245D210 )
          {
            v84 = 1;
            if ( !sub_141AD7740() )
              *(_BYTE *)(v5 + 201) = 1;
          }
        }
        v9 = (unsigned __int8)*Address;
        *Address = 0;
        if ( (_BYTE)v9 == 2 )
        {
          v84 = 1;
          WakeByAddressSingle(Address);
        }
      }
      v10 = v53;
      v11 = v54;
      *(_DWORD *)(v2 + 25) = *(_DWORD *)((char *)&v54 + 1);
      *(_DWORD *)(v2 + 28) = DWORD1(v54);
      *(__m128i *)(v2 + 8) = v10;
      *(_BYTE *)(v2 + 24) = v11;
      *(_QWORD *)v2 = 2;
LABEL_11:
      sub_14003A1C0();
      v12 = v74;
      v13 = *(_QWORD *)(v74 + 184);
      v14 = 6;
      if ( v13 < 0 )
        v14 = v13 ^ 0x8000000000000000uLL;
      result = v14 - 3;
      v16 = 8;
      switch ( result )
      {
        case 0LL:
          v17 = *(_QWORD *)(v74 + 192);
          if ( v17 != -1 )
            goto LABEL_15;
          break;
        case 2LL:
        case 4LL:
        case 9LL:
          goto LABEL_14;
        case 3LL:
          v16 = 24;
          if ( v13 )
            LODWORD(result) = sub_140001660(*(void **)(v74 + 192), v13, 1u);
LABEL_14:
          v17 = *(_QWORD *)(v12 + v16 + 184);
LABEL_15:
          if ( v17 )
            LODWORD(result) = sub_140001660(*(void **)(v12 + v16 + 192), v17, 1u);
          break;
        default:
          break;
      }
      v18 = *(_QWORD *)(v12 + 152);
      if ( v18 )
        LODWORD(result) = sub_140001660(*(void **)(v12 + 160), v18, 1u);
      return result;
    }
  }
  v75 = v7;
  v19 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v74 + 136) + 5016LL) + 16LL);
  v83 = 1;
  v20 = (signed __int8 *)sub_140021780(v19);
  v21 = v20;
  if ( !v20 )
  {
    v62.m256i_i64[0] = (__int64)&unk_141BB7010;
    v62.m256i_i64[1] = 76;
    v53.m128i_i64[0] = (__int64)&v62;
    v53.m128i_i64[1] = (__int64)sub_1401A7BB0;
    v83 = 1;
    sub_141AD8940((__int64)&unk_141BBB018, (__int64)&v53, (__int64)&off_141BBB0A0);
  }
  if ( _InterlockedCompareExchange8(v20, 1, 0) )
  {
    v83 = 1;
    sub_141AD6A90(v20);
  }
  if ( 2 * *v8 )
  {
    v83 = 1;
    LOBYTE(v28) = !sub_141AD7740();
    LODWORD(v73) = v28;
    LOBYTE(v28) = v21[1];
    v76 = v21;
    if ( (_BYTE)v28 )
    {
LABEL_31:
      v51.m256i_i64[0] = (__int64)&unk_141AE15B2;
      v51.m256i_i64[1] = 4;
      v62.m256i_i64[0] = (__int64)&v51;
      v62.m256i_i64[1] = (__int64)sub_1401A7BB0;
      sub_14183E520((__int64)&v53, byte_141C495B8, (unsigned __int64)&v62);
      if ( !(_BYTE)v73 )
      {
        if ( 2 * *v8 )
        {
          v83 = 1;
          if ( !sub_141AD7740() )
            *((_BYTE *)v76 + 1) = 1;
        }
      }
      v23 = v76;
      v24 = *(unsigned __int8 *)v76;
      *(_BYTE *)v76 = 0;
      if ( (_BYTE)v24 == 2 )
      {
        v83 = 1;
        WakeByAddressSingle(v23);
      }
      v25 = v53;
      v26 = v54;
      *(_DWORD *)(v2 + 25) = *(_DWORD *)((char *)&v54 + 1);
      *(_DWORD *)(v2 + 28) = DWORD1(v54);
      *(__m128i *)(v2 + 8) = v25;
      *(_BYTE *)(v2 + 24) = v26;
      *(_QWORD *)v2 = 2;
      if ( !(_BYTE)v75 )
      {
        if ( 2 * *v8 )
        {
          v84 = 1;
          if ( !sub_141AD7740() )
            *(_BYTE *)(v5 + 201) = 1;
        }
      }
      v27 = (unsigned __int8)*Address;
      *Address = 0;
      if ( (_BYTE)v27 == 2 )
      {
        v84 = 1;
        WakeByAddressSingle(Address);
      }
      goto LABEL_11;
    }
  }
  else
  {
    LODWORD(v73) = 0;
    v22 = v21[1];
    v76 = v21;
    if ( v22 )
      goto LABEL_31;
  }
  sub_140C80580(v67, v21 + 8);
  if ( !(_BYTE)v73 )
  {
    if ( 2 * *v8 )
    {
      v82 = 1;
      if ( !sub_141AD7740() )
        *((_BYTE *)v76 + 1) = 1;
    }
  }
  v29 = v76;
  v30 = *(unsigned __int8 *)v76;
  *(_BYTE *)v76 = 0;
  if ( (_BYTE)v30 == 2 )
  {
    v82 = 1;
    WakeByAddressSingle(v29);
  }
  v31 = v74;
  v32 = v74 + 184;
  v33 = *(_QWORD *)(v74 + 184);
  v34 = 0x8000000000000005uLL;
  if ( v33 == 0x8000000000000005uLL )
  {
    v35 = *(_QWORD *)(v74 + 168);
    if ( v35 < 0 )
    {
      v36 = 0;
      goto LABEL_50;
    }
    if ( v35 )
    {
      v76 = *(PVOID *)(v74 + 160);
      v37 = v35;
      nullsub_1();
      v36 = 1;
      v38 = (__m128i *)sub_140001650(v37, 1);
      v35 = v37;
      if ( !v38 )
      {
LABEL_50:
        v82 = 1;
        sub_141AD838A(v36, v35);
      }
      v39 = v38;
      sub_141A86D50(v38, (const __m128i *)v76, v37);
      v40 = (__int64)v39;
      v35 = v37;
      v34 = *(_QWORD *)v32;
    }
    else
    {
      v40 = 1;
    }
    v41 = *(_BYTE *)(v31 + 176);
    v65[0] = v35;
    v67[4] = v40;
    v65[1] = v40;
    v65[2] = v35;
    v66 = v41;
    v33 = v34;
  }
  else
  {
    v65[0] = -1;
    v35 = -1;
  }
  v42 = 6;
  if ( v33 < 0 )
    v42 = v33 ^ 0x8000000000000000uLL;
  v73 = v35;
  if ( v42 <= 0xE && (v43 = 24704, _bittest64(&v43, v42)) )
  {
    v44 = 1;
    LOBYTE(v42) = 1;
    LODWORD(v76) = v42;
    if ( v35 == -1 )
      goto LABEL_66;
  }
  else
  {
    if ( v35 == -1 )
    {
      LOBYTE(v42) = 1;
      LODWORD(v76) = v42;
      v44 = 0;
      v45 = 0;
      goto LABEL_67;
    }
    v44 = 0;
  }
  v81 = 0;
  v80 = 1;
  v79 = 1;
  LODWORD(v76) = 0;
  sub_140F1EF40(v74, v5, 0);
LABEL_66:
  v81 = (char)v76;
  v80 = 1;
  v79 = 1;
  v71 = (volatile signed __int64 *)sub_1403A0D50(v5);
  v45 = 1;
  v31 = v74;
LABEL_67:
  v70 = v45;
  v46 = *(_OWORD *)(v31 + 152);
  *(_OWORD *)&v62.m256i_u64[2] = *(_OWORD *)(v31 + 168);
  *(_OWORD *)v62.m256i_i8 = v46;
  v47 = *(__m128i *)v32;
  v48 = *(_OWORD *)(v32 + 16);
  v55 = *(_OWORD *)(v32 + 32);
  v54 = v48;
  v53 = v47;
  v77 = 1;
  sub_140BF7AB0((__int64)&v51, (__int128 *)v62.m256i_i8, v53.m128i_i64, (__int64)v67, v5);
  if ( (_BYTE)v76 )
  {
    if ( v44 )
    {
      v78 = 1;
      sub_140F1EF40(v74, v5, 0);
    }
  }
  else
  {
    v78 = 1;
    sub_140BFB390((__int64)&v62, v65);
    if ( v62.m256i_i64[0] == -1 )
    {
      v69 = v62.m256i_i64[3];
      v68 = *(_OWORD *)&v62.m256i_u64[1];
      if ( *(_QWORD *)off_14245CE70 >= 2u )
      {
        v64[0] = &v68;
        v64[1] = sub_1400015F0;
        v56 = 2;
        v57 = &unk_141AE16BE;
        v58 = 36;
        v60 = &unk_141AE1663;
        v61 = v64;
        v53.m128i_i64[0] = 0;
        v53.m128i_i64[1] = (__int64)&unk_141AE16BE;
        v54 = 0x24u;
        *(_QWORD *)&v55 = "src\\commands\\antigravity.rs";
        *((_QWORD *)&v55 + 1) = 27;
        v59 = 0xB500000001LL;
        sub_1416679C0();
      }
      if ( (_QWORD)v68 )
        sub_140001660(*((void **)&v68 + 1), v68, 1u);
    }
    else
    {
      sub_141A86D50(&v53, (const __m128i *)&v62, 0x88u);
      v49 = sub_140C78680(&v53);
      sub_140F1EF40(v74, v5, v49);
      v78 = 1;
      sub_140042050();
    }
  }
  if ( v51.m256i_i64[0] == 2 )
  {
    *(_QWORD *)(v2 + 24) = v51.m256i_i64[3];
    *(_OWORD *)(v2 + 8) = *(_OWORD *)&v51.m256i_u64[1];
    *(_QWORD *)v2 = 2;
  }
  else
  {
    v62 = v51;
    sub_141A86D50((__m128i *)v63, (const __m128i *)v52, 0x90u);
    v78 = 0;
    sub_140F0C220(&v53, &v62);
    sub_141A86D50((__m128i *)v2, &v53, 0x100u);
  }
  if ( v70 )
  {
    sub_1403E0900(&v71);
    if ( v71 )
    {
      if ( !_InterlockedDecrement64(v71) )
      {
        v81 = (char)v76;
        v80 = (char)v76;
        v79 = 0;
        sub_140B7BBE0(&v71);
      }
    }
  }
  if ( v67[0] != -1 && v67[0] )
    sub_140001660((void *)v67[1], v67[0], 1u);
  if ( !(_BYTE)v75 )
  {
    if ( 2 * *v8 )
    {
      v84 = 0;
      if ( !sub_141AD7740() )
        *(_BYTE *)(v5 + 201) = 1;
    }
  }
  v50 = (unsigned __int8)*Address;
  *Address = 0;
  if ( (_BYTE)v50 == 2 )
  {
    v84 = 0;
    WakeByAddressSingle(Address);
  }
  return sub_14003A1C0();
}

