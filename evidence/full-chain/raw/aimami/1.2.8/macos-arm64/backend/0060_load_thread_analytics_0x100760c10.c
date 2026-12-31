// ea=0x100760c10 size=4425
// codexmate_lib::core::analytics::threads::load_summaries::h9cdd03b15203bfba
_QWORD *__fastcall codexmate_lib::core::analytics::threads::load_summaries::h9cdd03b15203bfba(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __m128i a6,
        double a7)
{
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  volatile signed __int64 *v12; // rcx
  __int64 v13; // rt0
  char v14; // of
  __int64 v15; // r15
  __int64 v16; // rdi
  __int64 v17; // rax
  _QWORD *v18; // rdi
  __int64 v19; // rsi
  size_t v20; // r14
  __int64 v21; // rcx
  _BYTE *v22; // rdi
  __int64 v23; // rsi
  __int64 v24; // rax
  __int64 v25; // rax
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r14
  unsigned __int8 v32; // bl
  __int64 v33; // rcx
  void *v34; // rax
  __int64 v35; // rbx
  char v36; // r14
  __int64 v38; // rcx
  __int64 v39; // rbx
  __int64 v40; // r14
  __int64 v41; // rax
  unsigned __int64 v42; // rbx
  __int64 v43; // rcx
  int autocommit; // eax
  __int64 v45; // rax
  int v46; // edx
  __int64 v47; // rax
  __int128 v48; // kr20_16
  __int64 v49; // rdx
  __int64 v50; // rbx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // r12
  unsigned __int8 v54; // r15
  __int64 v55; // rcx
  unsigned __int8 v56; // r14
  __int64 v57; // rdi
  void *v58; // rax
  int v59; // eax
  _BYTE v60[16]; // [rsp+8h] [rbp-378h] BYREF
  _QWORD v61[5]; // [rsp+18h] [rbp-368h] BYREF
  _OWORD v62[9]; // [rsp+40h] [rbp-340h] BYREF
  _QWORD v63[13]; // [rsp+D8h] [rbp-2A8h] BYREF
  unsigned __int8 v64; // [rsp+140h] [rbp-240h]
  _BYTE v65[7]; // [rsp+141h] [rbp-23Fh]
  __int64 v66; // [rsp+148h] [rbp-238h] BYREF
  __int128 v67; // [rsp+150h] [rbp-230h] BYREF
  unsigned int v68; // [rsp+168h] [rbp-218h] BYREF
  __int64 v69; // [rsp+16Ch] [rbp-214h]
  unsigned int v70; // [rsp+174h] [rbp-20Ch]
  _BYTE v71[24]; // [rsp+178h] [rbp-208h] BYREF
  __int64 v72; // [rsp+190h] [rbp-1F0h]
  __int64 v73; // [rsp+198h] [rbp-1E8h]
  __int64 v74; // [rsp+1A0h] [rbp-1E0h]
  __int64 v75; // [rsp+1A8h] [rbp-1D8h]
  __int64 v76; // [rsp+1B0h] [rbp-1D0h]
  unsigned __int64 v77; // [rsp+1B8h] [rbp-1C8h]
  unsigned __int64 v78; // [rsp+1C0h] [rbp-1C0h]
  __int64 v79; // [rsp+1C8h] [rbp-1B8h]
  __int128 v80; // [rsp+1D0h] [rbp-1B0h]
  __int64 v81; // [rsp+1E0h] [rbp-1A0h]
  __int64 v82; // [rsp+1E8h] [rbp-198h]
  __int64 v83; // [rsp+1F0h] [rbp-190h]
  __int64 v84; // [rsp+1F8h] [rbp-188h]
  __int64 v85; // [rsp+200h] [rbp-180h]
  __int64 v86; // [rsp+208h] [rbp-178h] BYREF
  unsigned int v87; // [rsp+214h] [rbp-16Ch]
  unsigned int v88; // [rsp+218h] [rbp-168h]
  unsigned int v89; // [rsp+21Ch] [rbp-164h]
  _QWORD *v90; // [rsp+220h] [rbp-160h]
  void *__s1; // [rsp+228h] [rbp-158h]
  __int64 v92; // [rsp+230h] [rbp-150h] BYREF
  void *__s2; // [rsp+238h] [rbp-148h]
  __int64 v94; // [rsp+240h] [rbp-140h]
  __int64 v95; // [rsp+248h] [rbp-138h]
  _BYTE v96[104]; // [rsp+250h] [rbp-130h] BYREF
  _BYTE __src[120]; // [rsp+2B8h] [rbp-C8h] BYREF
  volatile signed __int64 *v98; // [rsp+330h] [rbp-50h] BYREF
  int v99; // [rsp+33Ch] [rbp-44h]
  __int64 v100; // [rsp+340h] [rbp-40h]
  __int64 v101; // [rsp+348h] [rbp-38h]
  bool v102; // [rsp+356h] [rbp-2Ah]
  char v103; // [rsp+357h] [rbp-29h] BYREF

  v103 = a3;
  v9 = codexmate_lib::core::analytics::index::worker::h4e0a79a2c00b8c8c(a2, a2, a3, a4, a5);
  *(_QWORD *)__src = v9;
  v12 = *(volatile signed __int64 **)(v9 + 24);
  v13 = _InterlockedIncrement64(v12);
  if ( (v13 < 0) ^ v14 | (v13 == 0) )
    BUG();
  v15 = *(_QWORD *)(v9 + 24);
  if ( !_InterlockedDecrement64((volatile signed __int64 *)v9) )
    alloc::sync::Arc$LT$T$C$A$GT$::drop_slow::h137f56856d198828(__src);
  v98 = (volatile signed __int64 *)v15;
  v90 = (_QWORD *)(v15 + 176);
  v16 = *(_QWORD *)(v15 + 176);
  if ( !v16 )
    v16 = std::sys::sync::once_box::OnceBox$LT$T$GT$::initialize::he2fefa240eedc85a(v90);
  std::sys::pal::unix::sync::mutex::Mutex::lock::h6b8bb4259dcc18d0(v16, a2, v10, v12, v11);
  v77 = 0x7FFFFFFFFFFFFFFFLL;
  if ( (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
  {
    v59 = std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v16);
    LOBYTE(v59) = v59 ^ 1;
    v99 = v59;
  }
  else
  {
    v99 = 0;
  }
  codexmate_lib::core::analytics::index::database_identity::hda9d4eb397216e7c(__src, a2);
  v17 = *(_QWORD *)__src;
  v18 = *(_QWORD **)&__src[16];
  v19 = *(_QWORD *)&__src[8];
  v20 = *(_QWORD *)&__src[24];
  if ( *(_QWORD *)__src != 11 )
  {
    a1[12] = *(_QWORD *)&__src[88];
    a1[11] = *(_QWORD *)&__src[80];
    a1[10] = *(_QWORD *)&__src[72];
    a1[9] = *(_QWORD *)&__src[64];
    a1[8] = *(_QWORD *)&__src[56];
    a1[7] = *(_QWORD *)&__src[48];
    v21 = *(_QWORD *)&__src[32];
    a1[6] = *(_QWORD *)&__src[40];
    a1[5] = v21;
    a1[2] = v19;
    a1[3] = v18;
    a1[4] = v20;
    a1[1] = v17;
    *a1 = 2;
    if ( !(_BYTE)v99 )
    {
LABEL_35:
      if ( (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & v77) != 0
        && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v18) )
      {
        *(_BYTE *)(v15 + 184) = 1;
      }
    }
LABEL_36:
    std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*v90);
    goto LABEL_37;
  }
  __s1 = *(void **)&__src[16];
  v95 = *(_QWORD *)&__src[8];
  codexmate_lib::core::analytics::index::open::h223dd80c645d5812((__m256i *)__src, a2);
  if ( __src[104] == 3 )
  {
    qmemcpy(v96, __src, 0x60u);
    qmemcpy(a1 + 1, v96, 0x60u);
    v18 = a1 + 13;
    *a1 = 2;
    goto LABEL_33;
  }
  qmemcpy(v96, __src, sizeof(v96));
  *(_DWORD *)&v65[3] = *(_DWORD *)&__src[108];
  *(_DWORD *)v65 = *(_DWORD *)&__src[105];
  qmemcpy(v63, v96, sizeof(v63));
  v64 = __src[104];
  v22 = __src;
  v23 = a2;
  codexmate_lib::core::analytics::index::database_identity::hda9d4eb397216e7c(__src, a2);
  v24 = *(_QWORD *)__src;
  *(_OWORD *)v96 = *(_OWORD *)&__src[8];
  *(_QWORD *)&v96[16] = *(_QWORD *)&__src[24];
  if ( *(_QWORD *)__src != 11 )
  {
    a1[12] = *(_QWORD *)&__src[88];
    a1[11] = *(_QWORD *)&__src[80];
    a1[10] = *(_QWORD *)&__src[72];
    a1[9] = *(_QWORD *)&__src[64];
    a1[8] = *(_QWORD *)&__src[56];
    a1[7] = *(_QWORD *)&__src[48];
    v33 = *(_QWORD *)&__src[32];
    a1[6] = *(_QWORD *)&__src[40];
    a1[5] = v33;
    a1[4] = *(_QWORD *)&v96[16];
    *((_OWORD *)a1 + 1) = *(_OWORD *)v96;
    a1[1] = v24;
    *a1 = 2;
LABEL_32:
    v18 = v63;
    core::ptr::drop_in_place$LT$rusqlite..Connection$GT$::h582c8714452a2e58(v63);
LABEL_33:
    if ( 2 * v95 )
    {
      v18 = __s1;
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s1, v95, 1);
      if ( !(_BYTE)v99 )
        goto LABEL_35;
    }
    else if ( !(_BYTE)v99 )
    {
      goto LABEL_35;
    }
    goto LABEL_36;
  }
  v92 = *(_QWORD *)v96;
  __s2 = *(void **)&v96[8];
  v94 = *(_QWORD *)&v96[16];
  if ( v95 != 0x8000000000000000LL )
  {
    if ( v92 == 0x8000000000000000LL || v20 != v94 || (v23 = (__int64)__s2, v22 = __s1, memcmp(__s1, __s2, v20)) )
    {
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v22, v23);
      v34 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(37, 1);
      if ( !v34 )
        alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 37);
      qmemcpy(v34, "analytics index changed while opening", 37);
      a1[1] = 10;
      a1[2] = 37;
      a1[3] = v34;
      a1[4] = 37;
      goto LABEL_28;
    }
  }
  codexmate_lib::core::analytics::index::request_scan::hcf33155e64134c87(a2, v103);
  rusqlite::Connection::execute_batch::h9ad51a646080f387(
    __src,
    v63,
    *(&off_101E31088 + (unsigned int)v64),
    qword_1019C7AC8[v64]);
  v78 = 0x8000000000000016LL;
  if ( *(_QWORD *)__src != 0x8000000000000016LL )
  {
    *(_OWORD *)&v96[17] = *(_OWORD *)&__src[17];
    *(_OWORD *)&v96[33] = *(_OWORD *)&__src[33];
    *(_QWORD *)&v96[49] = *(_QWORD *)&__src[49];
    *(_QWORD *)&v96[56] = *(_QWORD *)&__src[56];
    *(_QWORD *)v96 = *(_QWORD *)__src;
    *(_QWORD *)&v96[8] = *(_QWORD *)&__src[8];
    v96[16] = __src[16];
    *(_QWORD *)__src = v96;
    *(_QWORD *)&__src[8] = _$LT$rusqlite..error..Error$u20$as$u20$core..fmt..Display$GT$::fmt::h3459960b2f7a8868;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(v71, &anon_7cd4bbbd0b64a0abddf287ee8fedd171_1243, __src);
    v35 = *(_QWORD *)v71;
    v36 = v71[8];
    *(_QWORD *)__src = *(_QWORD *)&v71[9];
    *(_QWORD *)&__src[7] = *(_QWORD *)&v71[16];
    core::ptr::drop_in_place$LT$rusqlite..error..Error$GT$::h18dc9fd704c9bf57(v96);
    memcpy((char *)a1 + 25, __src, 0x4Fu);
    a1[1] = 10;
    a1[2] = v35;
    *((_BYTE *)a1 + 24) = v36;
LABEL_28:
    *a1 = 2;
LABEL_29:
    if ( v92 != 0x8000000000000000LL && v92 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s2, v92, 1);
    goto LABEL_32;
  }
  codexmate_lib::core::analytics::index::status::hb86e8e6989413686((__int64)__src, a2, (__int64)v63, a6);
  v25 = *(_QWORD *)__src;
  *(_OWORD *)v96 = *(_OWORD *)&__src[8];
  *(_QWORD *)&v96[16] = *(_QWORD *)&__src[24];
  *(_QWORD *)&v96[24] = *(_QWORD *)&__src[32];
  *(_QWORD *)&v96[32] = *(_QWORD *)&__src[40];
  *(_QWORD *)&v96[40] = *(_QWORD *)&__src[48];
  *(_QWORD *)&v96[48] = *(_QWORD *)&__src[56];
  *(_QWORD *)&v96[56] = *(_QWORD *)&__src[64];
  if ( *(_QWORD *)__src != 11 )
  {
    a1[12] = *(_QWORD *)&__src[88];
    v38 = *(_QWORD *)&__src[72];
    a1[11] = *(_QWORD *)&__src[80];
    a1[10] = v38;
    a1[9] = *(_QWORD *)&v96[56];
    a1[8] = *(_QWORD *)&v96[48];
    a1[7] = *(_QWORD *)&v96[40];
    a1[6] = *(_QWORD *)&v96[32];
    a1[5] = *(_QWORD *)&v96[24];
    a1[4] = *(_QWORD *)&v96[16];
    *((_OWORD *)a1 + 1) = *(_OWORD *)v96;
    a1[1] = v25;
    *a1 = 2;
LABEL_52:
    if ( v63[0] >= v77 )
      core::cell::panic_already_mutably_borrowed::h333111125182db63(&off_101E30FE0);
    ++v63[0];
    autocommit = sqlite3_get_autocommit((sqlite3 *)v63[2]);
    --v63[0];
    if ( !autocommit )
    {
      rusqlite::Connection::execute_batch::h9ad51a646080f387(__src, v63, "ROLLBACK\b", 8);
      if ( *(_QWORD *)__src != v78 )
        core::ptr::drop_in_place$LT$rusqlite..error..Error$GT$::h18dc9fd704c9bf57(__src);
    }
    goto LABEL_29;
  }
  v80 = *(_OWORD *)v96;
  v81 = *(_QWORD *)&v96[16];
  v82 = *(_QWORD *)&v96[24];
  v83 = *(_QWORD *)&v96[32];
  v84 = *(_QWORD *)&v96[40];
  v85 = *(_QWORD *)&v96[48];
  v26 = *(_DWORD *)&v96[56];
  v86 = *(_QWORD *)&v96[56];
  LOBYTE(v26) = 1;
  LODWORD(v101) = v26;
  codexmate_lib::core::analytics::index::generation::h833b0d3f6c3c3b77(
    (__int64 *)__src,
    (__int64)v63,
    *(double *)a6.i64);
  v27 = *(_QWORD *)__src;
  v28 = *(_QWORD *)&__src[8];
  if ( *(_QWORD *)__src != 11 )
  {
    qmemcpy(a1 + 3, &__src[16], 0x50u);
    a1[1] = v27;
    a1[2] = v28;
    goto LABEL_50;
  }
  v79 = *(_QWORD *)&__src[8];
  v66 = *(_QWORD *)&__src[8];
  chrono::offset::local::Local::now::hebd14454bded543d(&v68);
  v100 = (unsigned int)v69;
  v87 = v68;
  *(_DWORD *)__src = v68;
  *(_QWORD *)&__src[4] = v69;
  v88 = v70;
  chrono::naive::datetime::NaiveDateTime::checked_add_offset::h9b6d7eabe1f89a82(v96, __src);
  v89 = *(_DWORD *)v96;
  if ( !*(_DWORD *)v96 )
    core::option::expect_failed::ha75f8bdcbd673567(
      "Local time out of range for `NaiveDateTime`",
      43,
      &off_101E2F590,
      v29,
      v30,
      *(double *)a6.i64,
      a7);
  std::sync::poison::mutex::Mutex$LT$T$GT$::lock::hfe80f99ef3881ef2(__src, v98 + 2);
  v31 = *(_QWORD *)&__src[8];
  v32 = __src[16];
  if ( *(_DWORD *)(*(_QWORD *)&__src[8] + 16LL) == 2 )
  {
    core::ptr::drop_in_place$LT$std..sync..poison..mutex..MutexGuard$LT$core..option..Option$LT$alloc..string..String$GT$$GT$$GT$::h415c84fa40400caf(
      *(_QWORD *)&__src[8],
      __src[16]);
  }
  else
  {
    v61[0] = &v103;
    v61[1] = &v92;
    v61[2] = &v68;
    v61[3] = &v66;
    v61[4] = &v86;
    v102 = codexmate_lib::core::analytics::threads::project_at::_$u7b$$u7b$closure$u7d$$u7d$::hb7bbc024ead360a3(
             (__int64)v61,
             *(_QWORD *)&__src[8] + 16LL);
    core::ptr::drop_in_place$LT$std..sync..poison..mutex..MutexGuard$LT$core..option..Option$LT$alloc..string..String$GT$$GT$$GT$::h415c84fa40400caf(
      v31,
      v32);
    if ( v102 )
    {
      *(_QWORD *)&v62[0] = 2;
      v39 = 2;
      goto LABEL_58;
    }
  }
  *(_QWORD *)&v67 = 0;
  v40 = v100 + 86400LL * (int)(chrono::naive::date::NaiveDate::num_days_from_ce::h4ac4bdebbf1792ee(v87) - 719163);
  codexmate_lib::core::analytics::threads::aggregate::h3330aedea583cd12(__src, v63, v40, &v67);
  v41 = *(_QWORD *)__src;
  *(_OWORD *)v96 = *(_OWORD *)&__src[8];
  *(_QWORD *)&v96[16] = *(_QWORD *)&__src[24];
  if ( *(_QWORD *)__src != 11 )
  {
    a1[12] = *(_QWORD *)&__src[88];
    a1[11] = *(_QWORD *)&__src[80];
    a1[10] = *(_QWORD *)&__src[72];
    a1[9] = *(_QWORD *)&__src[64];
    a1[8] = *(_QWORD *)&__src[56];
    a1[7] = *(_QWORD *)&__src[48];
    v43 = *(_QWORD *)&__src[32];
    a1[6] = *(_QWORD *)&__src[40];
    a1[5] = v43;
    a1[4] = *(_QWORD *)&v96[16];
    *((_OWORD *)a1 + 1) = *(_OWORD *)v96;
    a1[1] = v41;
LABEL_50:
    *a1 = 2;
    if ( 2 * v81 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v82, v81, 1);
    goto LABEL_52;
  }
  *(_OWORD *)v71 = *(_OWORD *)v96;
  *(_QWORD *)&v71[16] = *(_QWORD *)&v96[16];
  v42 = 0x8000000000000000LL;
  uuid::v4::_$LT$impl$u20$uuid..Uuid$GT$::new_v4::h0d422edb31edb566(v60);
  _$LT$T$u20$as$u20$alloc..string..SpecToString$GT$::spec_to_string::h46f66f8e47b72ac1(v96, v60);
  v100 = v40;
  if ( v92 != 0x8000000000000000LL )
  {
    _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(__src, &v92);
    v42 = *(_QWORD *)__src;
    v40 = *(_QWORD *)&__src[16];
    v101 = *(_QWORD *)&__src[8];
  }
  v45 = std::time::Instant::now::hda76af2c3a449055();
  *((_QWORD *)&v62[8] + 1) = *(_QWORD *)&v71[16];
  *(_OWORD *)((char *)&v62[7] + 8) = *(_OWORD *)v71;
  v62[2] = *(_OWORD *)v96;
  *(_QWORD *)&v62[3] = *(_QWORD *)&v96[16];
  *((_QWORD *)&v62[3] + 1) = v42;
  *(_QWORD *)&v62[4] = v101;
  *((_QWORD *)&v62[4] + 1) = v40;
  v39 = v67;
  v62[0] = v67;
  a6.i64[0] = v80;
  v62[1] = v80;
  *(_QWORD *)&v62[5] = v45;
  DWORD2(v62[5]) = v46;
  *(_QWORD *)&v62[6] = __PAIR64__(v88, v89);
  *((_QWORD *)&v62[6] + 1) = v79;
  *(_QWORD *)&v62[7] = v100;
LABEL_58:
  LOBYTE(v101) = 1;
  rusqlite::transaction::Transaction::commit::hf5bed8f55852ca5e(v71, v63);
  if ( *(_QWORD *)v71 != v78 )
  {
    *(_QWORD *)&v96[56] = v76;
    *(_QWORD *)&v96[48] = v75;
    *(_QWORD *)&v96[40] = v74;
    *(_QWORD *)&v96[32] = v73;
    *(_QWORD *)&v96[24] = v72;
    *(_QWORD *)&v96[16] = *(_QWORD *)&v71[16];
    *(_OWORD *)v96 = *(_OWORD *)v71;
    codexmate_lib::core::analytics::index::db_error::h1b94ce4b01c78de7(__src, (__int64)v96);
    qmemcpy(a1 + 1, __src, 0x60u);
LABEL_86:
    *a1 = 2;
    if ( (_DWORD)v39 != 2 )
    {
      LODWORD(v101) = 0;
      core::ptr::drop_in_place$LT$codexmate_lib..core..analytics..threads..Snapshot$GT$::h4ec434e7ad26ff52(v62);
    }
    if ( 2 * v81 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v82, v81, 1);
    goto LABEL_29;
  }
  codexmate_lib::core::analytics::index::database_identity::hda9d4eb397216e7c(__src, a2);
  v100 = v39;
  v47 = *(_QWORD *)__src;
  v48 = *(_OWORD *)&__src[8];
  v49 = *(_QWORD *)&__src[24];
  if ( *(_QWORD *)__src != 11 )
  {
    a1[12] = *(_QWORD *)&__src[88];
    a1[11] = *(_QWORD *)&__src[80];
    a1[10] = *(_QWORD *)&__src[72];
    a1[9] = *(_QWORD *)&__src[64];
    a1[8] = *(_QWORD *)&__src[56];
    a1[7] = *(_QWORD *)&__src[48];
    v55 = *(_QWORD *)&__src[32];
    a1[6] = *(_QWORD *)&__src[40];
    a1[5] = v55;
    *((_OWORD *)a1 + 1) = v48;
    a1[4] = v49;
    a1[1] = v47;
    LODWORD(v39) = v100;
    goto LABEL_86;
  }
  if ( *(_QWORD *)&__src[8] != 0x8000000000000000LL )
  {
    if ( v92 != 0x8000000000000000LL
      && *(_QWORD *)&__src[24] == v94
      && !memcmp(*(const void **)&__src[16], __s2, *(size_t *)&__src[24]) )
    {
      if ( (_QWORD)v48 )
        *(double *)a6.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*((_QWORD *)&v48 + 1), v48, 1);
      goto LABEL_62;
    }
    if ( (_QWORD)v48 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*((_QWORD *)&v48 + 1), v48, 1);
    goto LABEL_82;
  }
  if ( v92 != 0x8000000000000000LL )
  {
LABEL_82:
    std::sync::poison::mutex::Mutex$LT$T$GT$::lock::hfe80f99ef3881ef2(__src, v98 + 2);
    v39 = *(_QWORD *)&__src[8];
    v56 = __src[16];
    if ( *(_DWORD *)(*(_QWORD *)&__src[8] + 16LL) != 2 )
      core::ptr::drop_in_place$LT$codexmate_lib..core..analytics..threads..Snapshot$GT$::h4ec434e7ad26ff52(*(_QWORD *)&__src[8] + 16LL);
    *(_QWORD *)(v39 + 16) = 2;
    v57 = v39;
    LODWORD(v39) = v100;
    core::ptr::drop_in_place$LT$std..sync..poison..mutex..MutexGuard$LT$core..option..Option$LT$alloc..string..String$GT$$GT$$GT$::h415c84fa40400caf(
      v57,
      v56);
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v57, v56);
    v58 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(37, 1);
    if ( !v58 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 37);
    qmemcpy(v58, "analytics index changed while reading", 37);
    a1[1] = 10;
    a1[2] = 37;
    a1[3] = v58;
    a1[4] = 37;
    goto LABEL_86;
  }
LABEL_62:
  v50 = v100;
  std::sync::poison::mutex::Mutex$LT$T$GT$::lock::hfe80f99ef3881ef2(__src, v98 + 2);
  v53 = *(_QWORD *)&__src[8];
  v54 = __src[16];
  LOBYTE(v101) = v50 == 2;
  if ( (_DWORD)v50 != 2 )
  {
    if ( *(_DWORD *)(*(_QWORD *)&__src[8] + 16LL) != 2 )
      core::ptr::drop_in_place$LT$codexmate_lib..core..analytics..threads..Snapshot$GT$::h4ec434e7ad26ff52(*(_QWORD *)&__src[8] + 16LL);
    memcpy((void *)(v53 + 16), v62, 0x90u);
  }
  if ( (unsigned int)*(_QWORD *)(v53 + 16) == 2 )
    core::option::expect_failed::ha75f8bdcbd673567(
      "thread projection initialized",
      29,
      &off_101E304D8,
      v51,
      v52,
      *(double *)a6.i64,
      a7);
  if ( *(_QWORD *)(v53 + 120) != v79 )
    v80 = *(_OWORD *)(v53 + 32);
  *(_QWORD *)&v96[64] = v86;
  *(_QWORD *)&v96[56] = v85;
  *(_QWORD *)&v96[48] = v84;
  *(_QWORD *)&v96[40] = v83;
  *(_QWORD *)&v96[32] = v82;
  *(_QWORD *)&v96[24] = v81;
  *(_OWORD *)&v96[8] = v80;
  *(_QWORD *)v96 = v53 + 16;
  codexmate_lib::core::analytics::threads::load_summaries::_$u7b$$u7b$closure$u7d$$u7d$::h1f0071eefff1a088(
    __src,
    v53 + 16,
    &v96[8]);
  qmemcpy(a1, __src, 0x78u);
  core::ptr::drop_in_place$LT$std..sync..poison..mutex..MutexGuard$LT$core..option..Option$LT$alloc..string..String$GT$$GT$$GT$::h415c84fa40400caf(
    v53,
    v54);
  if ( v92 != 0x8000000000000000LL && v92 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s2, v92, 1);
  core::ptr::drop_in_place$LT$rusqlite..Connection$GT$::h582c8714452a2e58(v63);
  if ( 2 * v95 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s1, v95, 1);
  core::ptr::drop_in_place$LT$std..sync..poison..mutex..MutexGuard$LT$core..option..Option$LT$alloc..string..String$GT$$GT$$GT$::h415c84fa40400caf(
    v90,
    (unsigned __int8)v99);
LABEL_37:
  if ( !_InterlockedDecrement64(v98) )
    alloc::sync::Arc$LT$T$C$A$GT$::drop_slow::hc207e7c5e7e662a3(&v98);
  return a1;
}

