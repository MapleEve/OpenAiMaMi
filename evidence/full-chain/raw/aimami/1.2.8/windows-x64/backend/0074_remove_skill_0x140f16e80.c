/* command: remove_skill
platform: windows-x64
va: 0x140f16e80
matched_function: sub_140F16E80
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// 按 id 查找已安装技能，外部技能只读。备份失败即返回。⚠ 备份成功后递归删除技能目录并重读列表，删除或重读失败时保留备份并返回错误。
__int64 __fastcall sub_140F16E80(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __m128i *a6,
        unsigned __int64 a7)
{
  void *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  char v14; // dl
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm2
  __int64 v18; // rax
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm2
  char *v22; // rdi
  char v23; // bl
  __int64 v24; // r15
  __int64 v25; // r13
  __int64 v26; // r15
  __int64 v27; // r13
  void *v28; // r14
  __int64 v29; // rax
  __int64 v30; // rbx
  __int64 v31; // rcx
  char *v32; // rdi
  char v33; // al
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm2
  __int64 v38; // rax
  __int64 v39; // rax
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm2
  int v43; // r13d
  __int64 v44; // r15
  __int64 v45; // r12
  _BYTE v46[24]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v47; // [rsp+68h] [rbp-18h]
  __int128 v48; // [rsp+78h] [rbp-8h]
  __int128 v49; // [rsp+88h] [rbp+8h]
  __int128 v50; // [rsp+98h] [rbp+18h]
  __int128 v51; // [rsp+A8h] [rbp+28h]
  __int128 v52; // [rsp+B8h] [rbp+38h]
  __int128 v53; // [rsp+C8h] [rbp+48h]
  __int128 v54; // [rsp+D8h] [rbp+58h]
  _QWORD v55[2]; // [rsp+F0h] [rbp+70h] BYREF
  __int128 v56; // [rsp+100h] [rbp+80h] BYREF
  __int64 v57; // [rsp+110h] [rbp+90h]
  __int128 v58; // [rsp+120h] [rbp+A0h] BYREF
  __int128 v59; // [rsp+130h] [rbp+B0h]
  __int128 v60; // [rsp+140h] [rbp+C0h]
  __int128 v61; // [rsp+150h] [rbp+D0h]
  __int128 v62; // [rsp+160h] [rbp+E0h]
  __int128 v63; // [rsp+170h] [rbp+F0h]
  __int128 v64; // [rsp+180h] [rbp+100h] BYREF
  __int64 v65; // [rsp+190h] [rbp+110h]
  __int64 v66; // [rsp+1A0h] [rbp+120h] BYREF
  _BYTE v67[96]; // [rsp+1A8h] [rbp+128h] BYREF
  __int128 v68; // [rsp+208h] [rbp+188h]
  __int128 v69; // [rsp+218h] [rbp+198h]
  __int128 v70; // [rsp+228h] [rbp+1A8h]
  char *Address; // [rsp+238h] [rbp+1B8h]
  __int64 v72; // [rsp+240h] [rbp+1C0h]
  __int64 v73; // [rsp+248h] [rbp+1C8h]
  __int64 v74; // [rsp+250h] [rbp+1D0h]
  void *v75; // [rsp+258h] [rbp+1D8h]
  char *v76; // [rsp+260h] [rbp+1E0h]
  char v77; // [rsp+26Fh] [rbp+1EFh]
  __int64 v78; // [rsp+270h] [rbp+1F0h]

  v78 = -2;
  v55[0] = a6;
  v55[1] = a7;
  if ( sub_1418128B0((unsigned __int8 *)a6, a7) )
  {
    nullsub_1();
    v11 = (void *)sub_140001650(29, 1);
    if ( !v11 )
      sub_141AD838A(1, 29);
    qmemcpy(v11, "External Skills are read-only", 29);
    *(_QWORD *)(a1 + 8) = 9;
    *(_QWORD *)(a1 + 16) = 29;
    *(_QWORD *)(a1 + 24) = v11;
    *(_QWORD *)(a1 + 32) = 29;
    *(_QWORD *)a1 = -1;
    return a1;
  }
  sub_140F1A0A0(&v66);
  v12 = v66;
  v13 = *(_QWORD *)v67;
  v14 = v67[8];
  if ( v66 != -1 )
  {
    *(_OWORD *)(a1 + 88) = *(_OWORD *)&v67[72];
    v15 = *(_OWORD *)&v67[9];
    v16 = *(_OWORD *)&v67[25];
    v17 = *(_OWORD *)&v67[41];
    *(_OWORD *)(a1 + 73) = *(_OWORD *)&v67[57];
    *(_OWORD *)(a1 + 57) = v17;
    *(_OWORD *)(a1 + 41) = v16;
    *(_OWORD *)(a1 + 25) = v15;
    *(_QWORD *)(a1 + 8) = v12;
    *(_QWORD *)(a1 + 16) = v13;
    *(_BYTE *)(a1 + 24) = v14;
    *(_QWORD *)a1 = -1;
    return a1;
  }
  v77 = v67[8];
  Address = *(char **)v67;
  sub_140F1C6E0(&v66, a2, a3);
  v18 = v66;
  *(_OWORD *)v46 = *(_OWORD *)v67;
  *(_QWORD *)&v46[16] = *(_QWORD *)&v67[16];
  if ( v66 != -1 )
  {
    v19 = *(_OWORD *)&v67[24];
    v20 = *(_OWORD *)&v67[40];
    v21 = *(_OWORD *)&v67[56];
    *(_OWORD *)(a1 + 88) = *(_OWORD *)&v67[72];
    *(_OWORD *)(a1 + 72) = v21;
    *(_OWORD *)(a1 + 56) = v20;
    *(_OWORD *)(a1 + 40) = v19;
    *(_QWORD *)(a1 + 32) = *(_QWORD *)&v46[16];
    *(_OWORD *)(a1 + 16) = *(_OWORD *)v46;
    *(_QWORD *)(a1 + 8) = v18;
    *(_QWORD *)a1 = -1;
    v22 = Address;
    v23 = v77;
LABEL_24:
    if ( (v23 & 1) == 0 && 2 * *off_14245D210 && !sub_141AD7740() )
      v22[1] = 1;
    v33 = *v22;
    *v22 = 0;
    if ( v33 == 2 )
      WakeByAddressSingle(v22);
    return a1;
  }
  v73 = a3;
  v64 = *(_OWORD *)v46;
  v65 = *(_QWORD *)&v46[16];
  v76 = *(char **)&v46[8];
  v74 = *(_QWORD *)&v46[16];
  if ( !*(_QWORD *)&v46[16] )
  {
LABEL_18:
    *(_QWORD *)v46 = v55;
    *(_QWORD *)&v46[8] = sub_1401A7BB0;
    sub_14183E520((__int64)v67, byte_141C6AAC2, (unsigned __int64)v46);
    v29 = *(_QWORD *)v67;
    *(_OWORD *)(a1 + 88) = *(_OWORD *)&v67[72];
    *(_OWORD *)(a1 + 72) = *(_OWORD *)&v67[56];
    *(_OWORD *)(a1 + 56) = *(_OWORD *)&v67[40];
    *(_OWORD *)(a1 + 40) = *(_OWORD *)&v67[24];
    *(_OWORD *)(a1 + 24) = *(_OWORD *)&v67[8];
    *(_QWORD *)(a1 + 8) = 8;
    *(_QWORD *)(a1 + 16) = v29;
    *(_QWORD *)a1 = -1;
    v26 = v74;
LABEL_19:
    if ( v26 )
    {
      v30 = -v74;
      v31 = 1;
      v32 = v76;
      do
      {
        v73 = v31;
        sub_14036ACB0(v32);
        v31 = v73 + 1;
        v32 += 192;
      }
      while ( v30 + v73 );
    }
    v22 = Address;
    v23 = v77;
    if ( (_QWORD)v64 )
      sub_140001660(v76, 192 * v64, 8u);
    goto LABEL_24;
  }
  v24 = 192 * v74;
  v25 = 0;
  while ( *(_QWORD *)&v76[v25 + 32] != a7
       || (unsigned int)sub_141A86C50(*(unsigned __int64 **)&v76[v25 + 24], (__int64)a6, a7) )
  {
    v25 += 192;
    if ( v24 == v25 )
      goto LABEL_18;
  }
  sub_1418135A0(&v56, a4, a5, (__int64)&unk_141C6D800, 13);
  sub_14183DF10((__int64)&v66, *(const __m128i **)&v76[v25 + 96], *(_QWORD *)&v76[v25 + 104]);
  v26 = v74;
  v72 = v66;
  v27 = *(_QWORD *)&v67[8];
  v28 = *((void **)&v56 + 1);
  v75 = *(void **)v67;
  sub_140F1CF90(
    (__int64)&v66,
    *(__int64 *)v67,
    *(__int64 *)&v67[8],
    a2,
    v73,
    *((__int64 *)&v56 + 1),
    v57,
    (__int128 *)&unk_141C6D82E);
  v58 = *(_OWORD *)v67;
  v59 = *(_OWORD *)&v67[16];
  v60 = *(_OWORD *)&v67[32];
  v61 = *(_OWORD *)&v67[48];
  v62 = *(_OWORD *)&v67[64];
  v63 = *(_OWORD *)&v67[80];
  if ( v66 == -1 )
  {
    *(_OWORD *)(a1 + 88) = v63;
    *(_OWORD *)(a1 + 72) = v62;
    v35 = v58;
    v36 = v59;
    v37 = v60;
    *(_OWORD *)(a1 + 56) = v61;
    *(_OWORD *)(a1 + 40) = v37;
    *(_OWORD *)(a1 + 24) = v36;
    *(_OWORD *)(a1 + 8) = v35;
    *(_QWORD *)a1 = -1;
LABEL_35:
    if ( v72 )
      sub_140001660(v75, v72, 1u);
    if ( (_QWORD)v56 )
      sub_140001660(v28, v56, 1u);
    goto LABEL_19;
  }
  v54 = v70;
  v53 = v69;
  v52 = v68;
  *(_OWORD *)&v46[8] = v58;
  v47 = v59;
  v48 = v60;
  v49 = v61;
  v50 = v62;
  v51 = v63;
  *(_QWORD *)v46 = v66;
  sub_141826BE0(&v66, (__int64)v75, v27);
  if ( (_DWORD)v66 == 2 )
  {
    if ( (v67[0] & 3u) - 2 >= 2 && (v67[0] & 3) != 0 )
    {
      --*(_QWORD *)v67;
      LOBYTE(v66) = 3;
      sub_14184E560((__int64)v67);
    }
  }
  else
  {
    v38 = sub_141826500((__int64)v75, v27);
    if ( v38 )
    {
      *(_QWORD *)(a1 + 8) = 2;
      *(_QWORD *)(a1 + 16) = v38;
LABEL_34:
      *(_QWORD *)a1 = -1;
      sub_14036AC00(v46);
      goto LABEL_35;
    }
  }
  sub_140F1C6E0(&v66, a2, v73);
  v39 = v66;
  v58 = *(_OWORD *)v67;
  *(_QWORD *)&v59 = *(_QWORD *)&v67[16];
  if ( v66 != -1 )
  {
    v40 = *(_OWORD *)&v67[24];
    v41 = *(_OWORD *)&v67[40];
    v42 = *(_OWORD *)&v67[56];
    *(_OWORD *)(a1 + 88) = *(_OWORD *)&v67[72];
    *(_OWORD *)(a1 + 72) = v42;
    *(_OWORD *)(a1 + 56) = v41;
    *(_OWORD *)(a1 + 40) = v40;
    *(_QWORD *)(a1 + 32) = v59;
    *(_OWORD *)(a1 + 16) = v58;
    *(_QWORD *)(a1 + 8) = v39;
    goto LABEL_34;
  }
  v43 = v59;
  sub_140029C70(&v58);
  sub_14054A600(&v66, a7, 0, 1, 1u);
  v44 = *(_QWORD *)v67;
  if ( (_DWORD)v66 == 1 )
    sub_141AD838A(*(__int64 *)v67, *(__int64 *)&v67[8]);
  v45 = *(_QWORD *)&v67[8];
  if ( a7 )
    sub_141A86D50(*(__m128i **)&v67[8], a6, a7);
  sub_141A86D50((__m128i *)(a1 + 24), (const __m128i *)v46, 0x98u);
  *(_QWORD *)a1 = v44;
  *(_QWORD *)(a1 + 8) = v45;
  *(_QWORD *)(a1 + 16) = a7;
  *(_DWORD *)(a1 + 176) = v43;
  if ( v72 )
    sub_140001660(v75, v72, 1u);
  if ( (_QWORD)v56 )
    sub_140001660(v28, v56, 1u);
  sub_140029C70(&v64);
  sub_1400307F0(Address, v77);
  return a1;
}

