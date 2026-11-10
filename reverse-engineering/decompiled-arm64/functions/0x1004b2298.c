// rea decompile_all
// name: FUN_1004b2298
// address: 0x1004b2298
// body: available
// range: 0x1004b2298-0x1004b24ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004b2298(undefined8 param_1,undefined8 param_2,undefined *param_3)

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
  long lVar7;
  undefined1 *puVar8;
  long lVar9;
  Date to;
  long lVar10;
  long lVar11;
  undefined1 auStack_90 [8];
  undefined8 local_88;
  DateComponents local_80;
  
  lVar2 = 0;
  local_88 = param_1;
  local_80.unknown = param_3;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  puVar8 = auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  CVar3 = Foundation::Calendar::typeMetadataAccessor();
  lVar11 = *(long *)(CVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  lVar9 = (long)puVar8 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  DVar4 = Foundation::Date::typeMetadataAccessor();
  lVar7 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  to.unknown = (undefined *)(lVar9 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar5 = &DAT_10077a7f8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar10 = (long)to.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar7 + 0x10))(to.unknown,param_2,DVar4.unknown);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  FUN_100009074(lVar2,&DAT_1007844a8);
  CVar6.unknown = (undefined *)0x0;
  _swift_beginAccess();
  FUN_1004ad154(lVar2,puVar8);
  (**(code **)(lVar11 + 0x20))(lVar9,puVar8,CVar3.unknown);
  Foundation::Calendar::_date(local_80,to,false,CVar6);
  (**(code **)(lVar11 + 8))(lVar9,CVar3.unknown);
  (**(code **)(lVar7 + 8))(to.unknown,DVar4.unknown);
  lVar2 = lVar10;
  (**(code **)(lVar7 + 0x30))(lVar10,1,DVar4.unknown);
  if ((int)lVar2 != 1) {
    (**(code **)(lVar7 + 0x20))(local_88,lVar10,DVar4.unknown);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1004b24ac);
  (*pcVar1)();
}

