/* command: import_skill
platform: windows-x64
va: 0x140f15920
matched_function: sub_140F15920
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// 校验导入源，拒绝符号链接。目录须含 SKILL.md，选中该文件时取其父目录。复制到暂存目录并校验，目标已存在时先备份，再交由发布函数替换。
__int64 __fastcall sub_140F15920(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __m128i *a6,
        unsigned __int64 a7)
{
  __int128 v11; // kr00_16
  char v12; // dl
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm2
  __int64 v16; // rax
  __int64 v17; // r12
  __int64 v18; // rax
  const __m128i *v19; // rdi
  __int64 v20; // rax
  void *v21; // rax
  _QWORD *v22; // rax
  __int64 v23; // rdx
  void *v24; // rax
  void *v25; // rax
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // kr10_16
  _BYTE *v29; // rcx
  char v30; // al
  __int64 v32; // rax
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // r8
  __int64 v35; // r14
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r9
  __int64 v39; // r13
  int v40; // edi
  void *v41; // rdi
  void *v42; // r14
  __int64 v43; // rdi
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int128 v46; // xmm2
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rax
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  unsigned __int8 *v53; // rdi
  unsigned __int64 v54; // r14
  __int64 v55; // rax
  __int64 v56; // rdx
  void *v57; // r14
  void *v58; // rax
  int v59; // r14d
  __int64 v60; // rdi
  __int64 v61; // rbx
  unsigned __int128 v62; // xmm0
  __int128 v63; // xmm1
  __int128 v64; // xmm2
  __int128 v65; // xmm0
  __int128 v66; // xmm1
  __int128 v67; // xmm2
  unsigned __int128 v68; // xmm0
  __int128 v69; // xmm1
  __int128 v70; // xmm2
  __int128 v71; // xmm0
  __int128 v72; // xmm1
  __int128 v73; // xmm2
  __int128 v74; // [rsp+50h] [rbp-30h]
  __int128 v75; // [rsp+60h] [rbp-20h]
  __int128 v76; // [rsp+70h] [rbp-10h]
  __int128 v77; // [rsp+80h] [rbp+0h]
  __int128 v78; // [rsp+90h] [rbp+10h]
  __int128 v79; // [rsp+A0h] [rbp+20h]
  __int128 v80; // [rsp+B0h] [rbp+30h]
  __int128 v81; // [rsp+C0h] [rbp+40h]
  __int128 v82; // [rsp+D0h] [rbp+50h]
  __int128 v83; // [rsp+E0h] [rbp+60h]
  __int128 v84; // [rsp+F0h] [rbp+70h]
  __int64 v85; // [rsp+100h] [rbp+80h]
  __int128 v86; // [rsp+110h] [rbp+90h] BYREF
  __int64 v87; // [rsp+120h] [rbp+A0h]
  __int128 v88; // [rsp+130h] [rbp+B0h] BYREF
  __int64 v89; // [rsp+140h] [rbp+C0h]
  __int128 v90; // [rsp+150h] [rbp+D0h]
  __int128 v91; // [rsp+160h] [rbp+E0h]
  __int128 v92; // [rsp+170h] [rbp+F0h]
  __int128 v93; // [rsp+180h] [rbp+100h]
  __int128 v94; // [rsp+190h] [rbp+110h]
  __int128 v95; // [rsp+1A0h] [rbp+120h]
  __int64 v96; // [rsp+1B8h] [rbp+138h]
  _OWORD v97[2]; // [rsp+1C0h] [rbp+140h] BYREF
  __int128 v98; // [rsp+1E0h] [rbp+160h] BYREF
  __int128 v99; // [rsp+1F0h] [rbp+170h]
  __int128 v100; // [rsp+200h] [rbp+180h] BYREF
  __int64 v101; // [rsp+210h] [rbp+190h]
  char v102; // [rsp+218h] [rbp+198h]
  __int128 v103; // [rsp+220h] [rbp+1A0h] BYREF
  __int128 v104; // [rsp+230h] [rbp+1B0h]
  _BYTE v105[104]; // [rsp+240h] [rbp+1C0h] BYREF
  __int128 v106; // [rsp+2A8h] [rbp+228h]
  __int128 v107; // [rsp+2B8h] [rbp+238h]
  __int128 v108; // [rsp+2C8h] [rbp+248h]
  __m256i v109; // [rsp+2E0h] [rbp+260h] BYREF
  __int128 v110; // [rsp+300h] [rbp+280h]
  __int128 v111; // [rsp+310h] [rbp+290h]
  __int128 v112; // [rsp+320h] [rbp+2A0h]
  __int128 v113; // [rsp+330h] [rbp+2B0h]
  unsigned __int128 v114; // [rsp+340h] [rbp+2C0h] BYREF
  __int128 v115; // [rsp+350h] [rbp+2D0h]
  __int128 v116; // [rsp+360h] [rbp+2E0h]
  __int128 v117; // [rsp+370h] [rbp+2F0h]
  __int128 v118; // [rsp+380h] [rbp+300h]
  __int128 v119; // [rsp+390h] [rbp+310h]
  void *v120; // [rsp+3A8h] [rbp+328h]
  void *v121; // [rsp+3B0h] [rbp+330h]
  _BYTE v122[104]; // [rsp+3B8h] [rbp+338h] BYREF
  __int128 v123; // [rsp+420h] [rbp+3A0h]
  __int128 v124; // [rsp+430h] [rbp+3B0h]
  __int128 v125; // [rsp+440h] [rbp+3C0h]
  __int128 v126; // [rsp+450h] [rbp+3D0h]
  __int128 v127; // [rsp+460h] [rbp+3E0h]
  __int64 v128; // [rsp+470h] [rbp+3F0h]
  __int64 v129; // [rsp+478h] [rbp+3F8h]
  _BYTE *Address; // [rsp+480h] [rbp+400h]
  void *v131; // [rsp+488h] [rbp+408h]
  void *v132; // [rsp+490h] [rbp+410h]
  void *v133; // [rsp+498h] [rbp+418h]
  void *v134; // [rsp+4A0h] [rbp+420h]
  char v135; // [rsp+4AFh] [rbp+42Fh]
  __int64 v136; // [rsp+4B0h] [rbp+430h]

  v136 = -2;
  sub_140F1A0A0(v122);
  v11 = *(_OWORD *)v122;
  v12 = v122[16];
  if ( *(_QWORD *)v122 != -1 )
  {
    *(_OWORD *)(a1 + 88) = *(_OWORD *)&v122[80];
    v13 = *(_OWORD *)&v122[17];
    v14 = *(_OWORD *)&v122[33];
    v15 = *(_OWORD *)&v122[49];
    *(_OWORD *)(a1 + 73) = *(_OWORD *)&v122[65];
    *(_OWORD *)(a1 + 57) = v15;
    *(_OWORD *)(a1 + 41) = v14;
    *(_OWORD *)(a1 + 25) = v13;
    *(_OWORD *)(a1 + 8) = v11;
    *(_BYTE *)(a1 + 24) = v12;
    *(_QWORD *)a1 = 2;
    return a1;
  }
  v135 = v122[16];
  Address = *(_BYTE **)&v122[8];
  v122[0] = 1;
  v16 = sub_14181B3D0(v122, (__int64)a2, a3);
  if ( v16 )
  {
    *(_QWORD *)(a1 + 8) = 2;
    *(_QWORD *)(a1 + 16) = v16;
    *(_QWORD *)a1 = 2;
LABEL_36:
    if ( (v135 & 1) == 0 && 2 * *off_14245D210 && !sub_141AD7740() )
      Address[1] = 1;
    v29 = Address;
    v30 = *Address;
    *Address = 0;
    if ( v30 == 2 )
      WakeByAddressSingle(v29);
    return a1;
  }
  sub_1418135A0(&v88, a4, a5, (__int64)&unk_141C6D800, 13);
  v122[0] = 1;
  v17 = v89;
  v131 = *((void **)&v88 + 1);
  v18 = sub_14181B3D0(v122, *((__int64 *)&v88 + 1), v89);
  if ( v18 )
  {
    *(_QWORD *)(a1 + 8) = 2;
    *(_QWORD *)(a1 + 16) = v18;
LABEL_33:
    *(_QWORD *)a1 = 2;
LABEL_34:
    if ( (_QWORD)v88 )
      sub_140001660(v131, v88, 1u);
    goto LABEL_36;
  }
  v19 = a6;
  sub_141826BE0(v105, (__int64)a6, a7);
  if ( *(_DWORD *)v105 == 2 )
  {
    if ( (v105[8] & 3u) - 2 >= 2 && (v105[8] & 3) != 0 )
    {
      --*(_QWORD *)&v105[8];
      v105[0] = 3;
      sub_14184E560((__int64)&v105[8]);
    }
    v114 = __PAIR128__(a7, (unsigned __int64)a6);
    *(_QWORD *)v105 = &v114;
    *(_QWORD *)&v105[8] = sub_141831C60;
    sub_14183E520((__int64)&v122[8], byte_141C6D9CE, (unsigned __int64)v105);
    v20 = 8;
    goto LABEL_32;
  }
  sub_141826730(v105, (__int64)a6, a7);
  if ( *(_DWORD *)v105 == 2 )
  {
    *(_QWORD *)&v122[8] = *(_QWORD *)&v105[8];
    v20 = 2;
LABEL_32:
    v26 = *(_OWORD *)&v122[40];
    v27 = *(_OWORD *)&v122[56];
    v109 = *(__m256i *)&v122[8];
    *(_QWORD *)(a1 + 96) = *(_QWORD *)&v122[88];
    *(_OWORD *)(a1 + 80) = *(_OWORD *)&v122[72];
    *(_OWORD *)(a1 + 64) = v27;
    *(_OWORD *)(a1 + 48) = v26;
    v28 = *(_OWORD *)v109.m256i_i8;
    *(_OWORD *)(a1 + 32) = *(_OWORD *)&v109.m256i_u64[2];
    *(_OWORD *)(a1 + 16) = v28;
    *(_QWORD *)(a1 + 8) = v20;
    goto LABEL_33;
  }
  if ( (*(_WORD *)&v105[76] & 0x400) != 0 && (*(_DWORD *)&v105[80] & 0x20000000) != 0 )
  {
    nullsub_1();
    v21 = (void *)sub_140001650(40, 1);
    if ( !v21 )
      sub_141AD838A(1, 40);
    qmemcpy(v21, "Skill source must not be a symbolic link", 40);
    *(_QWORD *)&v122[8] = 40;
    *(_QWORD *)&v122[16] = v21;
    *(_QWORD *)&v122[24] = 40;
LABEL_31:
    v20 = 9;
    goto LABEL_32;
  }
  if ( (v105[76] & 0x10) != 0 )
  {
    sub_1418135A0(&v114, (__int64)a6, a7, (__int64)&unk_141C6AAF5, 8);
    v134 = *((void **)&v114 + 1);
    sub_141826BE0(v105, *((__int64 *)&v114 + 1), v115);
    if ( *(_DWORD *)v105 == 2 )
    {
      if ( (v105[8] & 3u) - 2 >= 2 && (v105[8] & 3) != 0 )
      {
        --*(_QWORD *)&v105[8];
        v105[0] = 3;
        sub_14184E560((__int64)&v105[8]);
      }
      if ( (_QWORD)v114 )
        sub_140001660(v134, v114, 1u);
      nullsub_1();
      v25 = (void *)sub_140001650(31, 1);
      if ( !v25 )
        sub_141AD838A(1, 31);
      qmemcpy(v25, "Directory must contain SKILL.md", 31);
      *(_QWORD *)&v122[8] = 31;
      *(_QWORD *)&v122[16] = v25;
      *(_QWORD *)&v122[24] = 31;
      goto LABEL_31;
    }
    if ( (_QWORD)v114 )
      sub_140001660(v134, v114, 1u);
    sub_141812A00((__int64)&v122[8], a6, a7);
  }
  else
  {
    v22 = (_QWORD *)sub_141813910((unsigned __int8 *)a6, a7);
    if ( v22 == nullptr || v23 != 8 || *v22 != 0x646D2E4C4C494B53LL )
    {
      nullsub_1();
      v24 = (void *)sub_140001650(52, 1);
      if ( !v24 )
        sub_141AD838A(1, 52);
      qmemcpy(v24, "Must be a directory with SKILL.md or a SKILL.md file", 52);
      *(_QWORD *)&v122[8] = 52;
      *(_QWORD *)&v122[16] = v24;
      *(_QWORD *)&v122[24] = 52;
      goto LABEL_31;
    }
    v32 = sub_1418136D0((unsigned __int8 *)a6, a7);
    v34 = v33;
    if ( v32 )
      v19 = (const __m128i *)v32;
    else
      v34 = a7;
    sub_141812A00((__int64)&v122[8], v19, v34);
  }
  *(_OWORD *)&v109.m256i_u64[2] = *(_OWORD *)&v122[24];
  v97[0] = *(_OWORD *)&v122[8];
  v97[1] = *(_OWORD *)&v122[24];
  v35 = *(_QWORD *)&v122[24];
  v132 = *(void **)&v122[16];
  v36 = sub_141813910(*(unsigned __int8 **)&v122[16], *(unsigned __int64 *)&v122[24]);
  if ( !v36 )
    v37 = 0;
  v38 = 1;
  if ( v36 )
    v38 = v36;
  sub_1418135A0(&v100, (__int64)a2, a3, v38, v37);
  sub_141826410(v122, (__int64)v132, v35);
  if ( *(_QWORD *)v122 == -1 )
  {
    sub_140ECB040(&v98, v97, *(_QWORD *)&v122[8]);
  }
  else
  {
    v99 = *(_OWORD *)&v122[16];
    v98 = *(_OWORD *)v122;
  }
  v39 = v101;
  v134 = *((void **)&v100 + 1);
  sub_141826BE0(v122, *((__int64 *)&v100 + 1), v101);
  v40 = *(_DWORD *)v122;
  sub_140028160(*(_QWORD *)v122, *(_QWORD *)&v122[8]);
  if ( v40 == 2 )
  {
    sub_1403F4400((__int64 *)v122, (__int64)&v100);
    v103 = *(_OWORD *)v122;
    *(_QWORD *)&v104 = *(_QWORD *)&v122[16];
    BYTE8(v104) = v102;
  }
  else
  {
    sub_141826410(v122, (__int64)v134, v39);
    if ( *(_QWORD *)v122 == -1 )
    {
      sub_140ECB040(&v103, &v100, *(_QWORD *)&v122[8]);
    }
    else
    {
      v104 = *(_OWORD *)&v122[16];
      v103 = *(_OWORD *)v122;
    }
  }
  v41 = *((void **)&v98 + 1);
  v120 = *((void **)&v103 + 1);
  if ( (unsigned __int8)sub_1402E4F20(*((__int64 *)&v98 + 1), v99, *((__int64 *)&v103 + 1), v104) )
  {
    sub_1418135A0(&v86, (__int64)v134, v39, (__int64)&unk_141C6AAF5, 8);
    v42 = v41;
    v133 = *((void **)&v86 + 1);
    sub_140F18970((unsigned int)v122, DWORD2(v86), v87, (_DWORD)a2, a3);
    v43 = *(_QWORD *)v122;
    if ( *(_QWORD *)v122 == 2 )
    {
      sub_140ECB160(v105);
      v119 = *(_OWORD *)&v105[80];
      v118 = *(_OWORD *)&v105[64];
      v109 = *(__m256i *)v105;
      v110 = *(_OWORD *)&v105[32];
      v111 = *(_OWORD *)&v105[48];
      v112 = *(_OWORD *)&v105[64];
      v113 = *(_OWORD *)&v105[80];
      *(_OWORD *)(a1 + 88) = *(_OWORD *)&v105[80];
      *(_OWORD *)(a1 + 72) = v112;
      v44 = *(_OWORD *)v109.m256i_i8;
      v45 = *(_OWORD *)&v109.m256i_u64[2];
      v46 = v110;
      *(_OWORD *)(a1 + 56) = v111;
      *(_OWORD *)(a1 + 40) = v46;
      *(_OWORD *)(a1 + 24) = v45;
      *(_OWORD *)(a1 + 8) = v44;
      *(_QWORD *)a1 = 2;
      v41 = v42;
      if ( (_QWORD)v86 )
        sub_140001660(v133, v86, 1u);
    }
    else
    {
      v119 = *(_OWORD *)&v122[88];
      v118 = *(_OWORD *)&v122[72];
      v117 = *(_OWORD *)&v122[56];
      v116 = *(_OWORD *)&v122[40];
      v115 = *(_OWORD *)&v122[24];
      v114 = *(_OWORD *)&v122[8];
      v80 = v123;
      v81 = v124;
      v82 = v125;
      v83 = v126;
      v84 = v127;
      v85 = v128;
      v109 = *(__m256i *)&v122[8];
      v110 = *(_OWORD *)&v122[40];
      v111 = *(_OWORD *)&v122[56];
      v112 = *(_OWORD *)&v122[72];
      v113 = *(_OWORD *)&v122[88];
      v74 = *(_OWORD *)&v122[8];
      v75 = *(_OWORD *)&v122[24];
      v76 = *(_OWORD *)&v122[40];
      v77 = *(_OWORD *)&v122[56];
      v78 = *(_OWORD *)&v122[72];
      v79 = *(_OWORD *)&v122[88];
      if ( (_QWORD)v86 )
        sub_140001660(v133, v86, 1u);
      *(_QWORD *)a1 = v43;
      *(_OWORD *)(a1 + 8) = v74;
      *(_OWORD *)(a1 + 24) = v75;
      *(_OWORD *)(a1 + 40) = v76;
      *(_OWORD *)(a1 + 56) = v77;
      *(_OWORD *)(a1 + 72) = v78;
      *(_OWORD *)(a1 + 88) = v79;
      *(_OWORD *)(a1 + 104) = v80;
      *(_OWORD *)(a1 + 120) = v81;
      *(_OWORD *)(a1 + 136) = v82;
      *(_OWORD *)(a1 + 152) = v83;
      *(_OWORD *)(a1 + 168) = v84;
      *(_QWORD *)(a1 + 184) = v85;
      *(_QWORD *)(a1 + 192) = -1;
      *(_BYTE *)(a1 + 344) = 0;
      v41 = v42;
    }
    goto LABEL_102;
  }
  v47 = sub_1418136D0((unsigned __int8 *)v134, v39);
  if ( !v47 )
  {
    LODWORD(v47) = (_DWORD)a2;
    v48 = a3;
  }
  sub_140F1CD20((unsigned int)v122, (_DWORD)v132, v35, v47, v48);
  v49 = *(_QWORD *)v122;
  *(_OWORD *)v105 = *(_OWORD *)&v122[8];
  *(_OWORD *)&v105[16] = *(_OWORD *)&v122[24];
  *(_QWORD *)&v105[32] = *(_QWORD *)&v122[40];
  if ( *(_QWORD *)v122 != -1 )
  {
    v50 = *(_OWORD *)&v122[48];
    v51 = *(_OWORD *)&v122[64];
    *(_OWORD *)(a1 + 88) = *(_OWORD *)&v122[80];
    *(_OWORD *)(a1 + 72) = v51;
    *(_OWORD *)(a1 + 56) = v50;
    *(_QWORD *)(a1 + 48) = *(_QWORD *)&v105[32];
    v52 = *(_OWORD *)v105;
    *(_OWORD *)(a1 + 32) = *(_OWORD *)&v105[16];
    *(_OWORD *)(a1 + 16) = v52;
    *(_QWORD *)(a1 + 8) = v49;
    *(_QWORD *)a1 = 2;
LABEL_102:
    if ( (_QWORD)v103 )
      sub_140001660(v120, v103, 1u);
    if ( (_QWORD)v98 )
      sub_140001660(v41, v98, 1u);
    if ( (_QWORD)v100 )
      sub_140001660(v134, v100, 1u);
    if ( *(_QWORD *)&v97[0] )
      sub_140001660(v132, *(__int64 *)&v97[0], 1u);
    goto LABEL_34;
  }
  v121 = v41;
  v109 = *(__m256i *)v105;
  *(_QWORD *)&v110 = *(_QWORD *)&v105[32];
  v53 = *(unsigned __int8 **)&v105[8];
  v54 = *(_QWORD *)&v105[16];
  sub_1418135A0(v105, *(__int64 *)&v105[8], *(__int64 *)&v105[16], (__int64)&unk_141C6AAF5, 8);
  v133 = *(void **)&v105[8];
  v96 = *(_QWORD *)&v105[16];
  v55 = sub_1418136D0(v53, v54);
  if ( !v55 )
  {
    LODWORD(v55) = (_DWORD)a2;
    v56 = a3;
  }
  sub_140F18970((unsigned int)v122, (_DWORD)v133, v96, v55, v56);
  v57 = v133;
  v41 = v121;
  if ( *(_DWORD *)v122 == 2 )
  {
    if ( *(_QWORD *)v105 )
      sub_140001660(v133, *(__int64 *)v105, 1u);
    nullsub_1();
    v58 = (void *)sub_140001650(26, 1);
    if ( !v58 )
      sub_141AD838A(1, 26);
    qmemcpy(v58, "Invalid skill after import", 26);
    *(_QWORD *)(a1 + 8) = 9;
    *(_QWORD *)(a1 + 16) = 26;
    *(_QWORD *)(a1 + 24) = v58;
    *(_QWORD *)(a1 + 32) = 26;
    *(_QWORD *)a1 = 2;
    goto LABEL_101;
  }
  sub_14036ACB0(v122);
  if ( *(_QWORD *)v105 )
    sub_140001660(v57, *(__int64 *)v105, 1u);
  *(_QWORD *)v105 = -1;
  v129 = -1;
  sub_141826BE0(v122, (__int64)v134, v39);
  v59 = *(_DWORD *)v122;
  v129 = -1;
  sub_140028160(*(_QWORD *)v122, *(_QWORD *)&v122[8]);
  v60 = -1;
  if ( v59 != 2 )
  {
    v129 = -1;
    sub_140F1CF90((__int64)v122, (__int64)v134, v39, a2, a3, (__int64)v131, v17, (__int128 *)&unk_141C6D80D);
    v60 = *(_QWORD *)v122;
    v90 = *(_OWORD *)&v122[8];
    v91 = *(_OWORD *)&v122[24];
    v92 = *(_OWORD *)&v122[40];
    v93 = *(_OWORD *)&v122[56];
    v94 = *(_OWORD *)&v122[72];
    v95 = *(_OWORD *)&v122[88];
    if ( *(_QWORD *)v122 == -1 )
    {
      *(_OWORD *)(a1 + 88) = v95;
      *(_OWORD *)(a1 + 72) = v94;
      v71 = v90;
      v72 = v91;
      v73 = v92;
      *(_OWORD *)(a1 + 56) = v93;
      *(_OWORD *)(a1 + 40) = v73;
      *(_OWORD *)(a1 + 24) = v72;
      *(_OWORD *)(a1 + 8) = v71;
      *(_QWORD *)a1 = 2;
LABEL_100:
      v41 = v121;
LABEL_101:
      sub_140E89370(&v109);
      goto LABEL_102;
    }
    v108 = v125;
    v107 = v124;
    v106 = v123;
    *(_QWORD *)v105 = *(_QWORD *)v122;
    *(_OWORD *)&v105[8] = v90;
    *(_OWORD *)&v105[24] = v91;
    *(_OWORD *)&v105[40] = v92;
    *(_OWORD *)&v105[56] = v93;
    *(_OWORD *)&v105[72] = v94;
    *(_OWORD *)&v105[88] = v95;
  }
  v129 = v60;
  sub_140F1A260((__int64)v122, (__int64)&v109, (__int64)v134, v39, (__int64)a2, a3);
  v61 = *(_QWORD *)v122;
  v114 = *(_OWORD *)&v122[8];
  v115 = *(_OWORD *)&v122[24];
  v116 = *(_OWORD *)&v122[40];
  v117 = *(_OWORD *)&v122[56];
  v118 = *(_OWORD *)&v122[72];
  v119 = *(_OWORD *)&v122[88];
  if ( *(_QWORD *)v122 == 2 )
  {
    *(_OWORD *)(a1 + 88) = v119;
    *(_OWORD *)(a1 + 72) = v118;
    v62 = v114;
    v63 = v115;
    v64 = v116;
    *(_OWORD *)(a1 + 56) = v117;
    *(_OWORD *)(a1 + 40) = v64;
    *(_OWORD *)(a1 + 24) = v63;
    *(_OWORD *)(a1 + 8) = v62;
    *(_QWORD *)a1 = 2;
    if ( v60 != -1 )
      sub_14036AC00(v105);
    goto LABEL_100;
  }
  *(_QWORD *)(a1 + 184) = v128;
  *(_OWORD *)(a1 + 168) = v127;
  v65 = v123;
  v66 = v124;
  v67 = v125;
  *(_OWORD *)(a1 + 152) = v126;
  *(_OWORD *)(a1 + 136) = v67;
  *(_OWORD *)(a1 + 120) = v66;
  *(_OWORD *)(a1 + 104) = v65;
  *(_OWORD *)(a1 + 88) = v119;
  *(_OWORD *)(a1 + 72) = v118;
  v68 = v114;
  v69 = v115;
  v70 = v116;
  *(_OWORD *)(a1 + 56) = v117;
  *(_OWORD *)(a1 + 40) = v70;
  *(_OWORD *)(a1 + 24) = v69;
  *(_OWORD *)(a1 + 8) = v68;
  sub_141A86D50((__m128i *)(a1 + 192), (const __m128i *)v105, 0x98u);
  *(_QWORD *)a1 = v61;
  *(_BYTE *)(a1 + 344) = v59 != 2;
  sub_140E89370(&v109);
  if ( (_QWORD)v103 )
    sub_140001660(v120, v103, 1u);
  if ( (_QWORD)v98 )
    sub_140001660(v121, v98, 1u);
  if ( (_QWORD)v100 )
    sub_140001660(v134, v100, 1u);
  if ( *(_QWORD *)&v97[0] )
    sub_140001660(v132, *(__int64 *)&v97[0], 1u);
  if ( (_QWORD)v88 )
    sub_140001660(v131, v88, 1u);
  sub_1400307F0(Address, v135);
  return a1;
}

