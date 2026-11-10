// rea decompile_all
// name: FUN_100050d78
// address: 0x100050d78
// body: available
// range: 0x100050d78-0x100050fd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100050d78(undefined8 *param_1,long param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  undefined1 auStack_2b0 [16];
  long local_2a0;
  undefined8 *puStack_298;
  long local_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined1 local_1e0;
  undefined1 auStack_1d8 [24];
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 local_120;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 local_70;
  
  uStack_88 = param_1[0x11];
  local_90 = param_1[0x10];
  uStack_78 = param_1[0x13];
  uStack_80 = param_1[0x12];
  local_70 = *(undefined1 *)(param_1 + 0x14);
  uStack_c8 = param_1[9];
  local_d0 = param_1[8];
  uStack_b8 = param_1[0xb];
  uStack_c0 = param_1[10];
  uStack_a8 = param_1[0xd];
  local_b0 = param_1[0xc];
  uStack_98 = param_1[0xf];
  uStack_a0 = param_1[0xe];
  uStack_108 = param_1[1];
  local_110 = *param_1;
  uStack_f8 = param_1[3];
  uStack_100 = param_1[2];
  uStack_e8 = param_1[5];
  local_f0 = param_1[4];
  uStack_d8 = param_1[7];
  uStack_e0 = param_1[6];
  _swift_beginAccess(param_2 + 0x10,auStack_1d8,0,0);
  lVar3 = param_2 + 0x10;
  _swift_weakLoadStrong();
  if (lVar3 != 0) {
    uStack_1f8 = uStack_88;
    local_200 = local_90;
    uStack_1e8 = uStack_78;
    uStack_1f0 = uStack_80;
    local_1e0 = local_70;
    uStack_238 = uStack_c8;
    local_240 = local_d0;
    uStack_228 = uStack_b8;
    uStack_230 = uStack_c0;
    uStack_218 = uStack_a8;
    local_220 = local_b0;
    uStack_208 = uStack_98;
    uStack_210 = uStack_a0;
    uStack_278 = uStack_108;
    local_280 = local_110;
    uStack_268 = uStack_f8;
    uStack_270 = uStack_100;
    uStack_258 = uStack_e8;
    local_260 = local_f0;
    uStack_248 = uStack_d8;
    uStack_250 = uStack_e0;
    FUN_100003668(&local_280);
    uStack_138 = uStack_1f8;
    local_140 = local_200;
    uStack_128 = uStack_1e8;
    uStack_130 = uStack_1f0;
    local_120 = local_1e0;
    uStack_178 = uStack_238;
    local_180 = local_240;
    uStack_168 = uStack_228;
    uStack_170 = uStack_230;
    uStack_158 = uStack_218;
    local_160 = local_220;
    uStack_148 = uStack_208;
    uStack_150 = uStack_210;
    uStack_1b8 = uStack_278;
    local_1c0 = local_280;
    uStack_1a8 = uStack_268;
    uStack_1b0 = uStack_270;
    uStack_198 = uStack_258;
    local_1a0 = local_260;
    uStack_188 = uStack_248;
    uStack_190 = uStack_250;
    puVar4 = &DAT_100614448;
    _swift_getKeyPath(&DAT_100614448);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    puStack_298 = &local_1c0;
    local_2a0 = lVar3;
    local_288 = lVar3;
    FUN_100055ec0(param_1);
    puVar5 = &DAT_100760c48;
    FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
    Observation::ObservationRegistrar::_withMutation
              (&local_288,puVar4,FUN_100056068,auStack_2b0,PTR___type_metadata_for____1007028d0 + 8,
               puVar5);
    FUN_10005607c(param_1);
    _swift_release(lVar3);
    _swift_release(puVar4);
  }
  _swift_beginAccess(param_2 + 0x10,&local_280,0,0);
  param_2 = param_2 + 0x10;
  _swift_weakLoadStrong();
  if (param_2 != 0) {
    puVar4 = &DAT_100614420;
    _swift_getKeyPath(&DAT_100614420);
    puVar5 = &DAT_100760c48;
    local_288 = param_2;
    FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
    Observation::ObservationRegistrar::_access(&local_288,puVar4,puVar5);
    _swift_release(puVar4);
    pcVar1 = *(code **)(param_2 + 0xe0);
    uVar2 = *(undefined8 *)(param_2 + 0xe8);
    FUN_100009df4(pcVar1,uVar2);
    _swift_release(param_2);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)();
      FUN_100009ecc(pcVar1,uVar2);
    }
  }
  return;
}

