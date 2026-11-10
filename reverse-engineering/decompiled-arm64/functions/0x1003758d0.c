// rea decompile_all
// name: FUN_1003758d0
// address: 0x1003758d0
// body: available
// range: 0x1003758d0-0x100375a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003758d0(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long unaff_x21;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined1 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined1 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined2 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 local_80;
  
  if (DAT_100772cc0 != -1) {
    _swift_once(&DAT_100772cc0,FUN_1003ca570);
  }
  uVar4 = DAT_1007836a8;
  uVar3 = DAT_1007836a0;
  uVar2 = DAT_100783698;
  uVar1 = DAT_100783690;
  _swift_unknownObjectRetain_n(DAT_100783690,2);
  _swift_bridgeObjectRetain_n(param_3,2);
  FUN_100375a94(param_2,param_3);
  if (unaff_x21 == 0) {
    _swift_unknownObjectRelease();
    local_198 = uVar1;
    uStack_190 = uVar2;
    local_188 = uVar3;
    uStack_180 = uVar4;
    local_168 = 0;
    uStack_160 = 0;
    local_158 = 0;
    local_178 = param_2;
    uStack_170 = param_3;
    FUN_1003637b8(&local_198);
    _swift_unknownObjectRelease(uVar1);
    local_150 = uVar1;
    uStack_148 = uVar2;
    local_140 = uVar3;
    uStack_138 = uVar4;
    local_120 = 0;
    uStack_118 = 0;
    local_110 = 0;
    local_130 = param_2;
    uStack_128 = param_3;
    FUN_100363814(&local_150);
    uStack_98 = uStack_170;
    local_a0 = local_178;
    uStack_88 = uStack_160;
    uStack_90 = local_168;
    local_80 = local_158;
    uStack_b8 = uStack_190;
    local_c0 = local_198;
    uStack_a8 = uStack_180;
    uStack_b0 = local_188;
    FUN_1003d043c(&local_108,&local_c0);
    FUN_100363814(&local_198);
    param_1[5] = uStack_e0;
    param_1[4] = local_e8;
    param_1[7] = uStack_d0;
    param_1[6] = local_d8;
    *(undefined2 *)(param_1 + 8) = local_c8;
    param_1[1] = uStack_100;
    *param_1 = local_108;
    param_1[3] = uStack_f0;
    param_1[2] = local_f8;
  }
  else {
    _swift_unknownObjectRelease_n(uVar1,2);
    _swift_bridgeObjectRelease(param_3);
  }
  return;
}

