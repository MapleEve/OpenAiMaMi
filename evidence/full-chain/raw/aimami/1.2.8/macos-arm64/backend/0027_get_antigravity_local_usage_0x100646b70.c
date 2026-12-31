_QWORD *__fastcall codexmate_lib::core::antigravity::usage::daily::Reports::read_page::h60ef047303d44e26(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __m128i a5,
        __m128i a6)
{
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // rdi
  char v15; // r12
  _QWORD *v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  _QWORD *v22; // r12
  __int64 v23; // rdi
  char v24; // r13
  _QWORD *v25; // r14
  unsigned int v26; // r14d
  int v27; // r12d
  __int64 v28; // rcx
  unsigned int v29; // edx
  __int64 v30; // rsi
  __int64 v31; // r9
  __int64 v32; // r8
  __int64 v33; // rax
  volatile signed __int64 **v34; // r12
  __int64 v35; // rdx
  bool v36; // zf
  unsigned int v37; // eax
  unsigned int v38; // edx
  __int64 v39; // rax
  volatile signed __int64 *v40; // r14
  __int64 v41; // r12
  unsigned __int64 v42; // rcx
  __int64 v43; // r8
  _QWORD *v44; // r14
  unsigned __int64 v45; // rax
  __int128 v46; // kr00_16
  __int64 v47; // rsi
  __int64 v48; // rsi
  __m128i si128; // xmm2
  __int64 v50; // rdx
  signed __int64 v51; // rt0
  char v52; // al
  char v53; // al
  _QWORD v54[18]; // [rsp+0h] [rbp-320h] BYREF
  _OWORD v55[5]; // [rsp+90h] [rbp-290h] BYREF
  _QWORD __dst[18]; // [rsp+E8h] [rbp-238h] BYREF
  unsigned __int64 v57; // [rsp+178h] [rbp-1A8h] BYREF
  _OWORD v58[8]; // [rsp+180h] [rbp-1A0h] BYREF
  _OWORD v59[9]; // [rsp+200h] [rbp-120h] BYREF
  __int64 v60; // [rsp+290h] [rbp-90h]
  __int128 v61; // [rsp+298h] [rbp-88h] BYREF
  __int64 v62; // [rsp+2A8h] [rbp-78h]
  volatile signed __int64 *v63; // [rsp+2B0h] [rbp-70h]
  volatile signed __int64 *v64; // [rsp+2B8h] [rbp-68h] BYREF
  __m128i v65; // [rsp+2C0h] [rbp-60h] BYREF
  __m128i v66; // [rsp+2D0h] [rbp-50h] BYREF
  int v67; // [rsp+2E8h] [rbp-38h]
  int v68; // [rsp+2ECh] [rbp-34h]
  _QWORD *v69; // [rsp+2F0h] [rbp-30h]

  v69 = (_QWORD *)a2;
  v9 = *(_QWORD *)(a2 + 400);
  if ( v9 )
  {
    if ( !(unsigned __int8)std::sys::pal::unix::sync::mutex::Mutex::try_lock::ha481f93e51a9f965(v9) )
    {
LABEL_7:
      a1[1] = &unk_1019BECAA;
      a1[2] = 22;
      *a1 = 0x8000000000000000LL;
      return a1;
    }
  }
  else
  {
    v9 = std::sys::sync::once_box::OnceBox$LT$T$GT$::initialize::he2fefa240eedc85a(v69 + 50);
    if ( !(unsigned __int8)std::sys::pal::unix::sync::mutex::Mutex::try_lock::ha481f93e51a9f965(v9) )
      goto LABEL_7;
  }
  if ( (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) == 0 )
  {
    if ( *((_BYTE *)v69 + 408) )
      goto LABEL_5;
    v68 = 0;
    v14 = *v69;
    if ( *v69 )
      goto LABEL_10;
LABEL_25:
    v14 = std::sys::sync::once_box::OnceBox$LT$T$GT$::initialize::he2fefa240eedc85a(v69);
    goto LABEL_10;
  }
  v11 = (unsigned int)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v9);
  if ( *((_BYTE *)v69 + 408) )
  {
    if ( !(_BYTE)v11 )
    {
LABEL_6:
      std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(v69[50]);
      goto LABEL_7;
    }
LABEL_5:
    if ( (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
      && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v9) )
    {
      *((_BYTE *)v69 + 408) = 1;
    }
    goto LABEL_6;
  }
  LOBYTE(v11) = v11 ^ 1;
  v68 = v11;
  v14 = *v69;
  if ( !*v69 )
    goto LABEL_25;
LABEL_10:
  std::sys::pal::unix::sync::mutex::Mutex::lock::h6b8bb4259dcc18d0(v14, a2, v10, v11, v12);
  if ( (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
  {
    v15 = std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v14) ^ 1;
    v16 = v69;
    if ( *((_BYTE *)v69 + 8) )
    {
LABEL_12:
      if ( !v15
        && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
        && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v14) )
      {
        *((_BYTE *)v69 + 8) = 1;
      }
      v17 = *v69;
      std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*v69);
      a1[1] = "ANTIGRAVITY_USAGE_READ";
      a1[2] = 22;
      *a1 = 0x8000000000000000LL;
      if ( !(_BYTE)v68
        && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
        && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v17) )
      {
        *((_BYTE *)v69 + 408) = 1;
      }
      std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(v69[50]);
      return a1;
    }
  }
  else
  {
    v15 = 0;
    v16 = v69;
    if ( *((_BYTE *)v69 + 8) )
      goto LABEL_12;
  }
  v65.i64[0] = (__int64)(v16 + 15);
  v18 = v16[15];
  if ( !v18 )
  {
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v14, a2);
    v14 = 160;
    a2 = 8;
    v18 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(160, 8);
    if ( !v18 )
      alloc::alloc::handle_alloc_error::h450e44845847d219(8, 160);
    *(_QWORD *)v18 = 1;
    *(_QWORD *)(v18 + 8) = 1;
    *(_QWORD *)(v18 + 16) = 3;
    *(_QWORD *)v65.i64[0] = v18;
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)v18) <= 0 )
    BUG();
  v66.i64[0] = *(_QWORD *)v65.i64[0];
  v63 = (volatile signed __int64 *)v66.i64[0];
  if ( !v15
    && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
    && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v14) )
  {
    *((_BYTE *)v69 + 8) = 1;
  }
  std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*v69);
  v22 = (_QWORD *)v65.i64[0];
  __dst[0] = v69;
  __dst[1] = a3;
  __dst[2] = a4;
  if ( *(_QWORD *)(v66.i64[0] + 16) )
  {
    a2 = (__int64)__dst;
    std::sync::once_lock::OnceLock$LT$T$GT$::initialize::hde8266c7ec0cb73f(v66.i64[0] + 16, __dst);
  }
  v23 = *v69;
  if ( !*v69 )
    v23 = std::sys::sync::once_box::OnceBox$LT$T$GT$::initialize::he2fefa240eedc85a(v69);
  std::sys::pal::unix::sync::mutex::Mutex::lock::h6b8bb4259dcc18d0(v23, a2, v19, v20, v21);
  if ( (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
  {
    v24 = std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v23) ^ 1;
    v25 = v69;
    if ( *((_BYTE *)v69 + 8) )
    {
LABEL_39:
      if ( !v24 && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
      {
        v52 = std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v23);
        v25 = v69;
        if ( !v52 )
          *((_BYTE *)v69 + 8) = 1;
      }
      std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*v25);
      goto LABEL_62;
    }
  }
  else
  {
    v24 = 0;
    v25 = v69;
    if ( *((_BYTE *)v69 + 8) )
      goto LABEL_39;
  }
  if ( *v22 == v66.i64[0] )
  {
    if ( *(_QWORD *)(v66.i64[0] + 24) == 0x8000000000000000LL )
    {
      chrono::offset::utc::Utc::now::h937b24ab9cbcadf3(v54);
      v26 = v54[0];
      v27 = 0;
      if ( SLODWORD(v54[0]) >> 13 <= 0 )
      {
        v37 = (1 - (SLODWORD(v54[0]) >> 13)) / 0x190u + 1;
        v67 = 400 * v37 + (SLODWORD(v54[0]) >> 13) - 1;
        v27 = -146097 * v37;
      }
      else
      {
        v67 = (SLODWORD(v54[0]) >> 13) - 1;
      }
      v60 = HIDWORD(v54[0]);
      v28 = std::time::Instant::now::hda76af2c3a449055(v54);
      v30 = v38;
      v23 = (v60
           + 86400LL * (int)(((v67 / 100) >> 2) + ((1461 * v67) >> 2) + v27 + ((v26 >> 4) & 0x1FF) - v67 / 100 - 719163)
           + 28800)
          / 86400
          + (((v60
             + 86400LL
             * (int)(((v67 / 100) >> 2) + ((1461 * v67) >> 2) + v27 + ((v26 >> 4) & 0x1FF) - v67 / 100 - 719163)
             + 28800)
            % 86400) >> 63);
      v39 = *(_QWORD *)(v66.i64[0] + 32);
      v35 = *(_QWORD *)(v66.i64[0] + 40);
      v25 = v69;
      v69[10] = v28;
      *((_DWORD *)v25 + 22) = v30;
      v25[12] = v23;
      v25[13] = v39;
      v25[14] = v35;
      v34 = (volatile signed __int64 **)v65.i64[0];
    }
    else
    {
      v28 = std::time::Instant::now::hda76af2c3a449055(v23);
      v30 = v29;
      v23 = *(_QWORD *)(v66.i64[0] + 48);
      v31 = *(_QWORD *)(v66.i64[0] + 32);
      v32 = v31 + 72LL * *(_QWORD *)(v66.i64[0] + 40);
      a5 = 0;
      v33 = 0;
      a6 = 0;
      v25 = v69;
      v34 = (volatile signed __int64 **)v65.i64[0];
LABEL_48:
      v35 = v31;
      while ( v35 != v32 )
      {
        v31 = v35 + 72;
        v36 = *(_QWORD *)(v35 + 16) == (v23 + 28800) / 86400 + ((v23 - 86400 * ((v23 + 28800) / 86400) + 28800) >> 63);
        v35 += 72;
        if ( v36 )
        {
          a5 = _mm_add_epi64(a5, _mm_loadu_si128((const __m128i *)(v31 - 48)));
          a6 = _mm_add_epi64(a6, _mm_loadu_si128((const __m128i *)(v31 - 24)));
          v33 += *(_QWORD *)(v31 - 32);
          goto LABEL_48;
        }
      }
      v69[2] = v28;
      *((_DWORD *)v25 + 6) = v30;
      v25[4] = v23;
      *(__m128i *)(v25 + 5) = a5;
      *(__m128i *)(v25 + 7) = a6;
      v25[9] = v33;
      *((_DWORD *)v25 + 22) = 1000000000;
    }
    if ( *v34 && !_InterlockedDecrement64(*v34) )
    {
      v23 = (__int64)v34;
      alloc::sync::Arc$LT$T$C$A$GT$::drop_slow::h2d69bfc4ff32b8ca(v34, v30, v35, v28);
    }
    *v34 = nullptr;
  }
  if ( !v24 && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
  {
    v53 = std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(v23);
    v25 = v69;
    if ( !v53 )
      *((_BYTE *)v69 + 8) = 1;
  }
  std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(*v25);
LABEL_62:
  v40 = v63;
  if ( _InterlockedCompareExchange64(v63, 0, 1) == 1 )
  {
    v41 = *((_QWORD *)v40 + 2);
    memcpy(__dst, (const void *)(v40 + 3), 0x88u);
    if ( v40 != (volatile signed __int64 *)-1LL && !_InterlockedDecrement64(v40 + 1) )
      *(double *)a5.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v40, 160, 8);
    v54[0] = v41;
    memcpy(&v54[1], __dst, 0x88u);
    v44 = v69;
    if ( (unsigned __int64)(v41 - 2) >= 2 )
      goto LABEL_87;
LABEL_86:
    core::option::expect_failed::ha75f8bdcbd673567(
      &unk_1019BEC9C,
      14,
      &off_101E2E2B0,
      v42,
      v43,
      *(double *)a5.i64,
      *(double *)a6.i64);
  }
  v64 = v40;
  __dst[0] = 3;
  if ( !*((_QWORD *)v40 + 2) )
  {
    v45 = 0x8000000000000000LL;
    if ( *((_QWORD *)v40 + 3) == 0x8000000000000000LL )
    {
      v46 = *((_OWORD *)v40 + 2);
    }
    else
    {
      v65 = *((__m128i *)v40 + 3);
      v66 = _mm_loadu_si128((const __m128i *)v40 + 4);
      if ( *((_QWORD *)v40 + 12) )
      {
        v47 = *((_QWORD *)v40 + 10);
        if ( !v47 )
          core::option::unwrap_failed::h44626cade04bbf1e(&anon_0f6552a5df97ac91f0e8387a24c8f5c7_639);
        _$LT$alloc..collections..btree..map..BTreeMap$LT$K$C$V$C$A$GT$$u20$as$u20$core..clone..Clone$GT$::clone::clone_subtree::h48ab12e0dae56773(
          &v61,
          v47,
          *((_QWORD *)v40 + 11));
      }
      else
      {
        *(_QWORD *)&v61 = 0;
        v62 = 0;
      }
      if ( *((_QWORD *)v40 + 15) )
      {
        v48 = *((_QWORD *)v40 + 13);
        if ( !v48 )
          core::option::unwrap_failed::h44626cade04bbf1e(&anon_0f6552a5df97ac91f0e8387a24c8f5c7_639);
        _$LT$alloc..collections..btree..map..BTreeMap$LT$K$C$V$C$A$GT$$u20$as$u20$core..clone..Clone$GT$::clone::clone_subtree::h758277503465c445(
          &v57,
          v48,
          *((_QWORD *)v40 + 14));
      }
      else
      {
        v57 = 0;
        *((_QWORD *)&v58[0] + 1) = 0;
      }
      v59[0] = v65;
      v59[1] = v66;
      v59[2] = v61;
      *(_QWORD *)&v59[3] = v62;
      *((_QWORD *)&v59[3] + 1) = v57;
      v59[4] = v58[0];
      v65 = *((__m128i *)v40 + 8);
      v66 = _mm_loadu_si128((const __m128i *)v40 + 9);
      _$LT$alloc..vec..Vec$LT$T$C$A$GT$$u20$as$u20$core..clone..Clone$GT$::clone::hcb1cbc4d1031dea8(&v57, v40 + 3);
      v55[4] = v59[4];
      si128 = _mm_load_si128((const __m128i *)&v59[2]);
      v55[3] = _mm_load_si128((const __m128i *)&v59[3]);
      v55[2] = si128;
      v55[1] = v59[1];
      v55[0] = v59[0];
      v45 = v57;
      v46 = v58[0];
      a5 = _mm_load_si128(&v65);
      a6 = _mm_load_si128(&v66);
    }
    *(_QWORD *)&v59[0] = v45;
    *(_OWORD *)((char *)v59 + 8) = v46;
    qmemcpy((char *)&v59[1] + 8, v55, 0x50u);
    *(__m128i *)((char *)&v59[6] + 8) = a5;
    *(__m128i *)((char *)&v59[7] + 8) = a6;
    if ( __dst[0] )
      std::sync::once_lock::OnceLock$LT$T$GT$::initialize::h003501d36850a5c0(__dst, v59);
    if ( *(_QWORD *)&v59[0] != 0x8000000000000001LL )
    {
      qmemcpy(v58, (char *)v59 + 8, sizeof(v58));
      v57 = *(_QWORD *)&v59[0];
      core::panicking::panic::h286e2dd5eab048be("internal error: entered unreachable code", 40, &off_101E2F090);
    }
  }
  memcpy(v54, __dst, sizeof(v54));
  v51 = _InterlockedDecrement64(v64);
  v44 = v69;
  if ( !v51 )
    alloc::sync::Arc$LT$T$C$A$GT$::drop_slow::h2d69bfc4ff32b8ca(&v64, __dst, v50, v42);
  v41 = v54[0];
  if ( (unsigned __int64)(v54[0] - 2LL) < 2 )
    goto LABEL_86;
LABEL_87:
  if ( v41 )
    core::panicking::panic_fmt::h3a793735daf6e4ec(&unk_1019BFF48, 121, &off_101E2E9F8);
  qmemcpy(__dst, &v54[2], 0x80u);
  v42 = 0x8000000000000001LL;
  if ( v54[1] == 0x8000000000000001LL )
    goto LABEL_86;
  *a1 = v54[1];
  qmemcpy(a1 + 1, __dst, 0x80u);
  if ( !(_BYTE)v68
    && (std::panicking::panic_count::GLOBAL_PANIC_COUNT::h0191519d82e04aa6 & 0x7FFFFFFFFFFFFFFFLL) != 0
    && !(unsigned __int8)std::panicking::panic_count::is_zero_slow_path::h509d4bac4686b0cd(a1 + 17) )
  {
    *((_BYTE *)v44 + 408) = 1;
  }
  std::sys::pal::unix::sync::mutex::Mutex::unlock::hb9acd26a137dd78d(v44[50]);
  return a1;
}
