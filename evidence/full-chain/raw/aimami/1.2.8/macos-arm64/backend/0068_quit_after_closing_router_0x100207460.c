// ea=0x100207460 role=async_body: quit_after_closing_router command=quit_after_closing_router
// demangled=tauri::ipc::InvokeResolver$LT$R$GT$::respond_async_serialized_inner::_$u7b$$u7b$closure$u7d$$u7d$::hce540468fd4fab4e

char __fastcall tauri::ipc::InvokeResolver$LT$R$GT$::respond_async_serialized_inner::_$u7b$$u7b$closure$u7d$$u7d$::hce540468fd4fab4e(
        char *__src,
        __int64 a2)
{
  __int64 v2; // r12
  char *v4; // r13
  _QWORD *v5; // r14
  __int64 v6; // rsi
  unsigned __int64 v7; // r13
  signed __int64 v8; // r12
  __int64 v9; // r15
  _DWORD *v10; // r14
  char *v11; // r15
  char *v12; // r14
  __int64 v13; // r12
  __int64 v14; // rdi
  __int64 v15; // rsi
  _QWORD *v16; // rax
  const void *v17; // r14
  __int64 v18; // r15
  volatile signed __int64 **v19; // rcx
  volatile signed __int64 *v20; // rax
  volatile signed __int64 *v21; // rdx
  volatile signed __int64 *v22; // rsi
  volatile signed __int64 *v23; // rdi
  volatile signed __int64 *v24; // r8
  volatile signed __int64 *v25; // r9
  volatile signed __int64 *v26; // r10
  volatile signed __int64 *v27; // rcx
  char v28; // of
  volatile signed __int64 *v29; // r15
  __int64 v30; // rt0
  volatile signed __int64 *v31; // r12
  __int64 v32; // rt0
  __int64 *v33; // r13
  __int64 v34; // r12
  unsigned __int64 v35; // r14
  __int64 v36; // r15
  __int64 v37; // rdi
  __int64 v38; // rdi
  __int64 i; // r12
  __int64 v40; // rax
  bool v41; // zf
  char *v42; // rdi
  double v43; // xmm0_8
  char v44; // cl
  char result; // al
  __int64 v46; // rdi
  double v47; // xmm0_8
  void *v48; // rax
  _DWORD *v49; // rax
  __int64 v50; // rax
  __int64 v51; // rdi
  int v52; // r12d
  unsigned int v53; // r15d
  __int64 v54; // r13
  char *v55; // rax
  __int64 v56; // rdi
  __int64 v57; // r12
  __int64 v58; // rsi
  __int64 v59; // rax
  __int64 v60[53]; // [rsp+0h] [rbp-7E0h] BYREF
  _BYTE __srca[464]; // [rsp+1A8h] [rbp-638h] BYREF
  _QWORD v62[53]; // [rsp+378h] [rbp-468h] BYREF
  _BYTE __dst[464]; // [rsp+520h] [rbp-2C0h] BYREF
  __int64 v64; // [rsp+6F0h] [rbp-F0h] BYREF
  char v65; // [rsp+6F8h] [rbp-E8h]
  int v66; // [rsp+6F9h] [rbp-E7h]
  __int16 v67; // [rsp+6FDh] [rbp-E3h]
  char v68; // [rsp+6FFh] [rbp-E1h]
  __int64 v69; // [rsp+700h] [rbp-E0h]
  _DWORD *v70; // [rsp+708h] [rbp-D8h]
  signed __int64 v71; // [rsp+710h] [rbp-D0h]
  volatile signed __int64 *v72; // [rsp+718h] [rbp-C8h]
  volatile signed __int64 *v73; // [rsp+720h] [rbp-C0h]
  volatile signed __int64 *v74; // [rsp+728h] [rbp-B8h]
  volatile signed __int64 *v75; // [rsp+730h] [rbp-B0h]
  volatile signed __int64 *v76; // [rsp+738h] [rbp-A8h]
  volatile signed __int64 *v77; // [rsp+740h] [rbp-A0h]
  volatile signed __int64 *v78; // [rsp+748h] [rbp-98h]
  volatile signed __int64 *v79; // [rsp+750h] [rbp-90h]
  _BYTE *v80; // [rsp+758h] [rbp-88h] BYREF
  __int64 v81; // [rsp+760h] [rbp-80h]
  signed __int64 v82; // [rsp+768h] [rbp-78h]
  __int128 v83; // [rsp+770h] [rbp-70h]
  char v84; // [rsp+78Fh] [rbp-51h] BYREF
  char *v85; // [rsp+790h] [rbp-50h]
  char *v86; // [rsp+798h] [rbp-48h]
  __int64 v87; // [rsp+7A0h] [rbp-40h]
  char *v88; // [rsp+7A8h] [rbp-38h]
  char *v89; // [rsp+7B0h] [rbp-30h]

  v2 = a2;
  switch ( __src[3536] )
  {
    case 0:
      *(_WORD *)(__src + 3537) = 257;
      __src[3539] = 1;
      v4 = __src + 1960;
      memcpy(__src + 1960, __src + 392, 0x620u);
      switch ( __src[3520] )
      {
        case 0:
          goto LABEL_4;
        case 1:
          goto LABEL_79;
        case 2:
          goto LABEL_78;
        case 3:
          goto LABEL_8;
      }
    case 1:
      core::panicking::panic_const::panic_const_async_fn_resumed::h8f02a5f78cdcc4bb(&off_101E1C7F8);
    case 2:
      core::panicking::panic_const::panic_const_async_fn_resumed_panic::h51796ee0ce4d776a(&off_101E1C7F8);
    case 3:
      v4 = __src + 1960;
      switch ( __src[3520] )
      {
        case 0:
LABEL_4:
          *(_QWORD *)&v83 = a2;
          v5 = __src + 2480;
          v62[6] = 0;
          v62[0] = "quit_after_closing_routerexport_session_markdown/oauth-callbackOAUTH_CANCELLEDOAUTH_TIMEOUTOAUTH_DENIEDOAUTH_CALLBACK127.0.0.1:1455/auth/callback";
          v62[1] = 25;
          v62[2] = "appenabledremove_accountsaccountKeysload_sessionsget_relay_provider_quotamanagerproviderIdload_quota_historyaccountKeyclean_missing_rollout_rowsmutationGateset_hotspot_sourcesourcebegin_antigravity_oauth_loginonEventexport_accounts_to_filetargetPathget_official_account_usagedelete_sessionsidslogoutdetect_api_proxy_configtest_api_proxy_configurlimport_account_tokencontentfingerprintdelete_skill_backupidget_account_reset_creditspreview_account_token_importclean_catalog_ghost_threadsload_snapshotlocalOnlyforceMetadatarestart_codexconfigure_auto_switchthreshold5hPercentthresholdWeeklyPercenttest_relay_draft_streaminputimport_accounts_from_fileexpectedContentSha256overwriteExistingselectedKeysmutate_antigravity_accountsactionget_antigravity_local_usagerename_sessionget_hotspot_displayexport_debug_bundleload_thread_analyticspreview_account_importrefresh_usage_snapshottest_relay_provider_streammodelimport_skillget_account_reset_credit_historycursorload_session_messagessessionIdset_codex_router_no_account_modeconfirm_pending_auto_switchset_session_archivedset_codex_router_enabledmigrate_session_worktreeclean_global_state_tmp_filesinspect_session_index_healthconfirm_pending_auto_switch_and_restart_codexexport_sessions_batchtargetDirformat<审计会话>odex_router_diagnosticsload_thread_analytics_detailsnapshotIdsearch_sessionsqueryincludeArchivedset_account_aliasaliasfix_codex_router_issueitemIdexport_thread_statisticsremove_skillset_claude_web_search_compatrestore_skill_backupget_codex_local_usageupload_debug_reportswitch_account_and_restart_codexfetch_relay_models_draftswitch_accountload_antigravity_accountsclean_orphan_rollouts<审计会话>mon_oncebegin_chatgpt_oauth_loginrefresh_single_account_usagequit_after_closing_routerexport_session_markdown/oauth-callbackOAUTH_CANCELLEDOAUTH_TIMEOUTOAUTH_DENIEDOAUTH_CALLBACK127.0.0.1:1455/auth/callback";
          v62[3] = 3;
          v88 = v4;
          v62[4] = v4;
          v62[5] = __src + 2480;
          v6 = (__int64)v62;
          _$LT$tauri..app..AppHandle$LT$R$GT$$u20$as$u20$tauri..ipc..command..CommandArg$LT$R$GT$$GT$::from_command::h257d2c2a077efaee(__dst);
          v7 = ((unsigned __int64)((__dst[15] << 16) | (unsigned int)*(unsigned __int16 *)&__dst[13]) << 32)
             | *(unsigned int *)&__dst[9];
          v8 = *(_QWORD *)&__dst[32];
          if ( *(_QWORD *)__dst == 3 )
          {
            *(_QWORD *)&v83 = *(_QWORD *)&__dst[16];
            v86 = (char *)__dst[8];
            v87 = *(_QWORD *)&__dst[24];
LABEL_6:
            core::ptr::drop_in_place$LT$tauri..ipc..InvokeMessage$GT$::h9329da1227cee68c(v88);
            v9 = 1;
            if ( __OFSUB__(0, *v5) )
            {
              v10 = (_DWORD *)v87;
LABEL_73:
              __src[3520] = 1;
              core::ptr::drop_in_place$LT$codexmate_lib..run..$u7b$$u7b$closure$u7d$$u7d$..$u7b$$u7b$closure$u7d$$u7d$..$u7b$$u7b$closure$u7d$$u7d$$GT$::habf7ecadd03fcf83(
                v88,
                v6);
              v66 = v7;
              v68 = BYTE6(v7);
              v67 = WORD2(v7);
              v70 = v10;
              v71 = v8;
              v65 = (char)v86;
              v69 = v83;
              v64 = v9;
              __src[3539] = 0;
              memcpy(__dst, __src, 0x168u);
              __src[3538] = 0;
              v58 = *((_QWORD *)__src + 48);
              __src[3537] = 0;
              *(_QWORD *)&__srca[16] = *((_QWORD *)__src + 47);
              v59 = *((_QWORD *)__src + 45);
              *(_QWORD *)&__srca[8] = *((_QWORD *)__src + 46);
              *(_QWORD *)__srca = v59;
              tauri::ipc::InvokeResolver$LT$R$GT$::return_result::h6ad0ba955b5e89e0(
                __dst,
                v58,
                &v64,
                __srca,
                *((unsigned int *)__src + 882),
                *((unsigned int *)__src + 883));
              v44 = 1;
              result = 0;
              goto LABEL_74;
            }
            v89 = (char *)v8;
            v85 = __src + 2488;
            v38 = *((_QWORD *)__src + 311);
            for ( i = *((_QWORD *)__src + 312) + 1LL; i != 1; --i )
            {
              core::ptr::drop_in_place$LT$tauri_utils..acl..resolved..ResolvedCommand$GT$::h30178a62732b8aae(v38, v6);
              v38 += 96;
            }
            v40 = *v5;
            v9 = 1;
            v41 = *v5 == 0;
            v8 = (signed __int64)v89;
            v10 = (_DWORD *)v87;
            if ( v41 )
              goto LABEL_73;
LABEL_72:
            v6 = 96 * v40;
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*(_QWORD *)v85, 96 * v40, 8);
            goto LABEL_73;
          }
          qmemcpy(&__srca[40], &__dst[40], 0x70u);
          *(_DWORD *)&__srca[9] = *(_DWORD *)&__dst[9];
          __srca[15] = (((unsigned __int64)((__dst[15] << 16) | (unsigned int)*(unsigned __int16 *)&__dst[13]) << 32)
                      | *(unsigned int *)&__dst[9]) >> 48;
          *(_WORD *)&__srca[13] = *(_WORD *)&__dst[13];
          *(_QWORD *)&__srca[32] = *(_QWORD *)&__dst[32];
          *(_QWORD *)__srca = *(_QWORD *)__dst;
          __srca[8] = __dst[8];
          *(_OWORD *)&__srca[16] = *(_OWORD *)&__dst[16];
          *(_QWORD *)&__dst[48] = 0;
          *(_QWORD *)__dst = "quit_after_closing_routerexport_session_markdown/oauth-callbackOAUTH_CANCELLEDOAUTH_TIMEOUTOAUTH_DENIEDOAUTH_CALLBACK127.0.0.1:1455/auth/callback";
          *(_QWORD *)&__dst[8] = 25;
          *(_QWORD *)&__dst[16] = "managerproviderIdload_quota_historyaccountKeyclean_missing_rollout_rowsmutationGateset_hotspot_sourcesourcebegin_antigravity_oauth_loginonEventexport_accounts_to_filetargetPathget_official_account_usagedelete_sessionsidslogoutdetect_api_proxy_configtest_api_proxy_configurlimport_account_tokencontentfingerprintdelete_skill_backupidget_account_reset_creditspreview_account_token_importclean_catalog_ghost_threadsload_snapshotlocalOnlyforceMetadatarestart_codexconfigure_auto_switchthreshold5hPercentthresholdWeeklyPercenttest_relay_draft_streaminputimport_accounts_from_fileexpectedContentSha256overwriteExistingselectedKeysmutate_antigravity_accountsactionget_antigravity_local_usagerename_sessionget_hotspot_displayexport_debug_bundleload_thread_analyticspreview_account_importrefresh_usage_snapshottest_relay_provider_streammodelimport_skillget_account_reset_credit_historycursorload_session_messagessessionIdset_codex_router_no_account_modeconfirm_pending_auto_switchset_session_archivedset_codex_router_enabledmigrate_session_worktreeclean_global_state_tmp_filesinspect_session_index_healthconfirm_pending_auto_switch_and_restart_codexexport_sessions_batchtargetDirformat<审计会话>odex_router_diagnosticsload_thread_analytics_detailsnapshotIdsearch_sessionsqueryincludeArchivedset_account_aliasaliasfix_codex_router_issueitemIdexport_thread_statisticsremove_skillset_claude_web_search_compatrestore_skill_backupget_codex_local_usageupload_debug_reportswitch_account_and_restart_codexfetch_relay_models_draftswitch_accountload_antigravity_accountsclean_orphan_rollouts<审计会话>mon_oncebegin_chatgpt_oauth_loginrefresh_single_account_usagequit_after_closing_routerexport_session_markdown/oauth-callbackOAUTH_CANCELLEDOAUTH_TIMEOUTOAUTH_DENIEDOAUTH_CALLBACK127.0.0.1:1455/auth/callback";
          *(_QWORD *)&__dst[24] = 7;
          v4 = v88;
          *(_QWORD *)&__dst[32] = v88;
          *(_QWORD *)&__dst[40] = __src + 2480;
          v13 = tauri::state::StateManager::try_get::h07dc2b24e2dc1f3c(*((_QWORD *)__src + 309) + 16LL);
          if ( !v13 )
          {
            v6 = (__int64)__dst;
            _$LT$tauri..state..State$LT$T$GT$$u20$as$u20$tauri..ipc..command..CommandArg$LT$R$GT$$GT$::from_command::_$u7b$$u7b$closure$u7d$$u7d$::hfaa5c1aed8c81aaa(
              v62,
              __dst,
              &__dst[16]);
            if ( LOBYTE(v62[0]) != 6 )
            {
              v86 = (char *)LOBYTE(v62[0]);
              v52 = HIBYTE(v62[0]);
              v53 = *(unsigned __int16 *)((char *)v62 + 5);
              v54 = *(unsigned int *)((char *)v62 + 1);
              *(_QWORD *)&v83 = v62[1];
              v87 = v62[2];
              v89 = (char *)v62[3];
              core::ptr::drop_in_place$LT$tauri..app..AppHandle$GT$::hcc881b17e0aaff9b(__srca);
              v7 = ((unsigned __int64)((v52 << 16) | v53) << 32) | v54;
              v8 = (signed __int64)v89;
              goto LABEL_6;
            }
            v13 = v62[1];
          }
          memcpy(__src + 2504, __srca, 0x98u);
          *((_QWORD *)__src + 332) = v13;
          __src[2832] = 0;
          v11 = __src + 2840;
          memcpy(__src + 2840, __src + 2504, 0x150u);
          v85 = __src + 3512;
          __src[3512] = 0;
          v2 = v83;
LABEL_14:
          v12 = __src + 3176;
          memcpy(__src + 3176, v11, 0x150u);
          switch ( __src[3504] )
          {
            case 0:
              goto LABEL_15;
            case 1:
              goto LABEL_81;
            case 2:
              goto LABEL_80;
            case 3:
              goto LABEL_18;
          }
        case 1:
LABEL_79:
          core::panicking::panic_const::panic_const_async_fn_resumed::h8f02a5f78cdcc4bb(&off_101E1B2D0);
        case 2:
LABEL_78:
          core::panicking::panic_const::panic_const_async_fn_resumed_panic::h51796ee0ce4d776a(&off_101E1B2D0);
        case 3:
          goto LABEL_8;
      }
  }
LABEL_8:
  v85 = __src + 3512;
  v11 = __src + 2840;
  switch ( __src[3512] )
  {
    case 0:
      goto LABEL_14;
    case 1:
      core::panicking::panic_const::panic_const_async_fn_resumed::h8f02a5f78cdcc4bb(&exception_object);
    case 2:
      core::panicking::panic_const::panic_const_async_fn_resumed_panic::h51796ee0ce4d776a(&exception_object);
    case 3:
      v12 = __src + 3176;
      switch ( __src[3504] )
      {
        case 0:
LABEL_15:
          __src[3505] = 0;
          v86 = v12;
          memcpy(__src + 3336, v12, 0x98u);
          v14 = *((_QWORD *)__src + 416);
          *((_QWORD *)__src + 436) = v14;
          v89 = v11;
          if ( codexmate_lib::core::relay::manager::RelayManager::router_transition_in_progress::h6b4a1ce57907a256(v14) )
          {
            _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v14, v12);
            v8 = 54;
            v15 = 1;
            v16 = (_QWORD *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(54, 1);
            if ( !v16 )
            {
              v88 = v4;
              alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 54);
            }
            v17 = v16;
            *(_QWORD *)((char *)v16 + 46) = 0xBA87E58080E98D86LL;
            v16[5] = 0x8D86E58E90E59088LL;
            v16[4] = 0xE68CAEE585BEE589LL;
            v16[3] = 0xADE7B7AFE88CBCEFLL;
            v16[2] = 0xA28DE68788E5A89CLL;
            v16[1] = 0xE5A3ADE6B194E7AFLL;
            *v16 = 0xB7E8BD83E8BA99E6LL;
            v18 = 54;
            goto LABEL_49;
          }
          v19 = *((volatile signed __int64 ***)__src + 436);
          v20 = *v19;
          if ( _InterlockedIncrement64(*v19) <= 0 )
            goto LABEL_86;
          v21 = v19[1];
          if ( _InterlockedIncrement64(v21) <= 0 )
            goto LABEL_86;
          v22 = v19[2];
          if ( _InterlockedIncrement64(v22) <= 0 )
            goto LABEL_86;
          v23 = v19[3];
          if ( _InterlockedIncrement64(v23) <= 0 )
            goto LABEL_86;
          v24 = v19[4];
          if ( _InterlockedIncrement64(v24) <= 0 )
            goto LABEL_86;
          v25 = v19[5];
          if ( _InterlockedIncrement64(v25) <= 0 )
            goto LABEL_86;
          v26 = v19[7];
          if ( v26 )
          {
            if ( _InterlockedIncrement64(v26) <= 0 )
              goto LABEL_86;
          }
          v27 = v19[6];
          if ( _InterlockedIncrement64(v27) <= 0 )
            goto LABEL_86;
          v72 = v20;
          v73 = v21;
          v74 = v22;
          v75 = v23;
          v76 = v24;
          v77 = v25;
          v79 = v26;
          v78 = v27;
          __src[3505] = 1;
          v88 = v4;
          _$LT$tauri_runtime_wry..Context$LT$T$GT$$u20$as$u20$core..clone..Clone$GT$::clone::hc246517c5411e0e2(
            __srca,
            __src + 3336);
          *(_QWORD *)&v83 = v2;
          v29 = *((volatile signed __int64 **)__src + 434);
          v30 = _InterlockedIncrement64(v29);
          if ( (v30 < 0) ^ v28 | (v30 == 0)
            || (v31 = *((volatile signed __int64 **)__src + 435),
                v32 = _InterlockedIncrement64(v31),
                (v32 < 0) ^ v28 | (v32 == 0)) )
          {
LABEL_86:
            BUG();
          }
          memcpy(__dst, __srca, 0x88u);
          __src[3505] = 0;
          *(_QWORD *)&__dst[136] = v29;
          *(_QWORD *)&__dst[144] = v31;
          *(_QWORD *)&__dst[152] = v72;
          *(_QWORD *)&__dst[160] = v73;
          *(_QWORD *)&__dst[168] = v74;
          *(_QWORD *)&__dst[176] = v75;
          *(_QWORD *)&__dst[184] = v76;
          *(_QWORD *)&__dst[192] = v77;
          *(_QWORD *)&__dst[200] = v78;
          *(_QWORD *)&__dst[208] = v79;
          *((_QWORD *)__src + 437) = tauri::async_runtime::spawn_blocking::hb0ba3c60440bb4aa(__dst);
          v11 = v89;
          v12 = v86;
LABEL_31:
          v33 = (__int64 *)(__src + 3496);
          _$LT$tokio..runtime..task..join..JoinHandle$LT$T$GT$$u20$as$u20$core..future..future..Future$GT$::poll::haa0174e15d876635(__dst);
          v34 = *(_QWORD *)__dst;
          if ( *(_QWORD *)__dst != 5 )
          {
            v86 = v12;
            v89 = v11;
            if ( *(_DWORD *)__dst == 4 )
            {
              v87 = *(_QWORD *)&__dst[8];
              v83 = *(_OWORD *)&__dst[16];
              v35 = 0x800000000000000CLL;
            }
            else
            {
              v35 = *(_QWORD *)&__dst[8];
              v87 = *(_QWORD *)&__dst[16];
              v83 = *(_OWORD *)&__dst[24];
              memcpy(v60, &__dst[40], sizeof(v60));
            }
            memcpy(v62, v60, sizeof(v62));
            v36 = *v33;
            v37 = *v33;
            v4 = v88;
            if ( (unsigned __int8)tokio::runtime::task::state::State::drop_join_handle_fast::h261ebd480c6ca3c1(v37) )
              tokio::runtime::task::raw::RawTask::drop_join_handle_slow::h992aae8c362d2517(v36);
            if ( (_DWORD)v34 == 3 )
            {
              *(_QWORD *)__dst = v35;
              *(_QWORD *)&__dst[8] = v87;
              *(_OWORD *)&__dst[16] = v83;
              *(_QWORD *)&__dst[32] = v62[0];
              *(_QWORD *)&__dst[40] = v62[1];
              *(_QWORD *)&__dst[48] = v62[2];
              *(_QWORD *)&__dst[56] = v62[3];
              *(_QWORD *)&__dst[64] = v62[4];
              *(_QWORD *)&__dst[72] = v62[5];
              *(_QWORD *)&__dst[80] = v62[6];
              *(_QWORD *)&__dst[88] = v62[7];
              v80 = nullptr;
              v81 = 1;
              v82 = 0;
              v60[2] = 1610612768;
              v60[0] = (__int64)&v80;
              v60[1] = (__int64)&off_101E1C618;
              v15 = (__int64)v60;
              if ( (unsigned __int8)_$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a(
                                      __dst,
                                      v60) )
                core::result::unwrap_failed::h855bccc0ecc45c4f(&unk_1019AEAFB, 55, &v84, &unk_101E1C690, &off_101E1C648);
              v18 = (__int64)v80;
              v17 = (const void *)v81;
              v8 = v82;
              core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(__dst);
            }
            else
            {
              if ( (_DWORD)v34 != 4 )
              {
                memcpy(&__srca[40], v62, 0x1A8u);
                *(_QWORD *)__srca = v34;
                *(_QWORD *)&__srca[8] = v35;
                *(_QWORD *)&__srca[16] = v87;
                *(_OWORD *)&__srca[24] = v83;
                v47 = core::ptr::drop_in_place$LT$codexmate_lib..core..relay..manager..CodexRouterNoAccountModeResult$GT$::h5b65e54d981ad995(
                        __srca,
                        *(double *)&v83);
                _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(__srca, v62);
                v48 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(39, 1);
                if ( !v48 )
                  alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 39);
                qmemcpy(v48, "router closed via exit dialog; quitting", 39);
                *(_QWORD *)__dst = 39;
                *(_QWORD *)&__dst[8] = v48;
                *(_QWORD *)&__dst[16] = 39;
                codexmate_lib::platform::debug_log::app_event::h3d68455ccad13ed3(
                  (unsigned __int64)"exit_guardcodexmate_lib::commands::skillsRUNTIME_REFRESH_FAILED_AFTER_AUTO_SWITCH_UP"
                                    "DATEAuto-switch configuration committed",
                  10,
                  (unsigned __int64)&unk_1019AD1F0,
                  16,
                  __dst,
                  v47);
                codexmate_lib::EXIT_APPROVED::hadf993d92905cae0 = 1;
                v15 = 0;
                tauri::app::AppHandle$LT$R$GT$::exit::h7abec45f0643b148(__src + 3336, 0);
                __src[3505] = 0;
                v42 = __src + 3336;
                v43 = core::ptr::drop_in_place$LT$tauri..app..AppHandle$GT$::hcc881b17e0aaff9b(__src + 3336);
                __src[3504] = 1;
                goto LABEL_57;
              }
              *(_QWORD *)__dst = v35;
              *(_QWORD *)&__dst[8] = v87;
              *(_OWORD *)&__dst[16] = v83;
              *(_QWORD *)&__dst[32] = v62[0];
              *(_QWORD *)&__dst[40] = v62[1];
              v80 = __dst;
              v81 = (__int64)_$LT$tauri..error..Error$u20$as$u20$core..fmt..Display$GT$::fmt::h31de19ecd7d23d80;
              v15 = (__int64)&unk_101C40D04;
              alloc::fmt::format::format_inner::h3c16c74008a310d4(v60, &unk_101C40D04, &v80);
              core::ptr::drop_in_place$LT$tauri..error..Error$GT$::h2ad364e0719ff97b(__dst);
              v18 = v60[0];
              v17 = (const void *)v60[1];
              v8 = v60[2];
            }
            __src[3505] = 0;
LABEL_49:
            v42 = __src + 3336;
            v43 = core::ptr::drop_in_place$LT$tauri..app..AppHandle$GT$::hcc881b17e0aaff9b(__src + 3336);
            __src[3504] = 1;
            if ( !__OFSUB__(-v18, 1) )
            {
              if ( v18 == 0x8000000000000001LL )
                goto LABEL_51;
              if ( v8 < 0 )
              {
                v46 = 0;
                goto LABEL_54;
              }
              if ( v8 )
              {
                _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v42, v15);
                v50 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(v8, 1);
                v46 = 1;
                if ( !v50 )
LABEL_54:
                  alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v46, v8);
                v51 = v50;
              }
              else
              {
                v51 = 1;
              }
              v87 = v51;
              v6 = (__int64)v17;
              v55 = (char *)memcpy((void *)v51, v17, v8);
              if ( v18 )
              {
                v6 = v18;
                v43 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v17, v18, 1);
              }
              v9 = 1;
              LOBYTE(v55) = 3;
              v86 = v55;
              *(_QWORD *)&v83 = v8;
              v10 = (_DWORD *)v87;
LABEL_67:
              *v85 = 1;
              core::ptr::drop_in_place$LT$tauri..ipc..command..private..ResultFutureTag..future$LT$$LP$$RP$$C$alloc..string..String$C$codexmate_lib..commands..relay..quit_after_closing_router..$u7b$$u7b$closure$u7d$$u7d$$GT$..$u7b$$u7b$closure$u7d$$u7d$$GT$::hedab865ff06baf1d(
                v89,
                v43);
              v88 = v4;
              core::ptr::drop_in_place$LT$tauri..ipc..InvokeMessage$GT$::h9329da1227cee68c(v4);
              v7 = 0;
              if ( __OFSUB__(0, *((_QWORD *)__src + 310)) )
                goto LABEL_73;
              v87 = (__int64)v10;
              v89 = (char *)v8;
              v56 = *((_QWORD *)__src + 311);
              v57 = *((_QWORD *)__src + 312) + 1LL;
              v85 = __src + 2488;
              while ( v57 != 1 )
              {
                --v57;
                core::ptr::drop_in_place$LT$tauri_utils..acl..resolved..ResolvedCommand$GT$::h30178a62732b8aae(v56, v6);
                v56 += 96;
              }
              v40 = *((_QWORD *)__src + 310);
              v7 = 0;
              v8 = (signed __int64)v89;
              v10 = (_DWORD *)v87;
              if ( !v40 )
                goto LABEL_73;
              goto LABEL_72;
            }
LABEL_57:
            _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v42, v15);
            *(_QWORD *)&v83 = 128;
            v6 = 1;
            v49 = (_DWORD *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(128, 1);
            if ( !v49 )
              JUMPOUT(0x1002081A4LL);
            v10 = v49;
            *v49 = 1819047278;
            v8 = 4;
            v86 = nullptr;
            v9 = 0;
            goto LABEL_67;
          }
          __src[3504] = 3;
LABEL_51:
          __src[3512] = 3;
          __src[3520] = 3;
          v44 = 3;
          result = 1;
LABEL_74:
          __src[3536] = v44;
          return result;
        case 1:
LABEL_81:
          v86 = v12;
          v89 = v11;
          v88 = v4;
          core::panicking::panic_const::panic_const_async_fn_resumed::h8f02a5f78cdcc4bb(&off_101E1BDF0);
        case 2:
LABEL_80:
          v86 = v12;
          v89 = v11;
          v88 = v4;
          core::panicking::panic_const::panic_const_async_fn_resumed_panic::h51796ee0ce4d776a(&off_101E1BDF0);
        case 3:
LABEL_18:
          v88 = v4;
          goto LABEL_31;
      }
  }
}
