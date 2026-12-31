// codexmate_lib::core::quota_history::load_history_range::ha88aa81162685a25
// ea=0x1006d44c0 end=0x1006d4f3e size=2686
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T02:09:56Z
_QWORD *__fastcall codexmate_lib::core::quota_history::load_history_range::ha88aa81162685a25(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void *a6,
        double a7,
        double a8,
        size_t __n)
{
  char **v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  unsigned int v18; // eax
  __int64 v19; // rdi
  void *v20; // rax
  int v22; // ecx
  unsigned int v23; // r14d
  int v24; // r15d
  unsigned int v25; // eax
  __int64 v26; // r12
  unsigned __int64 v27; // r14
  unsigned int v28; // r12d
  __int64 v29; // rax
  __int64 v30; // rdi
  void *v31; // rax
  __int64 v32; // r13
  __int64 v33; // rax
  __int64 v34; // r15
  __int64 v35; // r14
  __int64 v36; // rdx
  __int64 v37; // rdx
  unsigned __int64 v38; // rsi
  char **v39; // rsi
  void *v40; // rdi
  __int64 v41; // rcx
  int v42; // eax
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rdi
  __int64 v48; // r8
  unsigned int v49; // eax
  __int64 v50; // rax
  unsigned __int64 v51; // rdi
  unsigned __int64 v52; // rcx
  char *v53; // rdx
  __int64 v54; // rax
  __int64 v55; // r14
  __int64 v56; // r15
  __int64 v57; // r12
  __int64 v58; // rsi
  __int64 v59; // rax
  _QWORD *v60; // r15
  __int64 v61; // rsi
  int v62[3]; // [rsp+Ch] [rbp-1C4h] BYREF
  char *v63; // [rsp+18h] [rbp-1B8h] BYREF
  __int64 v64; // [rsp+20h] [rbp-1B0h]
  char *v65; // [rsp+28h] [rbp-1A8h]
  __int64 v66; // [rsp+30h] [rbp-1A0h]
  char **v67; // [rsp+38h] [rbp-198h]
  void *__s1; // [rsp+40h] [rbp-190h]
  __int64 v69; // [rsp+48h] [rbp-188h]
  __int64 v70; // [rsp+50h] [rbp-180h]
  __int64 v71; // [rsp+80h] [rbp-150h]
  __int64 v72; // [rsp+B0h] [rbp-120h]
  char *v73; // [rsp+B8h] [rbp-118h] BYREF
  int v74; // [rsp+C0h] [rbp-110h]
  _QWORD *v75; // [rsp+C8h] [rbp-108h] BYREF
  __int64 (__fastcall *v76)(); // [rsp+D0h] [rbp-100h]
  __int64 v77; // [rsp+D8h] [rbp-F8h]
  __int64 v78; // [rsp+E0h] [rbp-F0h]
  __int64 v79; // [rsp+E8h] [rbp-E8h] BYREF
  __int128 v80; // [rsp+F0h] [rbp-E0h] BYREF
  __int64 v81; // [rsp+100h] [rbp-D0h]
  __int64 v82; // [rsp+108h] [rbp-C8h]
  __int64 v83; // [rsp+110h] [rbp-C0h]
  __int64 v84; // [rsp+118h] [rbp-B8h]
  __int64 v85; // [rsp+120h] [rbp-B0h]
  unsigned int v86; // [rsp+128h] [rbp-A8h]
  void *__s2; // [rsp+130h] [rbp-A0h]
  unsigned __int64 v88; // [rsp+138h] [rbp-98h] BYREF
  int v89; // [rsp+140h] [rbp-90h]
  int v90; // [rsp+144h] [rbp-8Ch] BYREF
  __int64 v91; // [rsp+148h] [rbp-88h] BYREF
  __int64 v92; // [rsp+150h] [rbp-80h]
  __int64 (__fastcall *v93)(); // [rsp+158h] [rbp-78h]
  __int64 v94; // [rsp+160h] [rbp-70h]
  unsigned __int64 v95; // [rsp+168h] [rbp-68h]
  __int64 v96; // [rsp+170h] [rbp-60h]
  __int64 v97; // [rsp+178h] [rbp-58h] BYREF
  __int64 v98; // [rsp+180h] [rbp-50h]
  unsigned __int64 v99; // [rsp+188h] [rbp-48h]
  __int64 v100; // [rsp+190h] [rbp-40h]
  char **v101; // [rsp+198h] [rbp-38h]
  void *v102; // [rsp+1A0h] [rbp-30h]

  __s2 = a6;
  chrono::offset::local::Local::now::hebd14454bded543d(&v73);
  LODWORD(v64) = v74;
  v63 = v73;
  v14 = &v63;
  chrono::naive::datetime::NaiveDateTime::checked_add_offset::h9b6d7eabe1f89a82(&v80, &v63);
  v100 = (unsigned int)v80;
  if ( !(_DWORD)v80 )
    core::option::expect_failed::ha75f8bdcbd673567(
      "Local time out of range for `NaiveDateTime`",
      43,
      &off_101E2F590,
      v15,
      v16,
      a7,
      a8);
  if ( a5 != 4 )
  {
    if ( a5 == 5 )
    {
      if ( !(*(_DWORD *)a4 ^ 0x61646F74 | *(unsigned __int8 *)(a4 + 4) ^ 0x79) )
        goto LABEL_15;
      if ( !(*(_DWORD *)a4 ^ 0x746E6F6D | *(unsigned __int8 *)(a4 + 4) ^ 0x68) )
      {
        v17 = ((unsigned int)v100 >> 3) & 0x3FF;
        if ( (unsigned int)v17 >= 0x2DD )
          core::panicking::panic_bounds_check::h56740b1198b22635(((unsigned int)v100 >> 3) & 0x3FF, 733, &off_101E30F20);
        v18 = byte_1019C77A6[v17] + (_DWORD)v17;
        v19 = ((unsigned __int64)(v100 & 8 | (8 * (_WORD)v18) & 0x3E08) >> 3) | 2;
        if ( v18 > 0x33F )
          core::panicking::panic_bounds_check::h56740b1198b22635(v19, 832, &off_101E30EF0);
        if ( anon_7cd4bbbd0b64a0abddf287ee8fedd171_1731[v19 + 213] )
        {
          v100 = v100 & 0xFFFFE00F
               | (8 * ((_DWORD)v19 - (unsigned __int8)anon_7cd4bbbd0b64a0abddf287ee8fedd171_1731[v19 + 213]))
               & 0xFFFFFFF0;
          goto LABEL_15;
        }
LABEL_24:
        _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v19, v14);
        v31 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(34, 1);
        if ( !v31 )
          alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 34);
        qmemcpy(v31, "Quota history date is out of range", 34);
        *a1 = 9;
        a1[1] = 34;
        a1[2] = v31;
        a1[3] = 34;
        return a1;
      }
    }
LABEL_11:
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(&v80, &v63);
    v20 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(49, 1);
    if ( !v20 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 49);
    qmemcpy(v20, "Quota history range must be today, week, or month", 49);
    *a1 = 9;
    a1[1] = 49;
    a1[2] = v20;
    a1[3] = 49;
    return a1;
  }
  if ( *(_DWORD *)a4 != 1801807223 )
    goto LABEL_11;
  v19 = v100;
  v22 = (((unsigned int)v100 >> 4) & 0x1FF) + (v100 & 7);
  v14 = (char **)(unsigned __int16)(v22 - 7 * ((unsigned int)(9363 * v22) >> 16));
  v100 = chrono::naive::date::NaiveDate::checked_sub_days::h56243d8d341cc302(v100, v14);
  if ( !(_DWORD)v100 )
    goto LABEL_24;
LABEL_15:
  v23 = (unsigned int)v73;
  v24 = ((int)v73 >> 13) - 1;
  if ( (int)v73 >> 13 <= 0 )
  {
    v25 = (1 - ((int)v73 >> 13)) / 0x190u + 1;
    v24 += 400 * v25;
    LODWORD(v102) = -146097 * v25;
  }
  else
  {
    LODWORD(v102) = 0;
  }
  v96 = HIDWORD(v73);
  v97 = 0;
  v98 = 8;
  v99 = 0;
  LODWORD(v80) = 0;
  WORD2(v80) = 438;
  *(_DWORD *)((char *)&v80 + 6) = 1;
  WORD5(v80) = 0;
  std::fs::OpenOptions::_open::h1dad73452047b8aa(&v63, &v80, a2, a3);
  if ( (_DWORD)v63 != 1 )
  {
    v28 = HIDWORD(v63);
    v90 = HIDWORD(v63);
    std::fs::File::metadata::h408606eff73040af(&v63, &v90);
    if ( (_DWORD)v63 == 1 )
    {
      v29 = v64;
      *a1 = 2;
      a1[1] = v29;
      v30 = v28;
      goto LABEL_75;
    }
    v32 = v71;
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(&v63, &v90);
    v33 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(0x2000, 1);
    if ( !v33 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 0x2000);
    v96 += 86400LL
         * (int)(((v24 / 100) >> 2) + ((1461 * v24) >> 2) + (_DWORD)v102 + ((v23 >> 4) & 0x1FF) - v24 / 100 - 719163);
    *(_QWORD *)&v80 = v33;
    *((_QWORD *)&v80 + 1) = 0x2000;
    v81 = 0;
    v82 = 0;
    v83 = 0;
    v84 = v32;
    v85 = v32;
    v86 = v28;
    v91 = 0;
    v92 = 1;
    v79 = 0;
    v34 = 0;
    v35 = 0x100003600LL;
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_28:
        v93 = nullptr;
        if ( (std::io::read_until::h5d7cbd1bc5eaf20c(&v80, 10, &v91) & 1) != 0 )
        {
          *a1 = 2;
          a1[1] = v36;
          if ( v91 )
            a7 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v92, v91, 1);
          if ( *((_QWORD *)&v80 + 1) )
            a7 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v80, *((_QWORD *)&v80 + 1), 1);
          v30 = v86;
LABEL_75:
          close_NOCANCEL(v30, a7);
          v27 = v99;
          if ( v99 )
          {
LABEL_76:
            v60 = (_QWORD *)(v98 + 40);
            do
            {
              v61 = *(v60 - 1);
              if ( v61 )
                _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*v60, v61, 1);
              v60 += 8;
              --v27;
            }
            while ( v27 );
          }
LABEL_80:
          if ( v97 )
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v98, v97 << 6, 8);
          return a1;
        }
        if ( !v36 || !v93 || *((_BYTE *)v93 + v92 - 1) != 10 )
        {
          if ( v34 && log::MAX_LOG_LEVEL_FILTER::hd46d17d60ca2fba8 >= 2u )
          {
            v75 = &v79;
            v76 = core::fmt::num::imp::_$LT$impl$u20$core..fmt..Display$u20$for$u20$usize$GT$::fmt::h2b6609ac037ea0d6;
            v63 = "codexmate_lib::core::quota_historyLocal time out of range for `NaiveDateTime`";
            v64 = 34;
            v65 = "codexmate_lib::core::quota_historyLocal time out of range for `NaiveDateTime`";
            v66 = 34;
            v67 = &off_101E2F578;
            log::__private_api::log::h08121fa4d24c5ad0(&unk_101C4A9EC, &v75, 2, &v63);
          }
          v63 = (char *)&v75;
          if ( v99 >= 2 )
          {
            if ( v99 >= 0x15 )
              core::slice::sort::stable::driftsort_main::hb1901d82a200328d(v98, v99, &v63);
            else
              core::slice::sort::shared::smallsort::insertion_sort_shift_left::h80a6c22f3c4c092e(v98, v99, 1, &v63);
          }
          a1[3] = v99;
          v59 = v97;
          a1[2] = v98;
          a1[1] = v59;
          *a1 = 11;
          if ( v91 )
            a7 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v92, v91, 1);
          if ( *((_QWORD *)&v80 + 1) )
            a7 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v80, *((_QWORD *)&v80 + 1), 1);
          close_NOCANCEL(v86, a7);
          return a1;
        }
        v37 = 0;
        while ( 1 )
        {
          v38 = *(unsigned __int8 *)(v92 + v37);
          if ( v38 > 0x20 || !_bittest64(&v35, v38) )
            break;
          if ( v93 == (__int64 (__fastcall *)())++v37 )
            goto LABEL_28;
        }
        v75 = (_QWORD *)v92;
        v76 = v93;
        v78 = 0;
        v77 = 0;
        serde_json::de::from_trait::hc17f33d65888de46(&v63, &v75);
        if ( (_DWORD)v63 != 2 )
          break;
        v79 = ++v34;
        core::ptr::drop_in_place$LT$core..result..Result$LT$codexmate_lib..core..quota_history..QuotaHistoryPoint$C$serde_json..error..Error$GT$$GT$::h4d77519048786e06(&v63);
      }
      v39 = v67;
      v40 = __s1;
      v41 = v70;
      v72 = v69;
      if ( __s2 )
      {
        if ( v69 != __n )
          goto LABEL_53;
        v101 = v67;
        v102 = __s1;
        v94 = v70;
        v42 = memcmp(__s1, __s2, __n);
        v41 = v94;
        v39 = v101;
        v40 = v102;
        if ( v42 )
          goto LABEL_53;
      }
      if ( v41 > v96 )
        goto LABEL_53;
      v102 = v40;
      v43 = v41;
      v44 = v41 / 86400;
      v45 = 86400 * (v41 / 86400);
      v46 = v41 % 86400;
      v47 = v46 >> 63;
      v94 = v43;
      v48 = v43 - v45 + 86400;
      if ( v46 >= 0 )
        v48 = v46;
      if ( (unsigned __int64)(v47 + v44 - 2146764485) < 0xFFFFFFFF00000000LL )
        goto LABEL_52;
      v95 = v48;
      v101 = v39;
      v49 = chrono::naive::date::NaiveDate::from_num_days_from_ce_opt::he35209b570b1cf86((unsigned int)(v44 + v47 + 719163));
      v39 = v101;
      if ( !v49
        || (v88 = __PAIR64__(v95, v49),
            v89 = 0,
            _$LT$chrono..offset..local..Local$u20$as$u20$chrono..offset..TimeZone$GT$::offset_from_utc_datetime::h4d545212521a5e1d(
              &v75,
              &v88),
            LODWORD(v76) = v89,
            v75 = (_QWORD *)v88,
            chrono::naive::datetime::NaiveDateTime::checked_add_offset::h9b6d7eabe1f89a82(v62, &v75),
            v39 = v101,
            !v62[0]) )
      {
LABEL_52:
        v40 = v102;
        goto LABEL_53;
      }
      v40 = v102;
      if ( v62[0] < (int)v100 )
      {
LABEL_53:
        if ( v39 )
          a7 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v40, v39, 1);
      }
      else
      {
        v95 = v99;
        if ( v99 == v97 )
          alloc::raw_vec::RawVec$LT$T$C$A$GT$::grow_one::hb3b85ad73da0d2dd(&v97);
        v50 = v98;
        v51 = v95;
        v52 = v95 << 6;
        *(_QWORD *)(v98 + v52 + 24) = v66;
        *(_QWORD *)(v50 + v52 + 16) = v65;
        v53 = v63;
        *(_QWORD *)(v50 + v52 + 8) = v64;
        *(_QWORD *)(v50 + v52) = v53;
        *(_QWORD *)(v50 + v52 + 32) = v101;
        *(_QWORD *)(v50 + v52 + 40) = v102;
        *(_QWORD *)(v50 + v52 + 48) = v72;
        *(_QWORD *)(v50 + v52 + 56) = v94;
        v99 = v51 + 1;
      }
    }
  }
  v26 = v64;
  if ( (unsigned __int8)std::io::error::Error::kind::hbe3dd139aa56fd1b(v64, &v80) )
  {
    *a1 = 2;
    a1[1] = v26;
    v27 = v99;
    if ( v99 )
      goto LABEL_76;
    goto LABEL_80;
  }
  a1[3] = v99;
  v54 = v97;
  a1[2] = v98;
  a1[1] = v54;
  *a1 = 11;
  if ( (v26 & 3) == 1 )
  {
    v55 = v26 - 1;
    v56 = *(_QWORD *)(v26 - 1);
    v57 = *(_QWORD *)(v26 + 7);
    if ( *(_QWORD *)v57 )
      (*(void (__fastcall **)(__int64, double, double))v57)(v56, a7, a8);
    v58 = *(_QWORD *)(v57 + 8);
    if ( v58 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v56, v58, *(_QWORD *)(v57 + 16));
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v55, 24, 8);
  }
  return a1;
}

