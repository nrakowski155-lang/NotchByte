// rea decompile_all
// name: FUN_100547824
// address: 0x100547824
// body: available
// range: 0x100547824-0x10054797f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100547948 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100547824(char *param_1,void *param_2,ID param_3,long param_4)

{
  String SVar1;
  bool bVar2;
  ID IVar3;
  _StringGuts _Var4;
  long lVar5;
  String SVar6;
  
  SVar1.bridgeObject = param_2;
  SVar1.str = param_1;
  IVar3 = param_3;
  FUN_1005475f4(param_3,param_4);
  if (IVar3 != 0) {
    _objc_msgSend(IVar3,"fontName");
    SVar6 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    _Var4.unknown = SVar6.bridgeObject;
    if (SVar6 == SVar1) {
      _swift_bridgeObjectRelease(_Var4.unknown);
      return;
    }
    bVar2 = Swift::_stringCompareWithSmolCheck
                      ((_StringGuts)SVar6.str,_Var4,(_StringComparisonResult)(__int8)param_1);
    _swift_bridgeObjectRelease(_Var4.unknown);
    if (bVar2) {
      return;
    }
  }
  lVar5 = *(long *)(param_4 + 0x28);
  IVar3 = param_3;
  FUN_100595e50(param_3,lVar5);
  if ((IVar3 & 1) == 0) {
    FUN_100547b64(param_1,param_2,param_3,param_4);
  }
  else {
    IVar3 = param_3;
    (**(code **)(lVar5 + 0x10))(param_3,lVar5);
    FUN_100547980(param_1,param_2,IVar3,lVar5,param_3,param_4);
  }
  return;
}

