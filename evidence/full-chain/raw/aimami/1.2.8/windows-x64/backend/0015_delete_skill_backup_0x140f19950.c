/* command: delete_skill_backup
platform: windows-x64
va: 0x140f19950
matched_function: sub_140F19950
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// 校验备份 id 为单个路径组件并检查目标目录。⚠ 递归删除成功后重读备份列表，重读失败直接返回错误，成功则回传已删 id 和剩余数量。
__int64 __fastcall sub_140F19950(__int64 a1, __int64 a2, __int64 a3, const __m128i *a4, unsigned __int64 a5)
{
  __int64 v9; // rax
  __int64 v10; // rcx
  char v11; // dl
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm2
  __int64 v15; // r14
  __int64 v16; // rax
  __int128 v17; // kr00_16
  __int64 v18; // r15
  __int64 v19; // rcx
  char *v20; // rdi
  char v21; // bl
  __int64 v22; // rcx
  char v23; // al
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm2
  __int64 v27; // rax
  char v28; // al
  __int64 v30; // rax
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm2
  int v34; // r12d
  __int64 v35; // r14
  __int64 v36; // r15
  char *v37; // rdi
  char v38; // bl
  __int128 v39; // [rsp+28h] [rbp-58h] BYREF
  __int64 v40; // [rsp+38h] [rbp-48h]
  __int128 v41; // [rsp+40h] [rbp-40h] BYREF
  __int64 v42; // [rsp+50h] [rbp-30h]
  _QWORD v43[2]; // [rsp+60h] [rbp-20h] BYREF
  __int128 v44; // [rsp+70h] [rbp-10h] BYREF
  __int64 v45; // [rsp+80h] [rbp+0h]
  _QWORD *v46; // [rsp+90h] [rbp+10h] BYREF
  _BYTE v47[88]; // [rsp+98h] [rbp+18h]
  char *Address; // [rsp+F0h] [rbp+70h]
  void *v49; // [rsp+F8h] [rbp+78h]
  void *v50; // [rsp+100h] [rbp+80h]
  __int64 v51; // [rsp+108h] [rbp+88h]
  char v52; // [rsp+117h] [rbp+97h]
  __int64 v53; // [rsp+118h] [rbp+98h]

  v53 = -2;
  v43[0] = a4;
  v43[1] = a5;
  sub_140F1A0A0(&v46);
  v9 = (__int64)v46;
  v10 = *(_QWORD *)v47;
  v11 = v47[8];
  if ( v46 != (_QWORD *)-1LL )
  {
    *(_OWORD *)(a1 + 80) = *(_OWORD *)&v47[72];
    v12 = *(_OWORD *)&v47[9];
    v13 = *(_OWORD *)&v47[25];
    v14 = *(_OWORD *)&v47[41];
    *(_OWORD *)(a1 + 65) = *(_OWORD *)&v47[57];
    *(_OWORD *)(a1 + 49) = v14;
    *(_OWORD *)(a1 + 33) = v13;
    *(_OWORD *)(a1 + 17) = v12;
    *(_QWORD *)a1 = v9;
    *(_QWORD *)(a1 + 8) = v10;
    *(_BYTE *)(a1 + 16) = v11;
    return a1;
  }
  v52 = v47[8];
  Address = *(char **)v47;
  sub_1418135A0(&v41, a2, a3, (__int64)&unk_141C6D800, 13);
  v15 = v42;
  v49 = *((void **)&v41 + 1);
  sub_140F19E00((unsigned int)&v46, DWORD2(v41), v42, (_DWORD)a4, a5);
  v16 = (__int64)v46;
  v17 = *(_OWORD *)v47;
  v18 = *(_QWORD *)&v47[16];
  if ( v46 != (_QWORD *)-1LL )
  {
    v19 = *(_QWORD *)&v47[24];
    *(_QWORD *)(a1 + 88) = *(_QWORD *)&v47[80];
    *(_OWORD *)(a1 + 72) = *(_OWORD *)&v47[64];
    *(_OWORD *)(a1 + 56) = *(_OWORD *)&v47[48];
    *(_OWORD *)(a1 + 40) = *(_OWORD *)&v47[32];
    *(_OWORD *)(a1 + 8) = v17;
    *(_QWORD *)(a1 + 24) = v18;
    *(_QWORD *)(a1 + 32) = v19;
    *(_QWORD *)a1 = v16;
    v20 = Address;
    v21 = v52;
LABEL_13:
    if ( (_QWORD)v41 )
      sub_140001660(v49, v41, 1u);
    if ( (v21 & 1) == 0 && 2 * *off_14245D210 && !sub_141AD7740() )
      v20[1] = 1;
    v28 = *v20;
    *v20 = 0;
    if ( v28 == 2 )
      WakeByAddressSingle(v20);
    return a1;
  }
  v50 = *(void **)&v47[8];
  v51 = *(_QWORD *)v47;
  sub_140F19F00(&v46, *(_QWORD *)&v47[8], *(_QWORD *)&v47[16]);
  v22 = (__int64)v46;
  v23 = v47[0];
  if ( v46 != (_QWORD *)-1LL )
  {
    *(_QWORD *)(a1 + 88) = *(_QWORD *)&v47[80];
    *(_OWORD *)(a1 + 73) = *(_OWORD *)&v47[65];
    v24 = *(_OWORD *)&v47[1];
    v25 = *(_OWORD *)&v47[17];
    v26 = *(_OWORD *)&v47[33];
    *(_OWORD *)(a1 + 57) = *(_OWORD *)&v47[49];
    *(_OWORD *)(a1 + 41) = v26;
    *(_OWORD *)(a1 + 25) = v25;
    *(_OWORD *)(a1 + 9) = v24;
    *(_QWORD *)a1 = v22;
    *(_BYTE *)(a1 + 8) = v23;
    goto LABEL_11;
  }
  if ( (v47[0] & 1) == 0 )
  {
    v46 = v43;
    *(_QWORD *)v47 = sub_1401A7BB0;
    sub_14183E520((__int64)&v39, byte_141C6D85E, (unsigned __int64)&v46);
    *(_QWORD *)(a1 + 24) = v40;
    *(_OWORD *)(a1 + 8) = v39;
    *(_QWORD *)a1 = 8;
    goto LABEL_11;
  }
  v27 = sub_141826500((__int64)v50, v18);
  if ( v27 )
  {
    *(_QWORD *)a1 = 2;
    *(_QWORD *)(a1 + 8) = v27;
    goto LABEL_11;
  }
  sub_140F178D0(&v46, v49, v15);
  v30 = (__int64)v46;
  v44 = *(_OWORD *)v47;
  v45 = *(_QWORD *)&v47[16];
  if ( v46 != (_QWORD *)-1LL )
  {
    v31 = *(_OWORD *)&v47[24];
    v32 = *(_OWORD *)&v47[40];
    v33 = *(_OWORD *)&v47[56];
    *(_OWORD *)(a1 + 80) = *(_OWORD *)&v47[72];
    *(_OWORD *)(a1 + 64) = v33;
    *(_OWORD *)(a1 + 48) = v32;
    *(_OWORD *)(a1 + 32) = v31;
    *(_QWORD *)(a1 + 24) = v45;
    *(_OWORD *)(a1 + 8) = v44;
    *(_QWORD *)a1 = v30;
LABEL_11:
    v20 = Address;
    v21 = v52;
    if ( v51 )
      sub_140001660(v50, v51, 1u);
    goto LABEL_13;
  }
  v34 = v45;
  sub_14083A0A0(&v44);
  sub_14054A600((__int64 *)&v46, a5, 0, 1, 1u);
  v35 = *(_QWORD *)v47;
  if ( (_DWORD)v46 == 1 )
    sub_141AD838A(*(__int64 *)v47, *(__int64 *)&v47[8]);
  v36 = *(_QWORD *)&v47[8];
  if ( a5 )
    sub_141A86D50(*(__m128i **)&v47[8], a4, a5);
  *(_QWORD *)(a1 + 8) = v35;
  *(_QWORD *)(a1 + 16) = v36;
  *(_QWORD *)(a1 + 24) = a5;
  *(_DWORD *)(a1 + 32) = v34;
  *(_QWORD *)a1 = -1;
  if ( v51 )
    sub_140001660(v50, v51, 1u);
  v37 = Address;
  v38 = v52;
  if ( (_QWORD)v41 )
    sub_140001660(v49, v41, 1u);
  sub_1400307F0(v37, v38);
  return a1;
}

