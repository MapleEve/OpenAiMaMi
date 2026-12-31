// ea=0x1004e3340 size=3900
// codexmate_lib::core::analytics::load_dashboard::hec16ee4b5e3dc761
_QWORD *__fastcall codexmate_lib::core::analytics::load_dashboard::hec16ee4b5e3dc761(
        _QWORD *__dst,
        void *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        double a6,
        double a7)
{
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // r15d
  __int64 v14; // rsi
  __int64 v15; // rax
  void *v16; // r12
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rt0
  char v21; // of
  __int64 v22; // rcx
  __int64 v23; // rdi
  __int64 v24; // rax
  __int64 v25; // rsi
  char *v26; // rdi
  size_t v27; // r14
  int v28; // edx
  _DWORD *v29; // rsi
  _DWORD *v30; // rdi
  __int64 i; // rcx
  __int64 v32; // rcx
  __int64 v33; // rax
  void *v34; // rsi
  void *v35; // rdi
  __int64 v36; // rbx
  int v37; // ebx
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rdx
  void *v41; // r14
  __int64 v42; // rdi
  __int64 v43; // rbx
  int v44; // eax
  __int64 v45; // rbx
  __int64 v46; // rcx
  void *v47; // rax
  __int64 v48; // rbx
  __int64 v49; // r14
  char v50; // r15
  __int64 v51; // rcx
  __int64 v52; // rcx
  _QWORD *v54; // rdi
  _QWORD *v55; // rdi
  void *v56; // rsi
  __int64 v57; // rcx
  void *v58; // r14
  _QWORD *v59; // r15
  __int64 v60; // rax
  __int64 v61; // r15
  __int64 v62; // r12
  __int64 v63; // rdx
  int v64; // eax
  void *v65; // rax
  __int64 v66; // [rsp+0h] [rbp-800h]
  int v67; // [rsp+28h] [rbp-7D8h]
  _DWORD v68[100]; // [rsp+30h] [rbp-7D0h] BYREF
  _QWORD v69[50]; // [rsp+1C0h] [rbp-640h] BYREF
  _QWORD v70[8]; // [rsp+350h] [rbp-4B0h] BYREF
  _QWORD v71[16]; // [rsp+390h] [rbp-470h] BYREF
  _BYTE v72[104]; // [rsp+410h] [rbp-3F0h] BYREF
  unsigned __int8 v73; // [rsp+478h] [rbp-388h]
  _BYTE v74[7]; // [rsp+479h] [rbp-387h]
  _QWORD v75[2]; // [rsp+480h] [rbp-380h] BYREF
  char v76; // [rsp+490h] [rbp-370h]
  __int128 v77; // [rsp+491h] [rbp-36Fh]
  __int128 v78; // [rsp+4A1h] [rbp-35Fh]
  _BYTE v79[15]; // [rsp+4B1h] [rbp-34Fh]
  _QWORD v80[7]; // [rsp+4C0h] [rbp-340h] BYREF
  __int64 v81; // [rsp+4F8h] [rbp-308h]
  _QWORD v82[12]; // [rsp+500h] [rbp-300h] BYREF
  _QWORD v83[13]; // [rsp+560h] [rbp-2A0h] BYREF
  _DWORD v84[74]; // [rsp+5C8h] [rbp-238h] BYREF
  __int64 v85[2]; // [rsp+6F0h] [rbp-110h] BYREF
  __int64 v86; // [rsp+700h] [rbp-100h]
  __int64 v87; // [rsp+708h] [rbp-F8h]
  _QWORD v88[2]; // [rsp+710h] [rbp-F0h] BYREF
  __int64 v89; // [rsp+720h] [rbp-E0h]
  __int64 v90; // [rsp+728h] [rbp-D8h]
  __int64 v91; // [rsp+730h] [rbp-D0h]
  __int64 v92; // [rsp+738h] [rbp-C8h]
  __int64 v93; // [rsp+740h] [rbp-C0h]
  __int64 v94; // [rsp+748h] [rbp-B8h]
  int v95; // [rsp+750h] [rbp-B0h] BYREF
  __int64 v96; // [rsp+754h] [rbp-ACh]
  unsigned int v97; // [rsp+75Ch] [rbp-A4h]
  __int64 v98; // [rsp+760h] [rbp-A0h]
  unsigned int v99; // [rsp+76Ch] [rbp-94h]
  __int64 v100; // [rsp+770h] [rbp-90h]
  __int64 v101; // [rsp+778h] [rbp-88h]
  unsigned __int64 v102; // [rsp+780h] [rbp-80h]
  __int64 v103; // [rsp+788h] [rbp-78h]
  _QWORD *v104; // [rsp+790h] [rbp-70h]
  void *__s1; // [rsp+798h] [rbp-68h]
  size_t v106; // [rsp+7A0h] [rbp-60h]
  __int64 v107; // [rsp+7A8h] [rbp-58h]
  __int64 v108; // [rsp+7B0h] [rbp-50h]
  volatile signed __int64 *v109; // [rsp+7B8h] [rbp-48h] BYREF
  void *__s2; // [rsp+7C0h] [rbp-40h]
  int v111; // [rsp+7CCh] [rbp-34h]
  __int64 v112; // [rsp+7D0h] [rbp-30h]

  LODWORD(v102) = a5;
  chrono::offset::local::Local::now::hebd14454bded543d(&v95);
  v103 = (unsigned int)v96;
  LODWORD(v107) = v95;
  LODWORD(v83[0]) = v95;
  *(_QWORD *)((char *)v83 + 4) = v96;
  v99 = v97;
  chrono::naive::datetime::NaiveDateTime::checked_add_offset::h9b6d7eabe1f89a82(v69, v83);
  v13 = v69[0];
  if ( !LODWORD(v69[0]) )
    core::option::expect_failed::ha75f8bdcbd673567(
      "Local time out of range for `NaiveDateTime`",
      43,
      &off_101E2ABD0,
      v11,
      v12,
      a6,
      a7);
  v100 = a3;
  v14 = a3;
  codexmate_lib::core::analytics::aggregate::range_start::h3f40bd28da8c4ff8(v83, a3, a4, LODWORD(v69[0]));
  v15 = v83[0];
  if ( v83[0] != 11 )
  {
    v28 = v83[1];
    v29 = (_DWORD *)&v83[1] + 1;
    v30 = (_DWORD *)__dst + 5;
    for ( i = 21; i; --i )
      *v30++ = *v29++;
    __dst[1] = v15;
    *((_DWORD *)__dst + 4) = v28;
    *__dst = 2;
    return __dst;
  }
  v16 = a2;
  v17 = codexmate_lib::core::analytics::index::worker::h4e0a79a2c00b8c8c(a2);
  v83[0] = v17;
  v20 = _InterlockedIncrement64(*(volatile signed __int64 **)(v17 + 16));
  if ( (v20 < 0) ^ v21 | (v20 == 0) )
    BUG();
  v101 = *(_QWORD *)(v17 + 16);
  if ( !_InterlockedDecrement64((volatile signed __int64 *)v17) )
    alloc::sync::Arc$LT$T$C$A$GT$::drop_slow::h137f56856d198828(v83);
  v22 = v101;
  v109 = (volatile signed __int64 *)v101;
  v104 = (_QWORD *)(v101 + 16);
  v23 = *(_QWORD *)(v101 + 16);
  if ( !v23 )
    v23 = std::sys::sync::once_box::OnceBox$LT$T$GT$::initialize::he2fefa240eedc85a(v104);
  std::sys::pal::unix::sync::mutex::Mutex::lock::h6b8bb4259dcc18d0(v23, v14, v18, v22, v19);
  v86 = 0x7FFFFFFFFFFFFFFFLL;
  if ( (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
  {
    v64 = std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v23);
    LOBYTE(v64) = v64 ^ 1;
    v111 = v64;
  }
  else
  {
    v111 = 0;
  }
  v98 = a4;
  codexmate_lib::core::analytics::index::database_identity::hda9d4eb397216e7c(v83, a2);
  v24 = v83[0];
  v25 = v83[1];
  v26 = (char *)v83[2];
  v27 = v83[3];
  if ( v83[0] == 11 )
  {
    __s1 = (void *)v83[2];
    v108 = v83[1];
    codexmate_lib::core::analytics::index::open::h223dd80c645d5812(v83, a2);
    if ( LOBYTE(v84[0]) == 3 )
    {
      qmemcpy(v69, v83, 0x60u);
      qmemcpy(__dst + 1, v69, 0x60u);
      v26 = (char *)(__dst + 13);
      *__dst = 2;
      goto LABEL_45;
    }
    qmemcpy(v69, v83, 0x68u);
    *(_DWORD *)&v74[3] = v84[1];
    *(_DWORD *)v74 = *(_DWORD *)((char *)v84 + 1);
    qmemcpy(v72, v69, sizeof(v72));
    v73 = v84[0];
    codexmate_lib::core::analytics::index::database_identity::hda9d4eb397216e7c(v83, a2);
    v33 = v83[0];
    v34 = (void *)v83[1];
    v35 = (void *)v83[2];
    v36 = v83[3];
    if ( v83[0] != 11 )
    {
      __dst[12] = v83[11];
      __dst[11] = v83[10];
      __dst[10] = v83[9];
      __dst[9] = v83[8];
      __dst[8] = v83[7];
      __dst[7] = v83[6];
      v46 = v83[4];
      __dst[6] = v83[5];
      __dst[5] = v46;
      __dst[2] = v34;
      __dst[3] = v35;
      __dst[4] = v36;
      __dst[1] = v33;
      *__dst = 2;
LABEL_44:
      v26 = v72;
      core::ptr::drop_in_place$LT$rusqlite..Connection$GT$::h582c8714452a2e58(v72);
LABEL_45:
      if ( 2 * v108 )
      {
        v26 = (char *)__s1;
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s1, v108, 1);
        if ( !(_BYTE)v111 )
          goto LABEL_47;
      }
      else if ( !(_BYTE)v111 )
      {
        goto LABEL_47;
      }
      goto LABEL_48;
    }
    v106 = v83[3];
    __s2 = (void *)v83[2];
    v112 = v83[1];
    if ( v108 != 0x8000000000000000LL )
    {
      if ( v27 != v106 || v112 == 0x8000000000000000LL || (v35 = __s1, v34 = __s2, memcmp(__s1, __s2, v27)) )
      {
        _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v35, v34);
        v47 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(37, 1);
        if ( !v47 )
          alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 37);
        qmemcpy(v47, "analytics index changed while opening", 37);
        __dst[1] = 10;
        __dst[2] = 37;
        __dst[3] = v47;
        __dst[4] = 37;
        goto LABEL_35;
      }
    }
    v37 = (unsigned __int8)v102;
    codexmate_lib::core::analytics::index::request_scan::hcf33155e64134c87(v16, (unsigned __int8)v102);
    rusqlite::Connection::execute_batch::h9ad51a646080f387(
      v83,
      v72,
      *(&off_101E2B3A8 + (unsigned int)v73),
      qword_1019B9708[v73]);
    v102 = 0x8000000000000016LL;
    if ( v83[0] != 0x8000000000000016LL )
    {
      v77 = *(_OWORD *)((char *)&v83[2] + 1);
      v78 = *(_OWORD *)((char *)&v83[4] + 1);
      *(_QWORD *)v79 = *(_QWORD *)((char *)&v83[6] + 1);
      *(_QWORD *)&v79[7] = v83[7];
      v75[0] = v83[0];
      v75[1] = v83[1];
      v76 = v83[2];
      codexmate_lib::core::analytics::index::db_error::h1b94ce4b01c78de7(v83, v75);
      v48 = v83[0];
      v49 = v83[1];
      v50 = v83[2];
      memcpy((char *)__dst + 25, (char *)&v83[2] + 1, 0x4Fu);
      __dst[1] = v48;
      __dst[2] = v49;
      *((_BYTE *)__dst + 24) = v50;
LABEL_35:
      *__dst = 2;
      goto LABEL_42;
    }
    codexmate_lib::core::analytics::index::status::hb86e8e6989413686(v83, v16, v72);
    v38 = v83[0];
    v69[0] = v83[1];
    v69[1] = v83[2];
    v69[2] = v83[3];
    v69[3] = v83[4];
    v69[4] = v83[5];
    v69[5] = v83[6];
    v69[6] = v83[7];
    v69[7] = v83[8];
    if ( v83[0] != 11 )
    {
      __dst[12] = v83[11];
      v51 = v83[9];
      __dst[11] = v83[10];
      __dst[10] = v51;
      __dst[9] = v69[7];
      __dst[8] = v69[6];
      __dst[7] = v69[5];
      __dst[6] = v69[4];
      __dst[5] = v69[3];
      __dst[4] = v69[2];
      v52 = v69[0];
      __dst[3] = v69[1];
      __dst[2] = v52;
      __dst[1] = v38;
      *__dst = 2;
LABEL_41:
      core::ptr::drop_in_place$LT$rusqlite..transaction..Transaction$GT$::h620ca8a2159edbb3(v72);
LABEL_42:
      if ( 2 * v112 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s2, v112, 1);
      goto LABEL_44;
    }
    v88[0] = v69[0];
    v88[1] = v69[1];
    v89 = v69[2];
    v90 = v69[3];
    v91 = v69[4];
    v92 = v69[5];
    v93 = v69[6];
    v94 = v69[7];
    codexmate_lib::core::analytics::index::generation::h833b0d3f6c3c3b77(v83, v72);
    v39 = v83[0];
    v40 = v83[1];
    if ( v83[0] != 11 )
    {
      qmemcpy(__dst + 3, &v83[2], 0x50u);
      __dst[1] = v39;
      __dst[2] = v40;
      goto LABEL_38;
    }
    v87 = v101 + 32;
    v41 = nullptr;
    if ( v112 != 0x8000000000000000LL )
      v41 = __s2;
    v42 = (unsigned int)v107;
    LODWORD(v107) = v37;
    v43 = v83[1];
    v44 = chrono::naive::date::NaiveDate::num_days_from_ce::h4ac4bdebbf1792ee(v42);
    v67 = v107;
    v103 += 86400LL * (v44 - 719163);
    v107 = v43;
    v66 = v43;
    v45 = v87;
    codexmate_lib::core::analytics::snapshot::SnapshotCache::get::h152f3ed5865044a7(
      v68,
      v87,
      v100,
      v98,
      v13,
      v99,
      v66,
      v41,
      v106,
      v103,
      v88,
      v67);
    if ( v68[0] == 2 )
    {
      _$LT$codexmate_lib..core..analytics..AnalyticsStatus$u20$as$u20$core..clone..Clone$GT$::clone::hca0c58928ec9b3b9(
        v80,
        v88);
      BYTE1(v81) = 0;
      v85[0] = 0;
      v71[15] = v81;
      v71[14] = v80[6];
      v71[13] = v80[5];
      v71[12] = v80[4];
      v71[11] = v80[3];
      v71[10] = v80[2];
      v71[9] = v80[1];
      v71[8] = v80[0];
      codexmate_lib::core::analytics::aggregate::dashboard::h03f035f7c0aab6c3(v83, v103, (__int64)v85);
      qmemcpy(v82, &v83[1], sizeof(v82));
      if ( v83[0] == 2 )
      {
        qmemcpy(__dst + 1, v82, 0x60u);
LABEL_38:
        *__dst = 2;
        if ( v89 != 0x8000000000000000LL && v89 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v90, v89, 1);
        goto LABEL_41;
      }
      memcpy(&v69[13], v84, 0x128u);
      qmemcpy(&v69[1], v82, 0x60u);
      v69[0] = v83[0];
      rusqlite::transaction::Transaction::commit::hf5bed8f55852ca5e(v82, v72);
      if ( v82[0] == v102 )
      {
        v55 = v83;
        v56 = v16;
        codexmate_lib::core::analytics::index::database_identity::hda9d4eb397216e7c(v83, v16);
        v57 = v83[0];
        v58 = (void *)v83[1];
        v59 = (_QWORD *)v83[2];
        v60 = v83[3];
        if ( v83[0] == 11 )
        {
          if ( v83[1] == 0x8000000000000000LL )
          {
            if ( v112 == 0x8000000000000000LL )
            {
LABEL_61:
              v82[0] = v112;
              v82[1] = __s2;
              v82[2] = v106;
              v61 = v85[0];
              v62 = v85[1];
              _$LT$codexmate_lib..core..analytics..DashboardAnalyticsPayload$u20$as$u20$core..clone..Clone$GT$::clone::hb2f212c9443d2ba3(
                v83,
                v69);
              codexmate_lib::core::analytics::snapshot::SnapshotCache::insert::hd895be508bfefaa4(
                v45,
                v100,
                v98,
                v107,
                v82,
                v103,
                v61,
                v62,
                v83);
              BYTE1(v69[7]) |= BYTE1(v94);
              memcpy(__dst, v69, 0x190u);
              if ( v89 != 0x8000000000000000LL && v89 )
                _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v90, v89, 1);
              core::ptr::drop_in_place$LT$rusqlite..Connection$GT$::h582c8714452a2e58(v72);
              if ( 2 * v108 )
                _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s1, v108, 1);
              core::ptr::drop_in_place$LT$std..sync..poison..mutex..MutexGuard$LT$codexmate_lib..core..repository..Repository$GT$$GT$::h334c40f01c4cb84a(
                v104,
                (unsigned __int8)v111);
              goto LABEL_49;
            }
          }
          else
          {
            if ( v83[3] == v106 && v112 != 0x8000000000000000LL )
            {
              v55 = (_QWORD *)v83[2];
              v56 = __s2;
              if ( !memcmp((const void *)v83[2], __s2, v106) )
              {
                if ( v58 )
                  _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v59, v58, 1);
                goto LABEL_61;
              }
            }
            if ( v58 )
            {
              v55 = v59;
              v56 = v58;
              _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v59, v58, 1);
            }
          }
          _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v55, v56);
          v65 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(37, 1);
          if ( !v65 )
            alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 37);
          qmemcpy(v65, "analytics index changed while reading", 37);
          __dst[1] = 10;
          __dst[2] = 37;
          __dst[3] = v65;
          __dst[4] = 37;
        }
        else
        {
          __dst[12] = v83[11];
          __dst[11] = v83[10];
          __dst[10] = v83[9];
          __dst[9] = v83[8];
          __dst[8] = v83[7];
          __dst[7] = v83[6];
          v63 = v83[4];
          __dst[6] = v83[5];
          __dst[5] = v63;
          __dst[2] = v58;
          __dst[3] = v59;
          __dst[4] = v60;
          __dst[1] = v57;
        }
      }
      else
      {
        v70[7] = v82[7];
        v70[6] = v82[6];
        v70[5] = v82[5];
        v70[4] = v82[4];
        v70[3] = v82[3];
        v70[2] = v82[2];
        v70[1] = v82[1];
        v70[0] = v82[0];
        codexmate_lib::core::analytics::index::db_error::h1b94ce4b01c78de7(v83, v70);
        qmemcpy(__dst + 1, v83, 0x60u);
      }
      *__dst = 2;
      v54 = v69;
    }
    else
    {
      rusqlite::transaction::Transaction::commit::hf5bed8f55852ca5e(v69, v72);
      if ( v69[0] == v102 )
      {
        memcpy(__dst, v68, 0x190u);
LABEL_79:
        if ( v89 != 0x8000000000000000LL && v89 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v90, v89, 1);
        goto LABEL_42;
      }
      v71[7] = v69[7];
      v71[6] = v69[6];
      v71[5] = v69[5];
      v71[4] = v69[4];
      v71[3] = v69[3];
      v71[2] = v69[2];
      v71[1] = v69[1];
      v71[0] = v69[0];
      codexmate_lib::core::analytics::index::db_error::h1b94ce4b01c78de7(v83, v71);
      qmemcpy(__dst + 1, v83, 0x60u);
      *__dst = 2;
      v54 = v68;
    }
    core::ptr::drop_in_place$LT$codexmate_lib..core..analytics..DashboardAnalyticsPayload$GT$::hd588b558cec2303a(v54);
    goto LABEL_79;
  }
  __dst[12] = v83[11];
  __dst[11] = v83[10];
  __dst[10] = v83[9];
  __dst[9] = v83[8];
  __dst[8] = v83[7];
  __dst[7] = v83[6];
  v32 = v83[4];
  __dst[6] = v83[5];
  __dst[5] = v32;
  __dst[2] = v25;
  __dst[3] = v26;
  __dst[4] = v27;
  __dst[1] = v24;
  *__dst = 2;
  if ( !(_BYTE)v111 )
  {
LABEL_47:
    if ( (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & v86) != 0
      && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v26) )
    {
      *(_BYTE *)(v101 + 24) = 1;
    }
  }
LABEL_48:
  std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*v104);
LABEL_49:
  if ( !_InterlockedDecrement64(v109) )
    alloc::sync::Arc$LT$T$C$A$GT$::drop_slow::h29f0c7f16a5fe6c7(&v109);
  return __dst;
}

