/* command: begin_chatgpt_oauth_login
platform: windows-x64
va: 0x14089c320
matched_function: sub_14089C320
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// win 1.2.8 | module core/oauth_login | attributed via panic-Location xref (win-native); src/commands/account_oauth.rs:74:54, src/commands/account_oauth.rs:117:54
// [S3 accounts-repository-oauth] OAuth 登录主状态机。构造本地 127.0.0.1:1455 回调监听 /auth/callback，协调浏览器授权、callback channel、账户锁和认证结果；错误覆盖地址解析、callback channel closed、锁中毒与无效分支。输出登录状态/错误，不把外部授权服务响应当作静态已知事实。
char __fastcall sub_14089C320(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // r15
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // rbx
  __int64 v8; // rax
  __m128i v9; // xmm0
  __m128i v10; // xmm1
  __int128 v11; // xmm2
  __int64 *v12; // r15
  int v13; // esi
  __int64 v14; // r13
  unsigned __int64 v15; // rdi
  int v16; // r12d
  unsigned int v17; // esi
  __int64 v18; // r14
  char v19; // al
  unsigned __int64 v20; // r14
  volatile signed __int64 *v21; // rsi
  char *v22; // r12
  __int64 v23; // rax
  __int64 v24; // rax
  volatile signed __int64 *v25; // rdi
  char *v26; // r12
  __int64 v27; // rax
  __int64 v28; // rax
  char v29; // al
  signed __int64 v30; // rax
  signed __int64 v31; // rtt
  volatile signed __int64 *v32; // rsi
  __int64 v33; // rbx
  __int64 v34; // rax
  _OWORD *v35; // r13
  __m128i v36; // xmm0
  __int64 v37; // rcx
  void *v38; // rax
  __int64 v39; // rdx
  char *v40; // rsi
  __int64 v41; // rdi
  _OWORD *v42; // r14
  char v43; // al
  volatile signed __int64 **v44; // r13
  __int64 v45; // r9
  __int64 v46; // rbx
  char *v47; // r14
  __int64 v48; // r13
  __int64 v49; // r12
  __int8 v50; // si
  volatile signed __int64 *v51; // rdi
  __int64 v52; // rdx
  __int8 v53; // si
  __int64 v54; // r13
  __int64 v55; // r12
  volatile signed __int64 *v56; // rdi
  __int64 v57; // rdx
  __int64 v58; // rdx
  __int64 v59; // rdi
  __int64 v60; // r12
  __int64 v61; // rsi
  __int64 v62; // rdi
  __int64 v63; // rcx
  __int64 v64; // rax
  const char *v65; // rdx
  __int64 v66; // r8
  volatile signed __int64 *v67; // rax
  __m128i v68; // xmm1
  __int64 v69; // rax
  __int64 v70; // rdx
  volatile signed __int64 *v71; // r15
  volatile signed __int64 **v72; // rsi
  __int64 v73; // r8
  __int64 v74; // r14
  __int64 v75; // rbx
  int v76; // ecx
  __m128i v77; // xmm1
  __int64 v78; // rdi
  __int64 v79; // r15
  __int64 v80; // rsi
  char *v81; // r14
  __int64 v82; // r15
  unsigned __int64 v83; // rdi
  volatile signed __int64 *v84; // rbx
  __int64 v85; // rdx
  __int64 v86; // rdx
  __int64 v87; // rax
  __int64 v88; // rax
  __int64 v89; // rdx
  int v90; // eax
  bool v91; // zf
  __int64 v92; // rsi
  volatile signed __int64 **v93; // rcx
  _QWORD *v94; // rsi
  char v95; // al
  __int64 v96; // rcx
  __m128i *v97; // rsi
  __int64 v98; // rdx
  __int64 v99; // r8
  __int64 v100; // r9
  __int64 v101; // rax
  __int128 v102; // xmm0
  __m128i si128; // xmm1
  __m128i v104; // xmm0
  __int32 v105; // esi
  __int32 v106; // r14d
  volatile signed __int64 *v107; // rdi
  __int64 v108; // rsi
  __int64 v109; // rcx
  __m128i v110; // xmm0
  __int64 v111; // rsi
  char *v112; // rbx
  char v113; // al
  __int64 v114; // rax
  __int64 v115; // r12
  __int8 v116; // r15
  __int64 v117; // rdi
  __int64 v118; // rax
  __int64 v119; // rsi
  char v120; // al
  char v121; // r14
  char v122; // r14
  __int64 v123; // rcx
  __int64 v124; // rsi
  __int64 v125; // rdx
  __int64 v126; // rdx
  volatile signed __int64 **v127; // rsi
  __int64 v128; // r8
  volatile signed __int64 *v129; // r12
  __int64 v130; // rdx
  int v131; // ecx
  __int64 v132; // rdi
  __int64 v133; // rdx
  __int64 v134; // rax
  __int64 v135; // rax
  __int64 v136; // rax
  __int64 v137; // r8
  __int64 v138; // rdx
  __int64 v139; // r8
  __int64 v140; // rsi
  __m128i v141; // xmm1
  __int64 v142; // rsi
  __int64 v143; // rdx
  __int64 v144; // rax
  __int64 v145; // rax
  __int64 v146; // rax
  __int64 v147; // rdx
  __int64 v148; // r15
  __int64 v149; // rdi
  __int64 v150; // r14
  __int64 *v151; // r12
  __int64 v152; // rsi
  __int64 v153; // rax
  __int128 v154; // xmm0
  __int64 v155; // rax
  __int64 v156; // rsi
  __int64 v157; // r14
  __int64 v158; // rdi
  __int64 v159; // rax
  __int64 v160; // rcx
  __int64 v161; // rdx
  __int64 v162; // rax
  __int64 v163; // rcx
  __int64 v164; // rax
  __int64 v165; // rcx
  volatile signed __int64 *v166; // r8
  _OWORD *v167; // rdx
  __int128 v168; // xmm0
  __m128i v169; // xmm1
  __int128 v170; // xmm2
  signed __int64 v171; // rsi
  signed __int64 v172; // rcx
  __int64 v173; // rdi
  void *v174; // rax
  __int64 v175; // rcx
  __int64 v176; // rax
  __int64 v177; // rax
  __int64 v178; // r15
  volatile signed __int64 *v179; // r12
  char *v180; // r13
  char v181; // al
  __int64 v182; // rdx
  char result; // al
  __int64 v184; // rsi
  __int64 v185; // r14
  __int64 v186; // rdi
  unsigned __int64 v187; // rax
  char v188; // cl
  __int64 v189; // rbx
  __int64 v190; // rsi
  __int64 v191; // rdx
  __int64 v192; // r14
  __int64 v193; // rax
  __int64 v194; // rdx
  __int64 *v195; // r8
  __int64 v196; // rax
  __int64 v197; // rcx
  __int64 v198; // rdi
  __int64 v199; // rax
  int v200; // edx
  int v201; // eax
  int v202; // edx
  __m128i v203; // xmm1
  __int128 v204; // xmm2
  __int128 v205; // xmm3
  __int128 v206; // xmm4
  __int128 v207; // xmm5
  __int128 v208; // xmm6
  char *v209; // rax
  int v210; // eax
  volatile signed __int64 **v211; // rdi
  char v212; // si
  volatile signed __int64 *v213; // rdi
  __int64 v214; // rdx
  __int64 v215; // rcx
  __int64 v216; // rdx
  volatile signed __int64 *v217; // r14
  __int64 v218; // rsi
  __int64 v219; // rax
  __m128i v220; // xmm1
  __int64 v221; // rax
  __int64 v222; // rsi
  char *v223; // rdi
  _BYTE v224[152]; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v225[152]; // [rsp+D0h] [rbp+50h] BYREF
  _BYTE v226[144]; // [rsp+168h] [rbp+E8h] BYREF
  _BYTE v227[144]; // [rsp+1F8h] [rbp+178h] BYREF
  _QWORD v228[5]; // [rsp+288h] [rbp+208h] BYREF
  char v229[144]; // [rsp+2B0h] [rbp+230h] BYREF
  __m128i v230; // [rsp+340h] [rbp+2C0h] BYREF
  __m128i v231[3]; // [rsp+350h] [rbp+2D0h] BYREF
  __int64 v232; // [rsp+380h] [rbp+300h]
  __int64 v233; // [rsp+3D0h] [rbp+350h] BYREF
  __int64 v234; // [rsp+3D8h] [rbp+358h]
  __int64 v235; // [rsp+3E0h] [rbp+360h]
  unsigned __int64 v236; // [rsp+3E8h] [rbp+368h]
  __int64 *v237; // [rsp+3F0h] [rbp+370h] BYREF
  char v238[144]; // [rsp+3F8h] [rbp+378h] BYREF
  __int128 v239; // [rsp+488h] [rbp+408h] BYREF
  __int64 v240; // [rsp+498h] [rbp+418h]
  __int128 v241; // [rsp+4A0h] [rbp+420h]
  __m128i v242; // [rsp+4B0h] [rbp+430h] BYREF
  __m128i v243; // [rsp+4C0h] [rbp+440h] BYREF
  __int128 v244; // [rsp+4D0h] [rbp+450h]
  __int128 v245; // [rsp+4E0h] [rbp+460h]
  __int128 v246; // [rsp+4F0h] [rbp+470h]
  __m128i v247; // [rsp+500h] [rbp+480h]
  __int128 v248; // [rsp+510h] [rbp+490h]
  __m128i v249; // [rsp+830h] [rbp+7B0h]
  __int64 v250; // [rsp+840h] [rbp+7C0h]
  __m128i v251; // [rsp+850h] [rbp+7D0h] BYREF
  __m128i v252; // [rsp+860h] [rbp+7E0h] BYREF
  __int64 v253; // [rsp+870h] [rbp+7F0h]
  __m128i v254; // [rsp+880h] [rbp+800h] BYREF
  __m128i v255; // [rsp+890h] [rbp+810h] BYREF
  __int128 v256; // [rsp+920h] [rbp+8A0h] BYREF
  __m128i v257; // [rsp+930h] [rbp+8B0h]
  __int128 v258; // [rsp+940h] [rbp+8C0h] BYREF
  __int64 v259; // [rsp+950h] [rbp+8D0h]
  __int64 v260; // [rsp+958h] [rbp+8D8h]
  __int64 v261; // [rsp+968h] [rbp+8E8h]
  __int64 v262; // [rsp+970h] [rbp+8F0h]
  __int64 v263; // [rsp+980h] [rbp+900h]
  __int64 v264; // [rsp+988h] [rbp+908h]
  __int64 v265; // [rsp+998h] [rbp+918h]
  __int64 v266; // [rsp+9A0h] [rbp+920h]
  __int64 v267; // [rsp+9B0h] [rbp+930h]
  __int64 v268; // [rsp+9B8h] [rbp+938h]
  __int128 v269; // [rsp+9D0h] [rbp+950h] BYREF
  __m128i v270; // [rsp+9E0h] [rbp+960h] BYREF
  __int64 v271; // [rsp+9F0h] [rbp+970h]
  __int64 v272; // [rsp+A78h] [rbp+9F8h]
  __int64 v273; // [rsp+A80h] [rbp+A00h]
  volatile signed __int64 *v274; // [rsp+A88h] [rbp+A08h]
  __int64 v275; // [rsp+A90h] [rbp+A10h]
  __int64 v276; // [rsp+A98h] [rbp+A18h]
  _BYTE v277[96]; // [rsp+AA0h] [rbp+A20h] BYREF
  __int128 v278; // [rsp+B00h] [rbp+A80h]
  char v279[728]; // [rsp+B38h] [rbp+AB8h] BYREF
  __int64 v280; // [rsp+E10h] [rbp+D90h]
  __int64 v281; // [rsp+E18h] [rbp+D98h]
  __int64 v282; // [rsp+E28h] [rbp+DA8h]
  __int64 v283; // [rsp+E30h] [rbp+DB0h]
  __int64 v284; // [rsp+E58h] [rbp+DD8h]
  __m128i v285; // [rsp+E60h] [rbp+DE0h] BYREF
  __m128i v286; // [rsp+E70h] [rbp+DF0h] BYREF
  __int64 v287; // [rsp+E80h] [rbp+E00h]
  volatile signed __int64 **v288; // [rsp+E88h] [rbp+E08h]
  volatile signed __int64 *v289; // [rsp+E90h] [rbp+E10h]
  __int64 v290; // [rsp+E98h] [rbp+E18h]
  __int64 v291; // [rsp+EA0h] [rbp+E20h]
  __int64 v292; // [rsp+EA8h] [rbp+E28h]
  __int64 v293; // [rsp+EB0h] [rbp+E30h]
  __int64 v294; // [rsp+EB8h] [rbp+E38h]
  __int64 v295; // [rsp+EC0h] [rbp+E40h]
  __int64 v296; // [rsp+EC8h] [rbp+E48h] BYREF
  __int64 v297; // [rsp+ED0h] [rbp+E50h]
  __int64 v298; // [rsp+ED8h] [rbp+E58h]
  __m128i v299; // [rsp+EE0h] [rbp+E60h] BYREF
  __int64 v300; // [rsp+EF0h] [rbp+E70h]
  __m128i v301; // [rsp+F00h] [rbp+E80h] BYREF
  __int64 v302; // [rsp+F10h] [rbp+E90h]
  __int64 v303; // [rsp+F20h] [rbp+EA0h]
  __int64 v304; // [rsp+F28h] [rbp+EA8h]
  __int64 v305; // [rsp+F30h] [rbp+EB0h]
  volatile signed __int64 **v306; // [rsp+F38h] [rbp+EB8h]
  volatile signed __int64 *v307; // [rsp+F40h] [rbp+EC0h]
  __int64 v308; // [rsp+F48h] [rbp+EC8h]
  volatile signed __int64 **v309; // [rsp+F50h] [rbp+ED0h]
  volatile signed __int64 *v310; // [rsp+F58h] [rbp+ED8h]
  __int64 v311; // [rsp+F60h] [rbp+EE0h]
  __int64 v312; // [rsp+F68h] [rbp+EE8h]
  volatile signed __int64 *v313; // [rsp+F70h] [rbp+EF0h]
  __int64 v314; // [rsp+F78h] [rbp+EF8h]
  __int64 v315; // [rsp+F80h] [rbp+F00h]
  __int64 v316; // [rsp+F98h] [rbp+F18h]
  __int64 v317; // [rsp+FA0h] [rbp+F20h]
  __int64 v318; // [rsp+FA8h] [rbp+F28h]
  __int64 v319; // [rsp+FB0h] [rbp+F30h]
  _DWORD v320[2]; // [rsp+FB8h] [rbp+F38h]
  __int64 v321; // [rsp+FC0h] [rbp+F40h]
  __int64 v322; // [rsp+FC8h] [rbp+F48h]
  __int64 v323; // [rsp+FD0h] [rbp+F50h]
  __int64 v324; // [rsp+FD8h] [rbp+F58h]
  __int64 *v325; // [rsp+FE0h] [rbp+F60h]
  char *v326; // [rsp+FE8h] [rbp+F68h]
  __int64 v327; // [rsp+FF0h] [rbp+F70h]
  __int64 v328; // [rsp+FF8h] [rbp+F78h]
  __int64 v329; // [rsp+1000h] [rbp+F80h]
  __int64 v330; // [rsp+1008h] [rbp+F88h]
  __int64 v331; // [rsp+1010h] [rbp+F90h]
  __int64 v332; // [rsp+1018h] [rbp+F98h]
  __int64 v333; // [rsp+1020h] [rbp+FA0h]
  __int64 v334; // [rsp+1028h] [rbp+FA8h]
  volatile signed __int64 *v335; // [rsp+1030h] [rbp+FB0h] BYREF
  __m128i v336; // [rsp+1038h] [rbp+FB8h] BYREF
  __int64 v337; // [rsp+1048h] [rbp+FC8h]
  _BYTE v338[7]; // [rsp+1050h] [rbp+FD0h]
  __int64 v339; // [rsp+1058h] [rbp+FD8h]
  __int64 v340; // [rsp+1060h] [rbp+FE0h]
  __int64 v341; // [rsp+1068h] [rbp+FE8h]
  __int64 v342; // [rsp+1070h] [rbp+FF0h]
  __int64 v343; // [rsp+1078h] [rbp+FF8h]
  __int64 v344; // [rsp+1080h] [rbp+1000h]
  volatile signed __int64 *v345; // [rsp+1088h] [rbp+1008h]
  __int64 v346; // [rsp+1090h] [rbp+1010h]
  __int64 v347; // [rsp+1098h] [rbp+1018h]
  volatile signed __int64 *v348; // [rsp+10A0h] [rbp+1020h] BYREF
  volatile signed __int64 *v349; // [rsp+10A8h] [rbp+1028h] BYREF
  _DWORD v350[2]; // [rsp+10B0h] [rbp+1030h]
  _DWORD v351[2]; // [rsp+10B8h] [rbp+1038h]
  _BYTE v352[7]; // [rsp+10C0h] [rbp+1040h]
  __int64 v353; // [rsp+10C8h] [rbp+1048h]
  volatile signed __int64 **v354; // [rsp+10D0h] [rbp+1050h]
  volatile signed __int64 *v355; // [rsp+10D8h] [rbp+1058h]
  __int64 v356; // [rsp+10E0h] [rbp+1060h]
  __int64 v357; // [rsp+10E8h] [rbp+1068h]
  __int64 v358; // [rsp+10F0h] [rbp+1070h]
  __int64 v359; // [rsp+10F8h] [rbp+1078h]
  volatile signed __int64 **v360; // [rsp+1100h] [rbp+1080h]
  volatile signed __int64 *v361; // [rsp+1108h] [rbp+1088h]
  _DWORD v362[2]; // [rsp+1110h] [rbp+1090h]
  __int64 v363; // [rsp+1118h] [rbp+1098h]
  volatile signed __int64 **v364; // [rsp+1120h] [rbp+10A0h]
  volatile signed __int64 *v365; // [rsp+1128h] [rbp+10A8h]
  __int64 v366; // [rsp+1130h] [rbp+10B0h]
  _OWORD *v367; // [rsp+1138h] [rbp+10B8h]
  char v368; // [rsp+1146h] [rbp+10C6h]
  char v369; // [rsp+1147h] [rbp+10C7h]
  _DWORD v370[2]; // [rsp+1148h] [rbp+10C8h]
  volatile signed __int64 **v371; // [rsp+1150h] [rbp+10D0h]
  volatile signed __int64 *v372; // [rsp+1158h] [rbp+10D8h]
  char v373; // [rsp+1167h] [rbp+10E7h] BYREF
  __int64 v374; // [rsp+1168h] [rbp+10E8h]
  __int64 Address; // [rsp+1170h] [rbp+10F0h]
  __int64 v376; // [rsp+1178h] [rbp+10F8h]
  __int64 v377; // [rsp+1180h] [rbp+1100h]
  __int64 v378; // [rsp+1188h] [rbp+1108h]

  v378 = -2;
  v366 = a3;
  v4 = a2;
  v5 = *(unsigned __int8 *)(a2 + 3056);
  v377 = a2;
  v325 = a1;
  switch ( v5 )
  {
    case 0LL:
      v6 = a2 + 1528;
      sub_141A86D50(a2 + 1528, a2, 1528);
      switch ( *(_BYTE *)(v4 + 3048) )
      {
        case 0:
          goto LABEL_4;
        case 1:
          goto LABEL_327;
        case 2:
          goto LABEL_326;
        case 3:
          goto LABEL_20;
      }
    case 1LL:
      sub_141AD8A80(&off_141BD3128);
    case 2LL:
      sub_141AD8AA0(&off_141BD3128);
    case 3LL:
      v6 = a2 + 1528;
      switch ( *(_BYTE *)(a2 + 3048) )
      {
        case 0:
LABEL_4:
          *(_WORD *)(v4 + 3049) = 0;
          v7 = v4 + 1680;
          sub_141A86D50(v4 + 1680, v6, 152);
          *(_QWORD *)(v4 + 1832) = _InterlockedExchangeAdd64(&qword_1424563B0, 1u);
          *(_QWORD *)v277 = 1;
          *(_QWORD *)&v277[8] = 1;
          *(_QWORD *)&v277[48] = 0;
          v277[56] = 0;
          nullsub_1();
          v8 = sub_140001650(64, 8);
          v339 = v6;
          if ( !v8 )
            sub_141AD8370(8, 64);
          v9 = _mm_loadu_si128((const __m128i *)v277);
          v10 = _mm_loadu_si128((const __m128i *)&v277[16]);
          v11 = *(_OWORD *)&v277[32];
          *(_OWORD *)(v8 + 48) = *(_OWORD *)&v277[48];
          *(_OWORD *)(v8 + 32) = v11;
          *(__m128i *)(v8 + 16) = v10;
          *(__m128i *)v8 = v9;
          if ( _InterlockedIncrement64((volatile signed __int64 *)v8) <= 0 )
            BUG();
          *(_BYTE *)(v4 + 3050) = 1;
          v349 = (volatile signed __int64 *)v8;
          *(_BYTE *)(v4 + 3049) = 1;
          v348 = (volatile signed __int64 *)v8;
          if ( dword_142456028 )
            sub_141AAC50D(&byte_142456000);
          if ( _InterlockedCompareExchange8(&byte_142456000, 1, 0) )
            sub_141AD6A90(&byte_142456000);
          v12 = off_14245D210;
          if ( 2 * *off_14245D210 )
          {
            LOBYTE(v90) = sub_141AD7740();
            v13 = v90;
            LOBYTE(v13) = v90 ^ 1;
            if ( byte_142456001 )
              goto LABEL_12;
LABEL_138:
            v26 = &byte_142456000;
            v27 = v377;
            if ( (_DWORD)qword_142456008 != 2 )
              goto LABEL_23;
            goto LABEL_139;
          }
          v13 = 0;
          if ( !byte_142456001 )
            goto LABEL_138;
LABEL_12:
          LODWORD(v376) = v13;
          v242.m128i_i64[0] = 0;
          v242.m128i_i64[1] = 1;
          v243.m128i_i64[0] = 0;
          *(_QWORD *)&v277[16] = 1610612768;
          *(_QWORD *)v277 = &v242;
          *(_QWORD *)&v277[8] = &off_141BE2288;
          if ( (unsigned __int8)sub_14184EC60(
                                  "poisoned lock: another task failed insidethis pair has not yet been serialized[interna"
                                  "l exception] blocking task ran twice.<本地路径>\\.cargo\\registry\\src\\in"
                                  "dex.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                                  41,
                                  v277) )
            sub_141AD86E0(
              (unsigned int)aADisplayImplem_8,
              55,
              (unsigned int)&v373,
              (unsigned int)&unk_141BD8AC8,
              (__int64)&off_141BE2340);
          v14 = v242.m128i_i64[1];
          Address = v242.m128i_i64[0];
          LODWORD(v15) = v243.m128i_u8[0];
          v16 = v243.m128i_u8[7];
          v17 = *(unsigned __int16 *)((char *)&v243.m128i_u16[2] + 1);
          v18 = *(unsigned int *)((char *)v243.m128i_u32 + 1);
          if ( !(_BYTE)v376 && 2 * *v12 && !sub_141AD7740() )
            byte_142456001 = 1;
          v19 = byte_142456000;
          byte_142456000 = 0;
          if ( v19 == 2 )
            WakeByAddressSingle(&byte_142456000);
          if ( Address != -1 )
          {
            v20 = ((unsigned __int64)((v16 << 16) | v17) << 32) | v18;
            v21 = v348;
            if ( !v348 )
              goto LABEL_39;
            goto LABEL_28;
          }
          v26 = (char *)v14;
          v13 = v15;
          v27 = v377;
          if ( *(_DWORD *)(v14 + 8) != 2 )
          {
LABEL_23:
            nullsub_1();
            v28 = sub_140001650(72, 1);
            if ( !v28 )
            {
              Address = (__int64)v26;
              LODWORD(v376) = v13;
              sub_141AD838A(1, 72);
            }
            *(_OWORD *)(v28 + 48) = xmmword_141BD6B70;
            *(_OWORD *)(v28 + 32) = xmmword_141BD6B60;
            *(_OWORD *)(v28 + 16) = xmmword_141BD6B50;
            *(__m128i *)v28 = _mm_loadu_si128((const __m128i *)&xmmword_141BD6B40);
            *(_QWORD *)(v28 + 64) = 0x8280E395AFE88D86uLL;
            if ( (v13 & 1) == 0 )
            {
              if ( 2 * *v12 )
              {
                v222 = v28;
                v91 = !sub_141AD7740();
                v28 = v222;
                if ( v91 )
                  v26[1] = 1;
              }
            }
            v14 = v28;
            v29 = *v26;
            *v26 = 0;
            v20 = 0;
            LOBYTE(v15) = 72;
            Address = 72;
            if ( v29 == 2 )
            {
              WakeByAddressSingle(v26);
              v20 = 0;
              v21 = v348;
              if ( !v348 )
                goto LABEL_39;
            }
            else
            {
              v21 = v348;
              if ( !v348 )
              {
LABEL_39:
                *(_BYTE *)(v377 + 3049) = 0;
                v32 = v349;
                if ( v349 )
                {
                  if ( (sub_141696F60(v349 + 6) & 5) == 1 )
                    (*(void (__fastcall **)(_QWORD))(*((_QWORD *)v32 + 4) + 16LL))(*((_QWORD *)v32 + 5));
                  if ( v349 && !_InterlockedDecrement64(v349) )
                    sub_141694EC0(&v349);
                }
                *(_BYTE *)(v377 + 3050) = 0;
                sub_14003A1C0(v7);
                v33 = -1;
                goto LABEL_257;
              }
            }
LABEL_28:
            v30 = *((_QWORD *)v21 + 6);
            do
            {
              v31 = v30;
              v30 = _InterlockedCompareExchange64(v21 + 6, v30 | 4, v30);
            }
            while ( v31 != v30 );
            if ( (v30 & 0xA) == 8 )
            {
              v12 = (__int64 *)v30;
              (*(void (__fastcall **)(_QWORD))(*((_QWORD *)v21 + 2) + 16LL))(*((_QWORD *)v21 + 3));
              v30 = (signed __int64)v12;
            }
            if ( (v30 & 3) == 1 )
            {
              _InterlockedAnd64(v21 + 6, 0xFFFFFFFFFFFFFFFEuLL);
              v12 = (__int64 *)v30;
              sub_141696C60((_QWORD *)v21 + 4);
              LOBYTE(v30) = (_BYTE)v12;
            }
            if ( (v30 & 2) != 0 )
              *((_BYTE *)v21 + 56) = 0;
            if ( v348 && !_InterlockedDecrement64(v348) )
              sub_141694EC0(&v348);
            goto LABEL_39;
          }
LABEL_139:
          LODWORD(v376) = v13;
          v374 = *(_QWORD *)(v27 + 1832);
          *(_BYTE *)(v27 + 3050) = 0;
          v372 = v349;
          v91 = *((_DWORD *)v26 + 2) == 1;
          Address = (__int64)v26;
          if ( v91 )
          {
            v92 = *(_QWORD *)(Address + 16);
            if ( v92 )
            {
              v371 = (volatile signed __int64 **)(Address + 16);
              if ( (sub_141696F60(v92 + 48) & 5) == 1 )
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v92 + 32) + 16LL))(*(_QWORD *)(v92 + 40));
              v93 = v371;
              if ( *v371 && !_InterlockedDecrement64(*v371) )
                sub_141694EC0(v93);
            }
          }
          v94 = (_QWORD *)Address;
          *(_QWORD *)(Address + 8) = 1;
          v94[2] = v372;
          v94[3] = v374;
          *((_WORD *)v94 + 16) = 0;
          if ( (v376 & 1) == 0 && 2 * *v12 && !sub_141AD7740() )
            *((_BYTE *)v94 + 1) = 1;
          v95 = *(_BYTE *)v94;
          *(_BYTE *)v94 = 0;
          if ( v95 == 2 )
            WakeByAddressSingle(v94);
          v4 = v377;
          v24 = *(_QWORD *)(v377 + 1832);
          *(_BYTE *)(v377 + 3049) = 0;
          v25 = v348;
          *(_QWORD *)(v4 + 1888) = v24;
          *(_QWORD *)(v4 + 1896) = v25;
          *(_QWORD *)(v4 + 1968) = v7;
          v22 = (char *)(v4 + 1987);
          *(_BYTE *)(v4 + 1987) = 0;
LABEL_151:
          *(_DWORD *)(v4 + 1983) = 0;
          *(_QWORD *)(v4 + 1976) = 0;
          *(_QWORD *)(v4 + 1904) = v7;
          *(_QWORD *)(v4 + 1912) = v24;
          *(_BYTE *)(v4 + 1986) = 1;
          v274 = v25;
          v294 = v4 + 1840;
          sub_140BFC480(v4 + 1840);
          *(_BYTE *)(v377 + 1985) = 1;
          v376 = v4 + 1840;
          v324 = v4 + 1840;
          sub_1416F8A00(&v256);
          v242.m128i_i64[0] = 0;
          v242.m128i_i64[1] = 1;
          v243.m128i_i64[0] = 0;
          *(_QWORD *)&v277[16] = 1610612768;
          *(_QWORD *)v277 = &v242;
          *(_QWORD *)&v277[8] = &off_141C4C058;
          if ( (unsigned __int8)sub_1416F9BC0(&v256, v277) )
            sub_141AD86E0(
              (unsigned int)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a"
                            "4abc15bcdf/library/alloc\\src\\string.rs",
              55,
              (unsigned int)&v373,
              (unsigned int)&unk_141C48E90,
              (__int64)&off_141C4C110);
          v96 = v377;
          v97 = (__m128i *)(v377 + 1920);
          *(_QWORD *)(v377 + 1936) = v243.m128i_i64[0];
          *v97 = _mm_loadu_si128(&v242);
          *(_BYTE *)(v96 + 1984) = 1;
          v98 = *(_QWORD *)(v96 + 1872);
          v99 = *(_QWORD *)(v96 + 1880);
          v100 = *(_QWORD *)(v96 + 1928);
          v101 = *(_QWORD *)(v96 + 1936);
          v46 = v376;
          v293 = v376;
          sub_140BFCE20((unsigned int)&v239, v98, v99, v100, v101);
          v4 = v377;
          *(_BYTE *)(v377 + 1985) = 0;
          *(_BYTE *)(v4 + 1978) = 1;
          *(_OWORD *)(v4 + 1992) = *(_OWORD *)v46;
          *(_QWORD *)(v4 + 2008) = *(_QWORD *)(v46 + 16);
          *(_BYTE *)(v4 + 1984) = 0;
          *(_QWORD *)&v277[16] = v97[1].m128i_i64[0];
          *(__m128i *)v277 = *v97;
          *(_BYTE *)(v4 + 1986) = 0;
          *(_OWORD *)&v277[24] = v239;
          *(_QWORD *)&v277[40] = v240;
          v102 = *(_OWORD *)v277;
          v256 = *(_OWORD *)v277;
          si128 = _mm_load_si128((const __m128i *)&v277[16]);
          v257 = si128;
          v258 = *(_OWORD *)&v277[32];
          v45 = v4 + 2016;
          *(_OWORD *)(v4 + 2048) = *(_OWORD *)&v277[32];
          *(__m128i *)(v4 + 2032) = si128;
          *(_OWORD *)(v4 + 2016) = v102;
          *(_QWORD *)(v4 + 2064) = v25;
          v44 = (volatile signed __int64 **)(v4 + 2144);
          *(_BYTE *)(v4 + 2144) = 0;
LABEL_153:
          *(_QWORD *)(v4 + 2146) = 0;
          *(_DWORD *)(v4 + 2153) = 0;
          *(_BYTE *)(v4 + 2149) = 1;
          *(_OWORD *)(v4 + 2160) = *(_OWORD *)v45;
          *(_QWORD *)(v4 + 2176) = *(_QWORD *)(v45 + 16);
          *(__m128i *)(v4 + 2072) = _mm_loadu_si128((const __m128i *)(v4 + 2040));
          *(_QWORD *)(v4 + 2088) = *(_QWORD *)(v4 + 2056);
          *(_BYTE *)(v4 + 2148) = 1;
          *(_QWORD *)(v4 + 2184) = v25;
          v367 = (_OWORD *)(v4 + 2192);
          v65 = "127.0.0.1:1455";
          *(_QWORD *)(v4 + 2192) = "127.0.0.1:1455";
          *(_QWORD *)(v4 + 2200) = 14;
          v67 = (volatile signed __int64 *)(v4 + 2240);
          *(_BYTE *)(v4 + 2240) = 0;
          v66 = 14;
LABEL_154:
          v376 = v46;
          v347 = v46;
          v374 = v45;
          v346 = v45;
          v372 = v67;
          v345 = v67;
          sub_1416A0C80(&v242, v65, v66);
          v104 = _mm_loadu_si128(&v242);
          v255 = _mm_loadu_si128(&v243);
          v254 = v104;
          v4 = v377;
          *(__m128i *)(v377 + 2224) = v255;
          *(__m128i *)(v4 + 2208) = v104;
LABEL_155:
          v371 = (volatile signed __int64 **)(v4 + 2208);
          sub_14169FBE0(&v242, v4 + 2208, v366, v45);
          v105 = v242.m128i_i32[0];
          if ( v242.m128i_i32[0] == -1 )
          {
            v112 = v22;
            *(_BYTE *)v372 = 3;
            v113 = 3;
            goto LABEL_168;
          }
          v106 = v242.m128i_i32[1];
          Address = v242.m128i_i64[1];
          v285 = _mm_loadu_si128(&v243);
          v286.m128i_i64[0] = v244;
          if ( *(_WORD *)v371 == 0xFFFF )
          {
            v107 = *(volatile signed __int64 **)(v377 + 2216);
            v347 = v376;
            v346 = v374;
            v345 = v372;
            if ( sub_141692750(v107) )
            {
              v347 = v376;
              v346 = v374;
              v345 = v372;
              sub_141693060((__int64)v107);
            }
          }
          if ( v105 == 2 )
            goto LABEL_175;
          v371 = v44;
          v326 = v22;
          *(_QWORD *)&v244 = v286.m128i_i64[0];
          v243 = _mm_load_si128(&v285);
          v242.m128i_i64[0] = __PAIR64__(v106, v105);
          v242.m128i_i64[1] = Address;
          v108 = 0;
          while ( 1 )
          {
            Address = v108;
            v318 = v108;
            sub_1416A09E0(&v335, &v242);
            if ( (_WORD)v335 == 2 )
            {
              v114 = Address;
              if ( v242.m128i_i32[0] && v243.m128i_i64[1] )
              {
                sub_140001660(v242.m128i_i64[1], 32 * v243.m128i_i64[1], 4);
                v114 = Address;
              }
              v22 = v326;
              if ( !v114 )
              {
                v292 = 0;
                v369 = 0;
                LOBYTE(v109) = 20;
                Address = sub_141809AB0(v109, &unk_141BD4560, 32);
              }
LABEL_175:
              v302 = *(_QWORD *)&v277[32];
              v301 = *(__m128i *)&v277[16];
              *(_BYTE *)v372 = 1;
              v299 = _mm_load_si128(&v301);
              v300 = v302;
              v254.m128i_i64[0] = Address;
              v242.m128i_i64[0] = 0;
              v242.m128i_i64[1] = 1;
              v243.m128i_i64[0] = 0;
              *(_QWORD *)&v277[16] = 1610612768;
              *(_QWORD *)v277 = &v242;
              *(_QWORD *)&v277[8] = &off_141BE2288;
              if ( (unsigned __int8)sub_14184C810(&v254, v277) )
                sub_141AD86E0(
                  (unsigned int)aADisplayImplem_8,
                  55,
                  (unsigned int)&v373,
                  (unsigned int)&unk_141BD8AC8,
                  (__int64)&off_141BE2340);
              v112 = v22;
              v115 = v242.m128i_i64[1];
              v372 = (volatile signed __int64 *)v242.m128i_i64[0];
              v116 = v243.m128i_i8[0];
              LODWORD(v335) = *(__int32 *)((char *)v243.m128i_i32 + 1);
              *(_DWORD *)((char *)&v335 + 3) = v243.m128i_i32[1];
              v74 = v376;
              if ( (unsigned int)(Address & 3) - 2 >= 2 && (Address & 3) != 0 )
              {
                *(_QWORD *)&v277[8] = Address - 1;
                v277[0] = 3;
                v344 = v376;
                v343 = v374;
                sub_14184E560((__int64)&v277[8]);
              }
              v362[0] = (_DWORD)v335;
              *(_DWORD *)((char *)v362 + 3) = *(_DWORD *)((char *)&v335 + 3);
              v117 = 0;
LABEL_180:
              v118 = v377;
              *(_BYTE *)(v377 + 2156) = 0;
              v119 = *(_QWORD *)(v118 + 2184);
              if ( v119 )
              {
                Address = v377 + 2184;
                v120 = _InterlockedOr64((volatile signed __int64 *)(v119 + 48), 4u);
                if ( (v120 & 0xA) == 8 )
                {
                  v121 = v120;
                  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v119 + 16) + 16LL))(*(_QWORD *)(v119 + 24));
                  v120 = v121;
                }
                if ( (v120 & 3) == 1 )
                {
                  _InterlockedAnd64((volatile signed __int64 *)(v119 + 48), 0xFFFFFFFFFFFFFFFEuLL);
                  v122 = v120;
                  sub_141696C60((_QWORD *)(v119 + 32));
                  v120 = v122;
                }
                if ( (v120 & 2) != 0 )
                  *(_BYTE *)(v119 + 56) = 0;
                v123 = Address;
                v74 = v376;
                if ( *(_QWORD *)Address && !_InterlockedDecrement64(*(volatile signed __int64 **)Address) )
                {
                  v330 = v74;
                  v329 = v374;
                  sub_141694EC0(v123);
                }
              }
              v124 = v377;
              *(_BYTE *)(v377 + 2148) = 0;
              v125 = *(_QWORD *)(v124 + 2072);
              if ( v125 )
                sub_140001660(*(_QWORD *)(v124 + 2080), v125, 1);
              v126 = *(_QWORD *)(v124 + 2160);
              if ( v126 )
                sub_140001660(*(_QWORD *)(v124 + 2168), v126, 1);
              *(_BYTE *)(v124 + 2149) = 0;
              *(_DWORD *)&v338[3] = *(_DWORD *)((char *)v362 + 3);
              *(_DWORD *)v338 = v362[0];
              *(_BYTE *)(v124 + 2144) = 1;
              v127 = (volatile signed __int64 **)v115;
              goto LABEL_195;
            }
            v110 = _mm_loadu_si128((const __m128i *)&v335);
            v255 = _mm_loadu_si128((const __m128i *)&v336.m128i_u64[1]);
            v254 = v110;
            v318 = Address;
            sub_1416A3910(v277, &v254);
            v111 = *(_QWORD *)v277;
            if ( *(_QWORD *)v277 != 2 )
              break;
            v108 = *(_QWORD *)&v277[8];
            if ( Address && (unsigned int)(Address & 3) - 2 >= 2 && (Address & 3) != 0 )
            {
              v296 = Address - 1;
              LOBYTE(v295) = 3;
              v318 = *(_QWORD *)&v277[8];
              sub_14184E560((__int64)&v296);
            }
          }
          v134 = Address;
          if ( v242.m128i_i32[0] && v243.m128i_i64[1] )
          {
            sub_140001660(v242.m128i_i64[1], 32 * v243.m128i_i64[1], 4);
            v134 = Address;
          }
          v112 = v326;
          v44 = v371;
          if ( v134 )
          {
            v135 = v134 & 3;
            if ( (unsigned int)(v135 - 2) >= 2 )
            {
              if ( v135 )
              {
                v242.m128i_i64[1] = Address - 1;
                v242.m128i_i8[0] = 3;
                v347 = v376;
                v346 = v374;
                v345 = v372;
                sub_14184E560((__int64)&v242.m128i_i64[1]);
              }
            }
          }
          v136 = *(_QWORD *)&v277[8];
          v301 = *(__m128i *)&v277[16];
          v302 = *(_QWORD *)&v277[32];
          v137 = v377;
          *(_BYTE *)(v377 + 2240) = 1;
          v299 = v301;
          v300 = v302;
          v270 = v301;
          v271 = v302;
          *(_BYTE *)(v137 + 2156) = 1;
          *(_QWORD *)&v269 = v111;
          *((_QWORD *)&v269 + 1) = v136;
          v138 = *(_QWORD *)(v137 + 2080);
          v139 = *(_QWORD *)(v137 + 2088);
          v332 = v376;
          v140 = v374;
          v331 = v374;
          sub_140BFC680(&v242, v138, v139);
          if ( v242.m128i_i32[0] != -1 )
          {
            *(__m128i *)&v277[80] = v247;
            *(_OWORD *)&v277[64] = v246;
            v141 = _mm_loadu_si128(&v243);
            *(_OWORD *)&v277[48] = v245;
            *(_OWORD *)&v277[32] = v244;
            *(__m128i *)&v277[16] = v141;
            *(__m128i *)v277 = v242;
            v335 = nullptr;
            v336 = (__m128i)1uLL;
            v255.m128i_i64[0] = 1610612768;
            v254.m128i_i64[0] = (__int64)&v335;
            v254.m128i_i64[1] = (__int64)&off_141BE2288;
            if ( (unsigned __int8)sub_140F52790(v277, &v254) )
              sub_141AD86E0(
                (unsigned int)aADisplayImplem_8,
                55,
                (unsigned int)&v373,
                (unsigned int)&unk_141BD8AC8,
                (__int64)&off_141BE2340);
            v115 = v336.m128i_i64[0];
            v372 = v335;
            v116 = v336.m128i_i8[8];
            v362[0] = *(__int32 *)((char *)&v336.m128i_i32[2] + 1);
            *(_DWORD *)((char *)v362 + 3) = v336.m128i_i32[3];
            v332 = v376;
            v142 = v374;
            v331 = v374;
            sub_140899780(&v242);
            v74 = v376;
            v344 = v376;
            v343 = v142;
            v117 = 3;
            sub_14083B600(&v269, v143);
            goto LABEL_180;
          }
          v332 = v376;
          v331 = v140;
          v146 = sub_140FC55E0(&off_141BD65B8);
          v148 = v147;
          v273 = v146;
          v149 = v377;
          *(_BYTE *)(v377 + 2154) = 1;
          v272 = v147;
          *(_BYTE *)(v149 + 2149) = 0;
          v150 = *(_QWORD *)(v149 + 2160);
          v151 = *(__int64 **)(v149 + 2168);
          v152 = *(_QWORD *)(v149 + 2176);
          *(_BYTE *)(v149 + 2155) = 0;
          *(_QWORD *)v277 = 1;
          *(_QWORD *)&v277[8] = 1;
          *(_WORD *)&v277[16] = 0;
          *(_QWORD *)&v277[24] = 1;
          *(_QWORD *)&v277[32] = v146;
          nullsub_1();
          v153 = sub_140001650(40, 8);
          if ( !v153 )
          {
            v325 = v151;
            Address = v150;
            sub_141AD8370(8, 40);
          }
          *(_QWORD *)(v153 + 32) = *(_QWORD *)&v277[32];
          v154 = *(_OWORD *)v277;
          *(__m128i *)(v153 + 16) = _mm_loadu_si128((const __m128i *)&v277[16]);
          *(_OWORD *)v153 = v154;
          *(_BYTE *)(v149 + 2153) = 1;
          v254.m128i_i64[0] = v150;
          v254.m128i_i64[1] = (__int64)v151;
          v255.m128i_i64[0] = v152;
          v255.m128i_i64[1] = v153;
          v334 = v376;
          v333 = v374;
          v242.m128i_i64[0] = sub_1407D1150();
          v368 = 1;
          Address = v242.m128i_i64[0];
          sub_14031DE30(v277);
          v368 = 0;
          v155 = sub_1407D1610(Address, (unsigned int)"/auth/callback", 14, (unsigned int)v277, (__int64)&off_141BD65E0);
          *(_BYTE *)(v377 + 2153) = 0;
          *(__m128i *)&v277[16] = _mm_loadu_si128(&v255);
          *(__m128i *)v277 = v254;
          v156 = v376;
          v334 = v376;
          v157 = v374;
          v333 = v374;
          v158 = sub_1406E3EC0(v155, v277);
          v295 = v158;
          *(_BYTE *)(v377 + 2152) = 1;
          v291 = v156;
          v290 = v157;
          v159 = sub_140FC56B0(&off_141BD65F8);
          v160 = v377;
          *(_BYTE *)(v377 + 2147) = 1;
          *(_QWORD *)(v160 + 2096) = v159;
          v301.m128i_i64[0] = v161;
          *(_BYTE *)(v160 + 2156) = 0;
          *(_WORD *)(v160 + 2151) = 0;
          *(_QWORD *)&v277[32] = v271;
          *(__m128i *)&v277[16] = _mm_loadu_si128(&v270);
          *(_OWORD *)v277 = v269;
          *(_QWORD *)&v277[40] = v158;
          *(_QWORD *)&v277[48] = v161;
          v277[72] = 0;
          v317 = v156;
          v316 = v157;
          v162 = sub_140B3C240(v277, &off_141BD6610);
          v22 = v112;
          v163 = v377;
          *(_QWORD *)(v377 + 2104) = v162;
          *(_BYTE *)(v163 + 2146) = 1;
          *(_BYTE *)(v163 + 2145) = 0;
          *(_BYTE *)(v163 + 2154) = 0;
          v285.m128i_i64[0] = v148;
          *(_BYTE *)(v163 + 2148) = 0;
          v335 = *(volatile signed __int64 **)(v163 + 2184);
          sub_14169FA60(&v242, 300, 0, &off_141BD6628);
          v4 = v377;
          v164 = v377 + 2176;
          v165 = v377 + 2145;
          v166 = v335;
          v278 = v248;
          *(__m128i *)&v277[80] = v247;
          *(_OWORD *)&v277[64] = v246;
          *(_OWORD *)&v277[48] = v245;
          *(_OWORD *)&v277[32] = v244;
          *(__m128i *)&v277[16] = v243;
          *(__m128i *)v277 = v242;
          *(_QWORD *)(v377 + 2176) = v285.m128i_i64[0];
          *(_QWORD *)(v4 + 2184) = v166;
          v167 = v367;
          v367[6] = v278;
          v167[5] = *(_OWORD *)&v277[80];
          v167[4] = *(_OWORD *)&v277[64];
          v168 = *(_OWORD *)v277;
          v169 = _mm_load_si128((const __m128i *)&v277[16]);
          v170 = *(_OWORD *)&v277[32];
          v167[3] = *(_OWORD *)&v277[48];
          v167[2] = v170;
          v167[1] = v169;
          *v167 = v168;
          *(_QWORD *)(v4 + 2160) = v165;
          *(_QWORD *)(v4 + 2168) = v164;
LABEL_229:
          sub_141004BB0(v277, v4 + 2160, v366, v45);
          v171 = *(_QWORD *)v277;
          if ( *(_QWORD *)v277 == -3 )
          {
            v112 = v22;
            v113 = 4;
            goto LABEL_168;
          }
          v241 = *(_OWORD *)&v277[8];
          v3 = v376;
          v342 = v376;
          v341 = v374;
          sub_14089BF90(v377 + 2176);
          v172 = 0;
          if ( v171 < (__int64)0x8000000000000003uLL )
            v172 = v171 - 0x7FFFFFFFFFFFFFFFLL;
          switch ( v172 )
          {
            case 0LL:
              v173 = v377;
              if ( v171 == -2 )
              {
                nullsub_1();
                v174 = (void *)sub_140001650(23, 1);
                if ( !v174 )
                {
                  v342 = v3;
                  v341 = v374;
                  sub_141AD838A(1, 23);
                }
                qmemcpy(v174, "callback channel closed", 23);
                *(_QWORD *)(v173 + 2112) = 3;
                *(_QWORD *)(v173 + 2120) = 23;
                *(_QWORD *)(v173 + 2128) = v174;
                *(_QWORD *)(v173 + 2136) = 23;
              }
              else
              {
                *(_QWORD *)(v377 + 2120) = v171;
                *(_OWORD *)(v173 + 2128) = v241;
                *(_QWORD *)(v173 + 2112) = -1;
              }
              v196 = v374;
              *(_BYTE *)(v173 + 2150) = 1;
              break;
            case 1LL:
              v173 = v377;
              *(_BYTE *)(v377 + 2150) = 1;
              *(_QWORD *)(v173 + 2112) = 1;
              v196 = v374;
              break;
            case 2LL:
              v173 = v377;
              *(_BYTE *)(v377 + 2150) = 1;
              *(_QWORD *)(v173 + 2112) = 2;
              v196 = v374;
              break;
            case 3LL:
              v342 = v3;
              v341 = v374;
              sub_141AD8940("all branches are disabled and there is no else branch", 107);
          }
          *(_BYTE *)(v173 + 2147) = 0;
          v197 = *(_QWORD *)(v173 + 2096);
          v323 = v3;
          v322 = v196;
          sub_141003900(v197);
          v198 = *(_QWORD *)(v377 + 2104);
          v323 = v3;
          v322 = v374;
          sub_141693090(v198);
          v199 = v377;
          *(_QWORD *)(v377 + 2160) = v198;
          *(_BYTE *)(v199 + 2146) = 0;
          Address = *(_QWORD *)(v199 + 2104);
          *(_QWORD *)v277 = sub_141696C90();
          *(_DWORD *)&v277[8] = v200;
          v201 = sub_141696C70();
          if ( v202 == -1 )
            sub_14169F750(v277, 0, 0xFFFFFFFFLL);
          else
            sub_14169F830((unsigned int)v277, v201, v202, 0, (__int64)&off_141BD6640);
          v248 = v278;
          v203 = _mm_loadu_si128((const __m128i *)&v277[80]);
          v247 = v203;
          v204 = *(_OWORD *)&v277[64];
          v246 = *(_OWORD *)&v277[64];
          v205 = *(_OWORD *)v277;
          v206 = *(_OWORD *)&v277[16];
          v207 = *(_OWORD *)&v277[32];
          v208 = *(_OWORD *)&v277[48];
          v245 = *(_OWORD *)&v277[48];
          v244 = *(_OWORD *)&v277[32];
          v243 = *(__m128i *)&v277[16];
          v242 = *(__m128i *)v277;
          v4 = v377;
          *(_OWORD *)(v377 + 2264) = v278;
          *(__m128i *)(v4 + 2248) = v203;
          *(_OWORD *)(v4 + 2232) = v204;
          *(_OWORD *)(v4 + 2216) = v208;
          *(_OWORD *)(v4 + 2200) = v207;
          *(_OWORD *)(v4 + 2184) = v206;
          *(_OWORD *)(v4 + 2168) = v205;
          *(_QWORD *)(v4 + 2280) = Address;
LABEL_283:
          Address = v4 + 2168;
          v209 = (char *)sub_14169DFD0();
          if ( v209[72] )
          {
            LOBYTE(v3) = 1;
            if ( v209[72] != 2 )
            {
              v223 = v209;
              sub_14182D8D0(v209, sub_140439FD0);
              v209 = v223;
              v223[72] = 0;
              goto LABEL_284;
            }
          }
          else
          {
LABEL_284:
            LOBYTE(v210) = sub_14169C060(v209[68], v209[69]);
            LODWORD(v3) = v210;
          }
          v211 = (volatile signed __int64 **)(v377 + 2280);
          sub_141015030(v277, v377 + 2280, v366);
          v212 = v277[0];
          if ( *(_QWORD *)v277 != 1 )
          {
            v44 = *(volatile signed __int64 ***)&v277[24];
            v4 = *(_QWORD *)&v277[16];
            LOBYTE(v3) = *(_QWORD *)&v277[8] == 0;
LABEL_289:
            v213 = *v211;
            if ( sub_141692750(v213) )
              sub_141693060((__int64)v213);
            v74 = v376;
            v358 = v376;
            v357 = v374;
            sub_1403183B0(Address);
            if ( v212 )
            {
              v358 = v74;
              v357 = v374;
              sub_1416931E0(v377 + 2160);
            }
            else if ( !((v4 == 0) | v3 & 1) )
            {
              Address = v4;
              v372 = (volatile signed __int64 *)v44;
              if ( *v44 )
                ((void (__fastcall *)(__int64))*v44)(Address);
              v214 = *((_QWORD *)v372 + 1);
              v74 = v376;
              if ( v214 )
                sub_140001660(Address, v214, *((_QWORD *)v372 + 2));
            }
            v215 = v377;
            *(_BYTE *)(v377 + 2150) = 0;
            v117 = *(_QWORD *)(v215 + 2112);
            v372 = *(volatile signed __int64 **)(v215 + 2120);
            v127 = *(volatile signed __int64 ***)(v215 + 2128);
            v116 = *(_BYTE *)(v215 + 2136);
            v362[0] = *(_DWORD *)(v215 + 2137);
            *(_DWORD *)((char *)v362 + 3) = *(_DWORD *)(v215 + 2140);
            v323 = v74;
            v322 = v374;
            sub_1416A0870(v215 + 2160);
            v112 = v22;
            v60 = v377;
            *(_BYTE *)(v377 + 2146) = 0;
            *(_BYTE *)(v60 + 2147) = 0;
            *(_DWORD *)(v60 + 2150) = 0;
            *(_BYTE *)(v60 + 2154) = 0;
            *(_BYTE *)(v60 + 2155) = 0;
            *(_BYTE *)(v60 + 2156) = 0;
            *(_BYTE *)(v60 + 2148) = 0;
            v216 = *(_QWORD *)(v60 + 2072);
            if ( v216 )
              sub_140001660(*(_QWORD *)(v60 + 2080), v216, 1);
            *(_BYTE *)(v60 + 2149) = 0;
            *(_DWORD *)&v338[3] = *(_DWORD *)((char *)v362 + 3);
            *(_DWORD *)v338 = v362[0];
            *(_BYTE *)(v60 + 2144) = 1;
            if ( v117 == -2 )
              goto LABEL_169;
LABEL_195:
            *(_DWORD *)&v352[3] = *(_DWORD *)&v338[3];
            *(_DWORD *)v352 = *(_DWORD *)v338;
            v356 = v74;
            sub_14088C380(v374);
            v129 = v372;
            if ( v117 != -1 )
            {
              switch ( v117 )
              {
                case 0LL:
                  v376 = v74;
                  *(_QWORD *)v277 = v372;
                  *(_QWORD *)&v277[8] = v127;
                  v277[16] = v116;
                  *(_DWORD *)&v277[17] = *(_DWORD *)v352;
                  *(_DWORD *)&v277[20] = *(_DWORD *)&v352[3];
                  *(_QWORD *)&v269 = v277;
                  *((_QWORD *)&v269 + 1) = sub_1400015F0;
                  sub_14183E520(&v242, &unk_141BD59B9, &v269);
                  goto LABEL_217;
                case 1LL:
                  nullsub_1();
                  v145 = sub_140001650(41, 1);
                  v60 = v377;
                  if ( !v145 )
                  {
                    v356 = v74;
                    sub_141AD838A(1, 41);
                  }
                  *(_OWORD *)(v145 + 25) = *(__int128 *)((char *)&xmmword_141BD5A37 + 9);
                  *(_OWORD *)(v145 + 16) = xmmword_141BD5A37;
                  *(__m128i *)v145 = _mm_loadu_si128((const __m128i *)&xmmword_141BD5A27);
                  v242.m128i_i64[0] = 41;
                  v242.m128i_i64[1] = v145;
                  v243.m128i_i64[0] = 41;
                  break;
                case 2LL:
                  nullsub_1();
                  v144 = sub_140001650(48, 1);
                  v60 = v377;
                  if ( !v144 )
                  {
                    v356 = v74;
                    sub_141AD838A(1, 48);
                  }
                  *(_OWORD *)(v144 + 32) = xmmword_141BD5A70;
                  *(_OWORD *)(v144 + 16) = xmmword_141BD5A60;
                  *(__m128i *)v144 = _mm_loadu_si128((const __m128i *)&xmmword_141BD5A50);
                  v242.m128i_i64[0] = 48;
                  v242.m128i_i64[1] = v144;
                  v243.m128i_i64[0] = 48;
                  break;
                case 3LL:
                  v376 = v74;
                  *(_QWORD *)v277 = v372;
                  *(_QWORD *)&v277[8] = v127;
                  v277[16] = v116;
                  *(_DWORD *)&v277[17] = *(_DWORD *)v352;
                  *(_DWORD *)&v277[20] = *(_DWORD *)&v352[3];
                  *(_QWORD *)&v269 = v277;
                  *((_QWORD *)&v269 + 1) = sub_1400015F0;
                  sub_14183E520(&v242, &unk_141BD5A80, &v269);
LABEL_217:
                  if ( *(_QWORD *)v277 )
                    sub_140001660(*(_QWORD *)&v277[8], *(_QWORD *)v277, 1);
                  v60 = v377;
                  v74 = v376;
                  break;
              }
              v374 = v242.m128i_i64[1];
              v59 = v242.m128i_i64[0];
              v53 = v243.m128i_i8[0];
              v370[0] = *(__int32 *)((char *)v243.m128i_i32 + 1);
              *(_DWORD *)((char *)v370 + 3) = v243.m128i_i32[1];
              *(_BYTE *)(v60 + 1983) = 0;
              if ( !*(_BYTE *)(v60 + 1978) )
              {
LABEL_252:
                *(_BYTE *)(v60 + 1978) = 0;
                *(_BYTE *)(v60 + 1984) = 0;
                v89 = *(_QWORD *)(v60 + 1864);
                v33 = -1;
                if ( !v89 )
                {
LABEL_254:
                  *(_WORD *)(v60 + 1985) = 0;
                  v320[0] = v370[0];
                  *(_DWORD *)((char *)v320 + 3) = *(_DWORD *)((char *)v370 + 3);
                  sub_141A86D50(v225, v224, 152);
                  *(_BYTE *)(v60 + 1987) = 1;
                  if ( v33 == -2 )
                    goto LABEL_255;
                  HIDWORD(v236) = *(_DWORD *)((char *)v320 + 3);
                  *(_DWORD *)((char *)&v236 + 1) = v320[0];
                  sub_141A86D50(&v237, v225, 152);
                  v233 = v33;
                  Address = v59;
                  v234 = v59;
                  v235 = v374;
                  LOBYTE(v236) = v53;
                  sub_14088DE20(v74);
                  v184 = v377;
                  sub_1401677A0(*(_QWORD *)(v377 + 1832));
                  v15 = v236;
                  v12 = v237;
                  sub_141A86D50(v226, v238, 144);
                  *(_BYTE *)(v184 + 3049) = 0;
                  *(_BYTE *)(v184 + 3050) = 0;
                  sub_14003A1C0(v184 + 1680);
                  v20 = v15 >> 8;
                  v14 = v374;
LABEL_257:
                  v185 = v20 << 8;
                  v186 = v185 | (unsigned __int8)v15;
                  v187 = sub_141A86D50(v227, v226, 144);
                  v60 = v377;
                  *(_BYTE *)(v377 + 3048) = 1;
                  if ( v33 != -1 )
                  {
                    sub_141A86D50(v229, v227, 144);
                    v228[0] = v33;
                    v228[1] = Address;
                    v228[2] = v14;
                    v228[3] = v186;
                    v228[4] = v12;
                    sub_140F54630(v277, v228);
                    v187 = ((unsigned __int64)((v277[15] << 16) | (unsigned int)*(unsigned __int16 *)&v277[13]) << 32)
                         | *(unsigned int *)&v277[9];
                    v188 = v277[8];
                    v189 = *(_QWORD *)&v277[24];
                    v190 = *(_QWORD *)&v277[16];
                    v186 = *(_QWORD *)&v277[32];
                    if ( *(_QWORD *)v277 == -1 )
                    {
                      v191 = 0;
                    }
                    else
                    {
                      v277[15] = (((unsigned __int64)((v277[15] << 16) | (unsigned int)*(unsigned __int16 *)&v277[13]) << 32)
                                | *(unsigned int *)&v277[9]) >> 48;
                      *(_WORD *)&v277[13] = WORD2(v187);
                      *(_DWORD *)&v277[9] = v187;
                      v233 = 0;
                      v234 = 1;
                      v235 = 0;
                      v243.m128i_i64[0] = 1610612768;
                      v242.m128i_i64[0] = (__int64)&v233;
                      v242.m128i_i64[1] = (__int64)&off_141BE2288;
                      if ( (unsigned __int8)sub_1415E8990(v277, &v242) )
                        sub_141AD86E0(
                          (unsigned int)aADisplayImplem_8,
                          55,
                          (unsigned int)&v373,
                          (unsigned int)&unk_141BD8AC8,
                          (__int64)&off_141BE2340);
                      v190 = v233;
                      v189 = v234;
                      v186 = v235;
                      v187 = sub_140898BC0(v277);
                      v191 = 1;
                      v188 = 3;
                    }
                    v60 = v377;
                    goto LABEL_271;
                  }
                  if ( v185 < 0 )
                  {
                    v192 = 0;
                    goto LABEL_263;
                  }
                  if ( v186 )
                  {
                    nullsub_1();
                    v192 = 1;
                    v193 = sub_140001650(v186, 1);
                    if ( !v193 )
                    {
LABEL_263:
                      v374 = v14;
                      sub_141AD838A(v192, v186);
                    }
                    v189 = v193;
                    v187 = sub_141A86D50(v193, v14, v186);
                    v194 = Address;
                    if ( !Address )
                    {
LABEL_270:
                      v191 = 1;
                      v188 = 3;
                      v190 = v186;
LABEL_271:
                      v195 = v325;
                      *v325 = v191;
                      *((_BYTE *)v195 + 8) = v188;
                      *(_DWORD *)((char *)v195 + 9) = v187;
                      *((_BYTE *)v195 + 15) = BYTE6(v187);
                      *(_WORD *)((char *)v195 + 13) = WORD2(v187);
                      v195[2] = v190;
                      v195[3] = v189;
                      v195[4] = v186;
                      result = 1;
                      goto LABEL_272;
                    }
                  }
                  else
                  {
                    v189 = 1;
                    v194 = Address;
                    if ( !Address )
                      goto LABEL_270;
                  }
                  v187 = sub_140001660(v14, v194, 1);
                  goto LABEL_270;
                }
LABEL_253:
                sub_140001660(*(_QWORD *)(v60 + 1872), v89, 1);
                goto LABEL_254;
              }
LABEL_250:
              v182 = *(_QWORD *)(v60 + 1992);
              if ( v182 )
                sub_140001660(*(_QWORD *)(v60 + 2000), v182, 1);
              goto LABEL_252;
            }
            v130 = v377;
            *(_BYTE *)(v377 + 1983) = 1;
            *(_QWORD *)(v130 + 1944) = v129;
            *(_QWORD *)(v130 + 1952) = v127;
            *(_BYTE *)(v130 + 1960) = v116;
            v131 = *(_DWORD *)&v352[3];
            *(_DWORD *)(v130 + 1961) = *(_DWORD *)v352;
            *(_DWORD *)(v130 + 1964) = v131;
            if ( v129 == (volatile signed __int64 *)-1LL )
            {
              if ( (_BYTE)v127 )
              {
                v328 = v74;
                if ( (unsigned __int8)v127 == 1 )
                  sub_140A1E390(v277, &unk_141BD6A71, 43);
                else
                  sub_140A1E390(v277, &unk_141BD6A9C, 39);
              }
              else
              {
                v328 = v74;
                sub_140A1E390(v277, &unk_141BD6A48, 41);
              }
              v374 = *(_QWORD *)&v277[8];
              v59 = *(_QWORD *)v277;
              v53 = v277[16];
              v370[0] = *(_DWORD *)&v277[17];
              *(_DWORD *)((char *)v370 + 3) = *(_DWORD *)&v277[20];
              v60 = v377;
              goto LABEL_249;
            }
            *(_BYTE *)(v130 + 1983) = 0;
            v132 = *(_QWORD *)(v130 + 1960);
            *(_BYTE *)(v130 + 1977) = 1;
            v133 = *(_QWORD *)(v130 + 1912);
            v361 = v129;
            v371 = v127;
            v360 = v127;
            v359 = v74;
            LOBYTE(v128) = 1;
            sub_1401679A0(v277, v133, v128);
            if ( *(_QWORD *)v277 != -1 )
            {
              v374 = *(_QWORD *)&v277[8];
              v53 = v277[16];
              v370[0] = *(_DWORD *)&v277[17];
              *(_DWORD *)((char *)v370 + 3) = *(_DWORD *)&v277[20];
              v60 = v377;
              v59 = *(_QWORD *)v277;
              if ( *(_BYTE *)(v377 + 1977) == 1 )
                goto LABEL_201;
              goto LABEL_249;
            }
            v175 = *(_QWORD *)(v377 + 1904);
            v361 = v129;
            v360 = v371;
            v359 = v74;
            v176 = sub_14061E360(v175);
            v361 = v129;
            v360 = v371;
            v359 = v74;
            sub_1407D6390(&v256, v176);
            v177 = *((_QWORD *)&v256 + 1);
            v376 = v74;
            LOBYTE(v367) = v257.m128i_i8[0];
            if ( (_BYTE)v256 )
            {
              Address = *((_QWORD *)&v256 + 1);
              v242.m128i_i64[0] = 0;
              v242.m128i_i64[1] = 1;
              v243.m128i_i64[0] = 0;
              *(_QWORD *)&v277[16] = 1610612768;
              *(_QWORD *)v277 = &v242;
              *(_QWORD *)&v277[8] = &off_141BE2288;
              if ( (unsigned __int8)sub_14184EC60(
                                      "poisoned lock: another task failed insidethis pair has not yet been serialized[int"
                                      "ernal exception] blocking task ran twice.<本地路径>\\.cargo\\registry\\"
                                      "src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                                      41,
                                      v277) )
                sub_141AD86E0(
                  (unsigned int)aADisplayImplem_8,
                  55,
                  (unsigned int)&v373,
                  (unsigned int)&unk_141BD8AC8,
                  (__int64)&off_141BE2340);
              v374 = v242.m128i_i64[1];
              v178 = v242.m128i_i64[0];
              v53 = v243.m128i_i8[0];
              LODWORD(v269) = *(__int32 *)((char *)v243.m128i_i32 + 1);
              *(_DWORD *)((char *)&v269 + 3) = v243.m128i_i32[1];
              v74 = v376;
              v179 = v372;
              v180 = (char *)Address;
              if ( !(_BYTE)v367 )
              {
                if ( 2 * *off_14245D210 )
                {
                  v361 = v372;
                  v360 = v371;
                  v359 = v376;
                  if ( !sub_141AD7740() )
                    v180[1] = 1;
                }
              }
              v181 = *v180;
              *v180 = 0;
              if ( v181 == 2 )
              {
                v361 = v179;
                v360 = v371;
                v359 = v74;
                WakeByAddressSingle(v180);
              }
              *(__int32 *)((char *)v254.m128i_i32 + 3) = *(_DWORD *)((char *)&v269 + 3);
              v254.m128i_i32[0] = v269;
              if ( v178 != -1 )
              {
                *(_DWORD *)((char *)v370 + 3) = *(__int32 *)((char *)v254.m128i_i32 + 3);
                v370[0] = v254.m128i_i32[0];
                v60 = v377;
                v59 = v178;
                if ( *(_BYTE *)(v377 + 1977) == 1 )
                {
LABEL_201:
                  if ( v372 )
                  {
                    sub_140001660(v371, v372, 1);
                    *(_BYTE *)(v60 + 1977) = 0;
                    *(_BYTE *)(v60 + 1983) = 0;
                    if ( !*(_BYTE *)(v60 + 1978) )
                      goto LABEL_252;
                    goto LABEL_250;
                  }
                }
LABEL_249:
                *(_BYTE *)(v60 + 1977) = 0;
                *(_BYTE *)(v60 + 1983) = 0;
                if ( !*(_BYTE *)(v60 + 1978) )
                  goto LABEL_252;
                goto LABEL_250;
              }
              v177 = v374;
              LOBYTE(v367) = v53;
            }
            Address = v177;
            sub_140C80580(&v285, v177 + 8);
            v217 = v372;
            v361 = v372;
            v360 = v371;
            v218 = v376;
            v359 = v376;
            sub_1400307F0(Address, (unsigned __int8)v367);
            v219 = v377;
            *(_WORD *)(v377 + 1977) = 0;
            *(_QWORD *)v277 = v217;
            *(_QWORD *)&v277[8] = v371;
            *(_QWORD *)&v277[16] = v132;
            *(_OWORD *)&v277[24] = *(_OWORD *)(v219 + 1992);
            *(_QWORD *)&v277[40] = *(_QWORD *)(v219 + 2008);
            v220 = _mm_loadu_si128(&v286);
            *(__m128i *)&v277[48] = _mm_loadu_si128(&v285);
            *(__m128i *)&v277[64] = v220;
            v365 = v217;
            v364 = v371;
            v363 = v218;
            v221 = sub_14005B2E0(v277, &off_141BD6A30);
            v4 = v377;
            *(_QWORD *)(v377 + 1992) = v221;
            v22 = v112;
LABEL_53:
            Address = v4 + 1992;
            sub_141012020(v277, v4 + 1992, v366);
            v3 = *(_QWORD *)v277;
            if ( *(_QWORD *)v277 == -4 )
            {
              v43 = 4;
              goto LABEL_77;
            }
            v47 = v22;
            v48 = *(_QWORD *)&v277[8];
            v49 = *(_QWORD *)&v277[16];
            v50 = v277[24];
            v351[0] = *(_DWORD *)&v277[25];
            *(_DWORD *)((char *)v351 + 3) = *(_DWORD *)&v277[28];
            sub_141A86D50(&v230, &v277[32], 144);
            v51 = *(volatile signed __int64 **)Address;
            v365 = v372;
            v364 = v371;
            v363 = v376;
            if ( sub_141692750(v51) )
            {
              v365 = v372;
              v364 = v371;
              v363 = v376;
              sub_141693060((__int64)v51);
            }
            if ( v3 == -2 )
            {
              *(_QWORD *)v277 = v48;
              *(_QWORD *)&v277[8] = v49;
              v277[16] = v50;
              *(_DWORD *)&v277[17] = v351[0];
              *(_DWORD *)&v277[20] = *(_DWORD *)((char *)v351 + 3);
              v68 = _mm_loadu_si128(v231);
              *(__m128i *)&v277[24] = _mm_loadu_si128(&v230);
              *(__m128i *)&v277[40] = v68;
              *(__m128i *)&v277[56] = v231[1];
              *(__m128i *)&v277[72] = v231[2];
              *(_QWORD *)&v277[88] = v232;
              *(_QWORD *)&v269 = v277;
              *((_QWORD *)&v269 + 1) = sub_140F52790;
              sub_14183E520(&v242, &unk_141BD5AB6, &v269);
              v365 = v372;
              v364 = v371;
              v363 = v376;
              sub_140899780(v277);
LABEL_86:
              v374 = v242.m128i_i64[1];
              v59 = v242.m128i_i64[0];
              v53 = v243.m128i_i8[0];
              v370[0] = *(__int32 *)((char *)v243.m128i_i32 + 1);
              *(_DWORD *)((char *)v370 + 3) = v243.m128i_i32[1];
              v60 = v377;
              goto LABEL_115;
            }
            if ( v3 == -3 )
            {
              *(_QWORD *)v277 = v48;
              *(_QWORD *)&v277[8] = v49;
              v277[16] = v50;
              *(_DWORD *)&v277[17] = v351[0];
              *(_DWORD *)&v277[20] = *(_DWORD *)((char *)v351 + 3);
              *(_QWORD *)&v269 = v277;
              *((_QWORD *)&v269 + 1) = sub_1416A0A30;
              sub_14183E520(&v242, &unk_141BD5A98, &v269);
              Address = *(_QWORD *)&v277[8];
              if ( *(_QWORD *)&v277[8] )
              {
                v366 = *(_QWORD *)&v277[16];
                if ( **(_QWORD **)&v277[16] )
                  (**(void (__fastcall ***)(__int64))&v277[16])(Address);
                v52 = *(_QWORD *)(v366 + 8);
                if ( v52 )
                  sub_140001660(Address, v52, *(_QWORD *)(v366 + 16));
              }
              goto LABEL_86;
            }
            sub_141A86D50(&v258, &v230, 144);
            *(__int32 *)((char *)&v257.m128i_i32[2] + 1) = v351[0];
            v257.m128i_i32[3] = *(_DWORD *)((char *)v351 + 3);
            v69 = v377;
            *(_BYTE *)(v377 + 1976) = 1;
            *(_QWORD *)&v256 = v3;
            *((_QWORD *)&v256 + 1) = v48;
            v257.m128i_i64[0] = v49;
            v257.m128i_i8[8] = v50;
            v70 = *(_QWORD *)(v69 + 1912);
            v71 = v372;
            v310 = v372;
            v72 = v371;
            v309 = v371;
            v308 = v376;
            LOBYTE(v73) = 2;
            sub_1401679A0(v277, v70, v73);
            v59 = *(_QWORD *)v277;
            if ( *(_QWORD *)v277 != -1 )
            {
              v374 = *(_QWORD *)&v277[8];
              v53 = v277[16];
              v370[0] = *(_DWORD *)&v277[17];
              *(_DWORD *)((char *)v370 + 3) = *(_DWORD *)&v277[20];
              v60 = v377;
              goto LABEL_93;
            }
            v86 = *(_QWORD *)(v377 + 1904);
            v310 = v71;
            v309 = v72;
            v308 = v376;
            sub_1406CA1C0(&v254, v86);
            v340 = v48;
            *(_BYTE *)(v377 + 1976) = 0;
            sub_141A86D50(v277, &v254, 152);
            sub_141A86D50(v279, &v256, 176);
            v355 = v71;
            v354 = v72;
            v353 = v376;
            v87 = sub_14005B750(v277, &off_141BD6AC8);
            *(_QWORD *)Address = v87;
            v4 = v377;
            v22 = v47;
LABEL_49:
            v367 = (_OWORD *)(v4 + 1992);
            sub_141011C60(v277, v4 + 1992, v366);
            v42 = *(_OWORD **)v277;
            if ( *(_QWORD *)v277 == -3 )
            {
              v43 = 5;
LABEL_77:
              *v22 = v43;
              v60 = v377;
              goto LABEL_255;
            }
            v326 = v22;
            Address = *(_QWORD *)&v277[8];
            v374 = *(_QWORD *)&v277[16];
            v53 = v277[24];
            v350[0] = *(_DWORD *)&v277[25];
            *(_DWORD *)((char *)v350 + 3) = *(_DWORD *)&v277[28];
            v251 = *(__m128i *)&v277[32];
            v252 = _mm_loadu_si128((const __m128i *)&v277[48]);
            v327 = *(_QWORD *)&v277[72];
            v253 = *(_QWORD *)&v277[64];
            v54 = *(_QWORD *)&v277[88];
            v319 = *(_QWORD *)&v277[80];
            v55 = v278;
            v56 = *(volatile signed __int64 **)v367;
            v355 = v372;
            v354 = v371;
            v353 = v376;
            if ( sub_141692750(v56) )
            {
              v355 = v372;
              v354 = v371;
              v353 = v376;
              sub_141693060((__int64)v56);
            }
            if ( v42 == (_OWORD *)-1LL )
            {
              *(_DWORD *)((char *)v370 + 3) = *(_DWORD *)((char *)v350 + 3);
              v370[0] = v350[0];
              v60 = v377;
              *(_DWORD *)(v377 + 1979) = 0;
              v59 = Address;
              v48 = v340;
              goto LABEL_93;
            }
            v57 = Address;
            if ( v42 == (_OWORD *)-2LL )
            {
              *(_QWORD *)v277 = Address;
              *(_QWORD *)&v277[8] = v374;
              v277[16] = v53;
              *(_DWORD *)&v277[17] = v350[0];
              *(_DWORD *)&v277[20] = *(_DWORD *)((char *)v350 + 3);
              *(_QWORD *)&v269 = v277;
              *((_QWORD *)&v269 + 1) = sub_1416A0A30;
              sub_14183E520(&v242, &unk_141BD5AD4, &v269);
              Address = *(_QWORD *)&v277[8];
              v48 = v340;
              if ( *(_QWORD *)&v277[8] )
              {
                v366 = *(_QWORD *)&v277[16];
                if ( **(_QWORD **)&v277[16] )
                  (**(void (__fastcall ***)(__int64))&v277[16])(Address);
                v58 = *(_QWORD *)(v366 + 8);
                if ( v58 )
                  sub_140001660(Address, v58, *(_QWORD *)(v366 + 16));
              }
              v374 = v242.m128i_i64[1];
              v59 = v242.m128i_i64[0];
              v53 = v243.m128i_i8[0];
              v370[0] = *(__int32 *)((char *)v243.m128i_i32 + 1);
              *(_DWORD *)((char *)v370 + 3) = v243.m128i_i32[1];
              v60 = v377;
              *(_DWORD *)(v377 + 1979) = 0;
LABEL_93:
              if ( *(_BYTE *)(v60 + 1976) )
              {
                if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                  sub_140001660(v48, v3, 1);
                if ( v257.m128i_i64[1] != -1 && v257.m128i_i64[1] )
                  sub_140001660(v258, v257.m128i_i64[1], 1);
                v74 = v376;
                if ( v259 != -1 && v259 )
                  sub_140001660(v260, v259, 1);
                if ( v261 != -1 && v261 )
                  sub_140001660(v262, v261, 1);
                if ( v263 != -1 && v263 )
                  sub_140001660(v264, v263, 1);
                if ( v265 != -1 && v265 )
                  sub_140001660(v266, v265, 1);
                if ( v267 != -1 && v267 )
                {
                  sub_140001660(v268, v267, 1);
                  *(_BYTE *)(v60 + 1976) = 0;
                  if ( *(_BYTE *)(v60 + 1977) == 1 )
                    goto LABEL_201;
                  goto LABEL_249;
                }
                goto LABEL_116;
              }
LABEL_115:
              v74 = v376;
LABEL_116:
              *(_BYTE *)(v60 + 1976) = 0;
              if ( *(_BYTE *)(v60 + 1977) == 1 )
                goto LABEL_201;
              goto LABEL_249;
            }
            v75 = v377;
            *(_DWORD *)(v377 + 1979) = 16843009;
            *(_QWORD *)(v75 + 1992) = v42;
            *(_QWORD *)(v75 + 2000) = v57;
            *(_QWORD *)(v75 + 2008) = v374;
            *(_BYTE *)(v75 + 2016) = v53;
            v76 = *(_DWORD *)((char *)v350 + 3);
            *(_DWORD *)(v75 + 2017) = v350[0];
            *(_DWORD *)(v75 + 2020) = v76;
            v77 = _mm_load_si128(&v252);
            *(__m128i *)(v75 + 2024) = _mm_load_si128(&v251);
            *(__m128i *)(v75 + 2040) = v77;
            *(_QWORD *)(v75 + 2056) = v253;
            *(_QWORD *)(v75 + 2064) = v327;
            *(_QWORD *)(v75 + 2072) = v319;
            v275 = v54;
            *(_QWORD *)(v75 + 2080) = v54;
            *(_QWORD *)(v75 + 2088) = v55;
            v78 = byte_141BE2440[BYTE5(v55)];
            v367 = v42;
            v79 = dword_141BE2444[BYTE5(v55)];
            *(_BYTE *)(v75 + 1982) = 0;
            v340 = *(_QWORD *)(v75 + 2016);
            v298 = *(_QWORD *)(v75 + 2024);
            v276 = *(_QWORD *)(v75 + 2032);
            *(_WORD *)(v75 + 1980) = 0;
            sub_14054A600((unsigned int)v277, v78, 0, 1, 1);
            v297 = *(_QWORD *)&v277[8];
            if ( *(_DWORD *)v277 == 1 )
              sub_141AD838A(v297, *(_QWORD *)&v277[16]);
            v80 = v55 & 0xFF0000000000LL;
            v81 = (char *)dword_141BE2444 + v79;
            v82 = *(_QWORD *)&v277[16];
            sub_141A86D50(*(_QWORD *)&v277[16], v81, v78);
            BYTE4(v278) = (v55 & 0xFF0000000000LL) != 0x20000000000LL;
            *(_QWORD *)v277 = v367;
            *(_QWORD *)&v277[8] = Address;
            *(_QWORD *)&v277[16] = v374;
            *(_QWORD *)&v277[24] = v340;
            *(_QWORD *)&v277[32] = v298;
            *(_QWORD *)&v277[40] = v276;
            BYTE5(v278) = BYTE6(v55);
            LODWORD(v278) = v55;
            *(_QWORD *)&v277[72] = v327;
            *(_QWORD *)&v277[80] = v319;
            *(_QWORD *)&v277[88] = v275;
            *(_QWORD *)&v277[48] = v297;
            *(_QWORD *)&v277[56] = v82;
            *(_QWORD *)&v277[64] = v78;
            *(_BYTE *)(v75 + 1979) = 0;
            v243.m128i_i64[0] = *(_QWORD *)(v75 + 2056);
            v242 = _mm_loadu_si128((const __m128i *)(v75 + 2040));
            v83 = v75 + 2096;
            v84 = v372;
            v307 = v372;
            v306 = v371;
            v305 = v376;
            sub_140F08890(v83, v277, &v242);
            v22 = v326;
            if ( v80 == 0x20000000000LL )
            {
LABEL_134:
              v60 = v377;
              v74 = v376;
              v33 = *(_QWORD *)(v377 + 2096);
              v59 = *(_QWORD *)(v377 + 2104);
              v374 = *(_QWORD *)(v377 + 2112);
              v53 = *(_BYTE *)(v377 + 2120);
              *(_DWORD *)((char *)v370 + 3) = *(_DWORD *)(v377 + 2124);
              v370[0] = *(_DWORD *)(v377 + 2121);
              sub_141A86D50(v224, v377 + 2128, 152);
              *(_DWORD *)(v60 + 1979) = 0;
              *(_BYTE *)(v60 + 1976) = 0;
              *(_WORD *)(v60 + 1977) = 0;
              *(_BYTE *)(v60 + 1983) = 0;
              *(_BYTE *)(v60 + 1984) = 0;
              v89 = *(_QWORD *)(v60 + 1864);
              if ( !v89 )
                goto LABEL_254;
              goto LABEL_253;
            }
            v85 = *(_QWORD *)(v377 + 1904);
            v289 = v84;
            v288 = v371;
            v287 = v376;
            sub_1406CA1C0(v277, v85);
            sub_141A86D50(&v269, v277, 152);
            v4 = v377;
            v35 = (_OWORD *)(v377 + 2280);
            sub_141A86D50(v377 + 2280, &v269, 152);
            *(_QWORD *)(v4 + 2432) = v83;
            *(_QWORD *)(v4 + 2440) = &unk_141BD6AF9;
            *(_QWORD *)(v4 + 2448) = 41;
            v38 = &unk_141BD6B22;
            *(_QWORD *)(v4 + 2456) = &unk_141BD6B22;
            *(_QWORD *)(v4 + 2464) = 30;
            v40 = "importantigravitysrc\\commands\\antigravity.rs";
            *(_QWORD *)(v4 + 2472) = "importantigravitysrc\\commands\\antigravity.rs";
            *(_QWORD *)(v4 + 2480) = 6;
            Address = v4 + 3040;
            *(_BYTE *)(v4 + 3040) = 0;
            v36 = _mm_unpacklo_epi64((__m128i)v83, (__m128i)(unsigned __int64)&unk_141BD6AF9);
            v37 = 41;
            v39 = 30;
            v41 = 6;
            v6 = v339;
LABEL_48:
            v339 = v6;
            *(__m128i *)(v4 + 2488) = v36;
            *(_QWORD *)(v4 + 2504) = v37;
            *(_QWORD *)(v4 + 2512) = v38;
            *(_QWORD *)(v4 + 2520) = v39;
            v367 = v35;
            sub_141A86D50(v4 + 2528, v35, 152);
            *(_QWORD *)(v4 + 2680) = v40;
            *(_QWORD *)(v4 + 2688) = v41;
            *(_BYTE *)(v4 + 3032) = 0;
LABEL_75:
            v374 = v4 + 2528;
            sub_1409BF790(v277, v4 + 2528, v366);
            v61 = *(_QWORD *)v277;
            if ( *(_QWORD *)v277 == -2 )
            {
              *(_BYTE *)Address = 3;
              v43 = 6;
              goto LABEL_77;
            }
            v300 = *(_QWORD *)&v277[24];
            v299 = _mm_loadu_si128((const __m128i *)&v277[8]);
            sub_141A86D50(&v242, &v277[32], 920);
            v62 = v284;
            if ( *(_BYTE *)(v377 + 3032) == 3 )
            {
              if ( *(_BYTE *)(v377 + 3024) == 3 )
              {
                sub_1410151E0(v377 + 3016);
              }
              else if ( !*(_BYTE *)(v377 + 3024) )
              {
                sub_14003A1C0(v377 + 2864);
              }
              v63 = v377 + 2696;
            }
            else
            {
              v63 = v374;
              if ( *(_BYTE *)(v377 + 3032) )
                goto LABEL_126;
            }
            sub_14003A1C0(v63);
LABEL_126:
            if ( (_DWORD)v61 == -1 )
            {
              v337 = v300;
              v336 = v299;
              v88 = 1;
            }
            else
            {
              *(_QWORD *)v277 = v61;
              *(__m128i *)&v277[8] = _mm_load_si128(&v299);
              *(_QWORD *)&v277[24] = v300;
              sub_141A86D50(&v277[32], &v242, 920);
              v284 = v62;
              if ( v280 )
                sub_140001660(v281, v280, 1);
              if ( v282 )
                sub_140001660(v283, v282, 1);
              sub_140899340(v277);
              v336 = v249;
              v337 = v250;
              v88 = 0;
            }
            v335 = (volatile signed __int64 *)v88;
            sub_140047300(*(__int128 **)(v377 + 2488));
            *(_BYTE *)Address = 1;
            goto LABEL_134;
          }
          if ( !(unsigned __int8)sub_1416ABD00((unsigned int)v3, Address, v366) )
            goto LABEL_289;
          v112 = v22;
          v113 = 5;
LABEL_168:
          v60 = v377;
          *(_BYTE *)v44 = v113;
LABEL_169:
          *v112 = 3;
LABEL_255:
          *(_BYTE *)(v60 + 3048) = 3;
          *v325 = 2;
          result = 3;
LABEL_272:
          *(_BYTE *)(v60 + 3056) = result;
          return result;
        case 1:
LABEL_327:
          v339 = v6;
          sub_141AD8A80(&off_141BD6B88);
        case 2:
LABEL_326:
          v339 = v6;
          sub_141AD8AA0(&off_141BD6B88);
        case 3:
LABEL_20:
          v22 = (char *)(v4 + 1987);
          v23 = *(unsigned __int8 *)(v4 + 1987);
          v376 = v4 + 1840;
          v339 = v6;
          switch ( v23 )
          {
            case 0LL:
              v7 = *(_QWORD *)(v4 + 1968);
              v24 = *(_QWORD *)(v4 + 1888);
              v25 = *(volatile signed __int64 **)(v4 + 1896);
              goto LABEL_151;
            case 1LL:
              v321 = v376;
              sub_141AD8A80(&off_141BD6A18);
            case 2LL:
              v321 = v376;
              sub_141AD8AA0(&off_141BD6A18);
            case 3LL:
              v44 = (volatile signed __int64 **)(v4 + 2144);
              v45 = v4 + 2016;
              switch ( *(_BYTE *)(v4 + 2144) )
              {
                case 0:
                  v25 = *(volatile signed __int64 **)(v4 + 2064);
                  v46 = v4 + 1840;
                  goto LABEL_153;
                case 1:
                  v312 = v376;
                  v311 = v4 + 2016;
                  sub_141AD8A80(&off_141BD65A0);
                case 2:
                  v312 = v376;
                  v311 = v4 + 2016;
                  sub_141AD8AA0(&off_141BD65A0);
                case 3:
                  v372 = (volatile signed __int64 *)(v4 + 2240);
                  v64 = *(unsigned __int8 *)(v4 + 2240);
                  v367 = (_OWORD *)(v4 + 2192);
                  switch ( v64 )
                  {
                    case 0LL:
                      v65 = *(const char **)(v4 + 2192);
                      v66 = *(_QWORD *)(v4 + 2200);
                      v46 = v376;
                      v67 = v372;
                      goto LABEL_154;
                    case 1LL:
                      v315 = v376;
                      v314 = v4 + 2016;
                      v313 = v372;
                      sub_141AD8A80(&off_141BD2EE0);
                    case 2LL:
                      v315 = v376;
                      v314 = v4 + 2016;
                      JUMPOUT(0x14089FE00LL);
                    case 3LL:
                      v374 = v4 + 2016;
                      goto LABEL_155;
                  }
                case 4:
                  v374 = v4 + 2016;
                  goto LABEL_229;
                case 5:
                  v374 = v4 + 2016;
                  goto LABEL_283;
              }
            case 4LL:
              goto LABEL_53;
            case 5LL:
              goto LABEL_49;
            case 6LL:
              v34 = *(unsigned __int8 *)(v4 + 3040);
              v35 = (_OWORD *)(v4 + 2280);
              Address = v4 + 3040;
              switch ( v34 )
              {
                case 0LL:
                  v36 = _mm_loadu_si128((const __m128i *)(v4 + 2432));
                  v37 = *(_QWORD *)(v4 + 2448);
                  v38 = *(void **)(v4 + 2456);
                  v39 = *(_QWORD *)(v4 + 2464);
                  v40 = *(char **)(v4 + 2472);
                  v41 = *(_QWORD *)(v4 + 2480);
                  goto LABEL_48;
                case 1LL:
                  v304 = v376;
                  v303 = v4 + 2280;
                  sub_141AD8A80(&off_141BD3718);
                case 2LL:
                  v304 = v376;
                  v303 = v4 + 2280;
                  sub_141AD8AA0(&off_141BD3718);
                case 3LL:
                  v367 = (_OWORD *)(v4 + 2280);
                  goto LABEL_75;
              }
          }
      }
  }
}

