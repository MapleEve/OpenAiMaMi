/* command: check_update_installability
platform: windows-x64
va: 0x140c0ed20
matched_function: sub_140C0ED20
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 check_update_installability]
// 命令: check_update_installability | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"business_arguments":[]}
// 返回 DTO: {"transport":"resolve independent JSON object; not common envelope","encoder":"0x140f5e7c0","type":"object","nullable":false,"fields":{"canInstall":{"type":"boolean = true","nullable":false,"optional":false},"code":{"type":"string = ok","nullable":false,"optional":false},"executablePath":{"type":"string|null","nullable":true,"optional":false},"bundlePath":{"type":"string|null = null","nullable":true,"optional":false},"translocated":{"type":"boolean = false","nullable":false,"optional":false},"quarantined":{"type":"boolean = false","nullable":false,"optional":false}}}
// 关键错误路径: {"transport":"reject string (type tag 3); resolver discriminant 1, success 0","serialization":"JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO","resolver_ea":"0x140344ef0","current_exe":"GetModuleFileNameW error 被吞掉，executablePath=null；不将路径失败转为 canInstall=false","wrapper":"body 首 qword -1 才转字符串错误；当前所见 body 总构造正常对象"}
// 副作用（破坏性操作标 ⚠）: ["只读当前进程可执行路径，无磁盘写入。"]
// 业务终点: 安装许可 DTO 返回；不做写权限探测、下载、替换或可安装实测。
__int64 __fastcall sub_140C0ED20(__int64 a1)
{
  __int64 v1; // rbx
  _WORD *v3; // rax
  __m128i *v4; // r15
  unsigned __int64 v5; // rdi
  __int64 v6; // r14
  __m128i *v7; // rax
  __int64 v8; // rdx
  _QWORD v10[2]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h] BYREF
  __m128i *v12; // [rsp+40h] [rbp-30h]
  signed __int64 v13; // [rsp+48h] [rbp-28h]
  _WORD *v14; // [rsp+58h] [rbp-18h]
  __int64 v15; // [rsp+60h] [rbp-10h]
  void *v16; // [rsp+68h] [rbp-8h]
  __int64 v17; // [rsp+70h] [rbp+0h]

  v17 = -2;
  nullsub_1();
  v3 = (_WORD *)sub_140001650(2, 1);
  if ( !v3 )
    sub_141AD838A(1, 2);
  v14 = v3;
  *v3 = 27503;
  sub_141823F60(&v11);
  if ( v11 != -1 )
  {
    v15 = v11;
    v16 = v12;
    sub_14183DB00(&v11, v12, v13);
    v4 = v12;
    v5 = v13;
    if ( v13 < 0 )
    {
      v6 = 0;
      goto LABEL_5;
    }
    if ( v13 )
    {
      nullsub_1();
      v6 = 1;
      v7 = (__m128i *)sub_140001650(v5, 1);
      if ( !v7 )
      {
LABEL_5:
        v10[1] = v4;
        sub_141AD838A(v6, v5);
      }
      v1 = (__int64)v7;
      sub_141A86D50(v7, v4, v5);
      v8 = v11;
      if ( v11 <= 0 )
        goto LABEL_14;
    }
    else
    {
      v1 = 1;
      v8 = v11;
      if ( v11 <= 0 )
      {
LABEL_14:
        if ( v15 )
          sub_140001660(v16, v15, 1u);
        goto LABEL_16;
      }
    }
    sub_140001660(v4, v8, 1u);
    goto LABEL_14;
  }
  if ( ((unsigned __int8)v12 & 3u) - 2 >= 2 && ((unsigned __int8)v12 & 3) != 0 )
  {
    v10[0] = (char *)v12 - 1;
    sub_14184E560((__int64)v10);
  }
  v5 = -1;
LABEL_16:
  *(_WORD *)(a1 + 72) = 1;
  *(_QWORD *)a1 = 2;
  *(_QWORD *)(a1 + 8) = v14;
  *(_QWORD *)(a1 + 16) = 2;
  *(_QWORD *)(a1 + 24) = v5;
  *(_QWORD *)(a1 + 32) = v1;
  *(_QWORD *)(a1 + 40) = v5;
  *(_QWORD *)(a1 + 48) = -1;
  *(_BYTE *)(a1 + 74) = 0;
  return a1;
}

