// rea decompile_all
// name: FUN_1004b27d0
// address: 0x1004b27d0
// body: available
// range: 0x1004b27d0-0x1004b2a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004b27d0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  long lVar2;
  Calendar CVar3;
  Date DVar4;
  undefined *puVar5;
  Calendar CVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  DateComponents byAdding;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  Date to;
  long lVar11;
  long local_a0;
  undefined *puStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  
  lVar2 = 0;
  local_90 = param_1;
  local_88 = param_3;
  local_80 = param_2;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  lVar7 = (long)&local_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  CVar3 = Foundation::Calendar::typeMetadataAccessor();
  lVar10 = *(long *)(CVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar8 = lVar7 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  DVar4 = Foundation::Date::typeMetadataAccessor();
  lVar11 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  to.unknown = (undefined *)(lVar8 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar5 = &DAT_10077a7f8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar9 = (long)to.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puStack_98 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_a0 = *(long *)(puStack_98 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a0 + 0x40));
  byAdding.unknown = (undefined *)(lVar9 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  FUN_1004e5e58(byAdding.unknown,local_88);
  (**(code **)(lVar11 + 0x10))(to.unknown,local_80,DVar4.unknown);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  FUN_100009074(lVar2,&DAT_1007844a8);
  CVar6.unknown = (undefined *)0x0;
  _swift_beginAccess();
  FUN_1004ad154(lVar2,lVar7);
  (**(code **)(lVar10 + 0x20))(lVar8,lVar7,CVar3.unknown);
  Foundation::Calendar::_date(byAdding,to,false,CVar6);
  (**(code **)(lVar10 + 8))(lVar8,CVar3.unknown);
  (**(code **)(lVar11 + 8))(to.unknown,DVar4.unknown);
  lVar2 = lVar9;
  (**(code **)(lVar11 + 0x30))(lVar9,1,DVar4.unknown);
  if ((int)lVar2 != 1) {
    (**(code **)(lVar11 + 0x20))(local_90,lVar9,DVar4.unknown);
    (**(code **)(local_a0 + 8))(byAdding.unknown,puStack_98);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1004b2a38);
  (*pcVar1)();
}

