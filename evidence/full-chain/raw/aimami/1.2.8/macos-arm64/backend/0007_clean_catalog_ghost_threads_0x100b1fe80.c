// ea=0x100b1fe80 size=2960
// codexmate_lib::core::sessions::health::clean_catalog_ghost_threads::h283e205058020f4e
_QWORD *__fastcall codexmate_lib::core::sessions::health::clean_catalog_ghost_threads::h283e205058020f4e(
        _QWORD *a1,
        __int64 a2,
        double a3,
        __m128i a4)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // r14
  __int64 v8; // r12
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 *v12; // rdi
  int v13; // ecx
  __m128i si128; // xmm0
  unsigned __int64 v15; // r9
  __int64 v16; // r13
  __int64 v17; // rcx
  const __m128i *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // r10d
  unsigned __int64 v25; // r9
  __m128i v26; // xmm0
  unsigned __int64 v27; // r11
  __int64 v28; // r11
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  double v32; // xmm0_8
  __int64 *v33; // rdi
  __int64 v34; // rcx
  __int64 v35; // rcx
  _QWORD v36[6]; // [rsp+8h] [rbp-358h] BYREF
  _QWORD v37[14]; // [rsp+38h] [rbp-328h] BYREF
  const __m128i *v38; // [rsp+A8h] [rbp-2B8h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-2B0h]
  __int64 v40; // [rsp+B8h] [rbp-2A8h]
  __int64 v41; // [rsp+C0h] [rbp-2A0h]
  __int64 v42; // [rsp+C8h] [rbp-298h]
  __int64 v43; // [rsp+D0h] [rbp-290h]
  __int64 v44; // [rsp+D8h] [rbp-288h]
  __int8 *v45; // [rsp+E0h] [rbp-280h]
  __int64 v46; // [rsp+E8h] [rbp-278h]
  const __m128i *v47; // [rsp+F0h] [rbp-270h]
  __int64 v48; // [rsp+F8h] [rbp-268h]
  __int64 v49; // [rsp+100h] [rbp-260h]
  __int64 v50; // [rsp+108h] [rbp-258h]
  __int64 v51; // [rsp+110h] [rbp-250h]
  __int64 v52; // [rsp+118h] [rbp-248h]
  __int64 v53; // [rsp+120h] [rbp-240h] BYREF
  __int64 v54; // [rsp+128h] [rbp-238h]
  __int64 v55; // [rsp+130h] [rbp-230h]
  _QWORD v56[13]; // [rsp+138h] [rbp-228h] BYREF
  const __m128i *v57; // [rsp+1A0h] [rbp-1C0h] BYREF
  __int64 v58; // [rsp+1A8h] [rbp-1B8h]
  __int64 v59; // [rsp+1B0h] [rbp-1B0h]
  __int64 v60; // [rsp+1B8h] [rbp-1A8h]
  __int64 v61; // [rsp+1C0h] [rbp-1A0h]
  __int64 v62; // [rsp+1C8h] [rbp-198h]
  const __m128i *v63; // [rsp+1D0h] [rbp-190h] BYREF
  _QWORD v64[12]; // [rsp+1D8h] [rbp-188h] BYREF
  __int64 v65; // [rsp+238h] [rbp-128h]
  __int64 v66; // [rsp+240h] [rbp-120h]
  __int64 v67; // [rsp+248h] [rbp-118h]
  const __m128i *v68; // [rsp+250h] [rbp-110h]
  const __m128i *v69; // [rsp+258h] [rbp-108h]
  _QWORD v70[13]; // [rsp+260h] [rbp-100h] BYREF
  __int64 v71; // [rsp+2C8h] [rbp-98h]
  __int64 v72; // [rsp+2D0h] [rbp-90h]
  __int64 v73; // [rsp+2D8h] [rbp-88h]
  const __m128i *v74; // [rsp+2E0h] [rbp-80h]
  const __m128i *v75; // [rsp+2E8h] [rbp-78h]
  __int8 *v76; // [rsp+2F0h] [rbp-70h]
  __int16 v77; // [rsp+2F8h] [rbp-68h]
  __int64 v78; // [rsp+300h] [rbp-60h]
  const __m128i *v79; // [rsp+308h] [rbp-58h] BYREF
  __int64 v80; // [rsp+310h] [rbp-50h]
  __int64 v81; // [rsp+318h] [rbp-48h]
  __int64 v82; // [rsp+320h] [rbp-40h]
  __int64 v83; // [rsp+328h] [rbp-38h]
  __int64 v84; // [rsp+330h] [rbp-30h]

  codexmate_lib::platform::paths::CodexPaths::catalog_db_path::h3c9f8d07a4ea7389(v70);
  v5 = v70[0];
  v6 = v70[1];
  v7 = v70[2];
  v8 = v70[3];
  if ( v70[0] != 11 )
  {
    a1[11] = v70[11];
    a1[10] = v70[10];
    a1[9] = v70[9];
    a1[8] = v70[8];
    a1[7] = v70[7];
    a1[6] = v70[6];
    v9 = v70[4];
    a1[5] = v70[5];
    a1[4] = v9;
    a1[2] = v7;
    a1[3] = v8;
    *a1 = v5;
    a1[1] = v6;
    return a1;
  }
  if ( v70[1] != 0x8000000000000000LL )
  {
    codexmate_lib::core::codex_app_server::reconcile_threads::h4fffd20bcd4ba35b(v70);
    v10 = v70[0];
    v57 = (const __m128i *)v70[1];
    v58 = v70[2];
    v59 = v70[3];
    if ( v70[0] == 11 )
    {
      v79 = v57;
      v80 = v58;
      v81 = v59;
      codexmate_lib::core::sessions::loaded_codex_threads_from_app_server::h9a937ecd2217aca8(
        (__int64)v37,
        (__int64 *)&v79,
        a3);
      v64[4] = v37[5];
      v64[3] = v37[4];
      v64[2] = v37[3];
      v56[0] = v37[0];
      v56[1] = v37[1];
      v56[2] = v37[2];
      v56[3] = v37[3];
      v56[4] = v37[4];
      v56[5] = v37[5];
      v36[5] = v37[5];
      v36[4] = v37[4];
      v36[3] = v37[3];
      v36[2] = v37[2];
      v36[1] = v37[1];
      v36[0] = v37[0];
      codexmate_lib::core::sessions::health::load_complete_health_thread_rows::hf0538ec66bf48cf5(v70, a2, v36);
      v10 = v70[0];
      v63 = (const __m128i *)v70[1];
      v64[0] = v70[2];
      v64[1] = v70[3];
      v64[2] = v70[4];
      v64[3] = v70[5];
      v64[4] = v70[6];
      if ( v70[0] == 11 )
      {
        v38 = v63;
        v39 = v64[0];
        v40 = v64[1];
        v41 = v64[2];
        v42 = v64[3];
        v43 = v64[4];
        codexmate_lib::core::sessions::history::HistoryInventory::load::he07d192b21fa0610(v37, a2);
        v11 = v37[0];
        v79 = (const __m128i *)v37[1];
        v80 = v37[2];
        v81 = v37[3];
        v82 = v37[4];
        v83 = v37[5];
        v84 = v37[6];
        if ( v37[0] != 11 )
        {
          a1[11] = v37[11];
          a1[10] = v37[10];
          a1[9] = v37[9];
          v22 = v37[7];
          a1[8] = v37[8];
          a1[7] = v22;
          a1[6] = v84;
          a1[5] = v83;
          a1[4] = v82;
          a1[3] = v81;
          v23 = (__int64)v79;
          a1[2] = v80;
          a1[1] = v23;
          *a1 = v11;
          goto LABEL_32;
        }
        v57 = v79;
        v58 = v80;
        v59 = v81;
        v60 = v82;
        v61 = v83;
        v62 = v84;
        codexmate_lib::core::sessions::history::HistoryInventory::health::h62f7d349bbd1c9ce(v70, &v57, a2);
        qmemcpy(v56, &v70[1], 0x60u);
        if ( !v70[0] )
        {
          qmemcpy(a1, v56, 0x60u);
          core::ptr::drop_in_place$LT$codexmate_lib..core..sessions..history..HistoryInventory$GT$::ha0b77b4d751f71a5(&v79);
          goto LABEL_32;
        }
        v69 = v75;
        v68 = v74;
        v67 = v73;
        v66 = v72;
        v65 = v71;
        qmemcpy(v64, v56, sizeof(v64));
        v63 = (const __m128i *)v70[0];
        v12 = (__int64 *)&v79;
        core::ptr::drop_in_place$LT$codexmate_lib..core..sessions..history..HistoryInventory$GT$::ha0b77b4d751f71a5(&v79);
        v13 = ~_mm_movemask_epi8(_mm_load_si128(v38));
        si128 = _mm_load_si128((const __m128i *)v64[11]);
        if ( v65 )
        {
          v15 = (24 * v65 + 39) & 0xFFFFFFFFFFFFFFF0LL;
          v51 = v65 + v15 + 17;
          v12 = (__int64 *)(v64[11] - v15);
          v16 = 16;
        }
        else
        {
          v16 = 0;
        }
        v45 = &v38->i8[v39 + 1];
        v47 = v38 + 1;
        v46 = v41;
        v48 = v67;
        v49 = v64[11] + 16LL;
        v24 = ~_mm_movemask_epi8(si128);
        v50 = v64[11] + v65 + 1;
        v25 = v64[8];
        v44 = v64[8];
        v26 = _mm_load_si128((const __m128i *)v64[5]);
        if ( v64[6] )
        {
          v27 = (24LL * v64[6] + 39) & 0xFFFFFFFFFFFFFFF0LL;
          v52 = v64[6] + v27 + 17;
          v25 = v64[5] - v27;
          v28 = 16;
        }
        else
        {
          v28 = 0;
        }
        v70[8] = v16;
        v70[9] = v51;
        v70[10] = v12;
        v70[11] = v64[11];
        v70[12] = v49;
        v71 = v50;
        LOWORD(v72) = v24;
        v73 = v48;
        v74 = v38;
        v75 = v47;
        v76 = v45;
        v77 = v13;
        v78 = v46;
        v70[0] = v28;
        v70[1] = v52;
        v70[2] = v25;
        v70[3] = v64[5];
        v70[4] = v64[5] + 16LL;
        v70[5] = v64[5] + v64[6] + 1LL;
        LOWORD(v70[6]) = ~(unsigned __int16)_mm_movemask_epi8(v26);
        v70[7] = v44;
        _$LT$std..collections..hash..set..HashSet$LT$T$C$S$GT$$u20$as$u20$core..iter..traits..collect..FromIterator$LT$T$GT$$GT$::from_iter::h021922cbfe34cd8d(
          &v57,
          v70);
        v84 = v64[4];
        v83 = v64[3];
        v82 = v64[2];
        v81 = v64[1];
        v80 = v64[0];
        v79 = v63;
        codexmate_lib::core::sessions::open_codex_db::h6d1cde460fdad910((__int64)v70, v7, v8, 0);
        if ( (_BYTE)v71 == 3 )
        {
          qmemcpy(v56, v70, 0x60u);
          qmemcpy(a1, v56, 0x60u);
        }
        else
        {
          qmemcpy(v56, v70, sizeof(v56));
          v37[13] = v71;
          qmemcpy(v37, v56, 0x68u);
          codexmate_lib::core::sessions::health::catalog_local_ghost_ids::h2af3786471882049(
            (__int64)v70,
            (__int64)v37,
            (__int64 *)&v57,
            (__int64)&v79,
            v26,
            a4);
          v29 = v70[0];
          v56[0] = v70[1];
          v56[1] = v70[2];
          v56[2] = v70[3];
          if ( v70[0] == 11 )
          {
            v53 = v56[0];
            v54 = v56[1];
            v55 = v56[2];
            if ( v56[2] )
            {
              codexmate_lib::core::sessions::health::apply_catalog_missing_mark::h9278e3919331c7f4(
                v70,
                (__int64)v37,
                v54,
                v56[2]);
              v30 = v70[3];
              a1[3] = v70[2];
              v31 = v70[0];
              a1[2] = v70[1];
              a1[1] = v31;
              a1[4] = v30;
              a1[5] = 0;
              *a1 = 11;
              v32 = core::ptr::drop_in_place$LT$alloc..vec..Vec$LT$alloc..string..String$GT$$GT$::he77766eb4cbe680e(
                      &v53,
                      *(double *)v26.i64);
              core::ptr::drop_in_place$LT$rusqlite..Connection$GT$::h582c8714452a2e58(v37, v32);
              v33 = (__int64 *)&v63;
LABEL_31:
              a3 = core::ptr::drop_in_place$LT$std..collections..hash..map..HashMap$LT$alloc..string..String$C$codexmate_lib..core..sessions..RolloutInfo$GT$$GT$::hc67ead071803e7c0(v33);
              _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h2335cd14628e03eb(
                &v57,
                a3);
LABEL_32:
              _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::heb85eb232891af65(
                &v38,
                a3);
              if ( !v6 )
                return a1;
              goto LABEL_14;
            }
            a1[1] = 0;
            a1[2] = 8;
            a1[3] = 0;
            a1[4] = 0;
            a1[5] = 0;
            *a1 = 11;
            *(double *)v26.i64 = core::ptr::drop_in_place$LT$alloc..vec..Vec$LT$alloc..string..String$GT$$GT$::he77766eb4cbe680e(
                                   &v53,
                                   *(double *)v26.i64);
          }
          else
          {
            a1[11] = v70[11];
            a1[10] = v70[10];
            a1[9] = v70[9];
            a1[8] = v70[8];
            a1[7] = v70[7];
            a1[6] = v70[6];
            v34 = v70[4];
            a1[5] = v70[5];
            a1[4] = v34;
            a1[3] = v56[2];
            v35 = v56[0];
            a1[2] = v56[1];
            a1[1] = v35;
            *a1 = v29;
          }
          core::ptr::drop_in_place$LT$rusqlite..Connection$GT$::h582c8714452a2e58(v37, *(double *)v26.i64);
        }
        v33 = (__int64 *)&v79;
        goto LABEL_31;
      }
      a1[11] = v70[11];
      a1[10] = v70[10];
      a1[9] = v70[9];
      v20 = v70[7];
      a1[8] = v70[8];
      a1[7] = v20;
      a1[6] = v64[4];
      a1[5] = v64[3];
      a1[4] = v64[2];
      a1[3] = v64[1];
      v18 = v63;
      v19 = v64[0];
    }
    else
    {
      v64[9] = v70[11];
      v64[8] = v70[10];
      v64[7] = v70[9];
      v64[6] = v70[8];
      v64[5] = v70[7];
      v64[4] = v70[6];
      v64[3] = v70[5];
      v64[2] = v70[4];
      v63 = v57;
      v64[0] = v58;
      v64[1] = v59;
      v56[5] = v70[6];
      v56[4] = v70[5];
      v56[3] = v70[4];
      v56[2] = v59;
      v56[1] = v58;
      v56[0] = v57;
      a1[11] = v70[11];
      a1[10] = v64[8];
      a1[9] = v64[7];
      v17 = v64[5];
      a1[8] = v64[6];
      a1[7] = v17;
      a1[6] = v56[5];
      a1[5] = v56[4];
      a1[4] = v56[3];
      a1[3] = v56[2];
      v18 = (const __m128i *)v56[0];
      v19 = v56[1];
    }
    a1[2] = v19;
    a1[1] = v18;
    *a1 = v10;
    if ( !v6 )
      return a1;
LABEL_14:
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v7, v6, 1);
    return a1;
  }
  a1[1] = 0;
  a1[2] = 8;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  *a1 = 11;
  return a1;
}

