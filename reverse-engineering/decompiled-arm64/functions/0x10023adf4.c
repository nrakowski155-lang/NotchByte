// rea decompile_all
// name: FUN_10023adf4
// address: 0x10023adf4
// body: available
// range: 0x10023adf4-0x10023ae1b inclusive
// range: 0x10023ae3c-0x10023ae3f inclusive
// non_contiguous: true
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10023adf4(undefined8 *param_1,undefined8 *param_2)

{
  bool bVar1;
  _StringGuts _Var2;
  undefined *puVar3;
  
  _Var2.unknown = (undefined *)param_1[1];
  puVar3 = (undefined *)param_2[1];
  if (_Var2.unknown == (undefined *)0x0) {
    if (puVar3 == (undefined *)0x0) {
      return 1;
    }
  }
  else if (puVar3 != (undefined *)0x0) {
    if ((undefined *)*param_1 == (undefined *)*param_2 && _Var2.unknown == puVar3) {
      return 1;
    }
    bVar1 = Swift::_stringCompareWithSmolCheck
                      ((undefined *)*param_1,_Var2,
                       (_StringComparisonResult)(__int8)(undefined *)*param_2);
    if (bVar1) {
      return 1;
    }
  }
  return 0;
}

