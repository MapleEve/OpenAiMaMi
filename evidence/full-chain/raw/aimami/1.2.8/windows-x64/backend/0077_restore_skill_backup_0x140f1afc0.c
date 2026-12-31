/* command: restore_skill_backup
platform: windows-x64
va: 0x140f1afc0
matched_function: sub_140F1AFC0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// 校验备份 id 和目录，读取 metadata.json，复制并校验暂存技能。目标已存在时先创建 restore-rollback 备份，失败即止。随后调用发布函数。
__int64 __fastcall sub_140F1AFC0(__int64 a1, __int128 *a2, __int64 a3, __int64 a4, __int64 a5, __int128 a6)
{
  __int128 v10; // kr00_16
  char v11; // dl
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm2
  __int64 v15; // r14
  __int128 v16; // kr10_16
  __int128 v17; // kr20_16
  __int64 v18; // rcx
  char *v19; // rdi
  char v20; // bl
  __int64 v21; // rcx
  char v22; // al
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm2
  void *v26; // rcx
  __int64 v27; // rax
  __int64 v28; // r15
  int v29; // r12d
  __int64 v30; // rdx
  char v31; // al
  __int64 v33; // r15
  __int64 v34; // r13
  __int128 v35; // kr30_16
  __int128 v36; // kr40_16
  __int64 v37; // r9
  __int64 v38; // r14
  __int64 v39; // r14
  __int128 *v40; // rax
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rax
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int64 v50; // rax
  __int64 v51; // rdx
  _OWORD *v52; // rax
  __int64 v53; // rax
  __int128 v54; // xmm0
  __int128 v55; // xmm1
  __int128 v56; // xmm2
  __int128 v57; // xmm6
  __int128 v58; // xmm7
  __int64 v59; // rdi
  __int128 v60; // xmm8
  __int64 v61; // rbx
  __int128 v62; // xmm0
  __int128 v63; // xmm1
  __int128 v64; // xmm2
  __int64 v65; // [rsp+48h] [rbp-38h] BYREF
  __int128 v66; // [rsp+50h] [rbp-30h]
  __int128 v67; // [rsp+60h] [rbp-20h]
  __int128 v68; // [rsp+70h] [rbp-10h]
  __int128 v69; // [rsp+80h] [rbp+0h]
  __int128 v70; // [rsp+90h] [rbp+10h]
  __int128 v71; // [rsp+A0h] [rbp+20h]
  __int128 v72; // [rsp+B0h] [rbp+30h]
  __int128 v73; // [rsp+C0h] [rbp+40h]
  __int128 v74; // [rsp+D0h] [rbp+50h]
  __int128 v75; // [rsp+E0h] [rbp+60h] BYREF
  __int64 v76; // [rsp+F0h] [rbp+70h]
  __int128 v77; // [rsp+F8h] [rbp+78h] BYREF
  __int64 v78; // [rsp+108h] [rbp+88h]
  __int128 v79; // [rsp+110h] [rbp+90h] BYREF
  __int64 v80; // [rsp+120h] [rbp+A0h]
  __int128 v81; // [rsp+130h] [rbp+B0h] BYREF
  __int64 v82; // [rsp+140h] [rbp+C0h]
  __int128 v83; // [rsp+150h] [rbp+D0h]
  __int128 v84; // [rsp+160h] [rbp+E0h]
  __int128 v85; // [rsp+170h] [rbp+F0h]
  __int128 v86; // [rsp+180h] [rbp+100h]
  __int128 v87; // [rsp+190h] [rbp+110h]
  __int128 v88; // [rsp+1A0h] [rbp+120h]
  _BYTE v89[56]; // [rsp+1B0h] [rbp+130h] BYREF
  __int128 v90; // [rsp+1E8h] [rbp+168h]
  __int128 v91; // [rsp+1F8h] [rbp+178h]
  __int128 v92; // [rsp+208h] [rbp+188h]
  __int128 v93; // [rsp+218h] [rbp+198h]
  __int128 v94; // [rsp+228h] [rbp+1A8h]
  __int128 v95; // [rsp+238h] [rbp+1B8h]
  __int128 v96; // [rsp+248h] [rbp+1C8h]
  __int128 v97; // [rsp+258h] [rbp+1D8h]
  __int64 v98; // [rsp+268h] [rbp+1E8h]
  __int128 v99; // [rsp+270h] [rbp+1F0h] BYREF
  __int128 v100; // [rsp+280h] [rbp+200h]
  __int128 v101; // [rsp+290h] [rbp+210h]
  __int128 v102; // [rsp+2A0h] [rbp+220h]
  __int128 v103; // [rsp+2B0h] [rbp+230h]
  __int128 v104; // [rsp+2C0h] [rbp+240h]
  _OWORD v105[2]; // [rsp+2D0h] [rbp+250h] BYREF
  __int64 v106; // [rsp+2F0h] [rbp+270h]
  __int128 v107; // [rsp+2F8h] [rbp+278h] BYREF
  __int128 v108; // [rsp+308h] [rbp+288h]
  __m256i v109; // [rsp+318h] [rbp+298h]
  __int128 v110; // [rsp+338h] [rbp+2B8h]
  __int128 v111; // [rsp+348h] [rbp+2C8h]
  __int128 v112; // [rsp+358h] [rbp+2D8h]
  __int128 v113; // [rsp+368h] [rbp+2E8h]
  __int128 v114; // [rsp+378h] [rbp+2F8h] BYREF
  __int64 v115; // [rsp+388h] [rbp+308h]
  __int64 v116; // [rsp+390h] [rbp+310h]
  __int64 v117; // [rsp+398h] [rbp+318h]
  __int64 v118; // [rsp+3A0h] [rbp+320h]
  __int64 v119; // [rsp+3A8h] [rbp+328h]
  void *v120; // [rsp+3B0h] [rbp+330h]
  __int64 v121; // [rsp+3B8h] [rbp+338h]
  _BYTE v122[136]; // [rsp+3C0h] [rbp+340h] BYREF
  __int128 v123; // [rsp+448h] [rbp+3C8h]
  __int128 v124; // [rsp+458h] [rbp+3D8h]
  __int128 v125; // [rsp+468h] [rbp+3E8h]
  __int64 v126; // [rsp+478h] [rbp+3F8h]
  void *v127; // [rsp+480h] [rbp+400h]
  unsigned __int64 v128; // [rsp+488h] [rbp+408h]
  __int64 v129; // [rsp+490h] [rbp+410h]
  __int64 v130; // [rsp+498h] [rbp+418h]
  void *v131; // [rsp+4A0h] [rbp+420h]
  void *v132; // [rsp+4A8h] [rbp+428h]
  __int64 v133; // [rsp+4B0h] [rbp+430h]
  __int64 v134; // [rsp+4B8h] [rbp+438h]
  unsigned __int8 *v135; // [rsp+4C0h] [rbp+440h]
  unsigned __int8 *v136; // [rsp+4C8h] [rbp+448h]
  void *v137; // [rsp+4D0h] [rbp+450h]
  char *Address; // [rsp+4D8h] [rbp+458h]
  __int64 v139; // [rsp+4E0h] [rbp+460h]
  void *v140; // [rsp+4E8h] [rbp+468h]
  char v141; // [rsp+4F2h] [rbp+472h]
  char v142; // [rsp+4F3h] [rbp+473h]
  char v143; // [rsp+4F4h] [rbp+474h]
  char v144; // [rsp+4F5h] [rbp+475h]
  char v145; // [rsp+4F6h] [rbp+476h]
  char v146; // [rsp+4F7h] [rbp+477h]
  __int64 v147; // [rsp+4F8h] [rbp+478h]

  v147 = -2;
  v114 = a6;
  sub_140F1A0A0(v122);
  v10 = *(_OWORD *)v122;
  v11 = v122[16];
  if ( *(_QWORD *)v122 != -1 )
  {
    *(_OWORD *)(a1 + 88) = *(_OWORD *)&v122[80];
    v12 = *(_OWORD *)&v122[17];
    v13 = *(_OWORD *)&v122[33];
    v14 = *(_OWORD *)&v122[49];
    *(_OWORD *)(a1 + 73) = *(_OWORD *)&v122[65];
    *(_OWORD *)(a1 + 57) = v14;
    *(_OWORD *)(a1 + 41) = v13;
    *(_OWORD *)(a1 + 25) = v12;
    *(_OWORD *)(a1 + 8) = v10;
    *(_BYTE *)(a1 + 24) = v11;
    *(_QWORD *)a1 = 2;
    return a1;
  }
  v146 = v122[16];
  Address = *(char **)&v122[8];
  sub_1418135A0(&v81, a4, a5, (__int64)&unk_141C6D800, 13);
  v15 = v82;
  v127 = *((void **)&v81 + 1);
  sub_140F19E00((unsigned int)v122, DWORD2(v81), v82, v114, *((__int64 *)&v114 + 1));
  v16 = *(_OWORD *)v122;
  v17 = *(_OWORD *)&v122[16];
  if ( *(_QWORD *)v122 != -1 )
  {
    v18 = *(_QWORD *)&v122[32];
    *(_QWORD *)(a1 + 96) = *(_QWORD *)&v122[88];
    *(_OWORD *)(a1 + 80) = *(_OWORD *)&v122[72];
    *(_OWORD *)(a1 + 64) = *(_OWORD *)&v122[56];
    *(_OWORD *)(a1 + 48) = *(_OWORD *)&v122[40];
    *(_QWORD *)(a1 + 16) = *((_QWORD *)&v16 + 1);
    *(_OWORD *)(a1 + 24) = v17;
    *(_QWORD *)(a1 + 40) = v18;
    *(_QWORD *)(a1 + 8) = v16;
    *(_QWORD *)a1 = 2;
    v19 = Address;
    v20 = v146;
LABEL_19:
    if ( (_QWORD)v81 )
      sub_140001660(v127, v81, 1u);
    if ( (v20 & 1) == 0 && 2 * *off_14245D210 && !sub_141AD7740() )
      v19[1] = 1;
    v31 = *v19;
    *v19 = 0;
    if ( v31 == 2 )
      WakeByAddressSingle(v19);
    return a1;
  }
  v139 = *(_QWORD *)&v122[8];
  v131 = *(void **)&v122[16];
  sub_140F19F00(v122, *(_QWORD *)&v122[16], *(_QWORD *)&v122[24]);
  v21 = *(_QWORD *)v122;
  v22 = v122[8];
  if ( *(_QWORD *)v122 != -1 )
  {
    *(_QWORD *)(a1 + 96) = *(_QWORD *)&v122[88];
    *(_OWORD *)(a1 + 81) = *(_OWORD *)&v122[73];
    v23 = *(_OWORD *)&v122[9];
    v24 = *(_OWORD *)&v122[25];
    v25 = *(_OWORD *)&v122[41];
    *(_OWORD *)(a1 + 65) = *(_OWORD *)&v122[57];
    *(_OWORD *)(a1 + 49) = v25;
    *(_OWORD *)(a1 + 33) = v24;
    *(_OWORD *)(a1 + 17) = v23;
    *(_QWORD *)(a1 + 8) = v21;
    *(_BYTE *)(a1 + 16) = v22;
LABEL_16:
    *(_QWORD *)a1 = 2;
    v19 = Address;
    v20 = v146;
    v30 = v139;
LABEL_17:
    if ( v30 )
      sub_140001660(v131, v30, 1u);
    goto LABEL_19;
  }
  if ( (v122[8] & 1) == 0 )
  {
    *(_QWORD *)v122 = &v114;
    *(_QWORD *)&v122[8] = sub_1401A7BB0;
    sub_14183E520((__int64)&v77, byte_141C6D85E, (unsigned __int64)v122);
    *(_QWORD *)(a1 + 32) = v78;
    *(_OWORD *)(a1 + 16) = v77;
    *(_QWORD *)(a1 + 8) = 8;
    goto LABEL_16;
  }
  sub_1418135A0(v122, (__int64)v131, *((__int64 *)&v17 + 1), (__int64)&unk_141C6D851, 13);
  v140 = *(void **)&v122[8];
  sub_14182F4D0((__int64)v89, *(__int64 *)&v122[8], *(__int64 *)&v122[16]);
  if ( *(_QWORD *)v122 )
    sub_140001660(v140, *(__int64 *)v122, 1u);
  v26 = *(void **)&v89[8];
  if ( *(_QWORD *)v89 == -1 )
  {
    *(_QWORD *)(a1 + 8) = 2;
    *(_QWORD *)(a1 + 16) = v26;
    goto LABEL_16;
  }
  v140 = *(void **)v89;
  *(_OWORD *)v89 = *(_OWORD *)&v89[8];
  *(_OWORD *)&v89[16] = 0;
  v120 = v26;
  *(_OWORD *)&v89[32] = __PAIR128__(*(unsigned __int64 *)&v89[8], (unsigned __int64)v26);
  sub_140404160(v122, v89);
  v27 = *(_QWORD *)&v122[8];
  if ( *(_QWORD *)v122 == -1 )
  {
    *(_QWORD *)(a1 + 8) = 3;
    *(_QWORD *)(a1 + 16) = v27;
    *(_QWORD *)a1 = 2;
    v19 = Address;
    v20 = v146;
    v30 = v139;
    v33 = (__int64)v140;
LABEL_33:
    if ( v33 )
    {
      v39 = v30;
      sub_140001660(v120, v33, 1u);
      v30 = v39;
    }
    goto LABEL_17;
  }
  v113 = *(_OWORD *)&v122[112];
  v112 = *(_OWORD *)&v122[96];
  v111 = *(_OWORD *)&v122[80];
  v110 = *(_OWORD *)&v122[64];
  v109 = *(__m256i *)&v122[32];
  v108 = *(_OWORD *)&v122[16];
  v133 = *(_QWORD *)v122;
  v107 = *(_OWORD *)v122;
  v121 = *(_QWORD *)&v122[8];
  v141 = 1;
  sub_1418135A0(&v79, (__int64)v131, *((__int64 *)&v17 + 1), (__int64)&unk_141C68902, 5);
  v28 = v80;
  v144 = 1;
  v132 = *((void **)&v79 + 1);
  sub_141826BE0(v122, *((__int64 *)&v79 + 1), v80);
  v29 = *(_DWORD *)v122;
  v144 = 1;
  sub_140028160(*(_QWORD *)v122, *(_QWORD *)&v122[8]);
  if ( v29 == 2 )
  {
    *(_QWORD *)v122 = &v114;
    *(_QWORD *)&v122[8] = sub_1401A7BB0;
    v144 = 1;
    sub_14183E520((__int64)&v75, byte_141C6DB16, (unsigned __int64)v122);
    *(_QWORD *)(a1 + 32) = v76;
    *(_OWORD *)(a1 + 16) = v75;
    *(_QWORD *)(a1 + 8) = 9;
LABEL_29:
    *(_QWORD *)a1 = 2;
    v19 = Address;
    v20 = v146;
    v38 = v139;
    v33 = (__int64)v140;
LABEL_30:
    if ( (_QWORD)v79 )
      sub_140001660(v132, v79, 1u);
    sub_140E89400(&v107);
    v30 = v38;
    goto LABEL_33;
  }
  v34 = *((_QWORD *)&v111 + 1);
  v144 = 1;
  v115 = v111;
  sub_140F1AA90((__int64)v122, (__int64)a2, a3, v111, *((__int64 *)&v111 + 1));
  v35 = *(_OWORD *)v122;
  v36 = *(_OWORD *)&v122[16];
  if ( *(_QWORD *)v122 != -1 )
  {
    v37 = *(_QWORD *)&v122[32];
    *(_QWORD *)(a1 + 96) = *(_QWORD *)&v122[88];
    *(_OWORD *)(a1 + 80) = *(_OWORD *)&v122[72];
    *(_OWORD *)(a1 + 64) = *(_OWORD *)&v122[56];
    *(_OWORD *)(a1 + 48) = *(_OWORD *)&v122[40];
    *(_QWORD *)(a1 + 16) = *((_QWORD *)&v35 + 1);
    *(_OWORD *)(a1 + 24) = v36;
    *(_QWORD *)(a1 + 40) = v37;
    *(_QWORD *)(a1 + 8) = v35;
    goto LABEL_29;
  }
  v134 = *(_QWORD *)&v122[8];
  v145 = 1;
  v136 = *(unsigned __int8 **)&v122[16];
  v40 = (__int128 *)sub_1418136D0(*(unsigned __int8 **)&v122[16], *(unsigned __int64 *)&v122[24]);
  v42 = v41;
  if ( !v40 )
  {
    v40 = a2;
    v42 = a3;
  }
  v122[0] = 1;
  v145 = 1;
  v43 = sub_14181B3D0(v122, (__int64)v40, v42);
  if ( v43 )
  {
    *(_QWORD *)(a1 + 8) = 2;
    *(_QWORD *)(a1 + 16) = v43;
LABEL_43:
    *(_QWORD *)a1 = 2;
    goto LABEL_44;
  }
  v145 = 1;
  v44 = sub_1418136D0(v136, *((unsigned __int64 *)&v36 + 1));
  if ( !v44 )
  {
    LODWORD(v44) = (_DWORD)a2;
    v45 = a3;
  }
  v145 = 1;
  sub_140F1CD20((unsigned int)v122, (_DWORD)v132, v28, v44, v45);
  v46 = *(_QWORD *)v122;
  *(_OWORD *)v89 = *(_OWORD *)&v122[8];
  *(_OWORD *)&v89[16] = *(_OWORD *)&v122[24];
  *(_QWORD *)&v89[32] = *(_QWORD *)&v122[40];
  if ( *(_QWORD *)v122 != -1 )
  {
    v47 = *(_OWORD *)&v122[48];
    v48 = *(_OWORD *)&v122[64];
    *(_OWORD *)(a1 + 88) = *(_OWORD *)&v122[80];
    *(_OWORD *)(a1 + 72) = v48;
    *(_OWORD *)(a1 + 56) = v47;
    *(_QWORD *)(a1 + 48) = *(_QWORD *)&v89[32];
    v49 = *(_OWORD *)v89;
    *(_OWORD *)(a1 + 32) = *(_OWORD *)&v89[16];
    *(_OWORD *)(a1 + 16) = v49;
    *(_QWORD *)(a1 + 8) = v46;
    goto LABEL_43;
  }
  v105[0] = *(_OWORD *)v89;
  v105[1] = *(_OWORD *)&v89[16];
  v106 = *(_QWORD *)&v89[32];
  v142 = 1;
  v135 = *(unsigned __int8 **)&v89[8];
  v128 = *(_QWORD *)&v89[16];
  sub_1418135A0(v89, *(__int64 *)&v89[8], *(__int64 *)&v89[16], (__int64)&unk_141C6AAF5, 8);
  v137 = *(void **)&v89[8];
  v129 = *(_QWORD *)&v89[16];
  v50 = sub_1418136D0(v135, v128);
  if ( !v50 )
  {
    LODWORD(v50) = (_DWORD)a2;
    v51 = a3;
  }
  sub_140F18970((unsigned int)v122, (_DWORD)v137, v129, v50, v51);
  if ( *(_DWORD *)v122 == 2 )
  {
    if ( *(_QWORD *)v89 )
      sub_140001660(v137, *(__int64 *)v89, 1u);
    nullsub_1();
    v52 = (_OWORD *)sub_140001650(16, 1);
    if ( !v52 )
    {
      v142 = 1;
      sub_141AD838A(1, 16);
    }
    *v52 = xmmword_141C6DB3B;
    *(_QWORD *)(a1 + 8) = 9;
    *(_QWORD *)(a1 + 16) = 16;
    *(_QWORD *)(a1 + 24) = v52;
    *(_QWORD *)(a1 + 32) = 16;
    goto LABEL_53;
  }
  sub_14036ACB0(v122);
  if ( *(_QWORD *)v89 )
    sub_140001660(v137, *(__int64 *)v89, 1u);
  v65 = -1;
  v130 = -1;
  v143 = 1;
  sub_141826BE0(v122, (__int64)v136, *((__int64 *)&v36 + 1));
  v130 = -1;
  v143 = 1;
  v137 = *(void **)v122;
  sub_140028160(*(_QWORD *)v122, *(_QWORD *)&v122[8]);
  v53 = -1;
  if ( (_DWORD)v137 != 2 )
  {
    v130 = -1;
    v143 = 1;
    sub_140F1CF90((__int64)v122, (__int64)v136, *((__int64 *)&v36 + 1), a2, a3, (__int64)v127, v15, &xmmword_141C6DB2B);
    v83 = *(_OWORD *)&v122[8];
    v84 = *(_OWORD *)&v122[24];
    v85 = *(_OWORD *)&v122[40];
    v86 = *(_OWORD *)&v122[56];
    v87 = *(_OWORD *)&v122[72];
    v88 = *(_OWORD *)&v122[88];
    if ( *(_QWORD *)v122 == -1 )
    {
      *(_OWORD *)(a1 + 88) = v88;
      *(_OWORD *)(a1 + 72) = v87;
      v62 = v83;
      v63 = v84;
      v64 = v85;
      *(_OWORD *)(a1 + 56) = v86;
      *(_OWORD *)(a1 + 40) = v64;
      *(_OWORD *)(a1 + 24) = v63;
      *(_OWORD *)(a1 + 8) = v62;
LABEL_53:
      *(_QWORD *)a1 = 2;
LABEL_54:
      v145 = 1;
      sub_140E89370(v105);
LABEL_44:
      v19 = Address;
      v20 = v146;
      v38 = v139;
      v33 = (__int64)v140;
      if ( v134 )
        sub_140001660(v136, v134, 1u);
      goto LABEL_30;
    }
    v53 = *(_QWORD *)v122;
    v74 = v123;
    v73 = *(_OWORD *)&v122[120];
    v72 = *(_OWORD *)&v122[104];
    v65 = *(_QWORD *)v122;
    v66 = v83;
    v67 = v84;
    v68 = v85;
    v69 = v86;
    v70 = v87;
    v71 = v88;
  }
  v137 = (void *)v53;
  v130 = v53;
  v143 = 1;
  sub_140F1A260((__int64)v122, (__int64)v105, (__int64)v136, *((__int64 *)&v36 + 1), (__int64)a2, a3);
  v99 = *(_OWORD *)&v122[8];
  v100 = *(_OWORD *)&v122[24];
  v101 = *(_OWORD *)&v122[40];
  v102 = *(_OWORD *)&v122[56];
  v103 = *(_OWORD *)&v122[72];
  v104 = *(_OWORD *)&v122[88];
  if ( *(_QWORD *)v122 == 2 )
  {
    *(_OWORD *)(a1 + 88) = v104;
    *(_OWORD *)(a1 + 72) = v103;
    v54 = v99;
    v55 = v100;
    v56 = v101;
    *(_OWORD *)(a1 + 56) = v102;
    *(_OWORD *)(a1 + 40) = v56;
    *(_OWORD *)(a1 + 24) = v55;
    *(_OWORD *)(a1 + 8) = v54;
    *(_QWORD *)a1 = 2;
    if ( v137 != (void *)-1LL )
      sub_14036AC00(&v65);
    goto LABEL_54;
  }
  v98 = v126;
  v97 = v125;
  v96 = v124;
  v95 = v123;
  v94 = *(_OWORD *)&v122[120];
  v93 = *(_OWORD *)&v122[104];
  *(_OWORD *)&v89[8] = v99;
  *(_OWORD *)&v89[24] = v100;
  *(_OWORD *)&v89[40] = v101;
  v90 = v102;
  v91 = v103;
  v92 = v104;
  *(_QWORD *)v89 = *(_QWORD *)v122;
  v117 = *((_QWORD *)&v108 + 1);
  v57 = v108;
  v128 = v109.m256i_i64[0];
  v118 = v109.m256i_i64[2];
  v58 = *(_OWORD *)&v109.m256i_u64[1];
  v129 = v109.m256i_i64[3];
  v116 = *((_QWORD *)&v112 + 1);
  v135 = (unsigned __int8 *)v112;
  v59 = v113;
  v119 = *((_QWORD *)&v110 + 1);
  v60 = v110;
  *(_QWORD *)&v99 = v132;
  *((_QWORD *)&v99 + 1) = v28;
  sub_140F5F2B0(v122, &v99);
  v61 = *((_QWORD *)&v113 + 1);
  *(_QWORD *)(a1 + 304) = *(_QWORD *)&v122[16];
  *(_OWORD *)(a1 + 288) = *(_OWORD *)v122;
  sub_141A86D50((__m128i *)a1, (const __m128i *)v89, 0xC0u);
  sub_141A86D50((__m128i *)(a1 + 344), (const __m128i *)&v65, 0x98u);
  *(_QWORD *)(a1 + 192) = v133;
  *(_QWORD *)(a1 + 200) = v121;
  *(_OWORD *)(a1 + 208) = v57;
  *(_QWORD *)(a1 + 224) = v128;
  *(_OWORD *)(a1 + 232) = v58;
  *(_QWORD *)(a1 + 248) = v129;
  *(_OWORD *)(a1 + 256) = v60;
  *(_QWORD *)(a1 + 272) = v115;
  *(_QWORD *)(a1 + 280) = v34;
  *(_QWORD *)(a1 + 312) = v135;
  *(_QWORD *)(a1 + 320) = v116;
  *(_QWORD *)(a1 + 328) = v59;
  *(_QWORD *)(a1 + 336) = v61;
  v145 = 0;
  sub_140E89370(v105);
  if ( v134 )
    sub_140001660(v136, v134, 1u);
  if ( (_QWORD)v79 )
    sub_140001660(v132, v79, 1u);
  if ( v140 )
    sub_140001660(v120, (__int64)v140, 1u);
  if ( v139 )
    sub_140001660(v131, v139, 1u);
  if ( (_QWORD)v81 )
    sub_140001660(v127, v81, 1u);
  sub_1400307F0(Address, v146);
  return a1;
}

