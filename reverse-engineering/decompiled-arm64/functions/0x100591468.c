// rea decompile_all
// name: FUN_100591468
// address: 0x100591468
// body: available
// range: 0x100591468-0x1005915d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_100591468(String *param_1,long param_2)

{
  char *pcVar1;
  void *pvVar2;
  String SVar3;
  long lVar4;
  bool bVar5;
  ID IVar6;
  ID self;
  _StringGuts _Var7;
  char *pcVar8;
  String SVar9;
  undefined1 auStack_70 [24];
  undefined1 auStack_58 [24];
  
  pcVar1 = param_1->str;
  pvVar2 = param_1->bridgeObject;
  SVar3 = *param_1;
  _swift_beginAccess(param_2 + 0x10,auStack_58,0,0);
  param_2 = param_2 + 0x10;
  _swift_unknownObjectWeakLoadStrong();
  lVar4 = _TtC11RichTextKit19RichTextCoordinator::textView;
  if (param_2 == 0) {
    return;
  }
  _swift_beginAccess(param_2 + _TtC11RichTextKit19RichTextCoordinator::textView,auStack_70,0,0);
  IVar6 = *(ID *)(param_2 + lVar4);
  self = 0;
  FUN_1005922b0();
  if (self != 0) {
    _objc_msgSend(self,"fontName");
    SVar9 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    _Var7.unknown = SVar9.bridgeObject;
    if (SVar9 == SVar3) {
      _swift_bridgeObjectRelease(_Var7.unknown);
      return;
    }
    bVar5 = Swift::_stringCompareWithSmolCheck
                      ((_StringGuts)SVar9.str,_Var7,(_StringComparisonResult)(__int8)pcVar1);
    _swift_bridgeObjectRelease(_Var7.unknown);
    if (bVar5) {
      return;
    }
  }
  pcVar8 = "selectedRange";
  _objc_msgSend(IVar6,"selectedRange");
  if ((long)pcVar8 < 1) {
    FUN_1005902a8(pcVar1,pvVar2);
  }
  else {
    pcVar8 = "selectedRange";
    IVar6 = _objc_msgSend(IVar6,"selectedRange");
    FUN_1005900a8(pcVar1,pvVar2,IVar6,pcVar8);
  }
  return;
}

