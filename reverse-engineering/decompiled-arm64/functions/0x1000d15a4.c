// rea decompile_all
// name: FUN_1000d15a4
// address: 0x1000d15a4
// body: available
// range: 0x1000d15a4-0x1000d1a43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000d15a4(ulong *param_1,undefined8 *param_2,code *param_3,ulong param_4,uint param_5)

{
  undefined8 uVar1;
  ulong *puVar2;
  ulong uVar3;
  code *pcVar4;
  ulong uVar5;
  long lVar6;
  undefined1 *puVar7;
  long lVar8;
  byte bVar9;
  byte bVar10;
  undefined *puVar11;
  ulong uVar12;
  LocalizedStringKey LVar13;
  undefined *puVar14;
  long extraout_x8;
  long extraout_x12;
  code *pcVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  String stringLiteral;
  undefined1 auStack_1e0 [8];
  uint local_1d8;
  uint local_1d4;
  ulong *local_1d0;
  ulong local_1c8;
  ulong local_1c0;
  code *local_1b8;
  ulong local_1b0;
  long local_1a8;
  undefined1 *local_1a0;
  long local_198;
  ulong local_190;
  uint local_184;
  ulong local_180;
  code *local_178;
  ulong local_170;
  code *local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_148;
  undefined4 local_13e;
  undefined1 uStack_13b;
  undefined3 uStack_13a;
  undefined4 uStack_137;
  undefined3 uStack_133;
  ulong local_130;
  code *pcStack_128;
  ulong local_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  ulong local_110;
  code *pcStack_108;
  ulong local_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  ulong local_f0;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined1 local_e0;
  undefined7 uStack_df;
  undefined1 local_d8;
  ulong local_d0;
  code *pcStack_c8;
  ulong local_c0;
  undefined1 local_b8;
  ulong local_b0;
  code *pcStack_a8;
  ulong local_a0;
  undefined1 local_98;
  ulong local_90;
  code *pcStack_88;
  ulong local_80;
  undefined1 local_78;
  
  puVar11 = &DAT_10075e4b8;
  local_1d0 = param_1;
  FUN_1000025c4();
  local_198 = *(long *)(puVar11 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_198 + 0x40));
  local_1a0 = auStack_1e0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_1a8 = (long)(auStack_1e0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) - extraout_x12;
  if (DAT_100759c28 != -1) {
    param_3 = FUN_1001404d8;
    _swift_once(&DAT_100759c28);
  }
  uVar12 = DAT_100782c30;
  _swift_retain();
  FUN_10049b18c();
  local_d0 = CONCAT71(local_d0._1_7_,(char)param_5) & 0xffffffffffffff01;
  local_1c0 = param_4;
  local_1b8 = param_3;
  local_1b0 = uVar12;
  if (DAT_100759c10 != -1) {
    param_3 = FUN_1001402d0;
    _swift_once(&DAT_100759c10);
  }
  uVar12 = DAT_100782c18;
  _swift_retain();
  FUN_10049b18c();
  local_130 = CONCAT71(local_130._1_7_,(char)param_5) & 0xffffffffffffff01;
  local_1c8 = uVar12;
  local_170 = param_4;
  local_168 = param_3;
  if (DAT_100759c20 != -1) {
    param_3 = FUN_100140414;
    _swift_once(&DAT_100759c20);
  }
  uVar12 = DAT_100782c28;
  _swift_retain();
  FUN_10049b18c();
  local_184 = param_5 & 1;
  local_160 = CONCAT71(local_160._1_7_,(char)local_184);
  bVar10 = (byte)local_d0;
  local_1d8 = (uint)(byte)local_d0;
  bVar9 = (byte)local_130;
  local_1d4 = (uint)(byte)local_130;
  stringLiteral.bridgeObject = (void *)0xec0000006c616972;
  stringLiteral.str = (char *)0x6f74755420656553;
  local_190 = uVar12;
  local_180 = param_4;
  local_178 = param_3;
  LVar13 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  local_148 = *param_2;
  uVar1 = param_2[1];
  uStack_158 = param_2[4];
  local_160 = param_2[3];
  puVar14 = &DAT_10070ca30;
  _swift_allocObject(&DAT_10070ca30,0x38,7);
  uVar16 = *param_2;
  uVar18 = param_2[3];
  uVar17 = param_2[2];
  *(undefined8 *)(puVar14 + 0x18) = param_2[1];
  *(undefined8 *)(puVar14 + 0x10) = uVar16;
  *(undefined8 *)(puVar14 + 0x28) = uVar18;
  *(undefined8 *)(puVar14 + 0x20) = uVar17;
  *(undefined8 *)(puVar14 + 0x30) = param_2[4];
  FUN_100003c28(&local_148);
  _swift_retain(uVar1);
  FUN_100057608(&local_160);
  lVar6 = local_1a8;
  (extension_SwiftUI)::SwiftUI::Button::_init(LVar13);
  lVar8 = local_198;
  puVar7 = local_1a0;
  pcVar15 = *(code **)(local_198 + 0x10);
  (*pcVar15)(local_1a0,lVar6,puVar11);
  uVar5 = local_1b0;
  pcVar4 = local_1b8;
  uVar3 = local_1c0;
  uVar12 = local_1c8;
  puVar2 = local_1d0;
  local_130 = local_1b0;
  pcStack_128 = local_1b8;
  local_120 = local_1c0;
  uStack_118 = CONCAT31((int3)uStack_137,bVar10);
  uStack_114 = CONCAT31(uStack_133,(char)((uint)uStack_137 >> 0x18));
  local_110 = local_1c8;
  pcStack_108 = local_168;
  local_100 = local_170;
  local_f8 = CONCAT31((int3)local_13e,bVar9);
  uStack_f4 = CONCAT31(uStack_13a,uStack_13b);
  local_f0 = local_190;
  uStack_e8 = SUB81(local_178,0);
  uStack_e7 = (undefined7)((ulong)local_178 >> 8);
  local_e0 = (undefined1)local_180;
  uStack_df = (undefined7)(local_180 >> 8);
  local_d8 = (undefined1)local_184;
  local_1d0[1] = (ulong)local_1b8;
  *local_1d0 = local_1b0;
  local_1d0[3] = CONCAT44(uStack_114,uStack_118);
  local_1d0[2] = local_1c0;
  *(ulong *)((long)local_1d0 + 0x51) = CONCAT17(local_d8,uStack_df);
  *(ulong *)((long)local_1d0 + 0x49) = CONCAT17(local_e0,uStack_e7);
  local_1d0[7] = CONCAT44(uStack_f4,local_f8);
  local_1d0[6] = local_170;
  local_1d0[9] = (ulong)local_178;
  local_1d0[8] = local_190;
  local_1d0[5] = (ulong)local_168;
  local_1d0[4] = local_1c8;
  puVar14 = &DAT_100764a68;
  FUN_1000025c4();
  (*pcVar15)((long)puVar2 + (long)*(int *)(puVar14 + 0x30),puVar7,puVar11);
  FUN_10001e214(&local_130);
  pcVar15 = *(code **)(lVar8 + 8);
  (*pcVar15)(lVar6,puVar11);
  (*pcVar15)(puVar7,puVar11);
  local_d0 = uVar5;
  pcStack_c8 = pcVar4;
  local_c0 = uVar3;
  local_b8 = (undefined1)local_1d8;
  local_b0 = uVar12;
  pcStack_a8 = local_168;
  local_a0 = local_170;
  local_98 = (undefined1)local_1d4;
  local_90 = local_190;
  pcStack_88 = local_178;
  local_80 = local_180;
  local_78 = (undefined1)local_184;
  FUN_1000d2260(&local_d0);
  return;
}

