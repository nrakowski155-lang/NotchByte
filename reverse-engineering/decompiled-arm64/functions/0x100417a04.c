// rea decompile_all
// name: FUN_100417a04
// address: 0x100417a04
// body: available
// range: 0x100417a04-0x100417a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100417a04(_StringGuts param_1,_StringGuts param_2)

{
  code *pcVar1;
  bool bVar2;
  _StringGuts _Var3;
  _StringGuts _Var4;
  
  pcVar1 = *(code **)param_2.unknown;
  (**(code **)param_1.unknown)();
  _Var3.unknown = param_1.unknown;
  _Var4.unknown = param_2.unknown;
  (*pcVar1)();
  if (param_1.unknown == _Var3.unknown && param_2.unknown == _Var4.unknown) {
    bVar2 = true;
  }
  else {
    bVar2 = Swift::_stringCompareWithSmolCheck
                      (param_1,param_2,(_StringComparisonResult)(__int8)_Var3.unknown);
  }
  _swift_bridgeObjectRelease(param_2.unknown);
  _swift_bridgeObjectRelease(_Var4.unknown);
  return bVar2;
}

