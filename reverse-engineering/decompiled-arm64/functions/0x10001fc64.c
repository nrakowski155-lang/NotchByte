// rea decompile_all
// name: FUN_10001fc64
// address: 0x10001fc64
// body: available
// range: 0x10001fc64-0x10001fe57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

bool FUN_10001fc64(void)

{
  bool bVar1;
  Calendar CVar2;
  Date DVar3;
  Date DVar4;
  Date DVar5;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long lVar6;
  ID unaff_x20;
  Date inSameDayAs;
  Date DVar7;
  long lVar8;
  code *pcVar9;
  long lVar10;
  undefined1 auStack_70 [8];
  undefined *local_68;
  
  CVar2 = Foundation::Calendar::typeMetadataAccessor();
  lVar10 = *(long *)(CVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  DVar3 = Foundation::Date::typeMetadataAccessor();
  lVar6 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  lVar8 = (long)(auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
          (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  inSameDayAs.unknown = (undefined *)(lVar8 - extraout_x12);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar7.unknown = (undefined *)(((long)inSameDayAs.unknown - extraout_x12_00) - extraout_x12_01);
  DVar4.unknown = (undefined *)_objc_msgSend(unaff_x20,"startDate");
  if (DVar4.unknown != (undefined *)0x0) {
    local_68 = CVar2.unknown;
    Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar4);
    pcVar9 = *(code **)(lVar6 + 0x20);
    (*pcVar9)(DVar7.unknown,(long)inSameDayAs.unknown - extraout_x12_00,DVar3.unknown);
    DVar4.unknown = (undefined *)_objc_msgSend(unaff_x20,"endDate");
    if (DVar4.unknown != (undefined *)0x0) {
      Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar4);
      DVar4.unknown = inSameDayAs.unknown;
      DVar5 = DVar3;
      (*pcVar9)(inSameDayAs.unknown,lVar8);
      Foundation::Calendar::get_current((Calendar)DVar4.unknown);
      bVar1 = Foundation::Calendar::isDate(DVar7,inSameDayAs,(Calendar)DVar5.unknown);
      (**(code **)(lVar10 + 8))(auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),local_68);
      pcVar9 = *(code **)(lVar6 + 8);
      (*pcVar9)(inSameDayAs.unknown,DVar3.unknown);
      (*pcVar9)(DVar7.unknown,DVar3.unknown);
      return !bVar1;
    }
    (**(code **)(lVar6 + 8))(DVar7.unknown,DVar3.unknown);
  }
  return false;
}

