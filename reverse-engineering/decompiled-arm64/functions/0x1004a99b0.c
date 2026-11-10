// rea decompile_all
// name: FUN_1004a99b0
// address: 0x1004a99b0
// body: available
// range: 0x1004a99b0-0x1004a9bab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_1004a99b0(undefined *param_1,undefined *param_2)

{
  undefined *puVar1;
  code *pcVar2;
  bool bVar3;
  undefined *puVar4;
  _StringGuts _Var5;
  NSString *pNVar6;
  undefined *puVar7;
  ID self;
  _StringGuts _Var8;
  long *plVar9;
  long unaff_x20;
  long lVar10;
  long lVar11;
  
  lVar10 = *(long *)(unaff_x20 + _TtC8Settings30ToolbarItemStyleViewController::panes);
  lVar11 = *(long *)(lVar10 + 0x10);
  if (lVar11 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1004a9bac);
    (*pcVar2)();
  }
  _swift_bridgeObjectRetain_n(lVar10,2);
  plVar9 = (long *)(lVar10 + 0x28);
  do {
    puVar4 = (undefined *)plVar9[-1];
    puVar1 = (undefined *)*plVar9;
    _swift_getObjectType();
    _Var5.unknown = puVar4;
    _Var8.unknown = puVar1;
    (**(code **)(puVar1 + 8))();
    if (_Var5.unknown == param_1 && _Var8.unknown == param_2) {
      _swift_bridgeObjectRelease_n(lVar10,2);
      _swift_bridgeObjectRelease(_Var8.unknown);
LAB_1004a9aa8:
      pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      puVar7 = &_OBJC_CLASS___NSToolbarItem;
      _objc_allocWithZone();
      self = _objc_msgSend((ID)puVar7,"initWithItemIdentifier:",pNVar6);
      puVar7 = puVar1;
      (**(code **)(puVar1 + 0x10))(puVar4,puVar1);
      pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      _swift_bridgeObjectRelease(puVar7);
      _objc_msgSend(self,"setLabel:",pNVar6);
      (**(code **)(puVar1 + 0x18))(puVar4,puVar1);
      _objc_msgSend(self,"setImage:",puVar4);
      _objc_msgSend(self,"setTarget:",unaff_x20);
      _objc_msgSend(self,"setAction:","toolbarItemSelected:");
      return self;
    }
    bVar3 = Swift::_stringCompareWithSmolCheck(_Var5,_Var8,(_StringComparisonResult)(__int8)param_1)
    ;
    _swift_bridgeObjectRelease(_Var8.unknown);
    if (bVar3) {
      _swift_bridgeObjectRelease_n(lVar10,2);
      goto LAB_1004a9aa8;
    }
    plVar9 = plVar9 + 2;
    lVar11 = lVar11 + -1;
    if (lVar11 == 0) {
      _swift_bridgeObjectRelease_n(lVar10,2);
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004a9a84);
      (*pcVar2)();
    }
  } while( true );
}

