/* command: begin_antigravity_oauth_login
platform: windows-x64
va: 0x14095a050
matched_function: begin_antigravity_oauth_login
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// win 1.2.8 | module core/antigravity/oauth | attributed via panic-Location xref (win-native)
// win 1.2.8 | tauri command handler = begin_antigravity_oauth_login | mapped via command-name-string-xref (win-native, ground-truth)
// begin_antigravity_oauth_login 命令状态机，注册本地 /oauth-callback、构造 Google 授权 URL、打开浏览器并等待回调。错误边界明确包含取消、超时、拒绝、回调解析和资源清理，Hex-Rays 输出带截断标记，截断区不宣称完整实现。
// 0x14095B3B4（状态机 +0x1C80）和 0x14095C294、0x14095CF34（+0x1B88）先对非空对象 +0x30 原子置位 0x4，冲突重试。仅当 (旧值 & 0xA) == 8 时以 [对象+0x18] 调用 [[对象+0x10]+0x10]。两类回调的动态目标均未定。
// 恢复旧值后，若 (旧值 & 3) == 1 则清位 0x1，经 0x141696C60 以 [对象+0x28] 调用 [[对象+0x20]+0x18]。旧值位 0x2 置位时，前一路将 +0x38 写为 -2 并按原值条件释放，后两路清零 +0x38 首字节。
// 引用计数归零时前一路调用 0x140B79A80，后两路调用 0x141694EC0。前一路在 0x14095B475 按 0x14095B2FC 的调用结果分派，后两路汇入 0x14095C31A，若 RBX == -2 则写状态 3 并返回 AL=1，否则转 0x14095C37C。
char __fastcall begin_antigravity_oauth_login(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // r13
  unsigned __int64 v7; // r12
  __int8 v8; // r14
  __int64 v9; // r15
  __int64 v10; // rdi
  __m128i v11; // xmm0
  __m128i v12; // xmm1
  int v13; // ebx
  unsigned int v14; // esi
  __int64 v15; // r12
  __int64 v16; // rax
  __int64 v17; // rsi
  unsigned __int64 v18; // r14
  unsigned __int64 v19; // rsi
  __int64 v20; // r13
  __int64 v21; // rcx
  __int64 v22; // rax
  unsigned __int8 v23; // r13
  __int64 v24; // rsi
  __int64 v25; // rdi
  __int64 v26; // rax
  __m128i v27; // xmm0
  __m128i v28; // xmm1
  unsigned __int64 v29; // r15
  unsigned __int8 v30; // di
  unsigned __int64 v31; // r13
  __int64 v32; // rsi
  __int64 v33; // rdx
  unsigned __int64 v34; // r9
  __int64 v35; // rax
  __m128i v36; // xmm0
  __int64 v37; // rbx
  unsigned __int64 v38; // r8
  __int64 v39; // rcx
  __m128i v40; // xmm1
  __m128i v41; // xmm2
  __int64 v42; // rax
  unsigned __int64 v43; // r9
  unsigned __int64 v44; // rdx
  unsigned __int64 v45; // r8
  _WORD *v46; // r8
  int v47; // eax
  __int16 v48; // cx
  char v49; // al
  volatile signed __int64 **v50; // rsi
  volatile signed __int64 *v51; // rsi
  __int64 v52; // rax
  int v53; // r15d
  unsigned int v54; // r14d
  __int64 v55; // rdi
  __int8 v56; // r12
  int v57; // ebx
  unsigned int v58; // esi
  __int64 v59; // r13
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // r15
  __int64 v63; // rcx
  __int64 v64; // rsi
  __int64 v65; // r13
  __int64 v66; // rsi
  __int64 v67; // rdx
  bool v68; // zf
  __int64 v69; // r13
  _BYTE *v70; // r15
  __int64 v71; // r9
  __int8 v72; // r10
  int v73; // r14d
  unsigned int v74; // ebx
  __int64 v75; // rdx
  __int8 v76; // r8
  int v77; // edi
  unsigned int v78; // r11d
  __int64 v79; // rax
  __int64 v80; // rcx
  unsigned __int64 v81; // rdx
  unsigned __int64 v82; // rax
  __int64 v83; // r11
  unsigned __int64 v84; // rdi
  __int64 v85; // r12
  unsigned __int64 v86; // rdx
  __int64 v87; // r14
  unsigned __int64 v88; // rbx
  unsigned __int64 v89; // r15
  __int64 v90; // rdi
  char v91; // al
  __int64 v92; // rsi
  char v93; // al
  char v94; // bl
  char v95; // bl
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // rbx
  unsigned __int64 v99; // rsi
  unsigned __int64 v100; // rcx
  __int64 v101; // rcx
  __int8 v102; // dl
  int v103; // r8d
  __int16 v104; // r9
  __int8 v105; // r10
  __int8 v106; // r11
  int v107; // esi
  __int16 v108; // bx
  __int8 v109; // r14
  __int64 v110; // r13
  __int64 v111; // rcx
  __int64 v112; // rax
  _QWORD *v113; // rdi
  _BYTE *v114; // rsi
  _QWORD *v115; // r11
  __int64 v116; // rdx
  __int64 v117; // r8
  __int64 v118; // r9
  __int64 v119; // rax
  __int64 v120; // rcx
  __int64 v121; // r10
  _QWORD *v122; // r15
  __int64 v123; // rax
  _QWORD *v124; // rcx
  __int64 v125; // rbx
  __int64 v126; // r12
  __int64 v127; // rdx
  __int64 v128; // r8
  unsigned __int64 v129; // r14
  unsigned __int64 v130; // rcx
  __int64 v131; // r13
  __int64 v132; // rdx
  __int64 v133; // rcx
  __int64 v134; // rax
  __m128i v135; // xmm0
  __m128i v136; // xmm1
  __int64 v137; // rsi
  __int64 v138; // rdx
  __int64 v139; // rdx
  __int64 v140; // rcx
  __int32 v141; // edx
  int v142; // eax
  int v143; // edx
  __int64 v144; // rax
  __m128i v145; // xmm1
  __int128 v146; // xmm2
  __m128i v147; // xmm3
  __m128i v148; // xmm4
  __m128i v149; // xmm5
  __m128i v150; // xmm6
  char *v151; // rax
  int v152; // eax
  __int8 v153; // si
  char v154; // al
  __int64 v155; // rcx
  __int64 v156; // r14
  unsigned __int64 v157; // rdi
  volatile signed __int64 *v158; // rdi
  unsigned __int64 v159; // rsi
  __int64 v160; // rdx
  unsigned __int64 v161; // r15
  unsigned int v162; // edi
  __int64 v163; // rsi
  __int64 v164; // rdx
  __int64 v165; // rdx
  __int64 v166; // rdx
  __int64 v167; // rdx
  __int64 v168; // rax
  unsigned int v169; // esi
  __int64 v170; // rdi
  char v171; // al
  char v172; // r14
  char v173; // r14
  __int64 v174; // rcx
  signed __int64 v175; // rt0
  _BYTE *v176; // rdx
  char v177; // cl
  char result; // al
  unsigned __int64 v179; // r15
  __m128i v180; // xmm0
  __int64 v181; // rsi
  __int64 v182; // rsi
  __int64 v183; // r15
  __int64 v184; // r13
  __int64 v185; // rsi
  __int64 v186; // r15
  __int64 v187; // rsi
  unsigned __int64 v188; // rcx
  __int64 v189; // rdx
  __int64 v190; // rdx
  __int64 v191; // rdx
  __int64 v192; // r15
  __int64 v193; // r13
  __int64 v194; // rsi
  __int64 v195; // rax
  __int64 v196; // rdx
  __int64 v197; // rsi
  __int64 v198; // rbx
  __int64 v199; // rax
  __int64 v200; // rdi
  __int64 v201; // rdx
  __int128 v202; // xmm1
  __int128 v203; // xmm1
  __int128 v204; // xmm2
  __int128 v205; // xmm3
  __m128i v206; // xmm1
  __int64 v207; // rax
  __int64 v208; // r14
  __int64 v209; // rdx
  __int64 v210; // rdx
  __int64 v211; // rdx
  __int64 v212; // rdx
  __int64 v213; // rsi
  char v214; // al
  char v215; // r14
  char v216; // r14
  __int64 v217; // rcx
  __int64 v218; // rax
  __int64 v219; // r13
  __int64 v220; // r14
  __int64 v221; // rdx
  __int64 v222; // rsi
  __int64 v223; // rax
  __int64 v224; // rax
  const __m128i *v225; // rdi
  __int64 v226; // r15
  __int64 v227; // r12
  __int64 v228; // rbx
  __int64 v229; // rsi
  __int64 v230; // rax
  __m128i v231; // xmm0
  __int64 v232; // r14
  __int64 v233; // r15
  unsigned __int64 v234; // rsi
  __int64 v235; // rax
  __int64 v236; // rcx
  __int64 v237; // rdx
  __m128i v238; // xmm0
  __int64 v239; // rax
  _BYTE *v240; // rcx
  __m128i *v241; // rax
  __m128i *v242; // rdx
  __int64 v243; // r8
  __m128i v244; // xmm0
  __m128i v245; // xmm1
  __m128i v246; // xmm2
  char *v247; // rdi
  _BYTE v248[216]; // [rsp+38h] [rbp-48h] BYREF
  _DWORD v249[24]; // [rsp+110h] [rbp+90h] BYREF
  __m128i v250; // [rsp+170h] [rbp+F0h] BYREF
  __int64 v251; // [rsp+180h] [rbp+100h]
  __m128i *v252; // [rsp+248h] [rbp+1C8h] BYREF
  __int64 v253; // [rsp+250h] [rbp+1D0h]
  __int64 v254; // [rsp+258h] [rbp+1D8h]
  __int64 v255; // [rsp+260h] [rbp+1E0h]
  __int64 v256; // [rsp+268h] [rbp+1E8h]
  __int64 v257; // [rsp+270h] [rbp+1F0h]
  __int64 v258; // [rsp+278h] [rbp+1F8h]
  __m128i v259; // [rsp+320h] [rbp+2A0h] BYREF
  __m128i v260; // [rsp+330h] [rbp+2B0h]
  unsigned __int64 v261; // [rsp+340h] [rbp+2C0h]
  _OWORD v262[13]; // [rsp+348h] [rbp+2C8h] BYREF
  __m128i v263; // [rsp+420h] [rbp+3A0h]
  __m128i v264; // [rsp+430h] [rbp+3B0h] BYREF
  __m128i v265; // [rsp+440h] [rbp+3C0h]
  __m128i v266; // [rsp+450h] [rbp+3D0h] BYREF
  __m128i v267; // [rsp+460h] [rbp+3E0h] BYREF
  __int64 v268; // [rsp+470h] [rbp+3F0h]
  __m128i v269; // [rsp+480h] [rbp+400h] BYREF
  __int64 v270; // [rsp+490h] [rbp+410h]
  __int64 v271; // [rsp+4A0h] [rbp+420h] BYREF
  __int8 v272; // [rsp+4A8h] [rbp+428h]
  int v273; // [rsp+4A9h] [rbp+429h]
  __int16 v274; // [rsp+4ADh] [rbp+42Dh]
  char v275; // [rsp+4AFh] [rbp+42Fh]
  __int64 v276; // [rsp+4B0h] [rbp+430h]
  __int64 v277; // [rsp+4B8h] [rbp+438h]
  __int64 v278; // [rsp+4C0h] [rbp+440h]
  __int64 v279; // [rsp+4C8h] [rbp+448h]
  __int64 v280; // [rsp+4D0h] [rbp+450h]
  __int64 v281; // [rsp+4D8h] [rbp+458h]
  __int64 v282; // [rsp+4E0h] [rbp+460h]
  __m128i v283; // [rsp+4E8h] [rbp+468h] BYREF
  __m128i v284; // [rsp+4F8h] [rbp+478h] BYREF
  __m128i v285; // [rsp+508h] [rbp+488h]
  __m128i v286; // [rsp+518h] [rbp+498h]
  __int64 v287; // [rsp+528h] [rbp+4A8h]
  __int64 v288; // [rsp+530h] [rbp+4B0h]
  _BYTE *v289; // [rsp+538h] [rbp+4B8h]
  __int64 v290; // [rsp+540h] [rbp+4C0h]
  _BYTE *v291; // [rsp+548h] [rbp+4C8h]
  unsigned __int64 v292; // [rsp+550h] [rbp+4D0h]
  __int64 v293; // [rsp+558h] [rbp+4D8h]
  __int64 v294; // [rsp+560h] [rbp+4E0h]
  _BYTE *v295; // [rsp+568h] [rbp+4E8h]
  __int64 v296; // [rsp+570h] [rbp+4F0h]
  __m128i *v297; // [rsp+578h] [rbp+4F8h] BYREF
  __m128i v298; // [rsp+580h] [rbp+500h] BYREF
  __int64 v299; // [rsp+590h] [rbp+510h]
  __m128i v300; // [rsp+610h] [rbp+590h] BYREF
  __int64 v301; // [rsp+620h] [rbp+5A0h]
  __int64 v302; // [rsp+628h] [rbp+5A8h]
  __int64 v303; // [rsp+630h] [rbp+5B0h]
  __int64 v304; // [rsp+638h] [rbp+5B8h]
  __int64 v305; // [rsp+650h] [rbp+5D0h]
  __int64 v306; // [rsp+658h] [rbp+5D8h]
  __int64 v307; // [rsp+660h] [rbp+5E0h]
  unsigned __int64 v308; // [rsp+668h] [rbp+5E8h]
  __int64 v309; // [rsp+670h] [rbp+5F0h]
  __int64 v310; // [rsp+678h] [rbp+5F8h]
  _BYTE *v311; // [rsp+680h] [rbp+600h]
  __int64 v312; // [rsp+688h] [rbp+608h]
  __m128i v313; // [rsp+690h] [rbp+610h] BYREF
  __m128i v314; // [rsp+6A0h] [rbp+620h] BYREF
  __m128i v315; // [rsp+6B0h] [rbp+630h]
  __m128i v316; // [rsp+6C0h] [rbp+640h]
  __int128 v317; // [rsp+6D0h] [rbp+650h]
  __m128i v318; // [rsp+6E0h] [rbp+660h]
  __m128i v319; // [rsp+6F0h] [rbp+670h]
  _QWORD v320[6]; // [rsp+770h] [rbp+6F0h] BYREF
  __m128i v321; // [rsp+7A0h] [rbp+720h] BYREF
  __int64 v322; // [rsp+7B0h] [rbp+730h]
  unsigned __int64 v323; // [rsp+7C0h] [rbp+740h]
  _BYTE *v324; // [rsp+7C8h] [rbp+748h]
  __m128i v325; // [rsp+7D0h] [rbp+750h] BYREF
  __m128i v326; // [rsp+7E0h] [rbp+760h] BYREF
  __m128i v327; // [rsp+7F0h] [rbp+770h] BYREF
  __m128i v328; // [rsp+800h] [rbp+780h] BYREF
  _BYTE v329[56]; // [rsp+810h] [rbp+790h] BYREF
  __int128 v330; // [rsp+848h] [rbp+7C8h]
  __int128 v331; // [rsp+858h] [rbp+7D8h]
  __int128 v332; // [rsp+868h] [rbp+7E8h]
  __int128 v333; // [rsp+878h] [rbp+7F8h]
  __int128 v334; // [rsp+888h] [rbp+808h]
  __int128 v335; // [rsp+898h] [rbp+818h]
  __int128 v336; // [rsp+8A8h] [rbp+828h]
  __int128 v337; // [rsp+8B8h] [rbp+838h]
  __int128 v338; // [rsp+8C8h] [rbp+848h]
  __int64 v339; // [rsp+8D8h] [rbp+858h]
  __m128i v340; // [rsp+8E0h] [rbp+860h]
  __m128i v341; // [rsp+8F0h] [rbp+870h]
  __m128i v342; // [rsp+900h] [rbp+880h]
  __m128i v343; // [rsp+910h] [rbp+890h]
  __int64 v344; // [rsp+920h] [rbp+8A0h]
  unsigned __int64 v345; // [rsp+938h] [rbp+8B8h]
  __int64 v346; // [rsp+940h] [rbp+8C0h]
  _WORD *v347; // [rsp+948h] [rbp+8C8h]
  char v348; // [rsp+957h] [rbp+8D7h] BYREF
  unsigned __int64 v349; // [rsp+958h] [rbp+8D8h]
  __int64 v350; // [rsp+960h] [rbp+8E0h]
  unsigned __int64 v351; // [rsp+968h] [rbp+8E8h]
  __int64 v352; // [rsp+970h] [rbp+8F0h]
  _QWORD *v353; // [rsp+978h] [rbp+8F8h]
  __int64 v354; // [rsp+980h] [rbp+900h]
  unsigned __int64 v355; // [rsp+988h] [rbp+908h]
  __int64 v356; // [rsp+990h] [rbp+910h]
  unsigned __int64 v357; // [rsp+998h] [rbp+918h]
  __int64 v358; // [rsp+9A0h] [rbp+920h]
  unsigned __int64 v359; // [rsp+9A8h] [rbp+928h]
  __int64 v360; // [rsp+9B0h] [rbp+930h]
  __int64 v361; // [rsp+9B8h] [rbp+938h]
  __int64 v362; // [rsp+9C0h] [rbp+940h]
  __m128i v363; // [rsp+9C8h] [rbp+948h]
  char v364; // [rsp+9DFh] [rbp+95Fh]
  unsigned __int64 v365; // [rsp+9E0h] [rbp+960h]
  unsigned __int64 v366; // [rsp+9E8h] [rbp+968h]
  __int64 v367; // [rsp+9F0h] [rbp+970h]
  __int64 v368; // [rsp+9F8h] [rbp+978h]
  __int64 v369; // [rsp+A00h] [rbp+980h]
  __int64 v370; // [rsp+A08h] [rbp+988h]

  v370 = -2;
  v3 = a1;
  v4 = *(unsigned __int8 *)(a1 + 7472);
  v369 = a1;
  switch ( v4 )
  {
    case 0LL:
      *(_WORD *)(a1 + 7473) = 257;
      *(_BYTE *)(a1 + 7475) = 1;
      v5 = a1 + 3928;
      sub_141A86D50(a1 + 3928, a1 + 392, 3536);
      switch ( *(_BYTE *)(v3 + 7456) )
      {
        case 0:
          goto LABEL_4;
        case 1:
          goto LABEL_264;
        case 2:
          goto LABEL_263;
        case 3:
          goto LABEL_7;
      }
    case 1LL:
      sub_141AD8A80(&off_141BD3228);
    case 2LL:
      sub_141AD8AA0(&off_141BD3228);
    case 3LL:
      v5 = a1 + 3928;
      switch ( *(_BYTE *)(a1 + 7456) )
      {
        case 0:
LABEL_4:
          v6 = a2;
          v258 = 0;
          v252 = (__m128i *)"begin_antigravity_oauth_loginmutate_antigravity_accountsactionget_antigravity_local_usagefix_codex_router_issueitemIdset_session_archivedrepomutationGateidarchivedrename_sessionnamemigrate_session_worktreesessionIdexport_session_markdownclean_catalog_ghost_threadsclean_missing_rollout_rowsclean_orphan_rolloutsclean_global_state_tmp_filesinspect_session_index_healthexport_sessions_batchidstargetDirformatsearch_sessionsqueryincludeArchivedload_session_messagesdelete_sessionsload_sessionsdelete_skill_backuprestore_skill_backupremove_skillimport_skillload_skill_backupsload_installed_skillsload_antigravity_accounts<审计会话>odex_router_diagnosticsset_codex_router_no_account_moderelaunchquit_after_closing_routerset_codex_router_enabledexport_debug_bundleconfirm_pending_auto_switch_and_restart_codexconfirm_pending_auto_switchrestart_codexdiagnose<审计会话>mon_onceget_relay_provider_quotaproviderIdfetch_relay_models_draftinputtest_relay_draft_streamtest_relay_provider_streammodelget_hotspot_displayset_hotspot_sourcesourceload_quota_historyrangeget_codex_local_usageload_thread_analytics_detailsnapshotIdexport_thread_statisticsload_thread_analyticsforceload_dashboard_analyticsupload_debug_reportsrc\\core\\oauth_login.rs";
          v253 = 29;
          v254 = (__int64)"appdeepLinkprotocol<本地路径>\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-plugin-deep-link-2.4.9\\src\\lib.rs";
          v255 = 3;
          v363.m128i_i64[0] = v5;
          v256 = v5;
          v363.m128i_i64[1] = v3 + 4448;
          v257 = v3 + 4448;
          sub_1406CA800((__int64)&v325, (__int64)&v252);
          v7 = ((unsigned __int64)((v325.m128i_u8[15] << 16)
                                 | (unsigned int)*(unsigned __int16 *)((char *)&v325.m128i_u16[6] + 1)) << 32)
             | *(unsigned int *)((char *)&v325.m128i_u32[2] + 1);
          v8 = v325.m128i_i8[8];
          v9 = v326.m128i_i64[0];
          v10 = v327.m128i_i64[0];
          if ( v325.m128i_i64[0] == -1 )
          {
            v368 = v326.m128i_i64[1];
          }
          else
          {
            v262[6] = v331;
            v262[5] = v330;
            v262[4] = *(_OWORD *)&v329[40];
            v11 = _mm_loadu_si128((const __m128i *)&v327.m128i_u64[1]);
            v12 = _mm_loadu_si128((const __m128i *)&v328.m128i_u64[1]);
            v262[3] = *(_OWORD *)&v329[24];
            v262[2] = *(_OWORD *)&v329[8];
            v262[1] = v12;
            v262[0] = v11;
            *(__int32 *)((char *)&v259.m128i_i32[2] + 1) = *(__int32 *)((char *)&v325.m128i_i32[2] + 1);
            v259.m128i_i8[15] = (((unsigned __int64)((v325.m128i_u8[15] << 16)
                                                   | (unsigned int)*(unsigned __int16 *)((char *)&v325.m128i_u16[6] + 1)) << 32)
                               | *(unsigned int *)((char *)&v325.m128i_u32[2] + 1)) >> 48;
            *(__int16 *)((char *)&v259.m128i_i16[6] + 1) = *(__int16 *)((char *)&v325.m128i_i16[6] + 1);
            v261 = v327.m128i_i64[0];
            v259.m128i_i64[0] = v325.m128i_i64[0];
            v259.m128i_i8[8] = v325.m128i_i8[8];
            v260 = v326;
            v328.m128i_i64[0] = 0;
            v325.m128i_i64[0] = (__int64)"begin_antigravity_oauth_loginmutate_antigravity_accountsactionget_antigravity_local_usagefix_codex_router_issueitemIdset_session_archivedrepomutationGateidarchivedrename_sessionnamemigrate_session_worktreesessionIdexport_session_markdownclean_catalog_ghost_threadsclean_missing_rollout_rowsclean_orphan_rolloutsclean_global_state_tmp_filesinspect_session_index_healthexport_sessions_batchidstargetDirformatsearch_sessionsqueryincludeArchivedload_session_messagesdelete_sessionsload_sessionsdelete_skill_backuprestore_skill_backupremove_skillimport_skillload_skill_backupsload_installed_skillsload_antigravity_accounts<审计会话>odex_router_diagnosticsset_codex_router_no_account_moderelaunchquit_after_closing_routerset_codex_router_enabledexport_debug_bundleconfirm_pending_auto_switch_and_restart_codexconfirm_pending_auto_switchrestart_codexdiagnose<审计会话>mon_onceget_relay_provider_quotaproviderIdfetch_relay_models_draftinputtest_relay_draft_streamtest_relay_provider_streammodelget_hotspot_displayset_hotspot_sourcesourceload_quota_historyrangeget_codex_local_usageload_thread_analytics_detailsnapshotIdexport_thread_statisticsload_thread_analyticsforceload_dashboard_analyticsupload_debug_reportsrc\\core\\oauth_login.rs";
            v325.m128i_i64[1] = 29;
            v326.m128i_i64[0] = (__int64)"onEventheaderstimeout<本地路径>\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-plugin-updater-2.10.0\\src\\lib.rs";
            v326.m128i_i64[1] = 7;
            v327 = v363;
            sub_1403E9090(&v252, &v325);
            v8 = (char)v252;
            if ( (_BYTE)v252 == 0xFF )
            {
              a2 = v6;
              v24 = v253;
              v3 = v369;
              v25 = v369 + 4472;
              sub_141A86D50(v369 + 4472, &v259, 152);
              *(_QWORD *)(v3 + 4624) = v24;
              *(_BYTE *)(v3 + 4832) = 0;
              v17 = v3 + 5464;
              sub_141A86D50(v3 + 5464, v25, 992);
              v353 = (_QWORD *)(v3 + 7448);
              *(_BYTE *)(v3 + 7448) = 0;
              v5 = v363.m128i_i64[0];
LABEL_18:
              v18 = v3 + 6456;
              sub_141A86D50(v3 + 6456, v17, 992);
              switch ( *(_BYTE *)(v3 + 6816) )
              {
                case 0:
                  goto LABEL_19;
                case 1:
                  goto LABEL_268;
                case 2:
                  goto LABEL_267;
                case 3:
                  goto LABEL_22;
                case 4:
                  goto LABEL_24;
              }
            }
            v13 = HIBYTE(v252);
            v14 = *(unsigned __int16 *)((char *)&v252 + 5);
            v15 = *(unsigned int *)((char *)&v252 + 1);
            v9 = v253;
            v368 = v254;
            v10 = v255;
            sub_14003A1C0(&v259);
            v7 = ((unsigned __int64)((v13 << 16) | v14) << 32) | v15;
          }
          sub_140898A40(v363.m128i_i64[0]);
          if ( *(_QWORD *)v363.m128i_i64[1] == -1 )
          {
            v23 = 1;
            goto LABEL_217;
          }
          v353 = (_QWORD *)(v369 + 4456);
          v361 = *(_QWORD *)(v369 + 4464);
          if ( v361 )
          {
            v19 = *(_QWORD *)(v369 + 4456);
            v20 = -v361;
            v21 = 1;
            v366 = v19;
            do
            {
              v367 = v21;
              sub_14036C370(v19);
              v21 = v367 + 1;
              v19 += 96LL;
            }
            while ( v367 + v20 );
          }
          v22 = *(_QWORD *)v363.m128i_i64[1];
          v23 = 1;
          if ( !*(_QWORD *)v363.m128i_i64[1] )
            goto LABEL_217;
          goto LABEL_216;
        case 1:
LABEL_264:
          v363.m128i_i64[0] = v5;
          sub_141AD8A80(&off_141BD5058);
        case 2:
LABEL_263:
          v363.m128i_i64[0] = v5;
          sub_141AD8AA0(&off_141BD5058);
        case 3:
          goto LABEL_7;
      }
  }
LABEL_7:
  v16 = *(unsigned __int8 *)(v3 + 7448);
  v17 = v3 + 5464;
  v353 = (_QWORD *)(v3 + 7448);
  switch ( v16 )
  {
    case 0LL:
      goto LABEL_18;
    case 1LL:
      v363.m128i_i64[0] = v5;
      v303 = v3 + 7448;
      v302 = v3 + 5464;
      sub_141AD8A80(&off_141BD3128);
    case 2LL:
      v363.m128i_i64[0] = v5;
      v303 = v3 + 7448;
      v302 = v3 + 5464;
      sub_141AD8AA0(&off_141BD3128);
    case 3LL:
      v18 = v3 + 6456;
      switch ( *(_BYTE *)(v3 + 6816) )
      {
        case 0:
LABEL_19:
          v361 = v17;
          v363.m128i_i64[0] = v5;
          *(_BYTE *)(v3 + 6817) = 0;
          v363.m128i_i64[1] = v18;
          sub_141A86D50(v3 + 6616, v18, 152);
          *(_QWORD *)(v3 + 6768) = *(_QWORD *)(v3 + 6608);
          v26 = sub_140021530((volatile void *)(*(_QWORD *)(*(_QWORD *)(v3 + 6752) + 5016LL) + 16LL));
          if ( !v26 )
          {
            v297 = (__m128i *)"tauri::path::desktop::PathResolver<tauri_runtime_wry::Wry<tauri::EventLoopMessage>>tauri_plugin_autostart::AutoLaunchManagertauri::menu::plugin::MenuChannels";
            v298.m128i_i64[0] = 83;
            v325.m128i_i64[0] = (__int64)&v297;
            v325.m128i_i64[1] = (__int64)sub_1401A7BB0;
            sub_141AD8940(&unk_141BBB018, &v325);
          }
          sub_140CAA8A0(&v313, v26);
          if ( v313.m128i_i64[0] != -1 )
          {
            v27 = _mm_loadu_si128(&v313);
            v28 = _mm_loadu_si128(&v314);
            v327 = v315;
            v326 = v28;
            v325 = v27;
            v300.m128i_i64[0] = (__int64)&unk_141BD5933;
            v300.m128i_i64[1] = 8;
            v283.m128i_i64[0] = (__int64)&v300;
            v283.m128i_i64[1] = (__int64)sub_1401A7BB0;
            sub_14183E520(&v297, &byte_141C495B8, &v283);
            sub_140898BC0(&v325);
            v367 = (__int64)v297;
            v7 = v298.m128i_u8[0];
            v29 = ((unsigned __int64)((v298.m128i_u8[7] << 16)
                                    | (unsigned int)*(unsigned __int16 *)((char *)&v298.m128i_u16[2] + 1)) << 32)
                | *(unsigned int *)((char *)v298.m128i_u32 + 1);
            v30 = v298.m128i_u8[8];
            v31 = ((unsigned __int64)((v298.m128i_u8[15] << 16)
                                    | (unsigned int)*(unsigned __int16 *)((char *)&v298.m128i_u16[6] + 1)) << 32)
                | *(unsigned int *)((char *)&v298.m128i_u32[2] + 1);
            v32 = v369;
LABEL_195:
            if ( !_InterlockedDecrement64(*(volatile signed __int64 **)(v32 + 6768)) )
              sub_140B7B9E0(v369 + 6768);
            sub_14003A1C0(v369 + 6616);
            v37 = 2;
            goto LABEL_198;
          }
          v7 = v314.m128i_u64[1];
          v32 = v369;
          v367 = v314.m128i_i64[0];
          if ( v313.m128i_i64[1] == -1 )
          {
            v29 = (unsigned __int64)v314.m128i_i64[1] >> 8;
            v30 = v315.m128i_i8[0];
            v31 = ((unsigned __int64)((v315.m128i_u8[7] << 16)
                                    | (unsigned int)*(unsigned __int16 *)((char *)&v315.m128i_u16[2] + 1)) << 32)
                | *(unsigned int *)((char *)v315.m128i_u32 + 1);
            goto LABEL_195;
          }
          v368 = v313.m128i_i64[1];
          sub_1418135A0(
            v369 + 7416,
            v314.m128i_i32[0],
            v314.m128i_i32[2],
            (unsigned int)"antigravitysrc\\commands\\antigravity.rs",
            11);
          if ( v368 )
            sub_140001660(v367, v368, 1);
          sub_140BF7270(&v325);
          v38 = ((unsigned __int64)((v326.m128i_u8[7] << 16)
                                  | (unsigned int)*(unsigned __int16 *)((char *)&v326.m128i_u16[2] + 1)) << 32)
              | *(unsigned int *)((char *)v326.m128i_u32 + 1);
          v31 = ((unsigned __int64)((v326.m128i_u8[15] << 16)
                                  | (unsigned int)*(unsigned __int16 *)((char *)&v326.m128i_u16[6] + 1)) << 32)
              | *(unsigned int *)((char *)&v326.m128i_u32[2] + 1);
          v7 = v326.m128i_u8[0];
          v30 = v326.m128i_u8[8];
          if ( v325.m128i_i64[0] == -1 )
          {
            v367 = v325.m128i_i64[1];
            v32 = v369;
            v29 = ((unsigned __int64)((v326.m128i_u8[7] << 16)
                                    | (unsigned int)*(unsigned __int16 *)((char *)&v326.m128i_u16[2] + 1)) << 32)
                | *(unsigned int *)((char *)v326.m128i_u32 + 1);
LABEL_193:
            v191 = *(_QWORD *)(v32 + 7416);
            if ( v191 )
              sub_140001660(*(_QWORD *)(v32 + 7424), v191, 1);
            goto LABEL_195;
          }
          v316.m128i_i64[0] = *(_QWORD *)&v329[16];
          v315 = *(__m128i *)v329;
          v314 = v328;
          v313 = v327;
          v39 = v369;
          *(__m128i *)(v369 + 6824) = v325;
          *(_BYTE *)(v39 + 6840) = v7;
          *(_BYTE *)(v39 + 6847) = BYTE6(v38);
          *(_WORD *)(v39 + 6845) = WORD2(v38);
          *(_DWORD *)(v39 + 6841) = v38;
          *(_BYTE *)(v39 + 6848) = v30;
          *(_BYTE *)(v39 + 6855) = BYTE6(v31);
          *(_WORD *)(v39 + 6853) = WORD2(v31);
          *(_DWORD *)(v39 + 6849) = v31;
          v40 = _mm_load_si128(&v314);
          v41 = v315;
          *(__m128i *)(v39 + 6856) = _mm_load_si128(&v313);
          *(__m128i *)(v39 + 6872) = v40;
          *(__m128i *)(v39 + 6888) = v41;
          *(_QWORD *)(v39 + 6904) = v316.m128i_i64[0];
          v42 = sub_140022560((PVOID)(*(_QWORD *)(*(_QWORD *)(v39 + 6752) + 5016LL) + 16LL));
          if ( !v42 )
          {
            v313.m128i_i64[0] = (__int64)"codexmate_lib::core::antigravity::Statecodexmate_lib::core::relay::codex_mutati"
                                         "on::CodexMutationGatecodexmate_lib::core::relay::manager::RelayManager";
            v313.m128i_i64[1] = 39;
            v325.m128i_i64[0] = (__int64)&v313;
            v325.m128i_i64[1] = (__int64)sub_1401A7BB0;
            sub_141AD8940(&unk_141BBB018, &v325);
          }
          *(_QWORD *)(v369 + 6776) = v42;
          sub_1407CB910(&v325, v42 + 152);
          v43 = ((unsigned __int64)((v326.m128i_u8[7] << 16)
                                  | (unsigned int)*(unsigned __int16 *)((char *)&v326.m128i_u16[2] + 1)) << 32)
              | *(unsigned int *)((char *)v326.m128i_u32 + 1);
          v31 = ((unsigned __int64)((v326.m128i_u8[15] << 16)
                                  | (unsigned int)*(unsigned __int16 *)((char *)&v326.m128i_u16[6] + 1)) << 32)
              | *(unsigned int *)((char *)&v326.m128i_u32[2] + 1);
          v7 = v326.m128i_u8[0];
          v30 = v326.m128i_u8[8];
          if ( v325.m128i_i64[0] == -1 )
          {
            v367 = v325.m128i_i64[1];
            v32 = v369;
            v29 = ((unsigned __int64)((v326.m128i_u8[7] << 16)
                                    | (unsigned int)*(unsigned __int16 *)((char *)&v326.m128i_u16[2] + 1)) << 32)
                | *(unsigned int *)((char *)v326.m128i_u32 + 1);
            v132 = *(_QWORD *)(v369 + 6824);
            if ( !v132 )
              goto LABEL_189;
            goto LABEL_188;
          }
          v3 = v369;
          v44 = v369 + 6768;
          v35 = v327.m128i_i64[0];
          v45 = v369 + 6784;
          *(__m128i *)(v369 + 6784) = v325;
          *(_BYTE *)(v3 + 6800) = v7;
          *(_DWORD *)(v3 + 6801) = v43;
          *(_BYTE *)(v3 + 6807) = BYTE6(v43);
          *(_WORD *)(v3 + 6805) = WORD2(v43);
          *(_BYTE *)(v3 + 6808) = v30;
          *(_DWORD *)(v3 + 6809) = v31;
          *(_BYTE *)(v3 + 6815) = BYTE6(v31);
          *(_WORD *)(v3 + 6813) = WORD2(v31);
          v281 = v35;
          *(_BYTE *)(v3 + 6817) = 0;
          *(_QWORD *)(v3 + 7024) = v44;
          *(_QWORD *)(v3 + 7032) = v45;
          *(_QWORD *)(v3 + 7040) = v35;
          *(_BYTE *)(v3 + 7251) = 0;
          v34 = v3 + 6912;
          v36 = _mm_unpacklo_epi64((__m128i)v44, (__m128i)v45);
          v5 = v363.m128i_i64[0];
          v17 = v361;
          v18 = v363.m128i_u64[1];
          v354 = a2;
          v33 = v3 + 7251;
LABEL_35:
          v368 = v33;
          v366 = v34;
          v363.m128i_i64[1] = v18;
          v361 = v17;
          v363.m128i_i64[0] = v5;
          *(_QWORD *)(v3 + 7240) = 0;
          *(_DWORD *)(v3 + 7247) = 0;
          *(_QWORD *)(v3 + 7048) = v35;
          *(_BYTE *)(v3 + 7243) = 1;
          *(__m128i *)(v3 + 7296) = v36;
          *(_WORD *)(v3 + 7292) = 0;
          *(_DWORD *)(v3 + 7288) = 16777343;
          v365 = v3 + 7294;
          *(_BYTE *)(v3 + 7294) = 0;
          v46 = (_WORD *)(v3 + 7256);
          v47 = 16777343;
          v48 = 0;
LABEL_52:
          *(_DWORD *)(v3 + 7258) = v47;
          *(_WORD *)(v3 + 7262) = v48;
          *(_WORD *)(v3 + 7256) = -2;
          v62 = *(_QWORD *)(v3 + 7264);
          v63 = 0;
LABEL_53:
          v347 = v46;
          WORD2(v320[0]) = *(_WORD *)(v3 + 7262);
          LODWORD(v320[0]) = *(_DWORD *)(v3 + 7258);
          v321 = _mm_loadu_si128((const __m128i *)(v3 + 7272));
          v64 = 0;
          while ( 1 )
          {
            LODWORD(v367) = v63;
            if ( (_WORD)v63 == 2 )
            {
              if ( v64 )
              {
                v362 = v64;
              }
              else
              {
                v312 = 0;
                LOBYTE(v63) = 20;
                v362 = sub_141809AB0(v63, &unk_141BD4560, 32);
              }
LABEL_98:
              *(_BYTE *)v365 = 1;
              v297 = (__m128i *)"OAUTH_CALLBACKrouter_ws_responsessrc\\core\\relay\\proxy_trace.rs";
              v298.m128i_i64[0] = 14;
              v313.m128i_i64[0] = (__int64)&v297;
              v313.m128i_i64[1] = (__int64)sub_1401A7BB0;
              sub_14183E520(&v325, &byte_141C495B8, &v313);
              if ( (unsigned int)(v362 & 3) - 2 >= 2 && (v362 & 3) != 0 )
              {
                v313.m128i_i64[1] = v362 - 1;
                v313.m128i_i8[0] = 3;
                v352 = v368;
                v351 = v366;
                sub_14184E560((__int64)&v313.m128i_i64[1]);
              }
              v88 = v325.m128i_i64[0];
              v7 = v325.m128i_u8[8];
              v365 = ((unsigned __int64)((v325.m128i_u8[15] << 16)
                                       | (unsigned int)*(unsigned __int16 *)((char *)&v325.m128i_u16[6] + 1)) << 32)
                   | *(unsigned int *)((char *)&v325.m128i_u32[2] + 1);
              LOBYTE(v367) = v326.m128i_i8[0];
              v31 = ((unsigned __int64)((v326.m128i_u8[7] << 16)
                                      | (unsigned int)*(unsigned __int16 *)((char *)&v326.m128i_u16[2] + 1)) << 32)
                  | *(unsigned int *)((char *)v326.m128i_u32 + 1);
              goto LABEL_160;
            }
            v313.m128i_i16[0] = v63;
            v313.m128i_i16[3] = WORD2(v320[0]);
            *(__int32 *)((char *)v313.m128i_i32 + 2) = v320[0];
            v313.m128i_i64[1] = v62;
            v314 = _mm_load_si128(&v321);
            v65 = v64;
            v312 = v64;
            sub_1416A3910(&v325, &v313);
            v66 = v325.m128i_i64[0];
            if ( v325.m128i_i64[0] != 2 )
              break;
            v64 = v325.m128i_i64[1];
            if ( v65 )
            {
              v63 = (unsigned int)(v65 & 3) - 2;
              if ( (unsigned int)v63 >= 2 && (v65 & 3) != 0 )
              {
                v298.m128i_i64[0] = v65 - 1;
                LOBYTE(v297) = 3;
                v312 = v325.m128i_i64[1];
                sub_14184E560((__int64)&v298);
              }
            }
            LOWORD(v63) = 2;
          }
          v67 = v65;
          v68 = v65 == 0;
          v69 = v366;
          v70 = (_BYTE *)v368;
          if ( !v68 && (unsigned int)(v67 & 3) - 2 >= 2 && (v67 & 3) != 0 )
          {
            v313.m128i_i64[1] = v67 - 1;
            v313.m128i_i8[0] = 3;
            v320[5] = v347;
            v320[4] = v365;
            v320[3] = v366;
            v320[2] = v368;
            sub_14184E560((__int64)&v313.m128i_i64[1]);
          }
          v71 = v325.m128i_i64[1];
          v72 = v326.m128i_i8[0];
          v73 = v326.m128i_u8[7];
          v74 = *(unsigned __int16 *)((char *)&v326.m128i_u16[2] + 1);
          v75 = *(unsigned int *)((char *)v326.m128i_u32 + 1);
          v76 = v326.m128i_i8[8];
          v77 = v326.m128i_u8[15];
          v78 = *(unsigned __int16 *)((char *)&v326.m128i_u16[6] + 1);
          v79 = *(unsigned int *)((char *)&v326.m128i_u32[2] + 1);
          v80 = v327.m128i_i64[0];
          *(_BYTE *)v365 = 1;
          if ( v66 == -1 )
          {
            v91 = 3;
LABEL_143:
            *v70 = v91;
LABEL_173:
            v49 = 3;
            goto LABEL_174;
          }
          v81 = ((unsigned __int64)((v73 << 16) | v74) << 32) | v75;
          v82 = ((unsigned __int64)((v77 << 16) | v78) << 32) | v79;
          v83 = v369;
          *(_BYTE *)(v369 + 7250) = 1;
          v84 = v83 + 7056;
          *(_QWORD *)(v83 + 7056) = v66;
          *(_QWORD *)(v83 + 7064) = v71;
          *(_BYTE *)(v83 + 7072) = v72;
          *(_DWORD *)(v83 + 7073) = v81;
          *(_BYTE *)(v83 + 7079) = BYTE6(v81);
          *(_WORD *)(v83 + 7077) = WORD2(v81);
          *(_BYTE *)(v83 + 7080) = v76;
          *(_DWORD *)(v83 + 7081) = v82;
          *(_BYTE *)(v83 + 7087) = BYTE6(v82);
          *(_WORD *)(v83 + 7085) = WORD2(v82);
          *(_QWORD *)(v83 + 7088) = v80;
          v324 = v70;
          v85 = v69;
          v323 = v69;
          sub_1416A38E0(&v325, v83 + 7056);
          if ( v325.m128i_i16[0] == 2 )
          {
            v367 = v325.m128i_i64[1];
            v321.m128i_i64[0] = (__int64)"OAUTH_CALLBACKrouter_ws_responsessrc\\core\\relay\\proxy_trace.rs";
            v321.m128i_i64[1] = 14;
            v297 = &v321;
            v298.m128i_i64[0] = (__int64)sub_1401A7BB0;
            sub_14183E520(&v313, &byte_141C495B8, &v297);
            v86 = v366;
            v87 = v368;
            if ( (unsigned int)(v367 & 3) - 2 >= 2 && (v367 & 3) != 0 )
            {
              v298.m128i_i64[0] = v367 - 1;
              LOBYTE(v297) = 3;
              v324 = (_BYTE *)v368;
              v323 = v366;
              sub_14184E560((__int64)&v298);
            }
            v88 = v313.m128i_i64[0];
            v7 = v313.m128i_u8[8];
            v89 = ((unsigned __int64)((v313.m128i_u8[15] << 16)
                                    | (unsigned int)*(unsigned __int16 *)((char *)&v313.m128i_u16[6] + 1)) << 32)
                | *(unsigned int *)((char *)&v313.m128i_u32[2] + 1);
            LOBYTE(v367) = v314.m128i_i8[0];
            v31 = ((unsigned __int64)((v314.m128i_u8[7] << 16)
                                    | (unsigned int)*(unsigned __int16 *)((char *)&v314.m128i_u16[2] + 1)) << 32)
                | *(unsigned int *)((char *)v314.m128i_u32 + 1);
            goto LABEL_125;
          }
          v313.m128i_i16[2] = v325.m128i_i16[3];
          v313.m128i_i32[0] = *(__int32 *)((char *)v325.m128i_i32 + 2);
          v101 = v325.m128i_i64[1];
          v102 = v326.m128i_i8[0];
          v103 = *(__int32 *)((char *)v326.m128i_i32 + 1);
          v104 = *(__int16 *)((char *)&v326.m128i_i16[2] + 1);
          v105 = v326.m128i_i8[7];
          v106 = v326.m128i_i8[8];
          v107 = *(__int32 *)((char *)&v326.m128i_i32[2] + 1);
          v108 = *(__int16 *)((char *)&v326.m128i_i16[6] + 1);
          v109 = v326.m128i_i8[15];
          v110 = v369;
          *(_WORD *)(v369 + 6912) = v325.m128i_i16[0];
          *(_DWORD *)(v110 + 6914) = v313.m128i_i32[0];
          *(_WORD *)(v110 + 6918) = v313.m128i_i16[2];
          *(_QWORD *)(v110 + 6920) = v101;
          *(_BYTE *)(v110 + 6928) = v102;
          *(_BYTE *)(v110 + 6935) = v105;
          *(_WORD *)(v110 + 6933) = v104;
          *(_DWORD *)(v110 + 6929) = v103;
          *(_BYTE *)(v110 + 6936) = v106;
          *(_BYTE *)(v110 + 6943) = v109;
          *(_WORD *)(v110 + 6941) = v108;
          *(_DWORD *)(v110 + 6937) = v107;
          v325.m128i_i64[0] = v85;
          v325.m128i_i64[1] = (__int64)sub_14184CAC0;
          v326.m128i_i64[0] = (__int64)&off_141BD3A28;
          v326.m128i_i64[1] = (__int64)sub_1401A7BB0;
          v289 = v70;
          v288 = v85;
          sub_14183E520(&v313, &unk_141BD3A38, &v325);
          v111 = v369;
          *(_QWORD *)(v369 + 7112) = v314.m128i_i64[0];
          *(__m128i *)(v111 + 7096) = _mm_loadu_si128(&v313);
          *(_BYTE *)(v111 + 7242) = 1;
          v311 = v70;
          v310 = v85;
          sub_140BFC580(v111 + 7120);
          v365 = v84;
          v112 = v369;
          *(_BYTE *)(v369 + 7249) = 1;
          v113 = (_QWORD *)(v112 + 6976);
          v295 = v70;
          v294 = v85;
          sub_140BFC480(v112 + 6976);
          v114 = v70;
          v115 = (_QWORD *)v369;
          *(_BYTE *)(v369 + 7241) = 1;
          v116 = v115[888];
          v117 = v115[889];
          v118 = v115[891];
          v119 = v115[892];
          v120 = v115[876];
          v121 = v115[877];
          v122 = v115 + 893;
          v291 = v114;
          v290 = v85;
          sub_140225980((__int64)(v115 + 893), v116, v117, v118, v119, v120, v121);
          v123 = v85;
          v124 = (_QWORD *)v369;
          *(_BYTE *)(v369 + 7243) = 0;
          v125 = v124[912];
          v126 = v124[913];
          v127 = v124[894];
          v128 = v124[895];
          v358 = (__int64)v114;
          v357 = v123;
          sub_140BFC680(v249, v127, v128);
          if ( v249[0] != -1 )
          {
            v297 = (__m128i *)"OAUTH_BROWSERsrc\\core\\relay\\proxy_server.rs";
            v298.m128i_i64[0] = 13;
            v313.m128i_i64[0] = (__int64)&v297;
            v313.m128i_i64[1] = (__int64)sub_1401A7BB0;
            sub_14183E520(&v325, &byte_141C495B8, &v313);
            v358 = v368;
            v357 = v366;
            sub_140899780(v249);
            v88 = v325.m128i_i64[0];
            v7 = v325.m128i_u8[8];
            v129 = ((unsigned __int64)((v325.m128i_u8[15] << 16)
                                     | (unsigned int)*(unsigned __int16 *)((char *)&v325.m128i_u16[6] + 1)) << 32)
                 | *(unsigned int *)((char *)&v325.m128i_u32[2] + 1);
            LOBYTE(v367) = v326.m128i_i8[0];
            v130 = (unsigned __int64)((v326.m128i_u8[7] << 16)
                                    | (unsigned int)*(unsigned __int16 *)((char *)&v326.m128i_u16[2] + 1)) << 32;
            v131 = *(unsigned int *)((char *)v326.m128i_u32 + 1);
            goto LABEL_113;
          }
          v358 = v368;
          v357 = v366;
          sub_14183E980(&v325, v126);
          v358 = v368;
          v357 = v366;
          sub_1403A3930(&v313, v125, &v325);
          if ( v313.m128i_i64[0] == -1 )
            goto LABEL_252;
          v135 = _mm_loadu_si128(&v313);
          v136 = _mm_loadu_si128(&v314);
          v327 = v315;
          v326 = v136;
          v325 = v135;
          v320[0] = "OAUTH_CANCELLEDOAUTH_TIMEOUT";
          v320[1] = 15;
          v321.m128i_i64[0] = (__int64)v320;
          v321.m128i_i64[1] = (__int64)sub_1401A7BB0;
          sub_14183E520(&v297, &byte_141C495B8, &v321);
          v358 = v368;
          v357 = v366;
          sub_140898BC0(&v325);
          v88 = (unsigned __int64)v297;
          v7 = v298.m128i_u8[0];
          v129 = ((unsigned __int64)((v298.m128i_u8[7] << 16)
                                   | (unsigned int)*(unsigned __int16 *)((char *)&v298.m128i_u16[2] + 1)) << 32)
               | *(unsigned int *)((char *)v298.m128i_u32 + 1);
          LOBYTE(v367) = v298.m128i_i8[8];
          v130 = (unsigned __int64)((v298.m128i_u8[15] << 16)
                                  | (unsigned int)*(unsigned __int16 *)((char *)&v298.m128i_u16[6] + 1)) << 32;
          v131 = *(unsigned int *)((char *)&v298.m128i_u32[2] + 1);
LABEL_113:
          v31 = v130 | v131;
          v137 = v369;
          if ( v88 == -1 )
          {
LABEL_252:
            v358 = v368;
            v357 = v366;
            v218 = sub_140FC55E0(&off_141BD3A48);
            v219 = v354;
            v220 = v218;
            v222 = v221;
            v223 = v369;
            *(_BYTE *)(v369 + 7248) = 1;
            v280 = v220;
            *(_BYTE *)(v223 + 7247) = 1;
            v279 = v221;
            v346 = v368;
            v345 = v366;
            v224 = sub_1407D1150();
            v362 = v222;
            v313.m128i_i64[0] = v224;
            v364 = 1;
            v367 = v224;
            sub_14031E0F0(&v325);
            v225 = (const __m128i *)v365;
            v364 = 0;
            v226 = sub_1407D2540(
                     v367,
                     (unsigned int)"/oauth-callback",
                     15,
                     (unsigned int)&v325,
                     (__int64)&off_141BD3A60);
            v297 = (__m128i *)v226;
            v227 = *(_QWORD *)(v369 + 7120);
            v228 = *(_QWORD *)(v369 + 7128);
            v229 = *(_QWORD *)(v369 + 7136);
            *(_WORD *)(v369 + 7248) = 0;
            v325.m128i_i64[0] = 1;
            v325.m128i_i64[1] = 1;
            v326.m128i_i16[0] = 0;
            v326.m128i_i64[1] = 1;
            v327.m128i_i64[0] = v220;
            nullsub_1();
            v230 = sub_140001650(40, 8);
            v282 = v226;
            v367 = v230;
            if ( !v230 )
            {
              v354 = v228;
              v365 = v227;
              sub_141AD8370(8, 40);
            }
            *(_QWORD *)(v230 + 32) = v327.m128i_i64[0];
            v231 = _mm_loadu_si128(&v325);
            *(__m128i *)(v230 + 16) = _mm_loadu_si128(&v326);
            *(__m128i *)v230 = v231;
            v313.m128i_i64[0] = v227;
            v313.m128i_i64[1] = v228;
            v314.m128i_i64[0] = v229;
            v314.m128i_i64[1] = v230;
            v232 = sub_1406E4A60(v226, &v313);
            v296 = v232;
            *(_BYTE *)(v369 + 7246) = 1;
            v233 = v368;
            v293 = v368;
            v234 = v366;
            v292 = v366;
            v235 = sub_140FC56B0(&off_141BD3A78);
            v236 = v369;
            *(_BYTE *)(v369 + 7244) = 1;
            *(_QWORD *)(v236 + 7264) = v235;
            v320[0] = v237;
            *(_BYTE *)(v236 + 7250) = 0;
            *(_WORD *)(v236 + 7245) = 0;
            v327.m128i_i64[0] = v225[2].m128i_i64[0];
            v238 = _mm_loadu_si128(v225);
            v326 = _mm_loadu_si128(v225 + 1);
            v325 = v238;
            v327.m128i_i64[1] = v232;
            v328.m128i_i64[0] = v237;
            v329[8] = 0;
            v309 = v233;
            v308 = v234;
            v239 = sub_140B3BF10(&v325, &off_141BD3A90);
            v240 = (_BYTE *)v369;
            *(_QWORD *)(v369 + 7232) = v239;
            v240[7240] = 1;
            v240[7256] = 0;
            v240[7247] = 0;
            v297 = (__m128i *)v362;
            sub_14169FA60(&v313, 300, 0, &off_141BD3AA8);
            a2 = v219;
            v3 = v369;
            v241 = (__m128i *)(v369 + 7304);
            v242 = v297;
            *(__m128i *)&v329[32] = v319;
            *(__m128i *)&v329[16] = v318;
            *(_OWORD *)v329 = v317;
            v328 = v316;
            v327 = v315;
            v326 = v314;
            v325 = v313;
            v243 = v369 + 7288;
            *(_QWORD *)(v369 + 7288) = v369 + 7048;
            *(_QWORD *)(v3 + 7296) = v242;
            v241[6] = *(__m128i *)&v329[32];
            v241[5] = *(__m128i *)&v329[16];
            v241[4] = *(__m128i *)v329;
            v244 = _mm_load_si128(&v325);
            v245 = _mm_load_si128(&v326);
            v246 = v327;
            v241[3] = v328;
            v241[2] = v246;
            v241[1] = v245;
            *v241 = v244;
            *(_QWORD *)(v3 + 7272) = v347;
            *(_QWORD *)(v3 + 7280) = v243;
LABEL_74:
            sub_141003B40(&v325, v3 + 7272, a2, v34);
            v90 = v325.m128i_i64[0];
            if ( v325.m128i_i64[0] == -3 )
            {
              v91 = 4;
LABEL_142:
              v70 = (_BYTE *)v368;
              goto LABEL_143;
            }
            v264 = _mm_loadu_si128((const __m128i *)&v325.m128i_u64[1]);
            v92 = *(_QWORD *)(v369 + 7296);
            if ( v92 )
            {
              v367 = v369 + 7296;
              v93 = _InterlockedOr64((volatile signed __int64 *)(v92 + 48), 4u);
              if ( (v93 & 0xA) == 8 )
              {
                v94 = v93;
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v92 + 16) + 16LL))(*(_QWORD *)(v92 + 24));
                v93 = v94;
              }
              if ( (v93 & 3) == 1 )
              {
                _InterlockedAnd64((volatile signed __int64 *)(v92 + 48), 0xFFFFFFFFFFFFFFFEuLL);
                v95 = v93;
                sub_141696C60((_QWORD *)(v92 + 32));
                v93 = v95;
              }
              if ( (v93 & 2) != 0 )
              {
                v96 = *(_QWORD *)(v92 + 56);
                v97 = *(_QWORD *)(v92 + 64);
                *(_QWORD *)(v92 + 56) = -2;
                if ( (unsigned __int64)(v96 - 1) <= 0xFFFFFFFFFFFFFFFCuLL )
                  sub_140001660(v97, v96, 1);
              }
              if ( *(_QWORD *)v367 && !_InterlockedDecrement64(*(volatile signed __int64 **)v367) )
                sub_140B79A80();
            }
            v98 = v368;
            v356 = v368;
            v99 = v366;
            v355 = v366;
            sub_1403183B0(v369 + 7304);
            v100 = 1;
            if ( (v90 ^ 0x8000000000000000uLL) < 4 )
              v100 = v90 ^ 0x8000000000000000uLL;
            switch ( v100 )
            {
              case 0uLL:
                v297 = (__m128i *)"OAUTH_CANCELLEDOAUTH_TIMEOUT";
                v298.m128i_i64[0] = 15;
                v313.m128i_i64[0] = (__int64)&v297;
                v313.m128i_i64[1] = (__int64)sub_1401A7BB0;
                v356 = v98;
                v355 = v99;
                sub_14183E520(&v325, &byte_141C495B8, &v313);
                goto LABEL_108;
              case 1uLL:
                if ( v90 == -2 )
                {
                  v313.m128i_i64[0] = (__int64)"OAUTH_CALLBACKrouter_ws_responsessrc\\core\\relay\\proxy_trace.rs";
                  v313.m128i_i64[1] = 14;
                  v325.m128i_i64[0] = (__int64)&v313;
                  v325.m128i_i64[1] = (__int64)sub_1401A7BB0;
                  v356 = v98;
                  v355 = v99;
                  sub_14183E520(v369 + 6952, &byte_141C495B8, &v325);
                  v134 = 1;
                  v133 = v369;
                }
                else
                {
                  v133 = v369;
                  *(_QWORD *)(v369 + 6952) = v90;
                  *(__m128i *)(v133 + 6960) = _mm_load_si128(&v264);
                  v134 = 0;
                }
                *(_QWORD *)(v133 + 6944) = v134;
                goto LABEL_128;
              case 2uLL:
                v297 = (__m128i *)"OAUTH_TIMEOUT";
                v298.m128i_i64[0] = 13;
                v313.m128i_i64[0] = (__int64)&v297;
                v313.m128i_i64[1] = (__int64)sub_1401A7BB0;
                v356 = v98;
                v355 = v99;
                sub_14183E520(&v325, &byte_141C495B8, &v313);
LABEL_108:
                v133 = v369;
                *(_QWORD *)(v369 + 6968) = v326.m128i_i64[0];
                *(__m128i *)(v133 + 6952) = _mm_loadu_si128(&v325);
                *(_QWORD *)(v133 + 6944) = 1;
LABEL_128:
                *(_BYTE *)(v133 + 7244) = 0;
                v140 = *(_QWORD *)(v133 + 7264);
                v360 = v98;
                v359 = v99;
                sub_141003900(v140);
                v360 = v98;
                v359 = v99;
                v325.m128i_i64[0] = sub_141696C90();
                v325.m128i_i32[2] = v141;
                v360 = v98;
                v359 = v99;
                v142 = sub_141696C70();
                v360 = v98;
                v359 = v99;
                if ( v143 == -1 )
                  sub_14169F750(&v325, 0, 0xFFFFFFFFLL);
                else
                  sub_14169F830((unsigned int)&v325, v142, v143, 0, (__int64)&off_141BD3AE0);
                v3 = v369;
                v144 = v369 + 7232;
                v319 = _mm_loadu_si128((const __m128i *)&v329[32]);
                v145 = _mm_loadu_si128((const __m128i *)&v329[16]);
                v318 = v145;
                v146 = *(_OWORD *)v329;
                v317 = *(_OWORD *)v329;
                v147 = v325;
                v148 = v326;
                v149 = v327;
                v150 = v328;
                v316 = v328;
                v315 = v327;
                v314 = v326;
                v313 = v325;
                *(__m128i *)(v369 + 7352) = v319;
                *(__m128i *)(v3 + 7336) = v145;
                *(_OWORD *)(v3 + 7320) = v146;
                *(__m128i *)(v3 + 7304) = v150;
                *(__m128i *)(v3 + 7288) = v149;
                *(__m128i *)(v3 + 7272) = v148;
                *(__m128i *)(v3 + 7256) = v147;
                *(_QWORD *)(v3 + 7368) = v144;
                break;
              case 3uLL:
                v356 = v98;
                v355 = v99;
                sub_141AD8940("all branches are disabled and there is no else branch", 107);
            }
LABEL_132:
            v367 = v3 + 7256;
            v151 = (char *)sub_14169DFD0();
            if ( v151[72] )
            {
              LOBYTE(v3) = 1;
              if ( v151[72] == 2 )
              {
LABEL_134:
                sub_141014E80(&v325, *(_QWORD *)(v369 + 7368), a2);
                v153 = v325.m128i_i8[0];
                if ( v325.m128i_i64[0] == 1 )
                {
                  v154 = sub_1416ABD00((unsigned int)v3, v367, a2);
                  v155 = 1;
                  if ( v154 )
                  {
                    v91 = 5;
                    goto LABEL_142;
                  }
                }
                else
                {
                  v322 = v326.m128i_i64[1];
                  v321 = _mm_loadu_si128((const __m128i *)&v325.m128i_u64[1]);
                  v155 = 0;
                }
                v297 = (__m128i *)v155;
                v298 = _mm_load_si128(&v321);
                v299 = v322;
                v156 = v368;
                v360 = v368;
                v157 = v366;
                v359 = v366;
                sub_1403183B0(v367);
                if ( v153 )
                {
                  v360 = v156;
                  v359 = v157;
                  sub_1416931E0(v369 + 7232);
                  v3 = v369;
                  *(_BYTE *)(v369 + 7240) = 0;
                  *(_QWORD *)(v3 + 7256) = *(_QWORD *)(v3 + 7232);
LABEL_140:
                  v367 = v3 + 7256;
                  sub_141014E80(&v325, v3 + 7256, a2);
                  if ( v325.m128i_i32[0] == 1 )
                  {
                    v91 = 6;
                    goto LABEL_142;
                  }
                  v314.m128i_i64[0] = v326.m128i_i64[1];
                  v313 = _mm_loadu_si128((const __m128i *)&v325.m128i_u64[1]);
                  v158 = *(volatile signed __int64 **)v367;
                  v156 = v368;
                  v360 = v368;
                  v159 = v366;
                  v359 = v366;
                  if ( sub_141692750(v158) )
                  {
                    v360 = v156;
                    v359 = v159;
                    sub_141693060((__int64)v158);
                  }
                  v360 = v156;
                  v359 = v159;
                  sub_140837020(&v313);
                }
                else
                {
                  v360 = v156;
                  v359 = v157;
                  sub_140837020(&v298);
                }
                v354 = a2;
                v160 = v369;
                v88 = *(_QWORD *)(v369 + 6952);
                v7 = *(unsigned __int8 *)(v369 + 6960);
                v161 = ((unsigned __int64)(*(unsigned __int16 *)(v369 + 6965) | (*(unsigned __int8 *)(v369 + 6967) << 16)) << 32)
                     | *(unsigned int *)(v369 + 6961);
                v162 = *(unsigned __int8 *)(v369 + 6968);
                v31 = ((unsigned __int64)(*(unsigned __int16 *)(v369 + 6973) | (*(unsigned __int8 *)(v369 + 6975) << 16)) << 32)
                    | *(unsigned int *)(v369 + 6969);
                v68 = (*(_BYTE *)(v369 + 6944) & 1) == 0;
                v368 = v156;
                if ( !v68 )
                {
                  if ( *(_BYTE *)(v369 + 7240) )
                    sub_1410151E0(v369 + 7232);
                  v163 = v369;
                  *(_BYTE *)(v369 + 7240) = 0;
                  *(_DWORD *)(v163 + 7244) = 0;
                  *(_BYTE *)(v163 + 7248) = 0;
                  v164 = *(_QWORD *)(v163 + 7144);
                  if ( v164 )
                    sub_140001660(*(_QWORD *)(v163 + 7152), v164, 1);
                  v165 = *(_QWORD *)(v163 + 6976);
                  if ( v165 )
                    sub_140001660(*(_QWORD *)(v163 + 6984), v165, 1);
                  LOBYTE(v367) = v162;
                  v166 = *(_QWORD *)(v163 + 7000);
                  if ( v166 )
                    sub_140001660(*(_QWORD *)(v163 + 7008), v166, 1);
                  *(_BYTE *)(v163 + 7241) = 0;
                  *(_BYTE *)(v163 + 7249) = 0;
                  v167 = *(_QWORD *)(v163 + 7096);
                  if ( v167 )
                    sub_140001660(*(_QWORD *)(v163 + 7104), v167, 1);
                  v365 = v161;
                  *(_BYTE *)(v163 + 7242) = 0;
                  goto LABEL_160;
                }
                if ( v88 == -1 )
                {
                  if ( (_BYTE)v7 )
                  {
                    v297 = (__m128i *)"OAUTH_CALLBACKrouter_ws_responsessrc\\core\\relay\\proxy_trace.rs";
                    v298.m128i_i64[0] = 14;
                  }
                  else
                  {
                    v297 = (__m128i *)"OAUTH_DENIEDOAUTH_CALLBACKrouter_ws_responsessrc\\core\\relay\\proxy_trace.rs";
                    v298.m128i_i64[0] = 12;
                  }
                  v313.m128i_i64[0] = (__int64)&v297;
                  v313.m128i_i64[1] = (__int64)sub_1401A7BB0;
                  sub_14183E520(&v325, &byte_141C495B8, &v313);
                  v362 = v325.m128i_i64[0];
                  v161 = (unsigned __int64)v325.m128i_i64[0] >> 8;
                  v7 = v325.m128i_u8[8];
                  v365 = ((unsigned __int64)((v325.m128i_u8[15] << 16)
                                           | (unsigned int)*(unsigned __int16 *)((char *)&v325.m128i_u16[6] + 1)) << 32)
                       | *(unsigned int *)((char *)&v325.m128i_u32[2] + 1);
                  v30 = v326.m128i_i8[0];
                  v31 = ((unsigned __int64)((v326.m128i_u8[7] << 16)
                                          | (unsigned int)*(unsigned __int16 *)((char *)&v326.m128i_u16[2] + 1)) << 32)
                      | *(unsigned int *)((char *)v326.m128i_u32 + 1);
                  v160 = v369;
                }
                else
                {
                  v362 = v7;
                  *(_BYTE *)(v369 + 7242) = 0;
                  v7 = v162;
                  v30 = *(_BYTE *)(v160 + 7096);
                  v188 = (unsigned __int64)(*(unsigned __int16 *)(v160 + 7101)
                                          | (*(unsigned __int8 *)(v160 + 7103) << 16)) << 32;
                  v365 = v31;
                  v31 = v188 | *(unsigned int *)(v160 + 7097);
                  v263 = *(__m128i *)(v160 + 7104);
                  *(_BYTE *)(v160 + 7241) = 0;
                  v301 = *(_QWORD *)(v160 + 6992);
                  v300 = _mm_loadu_si128((const __m128i *)(v160 + 6976));
                }
                if ( *(_BYTE *)(v160 + 7240) )
                  sub_1410151E0(v369 + 7232);
                v208 = v369;
                *(_BYTE *)(v369 + 7240) = 0;
                *(_DWORD *)(v208 + 7244) = 0;
                *(_BYTE *)(v208 + 7248) = 0;
                v209 = *(_QWORD *)(v208 + 7144);
                if ( v209 )
                  sub_140001660(*(_QWORD *)(v208 + 7152), v209, 1);
                if ( *(_BYTE *)(v208 + 7241) )
                {
                  v210 = *(_QWORD *)(v208 + 6976);
                  if ( v210 )
                    sub_140001660(*(_QWORD *)(v208 + 6984), v210, 1);
                }
                v211 = *(_QWORD *)(v208 + 7000);
                if ( v211 )
                  sub_140001660(*(_QWORD *)(v208 + 7008), v211, 1);
                *(_BYTE *)(v208 + 7241) = 0;
                *(_BYTE *)(v208 + 7249) = 0;
                if ( *(_BYTE *)(v208 + 7242) )
                {
                  v212 = *(_QWORD *)(v208 + 7096);
                  if ( v212 )
                    sub_140001660(*(_QWORD *)(v208 + 7104), v212, 1);
                }
                *(_WORD *)(v208 + 7242) = 0;
                *(_BYTE *)(v208 + 7250) = 0;
                v213 = *(_QWORD *)(v208 + 7048);
                if ( v213 )
                {
                  v367 = v208 + 7048;
                  v214 = _InterlockedOr64((volatile signed __int64 *)(v213 + 48), 4u);
                  if ( (v214 & 0xA) == 8 )
                  {
                    v215 = v214;
                    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v213 + 16) + 16LL))(*(_QWORD *)(v213 + 24));
                    v214 = v215;
                  }
                  if ( (v214 & 3) == 1 )
                  {
                    _InterlockedAnd64((volatile signed __int64 *)(v213 + 48), 0xFFFFFFFFFFFFFFFEuLL);
                    v216 = v214;
                    sub_141696C60((_QWORD *)(v213 + 32));
                    v214 = v216;
                  }
                  if ( (v214 & 2) != 0 )
                    *(_BYTE *)(v213 + 56) = 0;
                  v217 = v367;
                  if ( *(_QWORD *)v367 && !_InterlockedDecrement64(*(volatile signed __int64 **)v367) )
                  {
                    v350 = v368;
                    v349 = v366;
                    sub_141694EC0(v217);
                  }
                }
                goto LABEL_172;
              }
              v247 = v151;
              sub_14182D8D0(v151, sub_140439FD0);
              v151 = v247;
              v247[72] = 0;
            }
            LOBYTE(v152) = sub_14169C060(v151[68], v151[69]);
            LODWORD(v3) = v152;
            goto LABEL_134;
          }
          if ( *v122 )
            sub_140001660(*(_QWORD *)(v369 + 7152), *v122, 1);
          v89 = v129;
          if ( *v113 )
            sub_140001660(*(_QWORD *)(v137 + 6984), *v113, 1);
          v138 = *(_QWORD *)(v137 + 7000);
          v87 = v368;
          v84 = v365;
          if ( v138 )
            sub_140001660(*(_QWORD *)(v137 + 7008), v138, 1);
          *(_BYTE *)(v137 + 7241) = 0;
          v139 = *(_QWORD *)(v137 + 7120);
          if ( v139 )
            sub_140001660(*(_QWORD *)(v137 + 7128), v139, 1);
          *(_BYTE *)(v137 + 7249) = 0;
          v86 = *(_QWORD *)(v137 + 7096);
          if ( v86 )
            sub_140001660(*(_QWORD *)(v137 + 7104), v86, 1);
          *(_BYTE *)(v137 + 7242) = 0;
LABEL_125:
          v365 = v89;
          v352 = v87;
          v351 = v366;
          sub_14083B600(v84, v86);
LABEL_160:
          v168 = v369;
          *(_BYTE *)(v369 + 7250) = 0;
          v161 = v88 >> 8;
          v169 = v88;
          *(_BYTE *)(v168 + 7243) = 0;
          v170 = *(_QWORD *)(v168 + 7048);
          v88 = -1;
          if ( !v170 )
            goto LABEL_171;
          v362 = v168 + 7048;
          v171 = _InterlockedOr64((volatile signed __int64 *)(v170 + 48), 4u);
          if ( (v171 & 0xA) == 8 )
          {
            v172 = v171;
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v170 + 16) + 16LL))(*(_QWORD *)(v170 + 24));
            v171 = v172;
          }
          if ( (v171 & 3) == 1 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(v170 + 48), 0xFFFFFFFFFFFFFFFEuLL);
            v173 = v171;
            sub_141696C60((_QWORD *)(v170 + 32));
            v171 = v173;
          }
          if ( (v171 & 2) != 0 )
            *(_BYTE *)(v170 + 56) = 0;
          v174 = v362;
          if ( *(_QWORD *)v362 )
          {
            v175 = _InterlockedDecrement64(*(volatile signed __int64 **)v362);
            v30 = v367;
            if ( !v175 )
            {
              v350 = v368;
              v349 = v366;
              sub_141694EC0(v174);
            }
            v362 = v169;
          }
          else
          {
LABEL_171:
            v362 = v169;
            v30 = v367;
          }
LABEL_172:
          v265 = v263;
          v269 = _mm_load_si128(&v300);
          v270 = v301;
          *(_BYTE *)v368 = 1;
          if ( v88 == -2 )
            goto LABEL_173;
          v266 = v265;
          v267 = _mm_load_si128(&v269);
          v268 = v270;
          sub_140874F00(v366);
          v179 = v161 << 8;
          v18 = v179 | (unsigned __int8)v362;
          if ( v88 == -1 )
          {
            v367 = v179 | (unsigned __int8)v362;
            v187 = v369;
            goto LABEL_186;
          }
          v287 = v268;
          v180 = _mm_load_si128(&v266);
          v286 = _mm_load_si128(&v267);
          v285 = v180;
          v283.m128i_i64[0] = v88;
          v283.m128i_i64[1] = v179 | (unsigned __int8)v362;
          v284.m128i_i8[0] = v7;
          *(__int32 *)((char *)v284.m128i_i32 + 1) = v365;
          v284.m128i_i8[7] = BYTE6(v365);
          *(__int16 *)((char *)&v284.m128i_i16[2] + 1) = WORD2(v365);
          v284.m128i_i8[8] = v30;
          *(__int32 *)((char *)&v284.m128i_i32[2] + 1) = v31;
          v284.m128i_i8[15] = BYTE6(v31);
          *(__int16 *)((char *)&v284.m128i_i16[6] + 1) = WORD2(v31);
          v181 = v369 + 6784;
          sub_1407D7BA0(&v325, v369 + 6784);
          a2 = v354;
          if ( v325.m128i_i64[0] != -1 )
          {
            v367 = v325.m128i_i64[0];
            v7 = v325.m128i_u8[8];
            v182 = (v325.m128i_u8[15] << 16) | (unsigned int)*(unsigned __int16 *)((char *)&v325.m128i_u16[6] + 1);
            v365 = *(unsigned int *)((char *)&v325.m128i_u32[2] + 1);
            v30 = v326.m128i_i8[0];
            v183 = (v326.m128i_u8[7] << 16) | (unsigned int)*(unsigned __int16 *)((char *)&v326.m128i_u16[2] + 1);
            v184 = *(unsigned int *)((char *)v326.m128i_u32 + 1);
            if ( v88 )
              sub_140001660(v18, v88, 1);
            v185 = v182 << 32;
            v186 = v183 << 32;
            if ( v284.m128i_i64[1] )
              sub_140001660(v285.m128i_i64[0], v284.m128i_i64[1], 1);
            v365 += v185;
            v31 = v186 | v184;
            v187 = v369;
            if ( v286.m128i_i64[0] )
              sub_140001660(v286.m128i_i64[1], v286.m128i_i64[0], 1);
LABEL_186:
            *(_BYTE *)(v187 + 6817) = 0;
            v368 = v187 + 6784;
            sub_140827920();
            v29 = v365;
            if ( *(_QWORD *)v368 )
            {
              v32 = v369;
              sub_140001660(*(_QWORD *)(v369 + 6792), *(_QWORD *)v368, 1);
              v132 = *(_QWORD *)(v32 + 6824);
              if ( !v132 )
              {
LABEL_189:
                v189 = *(_QWORD *)(v32 + 6856);
                if ( v189 )
                  sub_140001660(*(_QWORD *)(v32 + 6864), v189, 1);
                v190 = *(_QWORD *)(v32 + 6888);
                if ( v190 )
                  sub_140001660(*(_QWORD *)(v32 + 6896), v190, 1);
                goto LABEL_193;
              }
            }
            else
            {
              v32 = v369;
              v132 = *(_QWORD *)(v369 + 6824);
              if ( !v132 )
                goto LABEL_189;
            }
LABEL_188:
            sub_140001660(*(_QWORD *)(v32 + 6832), v132, 1);
            goto LABEL_189;
          }
          v313.m128i_i64[0] = -1;
          sub_1403A3930(&v325, v369 + 6768, &v313);
          if ( v325.m128i_i64[0] != -1 )
            sub_140898BC0(&v325);
          sub_1406CA1C0(&v297, v369 + 6616);
          v367 = v181;
          sub_141A86D50(&v325, &v297, 152);
          v202 = *(_OWORD *)(v369 + 7432);
          v332 = *(_OWORD *)(v369 + 7416);
          v333 = v202;
          v203 = *(_OWORD *)(v369 + 6840);
          v204 = *(_OWORD *)(v369 + 6856);
          v205 = *(_OWORD *)(v369 + 6872);
          v334 = *(_OWORD *)(v369 + 6824);
          v335 = v203;
          v336 = v204;
          v337 = v205;
          v338 = *(_OWORD *)(v369 + 6888);
          v339 = *(_QWORD *)(v369 + 6904);
          v206 = _mm_loadu_si128(&v284);
          v340 = _mm_loadu_si128(&v283);
          v341 = v206;
          v342 = v285;
          v343 = v286;
          v344 = v287;
          v207 = sub_14073DFE0(&v325);
          v3 = v369;
          *(_QWORD *)(v369 + 6824) = v207;
LABEL_25:
          v368 = v3 + 6824;
          sub_141011300(&v325, v3 + 6824, a2);
          v37 = v325.m128i_i64[0];
          if ( v325.m128i_i64[0] == -2 )
          {
            v49 = 4;
LABEL_174:
            v176 = (_BYTE *)v369;
            *(_BYTE *)(v369 + 6816) = v49;
            v176[7448] = 3;
            v176[7456] = 3;
            v177 = 3;
            result = 1;
            goto LABEL_218;
          }
          if ( v325.m128i_i32[0] == -1 )
          {
            v7 = v325.m128i_u8[8];
            v29 = ((unsigned __int64)((v325.m128i_u8[15] << 16)
                                    | (unsigned int)*(unsigned __int16 *)((char *)&v325.m128i_u16[6] + 1)) << 32)
                | *(unsigned int *)((char *)&v325.m128i_u32[2] + 1);
            v30 = v326.m128i_i8[0];
            v31 = ((unsigned __int64)((v326.m128i_u8[7] << 16)
                                    | (unsigned int)*(unsigned __int16 *)((char *)&v326.m128i_u16[2] + 1)) << 32)
                | *(unsigned int *)((char *)v326.m128i_u32 + 1);
            v367 = 0x800000000000000CuLL;
            v18 = v326.m128i_u64[1];
          }
          else
          {
            v367 = v325.m128i_i64[1];
            v7 = v326.m128i_u8[0];
            v29 = ((unsigned __int64)((v326.m128i_u8[7] << 16)
                                    | (unsigned int)*(unsigned __int16 *)((char *)&v326.m128i_u16[2] + 1)) << 32)
                | *(unsigned int *)((char *)v326.m128i_u32 + 1);
            v30 = v326.m128i_u8[8];
            v31 = ((unsigned __int64)((v326.m128i_u8[15] << 16)
                                    | (unsigned int)*(unsigned __int16 *)((char *)&v326.m128i_u16[6] + 1)) << 32)
                | *(unsigned int *)((char *)&v326.m128i_u32[2] + 1);
            v18 = v327.m128i_i64[0];
            sub_141A86D50(&v313, &v327.m128i_u64[1], 216);
          }
          v50 = (volatile signed __int64 **)v368;
          sub_141A86D50(&v250, &v313, 216);
          v51 = *v50;
          if ( sub_141692750(v51) )
            sub_141693060((__int64)v51);
          if ( (_DWORD)v37 == -1 )
          {
            v325.m128i_i64[0] = v367;
            v325.m128i_i8[8] = v7;
            *(__int32 *)((char *)&v325.m128i_i32[2] + 1) = v29;
            v325.m128i_i8[15] = BYTE6(v29);
            *(__int16 *)((char *)&v325.m128i_i16[6] + 1) = WORD2(v29);
            v326.m128i_i8[0] = v30;
            *(__int32 *)((char *)v326.m128i_i32 + 1) = v31;
            v326.m128i_i8[7] = BYTE6(v31);
            *(__int16 *)((char *)&v326.m128i_i16[2] + 1) = WORD2(v31);
            v326.m128i_i64[1] = v18;
            v327 = _mm_loadu_si128(&v250);
            v321.m128i_i64[0] = (__int64)&unk_141BD593B;
            v321.m128i_i64[1] = 6;
            v300.m128i_i64[0] = (__int64)&v321;
            v300.m128i_i64[1] = (__int64)sub_1401A7BB0;
            sub_14183E520(&v313, &byte_141C495B8, &v300);
            sub_140898BC0(&v325);
            v367 = v313.m128i_i64[0];
            v366 = v313.m128i_u8[8];
            v53 = v313.m128i_u8[15];
            v54 = *(unsigned __int16 *)((char *)&v313.m128i_u16[6] + 1);
            v55 = *(unsigned int *)((char *)&v313.m128i_u32[2] + 1);
            v56 = v314.m128i_i8[0];
            v57 = v314.m128i_u8[7];
            v58 = *(unsigned __int16 *)((char *)&v314.m128i_u16[2] + 1);
            v59 = *(unsigned int *)((char *)v314.m128i_u32 + 1);
            v60 = v369;
            *(_BYTE *)(v369 + 6817) = 0;
            v368 = v60 + 6784;
            sub_140827920();
            v18 = (unsigned __int64)((v53 << 16) | v54) << 32;
            v31 = ((unsigned __int64)((v57 << 16) | v58) << 32) | v59;
            v29 = v18 | v55;
            v32 = v369;
            if ( *(_QWORD *)v368 )
              sub_140001660(*(_QWORD *)(v369 + 6792), *(_QWORD *)v368, 1);
            v30 = v56;
            v7 = v366;
            goto LABEL_195;
          }
          sub_141A86D50(&v252, &v250, 216);
          v52 = v369;
          *(_BYTE *)(v369 + 6817) = 0;
          v368 = v52 + 6784;
          sub_140827920();
          if ( *(_QWORD *)v368 )
            sub_140001660(*(_QWORD *)(v369 + 6792), *(_QWORD *)v368, 1);
          if ( !_InterlockedDecrement64(*(volatile signed __int64 **)(v369 + 6768)) )
            sub_140B7B9E0(v369 + 6768);
          sub_14003A1C0(v369 + 6616);
LABEL_198:
          sub_141A86D50(v248, &v252, 216);
          *(_BYTE *)(v369 + 6816) = 1;
          sub_14088D440(v363.m128i_i64[1]);
          v192 = (unsigned __int8)v7 | (v29 << 8);
          v193 = v31 << 8;
          if ( (_DWORD)v37 != 2 )
          {
            sub_141A86D50(v262, v248, 216);
            v259.m128i_i64[0] = v37;
            v259.m128i_i64[1] = v367;
            v260.m128i_i64[0] = v192;
            v260.m128i_i64[1] = v193 | v30;
            v261 = v18;
            sub_140F5AC00(&v325, &v259);
            v7 = ((unsigned __int64)((v325.m128i_u8[15] << 16)
                                   | (unsigned int)*(unsigned __int16 *)((char *)&v325.m128i_u16[6] + 1)) << 32)
               | *(unsigned int *)((char *)&v325.m128i_u32[2] + 1);
            v8 = v325.m128i_i8[8];
            v9 = v326.m128i_i64[0];
            v10 = v327.m128i_i64[0];
            if ( v325.m128i_i64[0] == -1 )
            {
              v368 = v326.m128i_i64[1];
              v23 = 0;
            }
            else
            {
              v325.m128i_i8[15] = (((unsigned __int64)((v325.m128i_u8[15] << 16)
                                                     | (unsigned int)*(unsigned __int16 *)((char *)&v325.m128i_u16[6] + 1)) << 32)
                                 | *(unsigned int *)((char *)&v325.m128i_u32[2] + 1)) >> 48;
              *(__int16 *)((char *)&v325.m128i_i16[6] + 1) = WORD2(v7);
              *(__int32 *)((char *)&v325.m128i_i32[2] + 1) = v7;
              v250.m128i_i64[0] = 0;
              v250.m128i_i64[1] = 1;
              v251 = 0;
              v254 = 1610612768;
              v252 = &v250;
              v253 = (__int64)&off_141BE2288;
              if ( (unsigned __int8)sub_1415E8990(&v325, &v252) )
                sub_141AD86E0(
                  (unsigned int)aADisplayImplem_8,
                  55,
                  (unsigned int)&v348,
                  (unsigned int)&unk_141BD8AC8,
                  (__int64)&off_141BE2340);
              v368 = v250.m128i_i64[1];
              v9 = v250.m128i_i64[0];
              v10 = v251;
              sub_140898BC0(&v325);
              v23 = 1;
              v8 = 3;
            }
            goto LABEL_211;
          }
          v10 = v193 | v30;
          if ( v193 < 0 )
          {
            v194 = 0;
            goto LABEL_201;
          }
          if ( v10 )
          {
            nullsub_1();
            v194 = 1;
            v195 = sub_140001650(v10, 1);
            if ( !v195 )
            {
LABEL_201:
              v365 = v192;
              sub_141AD838A(v194, v10);
            }
            v368 = v195;
            sub_141A86D50(v195, v192, v10);
            v196 = v367;
            if ( !v367 )
              goto LABEL_209;
          }
          else
          {
            v368 = 1;
            v196 = v367;
            if ( !v367 )
              goto LABEL_209;
          }
          sub_140001660(v192, v196, 1);
LABEL_209:
          v23 = 1;
          v8 = 3;
          v9 = v10;
LABEL_211:
          *(_BYTE *)v353 = 1;
          sub_140898A40(v363.m128i_i64[0]);
          if ( *(_QWORD *)(v369 + 4448) != -1 )
          {
            v353 = (_QWORD *)(v369 + 4456);
            v363.m128i_i64[1] = *(_QWORD *)(v369 + 4464);
            if ( v363.m128i_i64[1] )
            {
              v197 = *(_QWORD *)(v369 + 4456);
              v198 = -v363.m128i_i64[1];
              v367 = 1;
              v361 = v197;
              do
              {
                sub_14036C370(v197);
                v199 = v198 + v367++ + 1;
                v197 += 96;
              }
              while ( v199 != 1 );
            }
            v22 = *(_QWORD *)(v369 + 4448);
            if ( v22 )
LABEL_216:
              sub_140001660(*v353, 96 * v22, 8);
          }
LABEL_217:
          *(_BYTE *)(v369 + 7456) = 1;
          sub_140883F90(v363.m128i_i64[0]);
          v273 = v7;
          v275 = BYTE6(v7);
          v274 = WORD2(v7);
          v277 = v368;
          v278 = v10;
          v272 = v8;
          v276 = v9;
          v271 = v23;
          v200 = v369;
          *(_BYTE *)(v369 + 7475) = 0;
          sub_141A86D50(&v325, v200, 360);
          *(_BYTE *)(v200 + 7474) = 0;
          v201 = *(_QWORD *)(v200 + 384);
          *(_BYTE *)(v200 + 7473) = 0;
          v260.m128i_i64[0] = *(_QWORD *)(v200 + 376);
          v259 = _mm_loadu_si128((const __m128i *)(v200 + 360));
          sub_140344EF0(
            (unsigned int)&v325,
            v201,
            (unsigned int)&v271,
            (unsigned int)&v259,
            *(_DWORD *)(v200 + 7464),
            *(_DWORD *)(v200 + 7468));
          v177 = 1;
          result = 0;
          v176 = (_BYTE *)v369;
LABEL_218:
          v176[7472] = v177;
          return result;
        case 1:
LABEL_268:
          v363.m128i_i64[1] = v18;
          v361 = v17;
          v363.m128i_i64[0] = v5;
          sub_141AD8A80(&off_141BD6870);
        case 2:
LABEL_267:
          v363.m128i_i64[1] = v18;
          v361 = v17;
          v363.m128i_i64[0] = v5;
          sub_141AD8AA0(&off_141BD6870);
        case 3:
LABEL_22:
          v33 = v3 + 7251;
          v34 = v3 + 6912;
          switch ( *(_BYTE *)(v3 + 7251) )
          {
            case 0:
              v354 = a2;
              v35 = *(_QWORD *)(v3 + 7040);
              v36 = _mm_loadu_si128((const __m128i *)(v3 + 7024));
              goto LABEL_35;
            case 1:
              v363.m128i_i64[1] = v18;
              v361 = v17;
              v363.m128i_i64[0] = v5;
              v304 = v3 + 6912;
              sub_141AD8A80(&off_141BD3A00);
            case 2:
              v363.m128i_i64[1] = v18;
              v361 = v17;
              v363.m128i_i64[0] = v5;
              v304 = v3 + 6912;
              sub_141AD8AA0(&off_141BD3A00);
            case 3:
              v365 = v3 + 7294;
              v61 = *(unsigned __int8 *)(v3 + 7294);
              v46 = (_WORD *)(v3 + 7256);
              v363.m128i_i64[0] = v5;
              v361 = v17;
              v363.m128i_i64[1] = v18;
              v354 = a2;
              v366 = v3 + 6912;
              v368 = v3 + 7251;
              switch ( v61 )
              {
                case 0LL:
                  v47 = *(_DWORD *)(v3 + 7288);
                  v48 = *(_WORD *)(v3 + 7292);
                  goto LABEL_52;
                case 1LL:
                  v307 = v3 + 7251;
                  v306 = v3 + 6912;
                  v305 = v3 + 7256;
                  sub_141AD8A80(&off_141BD2EE0);
                case 2LL:
                  v307 = v3 + 7251;
                  JUMPOUT(0x14095D627LL);
                case 3LL:
                  v63 = (unsigned __int16)*v46;
                  *v46 = -2;
                  if ( (_WORD)v63 == 0xFFFE )
                  {
                    v347 = (_WORD *)(v3 + 7256);
                    sub_141AD8680(&aFalsetrue_0[9], 31, &off_141BE23D8);
                  }
                  v62 = *(_QWORD *)(v3 + 7264);
                  v362 = v62;
                  if ( (_WORD)v63 == 0xFFFF )
                    goto LABEL_98;
                  goto LABEL_53;
              }
            case 4:
              v368 = v3 + 7251;
              v366 = v3 + 6912;
              v363.m128i_i64[1] = v18;
              v361 = v17;
              v363.m128i_i64[0] = v5;
              goto LABEL_74;
            case 5:
              v368 = v3 + 7251;
              v366 = v3 + 6912;
              v363.m128i_i64[1] = v18;
              v361 = v17;
              v363.m128i_i64[0] = v5;
              goto LABEL_132;
            case 6:
              v368 = v3 + 7251;
              v366 = v3 + 6912;
              v363.m128i_i64[1] = v18;
              v361 = v17;
              v363.m128i_i64[0] = v5;
              goto LABEL_140;
          }
        case 4:
LABEL_24:
          v363.m128i_i64[1] = v18;
          v361 = v17;
          v363.m128i_i64[0] = v5;
          goto LABEL_25;
      }
  }
}

