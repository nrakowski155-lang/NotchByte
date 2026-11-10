// rea decompile_all
// name: FUN_1004e69d8
// address: 0x1004e69d8
// body: available
// range: 0x1004e69d8-0x1004e6b93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e69d8(undefined8 param_1)

{
  code *pcVar1;
  Date DVar2;
  long lVar3;
  undefined *puVar4;
  Calendar CVar5;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  DateComponents unaff_x20;
  Date to;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_70 [32];
  
  DVar2 = Foundation::Date::typeMetadataAccessor();
  lVar8 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  to.unknown = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar6 = (long)to.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10077a7f8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar7 = lVar6 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  FUN_100009074(lVar3,&DAT_1007844a8);
  CVar5.unknown = (undefined *)0x0;
  _swift_beginAccess();
  FUN_1004ad154(lVar3,lVar6);
  Foundation::Date::init();
  Foundation::Calendar::_date(unaff_x20,to,false,CVar5);
  (**(code **)(lVar8 + 8))(to.unknown,DVar2.unknown);
  CVar5 = Foundation::Calendar::typeMetadataAccessor();
  (**(code **)(*(long *)(CVar5.unknown + -8) + 8))(lVar6,CVar5.unknown);
  lVar3 = lVar7;
  (**(code **)(lVar8 + 0x30))(lVar7,1,DVar2.unknown);
  if ((int)lVar3 != 1) {
    (**(code **)(lVar8 + 0x20))(param_1,lVar7,DVar2.unknown);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e6b94);
  (*pcVar1)();
}

