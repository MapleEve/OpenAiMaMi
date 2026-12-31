/* command: clean
platform: windows-x64
va: 0x140ca5910
matched_function: sub_140CA5910
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// win 1.2.8 | module core/repository | attributed via panic-Location xref (win-native); src/core/repository.rs:2594:13
// [S3 accounts-repository-oauth] repository 账户状态构造/协调 helper。组合账户记录、锁和状态结果并返回，错误在认证/内存/运行时边界传播；未见独立网络请求。
__int64 __fastcall sub_140CA5910(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  __m128i v5; // xmm0
  HWND v6; // r14
  __m128i v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm2
  __int64 v10; // rax
  __m128i v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm2
  __m128i v14; // xmm0
  __int64 v15; // r15
  __int64 v16; // r13
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // r9
  __int64 v20; // r14
  bool v21; // zf
  __int128 v22; // rax
  __m128i si128; // xmm0
  __int64 v24; // r13
  __int64 v25; // r12
  __int128 v26; // kr00_16
  __int64 v27; // rbx
  __int32 v28; // edx
  __int64 v29; // rax
  __m128i v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm2
  __int64 v34; // rdi
  __int64 v35; // rbx
  __int64 v36; // r14
  const __m128i *v37; // r15
  __m128i v39; // xmm0
  __int64 v40; // rax
  __int64 v41; // rdx
  unsigned __int64 v42; // rax
  __int64 v43; // rdi
  __int64 v44; // rax
  __m128i v45; // xmm0
  __int64 v46; // rbx
  __m128i v47; // xmm0
  __int64 v48; // rax
  __int32 v49; // edx
  __int64 v50; // rax
  __m128i v51; // xmm0
  __int64 v52; // rax
  __int128 *v53; // rdx
  int v54; // r15d
  __int128 *v55; // rdx
  int v56; // r13d
  __int64 v57; // r14
  __int64 v58; // rdi
  __int64 v59; // rbx
  __int64 v60; // rbx
  bool v61; // r14
  __int64 v62; // rax
  __int64 v63; // rcx
  __m128i v64; // xmm0
  __int128 v65; // xmm1
  __m128i v66; // xmm0
  __int128 v67; // xmm1
  __int128 v68; // xmm2
  __int64 v69; // rdi
  _QWORD *v70; // rbx
  __int64 v71; // rdx
  __int64 v72; // rdx
  __int64 v74; // rdi
  __int64 v75; // rbx
  __int64 v76; // r14
  const __m128i *v77; // r15
  __m128i v79; // xmm0
  __int64 v80; // rax
  __int64 v81; // rdx
  unsigned __int64 v82; // rax
  __int64 v83; // rdi
  __int64 v84; // rax
  __int64 i; // r15
  __m128i v87; // [rsp+40h] [rbp-40h] BYREF
  __int64 v88; // [rsp+50h] [rbp-30h]
  __m128i v89; // [rsp+58h] [rbp-28h] BYREF
  __m256i v90; // [rsp+68h] [rbp-18h]
  __int64 v91; // [rsp+88h] [rbp+8h]
  __m128i v92; // [rsp+90h] [rbp+10h] BYREF
  __m256i v93; // [rsp+A0h] [rbp+20h]
  __int128 v94; // [rsp+C0h] [rbp+40h]
  __int128 v95; // [rsp+D0h] [rbp+50h]
  __int64 v96; // [rsp+E0h] [rbp+60h]
  __m128i v97; // [rsp+F0h] [rbp+70h] BYREF
  __int128 v98; // [rsp+100h] [rbp+80h]
  __int128 v99; // [rsp+110h] [rbp+90h]
  __m128i v100; // [rsp+120h] [rbp+A0h] BYREF
  __int128 v101; // [rsp+130h] [rbp+B0h]
  __int128 v102; // [rsp+140h] [rbp+C0h]
  __int128 v103; // [rsp+150h] [rbp+D0h]
  __m128i v104; // [rsp+160h] [rbp+E0h] BYREF
  __int64 v105; // [rsp+170h] [rbp+F0h]
  _DWORD v106[3]; // [rsp+184h] [rbp+104h] BYREF
  __m128i v107; // [rsp+190h] [rbp+110h] BYREF
  __int128 v108; // [rsp+1A0h] [rbp+120h]
  __int64 v109; // [rsp+1B0h] [rbp+130h]
  __m128i v110; // [rsp+1C0h] [rbp+140h] BYREF
  __m256i v111; // [rsp+1D0h] [rbp+150h]
  __int128 v112; // [rsp+1F0h] [rbp+170h]
  __int128 v113; // [rsp+200h] [rbp+180h]
  __int128 v114; // [rsp+210h] [rbp+190h]
  __m128i v115; // [rsp+220h] [rbp+1A0h] BYREF
  __int64 v116; // [rsp+230h] [rbp+1B0h]
  _BYTE v117[96]; // [rsp+240h] [rbp+1C0h] BYREF
  HWND hObject; // [rsp+2A0h] [rbp+220h] BYREF
  __int64 v119; // [rsp+2A8h] [rbp+228h]
  __int64 v120; // [rsp+2B0h] [rbp+230h]
  char v121; // [rsp+2BBh] [rbp+23Bh]
  char v122; // [rsp+2BCh] [rbp+23Ch]
  char v123; // [rsp+2BDh] [rbp+23Dh]
  char v124; // [rsp+2BEh] [rbp+23Eh]
  char v125; // [rsp+2BFh] [rbp+23Fh]
  __int64 v126; // [rsp+2C0h] [rbp+240h]

  v126 = -2;
  sub_1418135A0((unsigned int)&v100, a2[33], a2[34], (unsigned int)".account-domain.lockaccount stateGETHEAD", 20);
  v120 = v100.m128i_i64[1];
  sub_140337A50((__int64)v117, v100.m128i_i32[2], v101, (__int64)"account stateGETHEAD", 13);
  v4 = *(_QWORD *)v117;
  if ( *(_QWORD *)v117 != -1 )
  {
    v113 = *(_OWORD *)&v117[80];
    v5 = _mm_loadu_si128((const __m128i *)&v117[16]);
    v112 = *(_OWORD *)&v117[64];
    v111 = *(__m256i *)&v117[32];
    v110 = v5;
  }
  v6 = *(HWND *)&v117[8];
  if ( v100.m128i_i64[0] )
    sub_140001660(v120, v100.m128i_i64[0], 1);
  if ( (_DWORD)v4 == -1 )
  {
    hObject = v6;
    sub_140C96FF0((__int64)v117, a2[37], a2[38]);
    v10 = *(_QWORD *)v117;
    v110 = *(__m128i *)&v117[8];
    v111 = *(__m256i *)&v117[24];
    v112 = *(_OWORD *)&v117[56];
    v113 = *(_OWORD *)&v117[72];
    *(_QWORD *)&v114 = *(_QWORD *)&v117[88];
    if ( *(_QWORD *)v117 != -1 )
    {
      *(_QWORD *)(a1 + 96) = v114;
      *(_OWORD *)(a1 + 80) = v113;
      v11 = _mm_load_si128(&v110);
      v12 = *(_OWORD *)v111.m256i_i8;
      v13 = *(_OWORD *)&v111.m256i_u64[2];
      *(_OWORD *)(a1 + 64) = v112;
      *(_OWORD *)(a1 + 48) = v13;
      *(_OWORD *)(a1 + 32) = v12;
      *(__m128i *)(a1 + 16) = v11;
      *(_QWORD *)(a1 + 8) = v10;
      *(_QWORD *)a1 = 1;
LABEL_38:
      v44 = sub_1415A57F0(&hObject);
      if ( v44 && (unsigned int)(v44 & 3) - 2 >= 2 && (v44 & 3) != 0 )
      {
        *(_QWORD *)&v117[8] = v44 - 1;
        v117[0] = 3;
        sub_14184E560((__int64)&v117[8]);
      }
LABEL_90:
      CloseHandle(hObject);
      return a1;
    }
    v96 = v114;
    v95 = v113;
    v14 = _mm_load_si128(&v110);
    v94 = v112;
    v93 = v111;
    v92 = v14;
    v15 = v111.m256i_i64[0];
    sub_14035D0B0(&v92, a2);
    v16 = v92.m128i_i64[1];
    v17 = v93.m256i_i64[0];
    v18 = sub_14180FC20();
    v20 = v18;
    v21 = *(_BYTE *)(v18 + 16) == 1;
    v91 = v15;
    if ( v21 )
    {
      v22 = *(_OWORD *)v18;
    }
    else
    {
      *(_QWORD *)&v22 = sub_141827530();
      *(_OWORD *)v20 = v22;
      *(_BYTE *)(v20 + 16) = 1;
    }
    *(_QWORD *)v20 = v22 + 1;
    *(_OWORD *)&v117[16] = xmmword_141C4F150;
    *(__m128i *)v117 = _mm_loadu_si128((const __m128i *)&off_141C4F140);
    *(_OWORD *)&v117[32] = v22;
    if ( v17 )
    {
      LOBYTE(v19) = 1;
      sub_141AB3150(v117, v17, &v117[32], v19);
      for ( i = 0; i != v17; ++i )
      {
        sub_14183E980(&v110, 424 * i + v16 + 192);
        sub_140A96CF0(v117, &v110);
      }
    }
    si128 = _mm_load_si128((const __m128i *)v117);
    v99 = *(_OWORD *)&v117[32];
    v98 = *(_OWORD *)&v117[16];
    v97 = si128;
    v120 = v93.m256i_i64[1];
    if ( v93.m256i_i64[0] )
    {
      if ( v120 != -1 )
      {
        v24 = v92.m128i_i64[1];
        v25 = 424 * v93.m256i_i64[0];
        v26 = *(_OWORD *)&v93.m256i_u64[2];
        v27 = 0;
        while ( *(_QWORD *)(v24 + v27 + 208) != *((_QWORD *)&v26 + 1)
             || (unsigned int)sub_141A86C50(
                                *(unsigned __int64 **)(v24 + v27 + 200),
                                v26,
                                *((unsigned __int64 *)&v26 + 1)) )
        {
          v27 += 424;
          if ( v25 == v27 )
            goto LABEL_19;
        }
LABEL_23:
        v110.m128i_i32[0] = sub_141814B30();
        v110.m128i_i32[1] = v28;
        sub_141814AE0(v117, &v110, 3577643008LL, 27111902);
        if ( v117[0] )
          v29 = 0;
        else
          v29 = *(_QWORD *)&v117[8];
        *((_QWORD *)&v95 + 1) = v29;
        HIDWORD(_RAX) = (unsigned __int64)sub_140C81E90(v117, a2, (__int64)&v92, 0) >> 32;
        if ( *(_DWORD *)v117 != -1 )
        {
          *(_OWORD *)(a1 + 88) = *(_OWORD *)&v117[80];
          *(_OWORD *)(a1 + 72) = *(_OWORD *)&v117[64];
          v31 = _mm_loadu_si128((const __m128i *)v117);
          v32 = *(_OWORD *)&v117[16];
          v33 = *(_OWORD *)&v117[32];
          *(_OWORD *)(a1 + 56) = *(_OWORD *)&v117[48];
          *(_OWORD *)(a1 + 40) = v33;
          *(_OWORD *)(a1 + 24) = v32;
          *(__m128i *)(a1 + 8) = v31;
          *(_QWORD *)a1 = 1;
          v34 = v97.m128i_i64[1];
          if ( v97.m128i_i64[1] )
          {
            v35 = *((_QWORD *)&v98 + 1);
            if ( *((_QWORD *)&v98 + 1) )
            {
              v36 = v97.m128i_i64[0];
              v37 = (const __m128i *)(v97.m128i_i64[0] + 16);
              _R12D = ~_mm_movemask_epi8(_mm_load_si128((const __m128i *)v97.m128i_i64[0]));
              do
              {
                for ( ; !(_WORD)_R12D; LOWORD(_R12D) = ~(_WORD)_R12D )
                {
                  v39 = _mm_load_si128(v37);
                  v36 -= 384;
                  ++v37;
                  _R12D = _mm_movemask_epi8(v39);
                }
                __asm { tzcnt   eax, r12d }
                v40 = -3 * _RAX;
                v41 = *(_QWORD *)(v36 + 8 * v40 - 24);
                if ( v41 )
                  sub_140001660(*(_QWORD *)(v36 + 8 * v40 - 16), v41, 1);
                --v35;
                _RAX = _R12D & (unsigned int)(_R12D - 1);
                _R12D &= _R12D - 1;
              }
              while ( v35 );
            }
            v42 = (24 * v34) & 0xFFFFFFFFFFFFFFF0uLL;
            v43 = v42 + v34 + 49;
            if ( v43 )
              sub_140001660(v97.m128i_i64[0] - v42 - 32, v43, 16);
          }
          sub_14003EFD0(&v92);
          goto LABEL_38;
        }
        sub_140F14BE0(&v110, a2[69], a2[70]);
        if ( v110.m128i_i32[0] == -1 )
        {
          v47 = _mm_loadu_si128((const __m128i *)&v110.m128i_u64[1]);
          v108 = *(_OWORD *)&v111.m256i_u64[1];
          v109 = v111.m256i_i64[3];
          v107 = v47;
          v46 = v111.m256i_i64[1];
        }
        else
        {
          *(_OWORD *)&v117[80] = v114;
          *(_OWORD *)&v117[64] = v113;
          v45 = _mm_loadu_si128(&v110);
          *(_OWORD *)&v117[48] = v112;
          *(__m256i *)&v117[16] = v111;
          *(__m128i *)v117 = v45;
          LODWORD(v109) = 3;
          v107.m128i_i64[0] = 0;
          v107.m128i_i64[1] = 8;
          v108 = 0;
          sub_140E892B0(v117);
          v46 = 0;
        }
        sub_14035D6E0((unsigned __int64)&v107, &v97);
        v89.m128i_i64[0] = -1;
        v48 = -1;
        if ( (_QWORD)v108 != v46 )
        {
          v119 = -1;
          v125 = 1;
          v110.m128i_i32[0] = sub_141814B30();
          v110.m128i_i32[1] = v49;
          v119 = -1;
          v125 = 1;
          sub_141814AE0(v117, &v110, 3577643008LL, 27111902);
          if ( v117[0] )
            v50 = 0;
          else
            v50 = *(_QWORD *)&v117[8];
          *((_QWORD *)&v108 + 1) = v50;
          v119 = -1;
          v125 = 1;
          sub_140F14F20(&v110);
          if ( v110.m128i_i32[0] == -1 )
            goto LABEL_55;
          *(_OWORD *)&v117[80] = v114;
          *(_OWORD *)&v117[64] = v113;
          v51 = _mm_loadu_si128(&v110);
          *(_OWORD *)&v117[48] = v112;
          *(__m256i *)&v117[16] = v111;
          *(__m128i *)v117 = v51;
          if ( *(_QWORD *)off_14245CE70 >= 2u )
          {
            v115.m128i_i64[0] = (__int64)v117;
            v115.m128i_i64[1] = (__int64)sub_140F52790;
            v100.m128i_i64[0] = (__int64)&unk_141C4F7D2;
            v100.m128i_i64[1] = 31;
            *(_QWORD *)&v101 = &unk_141C4F7D2;
            *((_QWORD *)&v101 + 1) = 31;
            *(_QWORD *)&v102 = &off_141C52028;
            sub_14036F5C0(&unk_141C51FF2, &v115, 2, &v100);
          }
          v100 = *(__m128i *)&v117[8];
          v101 = *(_OWORD *)&v117[24];
          v102 = *(_OWORD *)&v117[40];
          v103 = *(_OWORD *)&v117[56];
          v104 = _mm_loadu_si128((const __m128i *)&v117[72]);
          v105 = *(_QWORD *)&v117[88];
          if ( *(_QWORD *)v117 == -1 )
          {
LABEL_55:
            v48 = -1;
          }
          else
          {
            *(__m128i *)&v117[8] = v100;
            *(_OWORD *)&v117[24] = v101;
            *(_OWORD *)&v117[40] = v102;
            *(_OWORD *)&v117[56] = v103;
            *(__m128i *)&v117[72] = _mm_load_si128(&v104);
            *(_QWORD *)&v117[88] = v105;
            nullsub_1();
            v52 = sub_140001650(30, 1);
            if ( !v52 )
              sub_141AD838A(1, 30);
            *(_OWORD *)(v52 + 14) = *(__int128 *)((char *)&xmmword_141C53231 + 14);
            v120 = v52;
            *(__m128i *)v52 = _mm_loadu_si128((const __m128i *)&xmmword_141C53231);
            v110.m128i_i64[0] = (__int64)v117;
            v110.m128i_i64[1] = (__int64)sub_140F52790;
            sub_14183E520(&v87, &unk_141C5324F, &v110);
            sub_140027310(&v89);
            v89.m128i_i64[0] = 30;
            v89.m128i_i64[1] = v120;
            v90.m256i_i64[0] = 30;
            *(__m128i *)&v90.m256i_u64[1] = _mm_loadu_si128(&v87);
            v90.m256i_i64[3] = v88;
            v119 = 30;
            v125 = 1;
            sub_140C433A0(v117);
            v48 = 30;
          }
        }
        v53 = (__int128 *)a2[45];
        v120 = v48;
        v119 = v48;
        v125 = 1;
        sub_140CC9E30((__int64)v117, v53);
        v54 = *(_DWORD *)v117;
        v116 = *(_QWORD *)&v117[24];
        v115 = _mm_loadu_si128((const __m128i *)&v117[8]);
        v55 = (__int128 *)a2[49];
        v122 = 1;
        v121 = 1;
        sub_140CC9E30((__int64)v117, v55);
        v56 = *(_DWORD *)v117;
        v57 = *(_QWORD *)&v117[24];
        *(_QWORD *)&v101 = *(_QWORD *)&v117[24];
        v100 = _mm_loadu_si128((const __m128i *)&v117[8]);
        v58 = v100.m128i_i64[1];
        v59 = v116;
        if ( *(_QWORD *)&v117[24] > (unsigned __int64)(v115.m128i_i64[0] - v116) )
        {
          v124 = 1;
          v123 = 1;
          sub_141A8A4B0((unsigned int)&v115, v116, *(_DWORD *)&v117[24], 8, 48);
          v59 = v116;
        }
        else if ( !*(_QWORD *)&v117[24] )
        {
LABEL_59:
          v60 = v57 + v59;
          v116 = v60;
          *(_QWORD *)&v101 = 0;
          v61 = v120 == -1;
          if ( (_DWORD)v120 != -1 )
          {
            if ( v60 == v115.m128i_i64[0] )
              sub_141A8D2A0(&v115);
            v62 = v115.m128i_i64[1];
            v63 = 48 * v60;
            v64 = _mm_loadu_si128(&v89);
            v65 = *(_OWORD *)v90.m256i_i8;
            *(_OWORD *)(v115.m128i_i64[1] + v63 + 32) = *(_OWORD *)&v90.m256i_u64[2];
            *(_OWORD *)(v62 + v63 + 16) = v65;
            *(__m128i *)(v62 + v63) = v64;
            v116 = v60 + 1;
          }
          v106[0] = v54;
          v106[1] = v56;
          v106[2] = v91 - v93.m256i_i32[0];
          v111.m256i_i64[0] = v116;
          v110 = _mm_load_si128(&v115);
          v124 = 0;
          v123 = v61;
          sub_140F07A80(v117, v106, &v110);
          *(_OWORD *)(a1 + 88) = *(_OWORD *)&v117[80];
          *(_OWORD *)(a1 + 72) = *(_OWORD *)&v117[64];
          v66 = _mm_loadu_si128((const __m128i *)v117);
          v67 = *(_OWORD *)&v117[16];
          v68 = *(_OWORD *)&v117[32];
          *(_OWORD *)(a1 + 56) = *(_OWORD *)&v117[48];
          *(_OWORD *)(a1 + 40) = v68;
          *(_OWORD *)(a1 + 24) = v67;
          *(__m128i *)(a1 + 8) = v66;
          *(_QWORD *)a1 = 0;
          if ( v100.m128i_i64[0] )
            sub_140001660(v58, 48 * v100.m128i_i64[0], 8);
          v69 = v108;
          if ( (_QWORD)v108 )
          {
            v70 = (_QWORD *)(v107.m128i_i64[1] + 152);
            do
            {
              v71 = *(v70 - 1);
              if ( v71 )
                sub_140001660(*v70, v71, 1);
              if ( *((_DWORD *)v70 - 14) != 2 )
              {
                v72 = *(v70 - 5);
                if ( v72 != -1 )
                {
                  if ( v72 )
                    sub_140001660(*(v70 - 4), v72, 1);
                }
              }
              v70 += 24;
              --v69;
            }
            while ( v69 );
          }
          HIDWORD(_RAX) = v107.m128i_i32[1];
          if ( v107.m128i_i64[0] )
            HIDWORD(_RAX) = (unsigned __int64)sub_140001660(v107.m128i_i64[1], 192 * v107.m128i_i64[0], 8) >> 32;
          v74 = v97.m128i_i64[1];
          if ( v97.m128i_i64[1] )
          {
            v75 = *((_QWORD *)&v98 + 1);
            if ( *((_QWORD *)&v98 + 1) )
            {
              v76 = v97.m128i_i64[0];
              v77 = (const __m128i *)(v97.m128i_i64[0] + 16);
              _R12D = ~_mm_movemask_epi8(_mm_load_si128((const __m128i *)v97.m128i_i64[0]));
              do
              {
                for ( ; !(_WORD)_R12D; LOWORD(_R12D) = ~(_WORD)_R12D )
                {
                  v79 = _mm_load_si128(v77);
                  v76 -= 384;
                  ++v77;
                  _R12D = _mm_movemask_epi8(v79);
                }
                __asm { tzcnt   eax, r12d }
                v80 = -3 * _RAX;
                v81 = *(_QWORD *)(v76 + 8 * v80 - 24);
                if ( v81 )
                  sub_140001660(*(_QWORD *)(v76 + 8 * v80 - 16), v81, 1);
                --v75;
                _RAX = _R12D & (unsigned int)(_R12D - 1);
                _R12D &= _R12D - 1;
              }
              while ( v75 );
            }
            v82 = (24 * v74) & 0xFFFFFFFFFFFFFFF0uLL;
            v83 = v82 + v74 + 49;
            if ( v83 )
              sub_140001660(v97.m128i_i64[0] - v82 - 32, v83, 16);
          }
          sub_14003EFD0(&v92);
          v84 = sub_1415A57F0(&hObject);
          if ( v84 && (unsigned int)(v84 & 3) - 2 >= 2 && (v84 & 3) != 0 )
          {
            *(_QWORD *)&v117[8] = v84 - 1;
            v117[0] = 3;
            sub_14184E560((__int64)&v117[8]);
          }
          goto LABEL_90;
        }
        sub_141A86D50(v115.m128i_i64[1] + 48 * v59, v58, 48 * v57);
        v59 = v116;
        goto LABEL_59;
      }
    }
    else
    {
LABEL_19:
      if ( v120 != -1 && v120 )
        sub_140001660(v93.m256i_i64[2], v120, 1);
    }
    v93.m256i_i64[1] = -1;
    goto LABEL_23;
  }
  *(_OWORD *)(a1 + 88) = v113;
  v7 = _mm_load_si128(&v110);
  v8 = *(_OWORD *)v111.m256i_i8;
  v9 = *(_OWORD *)&v111.m256i_u64[2];
  *(_OWORD *)(a1 + 72) = v112;
  *(_OWORD *)(a1 + 56) = v9;
  *(_OWORD *)(a1 + 40) = v8;
  *(__m128i *)(a1 + 24) = v7;
  *(_QWORD *)(a1 + 8) = v4;
  *(_QWORD *)(a1 + 16) = v6;
  *(_QWORD *)a1 = 1;
  return a1;
}

