// rea decompile_all
// name: FUN_100405a70
// address: 0x100405a70
// body: available
// range: 0x100405a70-0x100405b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100405a70(_StringGuts param_1,code *param_2,undefined8 param_3,_StringGuts param_4,
                  code *param_5)

{
  bool bVar1;
  _StringGuts _Var2;
  _StringGuts _Var3;
  
  FUN_10034f078();
  if (((ulong)param_1.unknown & 1) == 0) {
    bVar1 = false;
  }
  else {
    (*param_2)();
    _Var2.unknown = param_1.unknown;
    _Var3.unknown = param_4.unknown;
    (*param_5)();
    if ((param_1.unknown == _Var2.unknown) && (param_4.unknown == _Var3.unknown)) {
      bVar1 = true;
    }
    else {
      bVar1 = Swift::_stringCompareWithSmolCheck
                        (param_1,param_4,(_StringComparisonResult)(__int8)_Var2.unknown);
    }
    _swift_bridgeObjectRelease(param_4.unknown);
    _swift_bridgeObjectRelease(_Var3.unknown);
  }
  return bVar1;
}

