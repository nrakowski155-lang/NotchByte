// rea decompile_all
// name: FUN_100363ff0
// address: 0x100363ff0
// body: available
// range: 0x100363ff0-0x100364157 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100363ff0(undefined8 param_1,undefined8 param_2,ulong param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 *unaff_x20;
  long unaff_x21;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 *local_170;
  undefined8 uStack_168;
  ulong local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 *local_130;
  undefined8 uStack_128;
  ulong local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 *local_f0;
  undefined8 uStack_e8;
  ulong uStack_e0;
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
  
  uStack_a8 = unaff_x20[5];
  local_b0 = unaff_x20[4];
  uStack_98 = unaff_x20[7];
  uStack_a0 = unaff_x20[6];
  uStack_88 = unaff_x20[9];
  local_90 = unaff_x20[8];
  uStack_78 = unaff_x20[0xb];
  uStack_80 = unaff_x20[10];
  uStack_c8 = unaff_x20[1];
  local_d0 = *unaff_x20;
  uStack_b8 = unaff_x20[3];
  uStack_c0 = unaff_x20[2];
  uVar7 = param_3;
  FUN_100341994(&local_d0);
  if (DAT_100772bf8 != -1) {
    _swift_once(&DAT_100772bf8,FUN_1003519a0);
  }
  uVar4 = DAT_100783388;
  uVar3 = DAT_100783380;
  uVar2 = DAT_100783378;
  uVar1 = DAT_100783370;
  uVar6 = 2;
  _swift_unknownObjectRetain_n(DAT_100783370);
  puVar5 = &local_d0;
  FUN_10033e324();
  if (unaff_x21 == 0) {
    local_190 = uVar1;
    uStack_188 = uVar2;
    local_180 = uVar3;
    uStack_178 = uVar4;
    uStack_108 = uVar2;
    local_110 = uVar1;
    uStack_f8 = uVar4;
    uStack_100 = uVar3;
    local_170 = puVar5;
    uStack_168 = uVar6;
    local_160 = uVar7;
    uStack_158 = param_4;
    local_f0 = puVar5;
    uStack_e8 = uVar6;
    uStack_e0 = uVar7;
    uStack_d8 = param_4;
    FUN_10026853c(&local_190);
    _swift_unknownObjectRelease(uVar1);
    local_150 = uVar1;
    uStack_148 = uVar2;
    local_140 = uVar3;
    uStack_138 = uVar4;
    local_130 = puVar5;
    uStack_128 = uVar6;
    local_120 = uVar7;
    uStack_118 = param_4;
    FUN_100268508(&local_150);
    FUN_1003529d4(param_2,param_3 & 0xffffffff,1,param_1,&local_110);
    FUN_100268508(&local_190);
  }
  else {
    _swift_unknownObjectRelease_n(uVar1,2);
  }
  return;
}

