// rea decompile_all
// name: FUN_100236620
// address: 0x100236620
// body: available
// range: 0x100236620-0x1002366a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100236620(undefined8 param_1,undefined8 *param_2)

{
  bool bVar1;
  _StringGuts _Var2;
  
  _Var2.unknown = (undefined *)param_2[1];
  if ((undefined *)*param_2 == (undefined *)0x65757274 &&
      _Var2.unknown == (undefined *)0xe400000000000000) {
    _swift_bridgeObjectRelease(_Var2.unknown);
    bVar1 = true;
  }
  else {
    bVar1 = Swift::_stringCompareWithSmolCheck
                      ((undefined *)*param_2,_Var2,(_StringComparisonResult)0x74);
    _swift_bridgeObjectRelease(_Var2.unknown);
  }
  *(bool *)param_1 = bVar1;
  return;
}

