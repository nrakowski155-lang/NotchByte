// rea decompile_all
// name: FUN_1004d146c
// address: 0x1004d146c
// body: available
// range: 0x1004d146c-0x1004d1753 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1004d146c(undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined *puVar1;
  long lVar2;
  Date DVar3;
  Set<Component> SVar4;
  Calendar CVar5;
  DateComponents DVar6;
  long extraout_x8;
  long extraout_x8_00;
  long lVar7;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x12;
  long extraout_x12_00;
  long lVar8;
  code *pcVar9;
  code *pcVar10;
  Date from;
  long lVar11;
  long lVar12;
  undefined *apuStack_b0 [3];
  long local_98;
  long local_90;
  undefined *local_88;
  undefined *local_80;
  
  puVar1 = (undefined *)0x0;
  apuStack_b0[2] = (undefined *)param_3;
  FUN_1004cc158();
  apuStack_b0[1] = puVar1;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  puVar1 = (undefined *)((long)apuStack_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  local_88 = puVar1;
  local_80 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_90 = *(long *)(local_80 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_90 + 0x40));
  lVar7 = (long)puVar1 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar2 = 0;
  local_98 = lVar7;
  FUN_1004c74cc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  lVar7 = lVar7 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar7 - extraout_x12;
  DVar3 = Foundation::Date::typeMetadataAccessor();
  lVar8 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  lVar11 = lVar12 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  from.unknown = (undefined *)(lVar11 - extraout_x12_00);
  (**(code **)(param_2 + 0xd8))(lVar11,param_1,param_2);
  pcVar10 = *(code **)(lVar8 + 0x10);
  (*pcVar10)(lVar7,lVar11,DVar3.unknown);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  SVar4.unknown = apuStack_b0[1];
  FUN_100009074(apuStack_b0[1],&DAT_1007844a8);
  _swift_beginAccess();
  FUN_100009368(SVar4.unknown,lVar7 + *(int *)(lVar2 + 0x14),FUN_1004cc158);
  *(undefined8 *)(lVar7 + *(int *)(lVar2 + 0x18)) = 0;
  FUN_1004bdcb4(lVar12,apuStack_b0[2],3);
  FUN_100014e90(lVar7,FUN_1004c74cc);
  (*pcVar10)(from.unknown,lVar12,DVar3.unknown);
  FUN_100014e90(lVar12,FUN_1004c74cc);
  pcVar9 = *(code **)(lVar8 + 8);
  (*pcVar9)(lVar11,DVar3.unknown);
  DVar6.unknown = local_88;
  pcVar10 = FUN_1004cc158;
  FUN_100009368(SVar4.unknown,local_88);
  FUN_1004e83d0();
  lVar2 = local_98;
  Foundation::Calendar::dateComponents(SVar4,from,(Calendar)pcVar10);
  _swift_bridgeObjectRelease(SVar4.unknown);
  CVar5 = Foundation::Calendar::typeMetadataAccessor();
  (**(code **)(*(long *)(CVar5.unknown + -8) + 8))();
  Foundation::DateComponents::_get_day(DVar6);
  (**(code **)(local_90 + 8))(lVar2,local_80);
  if (((ulong)CVar5.unknown & 1) == 0) {
    (*pcVar9)(from.unknown,DVar3.unknown);
    return DVar6.unknown;
  }
                    /* WARNING: Does not return */
  pcVar10 = (code *)SoftwareBreakpoint(1,0x1004d1754);
  (*pcVar10)();
}

