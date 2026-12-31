// ea=0x10075f600 size=3758
// codexmate_lib::core::analytics::threads::load_detail::hf4217fc3d2483735
_QWORD *__fastcall codexmate_lib::core::analytics::threads::load_detail::hf4217fc3d2483735(
        unsigned __int64 __dst,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4,
        unsigned __int8 *a5,
        __int64 a6,
        __m128i a7)
{
  _QWORD *v7; // rbx
  void *v8; // rax
  unsigned __int8 *v12; // rax
  unsigned __int8 *v13; // rcx
  unsigned int v14; // edx
  int v15; // edi
  int v16; // r11d
  int v17; // r10d
  void *v18; // rax
  unsigned __int8 *v19; // r9
  unsigned int v20; // eax
  int v21; // ecx
  unsigned int v22; // edx
  __int64 v23; // r15
  __int128 v24; // kr00_16
  __int64 v25; // rdi
  size_t v26; // r14
  __int64 v27; // rcx
  _BYTE *v28; // rdi
  __int64 v29; // rax
  void *v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int128 v33; // xmm0
  __int64 v34; // rsi
  __int64 v35; // rdi
  __int32 v36; // eax
  __int128 v37; // rax
  __int64 v38; // rdi
  __int64 v39; // rax
  __int64 v40; // r14
  __int64 v41; // r12
  __int128 v42; // kr20_16
  char v43; // r12
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rsi
  __int64 v47; // r14
  __m256i *v48; // rdi
  __int64 v49; // rsi
  __int64 v50; // r12
  __int64 v51; // r14
  __int128 v52; // kr40_16
  __int64 v53; // rax
  void *v54; // rax
  __m256i __dsta[8]; // [rsp+0h] [rbp-4C0h] BYREF
  _BYTE v56[16]; // [rsp+100h] [rbp-3C0h] BYREF
  _BYTE v57[104]; // [rsp+110h] [rbp-3B0h] BYREF
  unsigned __int8 v58; // [rsp+178h] [rbp-348h]
  _BYTE v59[7]; // [rsp+179h] [rbp-347h]
  _QWORD v60[2]; // [rsp+180h] [rbp-340h] BYREF
  __int64 v61; // [rsp+190h] [rbp-330h] BYREF
  __int64 v62; // [rsp+198h] [rbp-328h]
  __int128 v63; // [rsp+1A0h] [rbp-320h]
  _BYTE v64[360]; // [rsp+1B0h] [rbp-310h] BYREF
  __m256i __src[8]; // [rsp+320h] [rbp-1A0h] BYREF
  __m256i v66; // [rsp+420h] [rbp-A0h]
  __int64 v67; // [rsp+440h] [rbp-80h]
  __int128 v68; // [rsp+448h] [rbp-78h] BYREF
  __int64 v69; // [rsp+458h] [rbp-68h]
  void *__s1; // [rsp+460h] [rbp-60h]
  __int64 v71; // [rsp+468h] [rbp-58h]
  volatile signed __int64 *v72; // [rsp+470h] [rbp-50h] BYREF
  __int64 v73; // [rsp+478h] [rbp-48h]
  __int64 v74; // [rsp+480h] [rbp-40h]
  __int64 v75; // [rsp+488h] [rbp-38h]
  unsigned __int8 v76; // [rsp+497h] [rbp-29h]

  v7 = (_QWORD *)__dst;
  v60[0] = a5;
  v60[1] = a6;
  if ( (unsigned __int64)(a4 - 129) <= 0xFFFFFFFFFFFFFF7FLL )
  {
LABEL_2:
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(__dst, a2);
    v8 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(23, 1);
    if ( !v8 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 23);
    qmemcpy(v8, "invalid thread identity", 23);
    v7[1] = 9;
    v7[2] = 23;
    v7[3] = v8;
    v7[4] = 23;
    goto LABEL_4;
  }
  v12 = &a3[a4];
  v13 = a3;
  while ( v13 != v12 )
  {
    v14 = *v13;
    if ( (v14 & 0x80u) == 0 )
    {
      ++v13;
      if ( v14 < 0x20 )
        goto LABEL_2;
    }
    else
    {
      v15 = v14 & 0x1F;
      v16 = v13[1] & 0x3F;
      if ( (unsigned __int8)v14 <= 0xDFu )
      {
        v13 += 2;
        __dst = v16 | (unsigned int)(v15 << 6);
        v14 = __dst;
        if ( (unsigned int)__dst < 0x20 )
          goto LABEL_2;
      }
      else
      {
        v17 = (v16 << 6) | v13[2] & 0x3F;
        if ( (unsigned __int8)v14 < 0xF0u )
        {
          v13 += 3;
          __dst = (unsigned int)(v15 << 12);
          v14 = __dst | v17;
          if ( ((unsigned int)__dst | v17) < 0x20 )
            goto LABEL_2;
        }
        else
        {
          __dst = (unsigned __int8)(v14 & 7) << 18;
          v14 = __dst | (v17 << 6) | v13[3] & 0x3F;
          if ( v14 == 1114112 )
            break;
          v13 += 4;
          if ( v14 < 0x20 )
            goto LABEL_2;
        }
      }
    }
    if ( v14 - 127 < 0x21 )
      goto LABEL_2;
  }
  if ( a5 )
  {
    if ( (unsigned __int64)(a6 - 129) < 0xFFFFFFFFFFFFFF80LL )
    {
LABEL_22:
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(__dst, a2);
      v18 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(25, 1);
      if ( !v18 )
        alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 25);
      qmemcpy(v18, "invalid snapshot identity", 25);
      v7[1] = 9;
      v7[2] = 25;
      v7[3] = v18;
      v7[4] = 25;
      goto LABEL_4;
    }
    v19 = &a5[a6];
    while ( a5 != v19 )
    {
      v20 = *a5;
      if ( (v20 & 0x80u) == 0 )
      {
        ++a5;
        if ( v20 < 0x20 )
          goto LABEL_22;
      }
      else
      {
        v21 = v20 & 0x1F;
        __dst = a5[1] & 0x3F;
        if ( (unsigned __int8)v20 <= 0xDFu )
        {
          a5 += 2;
          v20 = __dst | (v21 << 6);
          if ( v20 < 0x20 )
            goto LABEL_22;
        }
        else
        {
          __dst = (unsigned int)((_DWORD)__dst << 6);
          v22 = __dst | a5[2] & 0x3F;
          if ( (unsigned __int8)v20 < 0xF0u )
          {
            a5 += 3;
            v20 = (v21 << 12) | v22;
            if ( v20 < 0x20 )
              goto LABEL_22;
          }
          else
          {
            v20 = ((v20 & 7) << 18) | (v22 << 6) | a5[3] & 0x3F;
            if ( v20 == 1114112 )
              break;
            a5 += 4;
            if ( v20 < 0x20 )
              goto LABEL_22;
          }
        }
      }
      if ( v20 - 127 < 0x21 )
        goto LABEL_22;
    }
  }
  v23 = a2;
  codexmate_lib::core::analytics::index::database_identity::hda9d4eb397216e7c(v64, a2);
  v24 = *(_OWORD *)v64;
  v25 = *(_QWORD *)&v64[16];
  v26 = *(_QWORD *)&v64[24];
  if ( *(_QWORD *)v64 != 11 )
  {
    v7[12] = *(_QWORD *)&v64[88];
    v7[11] = *(_QWORD *)&v64[80];
    v7[10] = *(_QWORD *)&v64[72];
    v7[9] = *(_QWORD *)&v64[64];
    v7[8] = *(_QWORD *)&v64[56];
    v7[7] = *(_QWORD *)&v64[48];
    v27 = *(_QWORD *)&v64[32];
    v7[6] = *(_QWORD *)&v64[40];
    v7[5] = v27;
    v7[2] = *((_QWORD *)&v24 + 1);
    v7[3] = v25;
    v7[4] = v26;
    v7[1] = v24;
LABEL_4:
    *v7 = 2;
    return v7;
  }
  __s1 = *(void **)&v64[16];
  v73 = *(_QWORD *)&v64[8];
  codexmate_lib::core::analytics::index::open::h223dd80c645d5812((__m256i *)v64, a2);
  if ( v64[104] == 3 )
  {
    qmemcpy(__src, v64, 0x60u);
    qmemcpy(v7 + 1, __src, 0x60u);
    *v7 = 2;
    goto LABEL_52;
  }
  qmemcpy(__src, v64, 0x68u);
  *(_DWORD *)&v59[3] = *(_DWORD *)&v64[108];
  *(_DWORD *)v59 = *(_DWORD *)&v64[105];
  qmemcpy(v57, __src, sizeof(v57));
  v58 = v64[104];
  v28 = v64;
  codexmate_lib::core::analytics::index::database_identity::hda9d4eb397216e7c(v64, a2);
  __src[0].i64[0] = *(_QWORD *)&v64[8];
  v29 = *(_QWORD *)v64;
  *(__int128 *)((char *)__src[0].i128 + 8) = *(_OWORD *)&v64[16];
  if ( *(_QWORD *)v64 == 11 )
  {
    v68 = __src[0].i128[0];
    v69 = __src[0].i64[2];
    if ( !__OFSUB__(-__src[0].i64[0], 1)
      && (v73 == 0x8000000000000000LL
       || v26 == v69 && (a2 = *((_QWORD *)&v68 + 1), v28 = __s1, !memcmp(__s1, *((const void **)&v68 + 1), v26))) )
    {
      rusqlite::Connection::execute_batch::h9ad51a646080f387(
        v64,
        v57,
        *(&off_101E31088 + (unsigned int)v58),
        qword_1019C7AC8[v58]);
      if ( *(_QWORD *)v64 == 0x8000000000000016LL )
      {
        codexmate_lib::core::analytics::index::status::hb86e8e6989413686((__int64)v64, v23, (__int64)v57, a7);
        v32 = *(_QWORD *)v64;
        v33 = *(_OWORD *)&v64[8];
        v34 = *(_QWORD *)&v64[24];
        v35 = *(_QWORD *)&v64[32];
        __src[0] = *(__m256i *)&v64[40];
        if ( *(_QWORD *)v64 == 11 )
        {
          v63 = *(_OWORD *)&v64[8];
          v71 = *(_QWORD *)&v64[32];
          v74 = *(_QWORD *)&v64[24];
          v66 = __src[0];
          v36 = __src[0].i32[6];
          LOBYTE(v36) = 1;
          LODWORD(v75) = v36;
          codexmate_lib::core::analytics::index::generation::h833b0d3f6c3c3b77(
            (__int64 *)v64,
            (__int64)v57,
            *(double *)&v64[8]);
          v37 = *(_OWORD *)v64;
          if ( *(_QWORD *)v64 == 11 )
          {
            v67 = *(_QWORD *)&v64[8];
            v61 = *(_QWORD *)&v64[8];
            LODWORD(v75) = 0;
            rusqlite::transaction::Transaction::commit::hf5bed8f55852ca5e(__dsta, v57);
            if ( __dsta[0].i64[0] == 0x8000000000000016LL )
            {
              LODWORD(v75) = 0;
              v72 = (volatile signed __int64 *)codexmate_lib::core::analytics::index::thread_snapshot_cache::h82437897d2f77bee(v23);
              std::sync::poison::mutex::Mutex$LT$T$GT$::lock::hfe80f99ef3881ef2(__src, v72 + 2);
              v75 = __src[0].i64[1];
              v76 = __src[0].u8[16];
              chrono::offset::local::Local::now::hebd14454bded543d(v56);
              v38 = 0;
              if ( *(_DWORD *)(v75 + 16) != 2 )
                v38 = v75 + 16;
              __src[0].i64[0] = (__int64)&v68;
              __src[0].i64[1] = (__int64)v56;
              __src[0].i64[2] = (__int64)&v61;
              __src[0].i64[3] = (__int64)v60;
              v39 = core::option::Option$LT$T$GT$::filter::h5b5ad04d8e382c32(v38, __src);
              v40 = v39;
              if ( v39 )
              {
                v62 = *(_QWORD *)(v39 + 104);
                if ( v67 != v62 )
                  v63 = *(_OWORD *)(v39 + 16);
                if ( alloc::collections::btree::map::BTreeMap$LT$K$C$V$C$A$GT$::get::hd74d5b3bd475e3f2(
                       v39 + 120,
                       a3,
                       a4) )
                {
                  _$LT$codexmate_lib..core..analytics..threads..ThreadDetail$u20$as$u20$core..clone..Clone$GT$::clone::h6de6d33706ea9429(__src);
                  memcpy(__dsta, __src, sizeof(__dsta));
                  v41 = *(_QWORD *)(v40 + 104);
                }
                else
                {
                  __dsta[0].i64[0] = 2;
                  v41 = v62;
                }
                v46 = v40 + 32;
                v47 = v71;
                _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(__src, v46);
                *(_QWORD *)&v64[336] = __src[0].i64[2];
                *(_OWORD *)&v64[320] = __src[0].i128[0];
                *(_OWORD *)v64 = v63;
                *(_QWORD *)&v64[16] = v74;
                *(_QWORD *)&v64[24] = v47;
                *(__m256i *)&v64[32] = v66;
                memcpy(&v64[64], __dsta, 0x100u);
                *(_QWORD *)&v64[344] = v41;
                v64[352] = 0;
              }
              else
              {
                *(_OWORD *)v64 = v63;
                *(_QWORD *)&v64[16] = v74;
                *(_QWORD *)&v64[24] = v71;
                *(__m256i *)&v64[32] = v66;
                *(_QWORD *)&v64[64] = 2;
                *(_QWORD *)&v64[344] = v67;
                *(_QWORD *)&v64[320] = 0x8000000000000000LL;
                v64[352] = 1;
              }
              core::ptr::drop_in_place$LT$std..sync..poison..mutex..MutexGuard$LT$core..option..Option$LT$alloc..string..String$GT$$GT$$GT$::h415c84fa40400caf(
                v75,
                v76);
              v48 = __src;
              v49 = v23;
              codexmate_lib::core::analytics::index::database_identity::hda9d4eb397216e7c(__src, v23);
              v51 = __src[0].i64[1];
              v50 = __src[0].i64[0];
              v52 = __src[0].i128[1];
              if ( __src[0].i64[0] == 11 )
              {
                if ( __src[0].i64[1] == 0x8000000000000000LL )
                {
                  if ( (_QWORD)v68 == 0x8000000000000000LL )
                  {
LABEL_82:
                    memcpy(v7, v64, 0x168u);
                    if ( !_InterlockedDecrement64(v72) )
                      alloc::sync::Arc$LT$T$C$A$GT$::drop_slow::hc207e7c5e7e662a3(&v72);
                    if ( (_QWORD)v68 != 0x8000000000000000LL && (_QWORD)v68 )
                      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*((_QWORD *)&v68 + 1), v68, 1);
                    goto LABEL_51;
                  }
                }
                else
                {
                  if ( (_QWORD)v68 != 0x8000000000000000LL && __src[0].i64[3] == v69 )
                  {
                    v49 = *((_QWORD *)&v68 + 1);
                    v48 = (__m256i *)__src[0].i64[2];
                    if ( !memcmp((const void *)__src[0].i64[2], *((const void **)&v68 + 1), __src[0].u64[3]) )
                    {
                      if ( v51 )
                        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v52, v51, 1);
                      goto LABEL_82;
                    }
                  }
                  if ( v51 )
                  {
                    v48 = (__m256i *)v52;
                    v49 = v51;
                    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v52, v51, 1);
                  }
                }
                _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v48, v49);
                v50 = 37;
                v54 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(37, 1);
                if ( !v54 )
                  alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 37);
                qmemcpy(v54, "analytics index changed while reading", 37);
                v7[1] = 10;
                v7[2] = 37;
                v7[3] = v54;
                v53 = 4;
              }
              else
              {
                *(__m256i *)(v7 + 9) = __src[2];
                *(__m256i *)(v7 + 5) = __src[1];
                v7[2] = v51;
                *(_OWORD *)(v7 + 3) = v52;
                v53 = 1;
              }
              v7[v53] = v50;
              *v7 = 2;
              core::ptr::drop_in_place$LT$codexmate_lib..core..analytics..threads..ThreadDetailPayload$GT$::hbc9cc383676a7ec7(v64);
              if ( !_InterlockedDecrement64(v72) )
                alloc::sync::Arc$LT$T$C$A$GT$::drop_slow::hc207e7c5e7e662a3(&v72);
            }
            else
            {
              __src[1] = __dsta[1];
              __src[0] = __dsta[0];
              LODWORD(v75) = 0;
              codexmate_lib::core::analytics::index::db_error::h1b94ce4b01c78de7(v64, (__int64)__src);
              qmemcpy(v7 + 1, v64, 0x60u);
              *v7 = 2;
              if ( 2 * v74 )
                _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v71, v74, 1);
            }
LABEL_47:
            if ( (_QWORD)v68 != 0x8000000000000000LL && (_QWORD)v68 )
              _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*((_QWORD *)&v68 + 1), v68, 1);
            goto LABEL_51;
          }
          qmemcpy(v7 + 3, &v64[16], 0x50u);
          *(_OWORD *)(v7 + 1) = v37;
          *v7 = 2;
          if ( 2 * v74 )
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v71, v74, 1);
        }
        else
        {
          v7[12] = *(_QWORD *)&v64[88];
          v44 = *(_QWORD *)&v64[72];
          v7[11] = *(_QWORD *)&v64[80];
          v7[10] = v44;
          *((_OWORD *)v7 + 1) = v33;
          v7[4] = v34;
          v7[5] = v35;
          v45 = __src[0].i64[1];
          v7[6] = __src[0].i64[0];
          v7[7] = v45;
          *((_OWORD *)v7 + 4) = __src[0].i128[1];
          v7[1] = v32;
          *v7 = 2;
        }
        core::ptr::drop_in_place$LT$rusqlite..transaction..Transaction$GT$::h620ca8a2159edbb3(v57);
        goto LABEL_47;
      }
      *(__int128 *)((char *)&__src[0].i128[1] + 1) = *(_OWORD *)&v64[17];
      *(__int128 *)((char *)__src[1].i128 + 1) = *(_OWORD *)&v64[33];
      *(__int64 *)((char *)&__src[1].i64[2] + 1) = *(_QWORD *)&v64[49];
      __src[1].i64[3] = *(_QWORD *)&v64[56];
      __src[0].i128[0] = *(_OWORD *)v64;
      __src[0].i8[16] = v64[16];
      codexmate_lib::core::analytics::index::db_error::h1b94ce4b01c78de7(v64, (__int64)__src);
      v42 = *(_OWORD *)v64;
      v43 = v64[16];
      memcpy((char *)v7 + 25, &v64[17], 0x4Fu);
      *(_OWORD *)(v7 + 1) = v42;
      *((_BYTE *)v7 + 24) = v43;
    }
    else
    {
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v28, a2);
      v30 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(47, 1);
      if ( !v30 )
        alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 47);
      qmemcpy(v30, "analytics index identity unavailable or changed", 47);
      v7[1] = 10;
      v7[2] = 47;
      v7[3] = v30;
      v7[4] = 47;
    }
    *v7 = 2;
    goto LABEL_47;
  }
  v7[12] = *(_QWORD *)&v64[88];
  v7[11] = *(_QWORD *)&v64[80];
  v7[10] = *(_QWORD *)&v64[72];
  v7[9] = *(_QWORD *)&v64[64];
  v7[8] = *(_QWORD *)&v64[56];
  v7[7] = *(_QWORD *)&v64[48];
  v31 = *(_QWORD *)&v64[32];
  v7[6] = *(_QWORD *)&v64[40];
  v7[5] = v31;
  v7[4] = __src[0].i64[2];
  *((_OWORD *)v7 + 1) = __src[0].i128[0];
  v7[1] = v29;
  *v7 = 2;
LABEL_51:
  core::ptr::drop_in_place$LT$rusqlite..Connection$GT$::h582c8714452a2e58(v57);
LABEL_52:
  if ( 2 * v73 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s1, v73, 1);
  return v7;
}

