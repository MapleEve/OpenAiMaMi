# 1.2.7 → 1.2.8 macos 非 Relay 逻辑差异

当前封存状态：Phase 4 Tier-5，独立审查 **APPROVE**（`independent_review_status="approved"`）。仅对 95 个非 Relay 生产命令（macOS 95 + Windows 95 个平台结果），`consumerStartReady=true`、`strictImplementationUse=true`、`readyToImplement=true`、`implementation_use=true`、`gate_accepted=true`；`dim6="PASS_STATIC_ACCEPTANCE_MAPPING"`。授权模式为 `reverse_guided_six_dim_static_accepted_no_live_parity_claim`。

`full_leaf_100=false`、`full_leaf_100_definition_v2=false`、`live_reference=false`、`runtime_tests_executed=false`、`fullAppCoverageStatus="not-full-app"`。静态验收草案不代表已执行测试、真机一致性或全 App 完成。`custom_instructions×5` 仍为 `do_not_implement`（`true_gap_no_backend_handler`）；Relay excluded，voice/audio/capture/runtime-settings/trigger-listener 原排除面不变。禁止跨平台补齐字段、错误、OS 行为或嵌套 DTO 的未证明默认值与 nullability。

## 版本比较的证据边界

1.2.7 是以 1.2.6 为起点、含 pre→release 的增量；1.2.8 是独立的非 Relay 95 命令静态基线。历史 147 IPC 与当前 95 不是同一分母，不能算作删除 52 命令。BASELINE-FINAL、SYSTEM-DIFF 和 FULL-DELTA-SUMMARY 没有逐命令 1.2.7→1.2.8 函数体差分，因此不能把“本版合同更完整”写成“业务行为已变化”，也不能凭同名认定完全未变。

| 面 | 1.2.7 已有行为/边界 | 1.2.8 消费结论 | 是否证明业务变化 |
| --- | --- | --- | --- |
| accounts | OAuth、别名、重置记录、用量刷新、切换与失败恢复 | 当前独立合同覆盖输入校验、锁、持久化、重启与失败恢复顺序；不可套用旧地址 | 未给出逐命令版本 diff，保留当前合同，不声称新增/删除或完全不变 |
| sessions / analytics / models | 线程清理/导出、统计双维重构与消息 DTO | 当前 95 分母内按独立 DTO、null/省略、删除 guard 与回滚边界消费 | 旧版重构是历史事实，本版未再证明同类重构 |
| antigravity | 既有账号/OAuth 与客户端增强面 | 独立平台账号、Channel、凭据存储与增强分支合同 | 未证明全面不变或本版新增；OS 分叉不是版本新增 |
| system / run / platform | 启动/退出/更新/窗口/调度/自启 | 本版记录原生终点与错误边界；破坏性 ⚠ guard 必须保留 | 仅有当前事实，不虚构版本变化 |
| supplementary | MCP、skills、日志、诊断包 | 本版补齐逐分支输入、写入/删除、临时文件与错误反馈 | 合同补证变化，不等于运行时行为变化 |
| 门禁与验收 | 1.2.7 消费合同 dim6 留白、readyToImplement=false | 1.2.8 95 命令 Tier-5、静态 dim6 与独立 APPROVE | 明确变化的是证据范围和消费者授权，非全 App 实现 |
| 排除面 | voice/audio/capture/runtime-settings/trigger-listener 不在实现范围 | 排除边界保持；本次另明确 Relay excluded 与 custom_instructions×5 do_not_implement | 排除不等于删除功能；无原生 handler 的五项仍禁实现 |

## 平台差异与执行要求

macOS 1.2.7 合同与 1.2.8 证据的输入构建和地址基准不同；1.2.8 历史目录 macos-arm64 实为 x86_64 分析 slice。Keychain/Unix/AppKit 只依据本版同平台合同；不能从 Windows 注册方式或 DTO 反推 macOS。

全部 95 命令的当前输入/输出/错误/⚠ 副作用见 [自足合同](CONSUMER-CONTRACT-1.2.8.md)，同目录 `FULL-CHAIN-1.2.8*.md` 与 `../SYSTEM-DIFF.md` 可核对平台证据。跨版本归纳以顶层 `BASELINE-FINAL-1.2.8.md` 和 `FULL-DELTA-SUMMARY-BASELINE-1.2.7-TO-1.2.8.md` 为依据。没有证据的版本差异保留未知，不能据此省略当前错误、警告或破坏性保护。
