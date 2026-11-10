// rea decompile_all
// name: FUN_1004a7a84
// address: 0x1004a7a84
// body: available
// range: 0x1004a7a84-0x1004a7b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_1004a7a84(void)

{
  bool bVar1;
  long lVar2;
  _StringGuts _Var3;
  void *pvVar4;
  long unaff_x20;
  long lVar5;
  char *pcVar6;
  long lVar7;
  code *pcVar8;
  String SVar9;
  String SVar10;
  
  SVar9 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  _Var3.unknown = SVar9.bridgeObject;
  SVar10 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  pvVar4 = SVar10.bridgeObject;
  if (SVar9 == SVar10) {
    _swift_bridgeObjectRelease(_Var3.unknown);
    pcVar6 = (char *)0x0;
  }
  else {
    bVar1 = Swift::_stringCompareWithSmolCheck
                      ((_StringGuts)SVar9.str,_Var3,(_StringComparisonResult)(__int8)SVar10.str);
    _swift_bridgeObjectRelease(_Var3.unknown);
    _swift_bridgeObjectRelease(pvVar4);
    if (bVar1) {
      return (char *)0x0;
    }
    lVar5 = *(long *)(unaff_x20 + _TtC8Settings25SettingsTabViewController::settingsStyleController)
    ;
    if (lVar5 == 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x1004a7b98);
      (*pcVar8)();
    }
    lVar7 = ((long *)(unaff_x20 + _TtC8Settings25SettingsTabViewController::settingsStyleController)
            )[1];
    lVar2 = lVar5;
    _swift_getObjectType(lVar5);
    SVar9 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    pvVar4 = SVar9.bridgeObject;
    pcVar6 = SVar9.str;
    pcVar8 = *(code **)(lVar7 + 0x30);
    _swift_unknownObjectRetain(lVar5);
    (*pcVar8)(pcVar6,pvVar4,lVar2,lVar7);
    _swift_unknownObjectRelease(lVar5);
  }
  _swift_bridgeObjectRelease(pvVar4);
  return pcVar6;
}

