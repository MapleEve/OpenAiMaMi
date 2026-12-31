/* command: set_api_proxy_config
platform: windows-x64
va: 0x1407dc8f0
matched_function: sub_1407DC8F0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 set_api_proxy_config]
// 命令: set_api_proxy_config | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"mode":{"type":"direct|manual string enum","required":true,"nullable":false},"url":{"type":"string|null","required":false,"nullable":true},"injected":"repo","normalization":"manual：Unicode trim；空/缺失拒绝；URL parse 后只允许 http、https、socks5、socks5h；direct：丢弃URL为None；不展开变量或~"}
// 返回 DTO: {"transport":"Tauri resolve JSON / reject string; resolver discriminant 0 success, 1 error; no invented success=false response","encoder":"0x140f53c00","fields":{"schemaVersion":{"type":"i32 = 1","nullable":false,"optional":false},"success":{"type":"boolean = true","nullable":false,"optional":false},"code":{"type":"string = ok","nullable":false,"optional":false},"message":{"type":"string = Success","nullable":false,"optional":false},"warnings":{"type":"Warning[]","nullable":false,"optional":false},"data":{"type":"object","nullable":false,"optional":false}},"data":{"type":"object","nullable":false,"fields":{"api":{"type":"object","nullable":false,"optional":false}},"api":{"fields":{"proxy":{"type":"NetworkSettingsDto","nullable":false,"optional":false}}},"definitions":{"NetworkSettingsDto":{"serializer":"0x140eb07f0","fields":{"mode":{"type":"enum(direct,ma
//   nual)","nullable":false,"optional":false},"url":{"type":"string|null","nullable":true,"optional":false}},"scope":"Only static serialization types; no machine settings or endpoint values inspected."}}},"definitions":{"Warning":{"serializer":"0x140eb13f0","fields":{"code":{"type":"string","nullable":false,"optional":false},"message":{"type":"string","nullable":false,"optional":false}}}}}
// 关键错误路径: {"transport":"reject string (type tag 3); resolver discriminant 1, success 0","serialization":"JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO","resolver_ea":"0x140344ef0","arguments":"mode 缺失/未知variant/类型不符、url非string且非null → invalid args；url缺失按None","manual":"Manual proxy mode requires a proxy URL；解析失败或scheme不在允许集产生 validation Display error","storage":"poisoned lock、设置读取/目录创建/JSON编码/写入/替换失败 → reject string；不构造 success=false"}
// 副作用（破坏性操作标 ⚠）: ["⚠ 更新应用 settings.json 配置，临时文件写入、替换及失败清理；路径准备可能迁移旧目录。","仅静态程序契约，未运行命令或读取本机环境设置，真实外部写入0次。"]
// 业务终点: 保存归一配置后返回 data.api.proxy={mode,url}，此函数未执行网络连通性探测。
__int64 __fastcall sub_1407DC8F0(__int64 a1, signed __int8 *a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 *v6; // rdi
  signed __int8 v7; // al
  __int128 v8; // kr00_16
  char v9; // r15
  signed __int8 *v10; // r12
  signed __int8 v11; // al
  int v12; // eax
  __int64 v13; // rdx
  signed __int8 *v14; // rdi
  signed __int8 *v15; // r14
  int v16; // eax
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm2
  signed __int8 *v20; // rbx
  signed __int8 v21; // al
  __int128 v23; // [rsp+30h] [rbp-50h]
  __int64 v24; // [rsp+40h] [rbp-40h]
  _BYTE v25[112]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v26; // [rsp+C0h] [rbp+40h] BYREF
  __int128 v27; // [rsp+D0h] [rbp+50h]
  __int128 v28; // [rsp+E0h] [rbp+60h]
  __int128 v29; // [rsp+F0h] [rbp+70h]
  __int128 v30; // [rsp+100h] [rbp+80h]
  __int128 v31; // [rsp+110h] [rbp+90h]
  __int64 v32[3]; // [rsp+120h] [rbp+A0h] BYREF
  __int128 v33; // [rsp+138h] [rbp+B8h] BYREF
  __int64 v34; // [rsp+148h] [rbp+C8h]
  __int64 v35; // [rsp+150h] [rbp+D0h]
  signed __int8 *Address; // [rsp+158h] [rbp+D8h]
  int v37; // [rsp+160h] [rbp+E0h]
  char v38; // [rsp+166h] [rbp+E6h] BYREF
  char v39; // [rsp+167h] [rbp+E7h]
  __int64 v40; // [rsp+168h] [rbp+E8h]

  v40 = -2;
  v35 = a4;
  if ( _InterlockedCompareExchange8(a2, 1, 0) )
  {
    v39 = 1;
    LOBYTE(v4) = a3;
    v14 = a2;
    sub_141AD6A90(a2);
    a2 = v14;
    a3 = v4;
  }
  v6 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    v39 = 1;
    LOBYTE(v4) = a3;
    v15 = a2;
    LOBYTE(v16) = sub_141AD7740();
    a2 = v15;
    a3 = v4;
    LOBYTE(v16) = v16 ^ 1;
    v37 = v16;
    LOBYTE(v16) = v15[1];
    Address = v15;
    if ( (_BYTE)v16 )
      goto LABEL_5;
  }
  else
  {
    v37 = 0;
    v7 = a2[1];
    Address = a2;
    if ( v7 )
    {
LABEL_5:
      *(_QWORD *)&v26 = 0;
      *((_QWORD *)&v26 + 1) = 1;
      *(_QWORD *)&v27 = 0;
      *(_QWORD *)&v25[16] = 1610612768;
      *(_QWORD *)v25 = &v26;
      *(_QWORD *)&v25[8] = &off_141BCEA90;
      if ( (unsigned __int8)sub_14184EC60(
                              (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[in"
                                       "ternal exception] blocking task ran twice.<本地路径>\\.cargo\\registr"
                                       "y\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                              41,
                              (__int64)v25) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/library/alloc\\src\\string.rs",
          55,
          (__int64)&v38,
          (__int64)&unk_141BCB478,
          (__int64)&off_141BD0878);
      v8 = v26;
      v9 = v27;
      LODWORD(v32[0]) = *(_DWORD *)((char *)&v27 + 1);
      *(_DWORD *)((char *)v32 + 3) = DWORD1(v27);
      v10 = Address;
      if ( !(_BYTE)v37 )
      {
        if ( 2 * *v6 )
        {
          v39 = 1;
          if ( !sub_141AD7740() )
            v10[1] = 1;
        }
      }
      v11 = *v10;
      *v10 = 0;
      if ( v11 == 2 )
      {
        v39 = 1;
        WakeByAddressSingle(v10);
      }
      v12 = v32[0];
      *(_DWORD *)(a1 + 28) = *(_DWORD *)((char *)v32 + 3);
      *(_DWORD *)(a1 + 25) = v12;
      *(_OWORD *)(a1 + 8) = v8;
      *(_BYTE *)(a1 + 24) = v9;
      *(_QWORD *)a1 = -1;
      v13 = *(_QWORD *)v35;
      if ( *(_QWORD *)v35 != -1 && v13 )
        sub_140001660(*(void **)(v35 + 8), v13, 1u);
      return a1;
    }
  }
  sub_140C83FF0(v25, a2 + 8, a3, v35);
  if ( *(_QWORD *)v25 == -1 )
  {
    v31 = *(_OWORD *)&v25[88];
    v30 = *(_OWORD *)&v25[72];
    v29 = *(_OWORD *)&v25[56];
    v28 = *(_OWORD *)&v25[40];
    v27 = *(_OWORD *)&v25[24];
    v26 = *(_OWORD *)&v25[8];
    *(_QWORD *)&v33 = 0;
    *((_QWORD *)&v33 + 1) = 1;
    v34 = 0;
    v32[2] = 1610612768;
    v32[0] = (__int64)&v33;
    v32[1] = (__int64)&off_141BCEA90;
    if ( sub_140F52790(&v26, v32) )
      sub_141AD86E0(
        (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/library/alloc\\src\\string.rs",
        55,
        (__int64)&v38,
        (__int64)&unk_141BCB478,
        (__int64)&off_141BD0878);
    v24 = v34;
    v23 = v33;
    sub_140737420((__int64)&v25[8]);
    *(_QWORD *)(a1 + 24) = v24;
    *(_OWORD *)(a1 + 8) = v23;
    *(_QWORD *)a1 = -1;
    v20 = Address;
    if ( (_BYTE)v37 )
      goto LABEL_20;
    goto LABEL_19;
  }
  *(_OWORD *)(a1 + 96) = *(_OWORD *)&v25[96];
  *(_OWORD *)(a1 + 80) = *(_OWORD *)&v25[80];
  *(_OWORD *)(a1 + 64) = *(_OWORD *)&v25[64];
  v17 = *(_OWORD *)v25;
  v18 = *(_OWORD *)&v25[16];
  v19 = *(_OWORD *)&v25[32];
  *(_OWORD *)(a1 + 48) = *(_OWORD *)&v25[48];
  *(_OWORD *)(a1 + 32) = v19;
  *(_OWORD *)(a1 + 16) = v18;
  *(_OWORD *)a1 = v17;
  v20 = Address;
  if ( !(_BYTE)v37 )
  {
LABEL_19:
    if ( 2 * *v6 )
    {
      v39 = 0;
      if ( !sub_141AD7740() )
        v20[1] = 1;
    }
  }
LABEL_20:
  v21 = *v20;
  *v20 = 0;
  if ( v21 == 2 )
  {
    v39 = 0;
    WakeByAddressSingle(v20);
  }
  return a1;
}

