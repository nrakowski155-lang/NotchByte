// rea decompile_all
// name: FUN_10023ac04
// address: 0x10023ac04
// body: available
// range: 0x10023ac04-0x10023ac57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_10023ac04(_StringGuts param_1,_StringGuts param_2,undefined *param_3,undefined *param_4)

{
  bool bVar1;
  
  if (param_2.unknown == (undefined *)0x0) {
    if (param_4 == (undefined *)0x0) {
      return 1;
    }
  }
  else if (param_4 != (undefined *)0x0) {
    if ((param_1.unknown == param_3) && (param_2.unknown == param_4)) {
      return 1;
    }
    bVar1 = Swift::_stringCompareWithSmolCheck
                      (param_1,param_2,(_StringComparisonResult)(__int8)param_3);
    if (bVar1) {
      return 1;
    }
  }
  return 0;
}

