# AiMaMi 1.2.8 non-Relay command bundle

## Confirmed
- The binary at raw/binary/AiMaMi 1.2.8.app/Contents/MacOS/AiMaMi has 76645312 bytes and SHA-256 88e6a2ef236f654751bc3379b0784c436e83c5bd9a33ec28d8980995ab5e598f; file reports a Universal Mach-O containing x86_64 and arm64.
- The historical macos-arm64 evidence directory contains x86_64 analysis, as declared by actual_IDA_slice in intermediate/aimami/1.2.8/macos-arm64/nonrelay-95-reconciled.json; this bundle sets slice_arch accordingly.
- implementation-targets.txt contains 95 unique commands and exactly matches the 95 reconciled command records.
- pseudocode/pseudocode-manifest.jsonl records 95 unchanged real C bodies, selected by exact owner EA and symbol identity from existing IDA exports; none is a drop_in_place function or a Relay mid-function attribution.
- frontend/frontend-control-flow.jsonl covers all 95 target terminal_call.command values, including the source-verified non-oauth Re.mutate branch at frontend/beautified/antigravity-accounts-BvRa4NP6.js:146.
- call-trees/ contains 95 command graphs with actual dispatcher callsites, recovered asynchronous task bindings and direct C callees; no sibling edge is presented as a sequential execution trace.
- owner-gates.json records both write targets as exit 0 ALLOW/first with <审计会话>; REVERSE-STATUS.md was read as bytes and has zero NUL characters.
- nonrelay-contracts.jsonl has no quit_keeping_router row; its graph instead cites nonrelay-95-reconciled.json, nonrelay-command-coverage-evidence.jsonl, dispatcher-routing.json and its real synchronous dispatcher closure. No contract record was synthesized.

## Inferred
- Query enabled and UI disabled conditions in frontend/guard-audit.jsonl describe intended caller scheduling; direct invoke callers or programmatic refetches may bypass those particular UI conditions.
- Non-oauth Re.mutate actions in frontend/beautified/antigravity-accounts-BvRa4NP6.js:146 reach the shared Ge desktop precondition before Et; OAuth intentionally takes a different command path.
- The local Rust command handlers and recovered C bodies in pseudocode/ support static command mapping, while their complex nested DTO layouts still require interpretation of Rust lowering.
- Recovered poll bindings in call-trees/ describe task identity rather than a single direct instruction from the dispatcher wrapper to the final business function.
- Matching the binary digest in VERSION-BASELINE.md to the reconciled summary supports reuse of these exact-version exports without reopening any IDB.

## Unknown
- Actual App interaction and rendering remain untested: live_reference is false in intermediate/aimami/1.2.8/macos-arm64/nonrelay-95-reconciled.json; no screenshot or runtime parity is claimed.
- Acceptance mapping dimension 6 remains null in the reconciled input; this static bundle does not supply live acceptance evidence.
- Remote HTTP API responses were not exercised; client request construction in pseudocode/ establishes only client behavior, without external account writes.
- Exhaustive nested DTO typing and every dynamic callback target are outside the status_definition scope of intermediate/aimami/1.2.8/macos-arm64/nonrelay-95-reconciled.json.
- The supplementary historical background leaves are not part of implementation-targets.txt and their independent completeness is not asserted by a 95-command check.
- A graph may contain response, error and business branches simultaneously; it does not establish which path a live execution takes for a particular input.

## Command-specific frontend audit
- Rebuilt the original control-flow rows plus the verified mutate_antigravity_accounts row; assembly_guard_additions=0. No generic wrapper precondition was injected.
- Inspected all 63 originally unguarded commands; guard-audit.jsonl pins genuine callsite conditions and direct invoke wrappers. Guards describe their recorded caller and do not imply every caller shares that condition.

## Live chain connectivity
- All 95 selected business owners are reachable from the dispatcher through recorded bindings and verified direct, vtable, tail-call and callback registration edges.
- Two raw E8 tail calls have no IDA-created xref; coordinator authorization msg_34961ade1e31 permits their distinct async_body_tail_chunk_raw_call_no_ida_xref role. IDB mutations=0 and idb_save=0.
- confirmed-no-preflight: get_autostart_state (frontend/beautified/settings-page-DxpcgZ06.js:144 - The autostart-state query invokes directly with no enabled or pre-invoke condition.)
- confirmed-no-preflight: get_image_compat (frontend/beautified/maintenance-page-BoyTDgGe.js:474 - The imageCompat query invokes directly; no enabled or pre-invoke condition is present.)
- confirmed-no-preflight: get_mystery_unlock_grants (frontend/beautified/index-DJKzTPVu.js:43813 - The mount effect starts this request in Promise.all; the cancellation flag only guards response handling.)
- confirmed-no-preflight: get_system_info (frontend/beautified/index-DJKzTPVu.js:25388 - iE starts this request in Promise.all with device/version retrieval without a pre-invoke branch.)
- confirmed-no-preflight: load_bootstrap_state (frontend/beautified/index-DJKzTPVu.js:13803 - dT invokes before checking the returned data; the later null-data branch is a response check.)
- confirmed-no-preflight: open_path (frontend/beautified/index-DJKzTPVu.js:42993 - r6 directly awaits openPath inside try/catch; no pre-invoke condition is present.)
- confirmed-no-preflight: set_mcp_server_enabled (frontend/beautified/mcp-page-BioiJvcb.js:339 - The toggle directly calls k.mutate with name/enabled; its mutationFn forwards without an input or busy check.)
- confirmed-no-preflight: set_update_relaunch_reveal (frontend/beautified/index-DJKzTPVu.js:24754 - _m directly invokes with pending and catches errors after invocation.)
- confirmed-no-preflight: set_usage_refresh_interval (frontend/beautified/index-DJKzTPVu.js:24606 - The callback invokes before response handling; the membership check in m runs on returned data rather than before this request.)
