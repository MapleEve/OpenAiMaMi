/* command: get_system_info
platform: windows-x64
va: 0x1407dac40
matched_function: sub_1407DAC40
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 get_system_info]
// 命令: get_system_info | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"wire_arguments":{},"validation":"No frontend payload fields are consumed; injected Tauri State/AppHandle is resolved by native typed state lookup where used"}
// 返回 DTO: {"type":"object","nullable":false,"encoder":"0x140832860","fields":{"os":{"type":"string = windows","nullable":false,"optional":false},"osVersion":{"type":"string","nullable":false,"optional":false},"arch":{"type":"string = x86_64","nullable":false,"optional":false},"hostname":{"type":"string","nullable":false,"optional":false}},"envelope":"Plain JSON object","defaults":"Hostname unavailable=>unknown; osVersion joins available ProductName, DisplayVersion (fallback ReleaseId), CurrentBuild; no available values=>unknown"}
// 关键错误路径: {"transport":"business success uses fallback strings; encoding failure can reject","branches":[{"condition":"hostname unavailable","result":"unknown"},{"condition":"registry query fails/missing/unparsable","result":"skip component; unknown when none"},{"condition":"JSON serialization failure","path":"0x140832860 -> 0x14030e690 reject"}]}
// 副作用（破坏性操作标 ⚠）: ["Reads Windows identity/version; implementation spawns read-only reg query children and captures stdout","No registry write, file persistence, or product restart; analysis ran neither reg query nor target product"]
// 业务终点: Native hostname + read-only Windows version query -> {os,osVersion,arch,hostname} resolve
_QWORD *__fastcall sub_1407DAC40(_QWORD *a1)
{
  _DWORD *v2; // rax
  __int64 v3; // rax
  __int64 v4; // rbx
  __m128i *v5; // r15
  __int64 v6; // r14
  __int64 v7; // rdi
  _DWORD *v8; // rax
  void *v9; // rdi
  __m128i *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int128 *v13; // rdi
  _OWORD *v14; // rax
  __int64 v15; // rbx
  __m128i *v16; // rax
  bool v17; // r15
  bool v18; // r14
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r14
  __int64 v25; // r15
  void **v26; // r12
  __int64 v27; // rdx
  _DWORD *v28; // rax
  __int64 v29; // rcx
  _QWORD v31[2]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v32; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v33; // [rsp+50h] [rbp-30h]
  __int128 v34; // [rsp+58h] [rbp-28h] BYREF
  __int64 v35; // [rsp+68h] [rbp-18h]
  _DWORD *v36; // [rsp+70h] [rbp-10h]
  __int64 v37; // [rsp+78h] [rbp-8h]
  __int128 v38; // [rsp+80h] [rbp+0h] BYREF
  unsigned __int64 v39; // [rsp+90h] [rbp+10h]
  __int128 v40; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v41; // [rsp+B0h] [rbp+30h]
  __int64 v42; // [rsp+B8h] [rbp+38h]
  __int128 v43; // [rsp+C0h] [rbp+40h] BYREF
  unsigned __int64 v44; // [rsp+D0h] [rbp+50h]
  void *v45; // [rsp+E0h] [rbp+60h]
  __int64 v46; // [rsp+E8h] [rbp+68h] BYREF
  __int64 v47; // [rsp+F0h] [rbp+70h]
  __int64 v48; // [rsp+F8h] [rbp+78h]
  __int64 v49; // [rsp+100h] [rbp+80h]
  __m128i *v50; // [rsp+108h] [rbp+88h]
  bool v51; // [rsp+112h] [rbp+92h]
  bool v52; // [rsp+113h] [rbp+93h]
  bool v53; // [rsp+114h] [rbp+94h]
  char v54; // [rsp+115h] [rbp+95h]
  char v55; // [rsp+116h] [rbp+96h]
  char v56; // [rsp+117h] [rbp+97h]
  __int64 v57; // [rsp+118h] [rbp+98h]

  v57 = -2;
  nullsub_1();
  v2 = (_DWORD *)sub_140001650(7, 1);
  if ( !v2 )
    sub_141AD838A(1, 7);
  *(_DWORD *)((char *)v2 + 3) = 1937207140;
  v36 = v2;
  *v2 = 1684957559;
  nullsub_1();
  v3 = sub_140001650(6, 1);
  if ( !v3 )
    sub_141AD838A(1, 6);
  *(_WORD *)(v3 + 4) = 13366;
  v37 = v3;
  *(_DWORD *)v3 = 1597388920;
  sub_14125CAD0(&v43);
  v4 = *((_QWORD *)&v43 + 1);
  if ( (_QWORD)v43 != -1 )
  {
    v45 = *((void **)&v43 + 1);
    v49 = v43;
    sub_14183DB00(&v40, *((const __m128i **)&v43 + 1), v44);
    v5 = *((__m128i **)&v40 + 1);
    v6 = v41;
    if ( v41 < 0 )
    {
      v7 = 0;
      goto LABEL_6;
    }
    if ( v41 )
    {
      nullsub_1();
      v7 = 1;
      v10 = (__m128i *)sub_140001650(v6, 1);
      if ( !v10 )
      {
LABEL_6:
        v50 = v5;
        sub_141AD838A(v7, v6);
      }
      v11 = (__int64)v10;
      sub_141A86D50(v10, v5, v6);
      v12 = v40;
      if ( (__int64)v40 <= 0 )
        goto LABEL_16;
    }
    else
    {
      v11 = 1;
      v12 = v40;
      if ( (__int64)v40 <= 0 )
        goto LABEL_16;
    }
    sub_140001660(v5, v12, 1u);
LABEL_16:
    if ( v49 )
      sub_140001660(v45, v49, 1u);
    v49 = v6;
    v45 = (void *)v11;
    goto LABEL_19;
  }
  *(_QWORD *)&v40 = *((_QWORD *)&v43 + 1);
  nullsub_1();
  v8 = (_DWORD *)sub_140001650(7, 1);
  if ( !v8 )
    sub_141AD838A(1, 7);
  v9 = v8;
  *(_DWORD *)((char *)v8 + 3) = 1853321070;
  *v8 = 1852534389;
  if ( (unsigned int)(v4 & 3) - 2 >= 2 && (v4 & 3) != 0 )
  {
    *((_QWORD *)&v43 + 1) = v4 - 1;
    LOBYTE(v43) = 3;
    sub_14184E560((__int64)&v43 + 8);
  }
  v45 = v9;
  v49 = 7;
LABEL_19:
  sub_14077A700(&v34, &unk_141BCD42D, 11);
  v56 = 1;
  v13 = &v43;
  sub_14077A700(&v43, &unk_141BCD438, 14);
  if ( (_QWORD)v43 == -1 )
  {
    v56 = 1;
    sub_14077A700(&v38, "ReleaseId", 9);
  }
  else
  {
    v39 = v44;
    v38 = v43;
  }
  v55 = 1;
  v54 = 1;
  sub_14077A700(&v32, &unk_141BCD446, 12);
  v46 = 0;
  v47 = 8;
  v48 = 0;
  v51 = (_QWORD)v34 == -1;
  if ( (_QWORD)v34 == -1 )
  {
    v15 = 0;
    v16 = (__m128i *)v38;
    v17 = (_QWORD)v38 == -1;
    if ( (_QWORD)v38 == -1 )
    {
LABEL_24:
      v18 = (_QWORD)v32 == -1;
      if ( (_QWORD)v32 == -1 )
        goto LABEL_34;
      goto LABEL_30;
    }
  }
  else
  {
    v42 = *((_QWORD *)&v34 + 1);
    v50 = (__m128i *)v34;
    sub_141A8DB60(&v46);
    v14 = (_OWORD *)v47;
    *(_QWORD *)(v47 + 16) = v35;
    *v14 = v34;
    v48 = 1;
    v15 = 1;
    v16 = (__m128i *)v38;
    v17 = (_QWORD)v38 == -1;
    if ( (_QWORD)v38 == -1 )
      goto LABEL_24;
  }
  v50 = v16;
  if ( v15 == v46 )
  {
    v42 = *((_QWORD *)&v38 + 1);
    sub_141A8DB60(&v46);
  }
  v19 = v47;
  v20 = 3 * v15;
  *(_QWORD *)(v47 + 8 * v20 + 16) = v39;
  *(_OWORD *)(v19 + 8 * v20) = v38;
  v48 = ++v15;
  v18 = (_QWORD)v32 == -1;
  if ( (_QWORD)v32 != -1 )
  {
LABEL_30:
    LOBYTE(v50) = v17;
    v44 = v33;
    v43 = v32;
    v31[0] = &v43;
    v31[1] = sub_1400015F0;
    sub_14183E520((__int64)&v40, byte_141BCD452, (unsigned __int64)v31);
    v21 = v48;
    if ( v48 == v46 )
      sub_141A8DB60(&v46);
    v22 = v47;
    v23 = 3 * v21;
    *(_QWORD *)(v47 + 8 * v23 + 16) = v41;
    *(_OWORD *)(v22 + 8 * v23) = v40;
    v15 = v21 + 1;
    v48 = v15;
    v17 = (char)v50;
    if ( (_QWORD)v43 )
    {
      sub_140001660(*((void **)&v43 + 1), v43, 1u);
      v15 = v48;
    }
  }
LABEL_34:
  if ( v15 )
  {
    v53 = v17;
    v52 = v18;
    sub_14031BA10(&v43, v47, v15, (const __m128i *)&unk_141BC8148, 1u);
    v13 = *((__int128 **)&v43 + 1);
    v24 = v43;
    v15 = v44;
    v25 = v48;
    if ( v48 )
    {
      v26 = (void **)(v47 + 8);
      do
      {
        v27 = (__int64)*(v26 - 1);
        if ( v27 )
          sub_140001660(*v26, v27, 1u);
        v26 += 3;
        --v25;
      }
      while ( v25 );
    }
  }
  else
  {
    v24 = -1;
  }
  if ( v46 )
    sub_140001660((void *)v47, 24 * v46, 8u);
  if ( v24 == -1 )
  {
    nullsub_1();
    v15 = 7;
    v28 = (_DWORD *)sub_140001650(7, 1);
    if ( !v28 )
      sub_141AD838A(1, 7);
    v13 = (__int128 *)v28;
    *(_DWORD *)((char *)v28 + 3) = 1853321070;
    *v28 = 1852534389;
    v24 = 7;
  }
  *a1 = 7;
  a1[1] = v36;
  a1[2] = 7;
  a1[6] = 6;
  a1[7] = v37;
  a1[8] = 6;
  v29 = v49;
  a1[9] = v49;
  a1[10] = v45;
  a1[11] = v29;
  a1[3] = v24;
  a1[4] = v13;
  a1[5] = v15;
  return a1;
}

