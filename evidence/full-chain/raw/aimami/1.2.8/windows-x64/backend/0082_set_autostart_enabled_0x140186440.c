/* command: set_autostart_enabled
platform: windows-x64
va: 0x140186440
matched_function: sub_140186440
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// 手动切换系统自启动。先按 enabled 启用或禁用，失败直接返回错误。成功后读设置并保存请求值，再回查系统状态并返回 userConfigured=true。读写或回查失败均返回错误，已执行的系统操作不回滚。
__int64 __fastcall sub_140186440()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  signed __int8 *v2; // r8
  char v3; // r9
  char v4; // bl
  signed __int8 *v5; // rdi
  __int64 v6; // rsi
  __int64 *v7; // r14
  signed __int8 v8; // al
  __int128 v9; // kr00_16
  char v10; // r15
  signed __int8 *v11; // r12
  __int64 v12; // rax
  int v13; // eax
  int v15; // eax
  __int64 v16; // rdi
  signed __int8 *v17; // rcx
  __int64 v18; // rax
  signed __int8 *v19; // rdi
  __int64 v20; // rax
  __int64 v21; // rax
  char v22; // dl
  __int64 v23; // rcx
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm2
  __int128 v27; // [rsp+30h] [rbp-50h] BYREF
  __int128 v28; // [rsp+40h] [rbp-40h]
  __int128 v29; // [rsp+50h] [rbp-30h]
  __int128 v30; // [rsp+60h] [rbp-20h]
  __int128 v31; // [rsp+70h] [rbp-10h]
  __int128 v32; // [rsp+80h] [rbp+0h]
  __int128 v33; // [rsp+90h] [rbp+10h]
  __int64 v34; // [rsp+A0h] [rbp+20h]
  __int128 v35; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v36; // [rsp+C0h] [rbp+40h]
  _BYTE v37[24]; // [rsp+C8h] [rbp+48h] BYREF
  __int128 v38; // [rsp+E0h] [rbp+60h]
  __int128 v39; // [rsp+F0h] [rbp+70h]
  __int128 v40; // [rsp+100h] [rbp+80h]
  __int128 v41; // [rsp+110h] [rbp+90h]
  __int128 v42; // [rsp+120h] [rbp+A0h]
  __int128 v43; // [rsp+130h] [rbp+B0h]
  __int128 v44; // [rsp+140h] [rbp+C0h]
  __int128 v45; // [rsp+150h] [rbp+D0h]
  _BYTE v46[104]; // [rsp+160h] [rbp+E0h] BYREF
  __int128 v47; // [rsp+1C8h] [rbp+148h]
  __int128 v48; // [rsp+1D8h] [rbp+158h]
  __int128 v49; // [rsp+1E8h] [rbp+168h]
  __int128 v50; // [rsp+200h] [rbp+180h] BYREF
  __int128 v51; // [rsp+210h] [rbp+190h]
  __int128 v52; // [rsp+220h] [rbp+1A0h]
  __int128 v53; // [rsp+230h] [rbp+1B0h]
  __int128 v54; // [rsp+240h] [rbp+1C0h]
  __int128 v55; // [rsp+250h] [rbp+1D0h]
  __int64 v56; // [rsp+260h] [rbp+1E0h]
  signed __int8 *Address; // [rsp+268h] [rbp+1E8h]
  int v58; // [rsp+270h] [rbp+1F0h]
  char v59; // [rsp+277h] [rbp+1F7h] BYREF
  __int64 v60; // [rsp+278h] [rbp+1F8h]

  v60 = -2;
  v4 = v3;
  v5 = v2;
  v6 = v1;
  v56 = v0;
  if ( !sub_1400219D0((signed __int8 *)(*(_QWORD *)(*(_QWORD *)(v0 + 136) + 5016LL) + 16LL)) )
  {
    *(_QWORD *)v37 = "tauri_plugin_autostart::AutoLaunchManagertauri::menu::plugin::MenuChannels";
    *(_QWORD *)&v37[8] = 41;
    *(_QWORD *)v46 = v37;
    *(_QWORD *)&v46[8] = sub_1401A7BB0;
    sub_141AD8940((__int64)&unk_141BBB018, (__int64)v46, (__int64)&off_141BBB0A0);
  }
  if ( v4 )
    sub_1415A5A10(&v35);
  else
    sub_1415A5BA0(&v35);
  if ( (_QWORD)v35 != -2 )
  {
    *(_QWORD *)&v46[16] = v36;
    *(_OWORD *)v46 = v35;
    *(_QWORD *)&v50 = v46;
    *((_QWORD *)&v50 + 1) = sub_1415A5D30;
    sub_14183E520((__int64)v37, byte_141AE223A, (unsigned __int64)&v50);
    if ( *(_QWORD *)v46 == -1 )
    {
      if ( (v46[8] & 3u) - 2 >= 2 && (v46[8] & 3) != 0 )
      {
        *((_QWORD *)&v50 + 1) = *(_QWORD *)&v46[8] - 1LL;
        LOBYTE(v50) = 3;
        sub_14184E560((__int64)&v50 + 8);
      }
    }
    else if ( *(_QWORD *)v46 )
    {
      sub_140001660(*(void **)&v46[8], *(__int64 *)v46, 1u);
    }
    *(_QWORD *)(v6 + 24) = *(_QWORD *)&v37[16];
    *(_OWORD *)(v6 + 8) = *(_OWORD *)v37;
    goto LABEL_23;
  }
  if ( _InterlockedCompareExchange8(v5, 1, 0) )
    sub_141AD6A90(v5);
  v7 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    LOBYTE(v15) = !sub_141AD7740();
    v58 = v15;
    LOBYTE(v15) = v5[1];
    Address = v5;
    if ( (_BYTE)v15 )
      goto LABEL_10;
  }
  else
  {
    v58 = 0;
    v8 = v5[1];
    Address = v5;
    if ( v8 )
    {
LABEL_10:
      *(_QWORD *)v37 = 0;
      *(_QWORD *)&v37[8] = 1;
      *(_QWORD *)&v37[16] = 0;
      *(_QWORD *)&v46[16] = 1610612768;
      *(_QWORD *)v46 = v37;
      *(_QWORD *)&v46[8] = &off_141B8D8A8;
      if ( (unsigned __int8)sub_14184EC60(
                              (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[in"
                                       "ternal exception] blocking task ran twice.<本地路径>\\.cargo\\registr"
                                       "y\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                              41,
                              (__int64)v46) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcd"
                   "f/library/alloc\\src\\string.rs",
          55,
          (__int64)&v59,
          (__int64)&unk_141B8AF00,
          (__int64)&off_141B8D960);
      v9 = *(_OWORD *)v37;
      v10 = v37[16];
      LODWORD(v50) = *(_DWORD *)&v37[17];
      *(_DWORD *)((char *)&v50 + 3) = *(_DWORD *)&v37[20];
      v11 = Address;
      if ( !(_BYTE)v58 && 2 * *v7 && !sub_141AD7740() )
        v11[1] = 1;
      v12 = (unsigned __int8)*v11;
      *v11 = 0;
      if ( (_BYTE)v12 == 2 )
        WakeByAddressSingle(v11);
      v13 = v50;
      *(_DWORD *)(v6 + 28) = *(_DWORD *)((char *)&v50 + 3);
      *(_DWORD *)(v6 + 25) = v13;
      *(_OWORD *)(v6 + 8) = v9;
      *(_BYTE *)(v6 + 24) = v10;
LABEL_23:
      *(_QWORD *)v6 = -1;
      goto LABEL_24;
    }
  }
  v16 = (__int64)(v5 + 8);
  sub_140C7A190((__int64)v46, v16);
  v50 = *(_OWORD *)&v46[8];
  v51 = *(_OWORD *)&v46[24];
  v52 = *(_OWORD *)&v46[40];
  v53 = *(_OWORD *)&v46[56];
  v54 = *(_OWORD *)&v46[72];
  v55 = *(_OWORD *)&v46[88];
  if ( *(_QWORD *)v46 == 2 )
  {
    v27 = v50;
    v28 = v51;
    v29 = v52;
    v30 = v53;
    v31 = v54;
    v32 = v55;
  }
  else
  {
    v45 = v49;
    v44 = v48;
    v43 = v47;
    *(_OWORD *)&v37[8] = v50;
    v38 = v51;
    v39 = v52;
    v40 = v53;
    v41 = v54;
    v42 = v55;
    *(_QWORD *)v37 = *(_QWORD *)v46;
    BYTE11(v45) = v4;
    sub_140C7AD10(&v27, v16, (__int64)v37);
    sub_14003F1E0();
  }
  if ( (_QWORD)v27 == -1 )
  {
    v19 = Address;
    if ( !(_BYTE)v58 && 2 * *v7 && !sub_141AD7740() )
      v19[1] = 1;
    v20 = (unsigned __int8)*v19;
    *v19 = 0;
    if ( (_BYTE)v20 == 2 )
      WakeByAddressSingle(v19);
    sub_140185E90();
    v21 = *(_QWORD *)v37;
    v22 = v37[8];
    if ( *(_QWORD *)v37 == -1 )
    {
      sub_140F0DDE0((__int64)v46, v37[8], 1);
      *(_OWORD *)(v6 + 64) = *(_OWORD *)&v46[64];
      v24 = *(_OWORD *)v46;
      v25 = *(_OWORD *)&v46[16];
      v26 = *(_OWORD *)&v46[32];
      *(_OWORD *)(v6 + 48) = *(_OWORD *)&v46[48];
      *(_OWORD *)(v6 + 32) = v26;
      *(_OWORD *)(v6 + 16) = v25;
      *(_OWORD *)v6 = v24;
      goto LABEL_24;
    }
    v23 = *(_QWORD *)&v37[9];
    *(_QWORD *)(v6 + 24) = *(_QWORD *)&v37[16];
    *(_QWORD *)(v6 + 17) = v23;
    *(_QWORD *)(v6 + 8) = v21;
    *(_BYTE *)(v6 + 16) = v22;
    goto LABEL_23;
  }
  *(_OWORD *)&v46[80] = v32;
  *(_OWORD *)&v46[64] = v31;
  *(_OWORD *)&v46[48] = v30;
  *(_OWORD *)&v46[32] = v29;
  *(_OWORD *)&v46[16] = v28;
  *(_OWORD *)v46 = v27;
  *(_QWORD *)&v50 = 0;
  *((_QWORD *)&v50 + 1) = 1;
  *(_QWORD *)&v51 = 0;
  *(_QWORD *)&v37[16] = 1610612768;
  *(_QWORD *)v37 = &v50;
  *(_QWORD *)&v37[8] = &off_141B8D8A8;
  if ( sub_140F52790(v46, (__int64 *)v37) )
    sub_141AD86E0(
      (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/li"
               "brary/alloc\\src\\string.rs",
      55,
      (__int64)&v59,
      (__int64)&unk_141B8AF00,
      (__int64)&off_141B8D960);
  v34 = v51;
  v33 = v50;
  sub_140040080();
  *(_QWORD *)(v6 + 24) = v34;
  *(_OWORD *)(v6 + 8) = v33;
  *(_QWORD *)v6 = -1;
  if ( !(_BYTE)v58 && 2 * *v7 && !sub_141AD7740() )
    Address[1] = 1;
  v17 = Address;
  v18 = (unsigned __int8)*Address;
  *Address = 0;
  if ( (_BYTE)v18 == 2 )
    WakeByAddressSingle(v17);
LABEL_24:
  sub_14003A1C0();
  return v6;
}

