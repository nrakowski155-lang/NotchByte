// rea decompile_all
// name: FUN_1004e6b94
// address: 0x1004e6b94
// body: available
// range: 0x1004e6b94-0x1004e6dab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e6b94(undefined8 param_1)

{
  code *pcVar1;
  Date DVar2;
  DateComponents DVar3;
  long lVar4;
  undefined *puVar5;
  Calendar CVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar7;
  Date to;
  DateComponents byAdding;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 local_80 [4];
  
  local_80[0] = param_1;
  DVar2 = Foundation::Date::typeMetadataAccessor();
  lVar10 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  to.unknown = (undefined *)((long)local_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  DVar3 = Foundation::DateComponents::typeMetadataAccessor();
  lVar7 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  byAdding.unknown = to.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  lVar8 = (long)byAdding.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_10077a7f8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar9 = lVar8 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  FUN_100009074(lVar4,&DAT_1007844a8);
  CVar6.unknown = (undefined *)0x0;
  _swift_beginAccess();
  FUN_1004ad154(lVar4,lVar8);
  FUN_1004e5e58(byAdding.unknown);
  Foundation::Date::init();
  Foundation::Calendar::_date(byAdding,to,false,CVar6);
  (**(code **)(lVar10 + 8))(to.unknown,DVar2.unknown);
  (**(code **)(lVar7 + 8))(byAdding.unknown,DVar3.unknown);
  CVar6 = Foundation::Calendar::typeMetadataAccessor();
  (**(code **)(*(long *)(CVar6.unknown + -8) + 8))(lVar8,CVar6.unknown);
  lVar4 = lVar9;
  (**(code **)(lVar10 + 0x30))(lVar9,1,DVar2.unknown);
  if ((int)lVar4 != 1) {
    (**(code **)(lVar10 + 0x20))(local_80[0],lVar9,DVar2.unknown);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e6dac);
  (*pcVar1)();
}

