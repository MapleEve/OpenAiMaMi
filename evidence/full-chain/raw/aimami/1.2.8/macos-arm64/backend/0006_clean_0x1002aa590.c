// codexmate_lib::core::repository::Repository::clean::h7c1f389759cf5ecd
// ea=0x1002aa590 end=0x1002ab208 size=3192
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T02:09:56Z
unsigned __int64 __fastcall codexmate_lib::core::repository::Repository::clean::h7c1f389759cf5ecd(
        unsigned __int64 a1,
        _QWORD *a2,
        double a3)
{
  __int64 v4; // r15
  double v5; // xmm0_8
  __int64 v6; // r12
  unsigned int v7; // ebx
  _DWORD *v8; // rsi
  __int64 *v9; // rdi
  __int64 i; // rcx
  __int64 v11; // rax
  __int64 v12; // r13
  void *v13; // r15
  void (**v14)(void); // rdi
  __int64 v15; // rax
  __int64 v16; // r12
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 *v19; // rsi
  int v20; // edx
  __int64 v21; // rax
  void *v22; // r15
  __int64 v23; // r12
  __int64 v24; // rbx
  unsigned __int64 result; // rax
  _DWORD *v26; // rdi
  __int64 *v27; // rsi
  __int64 j; // rcx
  _QWORD *v29; // rdx
  __int64 v31; // r14
  __int64 v32; // r15
  const __m128i *v33; // r12
  const __m128i *v35; // r13
  int v36; // ebx
  __int64 v37; // rax
  __int64 v38; // rsi
  unsigned __int64 v39; // rax
  __int64 v40; // r14
  double v41; // xmm0_8
  int v42; // edx
  __int64 v43; // rax
  void *v44; // rax
  void *v45; // r12
  int v46; // r12d
  int v47; // r13d
  __int64 v48; // r15
  const void *v49; // r14
  __int64 v50; // rsi
  __int64 v51; // r15
  char *v52; // rax
  __int64 v53; // rcx
  unsigned __int64 v54; // rdx
  _QWORD *v55; // rax
  __int64 v56; // rbx
  _QWORD *v57; // r14
  __int64 v58; // rsi
  __int64 v59; // rsi
  __int64 v61; // r14
  __int64 v62; // r15
  const __m128i *v63; // r12
  const __m128i *v65; // r13
  int v66; // ebx
  __int64 v67; // rax
  __int64 v68; // rsi
  unsigned __int64 v69; // rax
  __int64 v70; // r14
  __int64 v71; // r12
  __int64 v72; // rbx
  size_t v73; // r12
  __int64 v74; // r15
  _QWORD v75[3]; // [rsp+8h] [rbp-2E8h] BYREF
  __int64 v76; // [rsp+20h] [rbp-2D0h]
  __int64 v77; // [rsp+28h] [rbp-2C8h]
  __int64 v78; // [rsp+30h] [rbp-2C0h]
  _QWORD v79[3]; // [rsp+68h] [rbp-288h] BYREF
  _QWORD v80[11]; // [rsp+80h] [rbp-270h] BYREF
  __int64 v81[12]; // [rsp+D8h] [rbp-218h] BYREF
  _QWORD v82[11]; // [rsp+138h] [rbp-1B8h] BYREF
  __int64 v83; // [rsp+190h] [rbp-160h] BYREF
  unsigned __int64 v84; // [rsp+198h] [rbp-158h]
  void *v85; // [rsp+1A0h] [rbp-150h]
  __int64 v86; // [rsp+1A8h] [rbp-148h]
  __int64 v87; // [rsp+1B0h] [rbp-140h]
  __int64 v88; // [rsp+1B8h] [rbp-138h]
  __int64 v89; // [rsp+1C0h] [rbp-130h]
  _DWORD v90[3]; // [rsp+1CCh] [rbp-124h] BYREF
  const __m128i *v91; // [rsp+1D8h] [rbp-118h] BYREF
  __int64 v92; // [rsp+1E0h] [rbp-110h]
  __int64 v93; // [rsp+1E8h] [rbp-108h]
  __int64 v94; // [rsp+1F0h] [rbp-100h]
  __int64 v95; // [rsp+1F8h] [rbp-F8h]
  __int64 v96; // [rsp+200h] [rbp-F0h]
  __int64 v97; // [rsp+208h] [rbp-E8h] BYREF
  __int64 v98; // [rsp+210h] [rbp-E0h]
  __int64 v99; // [rsp+218h] [rbp-D8h]
  __int64 v100; // [rsp+220h] [rbp-D0h]
  __int64 v101; // [rsp+228h] [rbp-C8h]
  _QWORD v102[12]; // [rsp+230h] [rbp-C0h] BYREF
  _QWORD *v103; // [rsp+290h] [rbp-60h] BYREF
  char *v104; // [rsp+298h] [rbp-58h]
  __int64 v105; // [rsp+2A0h] [rbp-50h]
  unsigned __int64 v106; // [rsp+2A8h] [rbp-48h]
  __int64 *v107; // [rsp+2B0h] [rbp-40h]
  unsigned int v108; // [rsp+2BCh] [rbp-34h] BYREF
  void *__s2; // [rsp+2C0h] [rbp-30h]

  v106 = a1;
  std::path::Path::_join::hb1a495d4f06b13b8(v82, a2[25], a2[26], &anon_0ab5b0657770a3f6f787ef91c766b9ee_460, 20);
  v4 = v82[1];
  v5 = codexmate_lib::core::account_coordination::FileLock::acquire::h47b3dbc534431e8f(
         (__int64)v102,
         v82[1],
         v82[2],
         (__int64)"account state.oauth-refresh.lock",
         13,
         a3);
  v6 = v102[0];
  v7 = v102[1];
  if ( v102[0] != 11 )
  {
    v8 = (_DWORD *)&v102[1] + 1;
    v9 = v81;
    for ( i = 21; i; --i )
    {
      *(_DWORD *)v9 = *v8++;
      v9 = (__int64 *)((char *)v9 + 4);
    }
  }
  if ( v82[0] )
    v5 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v4, v82[0], 1);
  if ( (_DWORD)v6 == 11 )
  {
    v108 = v7;
    codexmate_lib::core::repository::Repository::load_registry_for_mutation::h7682d5e635d1d93b(
      (__int64)v102,
      (__int64)a2);
    v11 = v102[0];
    qmemcpy(v81, &v102[1], 0x58u);
    if ( v102[0] != 11 )
    {
      v29 = (_QWORD *)v106;
      qmemcpy((void *)(v106 + 16), v81, 0x58u);
      v29[1] = v11;
      *v29 = 1;
      goto LABEL_38;
    }
    qmemcpy(v80, v81, sizeof(v80));
    v83 = v80[2];
    alloc::vec::Vec$LT$T$C$A$GT$::retain::hdd10d338e82aad28(v80, a2);
    v12 = v80[1];
    v13 = (void *)v80[2];
    v14 = &std::hash::random::RandomState::new::KEYS::_$u7b$$u7b$constant$u7d$$u7d$::_$u7b$$u7b$closure$u7d$$u7d$::__RUST_STD_INTERNAL_VAL::h546f1d4ea362e384;
    std::hash::random::RandomState::new::KEYS::_$u7b$$u7b$constant$u7d$$u7d$::_$u7b$$u7b$closure$u7d$$u7d$::__RUST_STD_INTERNAL_VAL::h546f1d4ea362e384();
    v16 = v15;
    if ( *(_BYTE *)(v15 + 16) == 1 )
    {
      v17 = *(_QWORD *)v15;
      v18 = *(_QWORD *)(v16 + 8);
    }
    else
    {
      v17 = std::sys::random::hashmap_random_keys::h0ea0c5485cd34a45(v5);
      *(_QWORD *)v16 = v17;
      *(_QWORD *)(v16 + 8) = v18;
      *(_BYTE *)(v16 + 16) = 1;
    }
    *(_QWORD *)v16 = v17 + 1;
    memset(&v102[1], 0, 24);
    v102[0] = anon_1204a3d6559527ebc1e5be0cbe1103e5_21;
    v102[4] = v17;
    v102[5] = v18;
    if ( v13 )
    {
      hashbrown::raw::RawTable$LT$T$C$A$GT$::reserve_rehash::hc78b3180e1d323a8(v102, v13, &v102[4], 1);
      v71 = v12 + 192;
      __s2 = v13;
      do
      {
        _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(v81, v71);
        v14 = (void (**)(void))v102;
        v19 = v81;
        hashbrown::map::HashMap$LT$K$C$V$C$S$C$A$GT$::insert::hb2e57a7d0956c414(v102, v81);
        v71 += 424;
        __s2 = (char *)__s2 - 1;
      }
      while ( __s2 );
      v96 = v102[5];
      v95 = v102[4];
      v94 = v102[3];
      v93 = v102[2];
      v92 = v102[1];
      v91 = (const __m128i *)v102[0];
      if ( v80[3] != 0x8000000000000000LL )
      {
        v107 = (__int64 *)v80[3];
        v72 = 424LL * (_QWORD)v13;
        __s2 = (void *)v80[4];
        v73 = v80[5];
        v74 = 0;
        while ( 1 )
        {
          if ( *(_QWORD *)(v12 + v74 + 208) == v73 )
          {
            v14 = *(void (***)(void))(v12 + v74 + 200);
            v19 = (__int64 *)__s2;
            if ( !memcmp(v14, __s2, v73) )
              goto LABEL_16;
          }
          v74 += 424;
          if ( v72 == v74 )
          {
            v19 = v107;
            if ( v107 != (__int64 *)0x8000000000000000LL )
              goto LABEL_13;
            break;
          }
        }
      }
    }
    else
    {
      v96 = v102[5];
      v95 = v102[4];
      v94 = v102[3];
      v93 = v102[2];
      v92 = v102[1];
      v91 = (const __m128i *)v102[0];
      v19 = (__int64 *)v80[3];
      if ( v80[3] != 0x8000000000000000LL )
      {
LABEL_13:
        if ( v19 )
        {
          v14 = (void (**)(void))v80[4];
          v5 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v80[4], v19, 1);
        }
      }
    }
    v80[3] = 0x8000000000000000LL;
LABEL_16:
    v81[0] = std::time::SystemTime::now::h1fe79e41f9d5677f(v14, v19);
    LODWORD(v81[1]) = v20;
    std::time::SystemTime::duration_since::had059553cab94f96(v102, v81, 0, 0);
    v21 = 0;
    if ( !LOBYTE(v102[0]) )
      v21 = v102[1];
    v80[9] = v21;
    codexmate_lib::core::repository::Repository::persist_registry::h230d42778b873fe0(v102, a2, (__int64)v80, 0, v5);
    if ( LODWORD(v102[0]) == 11 )
    {
      v22 = (void *)a2[52];
      v23 = a2[53];
      codexmate_lib::core::quota_store::load::h6809bad76abb92cf(v75, (__int64)v22, v23);
      if ( LODWORD(v75[0]) == 11 )
      {
        v101 = v78;
        v100 = v77;
        v24 = v76;
        v99 = v76;
        v98 = v75[2];
        v97 = v75[1];
      }
      else
      {
        LODWORD(v101) = 3;
        v100 = 0;
        v97 = 0;
        v98 = 8;
        v99 = 0;
        v5 = core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(v75, v22);
        v24 = 0;
      }
      alloc::vec::Vec$LT$T$C$A$GT$::retain::ha6c2ec5845d77beb(&v97, &v91);
      v84 = 0x8000000000000000LL;
      __s2 = (void *)0x8000000000000000LL;
      if ( v99 != v24 )
      {
        __s2 = (void *)0x8000000000000000LL;
        v81[0] = std::time::SystemTime::now::h1fe79e41f9d5677f(&v97, &v91);
        LODWORD(v81[1]) = v42;
        __s2 = (void *)0x8000000000000000LL;
        std::time::SystemTime::duration_since::had059553cab94f96(v102, v81, 0, 0);
        if ( LOBYTE(v102[0]) )
          v43 = 0;
        else
          v43 = v102[1];
        v100 = v43;
        __s2 = (void *)0x8000000000000000LL;
        codexmate_lib::core::quota_store::save::hc308b08ab04fe61f(v81, v22, v23, (__int64)&v97, v5);
        if ( LODWORD(v81[0]) == 11 )
        {
          __s2 = (void *)0x8000000000000000LL;
        }
        else
        {
          qmemcpy(v102, v81, sizeof(v102));
          if ( log::MAX_LOG_LEVEL_FILTER::hd46d17d60ca2fba8 >= 2u )
          {
            v103 = v102;
            v104 = (char *)_$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
            v82[0] = &unk_1019AFB46;
            v82[1] = 31;
            v82[2] = &unk_1019AFB46;
            v82[3] = 31;
            v82[4] = &off_101E26BF0;
            log::__private_api::log::h08121fa4d24c5ad0(&unk_101C41FB7, &v103, 2, v82);
          }
          qmemcpy(v82, &v102[1], sizeof(v82));
          __s2 = (void *)0x8000000000000000LL;
          if ( v102[0] != 11 )
          {
            qmemcpy(&v102[1], v82, 0x58u);
            _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(&v103, &v83);
            v44 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(30, 1);
            if ( !v44 )
              alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 30);
            v45 = v44;
            qmemcpy(v44, "QUOTA_CACHE_CLEANUP_INCOMPLETE", 30);
            v81[0] = (__int64)v102;
            v81[1] = (__int64)_$LT$codexmate_lib..core..models..CoreError$u20$as$u20$core..fmt..Display$GT$::fmt::h524d55ee7f79cd2a;
            alloc::fmt::format::format_inner::h3c16c74008a310d4(v79, &unk_101C429B5, v81);
            v87 = v79[0];
            v88 = v79[1];
            v89 = v79[2];
            v84 = 30;
            v85 = v45;
            v86 = 30;
            __s2 = (void *)30;
            core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreError$GT$::h24ec71b33de93952(
              v102,
              &unk_101C429B5);
            __s2 = (void *)30;
          }
        }
      }
      codexmate_lib::core::repository::remove_account_backup_files::h7a839aceacfeb58f(
        (__int64)v102,
        (volatile signed __int64 **)a2[34],
        a2[35],
        &unk_1019B01EA,
        0x1Eu,
        (__int64)&unk_1019B0208,
        14);
      v46 = v102[0];
      v105 = v102[3];
      v104 = (char *)v102[2];
      v103 = (_QWORD *)v102[1];
      codexmate_lib::core::repository::remove_account_backup_files::h7a839aceacfeb58f(
        (__int64)v102,
        (volatile signed __int64 **)a2[37],
        a2[38],
        &unk_1019B0216,
        0x22u,
        (__int64)&unk_1019AF958,
        8);
      v47 = v102[0];
      v48 = v102[3];
      v82[2] = v102[3];
      v49 = (const void *)v102[2];
      v82[1] = v102[2];
      v82[0] = v102[1];
      v50 = v105;
      if ( v102[3] > (unsigned __int64)v103 - v105 )
      {
        alloc::raw_vec::RawVecInner$LT$A$GT$::reserve::do_reserve_and_handle::ha6a5a70d323ba773(
          &v103,
          v105,
          v102[3],
          8,
          48);
        v50 = v105;
      }
      memcpy(&v104[48 * v50], v49, 48 * v48);
      v51 = v105 + v48;
      v105 = v51;
      v82[2] = 0;
      LODWORD(v107) = __s2 == (void *)0x8000000000000000LL;
      if ( __s2 != (void *)0x8000000000000000LL )
      {
        if ( (_QWORD *)v51 == v103 )
          alloc::raw_vec::RawVec$LT$T$C$A$GT$::grow_one::hff7b2ec096977ab7(&v103);
        v52 = v104;
        v53 = 48 * v51;
        *(_QWORD *)&v104[v53 + 40] = v89;
        *(_QWORD *)&v52[v53 + 32] = v88;
        *(_QWORD *)&v52[v53 + 24] = v87;
        *(_QWORD *)&v52[v53 + 16] = v86;
        v54 = v84;
        *(_QWORD *)&v52[v53 + 8] = v85;
        *(_QWORD *)&v52[v53] = v54;
        v105 = v51 + 1;
      }
      v90[0] = v46;
      v90[1] = v47;
      v90[2] = v83 - LODWORD(v80[2]);
      v81[2] = v105;
      v81[1] = (__int64)v104;
      v81[0] = (__int64)v103;
      codexmate_lib::core::models::CoreEnvelope$LT$T$GT$::ok_with_warnings::hd52098d396ef0426(
        (__int64)v102,
        (__int64)v90,
        v81);
      v55 = (_QWORD *)v106;
      qmemcpy((void *)(v106 + 8), v102, 0x60u);
      *v55 = 0;
      if ( v82[0] )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v49, 48LL * v82[0], 8);
      v56 = v99;
      if ( v99 )
      {
        v57 = (_QWORD *)(v98 + 152);
        do
        {
          v58 = *(v57 - 1);
          if ( v58 )
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*v57, v58, 1);
          if ( *((_DWORD *)v57 - 14) != 2 )
          {
            v59 = *(v57 - 5);
            if ( v59 != 0x8000000000000000LL )
            {
              if ( v59 )
                _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*(v57 - 4), v59, 1);
            }
          }
          v57 += 24;
          --v56;
        }
        while ( v56 );
      }
      HIDWORD(_RAX) = HIDWORD(v97);
      if ( v97 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v98, 192 * v97, 8);
      v61 = v92;
      if ( v92 )
      {
        v62 = v94;
        if ( v94 )
        {
          v63 = v91;
          _EBX = ~_mm_movemask_epi8(_mm_load_si128(v91));
          v65 = v91 + 1;
          do
          {
            if ( !(_WORD)_EBX )
            {
              do
              {
                v66 = _mm_movemask_epi8(_mm_load_si128(v65));
                v63 -= 24;
                ++v65;
              }
              while ( v66 == 0xFFFF );
              _EBX = ~v66;
            }
            __asm { tzcnt   eax, ebx }
            v67 = -3 * _RAX;
            v68 = *((_QWORD *)&v63[-1] + v67 - 1);
            if ( v68 )
              _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v63[-1].i64[v67], v68, 1);
            --v62;
            _RAX = _EBX & (unsigned int)(_EBX - 1);
            _EBX &= _EBX - 1;
          }
          while ( v62 );
        }
        v69 = (24 * v61 + 39) & 0xFFFFFFFFFFFFFFF0LL;
        v70 = v69 + v61 + 17;
        if ( v70 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc((char *)v91 - v69, v70, 16);
      }
      core::ptr::drop_in_place$LT$codexmate_lib..core..repository..RegistryFile$GT$::h26993dc9a1ea8522(v80);
      v41 = _$LT$codexmate_lib..core..account_coordination..FileLock$u20$as$u20$core..ops..drop..Drop$GT$::drop::hb105cfefe131174e(&v108);
      goto LABEL_82;
    }
    _RAX = v106;
    qmemcpy((void *)(v106 + 8), v102, 0x60u);
    *(_QWORD *)_RAX = 1;
    v31 = v92;
    if ( v92 )
    {
      v32 = v94;
      if ( v94 )
      {
        v33 = v91;
        _EBX = ~_mm_movemask_epi8(_mm_load_si128(v91));
        v35 = v91 + 1;
        do
        {
          if ( !(_WORD)_EBX )
          {
            do
            {
              v36 = _mm_movemask_epi8(_mm_load_si128(v35));
              v33 -= 24;
              ++v35;
            }
            while ( v36 == 0xFFFF );
            _EBX = ~v36;
          }
          __asm { tzcnt   eax, ebx }
          v37 = -3LL * _RAX;
          v38 = *((_QWORD *)&v33[-1] + v37 - 1);
          if ( v38 )
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v33[-1].i64[v37], v38, 1);
          --v32;
          _RAX = _EBX & (unsigned int)(_EBX - 1);
          _EBX &= _EBX - 1;
        }
        while ( v32 );
      }
      v39 = (24 * v31 + 39) & 0xFFFFFFFFFFFFFFF0LL;
      v40 = v39 + v31 + 17;
      if ( v40 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc((char *)v91 - v39, v40, 16);
    }
    core::ptr::drop_in_place$LT$codexmate_lib..core..repository..RegistryFile$GT$::h26993dc9a1ea8522(v80);
LABEL_38:
    v41 = _$LT$codexmate_lib..core..account_coordination..FileLock$u20$as$u20$core..ops..drop..Drop$GT$::drop::hb105cfefe131174e(&v108);
LABEL_82:
    close_NOCANCEL(v108, v41);
    return v106;
  }
  result = v106;
  v26 = (_DWORD *)(v106 + 20);
  v27 = v81;
  for ( j = 21; j; --j )
  {
    *v26 = *(_DWORD *)v27;
    v27 = (__int64 *)((char *)v27 + 4);
    ++v26;
  }
  *(_QWORD *)(result + 8) = v6;
  *(_DWORD *)(result + 16) = v7;
  *(_QWORD *)result = 1;
  return result;
}

