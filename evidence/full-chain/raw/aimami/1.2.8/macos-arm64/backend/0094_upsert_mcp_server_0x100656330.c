// codexmate_lib::core::mcp::upsert_mcp_server::h2d8f711d21b5fd5d
// ea=0x100656330 end=0x1006579c4 size=5780
// sha256_binary=88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f
// dumped_at=2026-12-07T05:26:03Z
_QWORD *__fastcall codexmate_lib::core::mcp::upsert_mcp_server::h2d8f711d21b5fd5d(
        _QWORD *a1,
        void *a2,
        __int64 a3,
        __int64 a4,
        __m128i si128)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  _QWORD *result; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r12
  void *v13; // r13
  __int64 v14; // rax
  size_t v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rdi
  __int64 v19; // rdi
  _DWORD *v20; // rax
  __int64 v21; // rax
  __int64 v22; // rbx
  __int64 v23; // r14
  __int64 v24; // r15
  __int64 v25; // r15
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v30; // r12
  const __m128i *v31; // r13
  const __m128i *v33; // r14
  int v34; // ebx
  __int64 v35; // rax
  __int64 v36; // rsi
  unsigned __int64 v37; // rax
  _QWORD *v38; // rbx
  __int64 v39; // rsi
  __int64 v40; // r13
  size_t v41; // r15
  __int64 v42; // r15
  __int64 v43; // rbx
  size_t v44; // r12
  __int64 v45; // r14
  __int64 v46; // r12
  __int64 v47; // rdi
  __int64 v48; // rsi
  __int64 v49; // rdx
  __int64 v50; // rbx
  __int64 v51; // r15
  __int64 v52; // rsi
  __int64 v53; // r13
  _BYTE *v54; // rbx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r15
  __int64 v58; // rax
  __int64 v59; // r12
  __int64 v60; // r14
  __int64 v61; // r15
  __int64 v62; // rax
  __int64 v63; // rdx
  unsigned __int64 v64; // r12
  __int64 v65; // r14
  __int64 v66; // rcx
  char v67; // dl
  char v68; // r13
  _QWORD *v69; // r8
  __int64 v70; // rsi
  __int64 v71; // r14
  __int64 v72; // r15
  _QWORD *v73; // r15
  __int64 v74; // rcx
  __int64 v75; // rax
  __int64 v76; // rcx
  _QWORD v77[21]; // [rsp+8h] [rbp-6D8h] BYREF
  _QWORD v78[21]; // [rsp+B0h] [rbp-630h] BYREF
  _QWORD v79[3]; // [rsp+158h] [rbp-588h] BYREF
  const __m128i *v80; // [rsp+170h] [rbp-570h]
  __int64 v81; // [rsp+178h] [rbp-568h]
  __int64 v82; // [rsp+188h] [rbp-558h]
  _QWORD *v83; // [rsp+1A0h] [rbp-540h] BYREF
  _QWORD v84[12]; // [rsp+1A8h] [rbp-538h] BYREF
  _BYTE __dst[144]; // [rsp+208h] [rbp-4D8h] BYREF
  _QWORD v86[3]; // [rsp+298h] [rbp-448h] BYREF
  __int64 v87; // [rsp+2B0h] [rbp-430h] BYREF
  __int64 v88; // [rsp+2B8h] [rbp-428h]
  unsigned __int64 v89; // [rsp+2C0h] [rbp-420h]
  size_t v90; // [rsp+2C8h] [rbp-418h]
  __int64 v91; // [rsp+2D0h] [rbp-410h]
  _QWORD v92[12]; // [rsp+2D8h] [rbp-408h] BYREF
  __int64 v93; // [rsp+338h] [rbp-3A8h] BYREF
  __int64 v94; // [rsp+340h] [rbp-3A0h]
  __int64 v95; // [rsp+348h] [rbp-398h]
  __int64 v96; // [rsp+350h] [rbp-390h]
  __int64 v97; // [rsp+358h] [rbp-388h]
  __int64 v98; // [rsp+360h] [rbp-380h]
  _BYTE v99[176]; // [rsp+3E8h] [rbp-2F8h] BYREF
  _QWORD v100[2]; // [rsp+498h] [rbp-248h] BYREF
  _QWORD v101[12]; // [rsp+4A8h] [rbp-238h] BYREF
  _QWORD v102[12]; // [rsp+508h] [rbp-1D8h] BYREF
  _BYTE v103[248]; // [rsp+568h] [rbp-178h] BYREF
  void *v104; // [rsp+660h] [rbp-80h]
  _QWORD *v105; // [rsp+668h] [rbp-78h]
  void *v106; // [rsp+670h] [rbp-70h]
  __int64 v107; // [rsp+678h] [rbp-68h]
  size_t v108; // [rsp+680h] [rbp-60h]
  __int64 v109; // [rsp+688h] [rbp-58h]
  __int64 v110; // [rsp+690h] [rbp-50h]
  size_t __n; // [rsp+698h] [rbp-48h]
  void *__s2; // [rsp+6A0h] [rbp-40h]
  void *__s1; // [rsp+6A8h] [rbp-38h]
  _BYTE v114[41]; // [rsp+6B7h] [rbp-29h] BYREF

  v105 = a1;
  v100[0] = "update MCP servercommandurlhttp_headersenv";
  v100[1] = 17;
  v104 = a2;
  v110 = a3;
  v6 = std::path::Path::parent::h4c3ac26770731fbb(a2, a3);
  if ( v6 )
  {
    *(_WORD *)v103 = 511;
    v103[2] = 1;
    v8 = std::fs::DirBuilder::_create::h099c6e2853c95452(v103, v6, v7);
    if ( v8 )
    {
      v102[0] = 2;
      v102[1] = v8;
LABEL_4:
      result = v105;
LABEL_115:
      qmemcpy(result + 1, v102, 0x60u);
      *result = 0x8000000000000000LL;
      return result;
    }
  }
  v106 = *(void **)(a4 + 8);
  v107 = a4;
  v108 = *(_QWORD *)(a4 + 16);
  v10 = 1;
  while ( 1 )
  {
    v11 = v10 + 1;
    if ( v10 == 3 )
      v11 = 3;
    v89 = v11;
    v88 = v10;
    v87 = v10;
    codexmate_lib::core::codex_config::read_text::h51c2706efe4d5aa2(v103, v104, v110);
    v12 = *(_QWORD *)&v103[8];
    v13 = *(void **)&v103[16];
    if ( *(_QWORD *)v103 != 11 )
    {
      v102[11] = *(_QWORD *)&v103[88];
      v102[10] = *(_QWORD *)&v103[80];
      v102[9] = *(_QWORD *)&v103[72];
      v102[8] = *(_QWORD *)&v103[64];
      v102[7] = *(_QWORD *)&v103[56];
      v102[6] = *(_QWORD *)&v103[48];
      v102[5] = *(_QWORD *)&v103[40];
      v102[4] = *(_QWORD *)&v103[32];
      v102[1] = *(_QWORD *)&v103[8];
      v102[2] = *(_QWORD *)&v103[16];
      v102[3] = *(_QWORD *)&v103[24];
      v102[0] = *(_QWORD *)v103;
      goto LABEL_4;
    }
    __n = *(_QWORD *)&v103[24];
    codexmate_lib::core::mcp::parse_editable_document::h8a66dcae42481038(v103);
    qmemcpy(v99, &v103[8], 0x60u);
    v109 = v12;
    __s2 = v13;
    if ( *(_QWORD *)v103 == 2 )
    {
      qmemcpy(v92, v99, sizeof(v92));
    }
    else
    {
      memcpy(__dst, &v103[104], sizeof(__dst));
      qmemcpy(v84, v99, sizeof(v84));
      v83 = *(_QWORD **)v103;
      v14 = _$LT$toml_edit..document..Document$u20$as$u20$core..ops..deref..Deref$GT$::deref::h0396e46c313c7aac(&v83);
      v15 = v90;
      v16 = toml_edit::table::Table::get::h8d72dbeb59a334fd(
              v14,
              "mcp_serversupdate MCP servercommandurlhttp_headersenv",
              11);
      if ( v16
        && (v18 = toml_edit::item::Item::as_table_like::hd552d23fdba9e3a5(v16)) != 0
        && (*(__int64 (__fastcall **)(__int64, void *, size_t))(v17 + 80))(v18, v106, v108) )
      {
        codexmate_lib::core::mcp::prepare_existing_mcp_block::h5c36f16621c00bc7(v92, v13, __n, v106, v108);
      }
      else
      {
        v19 = _$LT$toml_edit..document..Document$u20$as$u20$core..ops..deref..Deref$GT$::deref::h0396e46c313c7aac(&v83);
        v20 = (_DWORD *)toml_edit::table::Table::get::h8d72dbeb59a334fd(
                          v19,
                          "mcp_serversupdate MCP servercommandurlhttp_headersenv",
                          11);
        if ( !v20 || *v20 >= 2u )
        {
          codexmate_lib::core::mcp::parse_mcp_document::h89869710c11a26e8(v79, v13, __n);
          v86[2] = v79[2];
          v86[1] = v79[1];
          v86[0] = v79[0];
          toml_edit::document::Document::new::h8f98d798996c5517(v103);
          toml_edit::table::Table::new::hdf053039c5dc4b42(v77);
          LOBYTE(v77[20]) = 1;
          toml_edit::table::Table::new::hdf053039c5dc4b42(v78);
          codexmate_lib::core::mcp::update_known_mcp_fields::h1de6d832c04d97d5(v78, &off_101E2E500, v107);
          memcpy(&v99[8], v78, 0xA8u);
          *(_QWORD *)v99 = 10;
          toml_edit::table::Table::insert::hb018739605f59eb7(&v93, v77, v106, v108, v99);
          if ( (_DWORD)v93 != 12 )
            core::ptr::drop_in_place$LT$toml_edit..item..Item$GT$::h16f362b638faf970(&v93);
          v22 = _$LT$toml_edit..document..Document$u20$as$u20$core..ops..deref..DerefMut$GT$::deref_mut::h13afcec52bc1dd0a(v103);
          memcpy(&v99[8], v77, 0xA8u);
          *(_QWORD *)v99 = 10;
          toml_edit::table::Table::insert::hb018739605f59eb7(
            &v93,
            v22,
            "mcp_serversupdate MCP servercommandurlhttp_headersenv",
            11,
            v99);
          if ( (_DWORD)v93 != 12 )
            core::ptr::drop_in_place$LT$toml_edit..item..Item$GT$::h16f362b638faf970(&v93);
          v93 = 0;
          v94 = 1;
          v95 = 0;
          *(_QWORD *)&v99[16] = 1610612768;
          *(_QWORD *)v99 = &v93;
          *(_QWORD *)&v99[8] = &off_101E2EA10;
          if ( (unsigned __int8)toml_edit::encode::_$LT$impl$u20$core..fmt..Display$u20$for$u20$toml_edit..document..Document$GT$::fmt::h4eb41f41630bb967(
                                  v103,
                                  v99) )
            core::result::unwrap_failed::h855bccc0ecc45c4f(&unk_1019BFF84, 55, v114, &unk_101E2EB28, &off_101E2EA40);
          v23 = v93;
          v24 = v94;
          *(_QWORD *)v99 = 0;
          *(_QWORD *)&v99[8] = v95;
          *(_QWORD *)&v99[16] = v94;
          *(_QWORD *)&v99[24] = v95;
          *(_QWORD *)&v99[32] = 0;
          *(_QWORD *)&v99[40] = v95;
          *(_QWORD *)&v99[48] = 0xA0000000ALL;
          v99[56] = 1;
          *(_WORD *)&v99[64] = 0;
          _$LT$alloc..vec..Vec$LT$T$GT$$u20$as$u20$alloc..vec..spec_from_iter_nested..SpecFromIterNested$LT$T$C$I$GT$$GT$::from_iter::he9116c71750a2a10(
            &v93,
            v99);
          core::ptr::drop_in_place$LT$toml_edit..document..Document$GT$::h26502f58e26413a8(v103);
          if ( v23 )
            *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v24, v23, 1);
          codexmate_lib::core::mcp::insert_mcp_block::h56fb72d4e2699c5a(v99, v86, &v93);
          v25 = *(_QWORD *)&v99[16];
          __s1 = *(void **)&v99[8];
          alloc::str::join_generic_copy::h99080f9e54a0d5ef(
            v103,
            *(_QWORD *)&v99[8],
            *(_QWORD *)&v99[16],
            "\n# >>> aimami-relay managed start (DO NOT EDIT MANUALLY)no entry found for key",
            1,
            *(double *)si128.i64);
          v26 = *(_QWORD *)&v103[16];
          v95 = *(_QWORD *)&v103[16];
          v94 = *(_QWORD *)&v103[8];
          v93 = *(_QWORD *)v103;
          if ( *(_QWORD *)&v103[16] )
          {
            v27 = v94;
            if ( *(_BYTE *)(v94 + *(_QWORD *)&v103[16] - 1) != 10 )
            {
              v28 = *(_QWORD *)&v103[16];
              if ( v93 == *(_QWORD *)&v103[16] )
              {
                alloc::raw_vec::RawVecInner$LT$A$GT$::reserve::do_reserve_and_handle::ha6a5a70d323ba773(
                  &v93,
                  *(_QWORD *)&v103[16],
                  1,
                  1,
                  1);
                v27 = v94;
                v28 = v95;
              }
              *(_BYTE *)(v27 + v28) = 10;
              v95 = v26 + 1;
            }
          }
          v92[3] = v95;
          v92[2] = v94;
          v92[1] = v93;
          HIDWORD(_RAX) = HIDWORD(v81);
          if ( v81 )
          {
            v91 = v81;
            v30 = v82;
            if ( v82 )
            {
              v31 = v80;
              si128 = _mm_load_si128(v80);
              _EBX = ~_mm_movemask_epi8(si128);
              v33 = v80 + 1;
              do
              {
                if ( !(_WORD)_EBX )
                {
                  do
                  {
                    si128 = _mm_load_si128(v33);
                    v34 = _mm_movemask_epi8(si128);
                    v31 -= 40;
                    ++v33;
                  }
                  while ( v34 == 0xFFFF );
                  _EBX = ~v34;
                }
                __asm { tzcnt   eax, ebx }
                v35 = -5 * _RAX;
                v36 = *((_QWORD *)&v31[-2] + v35 - 1);
                if ( v36 )
                  *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v31[-2].i64[v35], v36, 1);
                --v30;
                _RAX = _EBX & (unsigned int)(_EBX - 1);
                _EBX &= _EBX - 1;
              }
              while ( v30 );
            }
            v37 = (40 * v91 + 55) & 0xFFFFFFFFFFFFFFF0LL;
            if ( v37 + v91 != -17 )
              *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc((char *)v80 - v37, v37 + v91 + 17, 16);
          }
          core::ptr::drop_in_place$LT$toml_edit..document..Document$GT$::h26502f58e26413a8(&v83);
          if ( v25 )
          {
            v38 = (char *)__s1 + 8;
            do
            {
              v39 = *(v38 - 1);
              if ( v39 )
                *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(*v38, v39, 1);
              v38 += 3;
              --v25;
            }
            while ( v25 );
          }
          if ( *(_QWORD *)v99 )
            *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s1, 24LL * *(_QWORD *)v99, 8);
          v40 = v92[1];
          __s1 = (void *)v92[2];
          goto LABEL_56;
        }
        if ( (__n & 0x8000000000000000LL) != 0LL )
        {
          v47 = 0;
          goto LABEL_83;
        }
        if ( __n )
        {
          _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(
            v19,
            "mcp_serversupdate MCP servercommandurlhttp_headersenv");
          v21 = _RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(__n, 1);
          if ( !v21 )
          {
            v15 = __n;
            v47 = 1;
LABEL_83:
            alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(v47, v15);
          }
          v15 = v21;
        }
        else
        {
          v15 = 1;
        }
        v41 = __n;
        memcpy((void *)v15, v13, __n);
        v92[1] = v41;
        v92[2] = v15;
        v92[3] = v41;
        v92[0] = 11;
      }
      v90 = v15;
      core::ptr::drop_in_place$LT$toml_edit..document..Document$GT$::h26502f58e26413a8(&v83);
    }
    v42 = v92[0];
    v40 = v92[1];
    __s1 = (void *)v92[2];
    v43 = v92[3];
    if ( v92[0] != 11 )
    {
      v101[11] = v92[11];
      v101[10] = v92[10];
      v101[9] = v92[9];
      v101[8] = v92[8];
      v101[7] = v92[7];
      v101[6] = v92[6];
      v101[5] = v92[5];
      v101[4] = v92[4];
LABEL_88:
      v102[11] = v101[11];
      v102[10] = v101[10];
      v102[9] = v101[9];
      v102[8] = v101[8];
      v102[7] = v101[7];
      v102[6] = v101[6];
      v102[5] = v101[5];
      v102[4] = v101[4];
      v102[1] = v40;
      v102[2] = __s1;
      v102[3] = v43;
      v102[0] = v42;
      goto LABEL_103;
    }
LABEL_56:
    v44 = __n;
    codexmate_lib::core::mcp::parse_editable_document::h8a66dcae42481038(v103);
    qmemcpy(v99, &v103[8], 0x60u);
    if ( *(_QWORD *)v103 == 2 )
    {
      qmemcpy(v101, v99, sizeof(v101));
    }
    else
    {
      memcpy(__dst, &v103[104], sizeof(__dst));
      qmemcpy(v84, v99, sizeof(v84));
      v83 = *(_QWORD **)v103;
      codexmate_lib::core::mcp::editable_mcp_server_table::h279ec0f585e3a852(
        v103,
        &v83,
        v106,
        v108,
        *(double *)si128.i64);
      if ( *(_QWORD *)v103 == 11 )
      {
        codexmate_lib::core::mcp::update_known_mcp_fields::h1de6d832c04d97d5(
          *(_QWORD *)&v103[8],
          *(_QWORD *)&v103[16],
          v107);
        *(_QWORD *)v99 = 0;
        *(_QWORD *)&v99[8] = 1;
        *(_QWORD *)&v99[16] = 0;
        *(_QWORD *)&v103[16] = 1610612768;
        *(_QWORD *)v103 = v99;
        *(_QWORD *)&v103[8] = &off_101E2EA10;
        if ( (unsigned __int8)toml_edit::encode::_$LT$impl$u20$core..fmt..Display$u20$for$u20$toml_edit..document..Document$GT$::fmt::h4eb41f41630bb967(
                                &v83,
                                v103) )
          core::result::unwrap_failed::h855bccc0ecc45c4f(&unk_1019BFF84, 55, v114, &unk_101E2EB28, &off_101E2EA40);
        v93 = *(_QWORD *)v99;
        v94 = *(_QWORD *)&v99[8];
        v95 = *(_QWORD *)&v99[16];
        codexmate_lib::core::mcp::validated_mcp_config::h6debf20f07eef26d(v101, __s2, v44, &v93);
      }
      else
      {
        qmemcpy(&v101[3], &v103[24], 0x48u);
        v101[0] = *(_QWORD *)v103;
        v101[1] = *(_QWORD *)&v103[8];
        v101[2] = *(_QWORD *)&v103[16];
      }
      core::ptr::drop_in_place$LT$toml_edit..document..Document$GT$::h26502f58e26413a8(&v83);
    }
    if ( v40 )
      *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s1, v40, 1);
    v42 = v101[0];
    v40 = v101[1];
    __s1 = (void *)v101[2];
    v43 = v101[3];
    if ( v101[0] != 11 )
      goto LABEL_88;
    if ( v101[3] == v44 && !memcmp(__s1, __s2, v44) )
    {
      v102[0] = 11;
      v42 = 11;
      goto LABEL_101;
    }
    codexmate_lib::core::codex_config::read_text::h51c2706efe4d5aa2(v103, v104, v110);
    v42 = *(_QWORD *)v103;
    v45 = *(_QWORD *)&v103[8];
    v46 = *(_QWORD *)&v103[16];
    if ( *(_QWORD *)v103 != 11 )
    {
      v102[11] = *(_QWORD *)&v103[88];
      v102[10] = *(_QWORD *)&v103[80];
      v102[9] = *(_QWORD *)&v103[72];
      v102[8] = *(_QWORD *)&v103[64];
      v102[7] = *(_QWORD *)&v103[56];
      v102[6] = *(_QWORD *)&v103[48];
      v102[5] = *(_QWORD *)&v103[40];
      v102[4] = *(_QWORD *)&v103[32];
      v102[1] = *(_QWORD *)&v103[8];
      v102[2] = *(_QWORD *)&v103[16];
      v102[3] = *(_QWORD *)&v103[24];
      v102[0] = *(_QWORD *)v103;
      goto LABEL_101;
    }
    if ( *(_QWORD *)&v103[24] == __n && !memcmp(*(const void **)&v103[16], __s2, __n) )
      break;
    if ( log::MAX_LOG_LEVEL_FILTER::hd46d17d60ca2fba8 > 1u )
    {
      v83 = v100;
      v84[0] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
      v84[1] = &v87;
      v84[2] = core::fmt::num::imp::_$LT$impl$u20$core..fmt..Display$u20$for$u20$usize$GT$::fmt::h2b6609ac037ea0d6;
      v84[3] = &unk_1019C0310;
      v84[4] = core::fmt::num::imp::_$LT$impl$u20$core..fmt..Display$u20$for$u20$usize$GT$::fmt::h2b6609ac037ea0d6;
      *(_QWORD *)&v103[48] = 2;
      *(_QWORD *)&v103[56] = &unk_1019BECC0;
      *(_QWORD *)&v103[64] = 33;
      *(_QWORD *)&v103[80] = &unk_101C494B5;
      *(_QWORD *)&v103[88] = &v83;
      *(_QWORD *)v103 = 0;
      *(_QWORD *)&v103[8] = &unk_1019BECC0;
      *(_QWORD *)&v103[16] = 33;
      *(_QWORD *)&v103[24] = 0;
      *(_QWORD *)&v103[32] = "src/core/codex_config.rs";
      *(_QWORD *)&v103[40] = 24;
      *(_QWORD *)&v103[72] = 0x2600000001LL;
      *(double *)si128.i64 = _$LT$log..__private_api..GlobalLogger$u20$as$u20$log..Log$GT$::log::h3cdc1ad4dece8a2d(
                               v114,
                               v103);
    }
    if ( v45 )
      *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v46, v45, 1);
    if ( v40 )
      *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s1, v40, 1);
    if ( v109 )
      *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s2, v109, 1);
    if ( v88 != 3 )
    {
      v10 = v89;
      if ( v89 <= 3 )
        continue;
    }
    *(_QWORD *)v103 = v100;
    *(_QWORD *)&v103[8] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(&v102[1], &unk_101C4946D, v103);
    v102[0] = 10;
    goto LABEL_4;
  }
  v48 = v110;
  if ( (codexmate_lib::core::relay::atomic_write::write_atomic_private_report::h1e525446250748ff(
          v104,
          v110,
          (__int64)__s1,
          v43,
          *(double *)si128.i64)
      & 1) != 0 )
  {
    *(_QWORD *)v99 = v49;
    *(_QWORD *)v103 = v100;
    *(_QWORD *)&v103[8] = _$LT$$RF$T$u20$as$u20$core..fmt..Display$GT$::fmt::h2c2537d28f6ad080;
    *(_QWORD *)&v103[16] = v99;
    *(_QWORD *)&v103[24] = _$LT$std..io..error..Error$u20$as$u20$core..fmt..Display$GT$::fmt::h602465de5bc79da0;
    alloc::fmt::format::format_inner::h3c16c74008a310d4(&v83, &unk_101C49514, v103);
    *(_QWORD *)v103 = v83;
    *(_QWORD *)&v103[8] = v84[0];
    *(_QWORD *)&v103[16] = v84[1];
    if ( (v99[0] & 3) == 1 )
    {
      __n = *(_QWORD *)v99 - 1LL;
      v50 = *(_QWORD *)(*(_QWORD *)v99 - 1LL);
      v51 = *(_QWORD *)(*(_QWORD *)v99 + 7LL);
      if ( *(_QWORD *)v51 )
        (*(void (__fastcall **)(__int64))v51)(v50);
      v52 = *(_QWORD *)(v51 + 8);
      if ( v52 )
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v50, v52, *(_QWORD *)(v51 + 16));
      *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__n, 24, 8);
    }
    v102[1] = *(_QWORD *)v103;
    v102[2] = *(_QWORD *)&v103[8];
    v102[3] = *(_QWORD *)&v103[16];
    v42 = 10;
  }
  else
  {
    v42 = 11;
    *(double *)si128.i64 = codexmate_lib::core::relay::atomic_write::Publication::acknowledge::he160851b7a95428f(
                             v49,
                             v48);
  }
  v102[0] = v42;
  if ( v45 )
    *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v46, v45, 1);
LABEL_101:
  if ( v40 )
    *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s1, v40, 1);
LABEL_103:
  v53 = v107;
  if ( v109 )
    *(double *)si128.i64 = _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(__s2, v109, 1);
  result = v105;
  v54 = (_BYTE *)0x8000000000000000LL;
  if ( v42 != 11 )
    goto LABEL_115;
  codexmate_lib::core::mcp::load_mcp_servers::h8062fe51761b0999(v103, (__int64)v104, v110);
  v55 = *(_QWORD *)v103;
  v56 = *(_QWORD *)&v103[8];
  v57 = *(_QWORD *)&v103[16];
  v58 = *(_QWORD *)&v103[24];
  if ( *(_QWORD *)v103 == 11 )
  {
    v59 = 224LL * *(_QWORD *)&v103[24];
    v60 = *(_QWORD *)&v103[16] + 224LL * *(_QWORD *)&v103[24];
    v78[0] = *(_QWORD *)&v103[16];
    v78[2] = *(_QWORD *)&v103[8];
    v78[1] = *(_QWORD *)&v103[16];
    v78[3] = v60;
    if ( *(_QWORD *)&v103[24] )
    {
      v61 = *(_QWORD *)&v103[16] + 224LL;
      v54 = v103;
      do
      {
        memcpy(v103, (const void *)(v61 - 224), 0xE0u);
        if ( *(_QWORD *)&v103[16] == v108 && !memcmp(*(const void **)&v103[8], v106, v108) )
        {
          v62 = *(_QWORD *)v103;
          if ( *(_QWORD *)v103 != 0x8000000000000000LL )
          {
            v78[1] = v61;
            v63 = *(_QWORD *)(v61 - 208);
            *(_QWORD *)v103 = *(_QWORD *)(v61 - 216);
            *(_QWORD *)&v103[8] = v63;
            *(_QWORD *)&v103[16] = *(_QWORD *)(v61 - 200);
            *(_QWORD *)&v103[24] = *(_QWORD *)(v61 - 192);
            *(_QWORD *)&v103[32] = *(_QWORD *)(v61 - 184);
            *(_QWORD *)&v103[40] = *(_QWORD *)(v61 - 176);
            *(_QWORD *)&v103[48] = *(_QWORD *)(v61 - 168);
            *(_QWORD *)&v103[56] = *(_QWORD *)(v61 - 160);
            __s1 = *(void **)(v61 - 152);
            __s2 = *(void **)(v61 - 144);
            v54 = *(_BYTE **)(v61 - 136);
            v64 = *(_QWORD *)(v61 - 128);
            v110 = *(_QWORD *)(v61 - 120);
            v65 = *(_QWORD *)(v61 - 112);
            *(_QWORD *)&v99[40] = *(_QWORD *)(v61 - 64);
            *(_QWORD *)&v99[32] = *(_QWORD *)(v61 - 72);
            *(_QWORD *)&v99[24] = *(_QWORD *)(v61 - 80);
            *(_QWORD *)&v99[16] = *(_QWORD *)(v61 - 88);
            *(_QWORD *)&v99[8] = *(_QWORD *)(v61 - 96);
            *(_QWORD *)v99 = *(_QWORD *)(v61 - 104);
            v98 = *(_QWORD *)(v61 - 16);
            v97 = *(_QWORD *)(v61 - 24);
            v96 = *(_QWORD *)(v61 - 32);
            v95 = *(_QWORD *)(v61 - 40);
            v66 = *(_QWORD *)(v61 - 56);
            v94 = *(_QWORD *)(v61 - 48);
            v93 = v66;
            v67 = *(_BYTE *)(v61 - 8);
            v68 = *(_BYTE *)(v61 - 7);
            WORD2(v83) = *(_WORD *)(v61 - 2);
            LODWORD(v83) = *(_DWORD *)(v61 - 6);
            goto LABEL_124;
          }
        }
        else
        {
          core::ptr::drop_in_place$LT$codexmate_lib..core..models..McpServerSummary$GT$::h400655fece8709e2(v103);
        }
        v61 += 224;
        v59 -= 224;
      }
      while ( v59 );
      v78[1] = v60;
    }
    _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(v101, v53);
    LOBYTE(__n) = *(_BYTE *)(v53 + 216);
    v71 = v53;
    v68 = *(_BYTE *)(v53 + 217);
    _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(v92, v71 + 24);
    v64 = 0x8000000000000000LL;
    if ( *(_QWORD *)(v71 + 72) == 0x8000000000000000LL )
    {
      __s1 = (void *)0x8000000000000000LL;
    }
    else
    {
      _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(v103, v71 + 72);
      __s1 = *(void **)v103;
      __s2 = *(void **)&v103[8];
      v54 = *(_BYTE **)&v103[16];
    }
    v65 = v107;
    _$LT$alloc..vec..Vec$LT$T$C$A$GT$$u20$as$u20$core..clone..Clone$GT$::clone::he3ed115a6f200e19(v77, v107 + 48);
    if ( *(_QWORD *)(v65 + 96) != 0x8000000000000000LL )
    {
      _$LT$alloc..string..String$u20$as$u20$core..clone..Clone$GT$::clone::h1ed93fb7d98ec2c1(v103, v65 + 96);
      v64 = *(_QWORD *)v103;
      v110 = *(_QWORD *)&v103[8];
      v65 = *(_QWORD *)&v103[16];
    }
    v72 = v107;
    _$LT$hashbrown..map..HashMap$LT$K$C$V$C$S$C$A$GT$$u20$as$u20$core..clone..Clone$GT$::clone::h968ac81c82d3583f(
      v103,
      v107 + 120,
      *(double *)si128.i64);
    v84[4] = *(_QWORD *)&v103[40];
    v84[3] = *(_QWORD *)&v103[32];
    v84[2] = *(_QWORD *)&v103[24];
    v84[1] = *(_QWORD *)&v103[16];
    v84[0] = *(_QWORD *)&v103[8];
    v83 = *(_QWORD **)v103;
    _$LT$hashbrown..map..HashMap$LT$K$C$V$C$S$C$A$GT$$u20$as$u20$core..clone..Clone$GT$::clone::h968ac81c82d3583f(
      v103,
      v72 + 168,
      *(double *)si128.i64);
    v98 = *(_QWORD *)&v103[40];
    v97 = *(_QWORD *)&v103[32];
    v96 = *(_QWORD *)&v103[24];
    v95 = *(_QWORD *)&v103[16];
    v94 = *(_QWORD *)&v103[8];
    v93 = *(_QWORD *)v103;
    v62 = v101[0];
    *(_QWORD *)v103 = v101[1];
    *(_QWORD *)&v103[8] = v101[2];
    *(_QWORD *)&v103[32] = v92[2];
    *(_QWORD *)&v103[24] = v92[1];
    *(_QWORD *)&v103[16] = v92[0];
    *(_QWORD *)&v103[56] = v77[2];
    *(_QWORD *)&v103[48] = v77[1];
    *(_QWORD *)&v103[40] = v77[0];
    *(_QWORD *)&v99[40] = v84[4];
    *(_QWORD *)&v99[32] = v84[3];
    *(_QWORD *)&v99[24] = v84[2];
    *(_QWORD *)&v99[16] = v84[1];
    *(_QWORD *)&v99[8] = v84[0];
    *(_QWORD *)v99 = v83;
    v67 = __n;
LABEL_124:
    v73 = v105;
    *v105 = v62;
    v74 = *(_QWORD *)&v103[8];
    v73[1] = *(_QWORD *)v103;
    v73[2] = v74;
    v73[3] = *(_QWORD *)&v103[16];
    v73[4] = *(_QWORD *)&v103[24];
    v73[5] = *(_QWORD *)&v103[32];
    v73[6] = *(_QWORD *)&v103[40];
    v73[7] = *(_QWORD *)&v103[48];
    v73[8] = *(_QWORD *)&v103[56];
    v73[9] = __s1;
    v73[10] = __s2;
    v73[11] = v54;
    v73[12] = v64;
    v73[13] = v110;
    v73[14] = v65;
    v73[20] = *(_QWORD *)&v99[40];
    v73[19] = *(_QWORD *)&v99[32];
    v73[18] = *(_QWORD *)&v99[24];
    v73[17] = *(_QWORD *)&v99[16];
    v75 = *(_QWORD *)v99;
    v73[16] = *(_QWORD *)&v99[8];
    v73[15] = v75;
    v76 = v94;
    v73[21] = v93;
    v73[22] = v76;
    v73[23] = v95;
    v73[24] = v96;
    v73[25] = v97;
    v73[26] = v98;
    *((_BYTE *)v73 + 216) = v67;
    *((_BYTE *)v73 + 217) = v68;
    *(_DWORD *)((char *)v73 + 218) = (_DWORD)v83;
    *((_WORD *)v73 + 111) = WORD2(v83);
    _$LT$alloc..vec..into_iter..IntoIter$LT$T$C$A$GT$$u20$as$u20$core..ops..drop..Drop$GT$::drop::h2514884ab3b74010(
      v78,
      *(double *)si128.i64);
    return v73;
  }
  else
  {
    v69 = v105;
    v105[12] = *(_QWORD *)&v103[88];
    v69[11] = *(_QWORD *)&v103[80];
    v69[10] = *(_QWORD *)&v103[72];
    v69[9] = *(_QWORD *)&v103[64];
    v69[8] = *(_QWORD *)&v103[56];
    v69[7] = *(_QWORD *)&v103[48];
    v70 = *(_QWORD *)&v103[32];
    v69[6] = *(_QWORD *)&v103[40];
    v69[5] = v70;
    v69[1] = v55;
    v69[2] = v56;
    v69[3] = v57;
    v69[4] = v58;
    *v69 = 0x8000000000000000LL;
    return v69;
  }
}

