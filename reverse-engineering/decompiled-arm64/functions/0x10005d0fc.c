// rea decompile_all
// name: FUN_10005d0fc
// address: 0x10005d0fc
// body: available
// range: 0x10005d0fc-0x10005d257 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

bool FUN_10005d0fc(ID *param_1,ID *param_2,Date param_3)

{
  Date DVar1;
  Date DVar2;
  char *pcVar3;
  long extraout_x8;
  long extraout_x12;
  ID self;
  code *pcVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  
  DVar1 = Foundation::Date::typeMetadataAccessor();
  lVar5 = *(long *)(DVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  self = *param_2;
  pcVar3 = "startDate";
  DVar2.unknown = (undefined *)_objc_msgSend(*param_1,"startDate");
  if (DVar2.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x10005d254);
    (*pcVar4)();
  }
  Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar2);
  dVar6 = Foundation::Date::timeIntervalSince(param_3,(Date)pcVar3);
  pcVar4 = *(code **)(lVar5 + 8);
  (*pcVar4)((long)(&stack0xffffffffffffff90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
            extraout_x12,DVar1.unknown);
  pcVar3 = "startDate";
  DVar2.unknown = (undefined *)_objc_msgSend(self,"startDate");
  if (DVar2.unknown != (undefined *)0x0) {
    Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar2);
    dVar7 = Foundation::Date::timeIntervalSince(param_3,(Date)pcVar3);
    (*pcVar4)(&stack0xffffffffffffff90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),DVar1.unknown);
    return ABS(dVar6) < ABS(dVar7);
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1,0x10005d258);
  (*pcVar4)();
}

