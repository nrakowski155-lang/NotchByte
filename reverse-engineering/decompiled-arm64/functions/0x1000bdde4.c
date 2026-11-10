// rea decompile_all
// name: FUN_1000bdde4
// address: 0x1000bdde4
// body: available
// range: 0x1000bdde4-0x1000be09f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000bdde4(undefined8 *param_1,Alignment param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  Alignment AVar9;
  undefined8 *puVar10;
  undefined *puVar11;
  undefined8 uVar12;
  ulong uVar13;
  long local_188;
  undefined7 uStack_180;
  undefined1 uStack_179;
  undefined7 uStack_178;
  undefined8 uStack_171;
  undefined8 local_168;
  long local_160;
  undefined7 uStack_158;
  undefined1 uStack_151;
  undefined7 uStack_150;
  undefined1 uStack_149;
  undefined7 uStack_148;
  undefined1 uStack_141;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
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
  undefined8 local_c8;
  long lStack_c0;
  undefined1 local_a9;
  undefined7 uStack_a8;
  undefined8 local_a0;
  long lStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  
  AVar9 = SwiftUI::Alignment::get_center(param_2);
  FUN_1000be0a0(&local_168,param_2.unknown);
  uVar8 = local_168;
  uStack_108 = CONCAT17(uStack_151,uStack_158);
  uStack_f8 = CONCAT17(uStack_141,uStack_148);
  uStack_100 = CONCAT17(uStack_149,uStack_150);
  local_110 = local_160;
  uStack_e8 = uStack_138;
  local_f0 = local_140;
  uStack_d8 = uStack_128;
  uStack_e0 = uStack_130;
  if (DAT_100759d10 != -1) {
    _swift_once(&DAT_100759d10,FUN_1001ab2bc);
  }
  uVar7 = DAT_100782d18;
  uVar1 = *(undefined8 *)(param_2.unknown + 0x68);
  uVar2 = *(undefined8 *)(param_2.unknown + 0x70);
  uVar12 = *(undefined8 *)(param_2.unknown + 0x78);
  uVar13 = (ulong)*(uint7 *)(param_2.unknown + 0x80);
  uVar3 = param_2.unknown[0x87];
  uVar5 = *(undefined8 *)(param_2.unknown + 0x80);
  _swift_retain(DAT_100782d18);
  FUN_1000110d4(uVar1,uVar2,uVar12,uVar13,uVar3);
  local_168 = CONCAT71(local_168._1_7_,uVar3);
  FUN_100187038(&local_188,uVar1,uVar2,uVar12,uVar5);
  FUN_1000111f8(uVar1,uVar2,uVar12,uVar13,uVar3);
  local_c8 = uVar7;
  lStack_c0 = local_188;
  local_a9 = (undefined1)uStack_171;
  uStack_a8 = (undefined7)((ulong)uStack_171 >> 8);
  uStack_90 = CONCAT17(uStack_179,uStack_180);
  lStack_98 = local_188;
  local_a0 = uVar7;
  uStack_88 = uStack_178;
  local_168 = uVar7;
  local_160 = local_188;
  uStack_149 = local_a9;
  uStack_148 = uStack_a8;
  local_81 = local_a9;
  uStack_80 = uStack_a8;
  FUN_1000bea78(&local_c8);
  FUN_1000beaac(&local_168);
  uVar1 = DAT_100782d18;
  lVar6 = DAT_100759ae8;
  _swift_retain(DAT_100782d18);
  if (lVar6 != -1) {
    _swift_once(&DAT_100759ae8,FUN_100020394);
  }
  lVar6 = DAT_100782a78;
  puVar11 = &DAT_1006192c0;
  _swift_getKeyPath(&DAT_1006192c0);
  local_188 = lVar6;
  puVar10 = &DAT_100766250;
  FUN_100002a04(&DAT_100766250,FUN_100021080,&TargetProtocolConformanceDescriptor_1006124a0);
  _swift_retain(lVar6);
  Observation::ObservationRegistrar::_access(&local_188,puVar11,puVar10);
  _swift_release(puVar11);
  bVar4 = *(byte *)(lVar6 + 0x18);
  puVar11 = &DAT_1006192e8;
  _swift_getKeyPath(&DAT_1006192e8);
  local_188 = lVar6;
  Observation::ObservationRegistrar::_access(&local_188,puVar11,puVar10);
  _swift_release(puVar11);
  puVar11 = *(undefined **)(lVar6 + 0x10);
  _swift_retain(lVar6);
  _swift_bridgeObjectRetain();
  FUN_1001b8258();
  _swift_release_n(lVar6,2);
  if ((bVar4 & 1) == 0) {
    _swift_release(puVar11);
    puVar11 = PTR___swiftEmptySetSingleton_1007028f8;
  }
  param_1[4] = uStack_108;
  param_1[3] = local_110;
  param_1[6] = uStack_f8;
  param_1[5] = uStack_100;
  param_1[8] = uStack_e8;
  param_1[7] = local_f0;
  *param_1 = AVar9.unknown;
  param_1[1] = param_3;
  param_1[2] = uVar8;
  param_1[10] = uStack_d8;
  param_1[9] = uStack_e0;
  param_1[0xc] = uStack_118;
  param_1[0xb] = local_120;
  param_1[0xe] = lStack_98;
  param_1[0xd] = local_a0;
  param_1[0x10] = CONCAT17(local_81,uStack_88);
  param_1[0xf] = uStack_90;
  *(ulong *)((long)param_1 + 0x87) = CONCAT71(uStack_80,local_81);
  param_1[0x12] = uVar1;
  param_1[0x13] = puVar11;
  return;
}

