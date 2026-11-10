// rea decompile_all
// name: FUN_1004b8a50
// address: 0x1004b8a50
// body: available
// range: 0x1004b8a50-0x1004b8d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1004b8a50(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  code *pcVar2;
  Component CVar3;
  Date DVar4;
  long lVar5;
  Calendar CVar6;
  undefined *puVar7;
  undefined7 extraout_var;
  Set<Component> SVar8;
  Calendar CVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  ulong uVar10;
  Date unaff_x20;
  ulong uVar11;
  long lVar12;
  long lVar13;
  Date to;
  long lVar14;
  long lVar15;
  undefined *local_b0;
  long local_a8;
  undefined *puStack_a0;
  long local_98;
  long local_90;
  
  local_98 = param_2;
  DVar4 = Foundation::Date::typeMetadataAccessor();
  local_90 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_90 + 0x40));
  to.unknown = (undefined *)((long)&local_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puStack_a0 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_a8 = *(long *)(puStack_a0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8 + 0x40));
  lVar13 = (long)to.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
  lVar15 = lVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  CVar6 = Foundation::Calendar::typeMetadataAccessor();
  lVar12 = *(long *)(CVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  lVar14 = lVar15 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  FUN_100009074(lVar5,&DAT_1007844a8);
  CVar9.unknown = (undefined *)0x0;
  _swift_beginAccess();
  FUN_100009368(lVar5,lVar15,FUN_1004cc158);
  (**(code **)(lVar12 + 0x20))(lVar14,lVar15,CVar6.unknown);
  puVar7 = &DAT_10077a780;
  FUN_1001be828();
  CVar3 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar5 = CONCAT71(extraout_var,CVar3.value);
  lVar15 = *(long *)(lVar5 + -8);
  uVar10 = (ulong)*(byte *)(lVar15 + 0x50);
  uVar11 = uVar10 + 0x20 & (uVar10 ^ 0xffffffffffffffff);
  local_b0 = CVar6.unknown;
  _swift_allocObject(puVar7,uVar11 + *(long *)(lVar15 + 0x48),uVar10 | 7);
  *(undefined8 *)(puVar7 + 0x18) = 2;
  *(undefined8 *)(puVar7 + 0x10) = 1;
  (**(code **)(lVar15 + 0x10))(puVar7 + uVar11,param_1,lVar5);
  SVar8.unknown = puVar7;
  FUN_1004ad9d0();
  _swift_setDeallocating(puVar7);
  (**(code **)(lVar15 + 8))(puVar7 + uVar11,lVar5);
  _swift_deallocClassInstance(puVar7,0x20,7);
  uVar1 = *(undefined8 *)(local_98 + 0x18);
  lVar5 = *(long *)(local_98 + 0x20);
  FUN_10003655c(local_98,uVar1);
  (**(code **)(lVar5 + 0xd8))(to.unknown,uVar1,lVar5);
  Foundation::Calendar::dateComponents(SVar8,unaff_x20,to,CVar9);
  _swift_bridgeObjectRelease(SVar8.unknown);
  (**(code **)(local_90 + 8))(to.unknown);
  Foundation::DateComponents::_value((Component)(__int8)param_1,(DateComponents)DVar4.unknown);
  if (((ulong)DVar4.unknown & 1) == 0) {
    (**(code **)(local_a8 + 8))(lVar13,puStack_a0);
    (**(code **)(lVar12 + 8))(lVar14,local_b0);
    return param_1;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x1004b8d28);
  (*pcVar2)();
}

