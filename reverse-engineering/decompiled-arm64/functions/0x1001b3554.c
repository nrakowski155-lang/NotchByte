// rea decompile_all
// name: FUN_1001b3554
// address: 0x1001b3554
// body: available
// range: 0x1001b3554-0x1001b3707 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

bool FUN_1001b3554(ID *param_1,long param_2,Date param_3)

{
  bool bVar1;
  Date DVar2;
  Calendar CVar3;
  Calendar CVar4;
  Date DVar5;
  char *pcVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long lVar7;
  code *pcVar8;
  long lVar9;
  Date DVar10;
  Date DVar11;
  ID self;
  undefined1 auStack_70 [8];
  Date local_68;
  
  local_68.unknown = param_3.unknown;
  DVar2 = Foundation::Date::typeMetadataAccessor();
  lVar9 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  DVar10.unknown = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar11.unknown = DVar10.unknown + -extraout_x12;
  CVar3 = Foundation::Calendar::typeMetadataAccessor();
  lVar7 = *(long *)(CVar3.unknown + -8);
  CVar4 = CVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  if ((*(byte *)(param_2 + 0x10) & 1) == 0) {
    self = *param_1;
    Foundation::Calendar::get_current(CVar4);
    pcVar6 = "startDate";
    DVar5.unknown = (undefined *)_objc_msgSend(self,"startDate");
    if (DVar5.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x1001b3704);
      (*pcVar8)();
    }
    Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar5);
    bVar1 = Foundation::Calendar::isDateInToday(DVar11,(Calendar)pcVar6);
    (**(code **)(lVar7 + 8))
              ((long)DVar11.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0),CVar3.unknown);
    pcVar8 = *(code **)(lVar9 + 8);
    (*pcVar8)(DVar11.unknown,DVar2.unknown);
    if (bVar1) {
      DVar11.unknown = (undefined *)_objc_msgSend(self,"endDate");
      if (DVar11.unknown != (undefined *)0x0) {
        Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar11);
        bVar1 = Foundation::Date::>_infix(DVar10,local_68,param_3);
        (*pcVar8)(DVar10.unknown,DVar2.unknown);
        return bVar1;
      }
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x1001b3708);
      (*pcVar8)();
    }
  }
  return true;
}

