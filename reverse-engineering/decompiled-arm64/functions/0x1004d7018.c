// rea decompile_all
// name: FUN_1004d7018
// address: 0x1004d7018
// body: available
// range: 0x1004d7018-0x1004d72e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1004d7018(undefined8 param_1,long param_2,undefined8 param_3,undefined *param_4)

{
  Component CVar1;
  long lVar2;
  Calendar CVar3;
  undefined *puVar4;
  undefined7 extraout_var;
  Set<Component> SVar5;
  undefined8 uVar6;
  DateComponents DVar7;
  Calendar CVar8;
  long extraout_x8;
  long extraout_x8_00;
  long lVar9;
  long extraout_x8_01;
  long extraout_x8_02;
  ulong uVar10;
  long extraout_x12;
  code *pcVar11;
  long lVar12;
  ulong uVar13;
  Date to;
  Date from;
  long local_b0;
  undefined *puStack_a8;
  long local_a0;
  undefined *puStack_98;
  undefined8 local_90;
  undefined8 local_88;
  long local_80;
  long local_78;
  long local_70;
  undefined *puStack_68;
  
  CVar8.unknown = param_4;
  local_90 = param_3;
  local_88 = param_1;
  local_78 = param_2;
  puStack_68 = (undefined *)Foundation::Date::typeMetadataAccessor();
  local_70 = *(long *)(puStack_68 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_70 + 0x40));
  to.unknown = (undefined *)((long)&local_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  from.unknown = to.unknown + -extraout_x12;
  puStack_98 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_a0 = *(long *)(puStack_98 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a0 + 0x40));
  lVar9 = (long)from.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar2 = 0;
  local_80 = lVar9;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  lVar9 = lVar9 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  CVar3 = Foundation::Calendar::typeMetadataAccessor();
  lVar2 = *(long *)(CVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar2 + 0x40));
  lVar12 = lVar9 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(param_4 + 0xe0))(lVar9,param_3,param_4);
  local_b0 = lVar2;
  puStack_a8 = CVar3.unknown;
  (**(code **)(lVar2 + 0x20))(lVar12,lVar9,CVar3.unknown);
  puVar4 = &DAT_10077a780;
  FUN_1001be828();
  CVar1 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar2 = CONCAT71(extraout_var,CVar1.value);
  lVar9 = *(long *)(lVar2 + -8);
  uVar10 = (ulong)*(byte *)(lVar9 + 0x50);
  uVar13 = uVar10 + 0x20 & (uVar10 ^ 0xffffffffffffffff);
  _swift_allocObject(puVar4,uVar13 + *(long *)(lVar9 + 0x48),uVar10 | 7);
  *(undefined8 *)(puVar4 + 0x18) = 2;
  *(undefined8 *)(puVar4 + 0x10) = 1;
  (**(code **)(lVar9 + 0x10))(puVar4 + uVar13,param_1,lVar2);
  SVar5.unknown = puVar4;
  FUN_1004ad9d0();
  _swift_setDeallocating(puVar4);
  (**(code **)(lVar9 + 8))(puVar4 + uVar13,lVar2);
  _swift_deallocClassInstance(puVar4,0x20,7);
  (**(code **)(param_4 + 0xd8))(from.unknown,local_90,param_4);
  uVar6 = *(undefined8 *)(local_78 + 0x18);
  lVar2 = *(long *)(local_78 + 0x20);
  FUN_10003655c(local_78,uVar6);
  lVar9 = local_80;
  (**(code **)(lVar2 + 0xd8))(to.unknown,uVar6,lVar2);
  Foundation::Calendar::dateComponents(SVar5,from,to,CVar8);
  _swift_bridgeObjectRelease(SVar5.unknown);
  DVar7.unknown = puStack_68;
  pcVar11 = *(code **)(local_70 + 8);
  (*pcVar11)(to.unknown,puStack_68);
  (*pcVar11)(from.unknown);
  uVar6 = local_88;
  Foundation::DateComponents::_value((Component)(__int8)local_88,DVar7);
  if (((ulong)DVar7.unknown & 1) == 0) {
    (**(code **)(local_a0 + 8))(lVar9,puStack_98);
    (**(code **)(local_b0 + 8))(lVar12,puStack_a8);
    return uVar6;
  }
                    /* WARNING: Does not return */
  pcVar11 = (code *)SoftwareBreakpoint(1,0x1004d72e8);
  (*pcVar11)();
}

