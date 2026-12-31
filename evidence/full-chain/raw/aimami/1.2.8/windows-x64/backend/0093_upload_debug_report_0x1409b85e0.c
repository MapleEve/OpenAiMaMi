/* command: upload_debug_report
platform: windows-x64
va: 0x1409b85e0
matched_function: sub_1409B85E0
source: ida
source_binary_sha256: 20b584ad28f5eb2bc5f3a6f8ca9bad0b1e4a297a2437fc90728f30b912652546
*/
// [P2 nonrelay-1.2.8 upload_debug_report]
// 命令: upload_debug_report | 模块: supplementary | 角色: body | 证据: Windows PE 20b584ad28f5
// 参数与校验: {"request":{"input":{"type":"required object","fields":{"userNote":"optional string; missing => empty string, non-string/null rejected","category":"optional string; missing => manual, non-string/null rejected","feedbackId":"optional u64|null; missing/null => None; negative/floating/wrong type rejected"}}},"validation":["0x140167600 counts Unicode characters and rejects userNote beyond 2000.","Category must be manual, feedback, or operation_failure; other category returns operation error.","State/logger/repository are managed captures; no caller-provided upload URL."]}
// 返回 DTO: {"envelope":{"schemaVersion":"u32 = 1","success":"boolean = true","code":"string = ok","message":"string = success","warnings":"array = []","data":"command-specific object; see data_fields"},"data_fields":{"reportId":"string from required response JSON id","bytes":"u64 bundle byte length"},"nullability":"All listed keys serialize, including null-valued Option fields; numeric widths describe native serializers, JSON carries numbers."}
// 关键错误路径: {"delivery":"Business errors and serialization failures reject the Tauri invocation with a formatted string; they are not success:false DTOs. Argument decoding errors reject before the business call. Success serialization is passed to the success callback by 0x140344ef0.","business_discriminants":{"2":"IO error: {detail}","3":"JSON error: {detail}","4":"TOML parse error: {detail}","5":"TOML serialize error: {detail}","6":"HTTP error: {detail}","7":"{object} returned HTTP {status}","8":"Not found: {detail}","9":"Invalid data: {detail}","10":"Operation failed: {detail}"},"mutex":"poisoned lock: another task failed inside","serialization":"Serialization error becomes JSON error: {detail}, then IPC rejection; no rollback is implied by serialization failure.","join":"Spawned blocking-task cancellation or panic is formatted from JoinError and rejected; P
//   ending is not an error. Task messages include task {id} was cancelled, task {id} panicked, task {id} panicked with message {message}.","lifecycle":"Entry state machine acquires/clones repository configuration, releases its lock before blocking work, resumes to response/error formatting, and drops captured buffers on completion/cancellation; no scheduler internals treated as business leaves.","command_branches":["Input required/type/field decoding errors reject before upload. userNote >2000 and invalid diagnostic category return Operation failed.","State lock poison and bundle preparation task failure reject; bundle worker failure formatted using debug bundle worker failed: {detail}.","File open: open diagnostic bundle for upload failed: {detail}; multipart/client setup: prepare diagnostic upload failed: {detail}; HTTP transport error propagates.","Non-success HTTP s
//   tatus: parse optional JSON error string or fall back to HTTP {status}; diagnostic upload failed: {detail}.","Success status with invalid JSON or missing/non-string id rejects: parse diagnostic upload response failed: {detail}.","Cleanup errors do not replace the primary result; success requires id response parse and success serialization."]}
// 副作用（破坏性操作标 ⚠）: ["Creates a temporary diagnostic ZIP using captured application state; reads it and sends multipart fields category,userNote,summary,targetMode,hasIssues,optional feedbackId plus bundle.","Static request header names: X-Device-Id and X-Device-Secret; credential values were neither read nor extracted in this task.","⚠ Removes generated temporary bundle file on terminal paths after preparation; mutexes/resources are released and upload_started/upload_succeeded/upload_failed diagnostic events are logged.","This task only read static code: actual HTTP uploads 0, file deletion execution 0."]
// 业务终点: Validated diagnostic-bundle preparation -> multipart POST -> HTTP status/text handling -> required response id -> reportId/bytes envelope, with generated-file cleanup.
char __fastcall sub_1409B85E0(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  _BYTE *v4; // rsi
  __int64 v5; // rax
  __int128 v6; // xmm1
  __int128 v7; // xmm2
  __int128 v8; // xmm3
  __int64 v9; // rdi
  signed __int8 *v10; // r14
  int v11; // r15d
  int v12; // eax
  int v13; // ecx
  _BYTE *v14; // r12
  signed __int8 *v15; // r13
  __m128i *v16; // rbx
  unsigned __int64 v17; // r14
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r10
  _BYTE *v23; // rdx
  __int64 *v24; // r12
  signed __int8 *v25; // rcx
  signed __int8 v26; // al
  __int64 v27; // rsi
  char v28; // al
  __int64 v29; // rax
  const __m128i *v30; // rdi
  char *v31; // rbx
  _BYTE *v32; // r15
  signed __int8 *v33; // rcx
  signed __int8 v34; // al
  char v35; // si
  signed __int8 *v36; // rsi
  signed __int8 v37; // al
  __int64 v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rax
  const __m128i *v42; // rdx
  __int128 v43; // xmm1
  __int128 v44; // xmm2
  __int128 v45; // xmm3
  char *v46; // rcx
  __int64 v47; // rsi
  __int64 v48; // rbx
  __int64 v49; // rsi
  unsigned __int64 v50; // rdi
  __int64 v51; // rcx
  bool v52; // cf
  __int64 v53; // rsi
  signed __int64 v54; // rt0
  __int64 v55; // rax
  __int64 v56; // rdi
  __int64 v57; // rax
  _BYTE *v58; // rdi
  __int64 *v59; // rdx
  __int64 v60; // rdx
  __int64 v61; // rdi
  __int64 v62; // rbx
  char v63; // r14
  __int64 v64; // rdx
  int v65; // ecx
  int v66; // ecx
  __int64 v67; // rsi
  __int64 v68; // rax
  __int64 v69; // r15
  __int64 v70; // r13
  char v71; // r12
  unsigned __int64 v72; // rsi
  __int64 v73; // r14
  char result; // al
  __int64 v75; // rdi
  __int64 v76; // rax
  __int64 v77; // rax
  __int64 v78; // rsi
  __int64 v79; // rdx
  __int64 v80; // rdx
  __int64 v81; // rdx
  __int64 v82; // rdx
  __int64 v83; // rdx
  __int64 v84; // rbx
  __int64 *v85; // rdx
  int v86; // ecx
  __int128 v87; // xmm1
  __int128 v88; // xmm2
  __int128 v89; // xmm3
  __int64 v90; // rcx
  int v91; // edx
  __int128 v92; // xmm1
  __int128 v93; // xmm2
  __int128 v94; // xmm3
  const __m128i *v95; // rax
  unsigned __int64 v96; // rdx
  const __m128i *v97; // rdi
  __int64 v98; // r12
  unsigned __int64 v99; // r15
  __int64 v100; // r13
  __int64 v101; // rsi
  __int64 v102; // rax
  const __m128i *v103; // r15
  __int64 v104; // rax
  _BYTE *v105; // r12
  __m128i *v106; // r8
  _BYTE *v107; // r9
  __int64 v108; // rbx
  __int64 v109; // rax
  unsigned __int64 v110; // rdx
  __int64 v111; // rax
  __int64 v112; // rcx
  __int128 v113; // rax
  volatile signed __int64 **v114; // r15
  __int64 v115; // rcx
  char v116; // al
  __int128 *v117; // rdx
  __int128 v118; // xmm0
  __int128 v119; // xmm1
  __int128 v120; // xmm2
  __int64 *v121; // r8
  __int128 v122; // xmm0
  __int128 v123; // xmm1
  __int128 v124; // xmm2
  __int64 v125; // rax
  char v126; // al
  char *v127; // rdi
  volatile signed __int64 *v128; // rbx
  volatile signed __int64 **v129; // rsi
  unsigned int v130; // ecx
  __int64 v131; // rax
  __int64 v132; // rbx
  bool v133; // zf
  __int64 v134; // rax
  __int128 v135; // xmm1
  __int128 v136; // xmm2
  __int128 v137; // xmm3
  volatile signed __int64 *v138; // rcx
  __int64 v139; // rax
  volatile signed __int64 *v140; // rbx
  _BYTE *v141; // rdi
  signed __int8 *v142; // rsi
  _BYTE *v143; // r14
  unsigned int v144; // ecx
  __int64 v145; // rax
  __int64 v146; // rbx
  __int64 v147; // r8
  __int64 v148; // rcx
  __int128 v149; // xmm0
  __int128 v150; // xmm1
  __int128 v151; // xmm2
  __int64 v152; // rdx
  __int64 v153; // rdx
  __int64 v154; // rdx
  __int64 v155; // r12
  __int64 v156; // rax
  __int64 v157; // rcx
  __int128 v158; // xmm0
  __int128 v159; // xmm1
  __int128 v160; // xmm2
  __int64 v161; // rcx
  __int128 v162; // xmm0
  __int128 v163; // xmm1
  __int128 v164; // xmm2
  __int128 v165; // xmm6
  __int64 v166; // rsi
  __int128 v167; // xmm6
  __int64 v168; // rdi
  __int64 v169; // rdx
  __int64 v170; // rax
  _BYTE *v171; // rcx
  __int64 v172; // rdx
  _BYTE *v173; // rax
  __int64 v174; // rdx
  __int64 v175; // rdx
  __int64 v176; // rdx
  __int64 v177; // rsi
  __int64 v178; // rdi
  const __m128i *v179; // rdx
  __int64 v180; // r15
  __int64 v181; // rdx
  __int64 v182; // rax
  unsigned __int64 v183; // rcx
  const __m128i *v184; // r15
  __int64 v185; // rdx
  __int64 v186; // rdi
  __int64 v187; // r12
  char v188; // al
  __int64 v189; // rdx
  __int128 v190; // xmm0
  __int128 v191; // xmm0
  __int64 v192; // rax
  __int64 v193; // rdx
  __int64 v194; // rax
  __m128i *v195; // rax
  __int64 v196; // rsi
  __int64 v197; // rax
  __int64 v198; // rsi
  __int64 v199; // rdx
  __int64 v200; // rdx
  __int64 v201; // rdx
  __int64 v202; // rdx
  __int64 v203; // rax
  __int64 v204; // rdx
  __int64 v205; // rdx
  __int64 v206; // rdx
  __int64 v207; // rdx
  int v208; // eax
  __int64 v209; // [rsp+30h] [rbp-50h] BYREF
  __int128 v210; // [rsp+38h] [rbp-48h]
  __int128 v211; // [rsp+48h] [rbp-38h]
  __int64 v212; // [rsp+58h] [rbp-28h]
  __int128 v213; // [rsp+60h] [rbp-20h]
  __int128 v214; // [rsp+70h] [rbp-10h]
  __int128 v215; // [rsp+80h] [rbp+0h]
  __int64 v216; // [rsp+90h] [rbp+10h]
  __m128i v217[9]; // [rsp+98h] [rbp+18h] BYREF
  _OWORD v218[4]; // [rsp+130h] [rbp+B0h] BYREF
  __int64 v219; // [rsp+170h] [rbp+F0h] BYREF
  __int128 v220; // [rsp+178h] [rbp+F8h]
  __int128 v221; // [rsp+188h] [rbp+108h]
  __int64 v222; // [rsp+198h] [rbp+118h]
  __int128 v223; // [rsp+1A0h] [rbp+120h]
  __int128 v224; // [rsp+1B0h] [rbp+130h]
  __int128 v225; // [rsp+1C0h] [rbp+140h]
  __int64 v226; // [rsp+1D0h] [rbp+150h]
  __m128i v227[9]; // [rsp+1D8h] [rbp+158h] BYREF
  __int128 v228; // [rsp+270h] [rbp+1F0h]
  __m256i v229; // [rsp+280h] [rbp+200h]
  __int128 v230; // [rsp+2A0h] [rbp+220h]
  __int128 v231; // [rsp+2B0h] [rbp+230h]
  __int128 v232; // [rsp+2C0h] [rbp+240h]
  __int128 v233; // [rsp+2D0h] [rbp+250h]
  __int128 v234; // [rsp+2E0h] [rbp+260h]
  __int128 v235; // [rsp+2F0h] [rbp+270h]
  __int128 v236; // [rsp+300h] [rbp+280h]
  __m256i v237; // [rsp+310h] [rbp+290h]
  __int128 v238; // [rsp+330h] [rbp+2B0h]
  __int128 v239; // [rsp+340h] [rbp+2C0h]
  __int128 v240; // [rsp+350h] [rbp+2D0h]
  __int128 v241; // [rsp+360h] [rbp+2E0h]
  __int128 v242; // [rsp+370h] [rbp+2F0h]
  __int128 v243; // [rsp+380h] [rbp+300h]
  __int128 v244; // [rsp+390h] [rbp+310h]
  __m256i v245; // [rsp+3A0h] [rbp+320h]
  __int128 v246; // [rsp+3C0h] [rbp+340h]
  __int128 v247; // [rsp+3D0h] [rbp+350h]
  __int128 v248; // [rsp+3E0h] [rbp+360h]
  __int128 v249; // [rsp+3F0h] [rbp+370h]
  __int128 v250; // [rsp+400h] [rbp+380h]
  __int128 v251; // [rsp+410h] [rbp+390h]
  __int128 v252; // [rsp+420h] [rbp+3A0h]
  __int128 v253; // [rsp+430h] [rbp+3B0h]
  __int128 v254; // [rsp+440h] [rbp+3C0h]
  __int128 v255; // [rsp+450h] [rbp+3D0h]
  __int128 v256; // [rsp+460h] [rbp+3E0h]
  __int128 v257; // [rsp+470h] [rbp+3F0h]
  __int128 v258; // [rsp+480h] [rbp+400h]
  __int128 v259; // [rsp+490h] [rbp+410h]
  __int128 v260; // [rsp+4A0h] [rbp+420h]
  __int64 v261; // [rsp+4B0h] [rbp+430h]
  __int128 v262; // [rsp+4C0h] [rbp+440h]
  __int128 v263; // [rsp+4D0h] [rbp+450h]
  __int128 v264; // [rsp+4E0h] [rbp+460h]
  __int128 v265; // [rsp+4F0h] [rbp+470h]
  __int128 v266; // [rsp+500h] [rbp+480h]
  __int64 v267; // [rsp+510h] [rbp+490h]
  __int128 v268; // [rsp+520h] [rbp+4A0h]
  __int128 v269; // [rsp+530h] [rbp+4B0h]
  __int128 v270; // [rsp+540h] [rbp+4C0h]
  __int64 v271; // [rsp+550h] [rbp+4D0h]
  __int128 v272; // [rsp+560h] [rbp+4E0h]
  __int128 v273; // [rsp+570h] [rbp+4F0h]
  __int128 v274; // [rsp+580h] [rbp+500h]
  __int64 v275; // [rsp+590h] [rbp+510h]
  __int128 v276; // [rsp+5A0h] [rbp+520h]
  __int128 v277; // [rsp+5B0h] [rbp+530h]
  __int128 v278; // [rsp+5C0h] [rbp+540h]
  __int64 v279; // [rsp+5D0h] [rbp+550h]
  __int128 v280; // [rsp+5E0h] [rbp+560h]
  __int128 v281; // [rsp+5F0h] [rbp+570h]
  __int128 v282; // [rsp+600h] [rbp+580h]
  __int64 v283; // [rsp+610h] [rbp+590h]
  __int128 v284; // [rsp+620h] [rbp+5A0h]
  __int128 v285; // [rsp+630h] [rbp+5B0h]
  __int128 v286; // [rsp+640h] [rbp+5C0h]
  __int64 v287; // [rsp+650h] [rbp+5D0h]
  __int128 v288; // [rsp+660h] [rbp+5E0h]
  __int128 v289; // [rsp+670h] [rbp+5F0h]
  __int128 v290; // [rsp+680h] [rbp+600h]
  __int64 v291; // [rsp+690h] [rbp+610h]
  __int128 v292; // [rsp+6A0h] [rbp+620h]
  __int128 v293; // [rsp+6B0h] [rbp+630h]
  __int128 v294; // [rsp+6C0h] [rbp+640h]
  __int64 v295; // [rsp+6D0h] [rbp+650h]
  _OWORD v296[2]; // [rsp+6E0h] [rbp+660h] BYREF
  __int128 v297; // [rsp+700h] [rbp+680h] BYREF
  __int128 v298; // [rsp+710h] [rbp+690h]
  __int128 v299; // [rsp+720h] [rbp+6A0h]
  __int128 v300; // [rsp+730h] [rbp+6B0h]
  __int128 v301; // [rsp+740h] [rbp+6C0h]
  __int128 v302; // [rsp+750h] [rbp+6D0h]
  __int128 v303; // [rsp+760h] [rbp+6E0h]
  __int128 v304; // [rsp+770h] [rbp+6F0h]
  __int128 v305; // [rsp+780h] [rbp+700h]
  __int128 v306; // [rsp+790h] [rbp+710h]
  __int128 v307; // [rsp+7A0h] [rbp+720h]
  __int64 v308; // [rsp+7B0h] [rbp+730h]
  __int128 v309; // [rsp+7C0h] [rbp+740h]
  __int128 v310; // [rsp+7D0h] [rbp+750h]
  __int128 v311; // [rsp+7E0h] [rbp+760h]
  __int64 v312; // [rsp+7F0h] [rbp+770h]
  __int128 v313; // [rsp+800h] [rbp+780h] BYREF
  _QWORD v314[26]; // [rsp+810h] [rbp+790h] BYREF
  __m256i v315; // [rsp+8E0h] [rbp+860h]
  _BYTE v316[48]; // [rsp+900h] [rbp+880h] BYREF
  __int128 v317; // [rsp+930h] [rbp+8B0h]
  __int128 v318; // [rsp+940h] [rbp+8C0h]
  __int128 v319; // [rsp+950h] [rbp+8D0h]
  __int64 v320; // [rsp+960h] [rbp+8E0h]
  __int128 v321; // [rsp+968h] [rbp+8E8h]
  __int128 v322; // [rsp+978h] [rbp+8F8h]
  __int128 v323; // [rsp+988h] [rbp+908h]
  __int128 v324; // [rsp+998h] [rbp+918h]
  __int128 v325; // [rsp+9A8h] [rbp+928h]
  __int128 v326; // [rsp+9B8h] [rbp+938h]
  __int64 v327; // [rsp+9C8h] [rbp+948h]
  _BYTE *v328; // [rsp+9D0h] [rbp+950h]
  char *v329; // [rsp+9D8h] [rbp+958h]
  __m256i v330; // [rsp+9E0h] [rbp+960h]
  __int64 v331; // [rsp+BF8h] [rbp+B78h]
  int v332; // [rsp+C00h] [rbp+B80h]
  __m128i v333[8]; // [rsp+C04h] [rbp+B84h] BYREF
  _OWORD v334[2]; // [rsp+C90h] [rbp+C10h] BYREF
  __int128 v335; // [rsp+CB0h] [rbp+C30h]
  __int128 v336; // [rsp+CC0h] [rbp+C40h] BYREF
  __int128 v337; // [rsp+CD0h] [rbp+C50h]
  __int128 v338; // [rsp+CE0h] [rbp+C60h]
  __int128 v339; // [rsp+CF0h] [rbp+C70h]
  __int128 v340; // [rsp+D00h] [rbp+C80h]
  __int128 v341; // [rsp+D10h] [rbp+C90h]
  __int128 v342; // [rsp+D20h] [rbp+CA0h]
  __int128 v343; // [rsp+D30h] [rbp+CB0h]
  __int64 v344; // [rsp+D40h] [rbp+CC0h]
  __int128 v345; // [rsp+D50h] [rbp+CD0h] BYREF
  __int64 v346; // [rsp+D60h] [rbp+CE0h]
  _BYTE v347[112]; // [rsp+D70h] [rbp+CF0h] BYREF
  __int128 v348; // [rsp+DE0h] [rbp+D60h]
  __int64 v349; // [rsp+DF0h] [rbp+D70h]
  __int64 v350; // [rsp+1018h] [rbp+F98h]
  int v351; // [rsp+1020h] [rbp+FA0h]
  __m128i v352[9]; // [rsp+1074h] [rbp+FF4h] BYREF
  volatile signed __int64 **v353; // [rsp+1110h] [rbp+1090h]
  __m128i *v354; // [rsp+1118h] [rbp+1098h]
  _BYTE *v355; // [rsp+1120h] [rbp+10A0h]
  __int64 v356; // [rsp+1128h] [rbp+10A8h]
  _BYTE *v357; // [rsp+1130h] [rbp+10B0h]
  signed __int8 *v358; // [rsp+1138h] [rbp+10B8h]
  _BYTE *v359; // [rsp+1140h] [rbp+10C0h]
  signed __int8 *v360; // [rsp+1148h] [rbp+10C8h]
  _BYTE *v361; // [rsp+1150h] [rbp+10D0h]
  _BYTE *v362; // [rsp+1158h] [rbp+10D8h]
  _BYTE *v363; // [rsp+1160h] [rbp+10E0h]
  volatile signed __int64 **v364; // [rsp+1168h] [rbp+10E8h]
  __m256i v365; // [rsp+1170h] [rbp+10F0h] BYREF
  __int128 v366; // [rsp+1190h] [rbp+1110h]
  _BYTE v367[48]; // [rsp+11A0h] [rbp+1120h] BYREF
  __int128 v368; // [rsp+11D0h] [rbp+1150h]
  __int128 v369; // [rsp+11E0h] [rbp+1160h]
  __int128 v370; // [rsp+11F0h] [rbp+1170h]
  __int64 v371; // [rsp+1200h] [rbp+1180h]
  __int128 v372; // [rsp+1208h] [rbp+1188h]
  __int128 v373; // [rsp+1218h] [rbp+1198h]
  __int128 v374; // [rsp+1228h] [rbp+11A8h]
  __int128 v375; // [rsp+1238h] [rbp+11B8h]
  __int128 v376; // [rsp+1248h] [rbp+11C8h]
  __int128 v377; // [rsp+1258h] [rbp+11D8h]
  __int64 v378; // [rsp+1268h] [rbp+11E8h]
  _BYTE *v379; // [rsp+1270h] [rbp+11F0h]
  char *v380; // [rsp+1278h] [rbp+11F8h]
  __m256i v381; // [rsp+1280h] [rbp+1200h]
  __int64 v382; // [rsp+12A0h] [rbp+1220h]
  __int64 v383; // [rsp+12A8h] [rbp+1228h]
  __int64 v384; // [rsp+12B0h] [rbp+1230h]
  __int64 v385; // [rsp+12B8h] [rbp+1238h]
  __int64 v386; // [rsp+12C0h] [rbp+1240h]
  __int64 v387; // [rsp+12C8h] [rbp+1248h]
  __int64 v388; // [rsp+12D0h] [rbp+1250h]
  _BYTE *v389; // [rsp+12D8h] [rbp+1258h]
  _BYTE *v390; // [rsp+12E0h] [rbp+1260h]
  _BYTE *v391; // [rsp+12E8h] [rbp+1268h]
  _BYTE *v392; // [rsp+12F0h] [rbp+1270h]
  _BYTE *v393; // [rsp+12F8h] [rbp+1278h]
  _BYTE *v394; // [rsp+1300h] [rbp+1280h]
  volatile signed __int64 **v395; // [rsp+1320h] [rbp+12A0h]
  __m128i *v396; // [rsp+1328h] [rbp+12A8h]
  _BYTE *v397; // [rsp+1330h] [rbp+12B0h]
  __int64 v398; // [rsp+1338h] [rbp+12B8h]
  _BYTE *v399; // [rsp+1340h] [rbp+12C0h]
  __int64 v400; // [rsp+1348h] [rbp+12C8h]
  __int64 v401; // [rsp+1350h] [rbp+12D0h]
  _BYTE *v402; // [rsp+1358h] [rbp+12D8h]
  volatile signed __int64 **v403; // [rsp+1360h] [rbp+12E0h]
  __m128i *v404; // [rsp+1368h] [rbp+12E8h]
  _BYTE *v405; // [rsp+1370h] [rbp+12F0h]
  _BYTE *v406; // [rsp+1378h] [rbp+12F8h]
  _BYTE *v407; // [rsp+1380h] [rbp+1300h]
  _BYTE *v408; // [rsp+1388h] [rbp+1308h]
  _BYTE *v409; // [rsp+1390h] [rbp+1310h]
  _BYTE *v410; // [rsp+1398h] [rbp+1318h]
  __m128i *v411; // [rsp+13A0h] [rbp+1320h]
  _BYTE *v412; // [rsp+13A8h] [rbp+1328h]
  _BYTE *v413; // [rsp+13B0h] [rbp+1330h]
  _BYTE *v414; // [rsp+13B8h] [rbp+1338h]
  signed __int8 *v415; // [rsp+13C0h] [rbp+1340h]
  _BYTE *v416; // [rsp+13C8h] [rbp+1348h]
  _BYTE *v417; // [rsp+13D0h] [rbp+1350h]
  signed __int8 *v418; // [rsp+13D8h] [rbp+1358h]
  _BYTE *v419; // [rsp+13E0h] [rbp+1360h]
  __int64 *v420; // [rsp+13E8h] [rbp+1368h]
  __int128 v421; // [rsp+13F0h] [rbp+1370h] BYREF
  __int128 v422; // [rsp+1400h] [rbp+1380h]
  __int128 v423; // [rsp+1410h] [rbp+1390h]
  __int128 v424; // [rsp+1420h] [rbp+13A0h]
  __int128 v425; // [rsp+1430h] [rbp+13B0h]
  __int128 v426; // [rsp+1440h] [rbp+13C0h]
  __int64 v427; // [rsp+1450h] [rbp+13D0h]
  _BYTE *v428; // [rsp+1458h] [rbp+13D8h]
  _BYTE *v429; // [rsp+1460h] [rbp+13E0h]
  _BYTE *v430; // [rsp+1468h] [rbp+13E8h]
  _BYTE *v431; // [rsp+1470h] [rbp+13F0h]
  __int64 v432; // [rsp+1478h] [rbp+13F8h]
  __int64 v433; // [rsp+1480h] [rbp+1400h]
  __int64 v434; // [rsp+1488h] [rbp+1408h]
  __int64 v435; // [rsp+1490h] [rbp+1410h]
  __m128i *v436; // [rsp+1498h] [rbp+1418h]
  __int64 v437; // [rsp+14A0h] [rbp+1420h]
  __int64 v438; // [rsp+14A8h] [rbp+1428h]
  __int64 v439; // [rsp+14B0h] [rbp+1430h]
  __int64 v440; // [rsp+14B8h] [rbp+1438h]
  _BYTE *v441; // [rsp+14C0h] [rbp+1440h]
  signed __int8 *v442; // [rsp+14C8h] [rbp+1448h]
  _BYTE *v443; // [rsp+14D0h] [rbp+1450h]
  _BYTE *v444; // [rsp+14D8h] [rbp+1458h]
  _BYTE *v445; // [rsp+14E0h] [rbp+1460h]
  signed __int8 *v446; // [rsp+14E8h] [rbp+1468h]
  _BYTE *v447; // [rsp+14F0h] [rbp+1470h]
  _BYTE *v448; // [rsp+14F8h] [rbp+1478h]
  __m128i *v449; // [rsp+1500h] [rbp+1480h]
  __int64 *v450; // [rsp+1508h] [rbp+1488h]
  _BYTE *v451; // [rsp+1510h] [rbp+1490h]
  _BYTE *v452; // [rsp+1518h] [rbp+1498h]
  signed __int8 *v453; // [rsp+1520h] [rbp+14A0h]
  _BYTE *v454; // [rsp+1528h] [rbp+14A8h]
  _BYTE *v455; // [rsp+1530h] [rbp+14B0h]
  __int64 *v456; // [rsp+1538h] [rbp+14B8h]
  volatile signed __int64 **v457; // [rsp+1540h] [rbp+14C0h]
  __m128i *v458; // [rsp+1548h] [rbp+14C8h]
  _BYTE *v459; // [rsp+1550h] [rbp+14D0h]
  __int64 v460; // [rsp+1558h] [rbp+14D8h]
  _BYTE *v461; // [rsp+1560h] [rbp+14E0h]
  signed __int8 *v462; // [rsp+1568h] [rbp+14E8h]
  _BYTE *v463; // [rsp+1570h] [rbp+14F0h]
  _BYTE *v464; // [rsp+1578h] [rbp+14F8h]
  signed __int8 *v465; // [rsp+1580h] [rbp+1500h]
  _BYTE *v466; // [rsp+1588h] [rbp+1508h]
  signed __int8 *v467; // [rsp+1590h] [rbp+1510h]
  _BYTE *v468; // [rsp+1598h] [rbp+1518h]
  _DWORD v469[2]; // [rsp+15A0h] [rbp+1520h]
  _DWORD v470[2]; // [rsp+15A8h] [rbp+1528h]
  _DWORD v471[2]; // [rsp+15B0h] [rbp+1530h]
  signed __int8 *v472; // [rsp+15B8h] [rbp+1538h]
  _BYTE *v473; // [rsp+15C0h] [rbp+1540h]
  __int64 v474; // [rsp+15C8h] [rbp+1548h]
  signed __int8 *v475; // [rsp+15D0h] [rbp+1550h]
  _BYTE *v476; // [rsp+15D8h] [rbp+1558h]
  signed __int8 *v477; // [rsp+15E0h] [rbp+1560h]
  _BYTE *v478; // [rsp+15E8h] [rbp+1568h]
  _BYTE *v479; // [rsp+15F0h] [rbp+1570h]
  volatile signed __int64 **v480; // [rsp+15F8h] [rbp+1578h]
  _BYTE v481[7]; // [rsp+1600h] [rbp+1580h]
  __int64 *v482; // [rsp+1608h] [rbp+1588h]
  char v483; // [rsp+1615h] [rbp+1595h]
  char v484; // [rsp+1616h] [rbp+1596h]
  char v485; // [rsp+1617h] [rbp+1597h]
  __m128i *v486; // [rsp+1618h] [rbp+1598h]
  char v487; // [rsp+1625h] [rbp+15A5h]
  char v488; // [rsp+1626h] [rbp+15A6h]
  char v489; // [rsp+1627h] [rbp+15A7h]
  _BYTE *v490; // [rsp+1628h] [rbp+15A8h]
  _BYTE *v491; // [rsp+1630h] [rbp+15B0h]
  char v492; // [rsp+163Fh] [rbp+15BFh] BYREF
  signed __int8 *Address; // [rsp+1640h] [rbp+15C0h]
  _BYTE *v494; // [rsp+1648h] [rbp+15C8h]
  __int64 v495; // [rsp+1650h] [rbp+15D0h]
  __int64 v496; // [rsp+1658h] [rbp+15D8h]

  v496 = -2;
  v474 = a3;
  v4 = (_BYTE *)a2;
  v420 = a1;
  v5 = *(unsigned __int8 *)(a2 + 240);
  v495 = a2;
  switch ( v5 )
  {
    case 0LL:
      *(_WORD *)(a2 + 241) = 0;
      *(_OWORD *)(a2 + 80) = *(_OWORD *)(a2 + 64);
      v6 = *(_OWORD *)(a2 + 16);
      v7 = *(_OWORD *)(a2 + 32);
      v8 = *(_OWORD *)(a2 + 48);
      *(_OWORD *)(a2 + 96) = *(_OWORD *)a2;
      *(_OWORD *)(a2 + 112) = v6;
      *(_OWORD *)(a2 + 128) = v7;
      *(_OWORD *)(a2 + 144) = v8;
      sub_140167600();
      if ( *(_DWORD *)v316 != -1 )
      {
        *(_OWORD *)&v347[80] = v319;
        *(_OWORD *)&v347[64] = v318;
        *(_OWORD *)&v347[48] = v317;
        *(_OWORD *)&v347[32] = *(_OWORD *)&v316[32];
        *(_OWORD *)&v347[16] = *(_OWORD *)&v316[16];
        *(_OWORD *)v347 = *(_OWORD *)v316;
        *(_QWORD *)&v313 = 0;
        *((_QWORD *)&v313 + 1) = 1;
        v314[0] = 0;
        *(_QWORD *)&v367[16] = 1610612768;
        *(_QWORD *)v367 = &v313;
        *(_QWORD *)&v367[8] = &off_141BE2288;
        if ( sub_140F52790(v347, (__int64 *)v367) )
          sub_141AD86E0(
            (__int64)aADisplayImplem_8,
            55,
            (__int64)&v492,
            (__int64)&unk_141BD8AC8,
            (__int64)&off_141BE2340);
        v10 = *((signed __int8 **)&v313 + 1);
        v9 = v313;
        LOBYTE(v11) = v314[0];
        LODWORD(v219) = *(_DWORD *)((char *)v314 + 1);
        *(_DWORD *)((char *)&v219 + 3) = HIDWORD(v314[0]);
        sub_140899780((__int64)v316);
        if ( v9 != -1 )
        {
          v12 = v219;
          v13 = *(_DWORD *)((char *)&v219 + 3);
LABEL_19:
          *(_DWORD *)&v481[3] = v13;
          *(_DWORD *)v481 = v12;
          goto LABEL_86;
        }
      }
      v10 = *(signed __int8 **)(v495 + 88);
      if ( _InterlockedCompareExchange8(v10, 1, 0) )
        sub_141AD6A90(v10);
      v24 = off_14245D210;
      if ( 2 * *off_14245D210 )
      {
        LOBYTE(v208) = !sub_141AD7740();
        LODWORD(v494) = v208;
        if ( !v10[1] )
          goto LABEL_28;
      }
      else
      {
        LODWORD(v494) = 0;
        if ( !v10[1] )
          goto LABEL_28;
      }
      Address = v10;
      *(_QWORD *)v316 = 0;
      *(_QWORD *)&v316[8] = 1;
      *(_QWORD *)&v316[16] = 0;
      *(_QWORD *)&v347[16] = 1610612768;
      *(_QWORD *)v347 = v316;
      *(_QWORD *)&v347[8] = &off_141BE2288;
      if ( (unsigned __int8)sub_14184EC60(
                              (__int64)"poisoned lock: another task failed insidethis pair has not yet been serialized[in"
                                       "ternal exception] blocking task ran twice.<本地路径>\\.cargo\\registr"
                                       "y\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.50.0\\src\\runtime\\blocking\\task.rs",
                              41,
                              (__int64)v347) )
        sub_141AD86E0((__int64)aADisplayImplem_8, 55, (__int64)&v492, (__int64)&unk_141BD8AC8, (__int64)&off_141BE2340);
      v10 = *(signed __int8 **)&v316[8];
      v9 = *(_QWORD *)v316;
      v11 = v316[16];
      *(_DWORD *)v367 = *(_DWORD *)&v316[17];
      *(_DWORD *)&v367[3] = *(_DWORD *)&v316[20];
      if ( !(_BYTE)v494 && 2 * *v24 && !sub_141AD7740() )
        Address[1] = 1;
      v25 = Address;
      v26 = *Address;
      *Address = 0;
      if ( v26 == 2 )
        WakeByAddressSingle(v25);
      *(_DWORD *)((char *)&v313 + 3) = *(_DWORD *)&v367[3];
      LODWORD(v313) = *(_DWORD *)v367;
      if ( v9 != -1 )
      {
        v12 = v313;
        v13 = *(_DWORD *)((char *)&v313 + 3);
        goto LABEL_19;
      }
      LODWORD(v494) = v11;
LABEL_28:
      Address = v10;
      sub_140C8A1F0(v316, v10 + 8);
      if ( *(_DWORD *)v316 != -1 )
      {
        *(_OWORD *)&v347[80] = v319;
        *(_OWORD *)&v347[64] = v318;
        *(_OWORD *)&v347[48] = v317;
        *(_OWORD *)&v347[32] = *(_OWORD *)&v316[32];
        *(_OWORD *)&v347[16] = *(_OWORD *)&v316[16];
        *(_OWORD *)v347 = *(_OWORD *)v316;
        *(_QWORD *)&v313 = 0;
        *((_QWORD *)&v313 + 1) = 1;
        v314[0] = 0;
        *(_QWORD *)&v367[16] = 1610612768;
        *(_QWORD *)v367 = &v313;
        *(_QWORD *)&v367[8] = &off_141BE2288;
        if ( sub_140F52790(v347, (__int64 *)v367) )
          sub_141AD86E0(
            (__int64)aADisplayImplem_8,
            55,
            (__int64)&v492,
            (__int64)&unk_141BD8AC8,
            (__int64)&off_141BE2340);
        v10 = *((signed __int8 **)&v313 + 1);
        v9 = v313;
        LOBYTE(v11) = v314[0];
        LODWORD(v219) = *(_DWORD *)((char *)v314 + 1);
        *(_DWORD *)((char *)&v219 + 3) = HIDWORD(v314[0]);
        sub_140899780((__int64)v316);
        v471[0] = v219;
        *(_DWORD *)((char *)v471 + 3) = *(_DWORD *)((char *)&v219 + 3);
        *(_DWORD *)v481 = v471[0];
        *(_DWORD *)&v481[3] = *(_DWORD *)((char *)&v219 + 3);
        if ( ((unsigned __int8)v494 & 1) == 0 && 2 * *v24 && !sub_141AD7740() )
          Address[1] = 1;
        v33 = Address;
        v34 = *Address;
        *Address = 0;
        if ( v34 == 2 )
          WakeByAddressSingle(v33);
        goto LABEL_86;
      }
      v490 = *(_BYTE **)&v316[8];
      v491 = *(_BYTE **)&v316[16];
      v35 = v316[24];
      LODWORD(v219) = *(_DWORD *)&v316[25];
      *(_DWORD *)((char *)&v219 + 3) = *(_DWORD *)&v316[28];
      v471[0] = v219;
      *(_DWORD *)((char *)v471 + 3) = *(_DWORD *)&v316[28];
      sub_140C9F820(v316, v10 + 8);
      if ( *(_DWORD *)v316 != -1 )
      {
        *(_OWORD *)&v347[80] = v319;
        *(_OWORD *)&v347[64] = v318;
        *(_OWORD *)&v347[48] = v317;
        *(_OWORD *)&v347[32] = *(_OWORD *)&v316[32];
        *(_OWORD *)&v347[16] = *(_OWORD *)&v316[16];
        *(_OWORD *)v347 = *(_OWORD *)v316;
        *(_QWORD *)&v313 = 0;
        *((_QWORD *)&v313 + 1) = 1;
        v314[0] = 0;
        *(_QWORD *)&v367[16] = 1610612768;
        *(_QWORD *)v367 = &v313;
        *(_QWORD *)&v367[8] = &off_141BE2288;
        if ( sub_140F52790(v347, (__int64 *)v367) )
          sub_141AD86E0(
            (__int64)aADisplayImplem_8,
            55,
            (__int64)&v492,
            (__int64)&unk_141BD8AC8,
            (__int64)&off_141BE2340);
        v10 = *((signed __int8 **)&v313 + 1);
        v9 = v313;
        LOBYTE(v11) = v314[0];
        LODWORD(v219) = *(_DWORD *)((char *)v314 + 1);
        *(_DWORD *)((char *)&v219 + 3) = HIDWORD(v314[0]);
        sub_140899780((__int64)v316);
        v470[0] = v219;
        *(_DWORD *)((char *)v470 + 3) = *(_DWORD *)((char *)&v219 + 3);
        *(_DWORD *)v481 = v470[0];
        *(_DWORD *)&v481[3] = *(_DWORD *)((char *)&v219 + 3);
        if ( v490 )
          sub_140001660(v491, (__int64)v490, 1u);
        v36 = Address;
        if ( ((unsigned __int8)v494 & 1) == 0 && 2 * *v24 && !sub_141AD7740() )
          v36[1] = 1;
        v37 = *v36;
        *v36 = 0;
        if ( v37 == 2 )
          WakeByAddressSingle(v36);
        goto LABEL_86;
      }
      v61 = *(_QWORD *)&v316[8];
      v62 = *(_QWORD *)&v316[16];
      v63 = v316[24];
      LODWORD(v219) = *(_DWORD *)&v316[25];
      *(_DWORD *)((char *)&v219 + 3) = *(_DWORD *)&v316[28];
      v470[0] = v219;
      *(_DWORD *)((char *)v470 + 3) = *(_DWORD *)&v316[28];
      sub_1400307F0(Address, (char)v494);
      v64 = v495;
      *(_QWORD *)(v495 + 160) = v490;
      *(_QWORD *)(v64 + 168) = v491;
      *(_BYTE *)(v64 + 176) = v35;
      v65 = *(_DWORD *)((char *)v471 + 3);
      *(_DWORD *)(v64 + 177) = v471[0];
      *(_DWORD *)(v64 + 180) = v65;
      *(_QWORD *)(v64 + 184) = v61;
      *(_QWORD *)(v64 + 192) = v62;
      *(_BYTE *)(v64 + 200) = v63;
      v66 = *(_DWORD *)((char *)v470 + 3);
      *(_DWORD *)(v64 + 201) = v470[0];
      *(_DWORD *)(v64 + 204) = v66;
      sub_140148700();
      sub_141812A00((__int64)v296, *(const __m128i **)(v495 + 216), *(_QWORD *)(v495 + 224));
      v67 = v495;
      *(_BYTE *)(v495 + 242) = 1;
      sub_140A1E500((volatile signed __int64 **)v218, *(volatile signed __int64 ***)(v67 + 80));
      *(_BYTE *)(v67 + 241) = 1;
      *(_QWORD *)v316 = v67 + 136;
      *(_QWORD *)&v316[8] = sub_1400015F0;
      sub_1407DA760(v347, &unk_141BD6917, v316);
      *(_OWORD *)v316 = *(_OWORD *)v347;
      *(_QWORD *)&v316[16] = *(_QWORD *)&v347[16];
      sub_140768740(
        (__int64)"debug_reportupload_startedsrc\\commands\\debug_report.rs",
        12,
        (__int64)"upload_startedsrc\\commands\\debug_report.rs",
        14,
        (__int64 *)v316);
      *(_WORD *)(v495 + 241) = 0;
      *(_OWORD *)&v347[16] = v296[1];
      *(_OWORD *)v347 = v296[0];
      *(_OWORD *)&v347[32] = v218[0];
      *(_OWORD *)&v347[48] = v218[1];
      *(_OWORD *)&v347[64] = v218[2];
      *(_OWORD *)&v347[80] = v218[3];
      v68 = sub_14073E0C0(v347);
      v4 = (_BYTE *)v495;
      *(_QWORD *)(v495 + 248) = v68;
LABEL_64:
      Address = v4 + 248;
      sub_141011E40(v347, v4 + 248, v474);
      v69 = *(_QWORD *)v347;
      if ( *(_QWORD *)v347 != -3 )
      {
        if ( *(_QWORD *)v347 == -2 )
        {
          v70 = *(_QWORD *)&v347[8];
          v71 = v347[16];
          *(_DWORD *)v367 = *(_DWORD *)&v347[17];
          *(_DWORD *)&v367[3] = *(_DWORD *)&v347[20];
          v72 = 0x800000000000000CuLL;
          v73 = *(_QWORD *)&v347[24];
        }
        else
        {
          v72 = *(_QWORD *)&v347[8];
          v70 = *(_QWORD *)&v347[16];
          v71 = v347[24];
          *(_DWORD *)v367 = *(_DWORD *)&v347[25];
          *(_DWORD *)&v367[3] = *(_DWORD *)&v347[28];
          v73 = *(_QWORD *)&v347[32];
          *(_OWORD *)v316 = *(_OWORD *)&v347[40];
          *(_OWORD *)&v316[16] = *(_OWORD *)&v347[56];
          *(_OWORD *)&v316[32] = *(_OWORD *)&v347[72];
          v317 = *(_OWORD *)&v347[88];
          *(_QWORD *)&v318 = *(_QWORD *)&v347[104];
        }
        v469[0] = *(_DWORD *)v367;
        *(_DWORD *)((char *)v469 + 3) = *(_DWORD *)&v367[3];
        v304 = *(_OWORD *)v316;
        v305 = *(_OWORD *)&v316[16];
        v306 = *(_OWORD *)&v316[32];
        v307 = v317;
        v308 = v318;
        v75 = *(_QWORD *)Address;
        if ( sub_141692750(*(volatile signed __int64 **)Address) )
          sub_141693060(v75);
        if ( v69 == -1 )
        {
          *(_QWORD *)v347 = v72;
          *(_QWORD *)&v347[8] = v70;
          v347[16] = v71;
          *(_DWORD *)&v347[17] = v469[0];
          *(_DWORD *)&v347[20] = *(_DWORD *)((char *)v469 + 3);
          *(_QWORD *)&v347[24] = v73;
          *(_OWORD *)&v347[32] = v304;
          *(_OWORD *)&v347[48] = v305;
          *(_OWORD *)&v347[64] = v306;
          *(_OWORD *)&v347[80] = v307;
          *(_QWORD *)v367 = 0;
          *(_QWORD *)&v367[8] = 1;
          *(_QWORD *)&v367[16] = 0;
          *(_QWORD *)&v316[16] = 1610612768;
          *(_QWORD *)v316 = v367;
          *(_QWORD *)&v316[8] = &off_141BE2288;
          if ( sub_140F52790(v347, (__int64 *)v316) )
            sub_141AD86E0(
              (__int64)aADisplayImplem_8,
              55,
              (__int64)&v492,
              (__int64)&unk_141BD8AC8,
              (__int64)&off_141BE2340);
          v10 = *(signed __int8 **)&v367[8];
          v9 = *(_QWORD *)v367;
          LOBYTE(v11) = v367[16];
          LODWORD(v313) = *(_DWORD *)&v367[17];
          *(_DWORD *)((char *)&v313 + 3) = *(_DWORD *)&v367[20];
          sub_140899780((__int64)v347);
          *(_DWORD *)v481 = v313;
          *(_DWORD *)&v481[3] = *(_DWORD *)((char *)&v313 + 3);
          goto LABEL_76;
        }
        if ( v69 == -2 )
        {
          *(_QWORD *)v347 = v72;
          *(_QWORD *)&v347[8] = v70;
          v347[16] = v71;
          *(_DWORD *)&v347[17] = v469[0];
          *(_DWORD *)&v347[20] = *(_DWORD *)((char *)v469 + 3);
          *(_QWORD *)&v347[24] = v73;
          *(_OWORD *)&v347[32] = v304;
          *(_QWORD *)v367 = v347;
          *(_QWORD *)&v367[8] = sub_1415E8990;
          sub_14183E520((__int64)v316, byte_141BD5976, (unsigned __int64)v367);
          sub_140898BC0((__int64)v347);
          v10 = *(signed __int8 **)&v316[8];
          v9 = *(_QWORD *)v316;
          LOBYTE(v11) = v316[16];
          *(_DWORD *)v481 = *(_DWORD *)&v316[17];
          *(_DWORD *)&v481[3] = *(_DWORD *)&v316[20];
LABEL_76:
          v76 = v495;
          *(_BYTE *)(v495 + 241) = 0;
          *(_BYTE *)(v76 + 242) = 0;
          v77 = sub_141826320(*(_QWORD *)(v76 + 216), *(_QWORD *)(v76 + 224));
          if ( v77 && (unsigned int)(v77 & 3) - 2 >= 2 && (v77 & 3) != 0 )
          {
            *(_QWORD *)&v347[8] = v77 - 1;
            v347[0] = 3;
            sub_14184E560((__int64)&v347[8]);
          }
          v78 = v495;
          v79 = *(_QWORD *)(v495 + 208);
          if ( v79 )
            sub_140001660(*(void **)(v495 + 216), v79, 1u);
          v80 = *(_QWORD *)(v78 + 184);
          if ( v80 )
            sub_140001660(*(void **)(v78 + 192), v80, 1u);
          v81 = *(_QWORD *)(v78 + 160);
          if ( v81 )
            sub_140001660(*(void **)(v78 + 168), v81, 1u);
LABEL_86:
          v4 = (_BYTE *)v495;
          v82 = *(_QWORD *)(v495 + 112);
          if ( v82 )
            sub_140001660(*(void **)(v495 + 120), v82, 1u);
          v83 = *((_QWORD *)v4 + 17);
          v84 = -1;
          if ( !v83 )
            goto LABEL_90;
          goto LABEL_89;
        }
        v90 = v495;
        v18 = v495 + 1088;
        *(_QWORD *)(v495 + 1088) = v69;
        *(_QWORD *)(v90 + 1096) = v72;
        v4 = (_BYTE *)v90;
        *(_QWORD *)(v90 + 1104) = v70;
        *(_BYTE *)(v90 + 1112) = v71;
        v91 = *(_DWORD *)((char *)v469 + 3);
        *(_DWORD *)(v90 + 1113) = v469[0];
        *(_DWORD *)(v90 + 1116) = v91;
        *(_QWORD *)(v90 + 1120) = v73;
        v92 = v305;
        v93 = v306;
        v94 = v307;
        *(_OWORD *)(v90 + 1128) = v304;
        *(_OWORD *)(v90 + 1144) = v92;
        *(_OWORD *)(v90 + 1160) = v93;
        *(_OWORD *)(v90 + 1176) = v94;
        *(_QWORD *)(v90 + 1192) = v308;
        v16 = *(__m128i **)(v90 + 216);
        v17 = *(_QWORD *)(v90 + 224);
        v19 = *(_QWORD *)(v90 + 168);
        v20 = *((_QWORD *)v4 + 22);
        v21 = *((_QWORD *)v4 + 24);
        v22 = *((_QWORD *)v4 + 25);
        v23 = v4 + 96;
        *((_QWORD *)v4 + 35) = v16;
        *((_QWORD *)v4 + 36) = v17;
        *((_QWORD *)v4 + 37) = v19;
        *((_QWORD *)v4 + 38) = v20;
        *((_QWORD *)v4 + 39) = v21;
        *((_QWORD *)v4 + 40) = v22;
        *((_QWORD *)v4 + 44) = v18;
        *((_QWORD *)v4 + 45) = v4 + 96;
        v14 = v4 + 371;
        v4[371] = 0;
        v15 = Address;
LABEL_92:
        v4[370] = 0;
        *((_WORD *)v4 + 184) = 0;
        *((_QWORD *)v4 + 41) = v18;
        *((_QWORD *)v4 + 31) = v19;
        *((_QWORD *)v4 + 32) = v20;
        *((_QWORD *)v4 + 33) = v21;
        *((_QWORD *)v4 + 34) = v22;
        *((_QWORD *)v4 + 42) = v23;
        v361 = v14;
        v360 = v15;
        sub_140167600();
        v56 = *(_QWORD *)v347;
        if ( *(_QWORD *)v347 != -1 )
        {
          v38 = *(_QWORD *)&v347[8];
          v366 = *(_OWORD *)&v347[16];
          v3 = *(_QWORD *)&v347[32];
          v341 = *(_OWORD *)&v347[40];
          v342 = *(_OWORD *)&v347[56];
          v343 = *(_OWORD *)&v347[72];
          v344 = *(_QWORD *)&v347[88];
          goto LABEL_219;
        }
        v4 = (_BYTE *)v495;
        *(_QWORD *)(v495 + 392) = v16;
        *((_QWORD *)v4 + 50) = v17;
        v482 = (__int64 *)(v4 + 523);
        v4[523] = 0;
        v32 = v4 + 376;
LABEL_95:
        *((_WORD *)v4 + 260) = 0;
        v4[522] = 0;
        *((_QWORD *)v4 + 47) = v16;
        *((_QWORD *)v4 + 48) = v17;
        v466 = v14;
        v465 = v15;
        v464 = v32;
        v95 = (const __m128i *)sub_141813910((unsigned __int8 *)v16, v17);
        v494 = v14;
        if ( v95 )
        {
          v466 = v14;
          v465 = v15;
          v464 = v32;
          sub_14183DB00(v316, v95, v96);
          v490 = v32;
          v97 = *(const __m128i **)&v316[8];
          v98 = *(_QWORD *)v316;
          v99 = *(_QWORD *)&v316[16];
          Address = v15;
          if ( *(_QWORD *)v316 == -1 )
          {
            sub_14054A600((__int64 *)v347, *(__int64 *)&v316[16], 0, 1, 1u);
            v98 = *(_QWORD *)&v347[8];
            v101 = v495;
            if ( *(_DWORD *)v347 == 1 )
            {
              v466 = v494;
              v465 = Address;
              v464 = v490;
              sub_141AD838A(*(__int64 *)&v347[8], *(__int64 *)&v347[16]);
            }
            v100 = *(_QWORD *)&v347[16];
            if ( v99 )
              sub_141A86D50(*(__m128i **)&v347[16], v97, v99);
            else
              v99 = 0;
          }
          else
          {
            v100 = *(_QWORD *)&v316[8];
            v101 = v495;
          }
          *(_QWORD *)(v101 + 408) = v98;
          *(_QWORD *)(v101 + 416) = v100;
          *(_QWORD *)(v101 + 424) = v99;
          v15 = Address;
          v14 = v494;
          v32 = v490;
        }
        else
        {
          v101 = v495;
          *(_QWORD *)(v495 + 408) = -1;
        }
        *(_BYTE *)(v101 + 522) = 1;
        v419 = v14;
        v418 = v15;
        v417 = v32;
        v109 = sub_141813890((unsigned __int8 *)v16, v17);
        if ( v109 )
        {
          v419 = v14;
          v418 = v15;
          v417 = v32;
          sub_141845660((__int64)v347, v109, v110);
          if ( v347[0] )
            v111 = 0;
          else
            v111 = *(_QWORD *)&v347[8];
          v110 = *(_QWORD *)&v347[16];
        }
        else
        {
          v111 = 0;
        }
        v112 = 1;
        if ( v111 )
          v112 = v111;
        else
          v110 = 0;
        v443 = v14;
        v442 = v15;
        v441 = v32;
        *(_QWORD *)&v113 = sub_14155C850(v112, v110);
        *(_OWORD *)v347 = v113;
        v443 = v14;
        v442 = v15;
        v441 = v32;
        sub_14155C860(v495 + 432, v347);
        v4 = (_BYTE *)v495;
        *(_BYTE *)(v495 + 521) = 1;
        v58 = v4 + 528;
        *((_QWORD *)v4 + 66) = v16;
        *((_QWORD *)v4 + 67) = v17;
        v362 = v4 + 749;
        v4[749] = 0;
LABEL_127:
        v490 = v32;
        v105 = v4 + 712;
        *((_DWORD *)v4 + 178) = 0;
        *((_QWORD *)v4 + 90) = 0;
        *((_DWORD *)v4 + 182) = 7;
        *(_QWORD *)(v4 + 732) = 0;
        *(_QWORD *)(v4 + 737) = 0;
        v4[736] = 1;
        v4[748] = 0;
        v486 = (__m128i *)(v4 + 544);
        *((_QWORD *)v4 + 68) = v4 + 712;
        *((_QWORD *)v4 + 69) = v16;
        *((_QWORD *)v4 + 70) = v17;
        v491 = v4 + 704;
        v4[704] = 0;
LABEL_128:
        *((_QWORD *)v4 + 73) = v16;
        *((_QWORD *)v4 + 74) = v17;
        *((_QWORD *)v4 + 86) = v105;
        v363 = v4 + 697;
        v4[697] = 0;
LABEL_129:
        v4[696] = 0;
        *((_QWORD *)v4 + 71) = v16;
        *((_QWORD *)v4 + 72) = v17;
        v416 = v494;
        v415 = v15;
        v414 = v490;
        v413 = v58;
        v412 = v491;
        v411 = v486;
        v114 = (volatile signed __int64 **)(v4 + 568);
        v410 = v4 + 568;
        sub_141812A00((__int64)v334, v16, v17);
        v115 = v495;
        *(_BYTE *)(v495 + 696) = 1;
        v116 = v105[32];
        v117 = (__int128 *)(v115 + 600);
        v118 = *(_OWORD *)v105;
        v119 = *((_OWORD *)v105 + 1);
        *(_BYTE *)(v115 + 696) = 0;
        v120 = v334[0];
        *(_OWORD *)(v115 + 616) = v334[1];
        *(_OWORD *)(v115 + 600) = v120;
        *(_OWORD *)(v115 + 632) = v118;
        *(_OWORD *)(v115 + 648) = v119;
        *(_BYTE *)(v115 + 664) = v116;
        v121 = (__int64 *)(v115 + 680);
        *(_BYTE *)(v115 + 680) = 0;
        v14 = v494;
        v31 = (char *)v482;
LABEL_130:
        *(_QWORD *)&v347[64] = *((_QWORD *)v117 + 8);
        v122 = *v117;
        v123 = v117[1];
        v124 = v117[2];
        *(_OWORD *)&v347[48] = v117[3];
        *(_OWORD *)&v347[32] = v124;
        *(_OWORD *)&v347[16] = v123;
        *(_OWORD *)v347 = v122;
        v463 = v14;
        v462 = v15;
        v461 = v490;
        v460 = (__int64)v58;
        v459 = v491;
        v458 = v486;
        v457 = v114;
        v482 = v121;
        v456 = v121;
        v479 = v117;
        v455 = v117;
        v125 = sub_14005A720();
        v480 = v114;
        v444 = v58;
        v494 = v14;
        Address = v15;
        v4 = (_BYTE *)v495;
        *(_QWORD *)(v495 + 672) = v125;
LABEL_131:
        v364 = (volatile signed __int64 **)(v4 + 672);
        sub_1410118D0(&v365, v4 + 672, v474);
        if ( v365.m256i_i8[0] )
        {
          *(_BYTE *)v482 = 3;
          *v363 = 3;
          *v491 = 3;
          *v362 = 3;
          v126 = 3;
LABEL_146:
          *v31 = v126;
          v4 = (_BYTE *)v495;
LABEL_147:
          v46 = v494;
          v28 = 3;
          goto LABEL_148;
        }
        v127 = v31;
        v346 = v365.m256i_i64[3];
        v345 = *(_OWORD *)&v365.m256i_u64[1];
        v128 = *v364;
        v14 = v494;
        v463 = v494;
        v15 = Address;
        v462 = Address;
        v461 = v490;
        v3 = (__int64)v444;
        v460 = (__int64)v444;
        v459 = v491;
        v458 = v486;
        v129 = v480;
        v457 = v480;
        v456 = v482;
        v455 = v479;
        if ( sub_141692750(v128) )
        {
          v463 = v14;
          v462 = v15;
          v461 = v490;
          v460 = v3;
          v459 = v491;
          v458 = v486;
          v457 = v129;
          v456 = v482;
          v455 = v479;
          sub_141693060((__int64)v128);
        }
        if ( (_QWORD)v345 )
        {
          LOBYTE(v130) = 42;
          sub_141809AB0(
            v130,
            (const __m128i *)"background task failed<本地路径>\\.cargo\\registry\\src\\index.crates.io-1949cf"
                             "8c6b5b557f\\tauri-plugin-updater-2.10.0\\src\\commands.rs",
            0x16u);
          v132 = v131;
          v14 = v494;
          v463 = v494;
          v15 = Address;
          v462 = Address;
          v461 = v490;
          v3 = (__int64)v444;
          v460 = (__int64)v444;
          v459 = v491;
          v458 = v486;
          v457 = v480;
          v456 = v482;
          v455 = v479;
          sub_140836250(&v345);
          *(_BYTE *)v482 = 1;
        }
        else
        {
          v132 = v346;
          v133 = BYTE8(v345) == 0;
          *(_BYTE *)v482 = 1;
          if ( v133 )
          {
            v359 = v14;
            v358 = v15;
            v32 = v490;
            v357 = v490;
            v356 = v3;
            v355 = v491;
            v354 = v486;
            v353 = v129;
            sub_1416A4D70(v347, v132);
            v132 = *(_QWORD *)&v347[8];
            v134 = *(_QWORD *)v347;
            *(_OWORD *)v316 = *(_OWORD *)&v347[16];
            *(_OWORD *)&v316[16] = *(_OWORD *)&v347[32];
            *(_OWORD *)&v316[32] = *(_OWORD *)&v347[48];
            v317 = *(_OWORD *)&v347[64];
            v318 = *(_OWORD *)&v347[80];
            *(_QWORD *)&v319 = *(_QWORD *)&v347[96];
LABEL_139:
            v4 = (_BYTE *)v495;
            *(_BYTE *)(v495 + 696) = 0;
            v421 = *(_OWORD *)v316;
            v422 = *(_OWORD *)&v316[16];
            v423 = *(_OWORD *)&v316[32];
            v424 = v317;
            v425 = v318;
            *(_QWORD *)&v426 = v319;
            v4[697] = 1;
            v4[704] = 1;
            *((_WORD *)v4 + 374) = 256;
            v267 = v426;
            v266 = v425;
            v265 = v424;
            v264 = v423;
            v263 = v422;
            v262 = v421;
            if ( !v134 )
            {
              v4[520] = 0;
              if ( v4[480] )
              {
                v152 = *((_QWORD *)v4 + 61);
                if ( v152 )
                  sub_140001660(*((void **)v4 + 62), v152, 1u);
              }
              v153 = *((_QWORD *)v4 + 56);
              if ( v153 > 0 )
                sub_140001660(*((void **)v4 + 57), 32 * v153, 8u);
              v4[521] = 0;
              v154 = *((_QWORD *)v4 + 51);
              v155 = 2;
              if ( v154 != -1 && v154 )
                sub_140001660(*((void **)v4 + 52), v154, 1u);
LABEL_175:
              v4[522] = 0;
              v238 = v228;
              v276 = v268;
              v277 = v269;
              v278 = v270;
              v279 = v271;
              v239 = v297;
              v240 = v298;
              v241 = v299;
              v242 = v300;
              v243 = v301;
              v244 = v302;
              v245 = v229;
              v4[523] = 1;
              if ( v155 == -1 )
                goto LABEL_147;
              v230 = v238;
              v272 = v276;
              v273 = v277;
              v274 = v278;
              v275 = v279;
              v231 = v239;
              v232 = v240;
              v233 = v241;
              v234 = v242;
              v235 = v243;
              v236 = v244;
              v237 = v245;
              v476 = v494;
              v475 = Address;
              sub_140861A90(v490);
              if ( v155 == 2 )
              {
                *(_QWORD *)&v297 = v132;
                *(_QWORD *)v316 = &v297;
                *(_QWORD *)&v316[8] = sub_14184C810;
                sub_14183E520((__int64)v347, byte_141BD58A8, (unsigned __int64)v316);
                v38 = *(_QWORD *)v347;
                v421 = *(_OWORD *)&v347[8];
                if ( (unsigned int)(v297 & 3) - 2 >= 2 && (v297 & 3) != 0 )
                {
                  *(_QWORD *)&v316[8] = v297 - 1;
                  v316[0] = 3;
                  v476 = v494;
                  v475 = Address;
                  sub_14184E560((__int64)&v316[8]);
                }
                v246 = v421;
                v366 = v421;
                v341 = v280;
                v342 = v281;
                v343 = v282;
                v344 = v283;
                goto LABEL_185;
              }
              v377 = v236;
              v376 = v235;
              v375 = v234;
              v374 = v233;
              v373 = v232;
              v372 = v231;
              v378 = v3;
              v379 = v32;
              v380 = v127;
              v381 = v237;
              v246 = v230;
              v283 = v275;
              v282 = v274;
              v281 = v273;
              v280 = v272;
              *(_OWORD *)&v367[24] = v230;
              v371 = v275;
              v370 = v274;
              v369 = v273;
              v368 = v272;
              *(_QWORD *)v367 = v155;
              *(_QWORD *)&v367[8] = v132;
              *(_QWORD *)&v367[16] = v491;
              *(_QWORD *)&v367[40] = v15;
              sub_14183E980((unsigned __int64 *)v347, *(_QWORD *)(v495 + 328) + 24LL);
              if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFCuLL )
                sub_140001660(v32, v3, 1u);
              v165 = *(_OWORD *)v347;
              v3 = *(_QWORD *)&v347[16];
              sub_141A86D50((__m128i *)v314, (const __m128i *)&v367[16], 0xB8u);
              *(_OWORD *)&v314[23] = v165;
              v314[25] = v3;
              v315 = v381;
              *(_QWORD *)&v313 = v155;
              *((_QWORD *)&v313 + 1) = v132;
              v476 = v494;
              v475 = Address;
              sub_1413C0FE0(&v219, &v313, &unk_141BD66A8, 15);
              v166 = v219;
              if ( v219 == 2 )
              {
                *(_QWORD *)v367 = v220;
                *(_QWORD *)v316 = v367;
                *(_QWORD *)&v316[8] = sub_1413A2F90;
                sub_14183E520((__int64)v347, byte_141BD590E, (unsigned __int64)v316);
                v38 = *(_QWORD *)v347;
                v335 = *(_OWORD *)&v347[8];
                v476 = v494;
                v475 = Address;
                sub_1408988B0(*(__int64 *)v367);
                v247 = v335;
                v284 = v309;
                v285 = v310;
                v286 = v311;
                v287 = v312;
                v366 = v335;
                v344 = v312;
                v343 = v311;
                v342 = v310;
                v341 = v309;
LABEL_185:
                v56 = 10;
                *(_BYTE *)(v495 + 370) = 0;
                v15 = Address;
                v14 = v494;
                goto LABEL_219;
              }
              v167 = v220;
              v335 = v221;
              v168 = v222;
              v309 = v223;
              v310 = v224;
              v311 = v225;
              v312 = v226;
              sub_141A86D50(v217, v227, 0x98u);
              v247 = v335;
              v287 = v312;
              v286 = v311;
              v285 = v310;
              v284 = v309;
              v211 = v335;
              v213 = v309;
              v214 = v310;
              v215 = v311;
              v216 = v312;
              *(_BYTE *)(v495 + 370) = 1;
              v209 = v166;
              v210 = v167;
              v212 = v168;
              v478 = v494;
              v477 = Address;
              sub_1413C2790(v347);
              v169 = *(_QWORD *)(v495 + 336) + 40LL;
              v485 = 1;
              sub_14183E980((unsigned __int64 *)v367, v169);
              v485 = 0;
              sub_1402FCF50((unsigned int)v316, (unsigned int)v347, (unsigned int)&unk_141BD66B7, 8, (__int64)v367);
              v170 = *(_QWORD *)(v495 + 336);
              v171 = *(_BYTE **)(v170 + 24);
              v172 = *(_QWORD *)(v170 + 32);
              v489 = 1;
              v173 = sub_140E7D8D0(v171, v172);
              v489 = 1;
              sub_1407E4420(v367, v173, v174);
              v489 = 0;
              sub_1402FCF50((unsigned int)v347, (unsigned int)v316, (unsigned int)&unk_141BD66BF, 8, (__int64)v367);
              v175 = *(_QWORD *)(v495 + 328) + 48LL;
              v484 = 1;
              sub_14183E980((unsigned __int64 *)v367, v175);
              v484 = 0;
              sub_1402FCF50((unsigned int)v316, (unsigned int)v347, (unsigned int)&unk_141BD66C7, 7, (__int64)v367);
              v176 = *(_QWORD *)(v495 + 328) + 72LL;
              v483 = 1;
              sub_14183E980((unsigned __int64 *)v367, v176);
              v483 = 0;
              sub_1402FCF50((unsigned int)v347, (unsigned int)v316, (unsigned int)&unk_141BD66CE, 10, (__int64)v367);
              v177 = *(unsigned __int8 *)(*(_QWORD *)(v495 + 328) + 104LL);
              v3 = v177 ^ 5;
              sub_14054A600((__int64 *)v316, v177 ^ 5, 0, 1, 1u);
              v178 = *(_QWORD *)&v316[8];
              v490 = *(_BYTE **)v316;
              if ( *(_QWORD *)v316 == 1 )
                sub_141AD838A(*(__int64 *)&v316[8], *(__int64 *)&v316[16]);
              v179 = (const __m128i *)aFalsetrue_0;
              if ( (_BYTE)v177 )
                v179 = (const __m128i *)&aFalsetrue_0[5];
              v180 = *(_QWORD *)&v316[16];
              sub_141A86D50(*(__m128i **)&v316[16], v179, v3);
              *(_QWORD *)v367 = v178;
              *(_QWORD *)&v367[8] = v180;
              *(_QWORD *)&v367[16] = v177 ^ 5;
              sub_1402FCF50((unsigned int)&v336, (unsigned int)v347, (unsigned int)&unk_141BD66D8, 9, (__int64)v367);
              v181 = v495;
              *(_BYTE *)(v495 + 368) = 1;
              v182 = *(_QWORD *)(v181 + 336);
              if ( *(_DWORD *)v182 == 1 )
              {
                v183 = *(_QWORD *)(v182 + 8);
                *(_BYTE *)(v181 + 368) = 0;
                v488 = 1;
                v184 = (const __m128i *)sub_141844220(v183, (__int64)&v313, 20);
                v3 = v185;
                sub_14054A600((__int64 *)v316, v185, 0, 1, 1u);
                v186 = *(_QWORD *)&v316[8];
                if ( *(_DWORD *)v316 == 1 )
                {
                  v488 = 1;
                  sub_141AD838A(*(__int64 *)&v316[8], *(__int64 *)&v316[16]);
                }
                v187 = *(_QWORD *)&v316[16];
                if ( v3 )
                  sub_141A86D50(*(__m128i **)&v316[16], v184, v3);
                *(_QWORD *)v367 = v186;
                *(_QWORD *)&v367[8] = v187;
                *(_QWORD *)&v367[16] = v3;
                v488 = 0;
                sub_1402FCF50((unsigned int)v347, (unsigned int)&v336, (unsigned int)&unk_141BD66E1, 10, (__int64)v367);
                v181 = v495;
                *(_BYTE *)(v495 + 368) = 1;
                v340 = *(_OWORD *)&v347[64];
                v339 = *(_OWORD *)&v347[48];
                v338 = *(_OWORD *)&v347[32];
                v337 = *(_OWORD *)&v347[16];
                v336 = *(_OWORD *)v347;
              }
              *(_BYTE *)(v181 + 368) = 0;
              *(_BYTE *)(v181 + 370) = 0;
              v14 = v494;
              v468 = v494;
              v15 = Address;
              v467 = Address;
              sub_1402FCDD0((unsigned int)v347, (unsigned int)&v336, (unsigned int)&unk_141BD66EB, 6, (__int64)&v209);
              *(_BYTE *)(v495 + 368) = 1;
              v340 = *(_OWORD *)&v347[64];
              v339 = *(_OWORD *)&v347[48];
              v338 = *(_OWORD *)&v347[32];
              v337 = *(_OWORD *)&v347[16];
              v336 = *(_OWORD *)v347;
              v468 = v14;
              v467 = v15;
              sub_1413EB870((__int64)v347);
              v350 = 15;
              v351 = 0;
              sub_141A86D50((__m128i *)v316, (const __m128i *)v347, 0x2F8u);
              sub_141A86D50(v333, v352, 0x8Cu);
              v331 = 90;
              v332 = 0;
              v468 = v14;
              v467 = v15;
              v188 = sub_1413E1FC0(v316);
              v38 = v189;
              v56 = 6;
              if ( (v188 & 1) != 0 )
                goto LABEL_216;
              *(_QWORD *)(v495 + 344) = v189;
              v473 = v14;
              v472 = v15;
              sub_1402F9B20((unsigned int)v347, v189, (unsigned int)&unk_141BA2C68, (unsigned int)&unk_141BD66F1, 51);
              v190 = *(_OWORD *)(v495 + 248);
              v473 = v14;
              v472 = v15;
              sub_1402FCAC0(
                (unsigned int)v316,
                (unsigned int)v347,
                (unsigned int)&unk_141BD6724,
                11,
                v190,
                *((__int64 *)&v190 + 1));
              v191 = *(_OWORD *)(v495 + 264);
              v473 = v14;
              v472 = v15;
              sub_1402FCAC0(
                (unsigned int)v347,
                (unsigned int)v316,
                (unsigned int)&unk_141BD672F,
                15,
                v191,
                *((__int64 *)&v191 + 1));
              *(_BYTE *)(v495 + 368) = 0;
              v369 = v340;
              v368 = v339;
              *(_OWORD *)&v367[32] = v338;
              *(_OWORD *)&v367[16] = v337;
              *(_OWORD *)v367 = v336;
              v473 = v14;
              v472 = v15;
              sub_1413C1690(v316, v347, v367);
              v473 = v14;
              v472 = v15;
              v192 = sub_1413C14E0(v316);
              v4 = (_BYTE *)v495;
              *(_QWORD *)(v495 + 376) = v192;
              *((_QWORD *)v4 + 48) = v193;
LABEL_21:
              sub_1413ED430(v347, v4 + 376, v474);
              v27 = *(_QWORD *)v347;
              if ( *(_QWORD *)v347 == -2 )
              {
                v28 = 4;
LABEL_47:
                v4 = (_BYTE *)v495;
                v46 = v494;
LABEL_148:
                *v46 = v28;
                *v420 = -2;
                result = 4;
                goto LABEL_149;
              }
              v38 = *(_QWORD *)&v347[8];
              v254 = *(_OWORD *)&v347[16];
              v255 = *(_OWORD *)&v347[32];
              v256 = *(_OWORD *)&v347[48];
              v257 = *(_OWORD *)&v347[64];
              v258 = *(_OWORD *)&v347[80];
              v259 = *(_OWORD *)&v347[96];
              v260 = v348;
              v261 = v349;
              v39 = *(_QWORD *)(v495 + 376);
              v40 = *(_QWORD *)(v495 + 384);
              v14 = v494;
              v473 = v494;
              v15 = Address;
              v472 = Address;
              sub_140899E40(v39, v40);
              if ( (_DWORD)v27 == -1 )
              {
                v56 = 6;
                goto LABEL_214;
              }
              v41 = v495;
              v42 = (const __m128i *)(v495 + 384);
              *(_QWORD *)(v495 + 384) = v27;
              v4 = (_BYTE *)v41;
              *(_QWORD *)(v41 + 392) = v38;
              *(_OWORD *)(v41 + 480) = v259;
              v43 = v255;
              v44 = v256;
              v45 = v257;
              *(_OWORD *)(v41 + 400) = v254;
              *(_OWORD *)(v41 + 416) = v43;
              *(_OWORD *)(v41 + 432) = v44;
              *(_OWORD *)(v41 + 448) = v45;
              *(_OWORD *)(v41 + 464) = v258;
              *(_OWORD *)(v41 + 496) = v260;
              *(_QWORD *)(v41 + 512) = v261;
              *(_WORD *)(v41 + 376) = *(_WORD *)(v41 + 488);
              *(_BYTE *)(v41 + 369) = 0;
              v30 = (const __m128i *)(v41 + 520);
              sub_141A86D50((__m128i *)(v41 + 520), v42, 0x88u);
              v490 = v4 + 1080;
              v4[1080] = 0;
LABEL_44:
              v494 = v14;
              Address = v15;
              v486 = (__m128i *)v30;
              sub_141A86D50((__m128i *)v4 + 41, v30, 0x88u);
              v4[1072] = 0;
LABEL_45:
              v491 = v4 + 656;
              sub_1409B8140(v347, v4 + 656, v474);
              if ( *(_DWORD *)v347 == 1 )
              {
                *v490 = 3;
                v28 = 5;
                goto LABEL_47;
              }
              v47 = *(_QWORD *)&v347[8];
              v38 = *(_QWORD *)&v347[16];
              *(_OWORD *)v367 = *(_OWORD *)&v347[24];
              sub_14088BB80((__int64)v491);
              if ( !v47 )
              {
                *v490 = 1;
                v56 = 6;
                v60 = v495;
                v15 = Address;
                v14 = v494;
                *(_BYTE *)(v495 + 369) = 0;
                if ( _InterlockedDecrement64(*(volatile signed __int64 **)(v60 + 344)) )
                  goto LABEL_216;
                goto LABEL_215;
              }
              *(_OWORD *)&v316[16] = *(_OWORD *)v367;
              *(_QWORD *)v316 = v47;
              *(_QWORD *)&v316[8] = v38;
              sub_14183C220((__int64)v347, v38, *(unsigned __int64 *)v367);
              v49 = *(_QWORD *)&v347[8];
              v48 = *(_QWORD *)v347;
              v50 = *(_QWORD *)&v347[16];
              if ( *(_QWORD *)v347 != -1 )
              {
LABEL_50:
                (*(void (__fastcall **)(_BYTE *, _QWORD, _QWORD))(*(_QWORD *)v316 + 32LL))(
                  &v316[24],
                  *(_QWORD *)&v316[8],
                  *(_QWORD *)&v316[16]);
                v474 = v48;
                v51 = v495;
                *(_BYTE *)(v495 + 1080) = 1;
                v52 = (unsigned __int16)(*(_WORD *)(v51 + 376) - 200) < 0x64u;
                v491 = (_BYTE *)v49;
                if ( v52 )
                {
                  sub_140409130(v316, v49, v50);
                  v38 = *(_QWORD *)v316;
                  if ( *(_QWORD *)v316 != -1 )
                  {
                    v366 = *(_OWORD *)&v316[8];
                    v53 = v495;
                    v3 = *(_QWORD *)(*(_QWORD *)(v495 + 328) + 96LL);
                    if ( v474 )
                      sub_140001660(v491, v474, 1u);
                    *(_BYTE *)(v53 + 369) = 0;
                    v54 = _InterlockedDecrement64(*(volatile signed __int64 **)(v53 + 344));
                    v15 = Address;
                    v14 = v494;
                    if ( !v54 )
                    {
                      v468 = v494;
                      v467 = Address;
                      sub_1413AA510(v495 + 344);
                    }
                    v55 = v495;
                    *(_BYTE *)(v495 + 368) = 0;
                    *(_BYTE *)(v55 + 370) = 0;
                    v56 = -1;
                    goto LABEL_219;
                  }
                  *(_QWORD *)&v421 = *(_QWORD *)&v316[8];
                  *(_QWORD *)v367 = &v421;
                  *(_QWORD *)&v367[8] = sub_1417CED00;
                  sub_14183E520((__int64)v347, byte_141BD58E2, (unsigned __int64)v367);
                  v38 = *(_QWORD *)v347;
                  v313 = *(_OWORD *)&v347[8];
                  sub_140038C30();
                  v366 = v313;
                  v15 = Address;
                  v14 = v494;
                  v196 = v474;
                  goto LABEL_212;
                }
                *(_QWORD *)v347 = v49;
                *(_QWORD *)&v347[8] = v50;
                *(_OWORD *)&v347[16] = 0;
                *(_QWORD *)&v347[32] = v49;
                *(_QWORD *)&v347[40] = v50;
                sub_140403370(v316, (__int128 *)v347);
                if ( v316[0] == 0xFF )
                {
                  sub_140038C30();
                }
                else
                {
                  *(_OWORD *)&v347[16] = *(_OWORD *)&v316[16];
                  *(_OWORD *)&v347[1] = *(_OWORD *)&v316[1];
                  v347[0] = v316[0];
                  v102 = sub_1417D3A80((unsigned __int64 *)&unk_141BD58D5, 5u, (__int64)v347);
                  v3 = -1;
                  if ( v102 && *(_BYTE *)v102 == 3 )
                  {
                    v103 = *(const __m128i **)(v102 + 16);
                    v48 = *(_QWORD *)(v102 + 24);
                    sub_14054A600((__int64 *)v316, v48, 0, 1, 1u);
                    v3 = *(_QWORD *)&v316[8];
                    if ( *(_DWORD *)v316 == 1 )
                      sub_141AD838A(*(__int64 *)&v316[8], *(__int64 *)&v316[16]);
                    v49 = *(_QWORD *)&v316[16];
                    if ( v48 )
                      sub_141A86D50(*(__m128i **)&v316[16], v103, v48);
                    else
                      v48 = 0;
                  }
                  sub_140038CF0();
                  if ( v3 != -1 )
                  {
                    *(_QWORD *)v367 = v3;
                    *(_QWORD *)&v367[8] = v49;
                    *(_QWORD *)&v367[16] = v48;
LABEL_208:
                    v490 = (_BYTE *)v49;
                    sub_1407E4420(v347, v49, v48);
                    *(_QWORD *)&v313 = v347;
                    *((_QWORD *)&v313 + 1) = sub_1400015F0;
                    sub_14183E520((__int64)v316, byte_141BD673E, (unsigned __int64)&v313);
                    if ( *(_QWORD *)v347 )
                      sub_140001660(*(void **)&v347[8], *(__int64 *)v347, 1u);
                    v38 = *(_QWORD *)v316;
                    v366 = *(_OWORD *)&v316[8];
                    v15 = Address;
                    v14 = v494;
                    v196 = v474;
                    if ( *(_QWORD *)v367 )
                      sub_140001660(v490, *(__int64 *)v367, 1u);
LABEL_212:
                    v56 = 10;
                    if ( v196 )
                      sub_140001660(v491, v196, 1u);
LABEL_214:
                    v60 = v495;
                    *(_BYTE *)(v495 + 369) = 0;
                    if ( _InterlockedDecrement64(*(volatile signed __int64 **)(v60 + 344)) )
                    {
LABEL_216:
                      if ( *(_BYTE *)(v495 + 368) )
                      {
                        v478 = v14;
                        v477 = v15;
                        sub_1403125F0(&v336);
                      }
                      v197 = v495;
                      *(_BYTE *)(v495 + 368) = 0;
                      *(_BYTE *)(v197 + 370) = 0;
LABEL_219:
                      v253 = v366;
                      v292 = v341;
                      v293 = v342;
                      v294 = v343;
                      v295 = v344;
                      *v14 = 1;
                      v303 = v253;
                      v288 = v292;
                      v289 = v293;
                      v290 = v294;
                      v291 = v295;
                      sub_14088CA50(v15);
                      if ( (_DWORD)v56 == -1 )
                      {
                        *(_QWORD *)v367 = v38;
                        *(_OWORD *)&v367[8] = v303;
                        *(_QWORD *)&v367[24] = v3;
                        *(_QWORD *)v347 = v367;
                        *(_QWORD *)&v347[8] = sub_1400015F0;
                        *(_QWORD *)&v347[16] = &v367[24];
                        *(_QWORD *)&v347[24] = sub_14184E570;
                        v487 = 1;
                        sub_14183E520((__int64)v316, byte_141BD6978, (unsigned __int64)v347);
                        *(_OWORD *)v347 = *(_OWORD *)v316;
                        *(_QWORD *)&v347[16] = *(_QWORD *)&v316[16];
                        v487 = 1;
                        sub_140768740(
                          (__int64)"debug_reportupload_startedsrc\\commands\\debug_report.rs",
                          12,
                          (__int64)"upload_succeededupload_failedsrc\\commands\\account_alias.rs",
                          16,
                          (__int64 *)v347);
                        *(_OWORD *)&v316[16] = *(_OWORD *)&v367[16];
                        *(_OWORD *)v316 = *(_OWORD *)v367;
                        v487 = 0;
                        sub_140F0A250((__int64)v347, (__int128 *)v316);
                        v9 = *(_QWORD *)&v347[8];
                        v84 = *(_QWORD *)v347;
                        v10 = *(signed __int8 **)&v347[16];
                        LOBYTE(v11) = v347[24];
                        *(_DWORD *)v481 = *(_DWORD *)&v347[25];
                        *(_DWORD *)&v481[3] = *(_DWORD *)&v347[28];
                        v248 = *(_OWORD *)&v347[32];
                        v249 = *(_OWORD *)&v347[48];
                        v250 = *(_OWORD *)&v347[64];
                        v251 = *(_OWORD *)&v347[80];
                        v252 = *(_OWORD *)&v347[96];
                        v198 = v495;
                        v199 = *(_QWORD *)(v495 + 1088);
                        if ( v199 )
LABEL_222:
                          sub_140001660(*(void **)(v198 + 1096), v199, 1u);
                      }
                      else
                      {
                        *(_QWORD *)v347 = v56;
                        *(_QWORD *)&v347[8] = v38;
                        *(_OWORD *)&v347[16] = v303;
                        *(_QWORD *)&v347[32] = v3;
                        *(_OWORD *)&v347[40] = v288;
                        *(_OWORD *)&v347[56] = v289;
                        *(_OWORD *)&v347[72] = v290;
                        *(_QWORD *)&v347[88] = v291;
                        *(_QWORD *)v367 = v347;
                        *(_QWORD *)&v367[8] = sub_140F52790;
                        sub_14183E520((__int64)v316, byte_141BD6901, (unsigned __int64)v367);
                        *(_OWORD *)v367 = *(_OWORD *)v316;
                        *(_QWORD *)&v367[16] = *(_QWORD *)&v316[16];
                        sub_140768740(
                          (__int64)"debug_reportupload_startedsrc\\commands\\debug_report.rs",
                          12,
                          (__int64)"upload_failedsrc\\commands\\account_alias.rs",
                          13,
                          (__int64 *)v367);
                        *(_QWORD *)v367 = 0;
                        *(_QWORD *)&v367[8] = 1;
                        *(_QWORD *)&v367[16] = 0;
                        *(_QWORD *)&v316[16] = 1610612768;
                        *(_QWORD *)v316 = v367;
                        *(_QWORD *)&v316[8] = &off_141BE2288;
                        if ( sub_140F52790(v347, (__int64 *)v316) )
                          sub_141AD86E0(
                            (__int64)aADisplayImplem_8,
                            55,
                            (__int64)&v492,
                            (__int64)&unk_141BD8AC8,
                            (__int64)&off_141BE2340);
                        v10 = *(signed __int8 **)&v367[8];
                        v9 = *(_QWORD *)v367;
                        LOBYTE(v11) = v367[16];
                        *(_DWORD *)v481 = *(_DWORD *)&v367[17];
                        *(_DWORD *)&v481[3] = *(_DWORD *)&v367[20];
                        sub_140899780((__int64)v347);
                        v84 = -1;
                        v198 = v495;
                        v199 = *(_QWORD *)(v495 + 1088);
                        if ( v199 )
                          goto LABEL_222;
                      }
                      v200 = *(_QWORD *)(v198 + 1112);
                      if ( v200 )
                        sub_140001660(*(void **)(v198 + 1120), v200, 1u);
                      v201 = *(_QWORD *)(v198 + 1136);
                      if ( v201 )
                        sub_140001660(*(void **)(v198 + 1144), v201, 1u);
                      v202 = *(_QWORD *)(v198 + 1160);
                      if ( v202 )
                        sub_140001660(*(void **)(v198 + 1168), v202, 1u);
                      *(_BYTE *)(v198 + 241) = 0;
                      *(_BYTE *)(v198 + 242) = 0;
                      v203 = sub_141826320(*(_QWORD *)(v198 + 216), *(_QWORD *)(v198 + 224));
                      if ( v203 && (unsigned int)(v203 & 3) - 2 >= 2 && (v203 & 3) != 0 )
                      {
                        *(_QWORD *)&v347[8] = v203 - 1;
                        v347[0] = 3;
                        sub_14184E560((__int64)&v347[8]);
                      }
                      v4 = (_BYTE *)v495;
                      v204 = *(_QWORD *)(v495 + 208);
                      if ( v204 )
                        sub_140001660(*(void **)(v495 + 216), v204, 1u);
                      v205 = *((_QWORD *)v4 + 23);
                      if ( v205 )
                        sub_140001660(*((void **)v4 + 24), v205, 1u);
                      v206 = *((_QWORD *)v4 + 20);
                      if ( v206 )
                        sub_140001660(*((void **)v4 + 21), v206, 1u);
                      v207 = *((_QWORD *)v4 + 14);
                      if ( v207 )
                        sub_140001660(*((void **)v4 + 15), v207, 1u);
                      v83 = *((_QWORD *)v4 + 17);
                      if ( !v83 )
                        goto LABEL_90;
LABEL_89:
                      sub_140001660(*((void **)v4 + 18), v83, 1u);
LABEL_90:
                      v85 = v420;
                      *v420 = v84;
                      v85[1] = v9;
                      v85[2] = (__int64)v10;
                      *((_BYTE *)v85 + 24) = v11;
                      v86 = *(_DWORD *)&v481[3];
                      *(_DWORD *)((char *)v85 + 25) = *(_DWORD *)v481;
                      *((_DWORD *)v85 + 7) = v86;
                      v87 = v249;
                      v88 = v250;
                      v89 = v251;
                      *((_OWORD *)v85 + 2) = v248;
                      *((_OWORD *)v85 + 3) = v87;
                      *((_OWORD *)v85 + 4) = v88;
                      *((_OWORD *)v85 + 5) = v89;
                      *((_OWORD *)v85 + 6) = v252;
                      result = 1;
                      goto LABEL_149;
                    }
LABEL_215:
                    v468 = v14;
                    v467 = v15;
                    sub_1413AA510(v60 + 344);
                    goto LABEL_216;
                  }
                }
                *(_WORD *)v316 = *(_WORD *)(v495 + 376);
                *(_QWORD *)v347 = v316;
                *(_QWORD *)&v347[8] = sub_14184C920;
                sub_14183E520((__int64)v367, byte_141BD58DA, (unsigned __int64)v347);
                v49 = *(_QWORD *)&v367[8];
                v48 = *(_QWORD *)&v367[16];
                goto LABEL_208;
              }
              if ( *(__int64 *)&v347[16] >= 0 )
              {
                if ( !*(_QWORD *)&v347[16] )
                {
                  v49 = 1;
                  v48 = 0;
                  v50 = 0;
                  goto LABEL_50;
                }
                nullsub_1();
                v108 = 1;
                v195 = (__m128i *)sub_140001650(v50, 1);
                if ( v195 )
                {
                  v3 = (__int64)v195;
                  sub_141A86D50(v195, (const __m128i *)v49, v50);
                  v48 = v50;
                  v49 = v3;
                  goto LABEL_50;
                }
              }
              else
              {
                v108 = 0;
              }
              sub_141AD838A(v108, v50);
            }
            *(_QWORD *)&v347[80] = v267;
            *(_OWORD *)&v347[64] = v266;
            *(_OWORD *)&v347[48] = v265;
            *(_OWORD *)&v347[32] = v264;
            *(_OWORD *)&v347[16] = v263;
            *(_OWORD *)v347 = v262;
            v4[520] = 1;
            *((_QWORD *)v4 + 66) = v134;
            *((_QWORD *)v4 + 67) = v132;
            v135 = *(_OWORD *)&v347[16];
            v136 = *(_OWORD *)&v347[32];
            v137 = *(_OWORD *)&v347[48];
            *((_OWORD *)v4 + 34) = *(_OWORD *)v347;
            *((_OWORD *)v4 + 35) = v135;
            *((_OWORD *)v4 + 36) = v136;
            *((_OWORD *)v4 + 37) = v137;
            *((_OWORD *)v4 + 38) = *(_OWORD *)&v347[64];
            *((_QWORD *)v4 + 78) = *(_QWORD *)&v347[80];
            v59 = (__int64 *)(v4 + 632);
            *((_QWORD *)v4 + 79) = v3;
            v491 = v4 + 664;
            v4[664] = 0;
            v31 = v127;
LABEL_141:
            v138 = *(volatile signed __int64 **)v3;
            if ( _InterlockedIncrement64(*(volatile signed __int64 **)v3) <= 0 )
              BUG();
            v107 = v4 + 640;
            *((_QWORD *)v4 + 80) = v138;
            v106 = (__m128i *)(v4 + 656);
            v4[656] = 0;
LABEL_143:
            v454 = v14;
            v453 = v15;
            v452 = v32;
            v451 = v491;
            v482 = v59;
            v450 = v59;
            v486 = v106;
            v449 = v106;
            v479 = v107;
            v448 = v107;
            v139 = sub_14005ABA0();
            v490 = v32;
            v494 = v14;
            Address = v15;
            v4 = (_BYTE *)v495;
            *(_QWORD *)(v495 + 648) = v139;
LABEL_144:
            v480 = (volatile signed __int64 **)(v4 + 648);
            sub_141011A80(v347, v4 + 648, v474);
            if ( *(_DWORD *)v347 == -2 )
            {
              v486->m128i_i8[0] = 3;
              *v491 = 3;
              v126 = 4;
              goto LABEL_146;
            }
            *(_QWORD *)&v319 = *(_QWORD *)&v347[80];
            v318 = *(_OWORD *)&v347[64];
            v317 = *(_OWORD *)&v347[48];
            *(_OWORD *)&v316[32] = *(_OWORD *)&v347[32];
            *(_OWORD *)&v316[16] = *(_OWORD *)&v347[16];
            *(_OWORD *)v316 = *(_OWORD *)v347;
            v140 = *v480;
            v141 = v494;
            v454 = v494;
            v142 = Address;
            v453 = Address;
            v143 = v490;
            v452 = v490;
            v451 = v491;
            v450 = v482;
            v449 = v486;
            v448 = v479;
            if ( sub_141692750(v140) )
            {
              v454 = v141;
              v453 = v142;
              v452 = v143;
              v451 = v491;
              v450 = v482;
              v449 = v486;
              v448 = v479;
              sub_141693060((__int64)v140);
            }
            v145 = *(_QWORD *)v316;
            if ( *(_QWORD *)v316 == -1 )
            {
              LOBYTE(v144) = 42;
              sub_141809AB0(
                v144,
                (const __m128i *)"background task failed<本地路径>\\.cargo\\registry\\src\\index.crates.io-19"
                                 "49cf8c6b5b557f\\tauri-plugin-updater-2.10.0\\src\\commands.rs",
                0x16u);
              v146 = v156;
              v141 = v494;
              v454 = v494;
              v142 = Address;
              v453 = Address;
              v143 = v490;
              v452 = v490;
              v451 = v491;
              v450 = v482;
              v449 = v486;
              v448 = v479;
              sub_140836330(v316);
              v486->m128i_i8[0] = 1;
              *v491 = 1;
            }
            else
            {
              v146 = *(_QWORD *)&v316[8];
              v147 = *((_QWORD *)&v317 + 1);
              v486->m128i_i8[0] = 1;
              *v491 = 1;
              if ( v145 != 2 )
              {
                v148 = v495;
                *(_BYTE *)(v495 + 520) = 0;
                v427 = *(_QWORD *)(v148 + 624);
                v426 = *(_OWORD *)(v148 + 608);
                v425 = *(_OWORD *)(v148 + 592);
                v149 = *(_OWORD *)(v148 + 528);
                v150 = *(_OWORD *)(v148 + 544);
                v151 = *(_OWORD *)(v148 + 560);
                v424 = *(_OWORD *)(v148 + 576);
                v423 = v151;
                v422 = v150;
                v421 = v149;
                v447 = v141;
                v446 = v142;
                v445 = v143;
                sub_1402ED600(v347, &v421, v147);
LABEL_169:
                v161 = v495;
                *(_BYTE *)(v495 + 521) = 0;
                *(_QWORD *)&v426 = *(_QWORD *)(v161 + 512);
                v425 = *(_OWORD *)(v161 + 496);
                v162 = *(_OWORD *)(v161 + 432);
                v163 = *(_OWORD *)(v161 + 448);
                v164 = *(_OWORD *)(v161 + 464);
                v424 = *(_OWORD *)(v161 + 480);
                v423 = v164;
                v422 = v163;
                v421 = v162;
                v447 = v141;
                v446 = v142;
                v445 = v143;
                sub_1413C0EC0(v316, v347, &v421);
                v4 = (_BYTE *)v495;
                v3 = *(_QWORD *)(v495 + 408);
                if ( v3 == -1 )
                {
                  v132 = *(_QWORD *)&v316[8];
                  v155 = *(_QWORD *)v316;
                  v491 = *(_BYTE **)&v316[16];
                  v334[0] = *(_OWORD *)&v316[24];
                  v15 = *(signed __int8 **)&v316[40];
                  v421 = v317;
                  v422 = v318;
                  v423 = v319;
                  *(_QWORD *)&v424 = v320;
                  *(_OWORD *)v347 = v321;
                  *(_OWORD *)&v347[16] = v322;
                  *(_OWORD *)&v347[32] = v323;
                  *(_OWORD *)&v347[48] = v324;
                  *(_OWORD *)&v347[64] = v325;
                  *(_OWORD *)&v347[80] = v326;
                  v3 = v327;
                  v32 = v328;
                  v127 = v329;
                  v365 = v330;
                }
                else
                {
                  *(_BYTE *)(v495 + 522) = 0;
                  v32 = *((_BYTE **)v4 + 52);
                  v127 = *((char **)v4 + 53);
                  if ( (unsigned __int64)(v327 - 1) <= 0xFFFFFFFFFFFFFFFCuLL )
                    sub_140001660(v328, v327, 1u);
                  v491 = *(_BYTE **)&v316[16];
                  v334[0] = *(_OWORD *)&v316[24];
                  v15 = *(signed __int8 **)&v316[40];
                  v421 = v317;
                  v422 = v318;
                  v423 = v319;
                  *(_QWORD *)&v424 = v320;
                  *(_OWORD *)v347 = v321;
                  *(_OWORD *)&v347[16] = v322;
                  *(_OWORD *)&v347[32] = v323;
                  *(_OWORD *)&v347[48] = v324;
                  *(_OWORD *)&v347[64] = v325;
                  *(_OWORD *)&v347[80] = v326;
                  v365 = v330;
                  v132 = *(_QWORD *)&v316[8];
                  v155 = *(_QWORD *)v316;
                }
                v228 = v334[0];
                v268 = v421;
                v269 = v422;
                v270 = v423;
                v271 = v424;
                v297 = *(_OWORD *)v347;
                v298 = *(_OWORD *)&v347[16];
                v299 = *(_OWORD *)&v347[32];
                v300 = *(_OWORD *)&v347[48];
                v301 = *(_OWORD *)&v347[64];
                v302 = *(_OWORD *)&v347[80];
                v229 = v365;
                *((_WORD *)v4 + 260) = 0;
                goto LABEL_175;
              }
            }
            if ( (unsigned int)(v146 & 3) - 2 >= 2 && (v146 & 3) != 0 )
            {
              *(_QWORD *)&v347[8] = v146 - 1;
              v347[0] = 3;
              v447 = v141;
              v446 = v142;
              v445 = v143;
              sub_14184E560((__int64)&v347[8]);
            }
            v157 = v495;
            *(_BYTE *)(v495 + 520) = 0;
            v427 = *(_QWORD *)(v157 + 624);
            v426 = *(_OWORD *)(v157 + 608);
            v425 = *(_OWORD *)(v157 + 592);
            v158 = *(_OWORD *)(v157 + 528);
            v159 = *(_OWORD *)(v157 + 544);
            v160 = *(_OWORD *)(v157 + 560);
            v424 = *(_OWORD *)(v157 + 576);
            v423 = v160;
            v422 = v159;
            v421 = v158;
            v447 = v141;
            v446 = v142;
            v445 = v143;
            sub_140346C30(&v365, &v421, v147);
            v447 = v141;
            v446 = v142;
            v445 = v143;
            sub_1413C0E30(v347, &v365, 0);
            goto LABEL_169;
          }
        }
        v134 = 0;
        v32 = v490;
        goto LABEL_139;
      }
      *v420 = -2;
      result = 3;
      v4 = (_BYTE *)v495;
LABEL_149:
      v4[240] = result;
      return result;
    case 1LL:
      sub_141AD8A80();
    case 2LL:
      sub_141AD8AA0();
    case 3LL:
      goto LABEL_64;
    case 4LL:
      v14 = (_BYTE *)(a2 + 371);
      v15 = (signed __int8 *)(a2 + 248);
      switch ( *(_BYTE *)(a2 + 371) )
      {
        case 0:
          v16 = *(__m128i **)(a2 + 280);
          v17 = *(_QWORD *)(a2 + 288);
          v18 = *(_QWORD *)(a2 + 352);
          v19 = *(_QWORD *)(a2 + 296);
          v20 = *(_QWORD *)(a2 + 304);
          v21 = *(_QWORD *)(a2 + 312);
          v22 = *(_QWORD *)(a2 + 320);
          v23 = *(_BYTE **)(a2 + 360);
          goto LABEL_92;
        case 1:
          v382 = a2 + 248;
          sub_141AD8A80();
        case 2:
          v382 = a2 + 248;
          sub_141AD8AA0();
        case 3:
          v31 = (char *)(a2 + 523);
          v32 = (_BYTE *)(a2 + 376);
          switch ( *(_BYTE *)(a2 + 523) )
          {
            case 0:
              v482 = (__int64 *)(a2 + 523);
              v16 = *(__m128i **)(a2 + 392);
              v17 = *(_QWORD *)(a2 + 400);
              goto LABEL_95;
            case 1:
              v388 = a2 + 371;
              v387 = a2 + 248;
              v386 = a2 + 376;
              sub_141AD8A80();
            case 2:
              v388 = a2 + 371;
              v387 = a2 + 248;
              v386 = a2 + 376;
              sub_141AD8AA0();
            case 3:
              v362 = (_BYTE *)(a2 + 749);
              v57 = *(unsigned __int8 *)(a2 + 749);
              v58 = (_BYTE *)(a2 + 528);
              v494 = (_BYTE *)(a2 + 371);
              switch ( v57 )
              {
                case 0LL:
                  v482 = (__int64 *)(a2 + 523);
                  v16 = *(__m128i **)(a2 + 528);
                  v17 = *(_QWORD *)(a2 + 536);
                  break;
                case 1LL:
                  v435 = a2 + 371;
                  v434 = a2 + 248;
                  v433 = a2 + 376;
                  v432 = a2 + 528;
                  sub_141AD8A80();
                case 2LL:
                  v435 = a2 + 371;
                  v434 = a2 + 248;
                  v433 = a2 + 376;
                  v432 = a2 + 528;
                  sub_141AD8AA0();
                case 3LL:
                  v491 = (_BYTE *)(a2 + 704);
                  v104 = *(unsigned __int8 *)(a2 + 704);
                  v486 = (__m128i *)(a2 + 544);
                  v490 = (_BYTE *)(a2 + 376);
                  switch ( v104 )
                  {
                    case 0LL:
                      v482 = (__int64 *)(a2 + 523);
                      v105 = *(_BYTE **)(a2 + 544);
                      v16 = *(__m128i **)(a2 + 552);
                      v17 = *(_QWORD *)(a2 + 560);
                      goto LABEL_128;
                    case 1LL:
                      v440 = a2 + 371;
                      v439 = a2 + 248;
                      v438 = a2 + 376;
                      v437 = a2 + 528;
                      v436 = v486;
                      sub_141AD8A80();
                    case 2LL:
                      v440 = a2 + 371;
                      v439 = a2 + 248;
                      v438 = a2 + 376;
                      v437 = a2 + 528;
                      v436 = v486;
                      sub_141AD8AA0();
                    case 3LL:
                      v363 = (_BYTE *)(a2 + 697);
                      v194 = *(unsigned __int8 *)(a2 + 697);
                      v480 = (volatile signed __int64 **)(a2 + 568);
                      switch ( v194 )
                      {
                        case 0LL:
                          v482 = (__int64 *)(a2 + 523);
                          v105 = *(_BYTE **)(a2 + 688);
                          v16 = *(__m128i **)(a2 + 584);
                          v17 = *(_QWORD *)(a2 + 592);
                          break;
                        case 1LL:
                          v401 = a2 + 371;
                          v400 = a2 + 248;
                          v399 = v490;
                          v398 = a2 + 528;
                          v397 = v491;
                          v396 = v486;
                          v395 = v480;
                          sub_141AD8A80();
                        case 2LL:
                          v401 = a2 + 371;
                          v400 = a2 + 248;
                          v399 = v490;
                          v398 = a2 + 528;
                          v397 = v491;
                          v396 = v486;
                          v395 = v480;
                          sub_141AD8AA0();
                        case 3LL:
                          v121 = (__int64 *)(a2 + 680);
                          v117 = (__int128 *)(a2 + 600);
                          switch ( v4[680] )
                          {
                            case 0:
                              v114 = v480;
                              goto LABEL_130;
                            case 1:
                              v409 = v4 + 371;
                              v408 = v4 + 248;
                              v407 = v490;
                              v406 = v4 + 528;
                              v405 = v491;
                              v404 = v486;
                              v403 = v480;
                              v402 = v4 + 600;
                              sub_141AD8A80();
                            case 2:
                              v409 = v4 + 371;
                              v408 = v4 + 248;
                              v407 = v490;
                              v406 = v4 + 528;
                              v405 = v491;
                              v404 = v486;
                              v403 = v480;
                              v402 = v4 + 600;
                              sub_141AD8AA0();
                            case 3:
                              v482 = (__int64 *)(v4 + 680);
                              v479 = v4 + 600;
                              v444 = v4 + 528;
                              Address = v4 + 248;
                              goto LABEL_131;
                          }
                      }
                      goto LABEL_129;
                  }
              }
              goto LABEL_127;
            case 4:
              v491 = (_BYTE *)(a2 + 664);
              v59 = (__int64 *)(a2 + 632);
              switch ( v4[664] )
              {
                case 0:
                  v3 = *v59;
                  break;
                case 1:
                  v431 = v4 + 371;
                  v430 = v4 + 248;
                  v429 = v4 + 376;
                  v428 = v4 + 632;
                  sub_141AD8A80();
                case 2:
                  v431 = v4 + 371;
                  v430 = v4 + 248;
                  v429 = v4 + 376;
                  v428 = v4 + 632;
                  sub_141AD8AA0();
                case 3:
                  v106 = (__m128i *)(v4 + 656);
                  v107 = v4 + 640;
                  switch ( v4[656] )
                  {
                    case 0:
                      goto LABEL_143;
                    case 1:
                      v394 = v4 + 371;
                      v393 = v4 + 248;
                      v392 = v4 + 376;
                      v391 = v491;
                      v390 = v4 + 632;
                      v389 = v4 + 640;
                      sub_141AD8A80();
                    case 2:
                      v394 = v4 + 371;
                      v393 = v4 + 248;
                      v392 = v4 + 376;
                      v391 = v491;
                      v390 = v4 + 632;
                      v389 = v4 + 640;
                      sub_141AD8AA0();
                    case 3:
                      v479 = v4 + 640;
                      v486 = (__m128i *)(v4 + 656);
                      v482 = (__int64 *)(v4 + 632);
                      v490 = v4 + 376;
                      v494 = v4 + 371;
                      Address = v4 + 248;
                      goto LABEL_144;
                  }
              }
              goto LABEL_141;
          }
        case 4:
          v494 = (_BYTE *)(a2 + 371);
          Address = (signed __int8 *)(a2 + 248);
          goto LABEL_21;
        case 5:
          v29 = *(unsigned __int8 *)(a2 + 1080);
          v30 = (const __m128i *)(a2 + 520);
          v490 = (_BYTE *)(a2 + 1080);
          switch ( v29 )
          {
            case 0LL:
              goto LABEL_44;
            case 1LL:
              v385 = a2 + 371;
              v384 = a2 + 248;
              v383 = a2 + 520;
              sub_141AD8A80();
            case 2LL:
              v385 = a2 + 371;
              v384 = a2 + 248;
              v383 = a2 + 520;
              sub_141AD8AA0();
            case 3LL:
              v486 = (__m128i *)(a2 + 520);
              v494 = (_BYTE *)(a2 + 371);
              Address = (signed __int8 *)(a2 + 248);
              goto LABEL_45;
          }
      }
  }
}

