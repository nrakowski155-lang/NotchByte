// rea decompile_all
// name: FUN_1004ba14c
// address: 0x1004ba14c
// body: available
// range: 0x1004ba14c-0x1004ba3bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1004ba14c(undefined8 param_1,undefined8 param_2,undefined *param_3,Calendar param_4)

{
  code *pcVar1;
  Component CVar2;
  long lVar3;
  Calendar CVar4;
  undefined *puVar5;
  undefined7 extraout_var;
  Set<Component> SVar6;
  Date DVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  Date to;
  long lVar13;
  undefined *local_80;
  long local_78;
  undefined *puStack_70;
  Date local_68;
  
  local_68.unknown = param_3;
  puStack_70 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_78 = *(long *)(puStack_70 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_78 + 0x40));
  lVar11 = (long)&local_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar13 = lVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  CVar4 = Foundation::Calendar::typeMetadataAccessor();
  lVar9 = *(long *)(CVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar12 = lVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  FUN_1004c74cc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  to.unknown = (undefined *)(lVar12 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  FUN_100009368(param_2,to.unknown);
  FUN_100009368(param_3 + *(int *)(lVar3 + 0x14),lVar13,FUN_1004cc158);
  local_80 = CVar4.unknown;
  (**(code **)(lVar9 + 0x20))(lVar12,lVar13,CVar4.unknown);
  puVar5 = &DAT_10077a780;
  FUN_1001be828();
  CVar2 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar3 = CONCAT71(extraout_var,CVar2.value);
  lVar13 = *(long *)(lVar3 + -8);
  uVar8 = (ulong)*(byte *)(lVar13 + 0x50);
  uVar10 = uVar8 + 0x20 & (uVar8 ^ 0xffffffffffffffff);
  _swift_allocObject(puVar5,uVar10 + *(long *)(lVar13 + 0x48),uVar8 | 7);
  *(undefined8 *)(puVar5 + 0x18) = 2;
  *(undefined8 *)(puVar5 + 0x10) = 1;
  (**(code **)(lVar13 + 0x10))(puVar5 + uVar10,param_1,lVar3);
  SVar6.unknown = puVar5;
  FUN_1004ad9d0();
  _swift_setDeallocating(puVar5);
  (**(code **)(lVar13 + 8))(puVar5 + uVar10,lVar3);
  _swift_deallocClassInstance(puVar5,0x20,7);
  DVar7.unknown = local_68.unknown;
  Foundation::Calendar::dateComponents(SVar6,local_68,to,param_4);
  _swift_bridgeObjectRelease(SVar6.unknown);
  Foundation::DateComponents::_value((Component)(__int8)param_1,(DateComponents)DVar7.unknown);
  if (((ulong)DVar7.unknown & 1) == 0) {
    (**(code **)(local_78 + 8))(lVar11,puStack_70);
    (**(code **)(lVar9 + 8))(lVar12,local_80);
    FUN_100014e90(to.unknown,FUN_1004c74cc);
    return param_1;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1004ba3c0);
  (*pcVar1)();
}

