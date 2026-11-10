// rea decompile_all
// name: FUN_1003638ac
// address: 0x1003638ac
// body: available
// range: 0x1003638ac-0x100363a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003638ac(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 *unaff_x20;
  undefined8 uVar8;
  long unaff_x21;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 *local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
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
  undefined8 *local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  puVar6 = param_1;
  FUN_10043af40();
  uVar8 = *puVar6;
  uVar1 = *(undefined1 *)(puVar6 + 1);
  uStack_e8 = unaff_x20[5];
  local_f0 = unaff_x20[4];
  uStack_d8 = unaff_x20[7];
  uStack_e0 = unaff_x20[6];
  uStack_c8 = unaff_x20[9];
  local_d0 = unaff_x20[8];
  uStack_b8 = unaff_x20[0xb];
  uStack_c0 = unaff_x20[10];
  uStack_108 = unaff_x20[1];
  local_110 = *unaff_x20;
  uStack_f8 = unaff_x20[3];
  uStack_100 = unaff_x20[2];
  FUN_100341994();
  if (DAT_100772bf8 != -1) {
    _swift_once(&DAT_100772bf8,FUN_1003519a0);
  }
  uVar5 = DAT_100783388;
  uVar4 = DAT_100783380;
  uVar3 = DAT_100783378;
  uVar2 = DAT_100783370;
  uVar7 = 2;
  _swift_unknownObjectRetain_n(DAT_100783370);
  puVar6 = &local_110;
  FUN_10033e324();
  if (unaff_x21 == 0) {
    local_190 = uVar2;
    uStack_188 = uVar3;
    local_180 = uVar4;
    uStack_178 = uVar5;
    uStack_a8 = uVar3;
    local_b0 = uVar2;
    uStack_98 = uVar5;
    uStack_a0 = uVar4;
    local_170 = puVar6;
    uStack_168 = uVar7;
    local_160 = param_3;
    uStack_158 = param_4;
    local_90 = puVar6;
    uStack_88 = uVar7;
    uStack_80 = param_3;
    uStack_78 = param_4;
    FUN_10026853c(&local_190);
    _swift_unknownObjectRelease(uVar2);
    local_150 = uVar2;
    uStack_148 = uVar3;
    local_140 = uVar4;
    uStack_138 = uVar5;
    local_130 = puVar6;
    uStack_128 = uVar7;
    local_120 = param_3;
    uStack_118 = param_4;
    FUN_100268508(&local_150);
    FUN_1003529d4(uVar8,uVar1,1,param_1,&local_b0);
    FUN_100268508(&local_190);
  }
  else {
    _swift_unknownObjectRelease_n(uVar2,2);
  }
  return;
}

