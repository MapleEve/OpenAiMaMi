// ea=0x100b1b1b0 size=3654
// codexmate_lib::core::sessions::health::clean_orphan_rollouts::h628b74111695b5f9
const char **__fastcall codexmate_lib::core::sessions::health::clean_orphan_rollouts::h628b74111695b5f9(
        const char **a1,
        __int64 a2,
        __m128i si128)
{
  __int64 v3; // rbx
  const char **v4; // r14
  const char *v5; // rax
  const char *v6; // rax
  const char *v7; // r15
  const char *v9; // rbx
  const __m128i *v10; // r14
  const __m128i *v12; // r15
  int v13; // r12d
  const __m128i *v14; // r13
  __int64 v15; // rsi
  __int64 v16; // rsi
  const char *v17; // rcx
  const __m128i *v18; // rcx
  const char *v19; // rdx
  const char *v20; // rcx
  const char *v21; // rcx
  const __m128i *v22; // rcx
  __int64 v23; // r13
  const char *v24; // rax
  __int64 v25; // rbx
  __int64 v26; // r12
  __int64 v27; // rax
  const void *v28; // r13
  size_t v29; // r15
  __int64 v30; // r14
  unsigned __int64 v31; // r13
  __m128i v32; // xmm1
  __int64 v33; // rcx
  const char *v34; // rax
  const char *v35; // r14
  unsigned __int64 v36; // r13
  __m128i v37; // xmm2
  size_t v40; // rdx
  __int64 v41; // r15
  const void *v42; // rsi
  const void *v43; // rdi
  int v44; // eax
  __int64 v45; // rax
  const char *v47; // rbx
  const __m128i *v48; // r15
  const __m128i *v50; // r12
  int v51; // r13d
  const __m128i *v52; // r14
  __int64 v53; // rsi
  __int64 v54; // rsi
  const char *v56; // rcx
  _QWORD *v57; // rbx
  __int64 v58; // rsi
  const char *v59; // rax
  _QWORD *v60; // rbx
  __int64 v61; // rsi
  __int64 v62; // r12
  __int64 v63; // rax
  __int64 v64; // rax
  const void *v65; // r14
  size_t v66; // r13
  __int64 v67; // r15
  _QWORD v68[9]; // [rsp+8h] [rbp-398h] BYREF
  __m128i v69; // [rsp+50h] [rbp-350h] BYREF
  __m128i v70; // [rsp+60h] [rbp-340h] BYREF
  _QWORD v71[6]; // [rsp+70h] [rbp-330h] BYREF
  _QWORD v72[6]; // [rsp+A0h] [rbp-300h] BYREF
  __int64 v73; // [rsp+D0h] [rbp-2D0h] BYREF
  size_t v74; // [rsp+D8h] [rbp-2C8h]
  const char *v75; // [rsp+E0h] [rbp-2C0h]
  __int64 v76; // [rsp+E8h] [rbp-2B8h]
  __int64 v77; // [rsp+F0h] [rbp-2B0h]
  _QWORD v78[12]; // [rsp+F8h] [rbp-2A8h] BYREF
  _QWORD v79[12]; // [rsp+158h] [rbp-248h] BYREF
  __int64 v80; // [rsp+1B8h] [rbp-1E8h]
  const __m128i *v81; // [rsp+1C0h] [rbp-1E0h] BYREF
  _QWORD v82[17]; // [rsp+1C8h] [rbp-1D8h] BYREF
  const char *v83; // [rsp+250h] [rbp-150h] BYREF
  _QWORD v84[17]; // [rsp+258h] [rbp-148h] BYREF
  const __m128i *v85; // [rsp+2E0h] [rbp-C0h] BYREF
  __int64 v86; // [rsp+2E8h] [rbp-B8h]
  const char *v87; // [rsp+2F0h] [rbp-B0h]
  const char *v88; // [rsp+2F8h] [rbp-A8h]
  const char *v89; // [rsp+300h] [rbp-A0h]
  const char *v90; // [rsp+308h] [rbp-98h]
  __int64 v91; // [rsp+310h] [rbp-90h]
  const __m128i *v92; // [rsp+318h] [rbp-88h] BYREF
  const char *v93; // [rsp+320h] [rbp-80h]
  const char *v94; // [rsp+328h] [rbp-78h]
  const char *v95; // [rsp+330h] [rbp-70h]
  const char *v96; // [rsp+338h] [rbp-68h]
  const char *v97; // [rsp+340h] [rbp-60h]
  const char *v98; // [rsp+348h] [rbp-58h]
  const char **v99; // [rsp+350h] [rbp-50h]
  __int64 v100; // [rsp+358h] [rbp-48h]
  __int64 v101; // [rsp+360h] [rbp-40h]
  __int64 v102; // [rsp+368h] [rbp-38h]
  __int64 v103; // [rsp+370h] [rbp-30h]

  v3 = a2;
  v4 = a1;
  codexmate_lib::core::codex_app_server::reconcile_threads::h4fffd20bcd4ba35b(&v83);
  v5 = v83;
  v85 = (const __m128i *)v84[0];
  v86 = v84[1];
  v87 = (const char *)v84[2];
  if ( v83 != (const char *)11 )
  {
    v82[9] = v84[10];
    v82[8] = v84[9];
    v82[7] = v84[8];
    v82[6] = v84[7];
    v82[5] = v84[6];
    v82[4] = v84[5];
    v82[3] = v84[4];
    v82[2] = v84[3];
    v81 = v85;
    v82[0] = v86;
    v82[1] = v87;
    v79[5] = v84[5];
    v79[4] = v84[4];
    v79[3] = v84[3];
    v79[2] = v87;
    v79[1] = v86;
    v79[0] = v85;
    a1[11] = (const char *)v84[10];
    a1[10] = (const char *)v82[8];
    a1[9] = (const char *)v82[7];
    v17 = (const char *)v82[5];
    a1[8] = (const char *)v82[6];
    a1[7] = v17;
    a1[6] = (const char *)v79[5];
    a1[5] = (const char *)v79[4];
    a1[4] = (const char *)v79[3];
    a1[3] = (const char *)v79[2];
    v18 = (const __m128i *)v79[0];
    v19 = (const char *)v79[1];
LABEL_18:
    a1[2] = v19;
    a1[1] = (const char *)v18;
    *a1 = v5;
    return v4;
  }
  v92 = v85;
  v93 = (const char *)v86;
  v94 = v87;
  codexmate_lib::core::sessions::loaded_codex_threads_from_app_server::h9a937ecd2217aca8(
    (__int64)v78,
    (__int64 *)&v92,
    *(double *)si128.i64);
  v82[4] = v78[5];
  v82[3] = v78[4];
  v82[2] = v78[3];
  v82[1] = v78[2];
  v82[0] = v78[1];
  v81 = (const __m128i *)v78[0];
  v79[0] = v78[0];
  v79[1] = v78[1];
  v79[2] = v78[2];
  v79[3] = v78[3];
  v79[4] = v78[4];
  v79[5] = v78[5];
  v71[5] = v78[5];
  v71[4] = v78[4];
  v71[3] = v78[3];
  v71[2] = v78[2];
  v71[1] = v78[1];
  v71[0] = v78[0];
  codexmate_lib::core::sessions::health::load_complete_health_thread_rows::hf0538ec66bf48cf5(&v83, a2, v71);
  v5 = v83;
  v81 = (const __m128i *)v84[0];
  v82[0] = v84[1];
  v82[1] = v84[2];
  v82[2] = v84[3];
  v82[3] = v84[4];
  v82[4] = v84[5];
  if ( v83 != (const char *)11 )
  {
    a1[11] = (const char *)v84[10];
    a1[10] = (const char *)v84[9];
    a1[9] = (const char *)v84[8];
    v20 = (const char *)v84[6];
    a1[8] = (const char *)v84[7];
    a1[7] = v20;
    a1[6] = (const char *)v82[4];
    a1[5] = (const char *)v82[3];
    a1[4] = (const char *)v82[2];
    a1[3] = (const char *)v82[1];
    v18 = v81;
    v19 = (const char *)v82[0];
    goto LABEL_18;
  }
  v72[0] = v81;
  v72[1] = v82[0];
  v72[2] = v82[1];
  v72[3] = v82[2];
  v72[4] = v82[3];
  v72[5] = v82[4];
  codexmate_lib::core::sessions::history::HistoryInventory::load::he07d192b21fa0610(v78, a2);
  v6 = (const char *)v78[0];
  v92 = (const __m128i *)v78[1];
  v93 = (const char *)v78[2];
  v94 = (const char *)v78[3];
  v95 = (const char *)v78[4];
  v96 = (const char *)v78[5];
  v97 = (const char *)v78[6];
  if ( v78[0] == 11 )
  {
    v85 = v92;
    v86 = (__int64)v93;
    v87 = v94;
    v88 = v95;
    v89 = v96;
    v90 = v97;
    codexmate_lib::core::sessions::history::HistoryInventory::health::h62f7d349bbd1c9ce(&v83, &v85, a2);
    v7 = v83;
    qmemcpy(v79, v84, sizeof(v79));
    if ( v83 )
    {
      v82[16] = v84[16];
      v82[15] = v84[15];
      v82[14] = v84[14];
      v82[13] = v84[13];
      v82[12] = v84[12];
      qmemcpy(v82, v79, 0x60u);
      v81 = (const __m128i *)v83;
      HIDWORD(_RAX) = HIDWORD(v86);
      v98 = v83;
      v99 = a1;
      if ( v86 )
      {
        v101 = v86;
        v103 = a2;
        v9 = v88;
        if ( v88 )
        {
          v10 = v85;
          si128 = _mm_load_si128(v85);
          _R12D = ~_mm_movemask_epi8(si128);
          v12 = v85 + 1;
          do
          {
            if ( !(_WORD)_R12D )
            {
              do
              {
                si128 = _mm_load_si128(v12);
                v13 = _mm_movemask_epi8(si128);
                v10 -= 48;
                ++v12;
              }
              while ( v13 == 0xFFFF );
              _R12D = ~v13;
            }
            __asm { tzcnt   eax, r12d }
            v14 = &v10[-3 * _RAX];
            v15 = v14[-3].i64[0];
            if ( v15 )
              *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v14[-3].i64[1], v15, 1);
            v16 = v14[-2].i64[1];
            if ( v16 )
              *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v14[-1].i64[0], v16, 1);
            _RAX = _R12D & (unsigned int)(_R12D - 1);
            _R12D &= _R12D - 1;
            --v9;
          }
          while ( v9 );
        }
        v4 = v99;
        v7 = v98;
        v3 = v103;
        if ( 49 * v101 != -65 )
          *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(&v85[-3 * v101 - 3], 49 * v101 + 65, 16);
      }
      codexmate_lib::core::sessions::health::cleanable_orphan_rollout_ids::h621541a74ee6b5ac(
        &v83,
        v72,
        &v81,
        &v82[5],
        *(double *)si128.i64);
      v79[2] = v84[1];
      v79[1] = v84[0];
      v79[0] = v83;
      v73 = v84[2];
      if ( v84[2] && log::MAX_LOG_LEVEL_FILTER::hd46d17d60ca2fba8 >= 2u )
      {
        v78[0] = &v73;
        v78[1] = core::fmt::num::imp::_$LT$impl$u20$core..fmt..Display$u20$for$u20$usize$GT$::fmt::h2b6609ac037ea0d6;
        v84[5] = 2;
        v84[6] = "codexmate_lib::core::sessions::health";
        v84[7] = 37;
        v84[9] = &unk_101C53FFD;
        v84[10] = v78;
        v83 = nullptr;
        v84[0] = "codexmate_lib::core::sessions::health";
        v84[1] = 37;
        v84[2] = 0;
        v84[3] = "src/core/sessions/health.rs";
        v84[4] = 27;
        v84[8] = 0x17900000001LL;
        _$LT$log..__private_api..GlobalLogger$u20$as$u20$log..Log$GT$::log::h3cdc1ad4dece8a2d(&v92, &v83);
      }
      v23 = v79[2];
      if ( v79[2] )
      {
        v103 = v79[1];
        codexmate_lib::core::sessions::delete_sessions::h4e757e18824d2bd6(&v83, v3, v79[1], v79[2]);
        v24 = v83;
        qmemcpy(v78, v84, 0x48u);
        if ( v83 == (const char *)11 )
        {
          qmemcpy(v68, v78, sizeof(v68));
          if ( v68[2] )
          {
            v25 = v68[1];
            v26 = 24LL * v68[2];
            v102 = v23;
            if ( v82[2] )
            {
              v80 = v82[0];
              v27 = 0;
              v100 = 0;
              v75 = v7 - 80;
              do
              {
LABEL_31:
                v101 = v27;
                v91 = v103 + 24 * v27;
                v28 = *(const void **)(v91 + 8);
                v29 = *(_QWORD *)(v91 + 16);
                v30 = 0;
                while ( *(_QWORD *)(v25 + v30 + 16) != v29 || memcmp(*(const void **)(v25 + v30 + 8), v28, v29) )
                {
                  v30 += 24;
                  if ( v26 == v30 )
                  {
                    v23 = v102;
                    v27 = v101 + 1;
                    if ( v101 + 1 == v102 )
                      goto LABEL_74;
                    goto LABEL_31;
                  }
                }
                v31 = core::hash::BuildHasher::hash_one::hfd4367cd3eb5fcb5(&v82[3], v91);
                v32 = _mm_shuffle_epi8(_mm_cvtsi32_si128(v31 >> 57), (__m128i)0LL);
                v33 = 0;
                v34 = v98;
                v35 = v75;
                while ( 1 )
                {
                  v36 = v80 & v31;
                  v37 = _mm_loadu_si128((const __m128i *)&v34[v36]);
                  si128 = _mm_cmpeq_epi8(v37, v32);
                  _RSI = (unsigned int)_mm_movemask_epi8(si128);
                  if ( (_DWORD)_RSI )
                    break;
LABEL_41:
                  si128.i64[0] = -1;
                  if ( _mm_movemask_epi8(_mm_cmpeq_epi8(v37, (__m128i)-1LL)) )
                    goto LABEL_45;
                  v31 = v36 + v33 + 16;
                  v33 += 16;
                  v34 = v98;
                }
                HIDWORD(_RAX) = HIDWORD(v91);
                v40 = *(_QWORD *)(v91 + 16);
                v69 = v32;
                v77 = v33;
                v70 = v37;
                while ( 1 )
                {
                  v76 = _RSI;
                  __asm { tzcnt   eax, esi }
                  v41 = -80LL * (v80 & (v36 + _RAX));
                  if ( v40 == *(_QWORD *)&v35[-80 * (v80 & (v36 + _RAX)) + 16] )
                  {
                    v42 = *(const void **)&v35[-80 * (v80 & (v36 + _RAX)) + 8];
                    v43 = *(const void **)(v91 + 8);
                    v74 = v40;
                    v44 = memcmp(v43, v42, v40);
                    v40 = v74;
                    if ( !v44 )
                      break;
                  }
                  _RAX = (unsigned int)(v76 - 1);
                  LOWORD(_RAX) = v76 & (v76 - 1);
                  _RSI = (unsigned int)_RAX;
                  v32 = _mm_load_si128(&v69);
                  v33 = v77;
                  v37 = _mm_load_si128(&v70);
                  if ( !(_WORD)_RAX )
                    goto LABEL_41;
                }
                if ( *(_DWORD *)&v98[v41 - 56] == 1 )
                {
                  v45 = *(_QWORD *)&v98[v41 - 48];
                  goto LABEL_46;
                }
LABEL_45:
                v45 = 0;
LABEL_46:
                v23 = v102;
                if ( v45 <= 0 )
                  v45 = 0;
                v100 += v45;
                v27 = v101 + 1;
              }
              while ( v101 + 1 != v102 );
            }
            else
            {
              v62 = v26 - 24;
              v100 = 0;
              v63 = 0;
              do
              {
                v101 = v63;
                v64 = 3 * v63;
                v65 = *(const void **)(v103 + 8 * v64 + 8);
                v66 = *(_QWORD *)(v103 + 8 * v64 + 16);
                v67 = 0;
                if ( *(_QWORD *)(v25 + 16) != v66 )
                  goto LABEL_85;
LABEL_84:
                if ( memcmp(*(const void **)(v25 + v67 + 8), v65, v66) )
                {
LABEL_85:
                  while ( v62 != v67 )
                  {
                    v67 += 24;
                    if ( *(_QWORD *)(v25 + v67 + 16) == v66 )
                      goto LABEL_84;
                  }
                }
                v63 = v101 + 1;
                v23 = v102;
              }
              while ( v101 + 1 != v102 );
            }
          }
          else
          {
            v100 = 0;
          }
LABEL_74:
          v4 = v99;
          if ( v68[5] && log::MAX_LOG_LEVEL_FILTER::hd46d17d60ca2fba8 >= 2u )
          {
            v92 = (const __m128i *)v68[5];
            v78[0] = &v92;
            v78[1] = core::fmt::num::imp::_$LT$impl$u20$core..fmt..Display$u20$for$u20$usize$GT$::fmt::h2b6609ac037ea0d6;
            v83 = "codexmate_lib::core::sessions::health";
            v84[0] = 37;
            v84[1] = "codexmate_lib::core::sessions::health";
            v84[2] = 37;
            v84[3] = &off_101E3CD30;
            log::__private_api::log::h08121fa4d24c5ad0(&unk_101C5406E, v78, 2, &v83);
          }
          codexmate_lib::core::sessions::health::deletion_cleanup_result::h5c346e6b181f8988(&v83, v68, v100);
          v4[5] = (const char *)v84[3];
          v4[4] = (const char *)v84[2];
          v4[3] = (const char *)v84[1];
          v59 = v83;
          v4[2] = (const char *)v84[0];
          v4[1] = v59;
          *v4 = (const char *)11;
          v60 = (_QWORD *)(v103 + 8);
          do
          {
            v61 = *(v60 - 1);
            if ( v61 )
              *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*v60, v61, 1);
            v60 += 3;
            --v23;
          }
          while ( v23 );
        }
        else
        {
          v56 = (const char *)v84[9];
          v4[11] = (const char *)v84[10];
          v4[10] = v56;
          qmemcpy(v4 + 1, v78, 0x48u);
          *v4 = v24;
          v57 = (_QWORD *)(v103 + 8);
          do
          {
            v58 = *(v57 - 1);
            if ( v58 )
              *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*v57, v58, 1);
            v57 += 3;
            --v23;
          }
          while ( v23 );
        }
      }
      else
      {
        v4[1] = nullptr;
        v4[2] = (const char *)8;
        v4[3] = nullptr;
        v4[4] = nullptr;
        v4[5] = nullptr;
        *v4 = (const char *)11;
        v103 = v79[1];
      }
      if ( v79[0] )
        *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v103, 24LL * v79[0], 8);
      *(double *)si128.i64 = core::ptr::drop_in_place$LT$codexmate_lib..core..sessions..history..HealthHistory$GT$::hcd816783aa7e3dfc(
                               &v81,
                               *(double *)si128.i64);
    }
    else
    {
      qmemcpy(a1, v79, 0x60u);
      HIDWORD(_RAX) = HIDWORD(v86);
      if ( v86 )
      {
        v103 = v86;
        v99 = a1;
        v47 = v88;
        if ( v88 )
        {
          v48 = v85;
          si128 = _mm_load_si128(v85);
          _R13D = ~_mm_movemask_epi8(si128);
          v50 = v85 + 1;
          do
          {
            if ( !(_WORD)_R13D )
            {
              do
              {
                si128 = _mm_load_si128(v50);
                v51 = _mm_movemask_epi8(si128);
                v48 -= 48;
                ++v50;
              }
              while ( v51 == 0xFFFF );
              _R13D = ~v51;
            }
            __asm { tzcnt   eax, r13d }
            v52 = &v48[-3 * _RAX];
            v53 = v52[-3].i64[0];
            if ( v53 )
              *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v52[-3].i64[1], v53, 1);
            v54 = v52[-2].i64[1];
            if ( v54 )
              *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v52[-1].i64[0], v54, 1);
            _RAX = _R13D & (unsigned int)(_R13D - 1);
            _R13D &= _R13D - 1;
            --v47;
          }
          while ( v47 );
        }
        v4 = v99;
        if ( 49 * v103 != -65 )
          *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(&v85[-3 * v103 - 3], 49 * v103 + 65, 16);
      }
    }
  }
  else
  {
    a1[11] = (const char *)v78[11];
    a1[10] = (const char *)v78[10];
    a1[9] = (const char *)v78[9];
    v21 = (const char *)v78[7];
    a1[8] = (const char *)v78[8];
    a1[7] = v21;
    a1[6] = v97;
    a1[5] = v96;
    a1[4] = v95;
    a1[3] = v94;
    v22 = v92;
    a1[2] = v93;
    a1[1] = (const char *)v22;
    *a1 = v6;
  }
  _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::heb85eb232891af65(
    v72,
    *(double *)si128.i64);
  return v4;
}

