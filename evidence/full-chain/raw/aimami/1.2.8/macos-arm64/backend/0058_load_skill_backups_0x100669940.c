// codexmate_lib::core::skills::load_skill_backups::h82c19c245515114e
// ea=0x100669940 end=0x10066a19d size=2141
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T05:26:03Z
_QWORD *__fastcall codexmate_lib::core::skills::load_skill_backups::h82c19c245515114e(_QWORD *a1, _BYTE *a2)
{
  volatile signed __int64 *v3; // rcx
  __int64 v4; // r12
  __int64 v5; // rsi
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rdi
  __int64 v9; // r12
  __int64 v10; // rdi
  size_t v11; // r12
  const void *v12; // rax
  __int64 v13; // rdx
  __m128i v14; // xmm0
  unsigned __int64 v15; // r12
  __int64 v16; // rax
  volatile signed __int64 *v18; // [rsp+8h] [rbp-12C8h] BYREF
  __int64 v19; // [rsp+10h] [rbp-12C0h]
  __int64 v20; // [rsp+2A8h] [rbp-1028h]
  __int64 v21; // [rsp+430h] [rbp-EA0h]
  volatile signed __int64 *v22; // [rsp+858h] [rbp-A78h] BYREF
  char v23; // [rsp+860h] [rbp-A70h]
  _BYTE v24[1064]; // [rsp+868h] [rbp-A68h] BYREF
  _OWORD __dst[66]; // [rsp+C90h] [rbp-640h] BYREF
  __int64 v26; // [rsp+10B0h] [rbp-220h] BYREF
  _QWORD v27[4]; // [rsp+10B8h] [rbp-218h] BYREF
  __int128 v28; // [rsp+10D8h] [rbp-1F8h]
  __int64 v29; // [rsp+10E8h] [rbp-1E8h]
  __m128i v30; // [rsp+10F0h] [rbp-1E0h] BYREF
  __int64 v31; // [rsp+1100h] [rbp-1D0h]
  __int64 v32; // [rsp+1108h] [rbp-1C8h]
  __int64 v33; // [rsp+1110h] [rbp-1C0h]
  __int64 v34; // [rsp+1118h] [rbp-1B8h]
  __int64 v35; // [rsp+1120h] [rbp-1B0h]
  __int64 v36; // [rsp+1128h] [rbp-1A8h]
  _QWORD v37[3]; // [rsp+1130h] [rbp-1A0h] BYREF
  _QWORD v38[2]; // [rsp+1148h] [rbp-188h] BYREF
  __int64 v39; // [rsp+1158h] [rbp-178h] BYREF
  __int64 v40; // [rsp+1160h] [rbp-170h]
  __int64 v41; // [rsp+1168h] [rbp-168h]
  __int64 v42; // [rsp+1170h] [rbp-160h] BYREF
  __int128 v43; // [rsp+1178h] [rbp-158h]
  __int64 v44; // [rsp+1188h] [rbp-148h]
  __int64 v45; // [rsp+1190h] [rbp-140h]
  __int64 v46; // [rsp+1198h] [rbp-138h]
  _QWORD v47[3]; // [rsp+11A0h] [rbp-130h] BYREF
  __int128 v48; // [rsp+11B8h] [rbp-118h] BYREF
  __int64 v49; // [rsp+11C8h] [rbp-108h]
  volatile signed __int64 *v50; // [rsp+11D0h] [rbp-100h] BYREF
  char v51; // [rsp+11D8h] [rbp-F8h]
  __m128i v52; // [rsp+11E0h] [rbp-F0h] BYREF
  __int128 v53; // [rsp+11F0h] [rbp-E0h]
  _BYTE *v54; // [rsp+1208h] [rbp-C8h] BYREF
  __int64 v55; // [rsp+1210h] [rbp-C0h]
  __int64 v56; // [rsp+1218h] [rbp-B8h]
  __int64 v57; // [rsp+1220h] [rbp-B0h]
  __int64 v58; // [rsp+1228h] [rbp-A8h] BYREF
  void *v59; // [rsp+1230h] [rbp-A0h]
  unsigned __int64 v60; // [rsp+1238h] [rbp-98h]
  __int64 v61; // [rsp+1240h] [rbp-90h]
  __int64 v62; // [rsp+1248h] [rbp-88h]
  __int64 v63; // [rsp+1250h] [rbp-80h]
  __int64 v64; // [rsp+1258h] [rbp-78h]
  __int64 v65; // [rsp+1260h] [rbp-70h]
  __int64 v66; // [rsp+1268h] [rbp-68h]
  void *__s2; // [rsp+1270h] [rbp-60h]
  __int64 v68; // [rsp+1278h] [rbp-58h]
  __int64 v69; // [rsp+1280h] [rbp-50h]
  __int64 v70; // [rsp+1288h] [rbp-48h]
  __int64 v71; // [rsp+1290h] [rbp-40h]
  __int64 v72; // [rsp+1298h] [rbp-38h]
  _BYTE v73[41]; // [rsp+12A7h] [rbp-29h] BYREF

  v20 = 0;
  std::sys::fs::metadata::h32fa16d3052ea535(&v18);
  if ( (_DWORD)v18 == 1 )
  {
    core::ptr::drop_in_place$LT$core..result..Result$LT$std..fs..Metadata$C$std..io..error..Error$GT$$GT$::hf3e27c0e166e5900(
      1,
      v19);
    a1[1] = 0;
    a1[2] = 8;
    a1[3] = 0;
    goto LABEL_60;
  }
  core::ptr::drop_in_place$LT$core..result..Result$LT$std..fs..Metadata$C$std..io..error..Error$GT$$GT$::hf3e27c0e166e5900(
    0,
    v19);
  v58 = 0;
  v59 = (void *)8;
  v60 = 0;
  std::sys::fs::read_dir::h768dda1fe4336014(&v18);
  v3 = v18;
  v50 = v18;
  v51 = v19;
  if ( (_BYTE)v19 == 2 )
    goto LABEL_57;
  v18 = nullptr;
  v21 = 0;
  v22 = v3;
  v23 = v19;
  do
  {
    _$LT$std..fs..ReadDir$u20$as$u20$core..iter..traits..iterator..Iterator$GT$::next::ha203985bdd4fbd3c(v24, &v22);
    if ( *(_QWORD *)v24 )
    {
      memcpy(__dst, &v24[8], sizeof(__dst));
      goto LABEL_11;
    }
    if ( v23 != 2 && !_InterlockedDecrement64(v22) )
      alloc::sync::Arc$LT$T$C$A$GT$::drop_slow::h249d13c4a2ea6196(&v22);
    v23 = 2;
    a2 = &v24[8];
    memcpy(__dst, &v24[8], sizeof(__dst));
    if ( (v24[0] & 1) == 0 )
      break;
LABEL_11:
    a2 = __dst;
    memcpy(v24, __dst, 0x420u);
    if ( *(_QWORD *)v24 )
    {
      memcpy(&v24[8], (char *)__dst + 8, 0x418u);
      std::fs::DirEntry::path::h1f82b6d8ef0530d7(&v54, v24);
      std::fs::DirEntry::file_type::hdd298e01714fd423(__dst, v24);
      if ( LOBYTE(__dst[0]) )
      {
        if ( (BYTE8(__dst[0]) & 3) == 1 )
        {
          v72 = *((_QWORD *)&__dst[0] + 1) - 1LL;
          v71 = *(_QWORD *)(*((_QWORD *)&__dst[0] + 1) - 1LL);
          v4 = *(_QWORD *)(*((_QWORD *)&__dst[0] + 1) + 7LL);
          if ( *(_QWORD *)v4 )
            (*(void (__fastcall **)(__int64))v4)(v71);
          v5 = *(_QWORD *)(v4 + 8);
          if ( v5 )
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v71, v5, *(_QWORD *)(v4 + 16));
          v6 = 24;
          v7 = 8;
          v8 = v72;
          goto LABEL_26;
        }
      }
      else if ( (WORD1(__dst[0]) & 0xF000) == 0x4000 )
      {
        v65 = v55;
        v66 = v56;
        std::path::Path::_join::hb1a495d4f06b13b8(v47, v55, v56, "metadata.jsonskill", 13);
        v71 = v47[1];
        v72 = v47[2];
        std::sys::fs::metadata::h32fa16d3052ea535(__dst);
        v9 = *(_QWORD *)&__dst[0];
        core::ptr::drop_in_place$LT$core..result..Result$LT$std..fs..Metadata$C$std..io..error..Error$GT$$GT$::hf3e27c0e166e5900(
          *(_QWORD *)&__dst[0],
          *((_QWORD *)&__dst[0] + 1));
        if ( !v9 )
        {
          std::fs::read_to_string::inner::hcce2334f4117b5b3(&v42, v71, v72);
          v72 = v42;
          if ( !__OFSUB__(-v42, 1) )
          {
            __dst[0] = v43;
            __dst[1] = 0u;
            v57 = v43;
            __dst[2] = v43;
            serde_json::de::from_trait::h891c27d5d0a16556(&v26, __dst);
            if ( v26 == 0x8000000000000000LL )
            {
              core::ptr::drop_in_place$LT$serde_json..error..Error$GT$::hb0070bddfa1a3e8c(v27);
            }
            else
            {
              v68 = v26;
              __s2 = (void *)v27[0];
              v11 = v27[1];
              v69 = v27[2];
              v61 = v27[3];
              v53 = v28;
              v62 = v29;
              v52 = _mm_loadu_si128(&v30);
              v63 = v31;
              v44 = v32;
              v70 = v33;
              v64 = v34;
              v46 = v35;
              v45 = v36;
              v12 = (const void *)std::path::Path::file_name::hf6c2daad91e50ebf(v65, v66);
              if ( v13 != v11 || v12 == nullptr || memcmp(v12, __s2, v11) )
              {
                core::ptr::drop_in_place$LT$codexmate_lib..core..skills..SkillBackupMetadata$GT$::h8adac51e1624b453(&v26);
                if ( v72 )
                  _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v57, v72, 1);
                if ( v47[0] )
                  _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v71, v47[0], 1);
                a2 = v54;
                if ( !v54 )
                  goto LABEL_30;
                v10 = v65;
                goto LABEL_29;
              }
              std::path::Path::_join::hb1a495d4f06b13b8(&v39, v65, v66, "skill", 5);
              v66 = v40;
              v38[0] = v40;
              v38[1] = v41;
              *(_QWORD *)&v48 = 0;
              *((_QWORD *)&v48 + 1) = 1;
              v49 = 0;
              v37[2] = 1610612768;
              v37[0] = &v48;
              v37[1] = &off_101E2EA10;
              if ( (unsigned __int8)_$LT$std..path..Display$u20$as$u20$core..fmt..Display$GT$::fmt::h93090e66e872583f(
                                      v38,
                                      v37) )
                core::result::unwrap_failed::h855bccc0ecc45c4f(&unk_1019BFF84, 55, v73, &unk_101E2EB28, &off_101E2EA40);
              *(_QWORD *)&__dst[7] = v49;
              __dst[6] = v48;
              *(_QWORD *)&__dst[0] = v68;
              *((_QWORD *)&__dst[0] + 1) = __s2;
              *(_QWORD *)&__dst[1] = v11;
              *((_QWORD *)&__dst[1] + 1) = v69;
              *(_QWORD *)&__dst[2] = v61;
              *(_OWORD *)((char *)&__dst[2] + 8) = v53;
              *((_QWORD *)&__dst[3] + 1) = v62;
              *((_QWORD *)&__dst[7] + 1) = v70;
              *(_QWORD *)&__dst[8] = v64;
              *((_QWORD *)&__dst[8] + 1) = v46;
              v14 = _mm_load_si128(&v52);
              __dst[4] = v14;
              *(_QWORD *)&__dst[5] = v63;
              *((_QWORD *)&__dst[5] + 1) = v44;
              *(_QWORD *)&__dst[9] = v45;
              v15 = v60;
              if ( v60 == v58 )
                alloc::raw_vec::RawVec$LT$T$C$A$GT$::grow_one::hff3ab35edb4bb5b4(&v58, *(double *)v14.i64);
              memcpy((char *)v59 + 152 * v15, __dst, 0x98u);
              v60 = v15 + 1;
              if ( v39 )
                _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v66, v39, 1);
            }
            if ( v72 )
              _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v57, v72, 1);
          }
          if ( v47[0] )
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v71, v47[0], 1);
          a2 = v54;
          if ( v54 )
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v65, v54, 1);
          if ( v72 == 0x8000000000000000LL )
          {
            a2 = (_BYTE *)v43;
            core::ptr::drop_in_place$LT$core..result..Result$LT$std..path..PathBuf$C$std..io..error..Error$GT$$GT$::hfbfce01206fdded8(
              0x8000000000000000LL,
              v43);
          }
          goto LABEL_30;
        }
        v6 = v47[0];
        if ( v47[0] )
        {
          v7 = 1;
          v8 = v71;
LABEL_26:
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v8, v6, v7);
        }
      }
      a2 = v54;
      if ( !v54 )
        goto LABEL_30;
      v10 = v55;
LABEL_29:
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v10, a2, 1);
LABEL_30:
      if ( !_InterlockedDecrement64(*(volatile signed __int64 **)v24) )
        alloc::sync::Arc$LT$T$C$A$GT$::drop_slow::h249d13c4a2ea6196(v24);
      continue;
    }
    core::ptr::drop_in_place$LT$core..result..Result$LT$std..fs..DirEntry$C$std..io..error..Error$GT$$GT$::hf947cbc1f78b5412(v24);
  }
  while ( v23 != 2 );
  core::ptr::drop_in_place$LT$core..iter..adapters..flatten..Flatten$LT$std..fs..ReadDir$GT$$GT$::hc5901a0609974571(&v18);
  if ( v51 == 2 )
LABEL_57:
    core::ptr::drop_in_place$LT$core..result..Result$LT$std..fs..ReadDir$C$std..io..error..Error$GT$$GT$::h1c21888eb56fbd1f(
      &v50,
      a2);
  v18 = (volatile signed __int64 *)v73;
  if ( v60 >= 2 )
  {
    if ( v60 >= 0x15 )
      core::slice::sort::stable::driftsort_main::h82c7b1eb566d54a5(v59, v60, &v18);
    else
      core::slice::sort::shared::smallsort::insertion_sort_shift_left::h771b87ef031bb7ba(v59);
  }
  a1[3] = v60;
  v16 = v58;
  a1[2] = v59;
  a1[1] = v16;
LABEL_60:
  *a1 = 11;
  return a1;
}

