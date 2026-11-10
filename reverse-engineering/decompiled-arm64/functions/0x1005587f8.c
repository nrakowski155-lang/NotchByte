// rea decompile_all
// name: FUN_1005587f8
// address: 0x1005587f8
// body: available
// range: 0x1005587f8-0x1005588ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1005587f8(String *param_1,char *param_2,void *param_3)

{
  bool bVar1;
  _StringGuts _Var2;
  String SVar3;
  String SVar4;
  
  SVar3 = Swift::String::lowercased(*param_1);
  _Var2.unknown = SVar3.bridgeObject;
  SVar4.bridgeObject = param_3;
  SVar4.str = param_2;
  SVar4 = Swift::String::lowercased(SVar4);
  if (SVar3 == SVar4) {
    _swift_bridgeObjectRelease(_Var2.unknown);
    _swift_bridgeObjectRelease(SVar4.bridgeObject);
    bVar1 = false;
  }
  else {
    bVar1 = Swift::_stringCompareWithSmolCheck
                      ((_StringGuts)SVar3.str,_Var2,(_StringComparisonResult)(__int8)SVar4.str);
    _swift_bridgeObjectRelease(_Var2.unknown);
    _swift_bridgeObjectRelease(SVar4.bridgeObject);
    bVar1 = !bVar1;
  }
  return bVar1;
}

