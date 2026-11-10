// rea decompile_all
// name: FUN_1004ac128
// address: 0x1004ac128
// body: available
// range: 0x1004ac128-0x1004ac467 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1004ac128(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  Component CVar2;
  long lVar3;
  Date DVar4;
  Date DVar5;
  undefined7 extraout_var;
  Set<Component> SVar6;
  undefined8 uVar7;
  Calendar CVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  ulong uVar9;
  long extraout_x12;
  long lVar10;
  code *pcVar11;
  undefined8 unaff_x20;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  undefined *puVar16;
  double dVar17;
  double dVar18;
  undefined1 auVar19 [16];
  long local_e0;
  undefined *local_d8;
  Date local_d0;
  undefined *local_c8;
  Date local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  undefined *puStack_a0;
  undefined8 local_98;
  
  lVar3 = 0;
  local_98 = param_1;
  FUN_1004cc158();
  local_e0 = lVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar12 = (long)&local_e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_c8 = (undefined *)Foundation::Calendar::typeMetadataAccessor();
  lVar14 = *(long *)(local_c8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  lVar15 = lVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puStack_a0 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_a8 = *(long *)(puStack_a0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8 + 0x40));
  lVar3 = lVar15 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_b0 = lVar3;
  DVar4 = Foundation::Date::typeMetadataAccessor();
  lVar10 = *(long *)(DVar4.unknown + -8);
  DVar5 = DVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  puVar16 = (undefined *)(lVar3 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  dVar17 = Foundation::Date::get_timeIntervalSince1970(DVar5);
  dVar18 = Foundation::Date::get_timeIntervalSince1970(DVar5);
  pcVar11 = *(code **)(lVar10 + 0x10);
  uVar7 = unaff_x20;
  if (dVar18 <= dVar17) {
    uVar7 = param_2;
    param_2 = unaff_x20;
  }
  local_d0.unknown = puVar16 + -extraout_x12;
  local_b8 = lVar10;
  (*pcVar11)(puVar16 + -extraout_x12,param_2,DVar4.unknown);
  local_d8 = DVar4.unknown;
  local_c0.unknown = puVar16;
  (*pcVar11)(puVar16,uVar7,DVar4.unknown);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  lVar3 = local_e0;
  FUN_100009074(local_e0,&DAT_1007844a8);
  CVar8.unknown = (undefined *)0x0;
  _swift_beginAccess();
  FUN_1004ad154(lVar3,lVar12);
  puVar1 = local_c8;
  (**(code **)(lVar14 + 0x20))(lVar15,lVar12,local_c8);
  puVar16 = &DAT_10077a780;
  FUN_1001be828();
  CVar2 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar3 = CONCAT71(extraout_var,CVar2.value);
  lVar10 = *(long *)(lVar3 + -8);
  uVar9 = (ulong)*(byte *)(lVar10 + 0x50);
  uVar13 = uVar9 + 0x20 & (uVar9 ^ 0xffffffffffffffff);
  _swift_allocObject(puVar16,uVar13 + *(long *)(lVar10 + 0x48),uVar9 | 7);
  uVar7 = local_98;
  *(undefined8 *)(puVar16 + 0x18) = 2;
  *(undefined8 *)(puVar16 + 0x10) = 1;
  (**(code **)(lVar10 + 0x10))(puVar16 + uVar13,local_98,lVar3);
  SVar6.unknown = puVar16;
  FUN_1004ad9d0();
  _swift_setDeallocating(puVar16);
  (**(code **)(lVar10 + 8))(puVar16 + uVar13,lVar3);
  _swift_deallocClassInstance(puVar16,0x20,7);
  lVar3 = local_b0;
  DVar4.unknown = local_c0.unknown;
  DVar5.unknown = local_d0.unknown;
  Foundation::Calendar::dateComponents(SVar6,local_c0,local_d0,CVar8);
  _swift_bridgeObjectRelease(SVar6.unknown);
  (**(code **)(lVar14 + 8))(lVar15,puVar1);
  lVar10 = lVar3;
  FUN_1004ac468(uVar7,lVar3);
  (**(code **)(local_a8 + 8))(lVar3,puStack_a0);
  puVar16 = local_d8;
  pcVar11 = *(code **)(local_b8 + 8);
  (*pcVar11)(DVar4.unknown,local_d8);
  (*pcVar11)(DVar5.unknown,puVar16);
  auVar19._8_4_ = (uint)lVar10 & 1;
  auVar19._0_8_ = uVar7;
  auVar19._12_4_ = 0;
  return auVar19;
}

