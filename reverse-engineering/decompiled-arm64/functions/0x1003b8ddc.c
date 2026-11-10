// rea decompile_all
// name: FUN_1003b8ddc
// address: 0x1003b8ddc
// body: available
// range: 0x1003b8ddc-0x1003b90b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003b8ddc(undefined8 *param_1,uint param_2,long param_3,long param_4,undefined8 param_5)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long extraout_x8;
  undefined8 *puVar10;
  long extraout_x12;
  long unaff_x21;
  long lVar11;
  long local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1b8;
  undefined8 local_1b0;
  ulong local_1a8;
  long lStack_1a0;
  long local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [64];
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  
  lVar2 = 0;
  lVar7 = param_4;
  FUN_10034cc84();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  lVar11 = (long)&local_1d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = lVar11 - extraout_x12;
  if ((param_2 & 1) == 0) {
    if (DAT_100772cb8 != -1) {
      _swift_once(&DAT_100772cb8,FUN_1003b0ba8);
    }
    puVar10 = &DAT_100783670;
  }
  else {
    if (DAT_100772cb0 != -1) {
      _swift_once(&DAT_100772cb0,FUN_1003b0b34);
    }
    puVar10 = &DAT_100783650;
  }
  uVar3 = *puVar10;
  uVar8 = puVar10[1];
  uVar1 = puVar10[2];
  uVar9 = puVar10[3];
  _swift_unknownObjectRetain();
  uStack_160 = 0;
  local_168 = 0;
  uStack_150 = 0;
  local_158 = 0;
  uStack_120 = 0;
  local_128 = 0;
  uStack_110 = 0;
  local_118 = 0;
  local_188 = uVar3;
  uStack_180 = uVar8;
  local_178 = uVar1;
  uStack_170 = uVar9;
  local_148 = uVar3;
  uStack_140 = uVar8;
  local_138 = uVar1;
  uStack_130 = uVar9;
  FUN_10026ac84(&local_188);
  FUN_10026ac50(&local_148);
  uVar6 = (ulong)(param_2 & 1);
  lVar4 = param_4;
  FUN_1003b14d8();
  if (unaff_x21 == 0) {
    lVar5 = 0;
    local_1a8 = uVar6;
    lStack_1a0 = lVar4;
    local_198 = lVar7;
    uStack_190 = param_5;
    FUN_1004220ac();
    FUN_100009368(param_4 + *(int *)(lVar5 + 0x28),lVar2,FUN_10034cc84);
    FUN_100009368(lVar2,lVar11,FUN_10034cc84);
    FUN_10034c088(auStack_108,lVar11);
    uStack_98 = uStack_c0;
    local_a0 = local_c8;
    uStack_88 = uStack_b0;
    local_90 = local_b8;
    local_80 = local_a8;
    local_1b0 = uStack_c0;
    local_1d0 = param_4;
    _swift_unknownObjectRetain(local_c8);
    FUN_100268060(auStack_108);
    FUN_100014e90(lVar2,FUN_10034cc84);
    uVar8 = local_b8;
    uVar9 = uStack_b0;
    FUN_1003b1218();
    local_1b8 = local_1b0;
    local_1b0 = local_c8;
    FUN_100266d4c(&local_a0);
    FUN_100014e90(local_1d0,FUN_100344010);
    uVar3 = *(undefined8 *)(param_3 + 0x18);
    uVar1 = *(undefined8 *)(param_3 + 0x20);
    uStack_1c8 = *(undefined8 *)(param_3 + 0x10);
    local_1d0 = *(long *)(param_3 + 8);
    _swift_unknownObjectRetain(local_1d0);
    FUN_100014e90(param_3,FUN_100344010);
    param_1[1] = uStack_180;
    *param_1 = local_188;
    param_1[3] = uStack_170;
    param_1[2] = local_178;
    param_1[5] = uStack_160;
    param_1[4] = local_168;
    param_1[7] = uStack_150;
    param_1[6] = local_158;
    param_1[8] = lStack_1a0;
    param_1[9] = local_1a8;
    param_1[10] = local_198;
    param_1[0xb] = uStack_190;
    param_1[0xc] = local_1b0;
    param_1[0xd] = local_1b8;
    param_1[0xe] = uVar8;
    param_1[0xf] = uVar9;
    param_1[0x11] = uStack_1c8;
    param_1[0x10] = local_1d0;
    param_1[0x12] = uVar3;
    param_1[0x13] = uVar1;
  }
  else {
    FUN_10026ac50(&local_188);
    FUN_100014e90(param_4,FUN_100344010);
    FUN_100014e90(param_3,FUN_100344010);
  }
  return;
}

