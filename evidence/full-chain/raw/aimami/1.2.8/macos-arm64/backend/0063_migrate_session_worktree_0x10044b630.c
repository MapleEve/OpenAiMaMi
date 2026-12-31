// ea=0x10044b630 size=2765
// codexmate_lib::core::sessions::worktree::create_session_main_repository_copy::h966cd78ab9f955e6
__int64 __fastcall codexmate_lib::core::sessions::worktree::create_session_main_repository_copy::h966cd78ab9f955e6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rbx
  _QWORD *v13; // rax
  __int128 v14; // xmm0
  __int64 v15; // rdx
  __int64 v16; // rsi
  __int64 v17; // rdi
  __int128 v18; // xmm1
  __int128 v19; // xmm2
  _QWORD *v20; // rax
  __int64 v22; // r15
  void *v23; // rax
  void *v24; // r15
  __int64 v25; // r15
  __int64 v26; // rsi
  __int64 v27; // r13
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rbx
  __int64 v31; // r12
  __int64 v32; // rsi
  __int64 v33; // rax
  __int64 v34; // rsi
  __int64 v35; // rsi
  __int64 v36; // rsi
  __int64 v37; // rsi
  __int64 v38; // rsi
  __int64 v39; // rsi
  __int64 v40; // rsi
  __int64 v41; // rsi
  __int64 v42; // rsi
  __int64 v43; // rsi
  __int64 v44; // rcx
  __int64 v45; // [rsp+0h] [rbp-3B0h] BYREF
  __int128 v46; // [rsp+8h] [rbp-3A8h]
  _QWORD *v47; // [rsp+18h] [rbp-398h]
  __int64 v48; // [rsp+20h] [rbp-390h]
  __int64 v49; // [rsp+28h] [rbp-388h]
  __int128 v50; // [rsp+30h] [rbp-380h]
  __int64 v51; // [rsp+40h] [rbp-370h]
  __int128 v52; // [rsp+48h] [rbp-368h]
  __int64 v53; // [rsp+58h] [rbp-358h]
  __int64 v54; // [rsp+60h] [rbp-350h]
  __int64 v55; // [rsp+68h] [rbp-348h]
  __int64 v56; // [rsp+70h] [rbp-340h]
  __int64 v57; // [rsp+80h] [rbp-330h]
  __int64 v58; // [rsp+88h] [rbp-328h]
  __int64 v59; // [rsp+98h] [rbp-318h]
  __int64 v60; // [rsp+A0h] [rbp-310h]
  __int64 v61; // [rsp+B0h] [rbp-300h]
  __int64 v62; // [rsp+B8h] [rbp-2F8h]
  __int64 v63; // [rsp+C8h] [rbp-2E8h]
  __int64 v64; // [rsp+D0h] [rbp-2E0h]
  __int64 v65; // [rsp+E0h] [rbp-2D0h]
  __int64 v66; // [rsp+E8h] [rbp-2C8h]
  __int64 v67; // [rsp+F8h] [rbp-2B8h]
  __int64 v68; // [rsp+100h] [rbp-2B0h]
  __int64 v69; // [rsp+108h] [rbp-2A8h]
  __int64 v70; // [rsp+110h] [rbp-2A0h]
  __int64 v71; // [rsp+118h] [rbp-298h]
  __int64 v72; // [rsp+120h] [rbp-290h]
  __int64 v73; // [rsp+128h] [rbp-288h]
  __int64 v74; // [rsp+130h] [rbp-280h]
  __int64 v75; // [rsp+138h] [rbp-278h]
  char v76; // [rsp+141h] [rbp-26Fh]
  __int64 v77; // [rsp+148h] [rbp-268h]
  __int64 v78; // [rsp+150h] [rbp-260h]
  __int64 v79; // [rsp+160h] [rbp-250h]
  __int64 v80; // [rsp+168h] [rbp-248h]
  __int64 v81; // [rsp+178h] [rbp-238h]
  __int64 v82; // [rsp+180h] [rbp-230h]
  __int64 v83; // [rsp+190h] [rbp-220h]
  __int64 v84; // [rsp+198h] [rbp-218h]
  __int64 v85; // [rsp+1A8h] [rbp-208h]
  __int64 v86; // [rsp+1B0h] [rbp-200h]
  __int64 v87; // [rsp+1C0h] [rbp-1F0h]
  __int64 v88; // [rsp+1C8h] [rbp-1E8h]
  __int64 v89; // [rsp+1D8h] [rbp-1D8h]
  __int64 v90; // [rsp+1E0h] [rbp-1D0h]
  __int64 v91; // [rsp+1F0h] [rbp-1C0h]
  __int64 v92; // [rsp+1F8h] [rbp-1B8h]
  __int64 v93; // [rsp+218h] [rbp-198h]
  __int64 v94; // [rsp+220h] [rbp-190h]
  __int128 v95; // [rsp+228h] [rbp-188h]
  _QWORD *v96; // [rsp+238h] [rbp-178h]
  __int64 v97; // [rsp+240h] [rbp-170h]
  __int64 v98; // [rsp+248h] [rbp-168h]
  __int64 v99; // [rsp+250h] [rbp-160h]
  __int64 v100; // [rsp+258h] [rbp-158h]
  __int64 v101; // [rsp+260h] [rbp-150h]
  __int64 v102; // [rsp+268h] [rbp-148h]
  __int64 v103; // [rsp+270h] [rbp-140h]
  __int64 v104; // [rsp+278h] [rbp-138h]
  __int64 v105; // [rsp+280h] [rbp-130h]
  __int64 v106; // [rsp+288h] [rbp-128h]
  __int64 v107; // [rsp+290h] [rbp-120h]
  __int64 v108; // [rsp+298h] [rbp-118h]
  __int64 v109; // [rsp+2A0h] [rbp-110h]
  __int64 v110; // [rsp+2A8h] [rbp-108h]
  __int64 v111; // [rsp+2B0h] [rbp-100h]
  __int64 v112; // [rsp+2B8h] [rbp-F8h]
  __int64 v113; // [rsp+2C0h] [rbp-F0h]
  __int64 v114; // [rsp+2C8h] [rbp-E8h]
  __int64 v115; // [rsp+2D0h] [rbp-E0h]
  __int64 v116; // [rsp+2D8h] [rbp-D8h]
  __int64 v117; // [rsp+2E0h] [rbp-D0h]
  __int64 v118; // [rsp+2E8h] [rbp-C8h]
  __int64 v119; // [rsp+2F0h] [rbp-C0h]
  __int64 v120; // [rsp+2F8h] [rbp-B8h]
  __int64 v121; // [rsp+300h] [rbp-B0h]
  __int64 v122; // [rsp+308h] [rbp-A8h]
  __int64 v123; // [rsp+310h] [rbp-A0h]
  __int64 v124; // [rsp+318h] [rbp-98h]
  __int64 v125; // [rsp+320h] [rbp-90h]
  __int64 v126; // [rsp+328h] [rbp-88h]
  __int64 v127; // [rsp+330h] [rbp-80h]
  __int64 v128; // [rsp+338h] [rbp-78h]
  __int64 v129; // [rsp+340h] [rbp-70h]
  __int64 v130; // [rsp+348h] [rbp-68h]
  __int64 v131; // [rsp+350h] [rbp-60h]
  __int64 v132; // [rsp+358h] [rbp-58h]
  __int64 v133; // [rsp+360h] [rbp-50h]
  __int64 v134; // [rsp+368h] [rbp-48h]
  __int64 v135; // [rsp+370h] [rbp-40h]
  __int64 v136; // [rsp+378h] [rbp-38h]
  char v137; // [rsp+387h] [rbp-29h]

  v8 = core::str::_$LT$impl$u20$str$GT$::trim_matches::h3996101ebdae7ad7(a3, a4);
  if ( !v9 )
  {
    _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(a3, a4);
    v20 = (_QWORD *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(22, 1);
    if ( !v20 )
      alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 22);
    *(_QWORD *)((char *)v20 + 14) = 0xBAA9E7BAB8E4BD83LL;
    v20[1] = 0xBD83E88DB8E42044LL;
    *v20 = 0x49208BA8E7BFBAE7LL;
    *(_QWORD *)(a1 + 8) = 9;
    *(_QWORD *)(a1 + 16) = 22;
    *(_QWORD *)(a1 + 24) = v20;
    *(_QWORD *)(a1 + 32) = 22;
    goto LABEL_10;
  }
  v10 = a2;
  codexmate_lib::core::sessions::load_single_session::h4914c9241f5d6534(&v45, a2, v8, v9);
  v12 = v48;
  if ( v45 != 3 )
  {
    if ( (_DWORD)v45 == 2 )
    {
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(&v45, a2);
      v12 = 21;
      v13 = (_QWORD *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(21, 1);
      if ( !v13 )
        alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 21);
      *(_QWORD *)((char *)v13 + 13) = 0x8BA8E7BFBAE794BALL;
      v13[1] = 0xE794BAE5B9AFE5B0LL;
      *v13 = 0x88E5BE89E6AA9CE6LL;
      v14 = xmmword_1019B5B10;
      goto LABEL_9;
    }
    v132 = v49;
    v128 = *((_QWORD *)&v50 + 1);
    v100 = v51;
    v131 = *((_QWORD *)&v52 + 1);
    v115 = v53;
    v127 = v55;
    v114 = v56;
    v126 = v57;
    v113 = v58;
    v125 = v59;
    v112 = v60;
    v22 = v67;
    v124 = v61;
    v111 = v62;
    v123 = v63;
    v110 = v64;
    v122 = v65;
    v109 = v66;
    v121 = v77;
    v108 = v78;
    v120 = v79;
    v107 = v80;
    v119 = v81;
    v106 = v82;
    v118 = v83;
    v105 = v84;
    v117 = v85;
    v104 = v86;
    v130 = v87;
    v103 = v88;
    v135 = v89;
    v102 = v90;
    v129 = v91;
    v101 = v92;
    if ( __OFSUB__(-v67, 1) )
    {
      _RNvCs1Y7DaGC1cwg_7___rustc35___rust_no_alloc_shim_is_unstable_v2(&v45, a2);
      v23 = (void *)_RNvCs1Y7DaGC1cwg_7___rustc12___rust_alloc(74, 1);
      if ( !v23 )
        alloc::raw_vec::handle_error::h81a7e8c5d8a11b4f(1, 74);
      v24 = v23;
      memcpy(v23, &unk_1019B60BB, 0x4Au);
      *(_QWORD *)(a1 + 8) = 10;
      *(_QWORD *)(a1 + 16) = 74;
      *(_QWORD *)(a1 + 24) = v24;
      *(_QWORD *)(a1 + 32) = 74;
      *(_QWORD *)a1 = 0x8000000000000000LL;
      v25 = v135;
      goto LABEL_35;
    }
    v116 = v68;
    v133 = v70;
    v134 = v74;
    v137 = v76;
    v136 = v73;
    if ( (v76 & 1) != 0 )
    {
      v93 = v69;
      v26 = a2;
      v94 = v50;
      v27 = v71;
      codexmate_lib::core::codex_app_server::fork_thread_to_cwd::h21ad45982adc526d(&v45, v26, v132, v50, v71, v72);
      v28 = v45;
      v95 = v46;
      v96 = v47;
      v97 = v48;
      v98 = v49;
      v99 = v50;
      if ( v45 == 11 )
      {
        *(_QWORD *)(a1 + 40) = v96;
        *(_OWORD *)(a1 + 24) = v95;
        v29 = v98;
        *(_QWORD *)(a1 + 72) = v97;
        *(_QWORD *)(a1 + 80) = v29;
        *(_QWORD *)(a1 + 88) = v99;
        *(_QWORD *)a1 = v12;
        *(_QWORD *)(a1 + 8) = v132;
        *(_QWORD *)(a1 + 16) = v94;
        *(_QWORD *)(a1 + 48) = v22;
        *(_QWORD *)(a1 + 56) = v116;
        *(_QWORD *)(a1 + 64) = v93;
        *(_BYTE *)(a1 + 96) = 1;
        if ( v133 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v27, v133, 1);
        v30 = v129;
        v25 = v135;
        v31 = v130;
        if ( 2 * v136 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v134, v136, 1);
        if ( v128 )
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v100, v128, 1);
        v32 = v131;
        if ( !(2 * v131) )
        {
LABEL_40:
          if ( 2 * v127 )
          {
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v114, v127, 1);
            v34 = v126;
            if ( !(2 * v126) )
            {
LABEL_42:
              v35 = v125;
              if ( !(2 * v125) )
                goto LABEL_43;
              goto LABEL_57;
            }
          }
          else
          {
            v34 = v126;
            if ( !(2 * v126) )
              goto LABEL_42;
          }
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v113, v34, 1);
          v35 = v125;
          if ( !(2 * v125) )
          {
LABEL_43:
            v36 = v124;
            if ( !(2 * v124) )
              goto LABEL_44;
            goto LABEL_58;
          }
LABEL_57:
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v112, v35, 1);
          v36 = v124;
          if ( !(2 * v124) )
          {
LABEL_44:
            v37 = v123;
            if ( !(2 * v123) )
              goto LABEL_45;
            goto LABEL_59;
          }
LABEL_58:
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v111, v36, 1);
          v37 = v123;
          if ( !(2 * v123) )
          {
LABEL_45:
            v38 = v122;
            if ( !(2 * v122) )
              goto LABEL_46;
            goto LABEL_60;
          }
LABEL_59:
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v110, v37, 1);
          v38 = v122;
          if ( !(2 * v122) )
          {
LABEL_46:
            v39 = v121;
            if ( !(2 * v121) )
              goto LABEL_47;
            goto LABEL_61;
          }
LABEL_60:
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v109, v38, 1);
          v39 = v121;
          if ( !(2 * v121) )
          {
LABEL_47:
            v40 = v120;
            if ( !(2 * v120) )
              goto LABEL_48;
            goto LABEL_62;
          }
LABEL_61:
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v108, v39, 1);
          v40 = v120;
          if ( !(2 * v120) )
          {
LABEL_48:
            v41 = v119;
            if ( !(2 * v119) )
              goto LABEL_49;
            goto LABEL_63;
          }
LABEL_62:
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v107, v40, 1);
          v41 = v119;
          if ( !(2 * v119) )
          {
LABEL_49:
            v42 = v118;
            if ( !(2 * v118) )
              goto LABEL_50;
            goto LABEL_64;
          }
LABEL_63:
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v106, v41, 1);
          v42 = v118;
          if ( !(2 * v118) )
          {
LABEL_50:
            v43 = v117;
            if ( !(2 * v117) )
              goto LABEL_51;
            goto LABEL_65;
          }
LABEL_64:
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v105, v42, 1);
          v43 = v117;
          if ( !(2 * v117) )
          {
LABEL_51:
            if ( !(2 * v31) )
              goto LABEL_52;
            goto LABEL_66;
          }
LABEL_65:
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v104, v43, 1);
          if ( !(2 * v31) )
          {
LABEL_52:
            if ( !(2 * v25) )
              goto LABEL_53;
            goto LABEL_67;
          }
LABEL_66:
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v103, v31, 1);
          if ( !(2 * v25) )
          {
LABEL_53:
            if ( !(2 * v30) )
              return a1;
LABEL_68:
            _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v101, v30, 1);
            return a1;
          }
LABEL_67:
          _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v102, v25, 1);
          if ( !(2 * v30) )
            return a1;
          goto LABEL_68;
        }
LABEL_24:
        _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v115, v32, 1);
        goto LABEL_40;
      }
      *(_QWORD *)(a1 + 96) = v53;
      *(_OWORD *)(a1 + 80) = v52;
      v44 = *((_QWORD *)&v50 + 1);
      *(_QWORD *)(a1 + 72) = v51;
      *(_QWORD *)(a1 + 64) = v44;
      *(_QWORD *)(a1 + 56) = v99;
      *(_QWORD *)(a1 + 48) = v98;
      *(_QWORD *)(a1 + 40) = v97;
      *(_QWORD *)(a1 + 32) = v96;
      *(_OWORD *)(a1 + 16) = v95;
      *(_QWORD *)(a1 + 8) = v28;
      *(_QWORD *)a1 = 0x8000000000000000LL;
      if ( !v22 )
        goto LABEL_30;
    }
    else
    {
      v27 = v71;
      if ( v73 == 0x8000000000000000LL )
      {
        codexmate_lib::core::sessions::worktree::create_session_main_repository_copy::_$u7b$$u7b$closure$u7d$$u7d$::h23c6f7b08d4345f3(
          &v45,
          v10,
          v11,
          0x8000000000000000LL,
          v71);
      }
      else
      {
        v45 = v73;
        *(_QWORD *)&v46 = v134;
        *((_QWORD *)&v46 + 1) = v75;
      }
      *(_QWORD *)(a1 + 32) = *((_QWORD *)&v46 + 1);
      v33 = v45;
      *(_QWORD *)(a1 + 24) = v46;
      *(_QWORD *)(a1 + 16) = v33;
      *(_QWORD *)(a1 + 8) = 10;
      *(_QWORD *)a1 = 0x8000000000000000LL;
      if ( !v22 )
        goto LABEL_30;
    }
    _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v116, v22, 1);
LABEL_30:
    if ( v133 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v27, v133, 1);
    v25 = v135;
    if ( (v137 & 1) != 0 && (v136 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v134, v136, 1);
LABEL_35:
    if ( v12 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v132, v12, 1);
    v31 = v130;
    if ( v128 )
      _RNvCs1Y7DaGC1cwg_7___rustc14___rust_dealloc(v100, v128, 1);
    v32 = v131;
    v30 = v129;
    if ( !(2 * v131) )
      goto LABEL_40;
    goto LABEL_24;
  }
  v13 = v47;
  v14 = v46;
  v15 = v51;
  v16 = v53;
  v17 = v54;
  v18 = v50;
  v19 = v52;
  *(_QWORD *)(a1 + 40) = v49;
  *(_OWORD *)(a1 + 48) = v18;
  *(_QWORD *)(a1 + 64) = v15;
  *(_OWORD *)(a1 + 72) = v19;
  *(_QWORD *)(a1 + 88) = v16;
  *(_QWORD *)(a1 + 96) = v17;
LABEL_9:
  *(_OWORD *)(a1 + 8) = v14;
  *(_QWORD *)(a1 + 24) = v13;
  *(_QWORD *)(a1 + 32) = v12;
LABEL_10:
  *(_QWORD *)a1 = 0x8000000000000000LL;
  return a1;
}

