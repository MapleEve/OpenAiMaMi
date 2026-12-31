/* command: load_skill_backups
platform: windows-x64
va: 0x140f178d0
matched_function: sub_140F178D0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// 职责：枚举技能备份根目录，读取各子目录的 metadata.json，按目录末段与 backupID 的长度及字节完全匹配筛选。
// 分支：根探测或枚举初始化失败返回成功空表。跳过非目录、同时命中 0x20000000 与 0x400 标志的目录，以及元数据探测、读取、解析或匹配失败项。匹配后拼接 skill 路径，追加 152 字节记录。
// 排序：0 或 1 项直接返回，2 至 20 项按 +0x90 的有符号 createdAt 降序插入，同值保序。21 项起调用 0x140EA60D0。
_QWORD *__fastcall sub_140F178D0(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r14
  __int64 v7; // rdi
  __int64 v8; // rdx
  void *v9; // rcx
  void *v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // r15
  __int64 v13; // r12
  unsigned __int64 *v14; // rax
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rdi
  __int64 v17; // rdx
  unsigned __int64 v18; // rsi
  __m128i v20[37]; // [rsp+30h] [rbp-50h] BYREF
  __m128i v21[38]; // [rsp+288h] [rbp+208h] BYREF
  __int64 v22; // [rsp+4E8h] [rbp+468h]
  __m128i v23[39]; // [rsp+748h] [rbp+6C8h] BYREF
  __m128i v24[2]; // [rsp+9B8h] [rbp+938h] BYREF
  int v25; // [rsp+9E4h] [rbp+964h]
  __m128i v26[39]; // [rsp+C10h] [rbp+B90h] BYREF
  __int64 v27; // [rsp+E80h] [rbp+E00h] BYREF
  void *v28[4]; // [rsp+E88h] [rbp+E08h] BYREF
  __m128i v29; // [rsp+EA8h] [rbp+E28h]
  __int64 v30; // [rsp+EB8h] [rbp+E38h]
  __m128i v31; // [rsp+EC0h] [rbp+E40h] BYREF
  __int64 v32; // [rsp+ED0h] [rbp+E50h]
  __int64 v33; // [rsp+ED8h] [rbp+E58h]
  __int64 v34; // [rsp+EE0h] [rbp+E60h]
  __int64 v35; // [rsp+EE8h] [rbp+E68h]
  __int64 v36; // [rsp+EF0h] [rbp+E70h]
  __int64 v37; // [rsp+EF8h] [rbp+E78h]
  __int128 v38; // [rsp+F00h] [rbp+E80h] BYREF
  __int64 v39; // [rsp+F10h] [rbp+E90h]
  _QWORD v40[3]; // [rsp+F20h] [rbp+EA0h] BYREF
  _QWORD v41[2]; // [rsp+F38h] [rbp+EB8h] BYREF
  __int64 v42; // [rsp+F48h] [rbp+EC8h] BYREF
  __m128i v43; // [rsp+F50h] [rbp+ED0h]
  __m128i v44; // [rsp+F60h] [rbp+EE0h] BYREF
  __int128 v45; // [rsp+F70h] [rbp+EF0h]
  _BYTE v46[24]; // [rsp+F80h] [rbp+F00h]
  __int64 v47; // [rsp+F98h] [rbp+F18h]
  __m128i v48; // [rsp+FA0h] [rbp+F20h]
  __int64 v49; // [rsp+FB0h] [rbp+F30h]
  __int64 v50; // [rsp+FB8h] [rbp+F38h]
  __int128 v51; // [rsp+FC0h] [rbp+F40h]
  __int64 v52; // [rsp+FD0h] [rbp+F50h]
  __int64 v53; // [rsp+FD8h] [rbp+F58h]
  __int64 v54; // [rsp+FE0h] [rbp+F60h]
  __int64 v55; // [rsp+FE8h] [rbp+F68h]
  __int64 v56; // [rsp+FF0h] [rbp+F70h]
  _QWORD *v57; // [rsp+FF8h] [rbp+F78h]
  __m128i v58; // [rsp+1000h] [rbp+F80h] BYREF
  __m128i v59; // [rsp+1010h] [rbp+F90h]
  __int128 v60; // [rsp+1028h] [rbp+FA8h] BYREF
  __int64 v61; // [rsp+1038h] [rbp+FB8h]
  __int128 v62; // [rsp+1048h] [rbp+FC8h] BYREF
  __int64 v63; // [rsp+1058h] [rbp+FD8h]
  __int128 v64; // [rsp+1060h] [rbp+FE0h] BYREF
  __int64 v65; // [rsp+1070h] [rbp+FF0h]
  void *v66; // [rsp+1080h] [rbp+1000h]
  void *v67; // [rsp+1088h] [rbp+1008h]
  __int128 v68; // [rsp+1090h] [rbp+1010h] BYREF
  unsigned __int64 v69; // [rsp+10A0h] [rbp+1020h]
  __int64 v70; // [rsp+10A8h] [rbp+1028h]
  __int64 v71; // [rsp+10B0h] [rbp+1030h]
  __int64 v72; // [rsp+10B8h] [rbp+1038h]
  __int64 v73; // [rsp+10C0h] [rbp+1040h]
  void *v74; // [rsp+10C8h] [rbp+1048h]
  unsigned __int64 v75; // [rsp+10D0h] [rbp+1050h]
  unsigned __int64 v76; // [rsp+10D8h] [rbp+1058h]
  void *v77; // [rsp+10E0h] [rbp+1060h]
  void *v78; // [rsp+10E8h] [rbp+1068h]
  void *v79; // [rsp+10F0h] [rbp+1070h]
  __int64 v80; // [rsp+10F8h] [rbp+1078h]
  void *v81; // [rsp+1100h] [rbp+1080h]
  __int64 v82; // [rsp+1108h] [rbp+1088h]
  _BYTE v83[2]; // [rsp+1116h] [rbp+1096h] BYREF
  __int64 v84; // [rsp+1118h] [rbp+1098h]

  v84 = -2;
  sub_141826BE0(v21, a2, a3);
  if ( v21[0].m128i_i32[0] == 2 )
  {
    if ( (v21[0].m128i_i8[8] & 3u) - 2 >= 2 && (v21[0].m128i_i8[8] & 3) != 0 )
    {
      --v21[0].m128i_i64[1];
      v21[0].m128i_i8[0] = 3;
      sub_14184E560((__int64)&v21[0].m128i_i64[1]);
    }
    a1[1] = 0;
    a1[2] = 8;
    a1[3] = 0;
    goto LABEL_61;
  }
  *(_QWORD *)&v68 = 0;
  *((_QWORD *)&v68 + 1) = 8;
  v69 = 0;
  sub_141826CD0((__int64)v21, a2, a3);
  if ( v21[0].m128i_i32[0] == 2 )
  {
    v26[0].m128i_i64[1] = v21[0].m128i_i64[1];
    v26[0].m128i_i64[0] = 2;
    goto LABEL_58;
  }
  sub_141A86D50(v26, v21, 0x270u);
  if ( v26[0].m128i_i64[0] == 2 )
  {
LABEL_58:
    sub_1401B16A0(v26);
    goto LABEL_59;
  }
  v57 = a1;
  sub_141A86D50(v23, v26, 0x270u);
  v21[0].m128i_i64[0] = 0;
  v22 = 0;
  while ( 1 )
  {
    sub_1402E6EE0(v20, (__int64)v21);
    if ( !v20[0].m128i_i64[0] )
      break;
    sub_141A86D50(v24, v20, 0x258u);
    sub_14181B2A0(&v64, (__int64)v24);
    if ( (v24[0].m128i_i8[8] & 0x10) == 0 || (v25 & 0x20000000) != 0 && (v24[0].m128i_i16[4] & 0x400) != 0 )
      goto LABEL_19;
    v6 = v65;
    v79 = *((void **)&v64 + 1);
    sub_1418135A0(&v60, *((__int64 *)&v64 + 1), v65, (__int64)&unk_141C6D851, 13);
    v7 = v61;
    v78 = *((void **)&v60 + 1);
    sub_141826BE0(&v44, *((__int64 *)&v60 + 1), v61);
    if ( v44.m128i_i32[0] == 2 )
    {
      if ( (v44.m128i_i8[8] & 3u) - 2 >= 2 && (v44.m128i_i8[8] & 3) != 0 )
      {
        --v44.m128i_i64[1];
        v44.m128i_i8[0] = 3;
        sub_14184E560((__int64)&v44.m128i_i64[1]);
      }
      if ( (_QWORD)v60 )
        sub_140001660(v78, v60, 1u);
LABEL_19:
      v8 = v64;
      if ( (_QWORD)v64 )
      {
        v9 = *((void **)&v64 + 1);
LABEL_21:
        sub_140001660(v9, v8, 1u);
      }
LABEL_22:
      if ( !_InterlockedDecrement64((volatile signed __int64 *)v24[0].m128i_i64[0]) )
        goto LABEL_23;
    }
    else
    {
      sub_14182F4D0((__int64)&v42, (__int64)v78, v7);
      if ( v42 == -1 )
      {
        if ( (_QWORD)v60 )
          sub_140001660(v78, v60, 1u);
        if ( (_QWORD)v64 )
          sub_140001660(v79, v64, 1u);
        if ( (v43.m128i_i8[0] & 3u) - 2 >= 2 && (v43.m128i_i8[0] & 3) != 0 )
        {
          v44.m128i_i64[1] = v43.m128i_i64[0] - 1;
          v44.m128i_i8[0] = 3;
          sub_14184E560((__int64)&v44.m128i_i64[1]);
        }
        goto LABEL_48;
      }
      v70 = v42;
      v44 = v43;
      v45 = 0;
      v67 = (void *)v43.m128i_i64[0];
      *(__m128i *)v46 = v43;
      sub_140404160(&v27, &v44);
      if ( v27 != -1 )
      {
        v82 = v27;
        v77 = v28[0];
        v10 = v28[1];
        v81 = v28[2];
        v74 = v28[3];
        v59 = v29;
        v73 = v30;
        v58 = _mm_loadu_si128(&v31);
        v71 = v32;
        v11 = v33;
        v80 = v34;
        v72 = v35;
        v12 = v36;
        v13 = v37;
        v83[1] = 1;
        v14 = (unsigned __int64 *)sub_141813910((unsigned __int8 *)v79, v6);
        if ( !v14 || (v16 = v15, (void *)v15 != v10) || (unsigned int)sub_141A86C50(v14, (__int64)v77, v15) )
        {
          sub_140E89400(&v27);
          if ( v70 )
            sub_140001660(v67, v70, 1u);
          if ( (_QWORD)v60 )
            sub_140001660(v78, v60, 1u);
          v8 = v64;
          if ( !(_QWORD)v64 )
            goto LABEL_22;
          v9 = v79;
          goto LABEL_21;
        }
        v75 = _mm_shuffle_epi32(v59, 238).m128i_u64[0];
        v76 = _mm_shuffle_epi32(v58, 238).m128i_u64[0];
        sub_1418135A0(&v38, (__int64)v79, v6, (__int64)&unk_141C68902, 5);
        v66 = *((void **)&v38 + 1);
        v41[0] = *((_QWORD *)&v38 + 1);
        v41[1] = v39;
        *(_QWORD *)&v62 = 0;
        *((_QWORD *)&v62 + 1) = 1;
        v63 = 0;
        v40[2] = 1610612768;
        v40[0] = &v62;
        v40[1] = &off_141C71C38;
        if ( (unsigned __int8)sub_141831C60(v41, (__int64)v40) )
          sub_141AD86E0(
            (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15b"
                     "cdf/library/alloc\\src\\string.rs",
            55,
            (__int64)v83,
            (__int64)&unk_141C6B200,
            (__int64)&off_141C71CF0);
        v52 = v63;
        v51 = v62;
        v44.m128i_i64[0] = v82;
        v44.m128i_i64[1] = (__int64)v77;
        *(_QWORD *)&v45 = v16;
        *((_QWORD *)&v45 + 1) = v81;
        *(_QWORD *)v46 = v74;
        *(__m128i *)&v46[8] = v59;
        v47 = v73;
        v53 = v80;
        v54 = v72;
        v55 = v12;
        v48 = _mm_load_si128(&v58);
        v49 = v71;
        v50 = v11;
        v56 = v13;
        v18 = v69;
        if ( v69 == (_QWORD)v68 )
          sub_141A8D460(&v68);
        sub_141A86D50((__m128i *)(*((_QWORD *)&v68 + 1) + 152 * v18), &v44, 0x98u);
        v69 = v18 + 1;
        if ( (_QWORD)v38 )
          sub_140001660(v66, v38, 1u);
        v17 = v70;
        if ( !v70 )
          goto LABEL_44;
LABEL_43:
        sub_140001660(v67, v17, 1u);
        goto LABEL_44;
      }
      sub_140038C30(v28);
      v17 = v70;
      if ( v70 )
        goto LABEL_43;
LABEL_44:
      if ( (_QWORD)v60 )
        sub_140001660(v78, v60, 1u);
      if ( (_QWORD)v64 )
        sub_140001660(v79, v64, 1u);
LABEL_48:
      if ( !_InterlockedDecrement64((volatile signed __int64 *)v24[0].m128i_i64[0]) )
LABEL_23:
        sub_141695130(v24[0].m128i_i64);
    }
  }
  sub_1401B4260((__int64)v21);
  a1 = v57;
  if ( v26[0].m128i_i64[0] == 2 )
    goto LABEL_58;
LABEL_59:
  v21[0].m128i_i64[0] = (__int64)v83;
  if ( v69 >= 2 )
  {
    if ( v69 >= 0x15 )
      sub_140EA60D0(*((_QWORD *)&v68 + 1), v69, v21);
    else
      sub_140A383B0(*((_QWORD *)&v68 + 1), v69, 1, v21);
  }
  a1[3] = v69;
  *(_OWORD *)(a1 + 1) = v68;
LABEL_61:
  *a1 = -1;
  return a1;
}

