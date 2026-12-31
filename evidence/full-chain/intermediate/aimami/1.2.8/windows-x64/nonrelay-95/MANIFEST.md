# Windows PE 静态证据包

SOT: <内部存储>/raw/binary/AiMaMi 1.2.8 win64.exe
SHA-256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546

- pseudocode/: 当前 Windows IDA 实际 Hex-Rays 输出，95 条命令按目标文件排序；清单记录实际函数名、VA 与函数体哈希。
- frontend/: 仅复制 <内部存储>/raw/aimami/1.2.8/windows-x64/frontend，控制流增加 mutate 分派与直接源码 guard 证据；guard-audit.json 保存具体无 preflight 路径摘录。
- call-trees/: 原 Phase 1 闭包的语义路径，逐文件保存源路径、行号、完整闭包链；不把线性邻接误称独立验证的直接调用。
- symbols.raw.txt / symbols.rustfilt.txt: Windows function-universe 实际符号与当前函数名；PE 去符号没有新造 Rust 模块名。
- pe/info.txt / binary-info.txt: SOT 实际头部与 file 输出。
- interfaces/: 原版报告构建器输出。
- implementation-targets.txt: 原 95 条非 Relay 目标清单。
- IDB mutations=0; idb_save=0; dim6=null; live_reference=false；本包只覆盖静态命令范围。
