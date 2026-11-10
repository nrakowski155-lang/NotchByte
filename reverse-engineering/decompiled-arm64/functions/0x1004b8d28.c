// rea decompile_all
// name: FUN_1004b8d28
// address: 0x1004b8d28
// body: available
// range: 0x1004b8d28-0x1004b8fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1004b8d28(undefined8 param_1,long param_2,undefined8 param_3,Calendar param_4)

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
  long lVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  ulong uVar10;
  long lVar11;
  Date unaff_x20;
  ulong uVar12;
  long lVar13;
  long lVar14;
  Date to;
  long lVar15;
  undefined1 auStack_a0 [8];
  undefined *local_98;
  long local_90;
  undefined *puStack_88;
  
  DVar4 = Foundation::Date::typeMetadataAccessor();
  lVar9 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  to.unknown = auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puStack_88 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_90 = *(long *)(puStack_88 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_90 + 0x40));
  lVar14 = (long)to.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
  lVar11 = lVar14 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  CVar6 = Foundation::Calendar::typeMetadataAccessor();
  lVar13 = *(long *)(CVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  lVar15 = lVar11 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  FUN_1004c74cc();
  FUN_100009368(unaff_x20.unknown + *(int *)(lVar5 + 0x14),lVar11,FUN_1004cc158);
  local_98 = CVar6.unknown;
  (**(code **)(lVar13 + 0x20))(lVar15,lVar11,CVar6.unknown);
  puVar7 = &DAT_10077a780;
  FUN_1001be828();
  CVar3 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar5 = CONCAT71(extraout_var,CVar3.value);
  lVar11 = *(long *)(lVar5 + -8);
  uVar10 = (ulong)*(byte *)(lVar11 + 0x50);
  uVar12 = uVar10 + 0x20 & (uVar10 ^ 0xffffffffffffffff);
  _swift_allocObject(puVar7,uVar12 + *(long *)(lVar11 + 0x48),uVar10 | 7);
  *(undefined8 *)(puVar7 + 0x18) = 2;
  *(undefined8 *)(puVar7 + 0x10) = 1;
  (**(code **)(lVar11 + 0x10))(puVar7 + uVar12,param_1,lVar5);
  SVar8.unknown = puVar7;
  FUN_1004ad9d0();
  _swift_setDeallocating(puVar7);
  (**(code **)(lVar11 + 8))(puVar7 + uVar12,lVar5);
  _swift_deallocClassInstance(puVar7,0x20,7);
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  lVar5 = *(long *)(param_2 + 0x20);
  FUN_10003655c(param_2,uVar1);
  (**(code **)(lVar5 + 0xd8))(to.unknown,uVar1,lVar5);
  Foundation::Calendar::dateComponents(SVar8,unaff_x20,to,param_4);
  _swift_bridgeObjectRelease(SVar8.unknown);
  (**(code **)(lVar9 + 8))(to.unknown);
  Foundation::DateComponents::_value((Component)(__int8)param_1,(DateComponents)DVar4.unknown);
  if (((ulong)DVar4.unknown & 1) == 0) {
    (**(code **)(local_90 + 8))(lVar14,puStack_88);
    (**(code **)(lVar13 + 8))(lVar15,local_98);
    return param_1;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x1004b8fb4);
  (*pcVar2)();
}

