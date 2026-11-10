// rea decompile_all
// name: FUN_1000c63e0
// address: 0x1000c63e0
// body: available
// range: 0x1000c63e0-0x1000c66af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1000c63e0(void)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined *puVar8;
  long lVar9;
  undefined *puVar10;
  undefined8 *puVar11;
  UnitPoint UVar12;
  undefined *puVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  undefined8 uVar17;
  long lVar18;
  undefined8 uVar19;
  long lVar20;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  long local_110;
  undefined8 uStack_108;
  long local_100;
  long lStack_f8;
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
  undefined8 local_80;
  
  puVar8 = &DAT_10075f138;
  FUN_1000025c4();
  lVar9 = 0;
  FUN_1000d572c();
  lVar16 = *(long *)(*(long *)(lVar9 + -8) + 0x48);
  uVar14 = (ulong)*(byte *)(*(long *)(lVar9 + -8) + 0x50);
  uVar15 = uVar14 + 0x20 & (uVar14 ^ 0xffffffffffffffff);
  _swift_allocObject(puVar8,uVar15 + lVar16 * 2,uVar14 | 7);
  *(undefined8 *)(puVar8 + 0x18) = 4;
  *(undefined8 *)(puVar8 + 0x10) = 2;
  if (DAT_100759b18 != -1) {
    _swift_once(&DAT_100759b18,FUN_10004ec04);
  }
  lVar3 = DAT_100782aa0;
  puVar13 = &DAT_100619630;
  puVar10 = puVar13;
  _swift_getKeyPath(&DAT_100619630);
  local_110 = lVar3;
  puVar11 = &DAT_100760c48;
  FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
  _swift_retain(lVar3);
  Observation::ObservationRegistrar::_access(&local_110,puVar10,puVar11);
  _swift_release(puVar10);
  uStack_148 = *(undefined8 *)(lVar3 + 0x80);
  local_150 = *(undefined8 *)(lVar3 + 0x78);
  uStack_138 = *(undefined8 *)(lVar3 + 0x90);
  uStack_140 = *(undefined8 *)(lVar3 + 0x88);
  uStack_128 = *(undefined8 *)(lVar3 + 0xa0);
  local_130 = *(undefined8 *)(lVar3 + 0x98);
  local_120 = *(undefined8 *)(lVar3 + 0xa8);
  uStack_188 = *(undefined8 *)(lVar3 + 0x40);
  local_190 = *(undefined8 *)(lVar3 + 0x38);
  uStack_178 = *(undefined8 *)(lVar3 + 0x50);
  uStack_180 = *(undefined8 *)(lVar3 + 0x48);
  uStack_168 = *(undefined8 *)(lVar3 + 0x60);
  local_170 = *(undefined8 *)(lVar3 + 0x58);
  uStack_158 = *(undefined8 *)(lVar3 + 0x70);
  uStack_160 = *(undefined8 *)(lVar3 + 0x68);
  uStack_1a8 = *(undefined8 *)(lVar3 + 0x20);
  uVar17 = *(undefined8 *)(lVar3 + 0x18);
  uStack_198 = *(undefined8 *)(lVar3 + 0x30);
  uVar19 = *(undefined8 *)(lVar3 + 0x28);
  local_1b0 = uVar17;
  uStack_1a0 = uVar19;
  FUN_100055600(&local_1b0);
  _swift_release(lVar3);
  uVar6 = uStack_1a8;
  uVar5 = local_1b0;
  _swift_bridgeObjectRetain(uStack_1a8);
  UVar12.unknown = (undefined *)&local_1b0;
  FUN_100055748();
  SwiftUI::UnitPoint::get_topLeading(UVar12);
  Foundation::UUID::init();
  pcVar2 = puVar8 + (long)*(int *)(lVar9 + 0x14) + uVar15;
  builtin_strncpy(puVar8 + (long)*(int *)(lVar9 + 0x14) + uVar15,"music.note",0xb);
  pcVar2[0xb] = '\0';
  pcVar2[0xc] = '\0';
  pcVar2[0xd] = '\0';
  pcVar2[0xe] = '\0';
  pcVar2[0xf] = -0x16;
  iVar1 = *(int *)(lVar9 + 0x18);
  *(undefined8 *)(puVar8 + (long)iVar1 + uVar15) = uVar5;
  *(undefined8 *)((long)(puVar8 + (long)iVar1 + uVar15) + 8) = uVar6;
  *(undefined8 *)(puVar8 + (long)*(int *)(lVar9 + 0x1c) + uVar15) = 0;
  iVar1 = *(int *)(lVar9 + 0x20);
  *(undefined8 *)(puVar8 + (long)iVar1 + uVar15) = uVar17;
  *(undefined8 *)((long)(puVar8 + (long)iVar1 + uVar15) + 8) = uVar19;
  lVar4 = DAT_100782aa0;
  lVar3 = lVar16 + uVar15;
  _swift_getKeyPath(&DAT_100619630);
  local_110 = lVar4;
  _swift_retain(lVar4);
  Observation::ObservationRegistrar::_access(&local_110,puVar13,puVar11);
  _swift_release(puVar13);
  uStack_a8 = *(undefined8 *)(lVar4 + 0x80);
  local_b0 = *(undefined8 *)(lVar4 + 0x78);
  uStack_98 = *(undefined8 *)(lVar4 + 0x90);
  uStack_a0 = *(undefined8 *)(lVar4 + 0x88);
  uStack_88 = *(undefined8 *)(lVar4 + 0xa0);
  local_90 = *(undefined8 *)(lVar4 + 0x98);
  local_80 = *(undefined8 *)(lVar4 + 0xa8);
  uStack_e8 = *(undefined8 *)(lVar4 + 0x40);
  local_f0 = *(undefined8 *)(lVar4 + 0x38);
  uStack_d8 = *(undefined8 *)(lVar4 + 0x50);
  uStack_e0 = *(undefined8 *)(lVar4 + 0x48);
  uStack_c8 = *(undefined8 *)(lVar4 + 0x60);
  local_d0 = *(undefined8 *)(lVar4 + 0x58);
  uStack_b8 = *(undefined8 *)(lVar4 + 0x70);
  uStack_c0 = *(undefined8 *)(lVar4 + 0x68);
  uStack_108 = *(undefined8 *)(lVar4 + 0x20);
  lVar18 = *(long *)(lVar4 + 0x18);
  lStack_f8 = *(long *)(lVar4 + 0x30);
  lVar20 = *(long *)(lVar4 + 0x28);
  local_110 = lVar18;
  local_100 = lVar20;
  FUN_100055600(&local_110);
  _swift_release(lVar4);
  lVar7 = lStack_f8;
  lVar4 = local_100;
  _swift_bridgeObjectRetain(lStack_f8);
  UVar12.unknown = (undefined *)&local_110;
  FUN_100055748();
  SwiftUI::UnitPoint::get_topLeading(UVar12);
  Foundation::UUID::init();
  pcVar2 = puVar8 + *(int *)(lVar9 + 0x14) + lVar3;
  builtin_strncpy(puVar8 + *(int *)(lVar9 + 0x14) + lVar16 + uVar15,"music.mic",10);
  pcVar2[10] = '\0';
  pcVar2[0xb] = '\0';
  pcVar2[0xc] = '\0';
  pcVar2[0xd] = '\0';
  pcVar2[0xe] = '\0';
  pcVar2[0xf] = -0x17;
  iVar1 = *(int *)(lVar9 + 0x18);
  *(long *)(puVar8 + iVar1 + lVar3) = lVar4;
  *(long *)((long)(puVar8 + iVar1 + lVar3) + 8) = lVar7;
  *(undefined8 *)(puVar8 + *(int *)(lVar9 + 0x1c) + lVar3) = 0;
  iVar1 = *(int *)(lVar9 + 0x20);
  *(long *)(puVar8 + iVar1 + lVar3) = lVar18;
  *(long *)((long)(puVar8 + iVar1 + lVar3) + 8) = lVar20;
  return puVar8;
}

