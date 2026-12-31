/* command: get_usage_refresh_all_accounts
platform: windows-x64
va: 0x1407e1a80
matched_function: sub_1407E1A80
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 get_usage_refresh_all_accounts]
// 命令: get_usage_refresh_all_accounts | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"wire_arguments":{},"validation":"No caller payload fields; only the injected state listed by the dispatcher is resolved","injected":["repo"]}
// 返回 DTO: {"transport":{"resolve":"Successful JSON value; no extra Tauri wrapper is added","reject":"JSON string (Tauri invoke rejection), not a success envelope","serialization_failure":"JSON encoder failure is formatted with Display and rejected via 0x140344ef0"},"type":"boolean","nullable":false,"encoder":"0x14030f0f0","default":false}
// 关键错误路径: [{"condition":"Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type","route":"0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm","wire":"Tauri rejection string; command/argument name included by native decoder","business_called":false},{"condition":"Repository mutex poison flag set","message":"poisoned lock: another task failed inside","wire":"Tauri rejection string"},{"condition":"Settings missing/read/parse/normalization failure","result":"Settings read/parse failures are discarded and default false is returned; lock poison still rejects"},"JSON encoder failure is formatted with Display and rejected via 0x140344ef0"]
// 副作用（破坏性操作标 ⚠）: ["Repository mutex acquisition/release and settings file read; no write and no refresh is scheduled"]
// 业务终点: Return usageRefreshAllAccounts; missing setting defaults false
__int64 __fastcall sub_1407E1A80(__int64 a1, signed __int8 *a2)
{
  __int64 *v3; // rdi
  signed __int8 v4; // al
  __m128i v5; // kr00_16
  char v6; // r15
  signed __int8 *v7; // r12
  signed __int8 v8; // al
  int v9; // ecx
  signed __int8 *v10; // rdi
  signed __int8 *v11; // rbx
  int v12; // eax
  char v13; // bl
  signed __int8 *v14; // rcx
  signed __int8 v15; // al
  __m128i v17; // [rsp+30h] [rbp-50h] BYREF
  __int64 v18; // [rsp+40h] [rbp-40h]
  __m128i v19; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v20; // [rsp+D8h] [rbp+58h]
  __int64 v21; // [rsp+E0h] [rbp+60h]
  __int128 v22; // [rsp+E8h] [rbp+68h]
  __int64 v23; // [rsp+F8h] [rbp+78h]
  __int64 v24; // [rsp+100h] [rbp+80h]
  __int64 v25; // [rsp+108h] [rbp+88h]
  __int64 v26; // [rsp+120h] [rbp+A0h]
  __int64 v27; // [rsp+138h] [rbp+B8h]
  char v28; // [rsp+150h] [rbp+D0h]
  int v29; // [rsp+158h] [rbp+D8h]
  _DWORD v30[2]; // [rsp+160h] [rbp+E0h]
  signed __int8 *Address; // [rsp+168h] [rbp+E8h]
  char v32; // [rsp+173h] [rbp+F3h] BYREF
  int v33; // [rsp+174h] [rbp+F4h]
  __int64 v34; // [rsp+178h] [rbp+F8h]

  v34 = -2;
  if ( _InterlockedCompareExchange8(a2, 1, 0) )
  {
    v10 = a2;
    sub_141AD6A90(a2);
    a2 = v10;
  }
  v3 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    v11 = a2;
    LOBYTE(v12) = sub_141AD7740();
    a2 = v11;
    LOBYTE(v12) = v12 ^ 1;
    v33 = v12;
    LOBYTE(v12) = v11[1];
    Address = v11;
    if ( (_BYTE)v12 )
      goto LABEL_5;
  }
  else
  {
    v33 = 0;
    v4 = a2[1];
    Address = a2;
    if ( v4 )
    {
LABEL_5:
      v19.m128i_i64[0] = 0;
      v19.m128i_i64[1] = 1;
      v20 = 0;
      v18 = 1610612768;
      v17.m128i_i64[0] = (__int64)&v19;
      v17.m128i_i64[1] = (__int64)&off_141BCEA90;
      if ( (unsigned __int8)sub_14184EC60(
                              (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[in"
                                       "ternal exception] blocking task ran twice.<本地路径>\\.cargo\\registr"
                                       "y\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                              41,
                              (__int64)&v17) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/library/alloc\\src\\string.rs",
          55,
          (__int64)&v32,
          (__int64)&unk_141BCB478,
          (__int64)&off_141BD0878);
      v5 = v19;
      v6 = v20;
      v30[0] = *(_DWORD *)((char *)&v20 + 1);
      *(_DWORD *)((char *)v30 + 3) = HIDWORD(v20);
      v7 = Address;
      if ( !(_BYTE)v33 && 2 * *v3 && !sub_141AD7740() )
        v7[1] = 1;
      v8 = *v7;
      *v7 = 0;
      if ( v8 == 2 )
        WakeByAddressSingle(v7);
      *(__m128i *)a1 = v5;
      *(_BYTE *)(a1 + 16) = v6;
      v9 = *(_DWORD *)((char *)v30 + 3);
      *(_DWORD *)(a1 + 17) = v30[0];
      *(_DWORD *)(a1 + 20) = v9;
      return a1;
    }
  }
  sub_140C7A190((__int64)&v17, (__int64)(a2 + 8));
  if ( v17.m128i_i32[0] == 2 )
  {
    v20 = 0;
    v21 = 1;
    v22 = 0;
    v25 = -1;
    v26 = -1;
    v19.m128i_i64[0] = 0;
    v27 = -1;
    v28 = 0;
    v23 = 8;
    v24 = 0;
    v29 = 0x2000000;
    sub_140C433A0((__int64)&v17.m128i_i64[1]);
    v13 = 0;
  }
  else
  {
    sub_141A86D50(&v19, &v17, 0x98u);
    v13 = BYTE2(v29);
  }
  sub_14003F1E0();
  *(_BYTE *)(a1 + 8) = v13;
  *(_QWORD *)a1 = -1;
  if ( !(_BYTE)v33 && 2 * *v3 && !sub_141AD7740() )
    Address[1] = 1;
  v14 = Address;
  v15 = *Address;
  *Address = 0;
  if ( v15 == 2 )
    WakeByAddressSingle(v14);
  return a1;
}

