// rea decompile_all
// name: FUN_1004d1164
// address: 0x1004d1164
// body: available
// range: 0x1004d1164-0x1004d1443 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1004d1164(long param_1)

{
  Set<Component> SVar1;
  long lVar2;
  Date DVar3;
  Calendar CVar4;
  DateComponents DVar5;
  long extraout_x8;
  undefined *puVar6;
  long extraout_x8_00;
  long lVar7;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x12;
  long extraout_x12_00;
  long lVar8;
  long lVar9;
  code *pcVar10;
  code *pcVar11;
  Date from;
  long lVar12;
  long local_a0 [3];
  undefined *local_88;
  undefined *local_80;
  
  SVar1.unknown = (undefined *)0x0;
  local_a0[0] = param_1;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(SVar1.unknown + -8) + 0x40));
  puVar6 = (undefined *)((long)local_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  local_88 = puVar6;
  local_80 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_a0[2] = *(long *)(local_80 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a0[2] + 0x40));
  lVar7 = (long)puVar6 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar2 = 0;
  local_a0[1] = lVar7;
  FUN_1004c74cc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  lVar7 = lVar7 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar7 - extraout_x12;
  DVar3 = Foundation::Date::typeMetadataAccessor();
  lVar9 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar8 = lVar12 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  from.unknown = (undefined *)(lVar8 - extraout_x12_00);
  pcVar11 = *(code **)(lVar9 + 0x10);
  (*pcVar11)(lVar8);
  (*pcVar11)(lVar7,lVar8,DVar3.unknown);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  FUN_100009074(SVar1.unknown,&DAT_1007844a8);
  _swift_beginAccess();
  FUN_100009368(SVar1.unknown,lVar7 + *(int *)(lVar2 + 0x14),FUN_1004cc158);
  *(undefined8 *)(lVar7 + *(int *)(lVar2 + 0x18)) = 0;
  FUN_1004bdcb4(lVar12,local_a0[0],3);
  FUN_100014e90(lVar7,FUN_1004c74cc);
  (*pcVar11)(from.unknown,lVar12,DVar3.unknown);
  FUN_100014e90(lVar12,FUN_1004c74cc);
  pcVar10 = *(code **)(lVar9 + 8);
  (*pcVar10)(lVar8,DVar3.unknown);
  DVar5.unknown = local_88;
  pcVar11 = FUN_1004cc158;
  FUN_100009368(SVar1.unknown,local_88);
  FUN_1004e83d0();
  lVar2 = local_a0[1];
  Foundation::Calendar::dateComponents(SVar1,from,(Calendar)pcVar11);
  _swift_bridgeObjectRelease(SVar1.unknown);
  CVar4 = Foundation::Calendar::typeMetadataAccessor();
  (**(code **)(*(long *)(CVar4.unknown + -8) + 8))();
  Foundation::DateComponents::_get_day(DVar5);
  (**(code **)(local_a0[2] + 8))(lVar2,local_80);
  if (((ulong)CVar4.unknown & 1) == 0) {
    (*pcVar10)(from.unknown,DVar3.unknown);
    return DVar5.unknown;
  }
                    /* WARNING: Does not return */
  pcVar11 = (code *)SoftwareBreakpoint(1,0x1004d1444);
  (*pcVar11)();
}

