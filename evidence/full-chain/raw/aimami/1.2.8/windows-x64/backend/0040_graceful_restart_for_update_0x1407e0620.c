/* command: graceful_restart_for_update
platform: windows-x64
va: 0x1407e0620
matched_function: sub_1407E0620
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 graceful_restart_for_update]
// 命令: graceful_restart_for_update | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"business_arguments":[],"injected":"app"}
// 返回 DTO: {"transport":"成功路径 noreturn；不承诺 resolve null；app 提取失败 reject string","type":"never","nullable":false}
// 关键错误路径: {"transport":"reject string (type tag 3); resolver discriminant 1, success 0","serialization":"JSON serializer error formatted as string; resolver consumed or poisoned resolver mutex panics, not a business DTO","resolver_ea":"0x140344ef0","marker":"标记错误被释放并忽略，继续重启","restart":"路径获取失败或进程创建失败仍 ExitProcess(0)；异线程投递成功进入等待，投递失败走本线程清理重启；poisoned app lock panic","normal_response":"成功启动重启后无常规 DTO，禁止声称返回正常 JSON"}
// 副作用（破坏性操作标 ⚠）: ["⚠ 创建/覆盖更新 reveal 标记，可能迁移旧目录，生成进程并退出当前进程。","真实 marker 写入、重启、进程创建/退出 0 次。"]
// 业务终点: 写入尽力而为的 reveal 标记后进入 Tauri restart，不返回正常成功对象。
void __fastcall __noreturn sub_1407E0620(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3[3]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v4; // [rsp+38h] [rbp-8h]
  __int64 v5; // [rsp+40h] [rbp+0h]

  v5 = -2;
  v4 = a2;
  LOBYTE(a2) = 1;
  sub_140C0DC30(v3, a2);
  v2 = v4;
  if ( v3[0] != -1 )
  {
    if ( v3[0] )
      sub_140001660((void *)v3[1], v3[0], 1u);
  }
  sub_1406C0EF0(v2);
}

