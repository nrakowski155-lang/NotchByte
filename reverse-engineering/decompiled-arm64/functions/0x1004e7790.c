// rea decompile_all
// name: FUN_1004e7790
// address: 0x1004e7790
// body: available
// range: 0x1004e7790-0x1004e7d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1004e7790(undefined8 param_1,undefined8 param_2)

{
  Component CVar1;
  long lVar2;
  Calendar CVar3;
  long lVar4;
  undefined *puVar5;
  undefined7 extraout_var;
  Set<Component> SVar6;
  undefined8 uVar7;
  Date DVar8;
  Calendar CVar9;
  long extraout_x8;
  long extraout_x8_00;
  long lVar10;
  long extraout_x8_01;
  Date from;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long lVar11;
  undefined *puVar12;
  ulong uVar13;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long lVar14;
  DateComponents unaff_x20;
  long lVar15;
  long lVar16;
  long lVar17;
  code *pcVar18;
  code *pcVar19;
  long lVar20;
  ulong uVar21;
  Date DVar22;
  undefined1 auVar23 [16];
  Date local_100;
  long local_f8;
  long local_f0;
  undefined8 local_e8;
  undefined *local_e0;
  undefined *local_d8;
  undefined *local_d0;
  undefined1 auStack_90 [24];
  long local_78;
  long local_70;
  
  local_e8 = param_1;
  local_e0 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_f0 = *(long *)(local_e0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_f0 + 0x40));
  lVar10 = (long)&local_100 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar12 = &DAT_10077a7f8;
  local_f8 = lVar10;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar12 + -8) + 0x40));
  lVar10 = lVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_d0 = (undefined *)Foundation::Date::typeMetadataAccessor();
  lVar16 = *(long *)(local_d0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  puVar12 = (undefined *)(lVar10 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  local_d8 = puVar12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar12 = puVar12 + -extraout_x12;
  local_100.unknown = puVar12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  from.unknown = puVar12 + -extraout_x12_00;
  lVar2 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  lVar15 = (long)from.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar12 = &DAT_10077a880;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar12 + -8) + 0x40));
  lVar20 = lVar15 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  CVar3 = Foundation::Calendar::typeMetadataAccessor();
  lVar14 = *(long *)(CVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  lVar17 = lVar20 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar17 - extraout_x12_01;
  FUN_1004e864c(param_2,auStack_90);
  if (local_78 == 0) {
    FUN_10024dacc(auStack_90,&DAT_10077a8c0);
    (**(code **)(lVar14 + 0x38))(lVar20,1,1,CVar3.unknown);
  }
  else {
    FUN_10003655c(auStack_90,local_78);
    (**(code **)(local_70 + 8))(lVar20,local_78,local_70);
    (**(code **)(lVar14 + 0x38))(lVar20,0,1,CVar3.unknown);
    FUN_100009f08(auStack_90);
    lVar4 = lVar20;
    (**(code **)(lVar14 + 0x30))(lVar20,1,CVar3.unknown);
    if ((int)lVar4 != 1) {
      pcVar19 = *(code **)(lVar14 + 0x20);
      (*pcVar19)(lVar11,lVar20,CVar3.unknown);
      DVar22.unknown = local_d8;
      goto LAB_1004e7abc;
    }
  }
  DVar22.unknown = local_d8;
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  lVar4 = lVar2;
  FUN_100009074(lVar2,&DAT_1007844a8);
  _swift_beginAccess();
  FUN_1004ad154(lVar4,lVar15);
  pcVar19 = *(code **)(lVar14 + 0x20);
  (*pcVar19)(lVar11,lVar15,CVar3.unknown);
  lVar4 = lVar20;
  (**(code **)(lVar14 + 0x30))(lVar20,1,CVar3.unknown);
  if ((int)lVar4 != 1) {
    FUN_10024dacc(lVar20,&DAT_10077a880);
  }
LAB_1004e7abc:
  Foundation::Date::init();
  puVar12 = local_d0;
  (**(code **)(lVar16 + 0x10))(DVar22.unknown,from.unknown,local_d0);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  FUN_100009074(lVar2,&DAT_1007844a8);
  CVar9.unknown = (undefined *)0x0;
  _swift_beginAccess();
  FUN_1004ad154(lVar2,lVar15);
  (*pcVar19)(lVar17,lVar15,CVar3.unknown);
  Foundation::Calendar::_date(unaff_x20,DVar22,false,CVar9);
  pcVar19 = *(code **)(lVar14 + 8);
  (*pcVar19)(lVar17,CVar3.unknown);
  pcVar18 = *(code **)(lVar16 + 8);
  (*pcVar18)(DVar22.unknown,puVar12);
  lVar2 = lVar10;
  (**(code **)(lVar16 + 0x30))(lVar10,1,puVar12);
  DVar22.unknown = local_100.unknown;
  local_d8 = CVar3.unknown;
  if ((int)lVar2 != 1) {
    (**(code **)(lVar16 + 0x20))(local_100.unknown,lVar10,puVar12);
    puVar5 = &DAT_10077a780;
    FUN_1001be828();
    CVar1 = Foundation::Calendar::Component::typeMetadataAccessor();
    lVar2 = CONCAT71(extraout_var,CVar1.value);
    lVar10 = *(long *)(lVar2 + -8);
    uVar13 = (ulong)*(byte *)(lVar10 + 0x50);
    uVar21 = uVar13 + 0x20 & (uVar13 ^ 0xffffffffffffffff);
    _swift_allocObject(puVar5,uVar21 + *(long *)(lVar10 + 0x48),uVar13 | 7);
    uVar7 = local_e8;
    *(undefined8 *)(puVar5 + 0x18) = 2;
    *(undefined8 *)(puVar5 + 0x10) = 1;
    (**(code **)(lVar10 + 0x10))(puVar5 + uVar21,local_e8,lVar2);
    SVar6.unknown = puVar5;
    FUN_1004ad9d0();
    _swift_setDeallocating(puVar5);
    (**(code **)(lVar10 + 8))(puVar5 + uVar21,lVar2);
    _swift_deallocClassInstance(puVar5,0x20,7);
    lVar2 = local_f8;
    DVar8.unknown = from.unknown;
    Foundation::Calendar::dateComponents(SVar6,from,DVar22,CVar9);
    _swift_bridgeObjectRelease(SVar6.unknown);
    Foundation::DateComponents::_value((Component)(__int8)uVar7,(DateComponents)DVar8.unknown);
    (**(code **)(local_f0 + 8))(lVar2,local_e0);
    (*pcVar18)(DVar22.unknown,puVar12);
    (*pcVar18)(from.unknown,puVar12);
    (*pcVar19)(lVar11,local_d8);
    auVar23._8_4_ = (uint)DVar8.unknown & 1;
    auVar23._0_8_ = uVar7;
    auVar23._12_4_ = 0;
    return auVar23;
  }
                    /* WARNING: Does not return */
  pcVar19 = (code *)SoftwareBreakpoint(1,0x1004e7d18);
  (*pcVar19)();
}

