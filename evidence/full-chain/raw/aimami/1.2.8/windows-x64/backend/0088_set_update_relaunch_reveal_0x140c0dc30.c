/* command: set_update_relaunch_reveal
platform: windows-x64
va: 0x140c0dc30
matched_function: sub_140C0DC30
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 set_update_relaunch_reveal]
// 命令: set_update_relaunch_reveal | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"pending":{"type":"boolean","required":true,"nullable":false},"validation":"缺 key、bytes payload 或非 bool 返回 invalid args，不进入标记写入"}
// 返回 DTO: {"transport":"resolve JSON null / reject string","type":"null","nullable":true,"encoder":"0x14030f4d0","file_payload":{"createdAtEpochSecs":{"type":"u64 Unix seconds; pre-epoch=0","nullable":false,"optional":false}}}
// 关键错误路径: {"transport":"reject string (type tag 3); resolver discriminant 1, success 0","serialization":"JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO","resolver_ea":"0x140344ef0","write":"目录创建、JSON编码、临时写入、rename 失败各转 Display 字符串拒绝","remove":"先删 .tmp 忽略结果；正式文件删除成功或 NotFound(error category0)成功，其余拒绝","marker":"没有承诺自动清理失败时的 .tmp；不把IO错误等同标记不存在"}
// 副作用（破坏性操作标 ⚠）: ["⚠ 创建目录、覆盖临时/正式标记，或删除两文件；路径准备可能迁移 legacy 目录。","真实文件写入/删除0次。"]
// 业务终点: 维护更新后显示意图文件；成功 null。
__int64 __fastcall sub_140C0DC30(__int64 a1, char a2)
{
  __int64 v4; // r14
  __int64 v5; // rdi
  int v6; // edx
  __int64 v7; // r14
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rdi
  char *v13; // rax
  char *v14; // r15
  __int64 (__fastcall *v15)(unsigned __int64); // rax
  char v16; // al
  unsigned __int64 *v17; // rbx
  __int64 v18; // rdx
  char *v19; // rbx
  __int64 v20; // r14
  HWND v21; // r15
  __int128 v22; // kr00_16
  __int64 v23; // r14
  __int64 v24; // rdx
  __int64 v25; // rdi
  char *v26; // rcx
  __int64 v28; // rax
  __int128 v29; // [rsp+30h] [rbp-50h] BYREF
  __int64 v30; // [rsp+40h] [rbp-40h]
  __int64 v31; // [rsp+50h] [rbp-30h]
  void *v32; // [rsp+58h] [rbp-28h]
  __int64 v33; // [rsp+70h] [rbp-10h]
  void *v34; // [rsp+78h] [rbp-8h]
  __int64 v35; // [rsp+90h] [rbp+10h]
  void *v36; // [rsp+98h] [rbp+18h]
  __int64 v37; // [rsp+B0h] [rbp+30h]
  void *v38; // [rsp+B8h] [rbp+38h]
  __int64 v39; // [rsp+D0h] [rbp+50h]
  void *v40; // [rsp+D8h] [rbp+58h]
  __int64 v41; // [rsp+F0h] [rbp+70h]
  void *v42; // [rsp+F8h] [rbp+78h]
  __int64 v43; // [rsp+110h] [rbp+90h]
  void *v44; // [rsp+118h] [rbp+98h]
  __int64 v45; // [rsp+130h] [rbp+B0h]
  void *v46; // [rsp+138h] [rbp+B8h]
  __int64 v47; // [rsp+150h] [rbp+D0h]
  void *v48; // [rsp+158h] [rbp+D8h]
  __int64 v49; // [rsp+170h] [rbp+F0h]
  void *v50; // [rsp+178h] [rbp+F8h]
  __int64 v51; // [rsp+190h] [rbp+110h]
  void *v52; // [rsp+198h] [rbp+118h]
  __int64 v53; // [rsp+1B0h] [rbp+130h]
  void *v54; // [rsp+1B8h] [rbp+138h]
  __int64 v55; // [rsp+1D0h] [rbp+150h]
  void *v56; // [rsp+1D8h] [rbp+158h]
  __int64 v57; // [rsp+1F0h] [rbp+170h]
  void *v58; // [rsp+1F8h] [rbp+178h]
  __int64 v59; // [rsp+200h] [rbp+180h]
  __int64 v60; // [rsp+210h] [rbp+190h]
  void *v61; // [rsp+218h] [rbp+198h]
  __int64 v62; // [rsp+230h] [rbp+1B0h]
  void *v63; // [rsp+238h] [rbp+1B8h]
  __int64 v64; // [rsp+250h] [rbp+1D0h]
  void *v65; // [rsp+258h] [rbp+1D8h]
  __int64 v66; // [rsp+270h] [rbp+1F0h]
  void *v67; // [rsp+278h] [rbp+1F8h]
  __int64 v68; // [rsp+290h] [rbp+210h]
  void *v69; // [rsp+298h] [rbp+218h]
  __int64 v70; // [rsp+2B0h] [rbp+230h]
  void *v71; // [rsp+2B8h] [rbp+238h]
  __int64 v72; // [rsp+2D0h] [rbp+250h]
  void *v73; // [rsp+2D8h] [rbp+258h]
  __int64 v74; // [rsp+2F0h] [rbp+270h]
  void *v75; // [rsp+2F8h] [rbp+278h]
  __int64 v76; // [rsp+310h] [rbp+290h]
  void *v77; // [rsp+318h] [rbp+298h]
  __int64 v78; // [rsp+330h] [rbp+2B0h]
  void *v79; // [rsp+338h] [rbp+2B8h]
  __int64 v80; // [rsp+350h] [rbp+2D0h]
  void *v81; // [rsp+358h] [rbp+2D8h]
  __int64 v82; // [rsp+370h] [rbp+2F0h]
  void *v83; // [rsp+378h] [rbp+2F8h]
  __int64 v84; // [rsp+390h] [rbp+310h]
  void *v85; // [rsp+398h] [rbp+318h]
  __int64 v86; // [rsp+3B0h] [rbp+330h]
  void *v87; // [rsp+3B8h] [rbp+338h]
  __int64 v88; // [rsp+3D0h] [rbp+350h]
  void *v89; // [rsp+3D8h] [rbp+358h]
  __int64 v90; // [rsp+3F0h] [rbp+370h]
  void *v91; // [rsp+3F8h] [rbp+378h]
  __int64 v92; // [rsp+410h] [rbp+390h] BYREF
  __int64 v93; // [rsp+418h] [rbp+398h]
  __int64 v94; // [rsp+420h] [rbp+3A0h]
  void *v95; // [rsp+428h] [rbp+3A8h]
  __int128 v96; // [rsp+430h] [rbp+3B0h] BYREF
  __int64 v97; // [rsp+440h] [rbp+3C0h]
  __int64 v98; // [rsp+450h] [rbp+3D0h]
  void *v99; // [rsp+458h] [rbp+3D8h]
  __int128 v100; // [rsp+460h] [rbp+3E0h] BYREF
  __int64 v101; // [rsp+470h] [rbp+3F0h]
  __int64 v102; // [rsp+478h] [rbp+3F8h] BYREF
  __int128 v103; // [rsp+480h] [rbp+400h] BYREF
  __int64 v104; // [rsp+490h] [rbp+410h]
  __int64 v105; // [rsp+498h] [rbp+418h] BYREF
  char *v106; // [rsp+4A0h] [rbp+420h] BYREF
  unsigned __int64 v107; // [rsp+4A8h] [rbp+428h]
  __int64 v108; // [rsp+4B0h] [rbp+430h]
  char v109; // [rsp+4BEh] [rbp+43Eh] BYREF
  char v110; // [rsp+4BFh] [rbp+43Fh]
  __int64 v111; // [rsp+4C0h] [rbp+440h]

  v111 = -2;
  sub_1401DC640((__int64)&v96);
  sub_1401DEFD0((__int64)&v29, (__int64)&v96);
  v4 = v57;
  v99 = v58;
  v5 = v59;
  if ( (_QWORD)v29 )
    sub_140001660(*((void **)&v29 + 1), v29, 1u);
  if ( v31 )
    sub_140001660(v32, v31, 1u);
  if ( v33 )
    sub_140001660(v34, v33, 1u);
  if ( v35 )
    sub_140001660(v36, v35, 1u);
  if ( v37 )
    sub_140001660(v38, v37, 1u);
  if ( v90 != -1 && v90 )
    sub_140001660(v91, v90, 1u);
  if ( v39 )
    sub_140001660(v40, v39, 1u);
  if ( v41 )
    sub_140001660(v42, v41, 1u);
  if ( v43 )
    sub_140001660(v44, v43, 1u);
  if ( v45 )
    sub_140001660(v46, v45, 1u);
  if ( v47 )
    sub_140001660(v48, v47, 1u);
  if ( v49 )
    sub_140001660(v50, v49, 1u);
  if ( v51 )
    sub_140001660(v52, v51, 1u);
  if ( v53 )
    sub_140001660(v54, v53, 1u);
  if ( v55 )
    sub_140001660(v56, v55, 1u);
  if ( v60 )
    sub_140001660(v61, v60, 1u);
  if ( v62 )
    sub_140001660(v63, v62, 1u);
  if ( v64 )
    sub_140001660(v65, v64, 1u);
  if ( v66 )
    sub_140001660(v67, v66, 1u);
  if ( v68 )
    sub_140001660(v69, v68, 1u);
  if ( v70 )
    sub_140001660(v71, v70, 1u);
  if ( v72 )
    sub_140001660(v73, v72, 1u);
  if ( v74 )
    sub_140001660(v75, v74, 1u);
  if ( v76 )
    sub_140001660(v77, v76, 1u);
  if ( v78 )
    sub_140001660(v79, v78, 1u);
  if ( v80 )
    sub_140001660(v81, v80, 1u);
  if ( v82 )
    sub_140001660(v83, v82, 1u);
  if ( v84 )
    sub_140001660(v85, v84, 1u);
  if ( v86 )
    sub_140001660(v87, v86, 1u);
  v98 = v4;
  if ( v88 )
    sub_140001660(v89, v88, 1u);
  LODWORD(v96) = sub_141814B30();
  DWORD1(v96) = v6;
  sub_141814AE0((__int64)&v29, &v96, 0xD53E8000, 27111902);
  if ( (_BYTE)v29 )
    v7 = 0;
  else
    v7 = *((_QWORD *)&v29 + 1);
  sub_1418135A0(&v96, (__int64)v99, v5, (__int64)"update-relaunch-reveal.json", 27);
  *(_QWORD *)&v29 = &off_141C4A610;
  *((_QWORD *)&v29 + 1) = sub_1401A7BB0;
  sub_14183E520((__int64)&v92, byte_141C4A620, (unsigned __int64)&v29);
  v108 = v93;
  sub_1418135A0(&v29, (__int64)v99, v5, v93, v94);
  if ( v92 )
    sub_140001660((void *)v108, v92, 1u);
  if ( !a2 )
  {
    v9 = sub_141826320(*((__int64 *)&v29 + 1), v30);
    if ( v9 && (unsigned int)(v9 & 3) - 2 >= 2 && (v9 & 3) != 0 )
    {
      v106 = (char *)(v9 - 1);
      LOBYTE(v105) = 3;
      sub_14184E560((__int64)&v106);
    }
    v10 = sub_141826320(*((__int64 *)&v96 + 1), v97);
    v11 = v10;
    if ( v10 )
    {
      v12 = v10 & 3;
      v108 = v10;
      switch ( v10 & 3 )
      {
        case 0LL:
          if ( *(_BYTE *)(v10 + 16) )
            goto LABEL_90;
          goto LABEL_95;
        case 1LL:
          if ( !*(_BYTE *)(v10 + 31) )
            goto LABEL_95;
          goto LABEL_90;
        case 2LL:
          v110 = 1;
          v15 = (__int64 (__fastcall *)(unsigned __int64))sub_141845A80()[1];
          v110 = 1;
          v16 = v15(HIDWORD(v108));
          v11 = v108;
          if ( !v16 )
            goto LABEL_95;
          goto LABEL_90;
        case 3LL:
          if ( BYTE4(v10) )
          {
LABEL_90:
            *(_QWORD *)&v100 = v11;
            *(_QWORD *)&v103 = 0;
            *((_QWORD *)&v103 + 1) = 1;
            v104 = 0;
            v107 = 1610612768;
            v105 = (__int64)&v103;
            v106 = (char *)&off_141C4C058;
            if ( sub_14184C810((unsigned __int64 *)&v100, &v105) )
              sub_141AD86E0(
                (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4ab"
                         "c15bcdf/library/alloc\\src\\string.rs",
                55,
                (__int64)&v109,
                (__int64)&unk_141C48E90,
                (__int64)&off_141C4C110);
            *(_QWORD *)(a1 + 16) = v104;
            *(_OWORD *)a1 = v103;
            if ( (unsigned int)(v12 - 2) < 2 || !v12 )
              goto LABEL_113;
          }
          else
          {
LABEL_95:
            *(_QWORD *)a1 = -1;
            if ( (unsigned int)(v12 - 2) < 2 || !v12 )
              goto LABEL_113;
          }
          v106 = (char *)(v108 - 1);
          LOBYTE(v105) = 3;
          v110 = 0;
          sub_14184E560((__int64)&v106);
          goto LABEL_113;
      }
    }
    *(_QWORD *)a1 = -1;
LABEL_113:
    v24 = v29;
    v25 = v98;
    if ( !(_QWORD)v29 )
      goto LABEL_116;
    v26 = *((char **)&v29 + 1);
    goto LABEL_115;
  }
  LOBYTE(v105) = 1;
  v8 = sub_14181B3D0(&v105, (__int64)v99, v5);
  if ( v8 )
  {
    v108 = v8;
    v102 = v8;
    *(_QWORD *)&v103 = 0;
    *((_QWORD *)&v103 + 1) = 1;
    v104 = 0;
    v107 = 1610612768;
    v105 = (__int64)&v103;
    v106 = (char *)&off_141C4C058;
    if ( sub_14184C810((unsigned __int64 *)&v102, &v105) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v109,
        (__int64)&unk_141C48E90,
        (__int64)&off_141C4C110);
    v101 = v104;
    v100 = v103;
    if ( (unsigned int)(v108 & 3) - 2 < 2 || (v108 & 3) == 0 )
      goto LABEL_73;
    goto LABEL_72;
  }
  v102 = v7;
  nullsub_1();
  v13 = (char *)sub_140001650(128, 1);
  if ( !v13 )
    sub_141AD838A(1, 128);
  v105 = 128;
  v106 = v13;
  *(_QWORD *)&v100 = &v105;
  *v13 = 123;
  v107 = 1;
  LOWORD(v103) = 256;
  *((_QWORD *)&v103 + 1) = &v100;
  v14 = (char *)sub_140DB4250((__int64)&v103, (__int64)"createdAtEpochSecsscopeformatproviderIdrevision", 18, &v102);
  if ( v14 )
  {
    if ( v105 )
      sub_140001660(v106, v105, 1u);
LABEL_111:
    *(_QWORD *)&v100 = v14;
    *(_QWORD *)&v103 = 0;
    *((_QWORD *)&v103 + 1) = 1;
    v104 = 0;
    v107 = 1610612768;
    v105 = (__int64)&v103;
    v106 = (char *)&off_141C4C058;
    if ( sub_1417CED00((__int64 *)&v100, &v105) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v109,
        (__int64)&unk_141C48E90,
        (__int64)&off_141C4C110);
    v22 = v103;
    v23 = v104;
    sub_140038C30();
    *(_OWORD *)a1 = v22;
    *(_QWORD *)(a1 + 16) = v23;
    goto LABEL_113;
  }
  if ( (v103 & 1) == 0 && BYTE1(v103) )
  {
    v17 = **((unsigned __int64 ***)&v103 + 1);
    v18 = *(_QWORD *)(**((_QWORD **)&v103 + 1) + 16LL);
    if ( ***((_QWORD ***)&v103 + 1) == v18 )
    {
      sub_141A8A4B0(v17, v18, 1, 1, 1u);
      v18 = v17[2];
    }
    *(_BYTE *)(v17[1] + v18) = 125;
    v17[2] = v18 + 1;
  }
  v14 = v106;
  if ( v105 == -1 )
    goto LABEL_111;
  v108 = v105;
  v19 = *((char **)&v29 + 1);
  v20 = v30;
  v95 = v106;
  v21 = sub_14182F990(*((__int64 *)&v29 + 1), v30, v106, v107);
  if ( v108 )
    sub_140001660(v95, v108, 1u);
  if ( v21 )
  {
    v108 = (__int64)v21;
    v102 = (__int64)v21;
    *(_QWORD *)&v103 = 0;
    *((_QWORD *)&v103 + 1) = 1;
    v104 = 0;
    v107 = 1610612768;
    v105 = (__int64)&v103;
    v106 = (char *)&off_141C4C058;
    if ( sub_14184C810((unsigned __int64 *)&v102, &v105) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v109,
        (__int64)&unk_141C48E90,
        (__int64)&off_141C4C110);
    v101 = v104;
    v100 = v103;
    if ( (unsigned int)(v108 & 3) - 2 < 2 || (v108 & 3) == 0 )
      goto LABEL_73;
LABEL_72:
    v106 = (char *)(v108 - 1);
    LOBYTE(v105) = 3;
    sub_14184E560((__int64)&v106);
LABEL_73:
    *(_QWORD *)(a1 + 16) = v101;
    *(_OWORD *)a1 = v100;
    goto LABEL_113;
  }
  v28 = sub_141826A10(v19, v20, *((char **)&v96 + 1), v97);
  if ( v28 )
  {
    v108 = v28;
    v102 = v28;
    *(_QWORD *)&v103 = 0;
    *((_QWORD *)&v103 + 1) = 1;
    v104 = 0;
    v107 = 1610612768;
    v105 = (__int64)&v103;
    v106 = (char *)&off_141C4C058;
    if ( sub_14184C810((unsigned __int64 *)&v102, &v105) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/"
                 "library/alloc\\src\\string.rs",
        55,
        (__int64)&v109,
        (__int64)&unk_141C48E90,
        (__int64)&off_141C4C110);
    v101 = v104;
    v100 = v103;
    if ( (unsigned int)(v108 & 3) - 2 >= 2 && (v108 & 3) != 0 )
    {
      v106 = (char *)(v108 - 1);
      LOBYTE(v105) = 3;
      sub_14184E560((__int64)&v106);
    }
    *(_QWORD *)(a1 + 16) = v101;
    *(_OWORD *)a1 = v100;
  }
  else
  {
    *(_QWORD *)a1 = -1;
  }
  v25 = v98;
  v24 = v29;
  if ( (_QWORD)v29 )
  {
    v26 = v19;
LABEL_115:
    sub_140001660(v26, v24, 1u);
  }
LABEL_116:
  if ( (_QWORD)v96 )
    sub_140001660(*((void **)&v96 + 1), v96, 1u);
  if ( v25 )
    sub_140001660(v99, v25, 1u);
  return a1;
}

