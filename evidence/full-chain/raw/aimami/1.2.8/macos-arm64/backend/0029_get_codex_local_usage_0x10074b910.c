// ea=0x10074b910 size=9751
// codexmate_lib::core::analytics::local_usage::load::h940a122751a86910
_QWORD *__fastcall codexmate_lib::core::analytics::local_usage::load::h940a122751a86910(
        _QWORD *a1,
        __int64 a2,
        __m128 a3,
        __m128i a4)
{
  unsigned int v4; // r12d
  int v5; // r15d
  unsigned int v6; // eax
  __int64 v7; // r14
  __int64 v8; // rbx
  __int64 v9; // rax
  int v10; // edx
  int v11; // ecx
  unsigned int v12; // ecx
  __int64 v13; // r14
  __int64 v14; // r13
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rsi
  size_t v18; // r14
  _QWORD *v19; // rdx
  __int64 v20; // rbx
  _QWORD *result; // rax
  _QWORD *v22; // rdi
  _BYTE *v23; // rdi
  __int64 v24; // rax
  __int64 v25; // rdx
  void *v26; // rsi
  size_t v27; // rbx
  __int64 v28; // rax
  __int64 v29; // r12
  __int64 v30; // rax
  _BYTE *v31; // rdi
  void *v32; // rsi
  __int64 v33; // rcx
  __int128 v34; // kr20_16
  __int64 v35; // rax
  void *v36; // rbx
  size_t v37; // r14
  __int16 v38; // dx
  __int64 i; // rax
  __int16 v40; // dx
  __int64 v41; // rax
  __int64 v42; // r15
  _QWORD *v43; // rdx
  __int64 v44; // r14
  _QWORD *v45; // r8
  void *v46; // rax
  _QWORD *v47; // rcx
  __int64 v48; // rbx
  __int64 v49; // r14
  char v50; // r15
  _QWORD *v51; // r12
  _QWORD *v52; // rsi
  __int64 v53; // rcx
  _QWORD *v54; // rax
  _QWORD *v55; // rsi
  char v56; // r14
  _QWORD *v57; // rax
  __int64 v58; // rsi
  _QWORD *v59; // rbx
  _QWORD *v60; // rdi
  void *v61; // rax
  _QWORD *v62; // rcx
  __m128i si128; // xmm0
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // r14
  __int64 v67; // rdx
  __int64 v68; // rax
  __int64 v69; // rdx
  __int64 v70; // r15
  __int64 j; // rbx
  _BYTE *v72; // rax
  __int64 v73; // rsi
  __int64 v74; // rdi
  __int64 v75; // rax
  __int64 v76; // rdx
  __int64 v77; // r12
  unsigned __int64 v78; // r13
  __int64 v79; // r12
  bool v80; // zf
  __int64 v81; // r14
  _BYTE *v82; // rax
  unsigned __int64 v83; // rbx
  __int64 v84; // rax
  __int64 v85; // rax
  unsigned __int32 v86; // ecx
  unsigned int v87; // edx
  int v88; // eax
  __int64 v89; // rax
  _QWORD *v90; // rax
  __int64 v91; // rax
  size_t v92; // rdx
  __int64 v93; // r14
  size_t v94; // r15
  __int64 v95; // rcx
  bool v96; // of
  __int64 v97; // rcx
  __int64 v98; // rcx
  unsigned __int64 v99; // rdx
  _BYTE *v100; // rsi
  unsigned __int64 v101; // r14
  __int64 v102; // rax
  _BYTE *v103; // r15
  _QWORD *v104; // rax
  __int64 v105; // rax
  __int64 v106; // rbx
  _QWORD *v107; // rax
  __int64 v108; // rdi
  __int64 v109; // r8
  __int64 v110; // rcx
  double v111; // xmm0_8
  unsigned __int64 v112; // r13
  __m256i *v113; // rdx
  unsigned __int64 v114; // rax
  __int64 v115; // rax
  __m256i *v116; // rbx
  int v117; // r14d
  char v118; // al
  int v119; // edx
  __int64 v120; // r15
  __int64 v121; // rax
  _QWORD *v122; // rax
  __int64 v123; // rcx
  unsigned __int64 v124; // rdx
  __int64 v125; // rsi
  __int64 v126; // r13
  __int64 v127; // rbx
  unsigned __int64 v128; // rdx
  __int64 v129; // rsi
  __int128 v130; // kr60_16
  __int64 v131; // r15
  _QWORD *v132; // rdx
  unsigned __int64 v133; // rcx
  __int64 v134; // rcx
  __int64 v135; // rax
  __int64 v136; // rcx
  double v137; // xmm0_8
  _QWORD *v138; // rax
  _BYTE v139[104]; // [rsp+0h] [rbp-660h] BYREF
  unsigned __int8 v140; // [rsp+68h] [rbp-5F8h]
  _BYTE v141[7]; // [rsp+69h] [rbp-5F7h]
  __m256i v142; // [rsp+70h] [rbp-5F0h] BYREF
  __int128 v143; // [rsp+90h] [rbp-5D0h]
  _QWORD v144[6]; // [rsp+A0h] [rbp-5C0h] BYREF
  _QWORD v145[6]; // [rsp+D0h] [rbp-590h] BYREF
  __int128 v146; // [rsp+100h] [rbp-560h]
  __int64 v147; // [rsp+110h] [rbp-550h] BYREF
  __int64 v148; // [rsp+118h] [rbp-548h]
  __int64 v149; // [rsp+120h] [rbp-540h]
  unsigned __int64 v150; // [rsp+128h] [rbp-538h]
  __int64 v151; // [rsp+130h] [rbp-530h]
  __int64 v152; // [rsp+138h] [rbp-528h]
  __int128 v153; // [rsp+140h] [rbp-520h]
  void *v154; // [rsp+150h] [rbp-510h]
  _OWORD __dst[14]; // [rsp+158h] [rbp-508h] BYREF
  __int128 v156; // [rsp+238h] [rbp-428h] BYREF
  __int64 v157; // [rsp+248h] [rbp-418h]
  __int64 v158; // [rsp+250h] [rbp-410h] BYREF
  void *v159; // [rsp+258h] [rbp-408h]
  size_t v160; // [rsp+260h] [rbp-400h]
  __int64 v161; // [rsp+268h] [rbp-3F8h] BYREF
  __int128 v162; // [rsp+270h] [rbp-3F0h]
  __int128 v163; // [rsp+280h] [rbp-3E0h]
  __int64 v164; // [rsp+290h] [rbp-3D0h]
  __int128 v165; // [rsp+298h] [rbp-3C8h]
  __int64 v166; // [rsp+2A8h] [rbp-3B8h] BYREF
  __int128 v167; // [rsp+2B0h] [rbp-3B0h]
  __int64 v168; // [rsp+2C0h] [rbp-3A0h] BYREF
  __int64 v169; // [rsp+2C8h] [rbp-398h]
  __int64 v170; // [rsp+2D0h] [rbp-390h]
  void *v171; // [rsp+2D8h] [rbp-388h]
  __int128 v172; // [rsp+2E0h] [rbp-380h] BYREF
  _BYTE *v173; // [rsp+2F0h] [rbp-370h]
  __int128 v174; // [rsp+2F8h] [rbp-368h]
  __int64 v175; // [rsp+308h] [rbp-358h]
  int v176; // [rsp+314h] [rbp-34Ch] BYREF
  __int64 v177; // [rsp+318h] [rbp-348h]
  __int64 v178; // [rsp+320h] [rbp-340h]
  __int64 v179; // [rsp+328h] [rbp-338h]
  __m256i v180; // [rsp+330h] [rbp-330h] BYREF
  __int128 v181; // [rsp+350h] [rbp-310h]
  _BYTE v182[104]; // [rsp+360h] [rbp-300h] BYREF
  _DWORD v183[34]; // [rsp+3C8h] [rbp-298h] BYREF
  void *__s1; // [rsp+450h] [rbp-210h]
  __int64 v185; // [rsp+458h] [rbp-208h]
  __m256i v186; // [rsp+460h] [rbp-200h] BYREF
  __int128 v187; // [rsp+480h] [rbp-1E0h]
  void *__s2; // [rsp+4A8h] [rbp-1B8h]
  __m128i v189; // [rsp+4B0h] [rbp-1B0h] BYREF
  __int64 v190; // [rsp+4C8h] [rbp-198h]
  __m256i __src[7]; // [rsp+4D0h] [rbp-190h] BYREF
  __m256i v192; // [rsp+5B8h] [rbp-A8h] BYREF
  __int128 v193; // [rsp+5D8h] [rbp-88h]
  __int128 v194; // [rsp+5E8h] [rbp-78h]
  __int64 v195; // [rsp+608h] [rbp-58h]
  __int64 v196; // [rsp+610h] [rbp-50h]
  __int64 v197; // [rsp+618h] [rbp-48h]
  __int64 v198; // [rsp+620h] [rbp-40h]
  _QWORD *v199; // [rsp+628h] [rbp-38h]
  unsigned __int64 v200; // [rsp+630h] [rbp-30h]

  v189.i64[0] = a2;
  v199 = a1;
  chrono::offset::utc::Utc::now::h937b24ab9cbcadf3(v182);
  v4 = *(_DWORD *)v182;
  v5 = (*(int *)v182 >> 13) - 1;
  if ( *(int *)v182 >> 13 <= 0 )
  {
    v6 = (1 - (*(int *)v182 >> 13)) / 0x190u + 1;
    v5 += 400 * v6;
    LODWORD(v200) = -146097 * v6;
  }
  else
  {
    LODWORD(v200) = 0;
  }
  v7 = *(unsigned int *)&v182[4];
  *(_QWORD *)v182 = 0;
  v182[8] = 0;
  *(_QWORD *)&v182[16] = 0x8000000000000000LL;
  v8 = _$LT$alloc..sync..Arc$LT$T$GT$$u20$as$u20$core..default..Default$GT$::default::haa5bf362c48911dd();
  __src[0].i64[0] = v8;
  _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v182, a2);
  v9 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(192, 8);
  if ( !v9 )
    alloc::alloc::handle_alloc_error::h450e44845847d219(8, 192);
  *(_QWORD *)v9 = 1;
  *(_QWORD *)(v9 + 8) = 1;
  *(_QWORD *)(v9 + 16) = 0;
  *(_BYTE *)(v9 + 24) = 0;
  *(_QWORD *)(v9 + 32) = 2;
  *(_QWORD *)(v9 + 176) = 0;
  *(_BYTE *)(v9 + 184) = 0;
  WORD4(__dst[5]) = 1;
  memset(&__dst[1], 0, 32);
  *(_QWORD *)&__dst[3] = *(_QWORD *)v182;
  *(_OWORD *)((char *)&__dst[3] + 8) = *(_OWORD *)&v182[8];
  *((_QWORD *)&__dst[4] + 1) = *(_QWORD *)&v182[24];
  *(_QWORD *)&__dst[5] = *(_QWORD *)&v182[32];
  *(_QWORD *)&__dst[0] = v8;
  *((_QWORD *)&__dst[0] + 1) = v9;
  chrono::offset::utc::Utc::now::h937b24ab9cbcadf3(v182);
  v10 = (*(int *)v182 >> 13) - 1;
  v11 = 0;
  if ( *(int *)v182 >> 13 <= 0 )
  {
    v12 = (1 - (*(int *)v182 >> 13)) / 0x190u + 1;
    v10 += 400 * v12;
    v11 = -146097 * v12;
  }
  *(_QWORD *)&__dst[1] = *(unsigned int *)&v182[4]
                       + 86400LL
                       * (((v10 / 100) >> 2)
                        + ((1461 * v10) >> 2)
                        + v11
                        + ((*(_DWORD *)v182 >> 4) & 0x1FF)
                        - v10 / 100
                        - 719163)
                       - 50;
  codexmate_lib::core::analytics::index::scan::h683b870c3739aef4(__src, v189.i64[0], __dst, 0);
  v198 = v7;
  v13 = __src[0].i64[0];
  if ( __src[0].i64[0] != 11 )
  {
    if ( __src[0].i32[0] != 10
      || __src[0].i64[3] != 28
      || (v20 = __src[0].i64[2],
          a4 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)(__src[0].i64[2] + 12)), (__m128i)xmmword_1019C0780),
          a3 = (__m128)_mm_or_si128(
                         _mm_xor_si128(_mm_loadu_si128((const __m128i *)__src[0].i64[2]), (__m128i)xmmword_1019C0790),
                         a4),
          !_mm_testz_si128((__m128i)a3, (__m128i)a3)) )
    {
      qmemcpy(v139, &__src[0].u32[2], 0x58u);
      core::ptr::drop_in_place$LT$codexmate_lib..core..analytics..index..Worker$GT$::hf7043b75c4615a6e(__dst);
      result = v199;
      qmemcpy(v199 + 2, v139, 0x58u);
      result[1] = v13;
      *result = 0x8000000000000000LL;
      return result;
    }
    v44 = __src[0].i64[1];
    if ( log::MAX_LOG_LEVEL_FILTER::hd46d17d60ca2fba8 > 1u )
    {
      *(_QWORD *)&v182[48] = 2;
      *(_QWORD *)&v182[56] = "codexmate_lib::core::analytics::indexuser_versionforeign_keysONPRAGMA journal_mode=WAL;\n         CREATE TABLE IF NOT EXISTS files (\n           path TEXT PRIMARY KEY, fingerprint TEXT NOT NULL, state TEXT NOT NULL,\n           offset INTEGER NOT NULL, ordinal INTEGER NOT NULL, complete INTEGER NOT NULL,\n           thread_id TEXT NOT NULL, subagent INTEGER NOT NULL, incomplete INTEGER NOT NULL,\n           failed INTEGER NOT NULL DEFAULT 0, rollout_id TEXT NOT NULL);\n         CREATE TABLE IF NOT EXISTS facts (\n           source TEXT NOT NULL REFERENCES files(path) ON DELETE CASCADE,\n           key TEXT NOT NULL, thread_id TEXT NOT NULL, turn_id TEXT NOT NULL,\n           ts INTEGER NOT NULL, kind TEXT NOT NULL, priority INTEGER NOT NULL,\n           data TEXT NOT NULL,\n           PRIMARY KEY(source,key));\n         CREATE INDEX IF NOT EXISTS facts_identity ON facts(key,priority DESC,source);\n         CREATE TABLE IF NOT EXISTS meta (key TEXT PRIMARY KEY,value INTEGER NOT NULL);\n         PRAGMA user_version=3;";
      *(_QWORD *)&v182[64] = 37;
      *(_QWORD *)&v182[80] = "[AiMaMi][analytics] local usage sync completed with deferred source(s)codexmate_lib::core::"
                             "analytics::indexuser_versionforeign_keysONPRAGMA journal_mode=WAL;\n"
                             "         CREATE TABLE IF NOT EXISTS files (\n"
                             "           path TEXT PRIMARY KEY, fingerprint TEXT NOT NULL, state TEXT NOT NULL,\n"
                             "           offset INTEGER NOT NULL, ordinal INTEGER NOT NULL, complete INTEGER NOT NULL,\n"
                             "           thread_id TEXT NOT NULL, subagent INTEGER NOT NULL, incomplete INTEGER NOT NULL,"
                             "\n"
                             "           failed INTEGER NOT NULL DEFAULT 0, rollout_id TEXT NOT NULL);\n"
                             "         CREATE TABLE IF NOT EXISTS facts (\n"
                             "           source TEXT NOT NULL REFERENCES files(path) ON DELETE CASCADE,\n"
                             "           key TEXT NOT NULL, thread_id TEXT NOT NULL, turn_id TEXT NOT NULL,\n"
                             "           ts INTEGER NOT NULL, kind TEXT NOT NULL, priority INTEGER NOT NULL,\n"
                             "           data TEXT NOT NULL,\n"
                             "           PRIMARY KEY(source,key));\n"
                             "         CREATE INDEX IF NOT EXISTS facts_identity ON facts(key,priority DESC,source);\n"
                             "         CREATE TABLE IF NOT EXISTS meta (key TEXT PRIMARY KEY,value INTEGER NOT NULL);\n"
                             "         PRAGMA user_version=3;";
      *(_QWORD *)&v182[88] = 141;
      *(_QWORD *)v182 = 0;
      *(_QWORD *)&v182[8] = "codexmate_lib::core::analytics::indexuser_versionforeign_keysONPRAGMA journal_mode=WAL;\n         CREATE TABLE IF NOT EXISTS files (\n           path TEXT PRIMARY KEY, fingerprint TEXT NOT NULL, state TEXT NOT NULL,\n           offset INTEGER NOT NULL, ordinal INTEGER NOT NULL, complete INTEGER NOT NULL,\n           thread_id TEXT NOT NULL, subagent INTEGER NOT NULL, incomplete INTEGER NOT NULL,\n           failed INTEGER NOT NULL DEFAULT 0, rollout_id TEXT NOT NULL);\n         CREATE TABLE IF NOT EXISTS facts (\n           source TEXT NOT NULL REFERENCES files(path) ON DELETE CASCADE,\n           key TEXT NOT NULL, thread_id TEXT NOT NULL, turn_id TEXT NOT NULL,\n           ts INTEGER NOT NULL, kind TEXT NOT NULL, priority INTEGER NOT NULL,\n           data TEXT NOT NULL,\n           PRIMARY KEY(source,key));\n         CREATE INDEX IF NOT EXISTS facts_identity ON facts(key,priority DESC,source);\n         CREATE TABLE IF NOT EXISTS meta (key TEXT PRIMARY KEY,value INTEGER NOT NULL);\n         PRAGMA user_version=3;";
      *(_QWORD *)&v182[16] = 37;
      *(_QWORD *)&v182[24] = 0;
      *(_QWORD *)&v182[32] = "src/core/analytics/index.rs";
      *(_QWORD *)&v182[40] = 27;
      *(_QWORD *)&v182[72] = 0x29000000001LL;
      _$LT$log..__private_api..GlobalLogger$u20$as$u20$log..Log$GT$::log::h3cdc1ad4dece8a2d(&v192, v182);
    }
    if ( v44 )
      *(double *)a3.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v20, v44, 1);
  }
  core::ptr::drop_in_place$LT$codexmate_lib..core..analytics..index..Worker$GT$::hf7043b75c4615a6e(__dst);
  v14 = v189.i64[0];
  codexmate_lib::core::analytics::index::database_identity::hda9d4eb397216e7c(v182, v189.i64[0]);
  v15 = *(_QWORD *)v182;
  v17 = *(_QWORD *)&v182[16];
  v16 = *(_QWORD *)&v182[8];
  v18 = *(_QWORD *)&v182[24];
  if ( *(_QWORD *)v182 != 11 )
  {
    v22 = v199;
    v199[12] = *(_QWORD *)&v182[88];
    v22[11] = *(_QWORD *)&v182[80];
    v22[10] = *(_QWORD *)&v182[72];
    v22[9] = *(_QWORD *)&v182[64];
    v22[8] = *(_QWORD *)&v182[56];
    v22[7] = *(_QWORD *)&v182[48];
    *(_OWORD *)(v22 + 5) = *(_OWORD *)&v182[32];
    v22[2] = v16;
    v22[3] = v17;
    v22[4] = v18;
    v22[1] = v15;
    *v22 = 0x8000000000000000LL;
    return v22;
  }
  __s1 = *(void **)&v182[16];
  codexmate_lib::core::analytics::index::open::h223dd80c645d5812(v182, v14);
  if ( LOBYTE(v183[0]) == 3 )
  {
    qmemcpy(__src, v182, 0x60u);
    v19 = v199;
    qmemcpy(v199 + 1, __src, 0x60u);
    *v19 = 0x8000000000000000LL;
    goto LABEL_54;
  }
  v190 = v16;
  qmemcpy(__src, v182, 0x68u);
  *(_DWORD *)&v141[3] = v183[1];
  *(_DWORD *)v141 = *(_DWORD *)((char *)v183 + 1);
  qmemcpy(v139, __src, sizeof(v139));
  v140 = v183[0];
  rusqlite::busy::_$LT$impl$u20$rusqlite..Connection$GT$::busy_timeout::h338f1bddb9ae6589(__src, v139, 5, 0);
  if ( __src[0].i64[0] != 0x8000000000000016LL )
  {
    *(__m256i *)&v182[32] = __src[1];
    *(__m256i *)v182 = __src[0];
    v192.i64[0] = (__int64)v182;
    v192.i64[1] = (__int64)_$LT$rusqlite..error..Error$u20$as$u20$core..fmt..Display$GT$::fmt::h3459960b2f7a8868;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(__dst, &anon_7cd4bbbd0b64a0abddf287ee8fedd171_1243, &v192);
    v192.i128[0] = __dst[0];
    v192.i64[2] = *(_QWORD *)&__dst[1];
    core::ptr::drop_in_place$LT$rusqlite..error..Error$GT$::h18dc9fd704c9bf57(v182);
    v43 = v199;
    v199[4] = v192.i64[2];
    *((_OWORD *)v43 + 1) = v192.i128[0];
    v43[1] = 10;
    *v43 = 0x8000000000000000LL;
    goto LABEL_53;
  }
  v23 = v182;
  codexmate_lib::core::analytics::index::database_identity::hda9d4eb397216e7c(v182, v189.i64[0]);
  v24 = *(_QWORD *)v182;
  v25 = *(_QWORD *)&v182[16];
  v26 = *(void **)&v182[8];
  v27 = *(_QWORD *)&v182[24];
  if ( *(_QWORD *)v182 != 11 )
  {
    v45 = v199;
    v199[12] = *(_QWORD *)&v182[88];
    v45[11] = *(_QWORD *)&v182[80];
    v45[10] = *(_QWORD *)&v182[72];
    v45[9] = *(_QWORD *)&v182[64];
    v45[8] = *(_QWORD *)&v182[56];
    v45[7] = *(_QWORD *)&v182[48];
    *(_OWORD *)(v45 + 5) = *(_OWORD *)&v182[32];
    v45[2] = v26;
    v45[3] = v25;
    v45[4] = v27;
    v45[1] = v24;
    *v45 = 0x8000000000000000LL;
    goto LABEL_53;
  }
  __s2 = *(void **)&v182[16];
  v195 = *(_QWORD *)&v182[8];
  if ( v190 != 0x8000000000000000LL )
  {
    if ( v18 != *(_QWORD *)&v182[24]
      || v195 == 0x8000000000000000LL
      || (v23 = __s1, v26 = __s2, memcmp(__s1, __s2, v18)) )
    {
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v23, v26);
      v46 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(37, 1);
      if ( !v46 )
        alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 37);
      qmemcpy(v46, "analytics index changed while opening", 37);
      v47 = v199;
      v199[1] = 10;
      v47[2] = 37;
      v47[3] = v46;
      v47[4] = 37;
      *v47 = 0x8000000000000000LL;
      goto LABEL_51;
    }
  }
  rusqlite::Connection::execute_batch::h9ad51a646080f387(
    v182,
    v139,
    *(&off_101E31088 + (unsigned int)v140),
    qword_1019C7AC8[v140]);
  if ( *(_QWORD *)v182 != 0x8000000000000016LL )
  {
    *(__int128 *)((char *)&__src[0].i128[1] + 1) = *(_OWORD *)&v182[17];
    *(__int128 *)((char *)__src[1].i128 + 1) = *(_OWORD *)&v182[33];
    *(__int64 *)((char *)&__src[1].i64[2] + 1) = *(_QWORD *)&v182[49];
    __src[1].i64[3] = *(_QWORD *)&v182[56];
    __src[0].i128[0] = *(_OWORD *)v182;
    __src[0].i8[16] = v182[16];
    codexmate_lib::core::analytics::index::db_error::h1b94ce4b01c78de7(v182, __src);
    v48 = *(_QWORD *)v182;
    v49 = *(_QWORD *)&v182[8];
    v50 = v182[16];
    v51 = v199;
    memcpy((char *)v199 + 25, &v182[17], 0x4Fu);
    v51[1] = v48;
    v51[2] = v49;
    *((_BYTE *)v51 + 24) = v50;
    *v51 = 0x8000000000000000LL;
    goto LABEL_51;
  }
  codexmate_lib::core::analytics::index::history_gaps::hf506981d7dccfa68(v182, v139);
  v28 = *(_QWORD *)v182;
  __src[0].i128[0] = *(_OWORD *)&v182[8];
  __src[0].i64[2] = *(_QWORD *)&v182[24];
  *(__int128 *)((char *)&__src[0].i128[1] + 8) = *(_OWORD *)&v182[32];
  __src[1].i64[1] = *(_QWORD *)&v182[48];
  if ( *(_QWORD *)v182 != 11 )
  {
    v52 = v199;
    v199[12] = *(_QWORD *)&v182[88];
    v52[11] = *(_QWORD *)&v182[80];
    v52[10] = *(_QWORD *)&v182[72];
    v53 = *(_QWORD *)&v182[56];
    v52[9] = *(_QWORD *)&v182[64];
    v52[8] = v53;
    *((_OWORD *)v52 + 3) = __src[1].i128[0];
    *(__m256i *)(v52 + 2) = __src[0];
    v52[1] = v28;
    *v52 = 0x8000000000000000LL;
LABEL_50:
    core::ptr::drop_in_place$LT$rusqlite..transaction..Transaction$GT$::h620ca8a2159edbb3(v139);
    goto LABEL_51;
  }
  v186 = __src[0];
  v187 = __src[1].i128[0];
  codexmate_lib::core::analytics::local_usage::read_indexed_files::hac737086e3fceac2(
    (__m128i *)v182,
    (__int64)v139,
    v186.i64,
    (__m128i)a3,
    a4);
  qmemcpy(__dst, &v182[8], 0x60u);
  if ( !*(_QWORD *)v182 )
  {
    v54 = v199;
    qmemcpy(v199 + 1, __dst, 0x60u);
    *v54 = 0x8000000000000000LL;
    _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h2335cd14628e03eb(
      &v186,
      *(double *)a3.i64);
    goto LABEL_50;
  }
  v29 = v198 + 86400LL * (int)(((v5 / 100) >> 2) + ((1461 * v5) >> 2) + v200 + ((v4 >> 4) & 0x1FF) - v5 / 100 - 719163);
  qmemcpy(&__src[3].u32[2], v183, 0x78u);
  qmemcpy(&__src[0].u32[2], __dst, 0x60u);
  __src[0].i64[0] = *(_QWORD *)v182;
  codexmate_lib::core::analytics::local_usage::read_deduped_facts::h93a49d6e0ef9531c(
    (__int64)v182,
    (__int64)v139,
    v29,
    a3,
    *(double *)a4.i64);
  v30 = *(_QWORD *)v182;
  __dst[0] = *(_OWORD *)&v182[8];
  *(_QWORD *)&__dst[1] = *(_QWORD *)&v182[24];
  if ( *(_QWORD *)v182 != 11 )
  {
    v55 = v199;
    v199[12] = *(_QWORD *)&v182[88];
    v55[11] = *(_QWORD *)&v182[80];
    v55[10] = *(_QWORD *)&v182[72];
    v55[9] = *(_QWORD *)&v182[64];
    v55[8] = *(_QWORD *)&v182[56];
    v55[7] = *(_QWORD *)&v182[48];
    *(_OWORD *)(v55 + 5) = *(_OWORD *)&v182[32];
    v55[4] = *(_QWORD *)&__dst[1];
    *((_OWORD *)v55 + 1) = __dst[0];
    v55[1] = v30;
    *v55 = 0x8000000000000000LL;
    v56 = 1;
    goto LABEL_49;
  }
  v180.i128[0] = __dst[0];
  v180.i64[2] = *(_QWORD *)&__dst[1];
  rusqlite::transaction::Transaction::commit::hf5bed8f55852ca5e(&v192, v139);
  if ( v192.i64[0] != 0x8000000000000016LL )
  {
    __dst[3] = v194;
    __dst[2] = v193;
    *((_QWORD *)&__dst[1] + 1) = v192.i64[3];
    *(_OWORD *)((char *)__dst + 8) = *(__int128 *)((char *)v192.i128 + 8);
    *(_QWORD *)&__dst[0] = v192.i64[0];
    codexmate_lib::core::analytics::index::db_error::h1b94ce4b01c78de7(v182, __dst);
    v57 = v199;
    qmemcpy(v199 + 1, v182, 0x60u);
    *v57 = 0x8000000000000000LL;
    v56 = 0;
    core::ptr::drop_in_place$LT$alloc..vec..Vec$LT$codexmate_lib..core..analytics..local_usage..RawFact$GT$$GT$::ha99e752a9b502bbb(&v180);
LABEL_49:
    core::ptr::drop_in_place$LT$codexmate_lib..core..analytics..local_usage..IndexedFiles$GT$::h49ac6f997361b47d(__src);
    _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h2335cd14628e03eb(
      &v186,
      *(double *)a3.i64);
    if ( !v56 )
      goto LABEL_51;
    goto LABEL_50;
  }
  memcpy(__dst, __src, sizeof(__dst));
  v167 = *(__int128 *)((char *)v180.i128 + 8);
  v166 = v180.i64[0];
  v143 = v187;
  v142 = v186;
  v31 = v182;
  v32 = (void *)v189.i64[0];
  codexmate_lib::core::analytics::index::database_identity::hda9d4eb397216e7c(v182, v189.i64[0]);
  v33 = *(_QWORD *)v182;
  v34 = *(_OWORD *)&v182[8];
  v35 = *(_QWORD *)&v182[24];
  if ( *(_QWORD *)v182 != 11 )
  {
    v60 = v199;
    v199[12] = *(_QWORD *)&v182[88];
    v60[11] = *(_QWORD *)&v182[80];
    v60[10] = *(_QWORD *)&v182[72];
    v60[9] = *(_QWORD *)&v182[64];
    v60[8] = *(_QWORD *)&v182[56];
    v60[7] = *(_QWORD *)&v182[48];
    *(_OWORD *)(v60 + 5) = *(_OWORD *)&v182[32];
    *((_OWORD *)v60 + 1) = v34;
    v60[4] = v35;
    v60[1] = v33;
    *v60 = 0x8000000000000000LL;
    goto LABEL_65;
  }
  if ( *(_QWORD *)&v182[8] != 0x8000000000000000LL )
  {
    if ( *(_QWORD *)&v182[24] == v27 && v195 != 0x8000000000000000LL )
    {
      v31 = *(_BYTE **)&v182[16];
      v32 = __s2;
      if ( !memcmp(*(const void **)&v182[16], __s2, v27) )
      {
        if ( (_QWORD)v34 )
          *(double *)a3.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*((_QWORD *)&v34 + 1), v34, 1);
        goto LABEL_27;
      }
    }
    if ( (_QWORD)v34 )
    {
      v31 = *((_BYTE **)&v34 + 1);
      v32 = (void *)v34;
      *(double *)a3.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*((_QWORD *)&v34 + 1), v34, 1);
    }
LABEL_63:
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(v31, v32);
    v61 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(37, 1);
    if ( !v61 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 37);
    qmemcpy(v61, "analytics index changed while reading", 37);
    v62 = v199;
    v199[1] = 10;
    v62[2] = 37;
    v62[3] = v61;
    v62[4] = 37;
    *v62 = 0x8000000000000000LL;
    goto LABEL_65;
  }
  if ( v195 != 0x8000000000000000LL )
    goto LABEL_63;
LABEL_27:
  codexmate_lib::platform::paths::CodexPaths::current_codex_state_db_path::h17a0dede0b62b511(&v158, v189.i64[0]);
  v36 = v159;
  v37 = v160;
  LOBYTE(v200) = std::path::Path::is_file::h8e542e1d1cac781b(v159, v160);
  codexmate_lib::core::analytics::local_usage::load_state_metadata::h86388eaec5b9ae07(v182, v36, v37, (__m128i)a3);
  v171 = v36;
  codexmate_lib::core::analytics::local_usage::supplement_legacy_session_titles::h6ff23bc76a481537(
    *(_QWORD *)(v189.i64[0] + 80),
    *(_QWORD *)(v189.i64[0] + 88),
    (__int64)v182,
    (__m128i)a3);
  v38 = ~(unsigned __int16)_mm_movemask_epi8(_mm_load_si128(*(const __m128i **)&__dst[3]));
  __src[0].i64[0] = *(_QWORD *)&__dst[3];
  __src[0].i64[1] = *(_QWORD *)&__dst[3] + 16LL;
  __src[0].i64[2] = *(_QWORD *)&__dst[3] + *((_QWORD *)&__dst[3] + 1) + 1LL;
  __src[0].i16[12] = v38;
  __src[1].i64[0] = *((_QWORD *)&__dst[4] + 1);
  for ( i = _$LT$hashbrown..map..Iter$LT$K$C$V$GT$$u20$as$u20$core..iter..traits..iterator..Iterator$GT$::next::h3370a21852d08183(__src);
        i;
        i = _$LT$hashbrown..map..Iter$LT$K$C$V$GT$$u20$as$u20$core..iter..traits..iterator..Iterator$GT$::next::h3370a21852d08183(__src) )
  {
    _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(&v192, i);
    hashbrown::map::HashMap$LT$K$C$V$C$S$C$A$GT$::insert::hb2e57a7d0956c414(&v183[10], &v192);
  }
  v40 = ~(unsigned __int16)_mm_movemask_epi8(_mm_load_si128(*(const __m128i **)&__dst[0]));
  __src[0].i64[0] = *(_QWORD *)&__dst[0];
  __src[0].i64[1] = *(_QWORD *)&__dst[0] + 16LL;
  __src[0].i64[2] = *(_QWORD *)&__dst[0] + *((_QWORD *)&__dst[0] + 1) + 1LL;
  __src[0].i16[12] = v40;
  __src[1].i64[0] = *((_QWORD *)&__dst[1] + 1);
  v41 = _$LT$hashbrown..map..Iter$LT$K$C$V$GT$$u20$as$u20$core..iter..traits..iterator..Iterator$GT$::next::h3370a21852d08183(__src);
  if ( v41 )
  {
    v42 = v41;
    do
    {
      if ( !(unsigned __int8)hashbrown::map::HashMap$LT$K$C$V$C$S$C$A$GT$::contains_key::hbdd5f2cc0f69168c(
                               &v183[10],
                               v42) )
      {
        _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(&v192, v42);
        hashbrown::map::HashMap$LT$K$C$V$C$S$C$A$GT$::insert::hb2e57a7d0956c414(&v183[22], &v192);
      }
      v42 = _$LT$hashbrown..map..Iter$LT$K$C$V$GT$$u20$as$u20$core..iter..traits..iterator..Iterator$GT$::next::h3370a21852d08183(__src);
    }
    while ( v42 );
  }
  si128 = _mm_load_si128(*(const __m128i **)&__dst[6]);
  v186.i64[0] = *(_QWORD *)&__dst[6];
  v186.i64[1] = *(_QWORD *)&__dst[6] + 16LL;
  v186.i64[2] = *(_QWORD *)&__dst[6] + *((_QWORD *)&__dst[6] + 1) + 1LL;
  v186.i16[12] = ~(unsigned __int16)_mm_movemask_epi8(si128);
  *(_QWORD *)&v187 = *((_QWORD *)&__dst[7] + 1);
  v64 = _$LT$hashbrown..map..Iter$LT$K$C$V$GT$$u20$as$u20$core..iter..traits..iterator..Iterator$GT$::next::h6a15ec919b4d2dc5(&v186);
  if ( v64 )
  {
    v66 = v65;
    do
    {
      _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(&v180, v64);
      hashbrown::rustc_entry::_$LT$impl$u20$hashbrown..map..HashMap$LT$K$C$V$C$S$C$A$GT$$GT$::rustc_entry::hfebdb41a86528ec3(
        __src,
        &v182[96],
        &v180);
      if ( __src[0].i64[0] == 0x8000000000000000LL )
      {
        si128 = _mm_loadu_si128((const __m128i *)&__src[0].u32[2]);
        *(__m128i *)&v192.u32[2] = si128;
        v192.i64[0] = 0x8000000000000000LL;
      }
      else
      {
        *(_QWORD *)&v193 = __src[1].i64[0];
        v192 = __src[0];
      }
      std::collections::hash::map::Entry$LT$K$C$V$C$A$GT$::or_insert_with::hcc7350f7ee51a581(&v192, v66);
      v64 = _$LT$hashbrown..map..Iter$LT$K$C$V$GT$$u20$as$u20$core..iter..traits..iterator..Iterator$GT$::next::h6a15ec919b4d2dc5(&v186);
      v66 = v67;
    }
    while ( v64 );
  }
  v68 = std::thread::local::LocalKey$LT$T$GT$::with::hf5fb2cdea596649d(&anon_7cd4bbbd0b64a0abddf287ee8fedd171_0);
  v151 = v29;
  v152 = (unsigned __int8)v200 + 1LL;
  memset(&v145[1], 0, 24);
  v145[0] = anon_7cd4bbbd0b64a0abddf287ee8fedd171_2;
  v145[4] = v68;
  v145[5] = v69;
  v198 = v167;
  v70 = v167 + 72;
  v200 = *((_QWORD *)&v167 + 1);
  for ( j = 112LL * *((_QWORD *)&v167 + 1); j; j -= 112 )
  {
    v72 = (_BYTE *)_$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
                     "subagentsubAgentcompleteis_error",
                     8,
                     v70);
    v73 = v70 - 72;
    if ( v72 && *v72 == 1 && v72[1] == 1 && *(_QWORD *)(v70 - 56) )
    {
      _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(__src, v73);
      hashbrown::map::HashMap$LT$K$C$V$C$S$C$A$GT$::insert::hb2e57a7d0956c414(&v183[10], __src);
      v73 = v70 - 72;
    }
    _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(&v192, v73);
    _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(__src, v70 - 48);
    *(__int128 *)((char *)v186.i128 + 8) = *(__int128 *)((char *)v192.i128 + 8);
    v186.i64[0] = v192.i64[0];
    v187 = *(__int128 *)((char *)__src[0].i128 + 8);
    v186.i64[3] = __src[0].i64[0];
    hashbrown::rustc_entry::_$LT$impl$u20$hashbrown..map..HashMap$LT$K$C$V$C$S$C$A$GT$$GT$::rustc_entry::h8f478cc761eba64e(
      &v192,
      v145,
      &v186);
    v74 = v192.i64[1];
    if ( v192.i64[0] != 0x8000000000000000LL )
    {
      __src[1].i128[0] = v193;
      __src[0] = v192;
      memset(&__src[1].u128[1], 0, 18);
      v74 = hashbrown::raw::RawTable$LT$T$C$A$GT$::insert_no_grow::h1fc044345f0c5826(
              v194,
              *((_QWORD *)&v194 + 1),
              __src,
              v192.i64[0],
              &__src[1].u128[1]);
    }
    codexmate_lib::core::analytics::aggregate::Coverage::observe::hf0f9ecf5512278d2(
      v74 - 24,
      *(_QWORD *)(v70 - 16),
      *(_QWORD *)(v70 - 8),
      v70);
    v70 += 112;
  }
  v168 = 0;
  v169 = 8;
  v170 = 0;
  *(_QWORD *)&v172 = 0;
  v173 = nullptr;
  v75 = std::thread::local::LocalKey$LT$T$GT$::with::hf5fb2cdea596649d(&anon_7cd4bbbd0b64a0abddf287ee8fedd171_0);
  memset(&v144[1], 0, 24);
  v144[0] = anon_7cd4bbbd0b64a0abddf287ee8fedd171_2;
  v144[4] = v75;
  v144[5] = v76;
  if ( v200 )
  {
    v77 = v198;
    v78 = v198 + 112 * v200;
    v179 = 0;
    v178 = 0;
    v177 = 0;
    v200 = 0;
    while ( 1 )
    {
      v79 = v77 + 72;
      while ( 1 )
      {
        if ( *(_QWORD *)(v79 - 8) == 5
          && !(**(_DWORD **)(v79 - 16) ^ 0x656B6F74 | *(unsigned __int8 *)(*(_QWORD *)(v79 - 16) + 4LL) ^ 0x6E) )
        {
          _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(&v186, v79 - 72);
          _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(&v192, v79 - 48);
          *(__int128 *)((char *)__src[0].i128 + 8) = *(__int128 *)((char *)v186.i128 + 8);
          __src[0].i64[0] = v186.i64[0];
          __src[1].i128[0] = *(__int128 *)((char *)v192.i128 + 8);
          __src[0].i64[3] = v192.i64[0];
          v81 = hashbrown::map::HashMap$LT$K$C$V$C$S$C$A$GT$::get::h9b6941f3ab87226e(v145, __src);
          core::ptr::drop_in_place$LT$codexmate_lib..core..models..CoreWarning$GT$::hec9ce25bdb3d1dfe(__src);
          if ( v81 )
          {
            if ( (unsigned __int8)codexmate_lib::core::analytics::aggregate::Coverage::accepts::h5a627cf481342b36(
                                    v81,
                                    v79) )
            {
              v82 = (_BYTE *)_$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
                               "completeis_error",
                               8,
                               v79);
              if ( v82 )
              {
                if ( *v82 == 1 && v82[1] == 1 )
                {
                  codexmate_lib::core::analytics::local_usage::valid_parts::h4704a4dade8b1a08(__src[0].i64, v79);
                  if ( __src[0].i32[0] == 1 )
                    break;
                }
              }
            }
          }
        }
        v80 = v79 + 40 == v78;
        v79 += 112;
        if ( v80 )
          goto LABEL_127;
      }
      v198 = __src[0].i64[2];
      v196 = __src[0].i64[1] - __src[0].i64[2];
      if ( __src[0].i64[1] < (unsigned __int64)__src[0].i64[2]
        || (v197 = __src[1].i64[0], __CFADD__(__src[0].i64[1], __src[1].i64[0]))
        || (v185 = __src[0].i64[3],
            __src[0].i64[3] + __src[0].i64[1] < (unsigned __int64)(__src[0].i64[1] + __src[1].i64[0])) )
      {
        codexmate_lib::core::analytics::local_usage::load_at::_$u7b$$u7b$closure$u7d$$u7d$::h38addb9fa9f831fc(__src);
LABEL_189:
        a3 = *(__m128 *)__src[0].i8;
        qmemcpy(v199 + 3, &__src[0].u128[1], 0x50u);
        v138 = v199;
        *(__m128 *)(v199 + 1) = a3;
        *v138 = 0x8000000000000000LL;
        *(double *)a3.i64 = _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::hc92cd2174a0c49b2(v144);
        _$LT$alloc..collections..btree..map..BTreeMap$LT$K$C$V$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h0dd7f4f38ac6f9b1(
          &v172,
          *(double *)a3.i64);
        core::ptr::drop_in_place$LT$alloc..vec..Vec$LT$codexmate_lib..core..analytics..local_usage..load_at..AcceptedCall$GT$$GT$::h56edb6adebd444c6(&v168);
        _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h87414919322048b1(v145);
        core::ptr::drop_in_place$LT$codexmate_lib..core..analytics..local_usage..StateMetadata$GT$::h58abe2f0e1c22298(v182);
        if ( v158 )
          *(double *)a3.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v171, v158, 1);
LABEL_65:
        _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h2335cd14628e03eb(
          &v142,
          *(double *)a3.i64);
        core::ptr::drop_in_place$LT$alloc..vec..Vec$LT$codexmate_lib..core..analytics..local_usage..RawFact$GT$$GT$::ha99e752a9b502bbb(&v166);
        core::ptr::drop_in_place$LT$codexmate_lib..core..analytics..local_usage..IndexedFiles$GT$::h49ac6f997361b47d(__dst);
LABEL_51:
        if ( 2 * v195 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s2, v195, 1);
        goto LABEL_53;
      }
      v83 = v200 + __src[0].i64[3] + __src[0].i64[1];
      if ( v83 < v200 || v83 >> 53 )
      {
        codexmate_lib::core::analytics::local_usage::load_at::_$u7b$$u7b$closure$u7d$$u7d$::he67f0c82eb36f73b(__src);
        goto LABEL_189;
      }
      v84 = _$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f(
              &unk_1019C4AD9,
              6,
              v79);
      if ( v84 && *(_BYTE *)v84 == 3 && *(_QWORD *)(v84 + 24) == 6 )
      {
        v85 = *(_QWORD *)(v84 + 16);
        if ( *(_DWORD *)v85 ^ 0x6974616E | *(unsigned __int16 *)(v85 + 4) ^ 0x6576 )
        {
          v86 = _byteswap_ulong(*(_DWORD *)v85);
          v87 = 1818584929;
          if ( v86 != 1818584929
            || (v86 = (unsigned __int16)__ROL2__(*(_WORD *)(v85 + 4), 8), v87 = 25465, v88 = 0, v86 != 25465) )
          {
            v88 = 2 * (v86 >= v87) - 1;
          }
          v178 += v88 == 0;
        }
        else
        {
          ++v179;
        }
      }
      _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(&v186, v79 - 72);
      hashbrown::rustc_entry::_$LT$impl$u20$hashbrown..map..HashMap$LT$K$C$V$C$S$C$A$GT$$GT$::rustc_entry::hf0d01e160ed7cc0f(
        __src,
        v144,
        &v186);
      v89 = 0x8000000000000000LL;
      if ( __src[0].i64[0] == 0x8000000000000000LL )
      {
        si128 = _mm_loadu_si128((const __m128i *)&__src[0].u32[2]);
        *(__m128i *)&v192.u32[2] = si128;
      }
      else
      {
        *(_QWORD *)&v193 = __src[1].i64[0];
        v192.i64[3] = __src[0].i64[3];
        v89 = __src[0].i64[0];
        *(__int128 *)((char *)v192.i128 + 8) = *(__int128 *)((char *)__src[0].i128 + 8);
      }
      v192.i64[0] = v89;
      v90 = (_QWORD *)std::collections::hash::map::Entry$LT$K$C$V$C$A$GT$::or_insert_with::h8d419ad52eddb679(
                        &v192,
                        *(_QWORD *)(v79 - 64),
                        *(_QWORD *)(v79 - 56),
                        v182);
      if ( *v90 == 0x8000000000000000LL )
        break;
      _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(__src, v90);
      *(__int128 *)((char *)v192.i128 + 8) = *(__int128 *)((char *)__src[0].i128 + 8);
      v192.i64[0] = __src[0].i64[0];
      v200 = __src[0].i64[0];
      if ( __src[0].i64[0] == 0x8000000000000000LL )
        goto LABEL_114;
      _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(__src, &v192);
      alloc::collections::btree::map::BTreeMap$LT$K$C$V$C$A$GT$::insert::h13e3c4ab8eea4481(&v172, __src);
LABEL_116:
      v91 = _$LT$str$u20$as$u20$serde_json..value..index..Index$GT$::index_into::h51f9dd05d381230f("model", 5, v79);
      if ( v91 && *(_BYTE *)v91 == 3 )
      {
        v154 = (void *)core::str::_$LT$impl$u20$str$GT$::trim_matches::h3996101ebdae7ad7(
                         *(_QWORD *)(v91 + 16),
                         *(_QWORD *)(v91 + 24));
        v93 = 0x8000000000000000LL;
        if ( v92 )
        {
          v94 = v92;
          alloc::raw_vec::RawVecInner$LT$A$GT$::try_allocate_in::h5569264e3c664332(__src, v92, 0, 1, 1);
          v93 = __src[0].i64[1];
          if ( __src[0].i32[0] == 1 )
            alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(__src[0].i64[1], __src[0].i64[2]);
          *(_QWORD *)&v153 = __src[0].i64[2];
          memcpy((void *)__src[0].i64[2], v154, v94);
          *((_QWORD *)&v153 + 1) = v94;
        }
      }
      else
      {
        v93 = 0x8000000000000000LL;
      }
      v95 = *(_QWORD *)(v79 + 32);
      v96 = __OFADD__(28800, v95);
      v97 = v95 + 28800;
      if ( v96 )
        v97 = 0x7FFFFFFFFFFFFFFFLL;
      *(__int128 *)((char *)__src[0].i128 + 8) = *(__int128 *)((char *)v192.i128 + 8);
      __src[0].i64[0] = v192.i64[0];
      __src[1].i64[2] = v97 / 86400 + ((v97 % 86400) >> 63);
      __src[0].i64[3] = v93;
      __src[1].i128[0] = v153;
      __src[1].i64[3] = v196;
      __src[2].i64[0] = v198;
      __src[2].i64[1] = v197;
      __src[2].i64[2] = v185 - v197;
      alloc::vec::Vec$LT$T$C$A$GT$::push_mut::hfb38f23c25514269(&v168, __src);
      v77 = v79 + 40;
      v200 = v83;
      if ( v77 == v78 )
        goto LABEL_127;
    }
    v192.i64[0] = 0x8000000000000000LL;
LABEL_114:
    ++v177;
    v200 = 0x8000000000000000LL;
    goto LABEL_116;
  }
  v177 = 0;
  v178 = 0;
  v179 = 0;
LABEL_127:
  v98 = *((_QWORD *)&v172 + 1);
  v99 = 0;
  v100 = (_BYTE *)v172;
  if ( (_QWORD)v172 )
    v100 = v173;
  LOBYTE(v99) = (_QWORD)v172 != 0;
  __src[0].i128[0] = v99;
  __src[0].i128[1] = v172;
  __src[1].i128[0] = v99;
  __src[1].i128[1] = v172;
  __src[2].i64[0] = (__int64)v100;
  while ( 1 )
  {
    v102 = _$LT$alloc..collections..btree..map..Iter$LT$K$C$V$GT$$u20$as$u20$core..iter..traits..iterator..Iterator$GT$::next::h19a69563427adaa0(
             __src,
             v100,
             v99,
             v98);
    v103 = (_BYTE *)v102;
    if ( !v102 )
      break;
    v100 = (_BYTE *)v102;
    v104 = (_QWORD *)hashbrown::map::HashMap$LT$K$C$V$C$S$C$A$GT$::get::h9d06c990f3d6f673(v182, v102);
    if ( !v104 || v104[3] == 0x8000000000000000LL || v104[6] == 0x8000000000000000LL && v104[9] == 0x8000000000000000LL )
    {
      v100 = v103;
      v105 = hashbrown::map::HashMap$LT$K$C$V$C$S$C$A$GT$::get::hd949b66683ad6f9d(&__dst[9], v103);
      if ( v105 )
      {
        v100 = (_BYTE *)v189.i64[0];
        codexmate_lib::core::analytics::local_usage::read_rollout_header_fallback::h10d8b7cfba73fc7d(
          &v192,
          v189.i64[0],
          *(_QWORD *)(v105 + 8),
          *(_QWORD *)(v105 + 16),
          *(double *)si128.i64);
        if ( v192.i64[0] != 0x8000000000000001LL )
        {
          v198 = v192.i64[0];
          v106 = v192.i64[2];
          v196 = v192.i64[1];
          v200 = v192.u64[3];
          v185 = *((_QWORD *)&v193 + 1);
          v197 = v193;
          _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(&v161, v103);
          v100 = v182;
          hashbrown::rustc_entry::_$LT$impl$u20$hashbrown..map..HashMap$LT$K$C$V$C$S$C$A$GT$$GT$::rustc_entry::hecf1984f37ee7394(
            &v186,
            v182,
            &v161);
          if ( v186.i64[0] == 0x8000000000000000LL )
          {
            si128 = _mm_loadu_si128((const __m128i *)&v186.u32[2]);
            *(__m128i *)&v180.u32[2] = si128;
            v180.i64[0] = 0x8000000000000000LL;
          }
          else
          {
            *(_QWORD *)&v181 = v187;
            v180 = v186;
          }
          v107 = (_QWORD *)std::collections::hash::map::Entry$LT$K$C$V$GT$::or_default::hee418e699bc9a2ab(&v180);
          if ( v107[3] == 0x8000000000000000LL )
          {
            v107[3] = v198;
            v98 = v196;
            v107[4] = v196;
            v107[5] = v106;
            v101 = v200;
            if ( v107[6] == 0x8000000000000000LL )
            {
              v107[6] = v200;
              v107[7] = v197;
              v98 = v185;
              v107[8] = v185;
            }
            else
            {
LABEL_132:
              if ( 2 * v101 )
              {
                v108 = v197;
                v100 = (_BYTE *)v101;
LABEL_151:
                *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v108, v100, 1);
              }
            }
          }
          else
          {
            if ( v107[6] != 0x8000000000000000LL )
            {
              v100 = (_BYTE *)v198;
              v101 = v200;
              if ( 2 * v198 )
                *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v196, v198, 1);
              goto LABEL_132;
            }
            v107[6] = v200;
            v107[7] = v197;
            v98 = v185;
            v107[8] = v185;
            v100 = (_BYTE *)v198;
            if ( 2 * v198 )
            {
              v108 = v196;
              goto LABEL_151;
            }
          }
        }
      }
    }
  }
  dirs::document_dir::h03a9decf58dc1ac8(&v192, v100);
  if ( v192.i64[0] == 0x8000000000000000LL )
  {
    v110 = 0;
    v198 = 0x8000000000000000LL;
  }
  else
  {
    codexmate_lib::core::analytics::local_usage::load_at::_$u7b$$u7b$closure$u7d$$u7d$::h4d23c3bd2db44843(__src, &v192);
    v109 = __src[0].i64[2];
    v110 = 0;
    v197 = __src[0].i64[1];
    v198 = __src[0].i64[0];
    if ( __src[0].i64[0] != 0x8000000000000000LL )
      v110 = __src[0].i64[1];
  }
  v189.i64[0] = 0x8000000000000001LL;
  v111 = codexmate_lib::core::analytics::local_usage::assign_threads_and_projects::h165d5e8308feca36(
           __src,
           (unsigned __int64 *)&v172,
           (const __m128i *)v182,
           v110,
           v109,
           si128);
  v175 = __src[0].i64[2];
  v174 = __src[0].i128[0];
  v164 = __src[0].i64[3];
  v165 = __src[1].i128[0];
  v181 = __src[2].i128[1];
  v180 = *(__m256i *)((char *)&__src[1] + 16);
  *(_QWORD *)&v156 = 0;
  v157 = 0;
  v147 = v169;
  v148 = v169;
  v149 = v168;
  v200 = v169 + 88 * v170;
  v150 = v200;
  v196 = v170;
  if ( v170 )
  {
    v112 = v169 + 88;
    v113 = &v192;
    while ( 1 )
    {
      v115 = *(_QWORD *)(v112 - 88);
      qmemcpy(v113, (const void *)(v112 - 80), 0x50u);
      if ( v115 == v189.i64[0] )
        break;
      __src[0].i64[0] = v115;
      v116 = v113;
      qmemcpy(&__src[0].u32[2], v113, 0x50u);
      v117 = 0;
      if ( v115 != 0x8000000000000000LL )
      {
        v118 = codexmate_lib::core::analytics::local_usage::load_at::_$u7b$$u7b$closure$u7d$$u7d$::h22b7f5653e502731(
                 &v180,
                 __src,
                 v111);
        v117 = v119;
        if ( (v118 & 1) == 0 )
          v117 = 0;
      }
      v176 = v117;
      v120 = __src[1].i64[2];
      v121 = 0x8000000000000000LL;
      if ( __src[0].i64[3] != 0x8000000000000000LL )
      {
        _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(
          &v186,
          (char *)&__src[0].u128[1] + 8);
        v121 = v186.i64[0];
        v146 = *(__int128 *)((char *)v186.i128 + 8);
      }
      v161 = v120;
      LODWORD(v162) = v117;
      *((_QWORD *)&v162 + 1) = v121;
      v163 = v146;
      alloc::collections::btree::map::BTreeMap$LT$K$C$V$C$A$GT$::entry::h701ac07eff860441(&v186, &v156, &v161, v111);
      *(_QWORD *)&v163 = &__src[1].i64[2];
      v161 = __src[0].i64[3];
      v162 = __src[1].i128[0];
      *((_QWORD *)&v163 + 1) = &v176;
      v122 = (_QWORD *)alloc::collections::btree::map::entry::Entry$LT$K$C$V$C$A$GT$::or_insert_with::hd21152ccb80ba22e(
                         &v186,
                         &v161);
      ++v122[4];
      v122[5] += __src[1].i64[3];
      v122[6] += __src[2].i64[0];
      v122[7] += __src[2].i64[1];
      v122[8] += __src[2].i64[2];
      if ( __src[0].i64[0] != 0x8000000000000000LL && __src[0].i64[0] )
        v111 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__src[0].i64[1], __src[0].i64[0], 1);
      v114 = v112 - 88;
      v112 += 88LL;
      v113 = v116;
      if ( v114 + 88 == v200 )
      {
        v112 = v200;
        break;
      }
    }
    v148 = v112;
  }
  _$LT$alloc..vec..into_iter..IntoIter$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h3f0dfbecf84a9297(
    &v147,
    v111);
  v123 = *((_QWORD *)&v174 + 1);
  v124 = 0;
  v125 = v174;
  v126 = v151;
  if ( (_QWORD)v174 )
    v125 = v175;
  LOBYTE(v124) = (_QWORD)v174 != 0;
  __src[0].i128[0] = v124;
  __src[0].i128[1] = v174;
  __src[1].i128[0] = v124;
  __src[1].i128[1] = v174;
  __src[2].i64[0] = v125;
  v127 = 0;
  while ( _$LT$alloc..collections..btree..map..Iter$LT$K$C$V$GT$$u20$as$u20$core..iter..traits..iterator..Iterator$GT$::next::h29c5c1a72b58ce0a(
            __src,
            v125,
            v124,
            v123)
       && v124 )
    v127 -= (*(_DWORD *)(v124 + 24) == 0) - 1LL;
  v128 = 0;
  v129 = v156;
  if ( (_QWORD)v156 )
    v129 = v157;
  v130 = __dst[12];
  v189 = _mm_loadu_si128((const __m128i *)((char *)&__dst[12] + 8));
  v131 = *((_QWORD *)&__dst[13] + 1);
  LOBYTE(v128) = (_QWORD)v156 != 0;
  __src[0].i128[0] = v128;
  __src[0].i128[1] = v156;
  __src[1].i128[0] = v128;
  __src[1].i128[1] = v156;
  __src[2].i64[0] = v129;
  _$LT$alloc..vec..Vec$LT$T$GT$$u20$as$u20$alloc..vec..spec_from_iter_nested..SpecFromIterNested$LT$T$C$I$GT$$GT$::from_iter::h1fdc7bee2a62fbd6(
    &v192,
    __src);
  v132 = v199;
  v199[19] = v175;
  *(_OWORD *)(v132 + 17) = v174;
  v133 = v165;
  v132[20] = v164;
  *(_OWORD *)(v132 + 21) = __PAIR128__(*((unsigned __int64 *)&v165 + 1), v133);
  v134 = v192.i64[1];
  *v132 = v192.i64[0];
  *(_OWORD *)(v132 + 1) = __PAIR128__(v192.u64[2], v134);
  v132[3] = v126;
  v132[4] = v152;
  v135 = v179;
  v132[5] = v179;
  v136 = v178;
  v132[6] = v178;
  v132[7] = v196;
  v132[8] = v130 + *((_QWORD *)&v130 + 1);
  v132[9] = v127;
  v132[10] = v177;
  v132[11] = v130;
  *((__m128i *)v132 + 6) = _mm_load_si128(&v189);
  v132[14] = v131;
  v132[15] = v135;
  v132[16] = v136;
  _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h701ffadd2c0ce499(&v180);
  if ( 2 * v198 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v197, v198, 1);
  v137 = _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::hc92cd2174a0c49b2(v144);
  _$LT$alloc..collections..btree..map..BTreeMap$LT$K$C$V$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h0dd7f4f38ac6f9b1(
    &v172,
    v137);
  _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h87414919322048b1(v145);
  core::ptr::drop_in_place$LT$codexmate_lib..core..analytics..local_usage..StateMetadata$GT$::h58abe2f0e1c22298(v182);
  if ( v158 )
    v137 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v171, v158, 1);
  _$LT$hashbrown..raw..RawTable$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h2335cd14628e03eb(&v142, v137);
  core::ptr::drop_in_place$LT$alloc..vec..Vec$LT$codexmate_lib..core..analytics..local_usage..RawFact$GT$$GT$::ha99e752a9b502bbb(&v166);
  core::ptr::drop_in_place$LT$codexmate_lib..core..analytics..local_usage..IndexedFiles$GT$::h49ac6f997361b47d(__dst);
  if ( 2 * v195 )
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s2, v195, 1);
LABEL_53:
  v16 = v190;
  core::ptr::drop_in_place$LT$rusqlite..Connection$GT$::h582c8714452a2e58(v139);
LABEL_54:
  result = v199;
  if ( 2 * v16 )
  {
    v58 = v16;
    v59 = v199;
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s1, v58, 1);
    return v59;
  }
  return result;
}

