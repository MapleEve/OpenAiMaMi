/* command: get_usage_refresh_interval
platform: windows-x64
va: 0x1407df5e0
matched_function: sub_1407DF5E0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 get_usage_refresh_interval]
// 命令: get_usage_refresh_interval | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"wire_arguments":{},"validation":"No caller payload fields; only the injected state listed by the dispatcher is resolved","injected":["repo"]}
// 返回 DTO: {"transport":{"resolve":"Successful JSON value; no extra Tauri wrapper is added","reject":"JSON string (Tauri invoke rejection), not a success envelope","serialization_failure":"JSON encoder failure is formatted with Display and rejected via 0x140344ef0"},"type":"string enum(manual,30s,1m,3m,5m)","nullable":false,"encoder":"0x14030d870 -> 0x140e78ab0","default":"1m"}
// 关键错误路径: [{"condition":"Injected app/repo/manager/mutationGate state lookup fails, or required payload field is missing/wrong type","route":"0x141a878e0 / typed argument decoder -> 0x140344ef0 error arm","wire":"Tauri rejection string; command/argument name included by native decoder","business_called":false},{"condition":"Repository mutex poison flag set","message":"poisoned lock: another task failed inside","wire":"Tauri rejection string"},{"condition":"Settings missing/read/parse/normalization failure","result":"Read/parse failure, absent or unsupported saved interval -> successful 1m"},"JSON encoder failure is formatted with Display and rejected via 0x140344ef0"]
// 副作用（破坏性操作标 ⚠）: ["Repository mutex acquisition/release and settings file read; no write and no refresh is scheduled"]
// 业务终点: Return canonical refresh interval string
__int64 __fastcall sub_1407DF5E0(__int64 a1, signed __int8 *a2)
{
  __int64 *v3; // rdi
  signed __int8 v4; // al
  __int64 v5; // rbx
  __int64 v6; // r14
  char v7; // r15
  signed __int8 *v8; // r12
  signed __int8 v9; // al
  int v10; // ecx
  signed __int8 *v11; // rdi
  signed __int8 *v12; // rbx
  int v13; // eax
  signed __int8 *v14; // rcx
  signed __int8 v15; // al
  __int128 v17; // [rsp+30h] [rbp-50h] BYREF
  __int64 v18; // [rsp+40h] [rbp-40h]
  __int64 v19; // [rsp+48h] [rbp-38h] BYREF
  __int64 v20; // [rsp+50h] [rbp-30h]
  __int64 v21; // [rsp+58h] [rbp-28h]
  _DWORD v22[2]; // [rsp+60h] [rbp-20h]
  signed __int8 *Address; // [rsp+68h] [rbp-18h]
  char v24; // [rsp+73h] [rbp-Dh] BYREF
  int v25; // [rsp+74h] [rbp-Ch]
  __int64 v26; // [rsp+78h] [rbp-8h]

  v26 = -2;
  if ( _InterlockedCompareExchange8(a2, 1, 0) )
  {
    v11 = a2;
    sub_141AD6A90(a2);
    a2 = v11;
  }
  v3 = off_14245D210;
  if ( 2 * *off_14245D210 )
  {
    v12 = a2;
    LOBYTE(v13) = sub_141AD7740();
    a2 = v12;
    LOBYTE(v13) = v13 ^ 1;
    v25 = v13;
    LOBYTE(v13) = v12[1];
    Address = v12;
    if ( (_BYTE)v13 )
      goto LABEL_5;
  }
  else
  {
    v25 = 0;
    v4 = a2[1];
    Address = a2;
    if ( v4 )
    {
LABEL_5:
      v19 = 0;
      v20 = 1;
      v21 = 0;
      v18 = 1610612768;
      *(_QWORD *)&v17 = &v19;
      *((_QWORD *)&v17 + 1) = &off_141BCEA90;
      if ( (unsigned __int8)sub_14184EC60(
                              (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[in"
                                       "ternal exception] blocking task ran twice.<本地路径>\\.cargo\\registr"
                                       "y\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                              41,
                              (__int64)&v17) )
        sub_141AD86E0(
          (__int64)"a Display implementation returned an error unexpectedly/rustc/20ddd01716a87c0fcf06ae4752d85a4abc15bcdf/library/alloc\\src\\string.rs",
          55,
          (__int64)&v24,
          (__int64)&unk_141BCB478,
          (__int64)&off_141BD0878);
      v5 = v19;
      v6 = v20;
      v7 = v21;
      v22[0] = *(_DWORD *)((char *)&v21 + 1);
      *(_DWORD *)((char *)v22 + 3) = HIDWORD(v21);
      v8 = Address;
      if ( !(_BYTE)v25 && 2 * *v3 && !sub_141AD7740() )
        v8[1] = 1;
      v9 = *v8;
      *v8 = 0;
      if ( v9 == 2 )
        WakeByAddressSingle(v8);
      *(_QWORD *)(a1 + 8) = v5;
      *(_QWORD *)(a1 + 16) = v6;
      *(_BYTE *)(a1 + 24) = v7;
      v10 = *(_DWORD *)((char *)v22 + 3);
      *(_DWORD *)(a1 + 25) = v22[0];
      *(_DWORD *)(a1 + 28) = v10;
      *(_QWORD *)a1 = 1;
      return a1;
    }
  }
  sub_140C95EE0(&v17, a2 + 8);
  *(_QWORD *)(a1 + 24) = v18;
  *(_OWORD *)(a1 + 8) = v17;
  *(_QWORD *)a1 = 0;
  if ( !(_BYTE)v25 && 2 * *v3 && !sub_141AD7740() )
    Address[1] = 1;
  v14 = Address;
  v15 = *Address;
  *Address = 0;
  if ( v15 == 2 )
    WakeByAddressSingle(v14);
  return a1;
}

