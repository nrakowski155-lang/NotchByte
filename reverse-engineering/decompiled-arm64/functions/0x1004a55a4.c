// rea decompile_all
// name: FUN_1004a55a4
// address: 0x1004a55a4
// body: available
// range: 0x1004a55a4-0x1004a57b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_1004a55a4(void)

{
  code *pcVar1;
  bool bVar2;
  NSString *pNVar3;
  undefined *self;
  ID self_00;
  ID IVar4;
  long lVar5;
  NSArray *pNVar6;
  _StringGuts _Var7;
  ID unaff_x20;
  long lVar8;
  String SVar9;
  String SVar10;
  
  pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  if (DAT_100779e58 != -1) {
    _swift_once(&DAT_100779e58,FUN_1004a4ee0);
  }
  SVar9 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  _Var7.unknown = SVar9.bridgeObject;
  SVar10 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  if (SVar9 == SVar10) {
    _swift_bridgeObjectRelease(_Var7.unknown);
    _swift_bridgeObjectRelease(SVar10.bridgeObject);
  }
  else {
    bVar2 = Swift::_stringCompareWithSmolCheck
                      ((_StringGuts)SVar9.str,_Var7,(_StringComparisonResult)(__int8)SVar10.str);
    _swift_bridgeObjectRelease(_Var7.unknown);
    _swift_bridgeObjectRelease(SVar10.bridgeObject);
    if (!bVar2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004a5638);
      (*pcVar1)();
    }
  }
  self = &_OBJC_CLASS___NSToolbarItemGroup;
  _objc_allocWithZone();
  self_00 = _objc_msgSend((ID)self,"initWithItemIdentifier:",pNVar3);
  IVar4 = _objc_msgSend(unaff_x20,"view");
  _swift_dynamicCastObjCClass(IVar4,&_OBJC_CLASS___NSSegmentedControl);
  _objc_msgSend(self_00,"setView:",IVar4);
  lVar8 = *(long *)(unaff_x20 + _TtC8Settings35SegmentedControlStyleViewController::panes);
  if (lVar8 != 0) {
    lVar5 = lVar8;
    _swift_bridgeObjectRetain(lVar8);
    FUN_1004a5c2c();
    _swift_bridgeObjectRelease(lVar8);
    FUN_10000f128(0,&DAT_10077a328,&PTR__OBJC_CLASS___NSToolbarItem_100746c08);
    pNVar6 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(lVar5);
    _objc_msgSend(self_00,"setSubitems:",pNVar6);
    return self_00;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1004a57b4);
  (*pcVar1)();
}

