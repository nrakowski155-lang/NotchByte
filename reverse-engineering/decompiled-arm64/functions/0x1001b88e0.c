// rea decompile_all
// name: FUN_1001b88e0
// address: 0x1001b88e0
// body: available
// range: 0x1001b88e0-0x1001b8acb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

byte FUN_1001b88e0(ID param_1,long param_2,ulong param_3,byte param_4)

{
  Date DVar1;
  ID IVar2;
  Date DVar3;
  char *pcVar4;
  long extraout_x8;
  long extraout_x12;
  long extraout_x12_00;
  long lVar5;
  Date DVar6;
  code *pcVar7;
  long lVar8;
  double dVar9;
  double dVar10;
  
  DVar1 = Foundation::Date::typeMetadataAccessor();
  lVar8 = *(long *)(DVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar5 = (long)(&stack0xffffffffffffff90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
          extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar6.unknown = (undefined *)(lVar5 - extraout_x12_00);
  pcVar4 = "isAllDay";
  IVar2 = _objc_msgSend(param_1,"isAllDay");
  if ((IVar2 & 1) == 0) {
    if ((param_3 & 1) != 0) {
      FUN_100083624(param_1);
      _swift_bridgeObjectRelease(pcVar4);
      if (pcVar4 == (char *)0x0) goto LAB_1001b8994;
    }
    Foundation::Date::init();
    pcVar4 = "startDate";
    DVar3.unknown = (undefined *)_objc_msgSend(param_1,"startDate");
    if (DVar3.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1,0x1001b8ac8);
      (*pcVar7)();
    }
    Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar3);
    dVar9 = Foundation::Date::timeIntervalSince(DVar6,(Date)pcVar4);
    pcVar7 = *(code **)(lVar8 + 8);
    (*pcVar7)(lVar5,DVar1.unknown);
    pcVar4 = "endDate";
    DVar3.unknown = (undefined *)_objc_msgSend(param_1,"endDate");
    if (DVar3.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1,0x1001b8acc);
      (*pcVar7)();
    }
    Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar3);
    dVar10 = Foundation::Date::timeIntervalSince(DVar6,(Date)pcVar4);
    (*pcVar7)(DVar6.unknown,DVar1.unknown);
    (*pcVar7)(&stack0xffffffffffffff90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),DVar1.unknown);
    if ((0.0 < dVar9) || (dVar10 <= 0.0)) {
      if (SUB168(SEXT816(param_2) * SEXT816(0x3c),8) != param_2 * 0x3c >> 0x3f) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x1001b8ac4);
        (*pcVar7)();
      }
      param_4 = dVar9 <= (double)(param_2 * 0x3c);
    }
  }
  else {
LAB_1001b8994:
    param_4 = 0;
  }
  return param_4 & 1;
}

